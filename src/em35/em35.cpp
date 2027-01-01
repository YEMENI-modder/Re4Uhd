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
void __cdecl em35_R0_Move(cEm35 *a1)
{
  em35_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em35_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em35_R1_Divide
// FO: 0x00110E70 | RVA: 0x00111A70 | VA: 0x00511A70 | address: VERIFIED
// 1.1.0 FO: 0x00110F30 | RVA: 0x00111B30 | VA: 0x00511B30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Divide(cEm35 *a1)
{
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x1F )
    {
      a1->ang_A0.y = 3.1415927;
      a1->pos_94.x = 36500.0;
      a1->pos_94.y = -8000.0;
      a1->pos_94.z = -57970.0;
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -243.39;
      PSMTXMultVec(a1->mat_C, &src, &a1->pos_94);
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->hp_324 = 0;
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    a1->deltaTimeRelated_40C = 0.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      a1->deltaTimeRelated_40C = 3.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 3.0;
      SndCall(8u, 0xCu, &a1->pos_94, a1->id_100, 0, a1);
    }
    else
    {
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    }
  }
  if ( MotionMove(a1, 0) )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// plem35_BearHug
// FO: 0x00111100 | RVA: 0x00111D00 | VA: 0x00511D00 | address: VERIFIED
// 1.1.0 FO: 0x001111C0 | RVA: 0x00111DC0 | VA: 0x00511DC0 | code: same
// address taken by: em35_R1_BearHug
//======================================================================
void __cdecl plem35_BearHug(cPlayer *a1)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // ecx
  cEm *v3; // ecx
  cEm *v4; // eax
  cEm *v5; // ecx
  cEm *v6; // eax
  float y; // edx
  float z; // eax
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
  switch ( r_no_2_FE )
  {
    case 0:
      pEmCatch_3C0 = a1->pEmCatch_3C0;
      src.x = -101.81;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      src.y = 0.0;
      src.z = 3473.71;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x93)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(a1, 0);
      v3 = a1->pEmCatch_3C0;
      a1->r_no_2_FE = v3->r_no_2_FE;
      v4 = pPL->pEmCatch_3C0;
      if ( v4->r_no_0_FC == 1 && v4->r_no_1_FD == 7 )
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 72.699997 && a1->Motion_1D8.Seq_frame_B8 < 73.300003 )
        {
          a1->m_Work0_428 = SndCall(8u, 0x4Bu, &a1->pos_94, v3->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 157.7 && a1->Motion_1D8.Seq_frame_B8 < 158.3 )
        {
          a1->m_Work0_428 = SndCall(8u, 0x4Du, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      else
      {
        SndStop(a1->m_Work0_428, 0);
LABEL_16:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
LABEL_17:
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      a1->pFile_380 = a1->pFile2_384;
      a1->Catch_at_adj_3B0.y = y;
      a1->Catch_at_adj_3B0.z = z;
      return;
    case 2:
      v5 = a1->pEmCatch_3C0;
      src.x = 30.01;
      src.y = 0.0;
      src.z = 244.64999;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = v5->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x94)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndStop(a1->m_Work0_428, 0);
      SndCall(1u, 0x3Du, &pPL->pos_94, pPL->id_100, 0, pPL);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      if ( MotionMove(a1, 0) )
        goto LABEL_16;
      v6 = pPL->pEmCatch_3C0;
      if ( v6->r_no_0_FC != 1 || v6->r_no_1_FD != 7 )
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
void __cdecl plem35Sit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax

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
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x9A]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem35DmFall2F
// FO: 0x001116B0 | RVA: 0x001122B0 | VA: 0x005122B0 | address: VERIFIED
// 1.1.0 FO: 0x00111770 | RVA: 0x00112370 | VA: 0x00512370 | code: same
// address taken by: em35PlFallCk
//======================================================================
void __cdecl plem35DmFall2F(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cPlayer *v3; // eax

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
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
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x92]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    if ( pG->playerHpCur_4FB4 <= 0 )
      PlSetDamageSe(0xD);
    else
      PlSetDamageSe(0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x200u;
    a1->atari_2B4.m_flag_1A |= 0x100u;
    v3 = pPL;
    pPL->r_no_0_FC = 1;
    *(_WORD *)&v3->r_no_1_FD = 0xA00;
    v3->r_no_3_FF = 0;
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 39.700001 && a1->Motion_1D8.Seq_frame_B8 < 40.299999 )
    {
      SndCall(5u, 5u, &pPL->pos_94, pPL->id_100, 0, pPL);
      SndCall(1u, 0x12u, &pPL->pos_94, pPL->id_100, 0, pPL);
      SndCall(1u, 7u, &pPL->pos_94, pPL->id_100, 0, pPL);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// plem35DmHook
// FO: 0x00111900 | RVA: 0x00112500 | VA: 0x00512500 | address: VERIFIED
// 1.1.0 FO: 0x001119C0 | RVA: 0x001125C0 | VA: 0x005125C0 | code: same
// address taken by: em35AtkCk
//======================================================================
void __cdecl plem35DmHook(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax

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
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x91]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    PlSetDamageSe(0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem35_CriticalHit
// FO: 0x001119D0 | RVA: 0x001125D0 | VA: 0x005125D0 | address: VERIFIED
// 1.1.0 FO: 0x00111A90 | RVA: 0x00112690 | VA: 0x00512690 | code: same
// address taken by: em35_R1_CriticalHit
//======================================================================
void __cdecl plem35_CriticalHit(cPlayer *a1)
{
  double v1; // st7
  cEm *pEmCatch_3C0; // eax
  float *p_m_Work0_408; // ecx
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  v1 = 0.0;
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    src.x = 755.75;
    src.y = 0.0;
    src.z = 2621.6399;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
    a1->ang_A0.z = 0.0;
    LIMIT_ANGLE(a1->ang_A0.y);
    PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x90)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->m_Work0_408 = 100.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 100.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x10u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    v1 = 0.0;
    ++a1->r_no_2_FE;
  }
  p_m_Work0_408 = &a1->m_Work0_408;
  if ( v1 < a1->m_Work0_408 )
  {
    *p_m_Work0_408 = *p_m_Work0_408 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work0_408, 0) )
      pG->playerHpCur_4FB4 = 0;
  }
  MotionMove(a1, 0);
LABEL_9:
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em35EscapeCamMove
// FO: 0x00111C10 | RVA: 0x00112810 | VA: 0x00512810 | address: VERIFIED
// 1.1.0 FO: 0x00111CD0 | RVA: 0x001128D0 | VA: 0x005128D0 | code: same
// called by: plem35DashEscape
//======================================================================
void __thiscall em35EscapeCamMove(cEm35 *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  CAMERA *p_camera_A88; // esi
  float v9; // [esp+10h] [ebp-38h]
  float scale; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  v1 = pG;
  this->camera_A88.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &this->camera_A88.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_A88.CamPoint_A4.Campos_0, 1.0);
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
    v9 = b.y * b.y + b.x * b.x + b.z * b.z;
    scale = SQRTF(v9) - 250.0;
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
  v3 = this->camera_A88.CamPoint_A4.Campos_0.x - this->camera_A88.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->camera_A88.CamPoint_A4.Campos_0.y - this->camera_A88.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->camera_A88.CamPoint_A4.Campos_0.z - this->camera_A88.CamPoint_A4.Target_C.z;
  v11 = v5 * v5 + v6 + v7 * v7;
  this->camera_A88.cam_field_F4 = SQRTF(v11);
  p_camera_A88 = &this->camera_A88;
  CameraSetOrientationUp(p_camera_A88);
  CamCtrl.m_pExtraCamera_250 = p_camera_A88;
}

//======================================================================
// em35StampCamMove
// FO: 0x00111EC0 | RVA: 0x00112AC0 | VA: 0x00512AC0 | address: VERIFIED
// 1.1.0 FO: 0x00111F80 | RVA: 0x00112B80 | VA: 0x00512B80 | code: same
// called by: plem35DmStamp
//======================================================================
void __thiscall em35StampCamMove(cEm35 *this)
{
  GLOBAL_WK *v1; // edi
  cEm35 *v2; // esi
  cParts *PartsPtr; // eax
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  float v9; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v1 = pG;
  v2 = this;
  this->camera_A88.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = 0.0;
  src.y = 3000.0;
  src.z = -3000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &v2->camera_A88.CamPoint_A4.Campos_0, 0.1);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &v2->camera_A88.CamPoint_A4.Target_C, 0.30000001);
  v2->camera_A88.Up_C4.x = 0.0;
  v2->camera_A88.Up_C4.y = 1.0;
  v2->camera_A88.Up_C4.z = 0.0;
  v4 = v2->camera_A88.CamPoint_A4.Campos_0.x - v2->camera_A88.CamPoint_A4.Target_C.x;
  v5 = v4 * v4;
  v6 = v2->camera_A88.CamPoint_A4.Campos_0.y - v2->camera_A88.CamPoint_A4.Target_C.y;
  v7 = v5;
  v8 = v2->camera_A88.CamPoint_A4.Campos_0.z - v2->camera_A88.CamPoint_A4.Target_C.z;
  v9 = v6 * v6 + v7 + v8 * v8;
  v2->camera_A88.cam_field_F4 = SQRTF(v9);
  v2 = (cEm35 *)((char *)v2 + 0xA88);
  CameraSetOrientationUp((CAMERA *)v2);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)v2;
}

//======================================================================
// em35_R1_Catch
// FO: 0x00112040 | RVA: 0x00112C40 | VA: 0x00512C40 | address: VERIFIED
// 1.1.0 FO: 0x00112100 | RVA: 0x00112D00 | VA: 0x00512D00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Catch(cEm35 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x20];
    v4 = pFile_380[0x1F];
    if ( a1->field_A44 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v4),
        (uint16_t *)((char *)pFile_380 + v3),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v4),
        (uint16_t *)((char *)pFile_380 + v3),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    a1->deltaTimeRelated_414 = 45.0;
    a1->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 45.0;
    ++a1->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < a1->deltaTimeRelated_414 )
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
    a1->flags_408 |= 0x80u;
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// plem35_CatchHit
// FO: 0x001121C0 | RVA: 0x00112DC0 | VA: 0x00512DC0 | address: VERIFIED
// 1.1.0 FO: 0x00112280 | RVA: 0x00112E80 | VA: 0x00512E80 | code: same
// address taken by: em35_R1_CatchHit
//======================================================================
void __cdecl plem35_CatchHit(cPlayer *a1)
{
  _DWORD *pFile_380; // edx
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // edx
  cEm *v4; // eax
  cEm *v5; // eax
  cEm *v6; // eax
  cEm *v7; // eax
  cParts *PartsPtr; // eax
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx
  cPlayer *v12; // [esp+Ch] [ebp-1Ch]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      src.x = -61.369999;
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      src.y = 0.0;
      pEmCatch_3C0 = a1->pEmCatch_3C0;
      src.z = 1774.91;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8C)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xEu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(a1, 0);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      v4 = pPL->pEmCatch_3C0;
      if ( v4->r_no_0_FC != 1 || v4->r_no_1_FD != 0xD )
        goto LABEL_5;
      break;
    case 2:
      v5 = a1->pEmCatch_3C0;
      src.x = -406.29999;
      src.y = 0.0;
      src.z = 1014.0;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = v5->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(1u, 0x3Du, &pPL->pos_94, pPL->id_100, 0, pPL);
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( MotionMove(a1, 0) )
        goto LABEL_5;
      v6 = pPL->pEmCatch_3C0;
      if ( v6->r_no_0_FC != 1 || v6->r_no_1_FD != 0xD )
        goto LABEL_5;
      break;
    case 4:
      v7 = a1->pEmCatch_3C0;
      src.x = -406.29999;
      src.y = 0.0;
      src.z = 1014.0;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = v7->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8E)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xFu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 5:
LABEL_12:
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
      if ( MotionMove(a1, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
          ++a1->r_no_2_FE;
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 38.700001 && a1->Motion_1D8.Seq_frame_B8 < 39.299999 )
        {
          SndCall(8u, 0x13u, &pPL->pos_94, a1->pEmCatch_3C0->id_100, 0, pPL);
          SndCall(8u, 0x58u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 77.699997 && a1->Motion_1D8.Seq_frame_B8 < 78.300003 )
        {
          SndCall(8u, 0x14u, &pPL->pos_94, a1->pEmCatch_3C0->id_100, 0, pPL);
          SndCall(8u, 0x59u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          if ( pG->playerHpCur_4FB4 <= 0 )
            PlSetDamageSe(0xD);
        }
      }
      break;
    case 6:
      a1->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v12 = pPL;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, v12);
      SndCall(1u, 4u, &a1->pos_94, 0, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 7:
LABEL_23:
      if ( MotionMove(a1, 0) )
      {
LABEL_5:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
          SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 19.700001 && a1->Motion_1D8.Seq_frame_B8 < 20.299999 )
          SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
      }
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em35_R1_U_Crawl
// FO: 0x00112980 | RVA: 0x00113580 | VA: 0x00513580 | address: VERIFIED
// 1.1.0 FO: 0x00112A40 | RVA: 0x00113640 | VA: 0x00513640 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_Crawl(cEm35 *a1)
{
  int v1; // et2
  cParts *PartsPtr; // edi
  int v3; // et2
  Vec *p_pos_94; // edi
  int v5; // ebx
  double v6; // st5
  double v7; // st5
  double v8; // st5
  float v9; // edx
  float v10; // eax
  double v11; // st5
  float start_seq_frame; // [esp+8h] [ebp-30h]
  float v13; // [esp+14h] [ebp-24h]
  float v14; // [esp+18h] [ebp-20h]
  float v15; // [esp+18h] [ebp-20h]
  float v16; // [esp+18h] [ebp-20h]
  float v17; // [esp+18h] [ebp-20h]
  float v18; // [esp+18h] [ebp-20h]
  float v19; // [esp+18h] [ebp-20h]
  float v20; // [esp+18h] [ebp-20h]
  Vec a2; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pPos; // [esp+28h] [ebp-10h] BYREF

  a1->flags_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_23;
  }
  else
  {
    start_seq_frame = (float)a1->r_no_3_FF;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->deltaTimeRelated_410 = 0.0;
    v1 = Rnd() % 0x1E;
    v14 = (float)v1;
    a1->deltaTimeRelated_414 = v14;
    if ( v1 > 1 )
      a1->deltaTimeRelated_414 = v14 + 1.0 - pG->deltaTime_70;
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_414 <= 0.0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0);
    v3 = Rnd() % 0x1E;
    v15 = (float)(v3 + 0x3C);
    a1->deltaTimeRelated_414 = v15;
    if ( v3 + 0x3C > 1 )
      a1->deltaTimeRelated_414 = v15 + 1.0 - pG->deltaTime_70;
    SndCall(8u, 0x40u, &PartsPtr->world_70, a1->id_100, 0, a1);
  }
  else
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  p_pos_94 = &a1->pos_94;
  if ( a1->pos_94.y >= -6000.0 )
  {
    v5 = 3;
    if ( p_pos_94->x >= 35000.0 )
      v5 = 4;
  }
  else
  {
    v5 = 0;
    v13 = 9.9999973e11;
    v6 = a1->pos_94.z - stru_7F73DC.z;
    v16 = v6 * v6 + (p_pos_94->x - stru_7F73DC.x) * (p_pos_94->x - stru_7F73DC.x);
    if ( v16 < 9.9999973376e11 )
      v13 = v6 * v6 + (p_pos_94->x - stru_7F73DC.x) * (p_pos_94->x - stru_7F73DC.x);
    v7 = a1->pos_94.z - flt_7F73F0;
    v17 = v7 * v7 + (p_pos_94->x - flt_7F73E8) * (p_pos_94->x - flt_7F73E8);
    if ( v13 > (double)v17 )
    {
      v13 = v7 * v7 + (p_pos_94->x - flt_7F73E8) * (p_pos_94->x - flt_7F73E8);
      v5 = 1;
    }
    v8 = a1->pos_94.z - flt_7F73FC;
    v18 = v8 * v8 + (p_pos_94->x - flt_7F73F4) * (p_pos_94->x - flt_7F73F4);
    if ( v13 > (double)v18 )
      v5 = 2;
  }
  v9 = *(&stru_7F73DC.y + 3 * v5);
  v10 = *(&stru_7F73DC.z + 3 * v5);
  pPos.x = *(&stru_7F73DC.x + 3 * v5);
  pPos.y = v9;
  pPos.z = v10;
  RouteCkToPos(a1, &pPos, &a2, 0, 0);
  Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
  v19 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 0.2617994) + a1->ang_A0.y;
  a1->ang_A0.y = v19;
  a1->ang_A0.y = LIMIT_ANGLE(v19);
  MotionMove(a1, 0);
  v11 = a1->pos_94.z - pPos.z;
  v20 = v11 * v11 + (p_pos_94->x - pPos.x) * (p_pos_94->x - pPos.x);
  if ( v20 < 1000000.0 )
  {
    *(_WORD *)&a1->r_no_0_FC = 0x2201;
    a1->r_no_2_FE = 0;
    a1->r_no_3_FF = v5;
  }
LABEL_23:
  a1->deltaTimeRelated_410 = pG->deltaTime_70 + a1->deltaTimeRelated_410;
  if ( !((int)a1->deltaTimeRelated_410 % 3) )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
  if ( !((int)a1->deltaTimeRelated_410 % 6) )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
}
// 7F73E8: using guessed type float flt_7F73E8;
// 7F73F0: using guessed type float flt_7F73F0;
// 7F73F4: using guessed type float flt_7F73F4;
// 7F73FC: using guessed type float flt_7F73FC;

//======================================================================
// em35_R1_U_CrawlTurn
// FO: 0x00112E40 | RVA: 0x00113A40 | VA: 0x00513A40 | address: VERIFIED
// 1.1.0 FO: 0x00112F00 | RVA: 0x00113B00 | VA: 0x00513B00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_CrawlTurn(cEm35 *a1)
{
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    start_seq_frame = (float)a1->r_no_3_FF;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x84)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x85)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    a1->deltaTimeRelated_410 = 0.0;
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x22002001;
LABEL_7:
  a1->deltaTimeRelated_410 = pG->deltaTime_70 + a1->deltaTimeRelated_410;
  if ( !((int)a1->deltaTimeRelated_410 % 3) )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
  if ( !((int)a1->deltaTimeRelated_410 % 6) )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
}

//======================================================================
// em35_R0_Damage
// FO: 0x00112F90 | RVA: 0x00113B90 | VA: 0x00513B90 | address: VERIFIED
// 1.1.0 FO: 0x00113050 | RVA: 0x00113C50 | VA: 0x00513C50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R0_Damage(cEm35 *a1)
{
  a1->flags_408 |= 8u;
  em35_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em35_R1_Dm_Small
// FO: 0x00112FC0 | RVA: 0x00113BC0 | VA: 0x00513BC0 | address: VERIFIED
// 1.1.0 FO: 0x00113080 | RVA: 0x00113C80 | VA: 0x00513C80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Dm_Small(cEm35 *a1)
{
  cParts *PartsPtr; // edi
  cParts *v2; // ebx
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-60h]
  Vec dst; // [esp+14h] [ebp-4Ch] BYREF
  Vec v6; // [esp+20h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x1E);
    v2 = cModel::getPartsPtr(a1, 0x22);
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
    PSMTXMultVec(inv, &v2->world_70, &v6);
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v6.z <= (double)dst.z )
    {
      a1->r_no_3_FF = 0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x32]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      a1->r_no_3_FF = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x32]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    }
    SndStop(a1->field_C70, 0);
    a1->field_C70 = SndCall(8u, 0x29u, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_C70 = SndCall(8u, 0x32u, &a1->pos_94, a1->id_100, 0, a1);
    a1->atari_2B4.m_flag_1A |= 0x100u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em35_R1_Dm_Spinal
// FO: 0x00113210 | RVA: 0x00113E10 | VA: 0x00513E10 | address: VERIFIED
// 1.1.0 FO: 0x001132D0 | RVA: 0x00113ED0 | VA: 0x00513ED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Dm_Spinal(cEm35 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(a1->field_C70, 0);
    a1->field_C70 = SndCall(8u, 0x2Fu, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_C70 = SndCall(8u, 0x34u, &a1->pos_94, a1->id_100, 0, a1);
    a1->atari_2B4.m_flag_1A |= 0x100u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A58 > 2.0943952 && a1->l_pl_378 < 6250000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    if ( a1->field_A58 > 1.0471976 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    SndStop(a1->field_C70, 0);
    a1->field_C70 = SndCall(8u, 0x3Au, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_C70 = SndCall(8u, 0x37u, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em35_R1_Dm_Big
// FO: 0x00113400 | RVA: 0x00114000 | VA: 0x00514000 | address: VERIFIED
// 1.1.0 FO: 0x001134C0 | RVA: 0x001140C0 | VA: 0x005140C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Dm_Big(cEm35 *a1)
{
  cParts *PartsPtr; // edi
  cParts *v2; // ebx
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-60h]
  Vec dst; // [esp+14h] [ebp-4Ch] BYREF
  Vec v6; // [esp+20h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x1E);
    v2 = cModel::getPartsPtr(a1, 0x22);
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
    PSMTXMultVec(inv, &v2->world_70, &v6);
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v6.z <= (double)dst.z )
    {
      a1->r_no_3_FF = 0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2F]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      a1->r_no_3_FF = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2F]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    }
    SndStop(a1->field_C70, 0);
    a1->field_C70 = SndCall(8u, 0x2Cu, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_C70 = SndCall(8u, 0x33u, &a1->pos_94, a1->id_100, 0, a1);
    a1->atari_2B4.m_flag_1A |= 0x100u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em35_R1_Dm_Frame
// FO: 0x00113650 | RVA: 0x00114250 | VA: 0x00514250 | address: VERIFIED
// 1.1.0 FO: 0x00113710 | RVA: 0x00114310 | VA: 0x00514310 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Dm_Frame(cEm35 *a1)
{
  cParts *PartsPtr; // edi
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-64h]
  cParts *v4; // [esp+14h] [ebp-50h]
  Vec v5; // [esp+18h] [ebp-4Ch] BYREF
  Vec dst; // [esp+24h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-34h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x1E);
    v4 = cModel::getPartsPtr(a1, 0x22);
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
    PSMTXMultVec(inv, &v4->world_70, &v5);
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v5.z <= (double)dst.z )
    {
      a1->r_no_3_FF = 0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2F]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      a1->r_no_3_FF = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2F]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    }
    LifeDownSet2(a1, 0x64, 0, 0);
    SndStop(a1->field_C70, 0);
    a1->field_C70 = SndCall(8u, 0x2Cu, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_C70 = SndCall(8u, 0x33u, &a1->pos_94, a1->id_100, 0, a1);
    a1->atari_2B4.m_flag_1A |= 0x100u;
    a1->deltaTimeRelated_40C = 50.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->hp_324 <= 0 )
    {
LABEL_19:
      *(_DWORD *)&a1->r_no_0_FC = 3;
      return;
    }
    if ( a1->field_A58 > 2.0943952 && a1->l_pl_378 < 6250000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    if ( a1->field_A58 > 1.0471976 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    LifeDownSet2(a1, 0xA, 0, 0);
    if ( FixedFrame::operator==(&a1->deltaTimeRelated_40C, 0) )
    {
      if ( a1->hp_324 <= 0 )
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
void __cdecl em35_R1_Dm_U_Fall(cEm35 *a1)
{
  Vec *p_pos_94; // edi
  int v2; // ecx
  double v3; // st6
  double v4; // st5
  double v5; // st5
  double v6; // st5
  double v7; // st7
  float v8; // [esp+18h] [ebp-30h]
  float Floor; // [esp+18h] [ebp-30h]
  float v10; // [esp+18h] [ebp-30h]
  float v11; // [esp+18h] [ebp-30h]
  float v12; // [esp+18h] [ebp-30h]
  float v13; // [esp+1Ch] [ebp-2Ch]
  float v14; // [esp+1Ch] [ebp-2Ch]
  float v15; // [esp+1Ch] [ebp-2Ch]
  float v16; // [esp+1Ch] [ebp-2Ch]
  Vec a2; // [esp+20h] [ebp-28h] BYREF
  Vec src; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec dst; // [esp+38h] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v13 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
      if ( v13 < 0.0 )
        v13 = -v13;
      src.x = 0.0;
      src.y = 500.0;
      dst.y = 500.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.z = -2000.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) || v13 > 1.570796370506287 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x78)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x74)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x75)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      SndStop(a1->field_C70, 0);
      a1->field_C70 = SndCall(8u, 0x3Bu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1u:
LABEL_9:
      if ( MotionMove(a1, 0) )
        goto LABEL_13;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        v8 = a1->pos_old_110.y - a1->pos_94.y + 2000.0;
        Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, v8, 100000.0, 0);
        if ( Floor > (double)a1->pos_94.y )
        {
          a1->pos_94.y = Floor;
LABEL_13:
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x76)),
            0,
            3u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          ++a1->r_no_2_FE;
        }
      }
      break;
    case 2u:
      a1->field_C70 = SndCall(8u, 0x3Eu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      a1->flags_408 |= 0x20u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
        {
          cEm::clearStatus(a1, EM_STATUS_ACTIVE);
          cEm::setStatus(a1, EM_STATUS_ITEMSET);
          a1->atari_2B4.m_flag_1A &= 0xFCFFu;
          ++a1->r_no_2_FE;
        }
        else
        {
          p_pos_94 = &a1->pos_94;
          v14 = 9.9999973e11;
          v2 = 0;
          v3 = a1->pos_94.x - stru_7F73DC.x;
          v4 = a1->pos_94.z - stru_7F73DC.z;
          v10 = v4 * v4 + v3 * v3;
          if ( v10 < 9.9999973376e11 )
            v14 = v4 * v4 + v3 * v3;
          v5 = a1->pos_94.z - flt_7F73F0;
          v11 = v5 * v5 + (p_pos_94->x - flt_7F73E8) * (p_pos_94->x - flt_7F73E8);
          if ( v14 > (double)v11 )
          {
            v14 = v5 * v5 + (p_pos_94->x - flt_7F73E8) * (p_pos_94->x - flt_7F73E8);
            v2 = 1;
          }
          v6 = a1->pos_94.z - flt_7F73FC;
          v12 = v6 * v6 + (p_pos_94->x - flt_7F73F4) * (p_pos_94->x - flt_7F73F4);
          if ( v14 > (double)v12 )
            v2 = 2;
          RouteCkToPos(a1, &stru_7F73DC + v2, &a2, 0, 0);
          v15 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
          v7 = v15;
          if ( v15 < 0.0 )
          {
            v16 = -v7;
            v7 = v16;
          }
          if ( v7 <= 2.0943952 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x2001;
          }
          else
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x2101;
            MotionMove(a1, 0);
          }
        }
      }
      break;
    default:
      return;
  }
}
// 7F73E8: using guessed type float flt_7F73E8;
// 7F73F0: using guessed type float flt_7F73F0;
// 7F73F4: using guessed type float flt_7F73F4;
// 7F73FC: using guessed type float flt_7F73FC;

//======================================================================
// em35_R1_Dm_U_Crawl
// FO: 0x00113EA0 | RVA: 0x00114AA0 | VA: 0x00514AA0 | address: VERIFIED
// 1.1.0 FO: 0x00113F60 | RVA: 0x00114B60 | VA: 0x00514B60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Dm_U_Crawl(cEm35 *a1)
{
  Vec *p_pos_94; // edi
  int v2; // ecx
  double v3; // st6
  double v4; // st5
  double v5; // st5
  double v6; // st5
  double v7; // st7
  float v8; // [esp+14h] [ebp-18h]
  float v9; // [esp+18h] [ebp-14h]
  float v10; // [esp+18h] [ebp-14h]
  float v11; // [esp+18h] [ebp-14h]
  float v12; // [esp+18h] [ebp-14h]
  float v13; // [esp+18h] [ebp-14h]
  Vec a2; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x20u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7A)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(a1->field_C70, 0);
    a1->field_C70 = SndCall(8u, 0x29u, &a1->pos_94, a1->id_100, 0, a1);
    a1->atari_2B4.m_flag_1A |= 0x100u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->hp_324 <= 0 )
    {
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      cEm::setStatus(a1, EM_STATUS_ITEMSET);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA002001;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    v8 = 9.9999973e11;
    p_pos_94 = &a1->pos_94;
    v2 = 0;
    v3 = a1->pos_94.x - stru_7F73DC.x;
    v4 = a1->pos_94.z - stru_7F73DC.z;
    v9 = v4 * v4 + v3 * v3;
    if ( v9 < 9.9999973376e11 )
      v8 = v4 * v4 + v3 * v3;
    v5 = a1->pos_94.z - flt_7F73F0;
    v10 = v5 * v5 + (p_pos_94->x - flt_7F73E8) * (p_pos_94->x - flt_7F73E8);
    if ( v8 > (double)v10 )
    {
      v8 = v5 * v5 + (p_pos_94->x - flt_7F73E8) * (p_pos_94->x - flt_7F73E8);
      v2 = 1;
    }
    v6 = a1->pos_94.z - flt_7F73FC;
    v11 = v6 * v6 + (p_pos_94->x - flt_7F73F4) * (p_pos_94->x - flt_7F73F4);
    if ( v8 > (double)v11 )
      v2 = 2;
    RouteCkToPos(a1, &stru_7F73DC + v2, &a2, 0, 0);
    v12 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
    v7 = v12;
    if ( v12 < 0.0 )
    {
      v13 = -v7;
      v7 = v13;
    }
    if ( v7 <= 2.0943952 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2001;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2101;
      MotionMove(a1, 0);
    }
  }
}
// 7F73E8: using guessed type float flt_7F73E8;
// 7F73F0: using guessed type float flt_7F73F0;
// 7F73F4: using guessed type float flt_7F73F4;
// 7F73FC: using guessed type float flt_7F73FC;

//======================================================================
// em35_R0_Die
// FO: 0x001141C0 | RVA: 0x00114DC0 | VA: 0x00514DC0 | address: VERIFIED
// 1.1.0 FO: 0x00114280 | RVA: 0x00114E80 | VA: 0x00514E80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R0_Die(cEm35 *a1)
{
  a1->flags_408 |= 8u;
  em35_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em35_R1_Die_Normal
// FO: 0x001141F0 | RVA: 0x00114DF0 | VA: 0x00514DF0 | address: VERIFIED
// 1.1.0 FO: 0x001142B0 | RVA: 0x00114EB0 | VA: 0x00514EB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Die_Normal(cEm35 *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      cEm::setStatus(a1, EM_STATUS_ITEMSET);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D58, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D58, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D58, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++a1->r_no_2_FE;
      }
      return;
    case 2u:
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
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
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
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
void __cdecl em35_R1_Die_Pose(cEm35 *a1)
{
  _DWORD *pFile_380; // eax

  if ( !a1->r_no_2_FE )
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    a1->pos_94.x = 36817.0;
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = -7963.5601;
    a1->pos_94.z = -59757.32;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x7B]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
  {
LABEL_5:
    MotionMove(a1, 0);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em35RouteCk
// FO: 0x001144D0 | RVA: 0x001150D0 | VA: 0x005150D0 | address: VERIFIED
// 1.1.0 FO: 0x00114590 | RVA: 0x00115190 | VA: 0x00515190 | code: same
// called by: cEm35::move
//======================================================================
void __usercall em35RouteCk(cEm35 *a1@<esi>)
{
  Vec *p_playerPos_A60; // edi
  cPlayer *v2; // eax
  float z; // eax
  double v4; // st7
  double v5; // st6
  float x; // edx
  float y; // eax
  float v8; // ecx
  cPlayer *v9; // edx
  Vec *p_pos_94; // eax
  float v11; // eax
  double v12; // st7
  double v13; // st6
  float v14; // ecx
  float v15; // edx
  float v16; // eax
  double v17; // st6
  float v18; // eax
  float v19; // ecx
  float v20; // edx
  double v21; // st7
  float v22; // [esp+10h] [ebp-14h]
  float v23; // [esp+10h] [ebp-14h]
  float v24; // [esp+10h] [ebp-14h]
  float v25; // [esp+10h] [ebp-14h]
  float v26; // [esp+10h] [ebp-14h]
  float v27; // [esp+10h] [ebp-14h]
  float v28; // [esp+10h] [ebp-14h]
  float v29; // [esp+10h] [ebp-14h]
  float v30; // [esp+10h] [ebp-14h]
  Vec pPos; // [esp+14h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    p_playerPos_A60 = &a1->playerPos_A60;
    if ( a1->type_101 == 1 )
    {
      v2 = pPL;
      p_playerPos_A60->x = pPL->pos_94.x;
      a1->playerPos_A60.y = v2->pos_94.y;
      z = v2->pos_94.z;
      a1->flags_408 |= 1u;
      a1->playerPos_A60.z = z;
      v22 = Muku(&a1->pos_94, &a1->playerPos_A60, a1->ang_A0.y, 3.1415927);
      v4 = v22;
      a1->field_A44 = v22;
      v5 = v22;
      if ( v22 < 0.0 )
        v5 = -v5;
      x = p_playerPos_A60->x;
      v23 = v5;
      y = a1->playerPos_A60.y;
      v8 = a1->playerPos_A60.z;
      a1->field_A48 = v23;
      a1->field_A78.x = x;
      a1->field_A54 = v4;
      a1->field_A78.y = y;
      a1->field_A78.z = v8;
      a1->field_A58 = v23;
      a1->field_A5C = a1->l_pl_378;
      v9 = pPL;
      a1->flags_408 &= ~4u;
      a1->playerPtr_A84 = v9;
    }
    else if ( a1->pos_94.y + 1000.0 >= pPL->pos_94.y )
    {
      if ( RouteCkToPos(a1, &pPL->pos_94, &a1->playerPos_A60, 0, 0) )
        a1->flags_408 |= 1u;
      v29 = Muku(&a1->pos_94, &a1->playerPos_A60, a1->ang_A0.y, 3.1415927);
      a1->field_A44 = v29;
      v17 = v29;
      if ( v29 < 0.0 )
        v17 = -v17;
      v30 = v17;
      a1->field_A48 = v30;
      if ( !a1->r_no_0_FC )
      {
        a1->field_A44 = 0.0;
        a1->field_A48 = 0.0;
        a1->l_pl_378 = 100000000.0;
      }
      v18 = p_playerPos_A60->x;
      v19 = a1->playerPos_A60.y;
      a1->field_A54 = a1->field_A44;
      v20 = a1->playerPos_A60.z;
      v21 = a1->field_A48;
      a1->field_A78.x = v18;
      a1->field_A58 = v21;
      a1->field_A78.y = v19;
      a1->field_A78.z = v20;
      a1->field_A5C = a1->l_pl_378;
      a1->playerPtr_A84 = pPL;
    }
    else
    {
      p_pos_94 = &pPL->pos_94;
      p_playerPos_A60->x = pPL->pos_94.x;
      a1->playerPos_A60.y = p_pos_94->y;
      v11 = p_pos_94->z;
      a1->flags_408 |= 1u;
      a1->playerPos_A60.z = v11;
      v24 = Muku(&a1->pos_94, &a1->playerPos_A60, a1->ang_A0.y, 3.1415927);
      v12 = v24;
      a1->field_A44 = v24;
      v13 = v24;
      if ( v24 < 0.0 )
        v13 = -v13;
      v14 = p_playerPos_A60->x;
      v25 = v13;
      v15 = a1->playerPos_A60.y;
      v16 = a1->playerPos_A60.z;
      a1->field_A48 = v25;
      a1->field_A78.x = v14;
      a1->field_A54 = v12;
      a1->field_A78.y = v15;
      a1->field_A58 = v25;
      a1->field_A78.z = v16;
      a1->field_A5C = a1->l_pl_378;
      a1->playerPtr_A84 = pPL;
      if ( pPL->pos_94.x >= 33000.0 || pPL->pos_94.z <= -61300.0 )
      {
        if ( pPL->pos_94.x <= 38000.0 || pPL->pos_94.z <= -63000.0 )
        {
          if ( a1->pos_94.z > -61500.0 )
          {
            pPos.x = 36391.0;
            pPos.y = -8100.0;
            pPos.z = -63645.0;
            RouteCkToPos(a1, &pPos, &a1->field_A78, 0, 0);
            v28 = Muku(&a1->pos_94, &a1->field_A78, a1->ang_A0.y, 3.1415927);
            a1->field_A54 = v28;
            a1->field_A58 = fabsf(v28);
          }
        }
        else if ( a1->pos_94.x > 36500.0 )
        {
          pPos.x = 37419.0;
          pPos.y = -8100.0;
          pPos.z = -61700.0;
          RouteCkToPos(a1, &pPos, &a1->field_A78, 0, 0);
          v27 = Muku(&a1->pos_94, &a1->field_A78, a1->ang_A0.y, 3.1415927);
          a1->field_A54 = v27;
          a1->field_A58 = fabsf(v27);
        }
      }
      else if ( a1->pos_94.z < -60000.0 )
      {
        pPos.x = 35686.0;
        pPos.y = -8100.0;
        pPos.z = -58425.0;
        RouteCkToPos(a1, &pPos, &a1->field_A78, 0, 0);
        v26 = Muku(&a1->pos_94, &a1->field_A78, a1->ang_A0.y, 3.1415927);
        a1->field_A54 = v26;
        a1->field_A58 = fabsf(v26);
      }
    }
  }
}

//======================================================================
// em35NeckMove
// FO: 0x00114AF0 | RVA: 0x001156F0 | VA: 0x005156F0 | address: VERIFIED
// 1.1.0 FO: 0x00114BB0 | RVA: 0x001157B0 | VA: 0x005157B0 | code: same
// called by: cEm35::move
//======================================================================
void __usercall em35NeckMove(cEm35 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  cParts *v3; // eax
  double v4; // st7
  double v5; // st6
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  float v9; // [esp+8h] [ebp-14h]
  float v10; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  cModel::getPartsPtr(a1, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (a1->flags_408 & 0x10) != 0 )
  {
    v9 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 1.0471976);
    v2 = a1->field_B80 * 0.949999988079071 + v9 * 0.05000000074505806;
  }
  else
  {
    v2 = a1->field_B80 * 0.949999988079071;
  }
  a1->field_B80 = v2;
  if ( a1->type_101 == 1 )
  {
    v3 = cModel::getPartsPtr(a1, 3);
    v4 = 0.0;
    v3->flags_1C0 |= 0x40000000u;
    v3->unionStart_128.x = 0.0;
    v5 = a1->field_B80;
  }
  else
  {
    v10 = a1->field_B80 * 0.25;
    v6 = cModel::getPartsPtr(a1, 2);
    v6->flags_1C0 |= 0x40000000u;
    v6->unionStart_128.x = 0.0;
    v6->unionStart_128.y = v10;
    v6->unionStart_128.z = 0.0;
    v7 = cModel::getPartsPtr(a1, 3);
    v7->flags_1C0 |= 0x40000000u;
    v7->unionStart_128.x = 0.0;
    v7->unionStart_128.y = v10;
    v7->unionStart_128.z = 0.0;
    v8 = cModel::getPartsPtr(a1, 4);
    v8->flags_1C0 |= 0x40000000u;
    v8->unionStart_128.x = 0.0;
    v8->unionStart_128.y = v10;
    v8->unionStart_128.z = 0.0;
    v3 = cModel::getPartsPtr(a1, 5);
    v4 = 0.0;
    v3->flags_1C0 |= 0x40000000u;
    v3->unionStart_128.x = 0.0;
    v5 = v10;
  }
  v3->unionStart_128.y = v5;
  v3->unionStart_128.z = v4;
}

//======================================================================
// em35PlFallCk
// FO: 0x00114CF0 | RVA: 0x001158F0 | VA: 0x005158F0 | address: VERIFIED
// 1.1.0 FO: 0x00114DB0 | RVA: 0x001159B0 | VA: 0x005159B0 | code: same
// called by: em35AtkCk
//======================================================================
int __usercall em35PlFallCk@<eax>(cEm35 *a1@<esi>)
{
  float z; // eax
  float x; // ecx
  float v3; // eax
  float v5; // [esp+4h] [ebp-44h]
  Vec a; // [esp+8h] [ebp-40h] BYREF
  Vec src; // [esp+14h] [ebp-34h] BYREF
  Vec b; // [esp+20h] [ebp-28h] BYREF
  Vec pos1; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec pos0; // [esp+38h] [ebp-10h] BYREF

  if ( a1->pos_94.y + 2000.0 > pPL->pos_94.y )
    return 0;
  pos0.x = pPL->pos_94.x;
  pos0.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  x = a1->pos_94.x;
  pos0.y = pos0.y + 500.0;
  pos1.x = x;
  pos0.z = z;
  v3 = a1->pos_94.z;
  pos1.y = pos0.y;
  pos1.z = v3;
  if ( (cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &a, &src, (SAT_TYPE)0, 0) & 0x100000) == 0 )
    return 0;
  PSVECScale(&src, &b, 300.0);
  PSVECAdd(&a, &b, &b);
  pPL->pos_94.x = b.x;
  pPL->pos_94.z = b.z;
  v5 = atan2f(-src.z, -src.x);
  pPL->ang_A0.y = v5;
  SetPlDamage(a1, plem35DmFall2F);
  return 1;
}

//======================================================================
// em35WeakDmCk
// FO: 0x00114E80 | RVA: 0x00115A80 | VA: 0x00515A80 | address: VERIFIED
// 1.1.0 FO: 0x00114F40 | RVA: 0x00115B40 | VA: 0x00515B40 | code: same
// called by: em35DmCk
//======================================================================
BOOL __usercall em35WeakDmCk@<eax>(cEm35 *a1@<eax>)
{
  int16_t parts_no_26; // ax

  parts_no_26 = a1->m_DmgInfo_328.m_pDamageYarare_18->parts_no_26;
  return parts_no_26 == 3 || parts_no_26 == 4 || parts_no_26 == 5 || parts_no_26 == 6;
}

//======================================================================
// em35CatchCk
// FO: 0x00114EC0 | RVA: 0x00115AC0 | VA: 0x00515AC0 | address: VERIFIED
// 1.1.0 FO: 0x00114F80 | RVA: 0x00115B80 | VA: 0x00515B80 | code: same
// called by: em35_R1_br_Catch
//======================================================================
int __usercall em35CatchCk@<eax>(cEm35 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  BOOL v8; // edi
  cParts *v9; // eax
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st5
  double v14; // st6
  cParts *v15; // eax
  double v16; // st4
  double v17; // st6
  double v18; // st4
  double v19; // st5
  double v20; // st6
  cParts *v21; // eax
  cParts *v22; // eax
  double v23; // st4
  double v24; // st6
  double v25; // st4
  double v26; // st5
  double v27; // st6
  cParts *v28; // eax
  double v29; // st4
  double v30; // st6
  double v31; // st4
  double v32; // st5
  double v33; // st6
  cParts *v34; // eax
  double v35; // st4
  double v36; // st6
  double v37; // st4
  double v38; // st5
  double v39; // st6
  double v40; // st4
  double v41; // st6
  double v42; // st4
  double v43; // st5
  double v44; // st6
  float x; // [esp+0h] [ebp-Ch]
  float v46; // [esp+4h] [ebp-8h]
  float z; // [esp+8h] [ebp-4h]

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0
    || (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
  {
    return 0;
  }
  x = pPL->pos_94.x;
  v46 = pPL->pos_94.y + 1600.0;
  z = pPL->pos_94.z;
  if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x4D);
    v3 = PartsPtr->world_70.y - v46;
    v4 = v3 * v3;
    v5 = PartsPtr->world_70.x - x;
    v6 = v4;
    v7 = PartsPtr->world_70.z - z;
    v8 = v5 * v5 + v6 + v7 * v7 < 160000.0;
    v9 = cModel::getPartsPtr(a1, 0x1A);
    v10 = v9->world_70.y - v46;
    v11 = v10 * v10;
    v12 = v9->world_70.x - x;
    v13 = v11;
    v14 = v9->world_70.z - z;
    if ( v12 * v12 + v13 + v14 * v14 < 160000.0 )
      v8 = 1;
    v15 = cModel::getPartsPtr(a1, 0x19);
    v16 = v15->world_70.y - v46;
    v17 = v16 * v16;
    v18 = v15->world_70.x - x;
    v19 = v17;
    v20 = v15->world_70.z - z;
    if ( v18 * v18 + v19 + v20 * v20 < 160000.0 )
      v8 = 1;
    v21 = cModel::getPartsPtr(a1, 0x18);
  }
  else
  {
    v22 = cModel::getPartsPtr(a1, 0x4A);
    v23 = v22->world_70.y - v46;
    v24 = v23 * v23;
    v25 = v22->world_70.x - x;
    v26 = v24;
    v27 = v22->world_70.z - z;
    v8 = v25 * v25 + v26 + v27 * v27 < 160000.0;
    v28 = cModel::getPartsPtr(a1, 0x14);
    v29 = v28->world_70.y - v46;
    v30 = v29 * v29;
    v31 = v28->world_70.x - x;
    v32 = v30;
    v33 = v28->world_70.z - z;
    if ( v31 * v31 + v32 + v33 * v33 < 160000.0 )
      v8 = 1;
    v34 = cModel::getPartsPtr(a1, 0x13);
    v35 = v34->world_70.y - v46;
    v36 = v35 * v35;
    v37 = v34->world_70.x - x;
    v38 = v36;
    v39 = v34->world_70.z - z;
    if ( v37 * v37 + v38 + v39 * v39 < 160000.0 )
      v8 = 1;
    v21 = cModel::getPartsPtr(a1, 0x12);
  }
  v40 = v21->world_70.y - v46;
  v41 = v40 * v40;
  v42 = v21->world_70.x - x;
  v43 = v41;
  v44 = v21->world_70.z - z;
  if ( v42 * v42 + v43 + v44 * v44 >= 160000.0 && !v8 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em35CatchPosSet
// FO: 0x001151E0 | RVA: 0x00115DE0 | VA: 0x00515DE0 | address: VERIFIED
// 1.1.0 FO: 0x001152A0 | RVA: 0x00115EA0 | VA: 0x00515EA0 | code: same
// called by: em35_R1_BearHug, em35_R1_CatchHit
//======================================================================
void __thiscall em35CatchPosSet(cEm35 *this)
{
  int v1; // edx
  bool v2; // zf
  double v3; // st4
  double v4; // st6
  float *v5; // eax
  float v6; // esi
  int v7; // eax
  double v8; // st7
  double v9; // st7
  float v10; // [esp+0h] [ebp-40h]
  __int16 v11; // [esp+4h] [ebp-3Ch]
  char v12; // [esp+6h] [ebp-3Ah]
  float y; // [esp+8h] [ebp-38h]
  Vec newPos; // [esp+Ch] [ebp-34h] BYREF
  float v15[9]; // [esp+18h] [ebp-28h] BYREF

  v15[0] = 36500.0;
  v1 = 0;
  v2 = HIBYTE(pG->curRoomId_4FAC) == 1;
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
  if ( v2 && LOBYTE(pG->curRoomId_4FAC) == 0x1F )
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
    v7 = *((unsigned __int8 *)&v11 + v1) - 1;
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
BOOL __cdecl em35bPlRunCk(cEm35 *a1)
{
  BOOL result; // eax
  double v2; // st7
  float v3; // [esp+Ch] [ebp-44h]
  float v4; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 || pG->dynamicDifficultyLevel_4F98 < 4u )
    return 0;
  v3 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  v2 = v3;
  if ( v3 < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  result = 0;
  if ( v2 <= 1.570796370506287 )
  {
    PSMTXInverse(pPL->mat_C, inv);
    PSMTXMultVec(inv, &a1->pos_94, &dst);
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
//======================================================================
void __usercall em35ClothSet(cEm35 *result@<eax>)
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
void __cdecl em35ClothMove(cEm35 *a1)
{
  unsigned int i; // edi
  cParts *PartsPtr; // esi

  if ( a1->type_101 == 1 && (a1->flags_408 & 0x40) == 0 )
  {
    PenClothMove2(a1, &a1->clothInfo_B84);
    for ( i = 0x35; i <= 0x41; ++i )
    {
      PartsPtr = cModel::getPartsPtr(a1, i);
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
//======================================================================
void __usercall em35ClothSet2(cEm35 *result@<eax>)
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
//======================================================================
void __usercall em35ClothMove2(cEm35 *a1@<eax>)
{
  if ( a1->type_101 == 1 )
    PenClothMove3(a1, &a1->clothInfo2_BE4, 0, 1);
}

//======================================================================
// em35ClothSet3
// FO: 0x00115880 | RVA: 0x00116480 | VA: 0x00516480 | address: VERIFIED
// 1.1.0 FO: 0x00115940 | RVA: 0x00116540 | VA: 0x00516540 | code: same
// called by: em35_R0_Init
//======================================================================
void __usercall em35ClothSet3(cEm35 *result@<eax>)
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
//======================================================================
void __usercall em35ClothMove3(cEm35 *a1@<eax>)
{
  if ( !a1->type_101 )
    PenClothMove3(a1, &a1->clothInfo2_BE4, 0, 1);
}

//======================================================================
// em35LockCk
// FO: 0x001159E0 | RVA: 0x001165E0 | VA: 0x005165E0 | address: VERIFIED
// 1.1.0 FO: 0x00115AA0 | RVA: 0x001166A0 | VA: 0x005166A0 | code: same
// called by: em35NextRtnSetUpper
//======================================================================
BOOL __usercall em35LockCk@<eax>(cModel *a1@<esi>)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  float a4; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC )
    return 0;
  if ( pPL->r_no_1_FD != 6 )
    return 0;
  if ( a1[1].l_mat_3C[1][2] > 144000000.0 )
    return 0;
  if ( pG->weapon_no_4FC0 == 0x10 )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  a4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  if ( fabsf(a4) > 0.7853981852531433 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXInverse(PartsPtr->mat_C, inv);
  v2 = cModel::getPartsPtr(a1, 0);
  PSMTXMultVec(inv, &v2->world_70, &dst);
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
uint8_t __cdecl em35GetBeamNo(const Vec *a1, unsigned __int8 a2)
{
  double v2; // st7
  char *v3; // esi
  double v4; // st6
  double v5; // st6
  double v6; // st5
  double x; // st6
  float rad; // [esp+10h] [ebp-54h]
  float v10; // [esp+14h] [ebp-50h]
  float v11; // [esp+1Ch] [ebp-48h]
  float v12; // [esp+1Ch] [ebp-48h]
  float v13; // [esp+1Ch] [ebp-48h]
  float v14; // [esp+1Ch] [ebp-48h]
  float v15; // [esp+1Ch] [ebp-48h]
  uint8_t v16; // [esp+22h] [ebp-42h]
  uint8_t v17; // [esp+23h] [ebp-41h]
  Vec dst; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  v10 = 100000000.0;
  v2 = 0.0;
  v16 = 0xFF;
  v17 = 0;
  v3 = (char *)&unk_7F718C;
  do
  {
    if ( *((_WORD *)v3 + 0xFFFFFFF6) == a2 )
    {
      v11 = *((float *)v3 + 0xFFFFFFFF) - a1->y;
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
        v13 = v6 * v6 + v5 * v5;
        v14 = SQRTF(v13);
        PSMTXRotRad(m, 0x79, rad);
        TransMatrix(m, (Vec *)(v3 + 0xFFFFFFF8));
        PSMTXInverse(m, m);
        PSMTXMultVec(m, a1, &dst);
        v2 = 0.0;
        if ( dst.z >= 0.0 && v14 >= (double)dst.z )
        {
          x = dst.x;
          if ( dst.x < 0.0 )
            x = -x;
          v15 = x;
          if ( v10 >= (double)v15 )
          {
            v10 = x;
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
//======================================================================
double __usercall em35GetBeamDis@<st0>(unsigned __int8 a1@<al>, float *a2@<esi>, float a3, char a4)
{
  __int16 *v5; // edx
  BOOL v6; // ecx
  bool v7; // c0
  double v8; // st6
  double v9; // st5
  double v10; // st6
  double v11; // st5

  if ( a1 == 0xFF )
    return 0.0;
  v5 = &word_7F7178[0x12 * a1];
  v6 = 0;
  if ( *v5 == 1 )
  {
    v7 = 0.01745329300562541 * 0.0 < a3;
  }
  else
  {
    v6 = a3 > 1.570796370506287;
    v7 = a3 < -1.570796370506287;
  }
  if ( v7 )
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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35BeamUpCk
// FO: 0x00115E40 | RVA: 0x00116A40 | VA: 0x00516A40 | address: VERIFIED
// 1.1.0 FO: 0x00115F00 | RVA: 0x00116B00 | VA: 0x00516B00 | code: same
// called by: em35NextRtnSetUpper, em35_R1_U_BackJump, em35_R1_U_Wait
//======================================================================
BOOL __cdecl em35BeamUpCk(cEm35 *a1)
{
  unsigned __int8 v1; // cl

  return v1 != 0xFF && a1->pos_94.y <= -6000.0 && byte_7F717A[0x24 * v1] != (char)0xFF;
}
// 116B06: variable 'v1' is possibly undefined

//======================================================================
// em35BeamDownCk
// FO: 0x00115E90 | RVA: 0x00116A90 | VA: 0x00516A90 | address: VERIFIED
// 1.1.0 FO: 0x00115F50 | RVA: 0x00116B50 | VA: 0x00516B50 | code: same
// called by: em35NextRtnSetUpper, em35_R1_U_BackJump, em35_R1_U_Wait
//======================================================================
BOOL __cdecl em35BeamDownCk(cEm35 *a1)
{
  unsigned __int8 v1; // cl

  return v1 != 0xFF && a1->pos_94.y >= -6000.0 && byte_7F717B[0x24 * v1] != (char)0xFF;
}
// 116B56: variable 'v1' is possibly undefined

//======================================================================
// em35BeamDirCk
// FO: 0x00115EE0 | RVA: 0x00116AE0 | VA: 0x00516AE0 | address: VERIFIED
// 1.1.0 FO: 0x00115FA0 | RVA: 0x00116BA0 | VA: 0x00516BA0 | code: same
// called by: em35BeamBackCk, em35BeamFrontCk, em35BeamFrontDobuleCk, em35BeamFrontDownCk, em35BeamFrontUpCk, em35BeamSideCk
//======================================================================
int __usercall em35BeamDirCk@<eax>(unsigned __int8 a1@<al>, float a2)
{
  int v3; // ecx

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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35SetDmVal
// FO: 0x00115F70 | RVA: 0x00116B70 | VA: 0x00516B70 | address: VERIFIED
// 1.1.0 FO: 0x00116030 | RVA: 0x00116C30 | VA: 0x00516C30 | code: same
// called by: em35DmCk, em35DmCkUpper
//======================================================================
int __usercall em35SetDmVal@<eax>(cEm35 *a1@<eax>)
{
  double len_28; // st7
  uint8_t m_Wep_6; // cl
  int result; // eax
  int16_t parts_no_26; // cx

  len_28 = a1->m_DmgInfo_328.m_pDamageYarare_18->len_28;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, len_28 < 16000000.0);
  if ( !a1->type_101 )
  {
    parts_no_26 = a1->m_DmgInfo_328.m_pDamageYarare_18->parts_no_26;
    if ( parts_no_26 == 3 || parts_no_26 == 4 || parts_no_26 == 5 || parts_no_26 == 6 )
      result *= 2;
  }
  return result;
}

//======================================================================
// em35BlendMotSet
// FO: 0x00116000 | RVA: 0x00116C00 | VA: 0x00516C00 | address: VERIFIED
// 1.1.0 FO: 0x001160C0 | RVA: 0x00116CC0 | VA: 0x00516CC0 | code: same
// called by: em35_R1_U_AtkSpear
//======================================================================
void __usercall em35BlendMotSet(
        unsigned __int16 *a1@<edx>,
        cEm35 *a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb a8)
{
  double v8; // st7
  float v11; // [esp+14h] [ebp-8h]

  v8 = a2->field_C74;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(a2, &a2->Motion_1D8, a3, a1, (int)a2->deltaTimeRelated_C78, a8, a2->deltaTimeRelated_C7C, 0);
  if ( a2->field_C74 >= 0.0 )
  {
    a4 = a5;
    a6 = a7;
  }
  MotionSetCore(a2, &a2->MotInfo_C80, a4, a6, (int)a2->deltaTimeRelated_C78, a8, a2->deltaTimeRelated_C7C, 0);
  a2->pMotionB_2A8 = &a2->MotInfo_C80;
  v11 = v8;
  a2->MotInfo_C80.Brate_C8 = v11 * 0.00390625;
  if ( a2->deltaTimeRelated_C78 > 0.0 )
    a2->deltaTimeRelated_C78 = a2->deltaTimeRelated_C78 - pG->deltaTime_70;
  a2->deltaTimeRelated_C7C = pG->deltaTime_70 + a2->deltaTimeRelated_C7C;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->deltaTimeRelated_C7C )
    a2->deltaTimeRelated_C7C = 0.0;
}

//======================================================================
// em35ScaleMove
// FO: 0x001161A0 | RVA: 0x00116DA0 | VA: 0x00516DA0 | address: VERIFIED
// 1.1.0 FO: 0x00116260 | RVA: 0x00116E60 | VA: 0x00516E60 | code: same
// called by: cEm35::move
//======================================================================
void __usercall em35ScaleMove(cEm35 *a1@<edi>)
{
  cParts *PartsPtr; // esi
  float v2; // [esp+8h] [ebp-4h]
  float v3; // [esp+8h] [ebp-4h]

  PartsPtr = cModel::getPartsPtr(a1, 0x34);
  v2 = SINF(a1->scaleRelated_C44) * 0.300000011920929 + 1.0;
  PartsPtr->scale_AC.x = v2;
  PartsPtr->scale_AC.y = v2;
  PartsPtr->scale_AC.z = v2;
  ScaleMatrix(PartsPtr->mat_C, &PartsPtr->scale_AC);
  if ( a1->hp_324 > 0 )
  {
    v3 = a1->scaleRelated_C44 + 0.1570796370506287;
    a1->scaleRelated_C44 = v3;
    a1->scaleRelated_C44 = LIMIT_ANGLE(v3);
  }
}

//======================================================================
// cEm35::setDiePose
// FO: 0x00116250 | RVA: 0x00116E50 | VA: 0x00516E50 | address: VERIFIED
// 1.1.0 FO: 0x00116310 | RVA: 0x00116F10 | VA: 0x00516F10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm35::setDiePose(cEm35 *this)
{
  _DWORD *pFile_380; // eax

  this->atari_2B4.m_flag_1A &= ~0x100u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  this->pos_94.x = 36817.0;
  pFile_380 = this->pFile_380;
  this->pos_94.y = -7963.5601;
  this->pos_94.z = -59757.32;
  this->ang_A0.x = 0.0;
  this->ang_A0.y = 0.0;
  this->ang_A0.z = 0.0;
  MotionSetCore(
    this,
    &this->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x7B]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionMove(this, 0);
  *(_DWORD *)&this->r_no_0_FC = 0x103;
}

//======================================================================
// cEm35::setUpperStart
// FO: 0x00116310 | RVA: 0x00116F10 | VA: 0x00516F10 | address: VERIFIED
// 1.1.0 FO: 0x001163D0 | RVA: 0x00116FD0 | VA: 0x00516FD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm35::setUpperStart(cEm35 *this)
{
  _DWORD *pFile_380; // eax

  pFile_380 = this->pFile_380;
  this->pos_94.x = 36500.0;
  this->pos_94.y = -8000.0;
  this->pos_94.z = -58220.0;
  this->ang_A0.x = 0.0;
  this->ang_A0.y = 3.1415927;
  this->ang_A0.z = 0.0;
  MotionSetCore(
    this,
    &this->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x48]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  MotionMove(this, 0);
  this->flags_408 &= ~0x40u;
  this->be_flag_4 |= 0x200000u;
  *(_DWORD *)&this->r_no_0_FC = 0xF01;
}

//======================================================================
// em35BigStepCk
// FO: 0x001163D0 | RVA: 0x00116FD0 | VA: 0x00516FD0 | address: VERIFIED
// 1.1.0 FO: 0x00116490 | RVA: 0x00117090 | VA: 0x00517090 | code: same
// called by: em35_R1_Turn, em35_R1_Wait, em35_R1_Walk
//======================================================================
int __usercall em35BigStepCk@<eax>(cEm35 *a1@<esi>)
{
  Vec src; // [esp+0h] [ebp-1Ch] BYREF
  Vec dst; // [esp+Ch] [ebp-10h] BYREF

  if ( a1->field_A58 > 0.52359879 )
    return 0;
  if ( a1->field_A5C < 56250000.0 )
    return 0;
  if ( a1->hp_324 > 8 * (a1->hp_max_326 / 0xA) )
    return 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 10000.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x201;
  return 1;
}

//======================================================================
// em35WeakInit
// FO: 0x00116510 | RVA: 0x00117110 | VA: 0x00517110 | address: VERIFIED
// 1.1.0 FO: 0x001165D0 | RVA: 0x001171D0 | VA: 0x005171D0 | code: same
// called by: em35_R0_Init
//======================================================================
void __usercall em35WeakInit(cEm35 *a1@<edi>)
{
  unsigned int v1; // ebx
  cObj00 **obj00ptr_C4C; // esi
  cObj00 *v3; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  if ( !a1->type_101 )
  {
    pos.x = 0.0;
    pos.y = 0.0;
    v1 = 0;
    pos.z = 0.0;
    obj00ptr_C4C = a1->obj00ptr_C4C;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    do
    {
      v3 = SetObj00(
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C),
             &pos,
             &ang);
      *obj00ptr_C4C = v3;
      if ( v3 )
      {
        v3->scale_AC.x = 0.69999999;
        (*obj00ptr_C4C)->scale_AC.y = 0.69999999;
        (*obj00ptr_C4C)->scale_AC.z = 0.69999999;
        (*obj00ptr_C4C)->LightInfo_164.EnableMask_50 = 0x80;
        OyaSetObj00(*obj00ptr_C4C, a1, v1 + 2);
        (*obj00ptr_C4C)->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
      ++v1;
      ++obj00ptr_C4C;
    }
    while ( v1 < 4 );
  }
}

//======================================================================
// em35WeakMove
// FO: 0x00116610 | RVA: 0x00117210 | VA: 0x00517210 | address: VERIFIED
// 1.1.0 FO: 0x001166D0 | RVA: 0x001172D0 | VA: 0x005172D0 | code: same
// called by: cEm35::move
//======================================================================
void __usercall em35WeakMove(cEm35 *pEm@<eax>)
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
//======================================================================
void __usercall em35DmCk(cEm35 *a1@<esi>)
{
  GLOBAL_WK *v1; // edi
  uint8_t m_Wep_6; // al
  cParts *PartsPtr; // eax
  double v4; // st7
  double v5; // st6
  double v6; // st5
  int32_t v7; // edi
  int v8; // edx
  uint32_t flags_408; // eax
  int v10; // [esp+8h] [ebp-28h]
  float v11; // [esp+Ch] [ebp-24h]
  bool v12; // [esp+13h] [ebp-1Dh]
  Vec pAng; // [esp+14h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+20h] [ebp-10h] BYREF

  v1 = pG;
  if ( a1->hp_324 <= 0 )
    goto LABEL_8;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_9:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
    {
      a1->m_DmgInfo_328.m_Timer_5 = 1;
      if ( m_Wep_6 == 0x10 )
        a1->m_DmgInfo_328.m_Timer_5 = 0x11;
      v12 = a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0;
      v10 = em35SetDmVal(a1);
      LifeDownSet2(a1, v10, 0, 0);
      PartsPtr = cModel::getPartsPtr(a1, 0);
      v4 = v1->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
      v5 = v1->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
      v6 = v1->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
      v11 = v4 * v4 + v5 * v5 + v6 * v6;
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0xEu:
        case 0x11u:
        case 0x14u:
        case 0x15u:
        case 0x26u:
        case 0x2Bu:
          goto LABEL_15;
        case 7u:
        case 8u:
        case 0x21u:
          if ( v12 )
          {
            if ( v11 < 16000000.0 )
LABEL_26:
              EmDmBloodSet2(a1, 0x2Cu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_27:
              EmDmBloodSet2(a1, 0x2Cu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 6u, &a1->pos_94, a1->id_100, 0, a1);
          }
          else
          {
LABEL_15:
            EmDmBloodSet2(a1, 0x2Cu, 0, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
          }
LABEL_29:
          if ( a1->hp_324 > 0 )
          {
            a1->field_C68 += v10;
            v7 = a1->field_C68;
            if ( em35WeakDmCk(a1) && (a1->field_C64 += v8, a1->field_C64 > 0x190) )
            {
              a1->field_C64 = 0;
              a1->field_C68 = 0;
              *(_DWORD *)&a1->r_no_0_FC = 0x102;
            }
            else
            {
              switch ( a1->m_DmgInfo_328.m_Wep_6 )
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
                case 0xEu:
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
                  flags_408 = a1->flags_408;
                  if ( (flags_408 & 8) == 0 && v7 > 0x190 && (flags_408 & 0x80u) == 0 )
                    goto LABEL_38;
                  return;
                case 5u:
                case 6u:
                case 0xFu:
                case 0x2Cu:
                  if ( (Rnd() & 3) == 0 )
                    goto LABEL_24;
                  *(_DWORD *)&a1->r_no_0_FC = 2;
                  goto LABEL_51;
                case 7u:
                case 8u:
                case 0x21u:
                  if ( (a1->flags_408 & 8) != 0 )
                    return;
                  if ( v12 && !(Rnd() % 3) && SLOBYTE(a1->flags_408) >= 0 )
                  {
                    if ( (Rnd() & 7) != 0 )
                      *(_DWORD *)&a1->r_no_0_FC = 2;
                    else
                      *(_DWORD *)&a1->r_no_0_FC = 0x202;
                    goto LABEL_52;
                  }
                  if ( a1->field_C68 > 0x190 )
                  {
LABEL_38:
                    a1->field_C68 = 0;
                    *(_DWORD *)&a1->r_no_0_FC = 2;
                  }
                  break;
                default:
                  *(_DWORD *)&a1->r_no_0_FC = 0x102;
                  goto LABEL_51;
              }
            }
          }
          else
          {
            EmSetDie(a1);
            *(_DWORD *)&a1->r_no_0_FC = 3;
          }
          return;
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          EmDmBloodSet2(a1, 0x2Cu, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
          SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
          if ( (Rnd() & 3) == 0 && EmGetDmPos(a1, &pPos, &pAng) )
            EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x2Cu, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
          goto LABEL_29;
        case 0x10u:
          EmDmBloodSet2(a1, 0x2Cu, 0x17u, 0, ESP_CORE_FLAG_NONE, 0);
          SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
          goto LABEL_29;
        case 0x17u:
        case 0x2Au:
          if ( (a1->flags_408 & 8) != 0 )
            return;
LABEL_24:
          *(_DWORD *)&a1->r_no_0_FC = 0x202;
          goto LABEL_51;
        default:
          if ( v11 < 16000000.0 )
            goto LABEL_26;
          goto LABEL_27;
      }
    }
    return;
  }
  if ( a1->m_DmgInfo_328.m_Timer_5 )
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
      if ( a1->deltaTimeRelated_C6C > 0.0 )
        goto LABEL_8;
      a1->deltaTimeRelated_C6C = 120.0;
      a1->deltaTimeRelated_C6C = 1.0 - pG->deltaTime_70 + 120.0;
      if ( (a1->flags_408 & 8) == 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x302;
LABEL_51:
        a1->field_C64 = 0;
LABEL_52:
        a1->field_C68 = 0;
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
//======================================================================
void __usercall em35DmCkUpper(cEm35 *a1@<esi>)
{
  uint8_t m_Wep_6; // al
  int v2; // edi
  cParts *PartsPtr; // eax
  double v4; // st7
  double v5; // st6
  double v6; // st5
  CAMERA *p_Camera_74; // [esp+4h] [ebp-8h]
  float v8; // [esp+4h] [ebp-8h]
  bool v9; // [esp+Bh] [ebp-1h]

  p_Camera_74 = &pG->Camera_74;
  if ( a1->hp_324 <= 0 )
    goto LABEL_9;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_10:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
    {
      a1->m_DmgInfo_328.m_Timer_5 = 1;
      if ( m_Wep_6 == 0x10 )
        a1->m_DmgInfo_328.m_Timer_5 = 0x11;
      v9 = a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 16000000.0;
      v2 = em35SetDmVal(a1);
      LifeDownSet2(a1, v2, 0, 0);
      a1->field_C68 += v2;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      v4 = p_Camera_74->CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
      v5 = p_Camera_74->CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
      v6 = p_Camera_74->CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
      v8 = v4 * v4 + v5 * v5 + v6 * v6;
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0xBu:
        case 0xCu:
        case 0xEu:
        case 0x10u:
        case 0x11u:
        case 0x14u:
        case 0x15u:
        case 0x1Bu:
        case 0x1Du:
        case 0x26u:
        case 0x27u:
        case 0x2Bu:
          goto LABEL_16;
        case 7u:
        case 8u:
        case 0x21u:
          if ( v9 )
          {
            if ( v8 < 16000000.0 )
LABEL_22:
              EmDmBloodSet2(a1, 0x2Cu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_23:
              EmDmBloodSet2(a1, 0x2Cu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
          }
          else
          {
LABEL_16:
            EmDmBloodSet2(a1, 0x2Cu, 0, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
          }
LABEL_25:
          if ( a1->hp_324 <= 0 )
            goto LABEL_8;
          if ( (a1->flags_408 & 0x20) != 0 )
          {
            switch ( a1->m_DmgInfo_328.m_Wep_6 )
            {
              case 0u:
              case 1u:
              case 2u:
              case 3u:
              case 4u:
              case 5u:
              case 6u:
              case 0xBu:
              case 0xCu:
              case 0xEu:
              case 0xFu:
              case 0x10u:
              case 0x11u:
              case 0x14u:
              case 0x15u:
              case 0x1Bu:
              case 0x1Du:
              case 0x26u:
              case 0x27u:
              case 0x2Bu:
              case 0x2Cu:
                return;
              case 7u:
              case 8u:
              case 0x21u:
                if ( v9 )
                  goto LABEL_29;
                return;
              case 9u:
              case 0xAu:
              case 0x28u:
LABEL_29:
                if ( !(Rnd() % 3) )
                  goto LABEL_30;
                return;
              default:
                goto LABEL_30;
            }
          }
          switch ( a1->m_DmgInfo_328.m_Wep_6 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 0xBu:
            case 0xCu:
            case 0xEu:
            case 0x10u:
            case 0x11u:
            case 0x14u:
            case 0x15u:
            case 0x1Bu:
            case 0x1Du:
            case 0x26u:
            case 0x27u:
            case 0x2Bu:
              if ( a1->field_C68 > 0x190 )
                goto LABEL_33;
              break;
            case 7u:
            case 8u:
            case 0x21u:
              if ( a1->field_C68 > 0x190 )
                goto LABEL_33;
              if ( v9 )
                goto LABEL_38;
              break;
            case 9u:
            case 0xAu:
            case 0x28u:
              if ( a1->field_C68 > 0x190 )
              {
LABEL_33:
                a1->field_C68 = 0;
                *(_DWORD *)&a1->r_no_0_FC = 0x402;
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
              *(_DWORD *)&a1->r_no_0_FC = 0x402;
              break;
          }
          break;
        case 0x17u:
        case 0x2Au:
          goto LABEL_25;
        default:
          if ( v8 < 16000000.0 )
            goto LABEL_22;
          goto LABEL_23;
      }
    }
    return;
  }
  if ( a1->m_DmgInfo_328.m_Timer_5 || (a1->flags_408 & 0x20) != 0 )
  {
LABEL_9:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_10;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( a1->deltaTimeRelated_C6C > 0.0 )
        goto LABEL_9;
      a1->deltaTimeRelated_C6C = 120.0;
      a1->deltaTimeRelated_C6C = 1.0 - pG->deltaTime_70 + 120.0;
      LifeDownSet2(a1, 0x12C, 0, 0);
      if ( a1->hp_324 > 0 )
      {
LABEL_30:
        *(_DWORD *)&a1->r_no_0_FC = 0x502;
      }
      else
      {
LABEL_8:
        EmSetDie(a1);
        EmSetDieCnt(a1);
        *(_DWORD *)&a1->r_no_0_FC = 0x402;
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
//======================================================================
void __thiscall cEm35::move(cEm35 *this)
{
  uint8_t BeamNo; // al
  uint16_t v3; // ax
  uint16_t v4; // ax
  uint16_t v5; // ax
  cParts *PartsPtr; // eax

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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35_R0_Init
// FO: 0x00117640 | RVA: 0x00118240 | VA: 0x00518240 | address: VERIFIED
// 1.1.0 FO: 0x00117700 | RVA: 0x00118300 | VA: 0x00518300 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R0_Init(cEm35 *pEm)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  cModelInfo *v3; // eax
  _DWORD *v4; // eax
  uint8_t v5; // al
  int type_101; // eax
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  float rs; // [esp+Ch] [ebp-44h]
  float ro; // [esp+10h] [ebp-40h]
  float ra; // [esp+14h] [ebp-3Ch]
  float h; // [esp+18h] [ebp-38h]
  float height; // [esp+1Ch] [ebp-34h]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 7)),
            (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5)) )
      goto LABEL_7;
  }
  else
  {
    pFile_380 = pEm->pFile_380;
    v2 = pFile_380[5];
    if ( pEm->type_101 != 2 )
    {
      if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + v2) )
      {
        v3 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 6)),
               (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5));
        pEm->ModInfo_C48 = v3;
        if ( v3 )
          cModel::addModel(pEm, v3);
        goto LABEL_9;
      }
LABEL_7:
      cLog::err_nullsubver(0, 0, "em35() ModelInit failed.");
      pEm->r_no_0_FC = 0xFF;
      return;
    }
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile_380 + pFile_380[8]), (uint32_t)pFile_380 + v2) )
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
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 5000.0;
  a5.y = 5000.0;
  a5.z = 5000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 2u);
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
  v4 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_parts1_404 = 0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)v4 + v4[9], 0x2Cu, ESP_DATALOAD_MULTI_OK);
  v5 = EspPullCoreKind();
  pEm->field_B80 = 0.0;
  pEm->field_D58 = v5;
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
  type_101 = pEm->type_101;
  if ( pEm->set_395 == 1 )
  {
    if ( type_101 == 1 )
    {
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 4u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 9u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
      pEm->atari_2B4.m_flag_1A &= ~0x100u;
      pEm->atari_2B4.m_flag_1A &= ~0x200u;
      v9 = pEm->pFile_380;
      *(_DWORD *)&pEm->r_no_0_FC = 0x1F01;
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)v9 + v9[0x88]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0xE01;
      cEm::clearStatus(pEm, EM_STATUS_LOOK_ME);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x46)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
  }
  else if ( type_101 == 1 )
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 4u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 9u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    v8 = pEm->pFile_380;
    *(_DWORD *)&pEm->r_no_0_FC = 0xF01;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)v8 + v8[0x48]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  else
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 3u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 8u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    v7 = pEm->pFile_380;
    *(_DWORD *)&pEm->r_no_0_FC = 0x101;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)v7 + v7[0xA]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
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
void __cdecl em35_R1_Wait(cEm35 *a1)
{
  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)(a1->Motion_1D8.Mot_attr_40 & 0x40 | 5),
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->m_DmgInfo_328.m_Flag_4 || a1->m_DmgInfo_328.m_Timer_5 )
  {
    if ( a1->field_A58 > 2.0943952 && a1->l_pl_378 < 6250000.0 )
    {
LABEL_9:
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    if ( a1->field_A58 > 1.0471976 )
    {
LABEL_11:
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
      return;
    }
    if ( !em35BigStepCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
  else
  {
    if ( a1->l_pl_378 > 25000000.0 )
      a1->field_C5C = 0.0;
    if ( a1->field_C5C <= 0.0 )
    {
      if ( a1->field_A58 > 2.0943952 && a1->l_pl_378 < 6250000.0 )
        goto LABEL_9;
      if ( a1->field_A58 <= 1.0471976 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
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
void __cdecl em35_R1_Walk(cEm35 *a1)
{
  double v1; // st7
  MOTION_FLAGS_mb v3; // cx
  int r_no_3_FF; // eax
  int v5; // eax
  _DWORD *pFile_380; // eax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  double v10; // st7
  float a3; // [esp+0h] [ebp-10h]
  float a3a; // [esp+0h] [ebp-10h]
  float v13; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v3 = a1->Motion_1D8.Mot_attr_40 & 0x40 | 5;
    r_no_3_FF = a1->r_no_3_FF;
    if ( a1->l_pl_378 <= 49000000.0 )
    {
      if ( r_no_3_FF == 2 )
        v1 = 93.0;
      a3a = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
        0xAu,
        v3,
        a3a,
        0);
    }
    else
    {
      v5 = r_no_3_FF - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          pFile_380 = a1->pFile_380;
          v7 = pFile_380[0xD];
          a3 = 76.0;
        }
        else
        {
          a3 = 0.0;
          pFile_380 = a1->pFile_380;
          v7 = pFile_380[0xD];
        }
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v7),
          (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
          0xAu,
          v3,
          a3,
          0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
          0xAu,
          v3,
          0.0,
          0);
      }
    }
    a1->field_418 = Rnd() % 3;
    ++a1->r_no_2_FE;
  }
  v13 = Muku(&a1->pos_94, &a1->field_A78, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
  a1->ang_A0.y = v13;
  a1->ang_A0.y = LIMIT_ANGLE(v13);
  MotionMove(a1, 0);
  if ( pPL->pos_94.y > a1->pos_94.y + 2000.0 )
  {
    if ( a1->l_pl_378 < 16000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      return;
    }
    goto LABEL_47;
  }
  if ( a1->field_A48 >= 0.52359879
    || a1->l_pl_378 <= 4000000.0
    || a1->l_pl_378 >= 12250000.0
    || a1->deltaTimeRelated_C60 > 0.0 )
  {
    v10 = 6250000.0;
    if ( a1->field_418 )
    {
      if ( a1->l_pl_378 < 2250000.0 && a1->field_A48 < 0.7853981852531433 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1000C01;
        return;
      }
      if ( em35bPlRunCk(a1) && a1->l_pl_378 < 12250000.0 && a1->field_A48 < 0.7853981852531433 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        return;
      }
    }
    else
    {
      if ( a1->field_A48 >= 1.0471976 )
      {
LABEL_44:
        if ( a1->field_A48 <= 2.0943952 || v10 <= a1->l_pl_378 )
        {
LABEL_47:
          em35BigStepCk(a1);
          return;
        }
LABEL_46:
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
        return;
      }
      if ( a1->l_pl_378 < 6250000.0 || em35bPlRunCk(a1) && a1->l_pl_378 < 12250000.0 )
        goto LABEL_46;
    }
    v10 = 6250000.0;
    goto LABEL_44;
  }
  if ( pG->playerHpCur_4FB4 <= 0x384 && (Rnd() & 1) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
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
          *(_DWORD *)&a1->r_no_0_FC = 0x601;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
  }
}

//======================================================================
// em35_R1_BigStep
// FO: 0x00118F00 | RVA: 0x00119B00 | VA: 0x00519B00 | address: VERIFIED
// 1.1.0 FO: 0x00118FC0 | RVA: 0x00119BC0 | VA: 0x00519BC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_BigStep(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // edx
  int v3; // edx
  double v4; // st7
  MOTION_FLAGS_mb v5; // [esp-4h] [ebp-14h]
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v5 = a1->Motion_1D8.Mot_attr_40 & 0x40 | 5;
    if ( a1->field_A5C <= 81000000.0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x44]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x45]),
        0xAu,
        v5,
        start_seq_frame,
        0);
      a1->r_no_3_FF = 0;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x42]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x43]),
        0xAu,
        v5,
        start_seq_frame,
        0);
      a1->r_no_3_FF = 1;
    }
    a1->field_418 = Rnd() % 3;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      return;
    }
LABEL_43:
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
    goto LABEL_44;
  if ( a1->field_A48 < 0.52359879
    && a1->l_pl_378 > 4000000.0
    && a1->l_pl_378 < 12250000.0
    && !FixedFrame::operator bool(&a1->deltaTimeRelated_C60) )
  {
    if ( pG->playerHpCur_4FB4 <= 0x384 && (Rnd() & 1) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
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
            *(_DWORD *)&a1->r_no_0_FC = 0x601;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x501;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      }
    }
    return;
  }
  v4 = 6250000.0;
  if ( a1->field_418 )
  {
    if ( a1->l_pl_378 < 2250000.0 && a1->field_A48 < 0.7853981852531433 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1000C01;
      return;
    }
    if ( em35bPlRunCk(a1) && a1->l_pl_378 < 12250000.0 && a1->field_A48 < 0.7853981852531433 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      return;
    }
LABEL_40:
    v4 = 6250000.0;
    goto LABEL_41;
  }
  if ( a1->field_A48 < 1.0471976 )
  {
    if ( a1->l_pl_378 < 6250000.0 || em35bPlRunCk(a1) && a1->l_pl_378 < 12250000.0 )
      goto LABEL_43;
    goto LABEL_40;
  }
LABEL_41:
  if ( a1->field_A48 > 2.0943952 && v4 > a1->l_pl_378 )
    goto LABEL_43;
LABEL_44:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( a1->r_no_3_FF )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Du, ESP_CORE_FLAG_NONE, 0, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Eu, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
}

//======================================================================
// em35_R1_Turn
// FO: 0x00119360 | RVA: 0x00119F60 | VA: 0x00519F60 | address: VERIFIED
// 1.1.0 FO: 0x00119420 | RVA: 0x0011A020 | VA: 0x0051A020 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Turn(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  int v5; // edx
  MOTION_FLAGS_mb v6; // [esp-4h] [ebp-14h]
  float start_seq_frame; // [esp+0h] [ebp-10h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( a1->field_A58 <= 2.268928090731303 )
    {
      start_seq_frame = 0.0;
      v6 = a1->Motion_1D8.Mot_attr_40 & 0x40 | 1;
      pFile_380 = a1->pFile_380;
      if ( a1->field_A54 >= 0.0 )
      {
        if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        {
          v4 = pFile_380[0x12];
          v5 = pFile_380[0x11];
        }
        else
        {
          v4 = pFile_380[0x14];
          v5 = pFile_380[0x13];
        }
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v5),
          (uint16_t *)((char *)pFile_380 + v4),
          0xAu,
          v6,
          start_seq_frame,
          0);
        a1->r_no_3_FF = 3;
      }
      else
      {
        if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        {
          v2 = pFile_380[0x14];
          v3 = pFile_380[0x13];
        }
        else
        {
          v2 = pFile_380[0x12];
          v3 = pFile_380[0x11];
        }
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v3),
          (uint16_t *)((char *)pFile_380 + v2),
          0xAu,
          v6,
          start_seq_frame,
          0);
        a1->r_no_3_FF = 2;
      }
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
        0xAu,
        (MOTION_FLAGS_mb)(a1->Motion_1D8.Mot_attr_40 & 0x40 | 1),
        0.0,
        0);
      a1->r_no_3_FF = 1;
    }
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    a1->flags_408 |= 0x10u;
  if ( MotionMove(a1, 0) )
  {
    if ( a1->l_pl_378 >= 2250000.0 || a1->field_A48 >= 0.7853981852531433 )
    {
      if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
      {
        if ( a1->field_A58 <= 1.0471976 )
        {
          if ( !em35BigStepCk(a1) )
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1000C01;
    }
  }
}

//======================================================================
// em35_R1_BearHug
// FO: 0x00119580 | RVA: 0x0011A180 | VA: 0x0051A180 | address: VERIFIED
// 1.1.0 FO: 0x00119640 | RVA: 0x0011A240 | VA: 0x0051A240 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_BearHug(cEm35 *a1)
{
  float z; // eax

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      em35CatchPosSet(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x37)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, plem35_BearHug);
      PlSetDamageSe(0);
      PlGachaInit();
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x22u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      a1->deltaTimeRelated_40C = 145.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 145.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        PlGachaMove();
        LifeDownSet2(pPL, 0xA, 0, 1u);
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && PlGachaGet() > 0x28 )
        {
          a1->r_no_2_FE = 2;
        }
        else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          pG->playerHpCur_4FB4 = 0;
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x20u, ESP_CORE_FLAG_NONE, 0, a1, 0);
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x23u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        }
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x38)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x39)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
        {
          if ( a1->field_A58 <= 1.0471976 )
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
        }
      }
      break;
    default:
      break;
  }
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->Catch_at_adj_3B0.y = a1->pos_94.y;
  a1->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em35AtkEscapeAction
// FO: 0x00119890 | RVA: 0x0011A490 | VA: 0x0051A490 | address: VERIFIED
// 1.1.0 FO: 0x00119950 | RVA: 0x0011A550 | VA: 0x0051A550 | code: same
// address taken by: em35_R1_Atk, em35_R1_AtkDouble, em35_R1_U_Jump, em35_R1_U_StepDown
//======================================================================
int __cdecl em35AtkEscapeAction(cEm35 *pEm)
{
  int result; // eax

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
void __cdecl em35_R1_CriticalHit(cEm35 *a1)
{
  float z; // eax

  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    SetPlDamage(a1, plem35_CriticalHit);
    PlSetDamageSe(0xD);
    ++a1->r_no_2_FE;
  }
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  MotionMove(a1, 0);
LABEL_6:
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->Catch_at_adj_3B0.y = a1->pos_94.y;
  a1->Catch_at_adj_3B0.z = z;
}

//======================================================================
// plem35DashEscape
// FO: 0x001199B0 | RVA: 0x0011A5B0 | VA: 0x0051A5B0 | address: VERIFIED
// 1.1.0 FO: 0x00119A70 | RVA: 0x0011A670 | VA: 0x0051A670 | code: same
// address taken by: em35DashEscapeAction
//======================================================================
void __cdecl plem35DashEscape(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // eax
  int r_no_2_FE; // ecx
  double v4; // st7
  _DWORD *pFile_380; // eax
  int v6; // ecx
  int v7; // edx
  cParts *PartsPtr; // eax
  int32_t m_Work0_428; // eax
  float a3; // [esp+0h] [ebp-10h]
  float pEm; // [esp+18h] [ebp+8h]

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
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
    v4 = Muku(&a1->pos_94, &pEmCatch_3C0->pos_94, a1->ang_A0.y, 3.1415927);
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    v6 = pFile_380[0x99];
    v7 = pFile_380[0x98];
    if ( v4 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v7),
        (uint16_t *)((char *)pFile_380 + v6),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v7),
        (uint16_t *)((char *)pFile_380 + v6),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, a1);
    ++a1->r_no_2_FE;
    a1->m_Work0_428 = 0x32;
    a1->m_Work1_42C = 0xF;
  }
  em35EscapeCamMove((cEm35 *)a1->pEmCatch_3C0);
  if ( a1->m_Work1_42C )
  {
    pEm = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = pEm;
    a1->ang_A0.y = LIMIT_ANGLE(pEm);
  }
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
  }
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 )
    a1->m_Work0_428 = m_Work0_428 - 1;
  else
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem35DmStamp
// FO: 0x00119C40 | RVA: 0x0011A840 | VA: 0x0051A840 | address: VERIFIED
// 1.1.0 FO: 0x00119D00 | RVA: 0x0011A900 | VA: 0x0051A900 | code: same
// address taken by: em35AtkCk
//======================================================================
void __cdecl plem35DmStamp(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cPlayer *v3; // eax

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
LABEL_3:
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x97]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    if ( pG->playerHpCur_4FB4 <= 0 )
      PlSetDamageSe(0xD);
    else
      PlSetDamageSe(0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x11u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  em35StampCamMove((cEm35 *)a1->pEmCatch_3C0);
  if ( !MotionMove(a1, 0) )
    goto LABEL_3;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    v3 = pPL;
    pPL->r_no_0_FC = 1;
    *(_WORD *)&v3->r_no_1_FD = 0xA00;
    v3->r_no_3_FF = 0;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em35_R1_br_Catch
// FO: 0x00119DB0 | RVA: 0x0011A9B0 | VA: 0x0051A9B0 | address: VERIFIED
// 1.1.0 FO: 0x00119E70 | RVA: 0x0011AA70 | VA: 0x0051AA70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_br_Catch(cEm35 *a1)
{
  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em35CatchCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(_DWORD *)&a1->r_no_0_FC = ((a1->Motion_1D8.Mot_attr_40 & 0x40) << 0x12) | 0xD01;
    }
  }
}

//======================================================================
// em35_R1_CatchHit
// FO: 0x00119E20 | RVA: 0x0011AA20 | VA: 0x0051AA20 | address: VERIFIED
// 1.1.0 FO: 0x00119EE0 | RVA: 0x0011AAE0 | VA: 0x0051AAE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_CatchHit(cEm35 *a1)
{
  float *p_deltaTime_70; // eax
  unsigned __int8 data_high; // al
  float z; // eax

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      em35CatchPosSet(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, plem35_CatchHit);
      PlSetDamageSe(0);
      a1->deltaTimeRelated_40C = 15.0;
      p_deltaTime_70 = &pG->deltaTime_70;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      a1->deltaTimeRelated_410 = 40.0;
      a1->deltaTimeRelated_410 = 1.0 - *p_deltaTime_70 + 40.0;
      PlGachaInit();
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PlGachaMove();
      data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0xFA, 0, 1u);
        SndCall(5u, 5u, &pPL->pos_94, pPL->id_100, 0, pPL);
        SndCall(1u, 0x12u, &pPL->pos_94, pPL->id_100, 0, pPL);
        SndCall(1u, 7u, &pPL->pos_94, pPL->id_100, 0, pPL);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      if ( MotionMove(a1, 0) )
      {
        if ( PlGachaGet() >= 0x28 && pG->playerHpCur_4FB4 > 1 )
        {
          a1->r_no_2_FE = 2;
          goto LABEL_27;
        }
LABEL_15:
        a1->r_no_2_FE = 4;
        goto LABEL_27;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 99.699997 && a1->Motion_1D8.Seq_frame_B8 < 100.3000030517578 )
      {
        if ( PlGachaGet() >= 0x28 && pG->playerHpCur_4FB4 > 1 )
        {
          a1->r_no_2_FE = 2;
          goto LABEL_27;
        }
        goto LABEL_15;
      }
LABEL_27:
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      a1->Catch_at_adj_3B0.y = a1->pos_94.y;
      a1->Catch_at_adj_3B0.z = z;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A |= 0x100u;
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3u:
LABEL_17:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
        {
          if ( a1->field_A58 <= 1.0471976 )
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
        }
      }
      goto LABEL_27;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A |= 0x100u;
      LifeDownSet2(pPL, 0x1F4, 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 5u:
LABEL_25:
      if ( MotionMove(a1, 0) )
      {
        a1->field_C5C = 90.0;
        a1->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
        *(_DWORD *)&a1->r_no_0_FC = 1;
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
//======================================================================
void __usercall em35AtkCk(cEm35 *a1@<eax>, int a2, int arg4)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  int v6; // eax
  Vec *p_pos_94; // ebx
  double v8; // st7
  float *p_x; // eax
  double v10; // st7
  double v11; // st7
  double v12; // st7
  float a4; // [esp+4h] [ebp-18h]
  char v14; // [esp+14h] [ebp-8h]
  Vec *v1; // [esp+18h] [ebp-4h]
  Vec *v1a; // [esp+18h] [ebp-4h]
  float v1b; // [esp+18h] [ebp-4h]
  Vec *v1c; // [esp+18h] [ebp-4h]
  float v1d; // [esp+18h] [ebp-4h]
  Vec *v1e; // [esp+18h] [ebp-4h]
  float v1f; // [esp+18h] [ebp-4h]

  if ( !a1->field_D54 )
  {
    PartsPtr = cModel::getPartsPtr(a1, arg4);
    v1 = &PartsPtr->world_old_7C;
    p_world_70 = &PartsPtr->world_70;
    v6 = EmAtkHitCk(&stru_7F75F8[a2], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
    v14 = v6;
    if ( v6 )
    {
      if ( (v6 & 1) != 0 )
      {
        a1->field_D54 = 1;
        switch ( a2 )
        {
          case 0:
          case 1:
            p_pos_94 = &a1->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            if ( a2 )
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x15u);
            else
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
            v1a = (Vec *)&pPL->ang_A0.y;
            v8 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
            p_x = &v1a->x;
            v1b = v8 + v1a->x;
            v10 = v1b;
            goto LABEL_25;
          case 2:
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plem35DmStamp);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            break;
          case 3:
            SndCall(8u, 0x47u, &a1->pos_94, a1->id_100, 0, a1);
            break;
          case 4:
            PlSetFace(FACE_SURPRISE);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
            SetPlDamage(a1, plem35DmHook);
            SndCall(8u, 0x47u, &a1->pos_94, a1->id_100, 0, a1);
            break;
          case 5:
          case 6:
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            if ( a2 == 5 )
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
            else
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x15u);
            if ( a1->pos_94.y + 2000.0 < pPL->pos_94.y && !em35PlFallCk(a1) )
            {
              pPL->ang_A0.y = GetXZAngle(p_world_70, v1);
              PlSetDamage(8, 0, 0);
            }
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            break;
          case 7:
            EmPlBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
            pG->playerHpCur_4FB4 = 1;
            a1->m_DmgInfo_328.m_Timer_5 = 0x80;
            pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
            SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
            break;
          case 8:
          case 9:
            p_pos_94 = &a1->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            if ( a2 == 8 )
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
            else
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x15u);
            goto LABEL_24;
          case 0xA:
          case 0xB:
            p_pos_94 = &a1->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            if ( a2 == 0xA )
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x1Au);
            else
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x1Bu);
LABEL_24:
            v1c = (Vec *)&pPL->ang_A0.y;
            v11 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
            p_x = &v1c->x;
            v1d = v11 + v1c->x;
            v10 = v1d;
            goto LABEL_25;
          case 0xC:
            p_pos_94 = &a1->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x19u);
            v1e = (Vec *)&pPL->ang_A0.y;
            v12 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
            p_x = &v1e->x;
            v1f = v12 + v1e->x;
            v10 = v1f;
LABEL_25:
            *p_x = v10;
            a4 = v10;
            pPL->ang_A0.y = LIMIT_ANGLE(a4);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, p_pos_94, a1->id_100, 0, a1);
            break;
          default:
            EmPlBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
            break;
        }
      }
      if ( (v14 & 2) != 0 )
      {
        EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
        a1->field_D54 = 1;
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
//======================================================================
BOOL __usercall em35BeamFrontCk@<eax>(cEm35 *a1@<edx>, unsigned __int8 a2)
{
  __int16 *v3; // esi
  int v4; // eax
  int v5; // edx
  const float *v6; // esi
  Vec src; // [esp+8h] [ebp-1Ch] BYREF
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  if ( a2 == 0xFF )
    return 0;
  v3 = &word_7F7178[0x12 * a2];
  v4 = em35BeamDirCk(a2, a1->ang_A0.y);
  if ( v4 )
  {
    if ( v4 != 1 || *((_BYTE *)v3 + 7) == 0xFF )
      return 0;
  }
  else if ( *((_BYTE *)v3 + 6) == 0xFF )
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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35BeamBackCk
// FO: 0x0011AB80 | RVA: 0x0011B780 | VA: 0x0051B780 | address: VERIFIED
// 1.1.0 FO: 0x0011AC40 | RVA: 0x0011B840 | VA: 0x0051B840 | code: same
// called by: em35NextRtnSetUpper2, em35_R1_U_BackJump
//======================================================================
BOOL __usercall em35BeamBackCk@<eax>(cEm35 *a1@<edx>, unsigned __int8 a2)
{
  __int16 *v3; // esi
  int v4; // eax
  int v5; // edx
  const float *v6; // esi
  Vec src; // [esp+8h] [ebp-1Ch] BYREF
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  if ( a2 == 0xFF )
    return 0;
  v3 = &word_7F7178[0x12 * a2];
  v4 = em35BeamDirCk(a2, a1->ang_A0.y);
  if ( v4 )
  {
    if ( v4 != 1 || *((_BYTE *)v3 + 6) == 0xFF )
      return 0;
  }
  else if ( *((_BYTE *)v3 + 7) == 0xFF )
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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35BeamFrontDobuleCk
// FO: 0x0011AD20 | RVA: 0x0011B920 | VA: 0x0051B920 | address: VERIFIED
// 1.1.0 FO: 0x0011ADE0 | RVA: 0x0011B9E0 | VA: 0x0051B9E0 | code: same
// called by: em35NextRtnSetUpper
//======================================================================
BOOL __usercall em35BeamFrontDobuleCk@<eax>(cEm35 *a1@<esi>, unsigned __int8 a2)
{
  int v3; // eax
  int v4; // edx
  unsigned __int8 v5; // [esp+10h] [ebp+8h]

  if ( a2 == 0xFF || a1->l_pl_378 < 100000000.0 || !em35BeamFrontCk(a1, a2) )
    return 0;
  v3 = em35BeamDirCk(a2, a1->ang_A0.y);
  if ( !v3 )
  {
    v5 = *(_BYTE *)(v4 + 6);
    return em35BeamFrontCk(a1, v5);
  }
  if ( v3 != 1 )
    return 0;
  v5 = *(_BYTE *)(v4 + 7);
  return em35BeamFrontCk(a1, v5);
}
// 11BA3C: variable 'v4' is possibly undefined

//======================================================================
// em35BeamFrontUpCk
// FO: 0x0011ADD0 | RVA: 0x0011B9D0 | VA: 0x0051B9D0 | address: VERIFIED
// 1.1.0 FO: 0x0011AE90 | RVA: 0x0011BA90 | VA: 0x0051BA90 | code: same
// called by: em35NextRtnSetUpper
//======================================================================
BOOL __fastcall em35BeamFrontUpCk(unsigned __int8 a1, cEm35 *a2)
{
  unsigned __int8 v3; // al
  __int16 *v4; // esi
  int v5; // eax
  int v6; // edx
  const float *v7; // esi
  Vec src; // [esp+8h] [ebp-1Ch] BYREF
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  if ( a1 == 0xFF )
    return 0;
  if ( a2->pos_94.y > -6000.0 )
    return 0;
  v3 = byte_7F717A[0x24 * a1];
  if ( v3 == 0xFF )
    return 0;
  v4 = &word_7F7178[0x12 * v3];
  v5 = em35BeamDirCk(a1, a2->ang_A0.y);
  if ( v5 )
  {
    if ( v5 != 1 || *((_BYTE *)v4 + 7) == 0xFF )
      return 0;
  }
  else if ( *((_BYTE *)v4 + 6) == 0xFF )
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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35BeamFrontDownCk
// FO: 0x0011AFB0 | RVA: 0x0011BBB0 | VA: 0x0051BBB0 | address: VERIFIED
// 1.1.0 FO: 0x0011B070 | RVA: 0x0011BC70 | VA: 0x0051BC70 | code: same
// called by: em35NextRtnSetUpper
//======================================================================
BOOL __fastcall em35BeamFrontDownCk(unsigned __int8 a1, cEm35 *a2)
{
  unsigned __int8 v3; // al
  __int16 *v4; // esi
  int v5; // eax
  int v6; // edx
  const float *v7; // esi
  Vec src; // [esp+8h] [ebp-1Ch] BYREF
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  if ( a1 == 0xFF )
    return 0;
  if ( a2->pos_94.y < -6000.0 )
    return 0;
  v3 = byte_7F717B[0x24 * a1];
  if ( v3 == 0xFF )
    return 0;
  v4 = &word_7F7178[0x12 * v3];
  v5 = em35BeamDirCk(a1, a2->ang_A0.y);
  if ( v5 )
  {
    if ( v5 != 1 || *((_BYTE *)v4 + 6) == 0xFF )
      return 0;
  }
  else if ( *((_BYTE *)v4 + 7) == 0xFF )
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
// 7F7178: using guessed type __int16 word_7F7178[];

//======================================================================
// em35BeamSideCk
// FO: 0x0011B190 | RVA: 0x0011BD90 | VA: 0x0051BD90 | address: VERIFIED
// 1.1.0 FO: 0x0011B250 | RVA: 0x0011BE50 | VA: 0x0051BE50 | code: same
// called by: em35BeamSideStepCk
//======================================================================
int __usercall em35BeamSideCk@<eax>(unsigned __int8 a1@<al>, float a2, char a3)
{
  int v3; // eax
  _BYTE *v4; // edx
  int result; // eax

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
void __cdecl em35_R1_Atk(cEm35 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v3; // eax
  MOTION_FLAGS_mb v4; // [esp-4h] [ebp-14h]
  float start_seq_frame; // [esp+0h] [ebp-10h]

  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_10;
  }
  if ( a1->field_A44 >= 0.0 )
  {
    a1->r_no_3_FF = 1;
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    v4 = 0x41;
    if ( a1->field_A48 < 1.570796370506287 )
      goto LABEL_6;
LABEL_8:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x1B]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]),
      0xAu,
      v4,
      start_seq_frame,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    goto LABEL_9;
  }
  a1->r_no_3_FF = 0;
  start_seq_frame = 0.0;
  pFile_380 = a1->pFile_380;
  v4 = 1;
  if ( a1->field_A48 >= 1.570796370506287 )
    goto LABEL_8;
LABEL_6:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x19]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x1A]),
    0xAu,
    v4,
    start_seq_frame,
    0);
LABEL_9:
  a1->deltaTimeRelated_40C = 30.0;
  v3 = pG;
  a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
  a1->deltaTimeRelated_410 = 8.0;
  a1->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 8.0;
  a1->deltaTimeRelated_414 = 60.0;
  a1->deltaTimeRelated_414 = 1.0 - v3->deltaTime_70 + 60.0;
  *(_WORD *)&a1->field_D54 = 0;
  ++a1->r_no_2_FE;
  v1 = 0.0;
LABEL_10:
  if ( v1 < a1->deltaTimeRelated_414 )
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
    a1->flags_408 |= 0x80u;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
    {
      a1->field_C5C = 90.0;
      a1->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
    else if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && a1->field_A48 < 1.570796370506287
      && a1->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( a1->r_no_3_FF )
      {
        em35AtkCk(a1, 1, 0x17);
        em35AtkCk(a1, 1, 0x18);
        em35AtkCk(a1, 1, 0x19);
        em35AtkCk(a1, 1, 0x1A);
        em35AtkCk(a1, 1, 0x26);
        em35AtkCk(a1, 1, 0x27);
        em35AtkCk(a1, 1, 0x28);
        em35AtkCk(a1, 1, 0x29);
      }
      else
      {
        em35AtkCk(a1, 0, 0x11);
        em35AtkCk(a1, 0, 0x12);
        em35AtkCk(a1, 0, 0x13);
        em35AtkCk(a1, 0, 0x14);
        em35AtkCk(a1, 0, 0x2C);
        em35AtkCk(a1, 0, 0x2D);
        em35AtkCk(a1, 0, 0x2E);
        em35AtkCk(a1, 0, 0x2F);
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
void __cdecl em35_R1_br_AtkDouble(cEm35 *a1)
{
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em35AtkCk(a1, 3, 0x11);
    em35AtkCk(a1, 3, 0x12);
    em35AtkCk(a1, 3, 0x13);
    em35AtkCk(a1, 3, 0x14);
    em35AtkCk(a1, 3, 0x2C);
    em35AtkCk(a1, 3, 0x2D);
    em35AtkCk(a1, 3, 0x2E);
    em35AtkCk(a1, 3, 0x2F);
    if ( a1->field_D54 )
      goto LABEL_5;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    em35AtkCk(a1, 3, 0x17);
    em35AtkCk(a1, 3, 0x18);
    em35AtkCk(a1, 3, 0x19);
    em35AtkCk(a1, 3, 0x1A);
    em35AtkCk(a1, 3, 0x26);
    em35AtkCk(a1, 3, 0x27);
    em35AtkCk(a1, 3, 0x28);
    em35AtkCk(a1, 3, 0x29);
    if ( a1->field_D54 )
    {
LABEL_5:
      a1->r_no_3_FF = 0;
      a1->r_no_2_FE = 0;
      *(_WORD *)&a1->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// em35_R1_AtkDouble
// FO: 0x0011B800 | RVA: 0x0011C400 | VA: 0x0051C400 | address: VERIFIED
// 1.1.0 FO: 0x0011B8C0 | RVA: 0x0011C4C0 | VA: 0x0051C4C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_AtkDouble(cEm35 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_C60 = 450.0;
    a1->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
    *(_WORD *)&a1->field_D54 = 0;
    a1->field_418 = 0;
    a1->deltaTimeRelated_414 = 60.0;
    a1->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_414 > 0.0 )
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
    a1->flags_408 |= 0x80u;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
    {
      a1->field_C5C = 90.0;
      a1->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
    else if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else
  {
    if ( a1->field_D55 )
      a1->field_418 = 1;
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && a1->field_A48 < 1.570796370506287
      && a1->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0
      && !a1->field_D54
      && a1->field_A48 < 1.570796370506287
      && a1->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)a1,
        (ACTCTR_FLAG)((a1->field_418 != 0) + 1),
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
void __cdecl em35_R1_Atk2F(cEm35 *a1)
{
  double v2; // st6
  double v3; // st7
  double v4; // st6
  double v5; // st7
  _DWORD *pFile_380; // eax
  _DWORD *v7; // eax
  uint16_t *v8; // edx
  uint16_t *v9; // ecx
  MOTION_INFO *p_Motion_1D8; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  uint16_t *v13; // edx
  uint16_t *v14; // ecx
  float start_seq_framec; // [esp+4h] [ebp-10h]
  float start_seq_frame; // [esp+4h] [ebp-10h]
  float start_seq_framea; // [esp+4h] [ebp-10h]
  float start_seq_frameb; // [esp+4h] [ebp-10h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->field_D54 = 0;
      a1a = GetXZAngle(&a1->pos_94, &pPL->pos_94);
      v2 = a1a;
      if ( a1a < 0.0 )
        a1a = -v2;
      v3 = v2;
      if ( v2 >= 0.0 )
        v4 = 1.5707964;
      else
        v4 = -1.5707964;
      a1->field_41C = v4;
      if ( a1a < 0.7853981852531433 )
        a1->field_41C = 0.01745329300562541 * 0.0;
      if ( a1a > 2.35619455575943 )
        a1->field_41C = 3.1415927;
      start_seq_framec = v3;
      v5 = Muku2(a1->field_41C, start_seq_framec, 3.1415927);
      start_seq_frame = 0.0;
      pFile_380 = a1->pFile_380;
      if ( v5 >= 0.0 )
      {
        a1->r_no_3_FF = 0;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x26]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x27]),
          0xAu,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      }
      else
      {
        a1->r_no_3_FF = 1;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x26]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x27]),
          0xAu,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 1u:
LABEL_15:
      a1b = Muku2(a1->ang_A0.y, a1->field_41C, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = a1b;
      a1->ang_A0.y = LIMIT_ANGLE(a1b);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      if ( a1->field_A48 < 0.7853981852531433 && (Rnd() & 1) != 0 )
      {
        v7 = a1->pFile_380;
        start_seq_framea = 0.0;
        v8 = (uint16_t *)((char *)v7 + v7[0x15]);
        v9 = (uint16_t *)((char *)v7 + v7[0x16]);
        p_Motion_1D8 = &a1->Motion_1D8;
        if ( a1->r_no_3_FF )
        {
LABEL_20:
          MotionSetCore(a1, p_Motion_1D8, v8, v9, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_framea, 0);
          goto LABEL_23;
        }
      }
      else
      {
        v11 = a1->pFile_380;
        start_seq_framea = 0.0;
        v9 = (uint16_t *)((char *)v11 + v11[0x29]);
        v8 = (uint16_t *)((char *)v11 + v11[0x28]);
        p_Motion_1D8 = &a1->Motion_1D8;
        if ( a1->r_no_3_FF )
          goto LABEL_20;
      }
      MotionSetCore(a1, p_Motion_1D8, v8, v9, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_framea, 0);
LABEL_23:
      SndCall(8u, 0x66u, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->field_D54 = 0;
      ++a1->r_no_2_FE;
LABEL_24:
      if ( MotionMove(a1, 0) )
      {
        if ( !a1->field_D54 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        ++a1->r_no_2_FE;
      }
      else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em35AtkCk(a1, 5, 0x2C);
        em35AtkCk(a1, 5, 0x2D);
        em35AtkCk(a1, 5, 0x2E);
        em35AtkCk(a1, 5, 0x2F);
        em35AtkCk(a1, 6, 0x26);
        em35AtkCk(a1, 6, 0x27);
        em35AtkCk(a1, 6, 0x28);
        em35AtkCk(a1, 6, 0x29);
      }
      return;
    case 3u:
      goto LABEL_24;
    case 4u:
      v12 = a1->pFile_380;
      start_seq_frameb = 0.0;
      v13 = (uint16_t *)((char *)v12 + v12[0x2A]);
      v14 = (uint16_t *)((char *)v12 + v12[0x2B]);
      if ( a1->r_no_3_FF )
        MotionSetCore(a1, &a1->Motion_1D8, v13, v14, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frameb, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v13, v14, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frameb, 0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->field_D54 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_34;
    case 5u:
LABEL_34:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_D54 )
        {
          a1->field_C5C = 150.0;
          a1->field_C5C = 1.0 - pG->deltaTime_70 + 150.0;
          *(_DWORD *)&a1->r_no_0_FC = 1;
        }
        else if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
        {
          if ( a1->field_A58 <= 1.0471976 )
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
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
void __cdecl em35_R1_Hook(cEm35 *a1)
{
  GLOBAL_WK *v2; // eax
  float a1a; // [esp+18h] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 15.0;
    v2 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->deltaTimeRelated_410 = 30.0;
    a1->deltaTimeRelated_410 = 1.0 - v2->deltaTime_70 + 30.0;
    a1->field_D54 = 0;
    a1->deltaTimeRelated_C60 = 450.0;
    a1->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &a1->field_A78, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_D54 )
      goto LABEL_14;
    if ( a1->l_pl_378 < 2250000.0 && a1->field_A48 < 0.7853981852531433 && (Rnd() & 1) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      return;
    }
    if ( a1->l_pl_378 >= 12250000.0 )
    {
LABEL_14:
      if ( a1->field_A58 <= 1.0471976 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
        return;
      }
      if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em35AtkCk(a1, 4, 0x11);
    em35AtkCk(a1, 4, 0x12);
    em35AtkCk(a1, 4, 0x13);
    em35AtkCk(a1, 4, 0x14);
    em35AtkCk(a1, 4, 0x2C);
    em35AtkCk(a1, 4, 0x2D);
    em35AtkCk(a1, 4, 0x2E);
    em35AtkCk(a1, 4, 0x2F);
    em35AtkCk(a1, 4, 0x17);
    em35AtkCk(a1, 4, 0x18);
    em35AtkCk(a1, 4, 0x19);
    em35AtkCk(a1, 4, 0x1A);
    em35AtkCk(a1, 4, 0x26);
    em35AtkCk(a1, 4, 0x27);
    em35AtkCk(a1, 4, 0x28);
    em35AtkCk(a1, 4, 0x29);
  }
}

//======================================================================
// em35_R1_br_Critical
// FO: 0x0011C3F0 | RVA: 0x0011CFF0 | VA: 0x0051CFF0 | address: VERIFIED
// 1.1.0 FO: 0x0011C4B0 | RVA: 0x0011D0B0 | VA: 0x0051D0B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_br_Critical(cEm35 *a1)
{
  bool v1; // zf
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  int v4; // eax
  char v5; // bl
  cParts *v6; // eax
  Vec *v7; // edi
  int v8; // eax
  char v9; // bl
  cParts *v10; // eax
  Vec *v11; // edi
  int v12; // eax
  char v13; // bl
  cParts *v14; // eax
  Vec *v15; // edi
  int v16; // eax
  char v17; // bl

  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    v1 = a1->field_D54 == 0;
    if ( !a1->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 0x2C);
      p_world_70 = &PartsPtr->world_70;
      v4 = EmAtkHitCk(&stru_7F7668, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v5 = v4;
      if ( v4 )
      {
        if ( (v4 & 1) != 0 )
        {
          a1->field_D54 = 1;
          EmPlBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
          pG->playerHpCur_4FB4 = 1;
          a1->m_DmgInfo_328.m_Timer_5 = 0x80;
          pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
          SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
        }
        if ( (v5 & 2) != 0 )
        {
          EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      v1 = a1->field_D54 == 0;
      if ( !a1->field_D54 )
      {
        v6 = cModel::getPartsPtr(a1, 0x2D);
        v7 = &v6->world_70;
        v8 = EmAtkHitCk(&stru_7F7668, &v6->world_70, &v6->world_old_7C, 0);
        v9 = v8;
        if ( v8 )
        {
          if ( (v8 & 1) != 0 )
          {
            a1->field_D54 = 1;
            EmPlBloodSet(a1, v7, 1u, 0xFFu, 0xFFu);
            pG->playerHpCur_4FB4 = 1;
            a1->m_DmgInfo_328.m_Timer_5 = 0x80;
            pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
            SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
          }
          if ( (v9 & 2) != 0 )
          {
            EmSubBloodSet(a1, v7, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        v1 = a1->field_D54 == 0;
        if ( !a1->field_D54 )
        {
          v10 = cModel::getPartsPtr(a1, 0x2E);
          v11 = &v10->world_70;
          v12 = EmAtkHitCk(&stru_7F7668, &v10->world_70, &v10->world_old_7C, 0);
          v13 = v12;
          if ( v12 )
          {
            if ( (v12 & 1) != 0 )
            {
              a1->field_D54 = 1;
              EmPlBloodSet(a1, v11, 1u, 0xFFu, 0xFFu);
              pG->playerHpCur_4FB4 = 1;
              a1->m_DmgInfo_328.m_Timer_5 = 0x80;
              pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
              SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
            }
            if ( (v13 & 2) != 0 )
            {
              EmSubBloodSet(a1, v11, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          v1 = a1->field_D54 == 0;
          if ( !a1->field_D54 )
          {
            v14 = cModel::getPartsPtr(a1, 0x2F);
            v15 = &v14->world_70;
            v16 = EmAtkHitCk(&stru_7F7668, &v14->world_70, &v14->world_old_7C, 0);
            v17 = v16;
            if ( v16 )
            {
              if ( (v16 & 1) != 0 )
              {
                a1->field_D54 = 1;
                EmPlBloodSet(a1, v15, 1u, 0xFFu, 0xFFu);
                pG->playerHpCur_4FB4 = 1;
                a1->m_DmgInfo_328.m_Timer_5 = 0x80;
                pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
                SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
              }
              if ( (v17 & 2) != 0 )
              {
                EmSubBloodSet(a1, v15, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            v1 = a1->field_D54 == 0;
          }
        }
      }
    }
    if ( !v1 )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    }
  }
}

//======================================================================
// em35DashEscapeAction
// FO: 0x0011C910 | RVA: 0x0011D510 | VA: 0x0051D510 | address: VERIFIED
// 1.1.0 FO: 0x0011C9D0 | RVA: 0x0011D5D0 | VA: 0x0051D5D0 | code: same
// address taken by: em35_R1_Critical, em35_R1_LongAtk
//======================================================================
int __cdecl em35DashEscapeAction(cEm35 *pEm)
{
  int result; // eax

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
void __cdecl em35_R1_U_BackJump(cEm35 *a1)
{
  double v2; // st7
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x51)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( !MotionMove(a1, 0) )
    return;
  a1a = a1->pos_94.y - pPL->pos_94.y;
  v2 = a1a;
  if ( a1a < 0.0 )
  {
    a1b = -v2;
    v2 = a1b;
  }
  if ( a1->l_pl_378 >= 30250000.0 || v2 >= 500.0 )
    goto LABEL_32;
  if ( a1->l_pl_378 < 2250000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1B01;
    return;
  }
  if ( a1->l_pl_378 < 9000000.0 && a1->field_A48 < 0.2617994 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
    return;
  }
  if ( a1->l_pl_378 < 9000000.0 && (Rnd() & 1) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
    return;
  }
  if ( a1->field_A48 >= 0.9075712362925212 )
  {
LABEL_32:
    if ( a1->r_no_3_FF && em35BeamBackCk(a1, a1->beamNo_D56) )
    {
      a1->r_no_2_FE = 0;
    }
    else if ( (Rnd() & 1) != 0 && em35BeamDownCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
    }
    else if ( (Rnd() & 1) != 0 && em35BeamUpCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1901;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
  }
}

//======================================================================
// em35BeamSideStepCk
// FO: 0x0011CBB0 | RVA: 0x0011D7B0 | VA: 0x0051D7B0 | address: VERIFIED
// 1.1.0 FO: 0x0011CC70 | RVA: 0x0011D870 | VA: 0x0051D870 | code: same
// called by: em35NextRtnSetUpper, em35NextRtnSetUpper2
//======================================================================
int __usercall em35BeamSideStepCk@<eax>(cEm35 *a1@<edi>, char a2)
{
  float BeamDis; // [esp+10h] [ebp-4h]

  BeamDis = em35GetBeamDis(a1->beamNo_D56, &a1->pos_94.x, a1->ang_A0.y, a2);
  if ( BeamDis <= 12250000.0 )
  {
    if ( BeamDis <= 2250000.0 )
    {
      if ( em35BeamSideCk(a1->beamNo_D56, a1->ang_A0.y, a2) )
      {
        a1->r_no_3_FF = a2;
        *(_WORD *)&a1->r_no_0_FC = 0x1801;
        a1->r_no_2_FE = 0;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      a1->r_no_3_FF = a2;
      *(_WORD *)&a1->r_no_0_FC = 0x1601;
      a1->r_no_2_FE = 0;
      return 1;
    }
  }
  else
  {
    a1->r_no_3_FF = a2;
    *(_WORD *)&a1->r_no_0_FC = 0x1701;
    a1->r_no_2_FE = 0;
    return 1;
  }
}

//======================================================================
// cEm35::cEm35
// FO: 0x0011CCC0 | RVA: 0x0011D8C0 | VA: 0x0051D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0011CD80 | RVA: 0x0011D980 | VA: 0x0051D980 | code: same
// called by: nobody found
//======================================================================
cEm35 *__thiscall cEm35::cEm35(cEm35 *this)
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
//======================================================================
void __thiscall cEm35::cEm35_dtor_0(cEm35 *this)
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
//======================================================================
cEm35 *__thiscall cEm35::cEm35_dtor(cEm35 *this, int a2)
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
void __cdecl em35_R1_LongAtk(cEm35 *a1)
{
  double v1; // st7
  GLOBAL_WK *v3; // eax
  float actionFuncParam; // [esp+18h] [ebp+8h]

  v1 = 0.0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->field_D54 = 0;
    a1->deltaTimeRelated_C60 = 450.0;
    v3 = pG;
    a1->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
    a1->deltaTimeRelated_414 = 60.0;
    a1->deltaTimeRelated_414 = 1.0 - v3->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < a1->deltaTimeRelated_414 )
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
    a1->flags_408 |= 0x80u;
  }
  if ( v1 < a1->deltaTimeRelated_40C )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    actionFuncParam = Muku(&a1->pos_94, &a1->field_A78, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
    a1->ang_A0.y = actionFuncParam;
    a1->ang_A0.y = LIMIT_ANGLE(actionFuncParam);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
    && a1->field_A48 < 1.570796370506287
    && a1->l_pl_378 < 64000000.0 )
  {
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      em35DashEscapeAction,
      (int)a1,
      ACTCTR_WEP_SET_IGNORE,
      DISP_L_R,
      DISP_0x12,
      ACT_FUNC_NORMAL,
      0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x12u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
    {
      a1->field_C5C = 90.0;
      a1->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
    else if ( a1->field_A58 <= 2.0943952 || a1->l_pl_378 >= 6250000.0 )
    {
      if ( a1->field_A58 <= 1.0471976 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em35AtkCk(a1, 2, 0x11);
    em35AtkCk(a1, 2, 0x12);
    em35AtkCk(a1, 2, 0x13);
    em35AtkCk(a1, 2, 0x14);
    em35AtkCk(a1, 2, 0x2C);
    em35AtkCk(a1, 2, 0x2D);
    em35AtkCk(a1, 2, 0x2E);
    em35AtkCk(a1, 2, 0x2F);
    em35AtkCk(a1, 2, 0x17);
    em35AtkCk(a1, 2, 0x18);
    em35AtkCk(a1, 2, 0x19);
    em35AtkCk(a1, 2, 0x1A);
    em35AtkCk(a1, 2, 0x26);
    em35AtkCk(a1, 2, 0x27);
    em35AtkCk(a1, 2, 0x28);
    em35AtkCk(a1, 2, 0x29);
  }
}

//======================================================================
// em35_R1_Critical
// FO: 0x0011D150 | RVA: 0x0011DD50 | VA: 0x0051DD50 | address: VERIFIED
// 1.1.0 FO: 0x0011D210 | RVA: 0x0011DE10 | VA: 0x0051DE10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_Critical(cEm35 *a1)
{
  double v2; // st7
  bool v3; // c0
  GLOBAL_WK *v4; // eax
  float a1a; // [esp+1Ch] [ebp+8h]
  float actionFuncParamb; // [esp+1Ch] [ebp+8h]
  float actionFuncParamc; // [esp+1Ch] [ebp+8h]
  float actionFuncParamd; // [esp+1Ch] [ebp+8h]
  float actionFuncParame; // [esp+1Ch] [ebp+8h]
  float actionFuncParamf; // [esp+1Ch] [ebp+8h]

  v2 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 40.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 40.0;
      a1->field_D54 = 0;
      a1->deltaTimeRelated_C60 = 450.0;
      a1->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
      ++a1->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v3 = v2 < a1->deltaTimeRelated_40C;
      a1->flags_408 |= 0x80u;
      if ( v3 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y + 0.05235987901687622;
        actionFuncParamb = LIMIT_ANGLE(a1a);
        actionFuncParamc = Muku2(a1->ang_A0.y, actionFuncParamb, 0.098174773) + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParamc;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
      }
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->field_D54 = 0;
      a1->deltaTimeRelated_C60 = 450.0;
      v4 = pG;
      a1->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
      a1->deltaTimeRelated_414 = 60.0;
      a1->deltaTimeRelated_414 = 1.0 - v4->deltaTime_70 + 60.0;
      ++a1->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_8;
    case 3u:
LABEL_8:
      if ( v2 < a1->deltaTimeRelated_414 )
      {
        a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
        a1->flags_408 |= 0x80u;
      }
      if ( v2 < a1->deltaTimeRelated_40C )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        actionFuncParamd = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927)
                         + a1->ang_A0.y
                         + 0.05235987901687622;
        actionFuncParame = LIMIT_ANGLE(actionFuncParamd);
        actionFuncParamf = Muku2(a1->ang_A0.y, actionFuncParame, 0.098174773) + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParamf;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamf);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em35DashEscapeAction,
          (int)a1,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      if ( MotionMove(a1, 0) )
      {
        GameAddPoint(LVADD_ESCAPEATTACK);
        if ( a1->field_D54 )
        {
          a1->field_C5C = 90.0;
          a1->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
          *(_DWORD *)&a1->r_no_0_FC = 1;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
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
//======================================================================
void __usercall em35NextRtnSetUpper(cEm35 *a1@<eax>)
{
  cPlayer *v1; // ecx
  uint8_t beamNo_D56; // cl
  double v4; // st7
  int v5; // eax
  float v6; // [esp+8h] [ebp-4h]

  v1 = pPL;
  v6 = a1->pos_94.y - pPL->pos_94.y;
  if ( v6 < 0.0 )
    v6 = -v6;
  if ( a1->pos_94.y + 1000.0 < pPL->pos_94.y )
  {
    if ( em35BeamFrontUpCk(a1->beamNo_D56, a1) && (Rnd() & 1) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1101;
      return;
    }
    if ( a1->l_pl_378 < 100000000.0 )
    {
      beamNo_D56 = a1->beamNo_D56;
      if ( beamNo_D56 != 0xFF && a1->pos_94.y <= -6000.0 && byte_7F717A[0x24 * beamNo_D56] != (char)0xFF )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1901;
        return;
      }
    }
    v1 = pPL;
  }
  if ( a1->pos_94.y - 1000.0 > v1->pos_94.y )
  {
    if ( em35BeamFrontDownCk(a1->beamNo_D56, a1) && (Rnd() & 1) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      return;
    }
    if ( a1->l_pl_378 < 25000000.0 && em35BeamDownCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
      return;
    }
  }
  if ( em35LockCk(a1) && (Rnd() & 1) != 0 && a1->beamNo_D56 != 0xFF && (Rnd() & 1) != 0 )
  {
    if ( em35BeamUpCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1901;
      return;
    }
    if ( em35BeamDownCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
      return;
    }
  }
  if ( a1->l_pl_378 >= 30250000.0 || v6 >= 500.0 )
    goto LABEL_45;
  if ( a1->l_pl_378 < 2250000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1B01;
    return;
  }
  v4 = 9000000.0;
  if ( a1->l_pl_378 < 9000000.0 && a1->field_A48 < 0.2617994 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
    return;
  }
  if ( a1->l_pl_378 < 9000000.0 && a1->field_A48 < 1.0471976 )
  {
    if ( (Rnd() & 1) != 0 )
    {
LABEL_42:
      *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
      return;
    }
    v4 = 9000000.0;
  }
  if ( v4 > a1->l_pl_378 && a1->field_A48 > 2.0943952 && (Rnd() & 1) != 0 )
    goto LABEL_42;
  if ( a1->field_A48 >= 0.9599311153093975 )
  {
LABEL_45:
    if ( a1->field_A48 <= 1.570796370506287 )
    {
      if ( a1->field_A48 <= 0.7853981852531433
        || (a1->field_A44 >= 0.0 ? (v5 = em35BeamSideStepCk(a1, 0)) : (v5 = em35BeamSideStepCk(a1, 1)), !v5) )
      {
        if ( em35BeamFrontUpCk(a1->beamNo_D56, a1) && (Rnd() & 1) != 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1101;
        }
        else if ( em35BeamFrontDownCk(a1->beamNo_D56, a1) && (Rnd() & 1) != 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1201;
        }
        else if ( (Rnd() & 1) != 0
               && pG->dynamicDifficultyLevel_4F98 >= 2u
               && em35BeamFrontDobuleCk(a1, a1->beamNo_D56) )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1301;
        }
        else if ( em35BeamFrontCk(a1, a1->beamNo_D56) )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1001;
        }
        else if ( !em35BeamSideStepCk(a1, 1) && !em35BeamSideStepCk(a1, 0) )
        {
          if ( a1->field_A44 >= 0.0 )
            *(_DWORD *)&a1->r_no_0_FC = 0x1601;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x1001601;
        }
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
  }
}

//======================================================================
// em35NextRtnSetUpper2
// FO: 0x0011DB40 | RVA: 0x0011E740 | VA: 0x0051E740 | address: VERIFIED
// 1.1.0 FO: 0x0011DC00 | RVA: 0x0011E800 | VA: 0x0051E800 | code: same
// called by: em35_R1_U_Atk, em35_R1_U_AtkSpear, em35_R1_U_HandAtk, em35_R1_U_Jump, em35_R1_U_StepDown, em35_R1_U_Upper
//======================================================================
int __usercall em35NextRtnSetUpper2@<eax>(cEm35 *a1@<eax>)
{
  int result; // eax
  uint8_t beamNo_D56; // cl

  result = em35BeamBackCk(a1, a1->beamNo_D56);
  if ( result )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1001401;
    return result;
  }
  beamNo_D56 = a1->beamNo_D56;
  if ( beamNo_D56 == 0xFF )
    goto LABEL_10;
  if ( a1->pos_94.y <= -6000.0 )
  {
    result = 9 * beamNo_D56;
    if ( byte_7F717A[0x24 * beamNo_D56] != (char)0xFF )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1901;
      return result;
    }
  }
  if ( a1->pos_94.y < -6000.0 || (result = 9 * beamNo_D56, byte_7F717B[0x24 * beamNo_D56] == (char)0xFF) )
  {
LABEL_10:
    result = em35BeamFrontCk(a1, beamNo_D56);
    if ( result )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
    }
    else
    {
      if ( 0.01745329300562541 * 0.0 >= a1->field_A44 )
        result = em35BeamSideStepCk(a1, 0);
      else
        result = em35BeamSideStepCk(a1, 1);
      if ( !result )
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
  }
  return result;
}
// 11E865: conditional instruction was optimized away because cl.1!=FF

//======================================================================
// cEm35::cEm35_0
// FO: 0x0011DC70 | RVA: 0x0011E870 | VA: 0x0051E870 | address: VERIFIED
// 1.1.0 FO: 0x0011DD30 | RVA: 0x0011E930 | VA: 0x0051E930 | code: same
// called by: nobody found
//======================================================================
cEm35 *__stdcall cEm35::cEm35_0(cEm35 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm35::`vftable';
  return a1;
}

//======================================================================
// Em35Init
// FO: 0x0011DCA0 | RVA: 0x0011E8A0 | VA: 0x0051E8A0 | address: VERIFIED
// 1.1.0 FO: 0x0011DD60 | RVA: 0x0011E960 | VA: 0x0051E960 | code: same
// address taken by: prologEm35
//======================================================================
cEm35 *__cdecl Em35Init(cEm35 *a1)
{
  cEm35 *result; // eax

  if ( a1 )
  {
    result = (cEm35 *)cEm::cEm(a1);
    a1->__vftable = &cEm35::`vftable';
  }
  return result;
}

//======================================================================
// em35_R1_U_Divide
// FO: 0x0011DCD0 | RVA: 0x0011E8D0 | VA: 0x0051E8D0 | address: VERIFIED
// 1.1.0 FO: 0x0011DD90 | RVA: 0x0011E990 | VA: 0x0051E990 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_Divide(cEm35 *a1)
{
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x1F )
      {
        a1->ang_A0.y = 3.1415927;
        a1->pos_94.x = 36500.0;
        a1->pos_94.y = -8000.0;
        a1->pos_94.z = -57970.0;
        RotMatrix(a1->mat_C, &a1->ang_A0);
        TransMatrix(a1->mat_C, &a1->pos_94);
        src.x = 267.97;
        src.y = 0.0;
        src.z = -96.050003;
        PSMTXMultVec(a1->mat_C, &src, &a1->pos_94);
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x88)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      a1->flags_408 |= 0x40u;
      if ( MotionMove(a1, 0) )
        goto LABEL_7;
      return;
    case 2u:
      a1->deltaTimeRelated_40C = 90.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      a1->flags_408 |= 0x40u;
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
LABEL_7:
        ++a1->r_no_2_FE;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x89)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 5u:
LABEL_12:
      a1->flags_408 |= 0x40u;
      if ( MotionMove(a1, 0) )
      {
        a1->flags_408 &= ~0x40u;
        a1->be_flag_4 |= 0x200000u;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 4u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_D58, a1, 0);
        em35NextRtnSetUpper(a1);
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
void __cdecl em35_R1_U_Wait(cEm35 *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // ecx

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v1 )
      v3 = pFile_380[0x49];
    else
      v3 = pFile_380[0x48];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v3), 0, 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( (Rnd() & 3) != 0 || a1->l_pl_378 <= 25000000.0 || !em35BeamDownCk(a1) )
    {
      if ( (Rnd() & 3) != 0 || a1->l_pl_378 <= 25000000.0 || !em35BeamUpCk(a1) )
        em35NextRtnSetUpper(a1);
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x1901;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
    }
  }
}

//======================================================================
// em35_R1_U_Jump
// FO: 0x0011E0F0 | RVA: 0x0011ECF0 | VA: 0x0051ECF0 | address: VERIFIED
// 1.1.0 FO: 0x0011E1B0 | RVA: 0x0011EDB0 | VA: 0x0051EDB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_Jump(cEm35 *a1)
{
  double v2; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v8; // eax
  float *p_y; // ebx
  cParts *v10; // eax
  Vec *v11; // ebx
  int v12; // eax
  float *v13; // ebx
  cParts *v14; // eax
  Vec *v15; // ebx
  int v16; // eax
  float *v17; // ebx
  cParts *v18; // eax
  Vec *v19; // ebx
  int v20; // eax
  float *v21; // ebx
  float start_seq_frame; // [esp+8h] [ebp-14h]
  char v23; // [esp+14h] [ebp-8h]
  Vec *v24; // [esp+14h] [ebp-8h]
  char v25; // [esp+14h] [ebp-8h]
  Vec *v26; // [esp+14h] [ebp-8h]
  Vec *v27; // [esp+18h] [ebp-4h]
  char v28; // [esp+18h] [ebp-4h]
  Vec *v29; // [esp+18h] [ebp-4h]
  char v30; // [esp+18h] [ebp-4h]
  float actionFuncParam; // [esp+24h] [ebp+8h]
  float actionFuncParama; // [esp+24h] [ebp+8h]
  float actionFuncParamb; // [esp+24h] [ebp+8h]
  float actionFuncParamc; // [esp+24h] [ebp+8h]
  float actionFuncParamd; // [esp+24h] [ebp+8h]
  float actionFuncParame; // [esp+24h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_17;
  }
  actionFuncParam = a1->pos_94.y - pPL->pos_94.y;
  v2 = actionFuncParam;
  if ( actionFuncParam < 0.0 )
  {
    actionFuncParama = -v2;
    v2 = actionFuncParama;
  }
  if ( a1->field_A48 >= 0.52359879
    || a1->l_pl_378 >= 49000000.0
    || v2 >= 500.0
    || (Rnd() & 1) == 0
    || pG->dynamicDifficultyLevel_4F98 < 2u )
  {
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x4E];
    v4 = pFile_380[0x4F];
    start_seq_frame = 0.0;
    goto LABEL_15;
  }
  start_seq_frame = 0.0;
  pFile_380 = a1->pFile_380;
  if ( a1->field_A44 >= 0.0 )
  {
    v4 = pFile_380[0x71];
    v5 = pFile_380[0x70];
LABEL_15:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v5),
      (uint16_t *)((char *)pFile_380 + v4),
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    a1->r_no_3_FF = 0;
    goto LABEL_16;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x70]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x71]),
    3u,
    (MOTION_FLAGS_mb)0x41u,
    start_seq_frame,
    0);
  a1->r_no_3_FF = 1;
LABEL_16:
  *(_WORD *)&a1->field_D54 = 0;
  ++a1->r_no_2_FE;
LABEL_17:
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 )
      em35NextRtnSetUpper2(a1);
    else
      em35NextRtnSetUpper(a1);
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( a1->r_no_3_FF )
      {
        if ( !a1->field_D54 )
        {
          PartsPtr = cModel::getPartsPtr(a1, 8);
          p_world_70 = &PartsPtr->world_70;
          v27 = &PartsPtr->world_70;
          v8 = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
          v23 = v8;
          if ( v8 )
          {
            if ( (v8 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
              p_y = &pPL->ang_A0.y;
              actionFuncParamb = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
              *p_y = actionFuncParamb;
              pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              p_world_70 = v27;
              LOBYTE(v8) = v23;
            }
            if ( (v8 & 2) != 0 )
            {
              EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v10 = cModel::getPartsPtr(a1, 9);
            v11 = &v10->world_70;
            v24 = &v10->world_70;
            v12 = EmAtkHitCk(stru_7F7678, &v10->world_70, &v10->world_old_7C, 0);
            v28 = v12;
            if ( v12 )
            {
              if ( (v12 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v11, 1u, 0x2Cu, 0x14u);
                v13 = &pPL->ang_A0.y;
                actionFuncParamc = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v13;
                *v13 = actionFuncParamc;
                pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                v11 = v24;
                LOBYTE(v12) = v28;
              }
              if ( (v12 & 2) != 0 )
              {
                EmSubBloodSet(a1, v11, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !a1->field_D54 )
            {
              v14 = cModel::getPartsPtr(a1, 0xA);
              v15 = &v14->world_70;
              v29 = &v14->world_70;
              v16 = EmAtkHitCk(stru_7F7678, &v14->world_70, &v14->world_old_7C, 0);
              v25 = v16;
              if ( v16 )
              {
                if ( (v16 & 1) != 0 )
                {
                  a1->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                  EmPlBloodSet2(a1, v15, 1u, 0x2Cu, 0x14u);
                  v17 = &pPL->ang_A0.y;
                  actionFuncParamd = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v17;
                  *v17 = actionFuncParamd;
                  pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                  LOBYTE(v16) = v25;
                  v15 = v29;
                }
                if ( (v16 & 2) != 0 )
                {
                  EmSubBloodSet(a1, v15, 1u, 0xFFu, 0xFFu);
                  a1->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !a1->field_D54 )
              {
                v18 = cModel::getPartsPtr(a1, 0x1F);
                v19 = &v18->world_70;
                v26 = &v18->world_70;
                v20 = EmAtkHitCk(stru_7F7678, &v18->world_70, &v18->world_old_7C, 0);
                v30 = v20;
                if ( v20 )
                {
                  if ( (v20 & 1) != 0 )
                  {
                    a1->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                    EmPlBloodSet2(a1, v19, 1u, 0x2Cu, 0x14u);
                    v21 = &pPL->ang_A0.y;
                    actionFuncParame = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v21;
                    *v21 = actionFuncParame;
                    pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParame);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                    v19 = v26;
                    LOBYTE(v20) = v30;
                  }
                  if ( (v20 & 2) != 0 )
                  {
                    EmSubBloodSet(a1, v19, 1u, 0xFFu, 0xFFu);
                    a1->field_D54 = 1;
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
        em35AtkCk(a1, 9, 0xE);
        em35AtkCk(a1, 9, 0xF);
        em35AtkCk(a1, 9, 0x10);
        em35AtkCk(a1, 9, 0x22);
      }
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && a1->field_A48 < 1.570796370506287
      && a1->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)a1,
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
void __cdecl em35_R1_U_JumpUp(cEm35 *a1)
{
  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7D)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_JumpDown
// FO: 0x0011EA90 | RVA: 0x0011F690 | VA: 0x0051F690 | address: VERIFIED
// 1.1.0 FO: 0x0011EB50 | RVA: 0x0011F750 | VA: 0x0051F750 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_JumpDown(cEm35 *a1)
{
  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7E)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_DoubleJump
// FO: 0x0011EB20 | RVA: 0x0011F720 | VA: 0x0051F720 | address: VERIFIED
// 1.1.0 FO: 0x0011EBE0 | RVA: 0x0011F7E0 | VA: 0x0051F7E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_DoubleJump(cEm35 *a1)
{
  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x80)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x81)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_Turn180
// FO: 0x0011EBB0 | RVA: 0x0011F7B0 | VA: 0x0051F7B0 | address: VERIFIED
// 1.1.0 FO: 0x0011EC70 | RVA: 0x0011F870 | VA: 0x0051F870 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_Turn180(cEm35 *a1)
{
  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5B)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_Step
// FO: 0x0011EC40 | RVA: 0x0011F840 | VA: 0x0051F840 | address: VERIFIED
// 1.1.0 FO: 0x0011ED00 | RVA: 0x0011F900 | VA: 0x0051F900 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_Step(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v2; // edx
  uint16_t *v3; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x52]);
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x53]);
    if ( a1->r_no_3_FF )
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_BigStep
// FO: 0x0011ECE0 | RVA: 0x0011F8E0 | VA: 0x0051F8E0 | address: VERIFIED
// 1.1.0 FO: 0x0011EDA0 | RVA: 0x0011F9A0 | VA: 0x0051F9A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_BigStep(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v2; // edx
  uint16_t *v3; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x54]);
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x55]);
    if ( a1->r_no_3_FF )
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_OverStep
// FO: 0x0011ED80 | RVA: 0x0011F980 | VA: 0x0051F980 | address: VERIFIED
// 1.1.0 FO: 0x0011EE40 | RVA: 0x0011FA40 | VA: 0x0051FA40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_OverStep(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v2; // edx
  uint16_t *v3; // ecx
  double v4; // st7
  float start_seq_frame; // [esp+0h] [ebp-24h]
  float BeamDis; // [esp+10h] [ebp-14h]
  float v7; // [esp+10h] [ebp-14h]
  float v8; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x60]);
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x61]);
    if ( a1->r_no_3_FF )
    {
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      BeamDis = em35GetBeamDis(a1->beamNo_D56, &a1->pos_94.x, a1->ang_A0.y, 1);
      v4 = -(SQRTF(BeamDis) - 1500.0);
    }
    else
    {
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      v7 = em35GetBeamDis(a1->beamNo_D56, &a1->pos_94.x, a1->ang_A0.y, 0);
      v4 = SQRTF(v7) - 1500.0;
    }
    v8 = v4;
    a1->field_420.x = v8;
    a1->field_420.y = 0.0;
    a1->field_420.z = 0.0;
    PSMTXMultVecSR(a1->mat_C, &a1->field_420, &a1->field_420);
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_420, &b, 0.1);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  PSVECSubtract(&a1->field_420, &b, &a1->field_420);
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_StepUp
// FO: 0x0011EF70 | RVA: 0x0011FB70 | VA: 0x0051FB70 | address: VERIFIED
// 1.1.0 FO: 0x0011F030 | RVA: 0x0011FC30 | VA: 0x0051FC30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_StepUp(cEm35 *a1)
{
  a1->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x56)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em35NextRtnSetUpper(a1);
}

//======================================================================
// em35_R1_U_StepDown
// FO: 0x0011F000 | RVA: 0x0011FC00 | VA: 0x0051FC00 | address: VERIFIED
// 1.1.0 FO: 0x0011F0C0 | RVA: 0x0011FCC0 | VA: 0x0051FCC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em35_R1_U_StepDown(cEm35 *a1)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v4; // eax
  float *p_y; // ebx
  cParts *v6; // eax
  Vec *v7; // ebx
  int v8; // eax
  float *v9; // ebx
  cParts *v10; // eax
  Vec *v11; // ebx
  int v12; // eax
  float *v13; // ebx
  cParts *v14; // eax
  Vec *v15; // ebx
  int v16; // eax
  float *v17; // ebx
  cParts *v18; // eax
  Vec *v19; // ebx
  int v20; // eax
  float *v21; // ebx
  cParts *v22; // eax
  Vec *v23; // ebx
  int v24; // eax
  float *v25; // ebx
  cParts *v26; // eax
  Vec *v27; // ebx
  int v28; // eax
  float *v29; // ebx
  cParts *v30; // eax
  Vec *v31; // ebx
  int v32; // eax
  float *v33; // ebx
  cParts *v34; // eax
  Vec *v35; // ebx
  int v36; // eax
  float *v37; // ebx
  char v38; // [esp+14h] [ebp-8h]
  Vec *v39; // [esp+14h] [ebp-8h]
  Vec *v40; // [esp+14h] [ebp-8h]
  Vec *v41; // [esp+14h] [ebp-8h]
  Vec *v42; // [esp+14h] [ebp-8h]
  Vec *v43; // [esp+14h] [ebp-8h]
  Vec *v44; // [esp+14h] [ebp-8h]
  Vec *v45; // [esp+14h] [ebp-8h]
  char v46; // [esp+14h] [ebp-8h]
  Vec *v47; // [esp+18h] [ebp-4h]
  char v48; // [esp+18h] [ebp-4h]
  char v49; // [esp+18h] [ebp-4h]
  char v50; // [esp+18h] [ebp-4h]
  char v51; // [esp+18h] [ebp-4h]
  char v52; // [esp+18h] [ebp-4h]
  char v53; // [esp+18h] [ebp-4h]
  char v54; // [esp+18h] [ebp-4h]
  Vec *v55; // [esp+18h] [ebp-4h]
  float actionFuncParam; // [esp+24h] [ebp+8h]
  float actionFuncParama; // [esp+24h] [ebp+8h]
  float actionFuncParamb; // [esp+24h] [ebp+8h]
  float actionFuncParamc; // [esp+24h] [ebp+8h]
  float actionFuncParamd; // [esp+24h] [ebp+8h]
  float actionFuncParame; // [esp+24h] [ebp+8h]
  float actionFuncParamf; // [esp+24h] [ebp+8h]
  float actionFuncParamg; // [esp+24h] [ebp+8h]
  float actionFuncParamh; // [esp+24h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( a1->field_A48 >= 1.570796370506287 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x63)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else if ( a1->l_pl_378 >= 9000000.0 || a1->field_A48 >= 1.0471976 || pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x58)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x59)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x72)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    *(_WORD *)&a1->field_D54 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 )
      em35NextRtnSetUpper2(a1);
    else
      em35NextRtnSetUpper(a1);
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !a1->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 8);
      p_world_70 = &PartsPtr->world_70;
      v47 = &PartsPtr->world_70;
      v4 = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v38 = v4;
      if ( v4 )
      {
        if ( (v4 & 1) != 0 )
        {
          a1->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
          p_y = &pPL->ang_A0.y;
          actionFuncParam = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
          *p_y = actionFuncParam;
          pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParam);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
          p_world_70 = v47;
          LOBYTE(v4) = v38;
        }
        if ( (v4 & 2) != 0 )
        {
          EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !a1->field_D54 )
      {
        v6 = cModel::getPartsPtr(a1, 9);
        v7 = &v6->world_70;
        v39 = &v6->world_70;
        v8 = EmAtkHitCk(stru_7F7678, &v6->world_70, &v6->world_old_7C, 0);
        v48 = v8;
        if ( v8 )
        {
          if ( (v8 & 1) != 0 )
          {
            a1->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, v7, 1u, 0x2Cu, 0x14u);
            v9 = &pPL->ang_A0.y;
            actionFuncParama = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v9;
            *v9 = actionFuncParama;
            pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            v7 = v39;
            LOBYTE(v8) = v48;
          }
          if ( (v8 & 2) != 0 )
          {
            EmSubBloodSet(a1, v7, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !a1->field_D54 )
        {
          v10 = cModel::getPartsPtr(a1, 0xA);
          v11 = &v10->world_70;
          v40 = &v10->world_70;
          v12 = EmAtkHitCk(stru_7F7678, &v10->world_70, &v10->world_old_7C, 0);
          v49 = v12;
          if ( v12 )
          {
            if ( (v12 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, v11, 1u, 0x2Cu, 0x14u);
              v13 = &pPL->ang_A0.y;
              actionFuncParamb = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v13;
              *v13 = actionFuncParamb;
              pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              v11 = v40;
              LOBYTE(v12) = v49;
            }
            if ( (v12 & 2) != 0 )
            {
              EmSubBloodSet(a1, v11, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v14 = cModel::getPartsPtr(a1, 0x1F);
            v15 = &v14->world_70;
            v41 = &v14->world_70;
            v16 = EmAtkHitCk(stru_7F7678, &v14->world_70, &v14->world_old_7C, 0);
            v50 = v16;
            if ( v16 )
            {
              if ( (v16 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v15, 1u, 0x2Cu, 0x14u);
                v17 = &pPL->ang_A0.y;
                actionFuncParamc = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v17;
                *v17 = actionFuncParamc;
                pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                v15 = v41;
                LOBYTE(v16) = v50;
              }
              if ( (v16 & 2) != 0 )
              {
                EmSubBloodSet(a1, v15, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !a1->field_D54 )
            {
              v18 = cModel::getPartsPtr(a1, 0x2B);
              v19 = &v18->world_70;
              v42 = &v18->world_70;
              v20 = EmAtkHitCk(stru_7F7678, &v18->world_70, &v18->world_old_7C, 0);
              v51 = v20;
              if ( v20 )
              {
                if ( (v20 & 1) != 0 )
                {
                  a1->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                  EmPlBloodSet2(a1, v19, 1u, 0x2Cu, 0x14u);
                  v21 = &pPL->ang_A0.y;
                  actionFuncParamd = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v21;
                  *v21 = actionFuncParamd;
                  pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                  v19 = v42;
                  LOBYTE(v20) = v51;
                }
                if ( (v20 & 2) != 0 )
                {
                  EmSubBloodSet(a1, v19, 1u, 0xFFu, 0xFFu);
                  a1->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !a1->field_D54 )
              {
                v22 = cModel::getPartsPtr(a1, 0x2C);
                v23 = &v22->world_70;
                v43 = &v22->world_70;
                v24 = EmAtkHitCk(stru_7F7678, &v22->world_70, &v22->world_old_7C, 0);
                v52 = v24;
                if ( v24 )
                {
                  if ( (v24 & 1) != 0 )
                  {
                    a1->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                    EmPlBloodSet2(a1, v23, 1u, 0x2Cu, 0x14u);
                    v25 = &pPL->ang_A0.y;
                    actionFuncParame = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v25;
                    *v25 = actionFuncParame;
                    pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParame);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                    v23 = v43;
                    LOBYTE(v24) = v52;
                  }
                  if ( (v24 & 2) != 0 )
                  {
                    EmSubBloodSet(a1, v23, 1u, 0xFFu, 0xFFu);
                    a1->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !a1->field_D54 )
                {
                  v26 = cModel::getPartsPtr(a1, 0x2D);
                  v27 = &v26->world_70;
                  v44 = &v26->world_70;
                  v28 = EmAtkHitCk(stru_7F7678, &v26->world_70, &v26->world_old_7C, 0);
                  v53 = v28;
                  if ( v28 )
                  {
                    if ( (v28 & 1) != 0 )
                    {
                      a1->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                      EmPlBloodSet2(a1, v27, 1u, 0x2Cu, 0x14u);
                      v29 = &pPL->ang_A0.y;
                      actionFuncParamf = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v29;
                      *v29 = actionFuncParamf;
                      pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamf);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                      v27 = v44;
                      LOBYTE(v28) = v53;
                    }
                    if ( (v28 & 2) != 0 )
                    {
                      EmSubBloodSet(a1, v27, 1u, 0xFFu, 0xFFu);
                      a1->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !a1->field_D54 )
                  {
                    v30 = cModel::getPartsPtr(a1, 0x2E);
                    v31 = &v30->world_70;
                    v45 = &v30->world_70;
                    v32 = EmAtkHitCk(stru_7F7678, &v30->world_70, &v30->world_old_7C, 0);
                    v54 = v32;
                    if ( v32 )
                    {
                      if ( (v32 & 1) != 0 )
                      {
                        a1->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                        EmPlBloodSet2(a1, v31, 1u, 0x2Cu, 0x14u);
                        v33 = &pPL->ang_A0.y;
                        actionFuncParamg = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v33;
                        *v33 = actionFuncParamg;
                        pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamg);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                        v31 = v45;
                        LOBYTE(v32) = v54;
                      }
                      if ( (v32 & 2) != 0 )
                      {
                        EmSubBloodSet(a1, v31, 1u, 0xFFu, 0xFFu);
                        a1->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                    if ( !a1->field_D54 )
                    {
                      v34 = cModel::getPartsPtr(a1, 0x2F);
                      v35 = &v34->world_70;
                      v55 = &v34->world_70;
                      v36 = EmAtkHitCk(stru_7F7678, &v34->world_70, &v34->world_old_7C, 0);
                      v46 = v36;
                      if ( v36 )
                      {
                        if ( (v36 & 1) != 0 )
                        {
                          a1->field_D54 = 1;
                          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                          EmPlBloodSet2(a1, v35, 1u, 0x2Cu, 0x14u);
                          v37 = &pPL->ang_A0.y;
                          actionFuncParamh = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v37;
                          *v37 = actionFuncParamh;
                          pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamh);
                          PlSetDamage(8, 0, 0);
                          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                          LOBYTE(v36) = v46;
                          v35 = v55;
                        }
                        if ( (v36 & 2) != 0 )
                        {
                          EmSubBloodSet(a1, v35, 1u, 0xFFu, 0xFFu);
                          a1->field_D54 = 1;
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
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && a1->l_pl_378 < 9000000.0 )
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)a1,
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
void __cdecl em35_R1_U_HandAtk(cEm35 *a1)
{
  MOTION_FLAGS_mb v2; // di
  _DWORD *pFile_380; // edx
  int v4; // eax
  int v5; // ecx
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v8; // eax
  float *p_y; // ebx
  cParts *v10; // eax
  Vec *v11; // ebx
  int v12; // eax
  float *v13; // ebx
  cParts *v14; // eax
  Vec *v15; // ebx
  int v16; // eax
  float *v17; // ebx
  cParts *v18; // eax
  Vec *v19; // ebx
  int v20; // eax
  float *v21; // ebx
  char v22; // [esp+14h] [ebp-8h]
  Vec *v23; // [esp+14h] [ebp-8h]
  char v24; // [esp+14h] [ebp-8h]
  char v25; // [esp+14h] [ebp-8h]
  Vec *v26; // [esp+18h] [ebp-4h]
  char v27; // [esp+18h] [ebp-4h]
  Vec *v28; // [esp+18h] [ebp-4h]
  Vec *v29; // [esp+18h] [ebp-4h]
  float pEm; // [esp+24h] [ebp+8h]
  float pEma; // [esp+24h] [ebp+8h]
  float pEmb; // [esp+24h] [ebp+8h]
  float pEmc; // [esp+24h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( a1->field_A44 >= 0.0 )
    {
      a1->r_no_3_FF = 0;
      v2 = 1;
    }
    else
    {
      a1->r_no_3_FF = 1;
      v2 = 0x41;
    }
    pFile_380 = a1->pFile_380;
    if ( a1->field_A48 >= 1.570796370506287 )
    {
      v4 = pFile_380[0x64];
      v5 = pFile_380[0x65];
    }
    else
    {
      v4 = pFile_380[0x66];
      v5 = pFile_380[0x67];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      (uint16_t *)((char *)pFile_380 + v5),
      3u,
      v2,
      0.0,
      0);
    a1->field_D54 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
      em35NextRtnSetUpper2(a1);
    else
      em35NextRtnSetUpper(a1);
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->r_no_3_FF )
    {
      em35AtkCk(a1, 9, 0xE);
      em35AtkCk(a1, 9, 0xF);
      em35AtkCk(a1, 9, 0x10);
      em35AtkCk(a1, 9, 0x22);
    }
    else if ( !a1->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 8);
      p_world_70 = &PartsPtr->world_70;
      v26 = &PartsPtr->world_70;
      v8 = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v22 = v8;
      if ( v8 )
      {
        if ( (v8 & 1) != 0 )
        {
          a1->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
          p_y = &pPL->ang_A0.y;
          pEm = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
          *p_y = pEm;
          pPL->ang_A0.y = LIMIT_ANGLE(pEm);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
          p_world_70 = v26;
          LOBYTE(v8) = v22;
        }
        if ( (v8 & 2) != 0 )
        {
          EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !a1->field_D54 )
      {
        v10 = cModel::getPartsPtr(a1, 9);
        v11 = &v10->world_70;
        v23 = &v10->world_70;
        v12 = EmAtkHitCk(stru_7F7678, &v10->world_70, &v10->world_old_7C, 0);
        v27 = v12;
        if ( v12 )
        {
          if ( (v12 & 1) != 0 )
          {
            a1->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, v11, 1u, 0x2Cu, 0x14u);
            v13 = &pPL->ang_A0.y;
            pEma = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v13;
            *v13 = pEma;
            pPL->ang_A0.y = LIMIT_ANGLE(pEma);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            v11 = v23;
            LOBYTE(v12) = v27;
          }
          if ( (v12 & 2) != 0 )
          {
            EmSubBloodSet(a1, v11, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !a1->field_D54 )
        {
          v14 = cModel::getPartsPtr(a1, 0xA);
          v15 = &v14->world_70;
          v28 = &v14->world_70;
          v16 = EmAtkHitCk(stru_7F7678, &v14->world_70, &v14->world_old_7C, 0);
          v24 = v16;
          if ( v16 )
          {
            if ( (v16 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, v15, 1u, 0x2Cu, 0x14u);
              v17 = &pPL->ang_A0.y;
              pEmb = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v17;
              *v17 = pEmb;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              LOBYTE(v16) = v24;
              v15 = v28;
            }
            if ( (v16 & 2) != 0 )
            {
              EmSubBloodSet(a1, v15, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v18 = cModel::getPartsPtr(a1, 0x1F);
            v19 = &v18->world_70;
            v29 = &v18->world_70;
            v20 = EmAtkHitCk(stru_7F7678, &v18->world_70, &v18->world_old_7C, 0);
            v25 = v20;
            if ( v20 )
            {
              if ( (v20 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v19, 1u, 0x2Cu, 0x14u);
                v21 = &pPL->ang_A0.y;
                pEmc = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v21;
                *v21 = pEmc;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                LOBYTE(v20) = v25;
                v19 = v29;
              }
              if ( (v20 & 2) != 0 )
              {
                EmSubBloodSet(a1, v19, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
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
void __cdecl em35_R1_U_Atk(cEm35 *a1)
{
  _DWORD *pFile_380; // ecx
  uint16_t *v3; // edx
  uint16_t *v4; // edi
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v7; // eax
  float *p_y; // ebx
  cParts *v9; // eax
  Vec *v10; // ebx
  int v11; // eax
  float *v12; // ebx
  cParts *v13; // eax
  Vec *v14; // ebx
  int v15; // eax
  float *v16; // ebx
  cParts *v17; // eax
  Vec *v18; // ebx
  int v19; // eax
  float *v20; // ebx
  cParts *v21; // eax
  Vec *v22; // ebx
  int v23; // eax
  float *v24; // ebx
  cParts *v25; // eax
  Vec *v26; // ebx
  int v27; // eax
  float *v28; // ebx
  cParts *v29; // eax
  Vec *v30; // ebx
  int v31; // eax
  float *v32; // ebx
  cParts *v33; // eax
  Vec *v34; // ebx
  int v35; // eax
  float *v36; // ebx
  cParts *v37; // eax
  Vec *v38; // ebx
  int v39; // eax
  float *v40; // ebx
  float a4; // [esp+4h] [ebp-18h]
  char v42; // [esp+14h] [ebp-8h]
  Vec *v43; // [esp+14h] [ebp-8h]
  Vec *v44; // [esp+14h] [ebp-8h]
  Vec *v45; // [esp+14h] [ebp-8h]
  Vec *v46; // [esp+14h] [ebp-8h]
  Vec *v47; // [esp+14h] [ebp-8h]
  Vec *v48; // [esp+14h] [ebp-8h]
  Vec *v49; // [esp+14h] [ebp-8h]
  char v50; // [esp+14h] [ebp-8h]
  Vec *v51; // [esp+18h] [ebp-4h]
  char v52; // [esp+18h] [ebp-4h]
  char v53; // [esp+18h] [ebp-4h]
  char v54; // [esp+18h] [ebp-4h]
  char v55; // [esp+18h] [ebp-4h]
  char v56; // [esp+18h] [ebp-4h]
  char v57; // [esp+18h] [ebp-4h]
  char v58; // [esp+18h] [ebp-4h]
  Vec *v59; // [esp+18h] [ebp-4h]
  float pEm; // [esp+24h] [ebp+8h]
  float pEma; // [esp+24h] [ebp+8h]
  float pEmb; // [esp+24h] [ebp+8h]
  float pEmc; // [esp+24h] [ebp+8h]
  float pEmd; // [esp+24h] [ebp+8h]
  float pEme; // [esp+24h] [ebp+8h]
  float pEmf; // [esp+24h] [ebp+8h]
  float pEmg; // [esp+24h] [ebp+8h]
  float pEmh; // [esp+24h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x68]);
    v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x69]);
    if ( a1->field_A48 > 1.570796370506287 )
    {
      v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x86]);
      v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x87]);
    }
    a1->r_no_3_FF = a1->field_A44 < 0.0;
    a4 = 0.0;
    if ( a1->r_no_3_FF )
      MotionSetCore(a1, &a1->Motion_1D8, v3, v4, 3u, (MOTION_FLAGS_mb)0x41u, a4, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v3, v4, 3u, (MOTION_FLAGS_mb)1u, a4, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->field_D54 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
      em35NextRtnSetUpper2(a1);
    else
      em35NextRtnSetUpper(a1);
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->r_no_3_FF )
    {
      em35AtkCk(a1, 9, 0xE);
      em35AtkCk(a1, 9, 0xF);
      em35AtkCk(a1, 9, 0x10);
      em35AtkCk(a1, 9, 0x22);
      em35AtkCk(a1, 9, 0x25);
      em35AtkCk(a1, 9, 0x26);
      em35AtkCk(a1, 9, 0x27);
      em35AtkCk(a1, 9, 0x28);
      em35AtkCk(a1, 9, 0x29);
    }
    else if ( !a1->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 8);
      p_world_70 = &PartsPtr->world_70;
      v51 = &PartsPtr->world_70;
      v7 = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v42 = v7;
      if ( v7 )
      {
        if ( (v7 & 1) != 0 )
        {
          a1->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x14u);
          p_y = &pPL->ang_A0.y;
          pEm = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
          *p_y = pEm;
          pPL->ang_A0.y = LIMIT_ANGLE(pEm);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
          p_world_70 = v51;
          LOBYTE(v7) = v42;
        }
        if ( (v7 & 2) != 0 )
        {
          EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !a1->field_D54 )
      {
        v9 = cModel::getPartsPtr(a1, 9);
        v10 = &v9->world_70;
        v43 = &v9->world_70;
        v11 = EmAtkHitCk(stru_7F7678, &v9->world_70, &v9->world_old_7C, 0);
        v52 = v11;
        if ( v11 )
        {
          if ( (v11 & 1) != 0 )
          {
            a1->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, v10, 1u, 0x2Cu, 0x14u);
            v12 = &pPL->ang_A0.y;
            pEma = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v12;
            *v12 = pEma;
            pPL->ang_A0.y = LIMIT_ANGLE(pEma);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            v10 = v43;
            LOBYTE(v11) = v52;
          }
          if ( (v11 & 2) != 0 )
          {
            EmSubBloodSet(a1, v10, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !a1->field_D54 )
        {
          v13 = cModel::getPartsPtr(a1, 0xA);
          v14 = &v13->world_70;
          v44 = &v13->world_70;
          v15 = EmAtkHitCk(stru_7F7678, &v13->world_70, &v13->world_old_7C, 0);
          v53 = v15;
          if ( v15 )
          {
            if ( (v15 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, v14, 1u, 0x2Cu, 0x14u);
              v16 = &pPL->ang_A0.y;
              pEmb = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v16;
              *v16 = pEmb;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              v14 = v44;
              LOBYTE(v15) = v53;
            }
            if ( (v15 & 2) != 0 )
            {
              EmSubBloodSet(a1, v14, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v17 = cModel::getPartsPtr(a1, 0x1F);
            v18 = &v17->world_70;
            v45 = &v17->world_70;
            v19 = EmAtkHitCk(stru_7F7678, &v17->world_70, &v17->world_old_7C, 0);
            v54 = v19;
            if ( v19 )
            {
              if ( (v19 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v18, 1u, 0x2Cu, 0x14u);
                v20 = &pPL->ang_A0.y;
                pEmc = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v20;
                *v20 = pEmc;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                v18 = v45;
                LOBYTE(v19) = v54;
              }
              if ( (v19 & 2) != 0 )
              {
                EmSubBloodSet(a1, v18, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !a1->field_D54 )
            {
              v21 = cModel::getPartsPtr(a1, 0x2B);
              v22 = &v21->world_70;
              v46 = &v21->world_70;
              v23 = EmAtkHitCk(stru_7F7678, &v21->world_70, &v21->world_old_7C, 0);
              v55 = v23;
              if ( v23 )
              {
                if ( (v23 & 1) != 0 )
                {
                  a1->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                  EmPlBloodSet2(a1, v22, 1u, 0x2Cu, 0x14u);
                  v24 = &pPL->ang_A0.y;
                  pEmd = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v24;
                  *v24 = pEmd;
                  pPL->ang_A0.y = LIMIT_ANGLE(pEmd);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                  v22 = v46;
                  LOBYTE(v23) = v55;
                }
                if ( (v23 & 2) != 0 )
                {
                  EmSubBloodSet(a1, v22, 1u, 0xFFu, 0xFFu);
                  a1->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !a1->field_D54 )
              {
                v25 = cModel::getPartsPtr(a1, 0x2C);
                v26 = &v25->world_70;
                v47 = &v25->world_70;
                v27 = EmAtkHitCk(stru_7F7678, &v25->world_70, &v25->world_old_7C, 0);
                v56 = v27;
                if ( v27 )
                {
                  if ( (v27 & 1) != 0 )
                  {
                    a1->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                    EmPlBloodSet2(a1, v26, 1u, 0x2Cu, 0x14u);
                    v28 = &pPL->ang_A0.y;
                    pEme = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v28;
                    *v28 = pEme;
                    pPL->ang_A0.y = LIMIT_ANGLE(pEme);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                    v26 = v47;
                    LOBYTE(v27) = v56;
                  }
                  if ( (v27 & 2) != 0 )
                  {
                    EmSubBloodSet(a1, v26, 1u, 0xFFu, 0xFFu);
                    a1->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !a1->field_D54 )
                {
                  v29 = cModel::getPartsPtr(a1, 0x2D);
                  v30 = &v29->world_70;
                  v48 = &v29->world_70;
                  v31 = EmAtkHitCk(stru_7F7678, &v29->world_70, &v29->world_old_7C, 0);
                  v57 = v31;
                  if ( v31 )
                  {
                    if ( (v31 & 1) != 0 )
                    {
                      a1->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                      EmPlBloodSet2(a1, v30, 1u, 0x2Cu, 0x14u);
                      v32 = &pPL->ang_A0.y;
                      pEmf = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v32;
                      *v32 = pEmf;
                      pPL->ang_A0.y = LIMIT_ANGLE(pEmf);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                      v30 = v48;
                      LOBYTE(v31) = v57;
                    }
                    if ( (v31 & 2) != 0 )
                    {
                      EmSubBloodSet(a1, v30, 1u, 0xFFu, 0xFFu);
                      a1->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !a1->field_D54 )
                  {
                    v33 = cModel::getPartsPtr(a1, 0x2E);
                    v34 = &v33->world_70;
                    v49 = &v33->world_70;
                    v35 = EmAtkHitCk(stru_7F7678, &v33->world_70, &v33->world_old_7C, 0);
                    v58 = v35;
                    if ( v35 )
                    {
                      if ( (v35 & 1) != 0 )
                      {
                        a1->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                        EmPlBloodSet2(a1, v34, 1u, 0x2Cu, 0x14u);
                        v36 = &pPL->ang_A0.y;
                        pEmg = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v36;
                        *v36 = pEmg;
                        pPL->ang_A0.y = LIMIT_ANGLE(pEmg);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                        v34 = v49;
                        LOBYTE(v35) = v58;
                      }
                      if ( (v35 & 2) != 0 )
                      {
                        EmSubBloodSet(a1, v34, 1u, 0xFFu, 0xFFu);
                        a1->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                    if ( !a1->field_D54 )
                    {
                      v37 = cModel::getPartsPtr(a1, 0x2F);
                      v38 = &v37->world_70;
                      v59 = &v37->world_70;
                      v39 = EmAtkHitCk(stru_7F7678, &v37->world_70, &v37->world_old_7C, 0);
                      v50 = v39;
                      if ( v39 )
                      {
                        if ( (v39 & 1) != 0 )
                        {
                          a1->field_D54 = 1;
                          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                          EmPlBloodSet2(a1, v38, 1u, 0x2Cu, 0x14u);
                          v40 = &pPL->ang_A0.y;
                          pEmh = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v40;
                          *v40 = pEmh;
                          pPL->ang_A0.y = LIMIT_ANGLE(pEmh);
                          PlSetDamage(8, 0, 0);
                          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                          LOBYTE(v39) = v50;
                          v38 = v59;
                        }
                        if ( (v39 & 2) != 0 )
                        {
                          EmSubBloodSet(a1, v38, 1u, 0xFFu, 0xFFu);
                          a1->field_D54 = 1;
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
void __cdecl em35_R1_U_Upper(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v3; // ecx
  uint16_t *v4; // edx
  cParts *v5; // eax
  Vec *v6; // edi
  int v7; // eax
  double v8; // st7
  float *v9; // eax
  cParts *v10; // eax
  Vec *v11; // edi
  int v12; // eax
  double v13; // st7
  float *v14; // eax
  cParts *v15; // eax
  Vec *v16; // edi
  int v17; // eax
  double v18; // st7
  float *v19; // eax
  cParts *v20; // eax
  Vec *v21; // edi
  int v22; // eax
  double v23; // st7
  float *v24; // eax
  cParts *v25; // eax
  Vec *v26; // edi
  int v27; // eax
  double v28; // st7
  float *v29; // eax
  cParts *v30; // eax
  Vec *v31; // edi
  int v32; // eax
  double v33; // st7
  float *v34; // eax
  cParts *v35; // eax
  Vec *v36; // edi
  int v37; // eax
  double v38; // st7
  float *v39; // eax
  cParts *v40; // eax
  Vec *v41; // edi
  int v42; // eax
  double v43; // st7
  float *v44; // eax
  cParts *v45; // eax
  Vec *v46; // edi
  int v47; // eax
  double v48; // st7
  float *v49; // eax
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  int v52; // eax
  double v53; // st7
  float *v54; // eax
  cParts *v55; // eax
  Vec *v56; // edi
  int v57; // eax
  double v58; // st7
  float *v59; // eax
  cParts *v60; // eax
  Vec *v61; // edi
  int v62; // eax
  double v63; // st7
  float *v64; // eax
  cParts *v65; // eax
  Vec *v66; // edi
  int v67; // eax
  double v68; // st7
  float *v69; // eax
  cParts *v70; // eax
  Vec *v71; // edi
  int v72; // eax
  double v73; // st7
  float *v74; // eax
  cParts *v75; // eax
  Vec *v76; // edi
  int v77; // eax
  double v78; // st7
  float *v79; // eax
  cParts *v80; // eax
  Vec *v81; // edi
  int v82; // eax
  double v83; // st7
  float *v84; // eax
  cParts *v85; // eax
  Vec *v86; // edi
  int v87; // eax
  double v88; // st7
  float *v89; // eax
  cParts *v90; // eax
  int v91; // eax
  double v92; // st7
  float *v93; // eax
  float a4; // [esp+4h] [ebp-18h]
  char v95; // [esp+14h] [ebp-8h]
  Vec *v96; // [esp+14h] [ebp-8h]
  Vec *v97; // [esp+14h] [ebp-8h]
  Vec *v98; // [esp+14h] [ebp-8h]
  Vec *v99; // [esp+14h] [ebp-8h]
  Vec *v100; // [esp+14h] [ebp-8h]
  Vec *v101; // [esp+14h] [ebp-8h]
  Vec *v102; // [esp+14h] [ebp-8h]
  Vec *v103; // [esp+14h] [ebp-8h]
  Vec *v104; // [esp+14h] [ebp-8h]
  Vec *v105; // [esp+14h] [ebp-8h]
  Vec *v106; // [esp+14h] [ebp-8h]
  Vec *v107; // [esp+14h] [ebp-8h]
  Vec *v108; // [esp+14h] [ebp-8h]
  Vec *v109; // [esp+14h] [ebp-8h]
  Vec *v110; // [esp+14h] [ebp-8h]
  Vec *v111; // [esp+14h] [ebp-8h]
  Vec *v112; // [esp+14h] [ebp-8h]
  Vec *pPos; // [esp+18h] [ebp-4h]
  char pPosa; // [esp+18h] [ebp-4h]
  char pPosb; // [esp+18h] [ebp-4h]
  char pPosc; // [esp+18h] [ebp-4h]
  char pPosd; // [esp+18h] [ebp-4h]
  char pPose; // [esp+18h] [ebp-4h]
  char pPosf; // [esp+18h] [ebp-4h]
  char pPosg; // [esp+18h] [ebp-4h]
  char pPosh; // [esp+18h] [ebp-4h]
  char pPosi; // [esp+18h] [ebp-4h]
  char pPosj; // [esp+18h] [ebp-4h]
  char pPosk; // [esp+18h] [ebp-4h]
  char pPosl; // [esp+18h] [ebp-4h]
  char pPosm; // [esp+18h] [ebp-4h]
  char pPosn; // [esp+18h] [ebp-4h]
  char pPoso; // [esp+18h] [ebp-4h]
  char pPosp; // [esp+18h] [ebp-4h]
  float *pEm; // [esp+24h] [ebp+8h]
  float pEma; // [esp+24h] [ebp+8h]
  float *pEmb; // [esp+24h] [ebp+8h]
  float pEmc; // [esp+24h] [ebp+8h]
  float *pEmd; // [esp+24h] [ebp+8h]
  float pEme; // [esp+24h] [ebp+8h]
  float *pEmf; // [esp+24h] [ebp+8h]
  float pEmg; // [esp+24h] [ebp+8h]
  float *pEmh; // [esp+24h] [ebp+8h]
  float pEmi; // [esp+24h] [ebp+8h]
  float *pEmj; // [esp+24h] [ebp+8h]
  float pEmk; // [esp+24h] [ebp+8h]
  float *pEml; // [esp+24h] [ebp+8h]
  float pEmm; // [esp+24h] [ebp+8h]
  float *pEmn; // [esp+24h] [ebp+8h]
  float pEmo; // [esp+24h] [ebp+8h]
  float *pEmp; // [esp+24h] [ebp+8h]
  float pEmq; // [esp+24h] [ebp+8h]
  float *pEmr; // [esp+24h] [ebp+8h]
  float pEms; // [esp+24h] [ebp+8h]
  float *pEmt; // [esp+24h] [ebp+8h]
  float pEmu; // [esp+24h] [ebp+8h]
  float *pEmv; // [esp+24h] [ebp+8h]
  float pEmw; // [esp+24h] [ebp+8h]
  float *pEmx; // [esp+24h] [ebp+8h]
  float pEmy; // [esp+24h] [ebp+8h]
  float *pEmz; // [esp+24h] [ebp+8h]
  float pEmba; // [esp+24h] [ebp+8h]
  float *pEmbb; // [esp+24h] [ebp+8h]
  float pEmbc; // [esp+24h] [ebp+8h]
  float *pEmbd; // [esp+24h] [ebp+8h]
  float pEmbe; // [esp+24h] [ebp+8h]
  float *pEmbf; // [esp+24h] [ebp+8h]
  float pEmbg; // [esp+24h] [ebp+8h]
  float *pEmbh; // [esp+24h] [ebp+8h]
  float pEmbi; // [esp+24h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x6E]);
    v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x6F]);
    a4 = 0.0;
    if ( a1->field_A44 >= 0.0 )
    {
      MotionSetCore(a1, &a1->Motion_1D8, v3, v4, 3u, (MOTION_FLAGS_mb)0x41u, a4, 0);
      a1->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(a1, &a1->Motion_1D8, v3, v4, 3u, (MOTION_FLAGS_mb)1u, a4, 0);
      a1->r_no_3_FF = 0;
    }
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Cu, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->field_D54 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
      em35NextRtnSetUpper2(a1);
    else
      em35NextRtnSetUpper(a1);
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
    return;
  if ( a1->r_no_3_FF )
  {
    if ( !a1->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 0xE);
      p_world_70 = &PartsPtr->world_70;
      v104 = &PartsPtr->world_70;
      v52 = EmAtkHitCk(&stru_7F76A8, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      pPosi = v52;
      if ( v52 )
      {
        if ( (v52 & 1) != 0 )
        {
          a1->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EmPlBloodSet2(a1, v104, 1u, 0x2Cu, 0x1Bu);
          pEmr = &pPL->ang_A0.y;
          v53 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
          v54 = pEmr;
          pEms = v53 + *pEmr;
          *v54 = pEms;
          pPL->ang_A0.y = LIMIT_ANGLE(pEms);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
          p_world_70 = v104;
        }
        if ( (pPosi & 2) != 0 )
        {
          EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !a1->field_D54 )
      {
        v55 = cModel::getPartsPtr(a1, 0xF);
        v56 = &v55->world_70;
        v105 = &v55->world_70;
        v57 = EmAtkHitCk(&stru_7F76A8, &v55->world_70, &v55->world_old_7C, 0);
        pPosj = v57;
        if ( v57 )
        {
          if ( (v57 & 1) != 0 )
          {
            a1->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, v105, 1u, 0x2Cu, 0x1Bu);
            pEmt = &pPL->ang_A0.y;
            v58 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
            v59 = pEmt;
            pEmu = v58 + *pEmt;
            *v59 = pEmu;
            pPL->ang_A0.y = LIMIT_ANGLE(pEmu);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            v56 = v105;
          }
          if ( (pPosj & 2) != 0 )
          {
            EmSubBloodSet(a1, v56, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !a1->field_D54 )
        {
          v60 = cModel::getPartsPtr(a1, 0x10);
          v61 = &v60->world_70;
          v106 = &v60->world_70;
          v62 = EmAtkHitCk(&stru_7F76A8, &v60->world_70, &v60->world_old_7C, 0);
          pPosk = v62;
          if ( v62 )
          {
            if ( (v62 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, v106, 1u, 0x2Cu, 0x1Bu);
              pEmv = &pPL->ang_A0.y;
              v63 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
              v64 = pEmv;
              pEmw = v63 + *pEmv;
              *v64 = pEmw;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmw);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              v61 = v106;
            }
            if ( (pPosk & 2) != 0 )
            {
              EmSubBloodSet(a1, v61, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v65 = cModel::getPartsPtr(a1, 0x22);
            v66 = &v65->world_70;
            v107 = &v65->world_70;
            v67 = EmAtkHitCk(&stru_7F76A8, &v65->world_70, &v65->world_old_7C, 0);
            pPosl = v67;
            if ( v67 )
            {
              if ( (v67 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v107, 1u, 0x2Cu, 0x1Bu);
                pEmx = &pPL->ang_A0.y;
                v68 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                v69 = pEmx;
                pEmy = v68 + *pEmx;
                *v69 = pEmy;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmy);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                v66 = v107;
              }
              if ( (pPosl & 2) != 0 )
              {
                EmSubBloodSet(a1, v66, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !a1->field_D54 )
            {
              v70 = cModel::getPartsPtr(a1, 0x25);
              v71 = &v70->world_70;
              v108 = &v70->world_70;
              v72 = EmAtkHitCk(&stru_7F76A8, &v70->world_70, &v70->world_old_7C, 0);
              pPosm = v72;
              if ( v72 )
              {
                if ( (v72 & 1) != 0 )
                {
                  a1->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                  EmPlBloodSet2(a1, v108, 1u, 0x2Cu, 0x1Bu);
                  pEmz = &pPL->ang_A0.y;
                  v73 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                  v74 = pEmz;
                  pEmba = v73 + *pEmz;
                  *v74 = pEmba;
                  pPL->ang_A0.y = LIMIT_ANGLE(pEmba);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                  v71 = v108;
                }
                if ( (pPosm & 2) != 0 )
                {
                  EmSubBloodSet(a1, v71, 1u, 0xFFu, 0xFFu);
                  a1->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !a1->field_D54 )
              {
                v75 = cModel::getPartsPtr(a1, 0x26);
                v76 = &v75->world_70;
                v109 = &v75->world_70;
                v77 = EmAtkHitCk(&stru_7F76A8, &v75->world_70, &v75->world_old_7C, 0);
                pPosn = v77;
                if ( v77 )
                {
                  if ( (v77 & 1) != 0 )
                  {
                    a1->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                    EmPlBloodSet2(a1, v109, 1u, 0x2Cu, 0x1Bu);
                    pEmbb = &pPL->ang_A0.y;
                    v78 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                    v79 = pEmbb;
                    pEmbc = v78 + *pEmbb;
                    *v79 = pEmbc;
                    pPL->ang_A0.y = LIMIT_ANGLE(pEmbc);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                    v76 = v109;
                  }
                  if ( (pPosn & 2) != 0 )
                  {
                    EmSubBloodSet(a1, v76, 1u, 0xFFu, 0xFFu);
                    a1->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !a1->field_D54 )
                {
                  v80 = cModel::getPartsPtr(a1, 0x27);
                  v81 = &v80->world_70;
                  v110 = &v80->world_70;
                  v82 = EmAtkHitCk(&stru_7F76A8, &v80->world_70, &v80->world_old_7C, 0);
                  pPoso = v82;
                  if ( v82 )
                  {
                    if ( (v82 & 1) != 0 )
                    {
                      a1->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                      EmPlBloodSet2(a1, v110, 1u, 0x2Cu, 0x1Bu);
                      pEmbd = &pPL->ang_A0.y;
                      v83 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                      v84 = pEmbd;
                      pEmbe = v83 + *pEmbd;
                      *v84 = pEmbe;
                      pPL->ang_A0.y = LIMIT_ANGLE(pEmbe);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                      v81 = v110;
                    }
                    if ( (pPoso & 2) != 0 )
                    {
                      EmSubBloodSet(a1, v81, 1u, 0xFFu, 0xFFu);
                      a1->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !a1->field_D54 )
                  {
                    v85 = cModel::getPartsPtr(a1, 0x28);
                    v86 = &v85->world_70;
                    v111 = &v85->world_70;
                    v87 = EmAtkHitCk(&stru_7F76A8, &v85->world_70, &v85->world_old_7C, 0);
                    pPosp = v87;
                    if ( v87 )
                    {
                      if ( (v87 & 1) != 0 )
                      {
                        a1->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                        EmPlBloodSet2(a1, v111, 1u, 0x2Cu, 0x1Bu);
                        pEmbf = &pPL->ang_A0.y;
                        v88 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                        v89 = pEmbf;
                        pEmbg = v88 + *pEmbf;
                        *v89 = pEmbg;
                        pPL->ang_A0.y = LIMIT_ANGLE(pEmbg);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                        v86 = v111;
                      }
                      if ( (pPosp & 2) != 0 )
                      {
                        EmSubBloodSet(a1, v86, 1u, 0xFFu, 0xFFu);
                        a1->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                    if ( !a1->field_D54 )
                    {
                      v90 = cModel::getPartsPtr(a1, 0x29);
                      v46 = &v90->world_70;
                      v112 = &v90->world_70;
                      v91 = EmAtkHitCk(&stru_7F76A8, &v90->world_70, &v90->world_old_7C, 0);
                      pPosh = v91;
                      if ( v91 )
                      {
                        if ( (v91 & 1) != 0 )
                        {
                          a1->field_D54 = 1;
                          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                          EmPlBloodSet2(a1, v112, 1u, 0x2Cu, 0x1Bu);
                          pEmbh = &pPL->ang_A0.y;
                          v92 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                          v93 = pEmbh;
                          pEmbi = v92 + *pEmbh;
                          *v93 = pEmbi;
                          pPL->ang_A0.y = LIMIT_ANGLE(pEmbi);
                          PlSetDamage(8, 0, 0);
                          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                          v46 = v112;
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
  else if ( !a1->field_D54 )
  {
    v5 = cModel::getPartsPtr(a1, 8);
    v6 = &v5->world_70;
    pPos = &v5->world_70;
    v7 = EmAtkHitCk(&stru_7F7698, &v5->world_70, &v5->world_old_7C, 0);
    v95 = v7;
    if ( v7 )
    {
      if ( (v7 & 1) != 0 )
      {
        a1->field_D54 = 1;
        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
        EmPlBloodSet2(a1, pPos, 1u, 0x2Cu, 0x1Au);
        pEm = &pPL->ang_A0.y;
        v8 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
        v9 = pEm;
        pEma = v8 + *pEm;
        *v9 = pEma;
        pPL->ang_A0.y = LIMIT_ANGLE(pEma);
        PlSetDamage(8, 0, 0);
        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
        v6 = pPos;
      }
      if ( (v95 & 2) != 0 )
      {
        EmSubBloodSet(a1, v6, 1u, 0xFFu, 0xFFu);
        a1->field_D54 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
    if ( !a1->field_D54 )
    {
      v10 = cModel::getPartsPtr(a1, 9);
      v11 = &v10->world_70;
      v96 = &v10->world_70;
      v12 = EmAtkHitCk(&stru_7F7698, &v10->world_70, &v10->world_old_7C, 0);
      pPosa = v12;
      if ( v12 )
      {
        if ( (v12 & 1) != 0 )
        {
          a1->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EmPlBloodSet2(a1, v96, 1u, 0x2Cu, 0x1Au);
          pEmb = &pPL->ang_A0.y;
          v13 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
          v14 = pEmb;
          pEmc = v13 + *pEmb;
          *v14 = pEmc;
          pPL->ang_A0.y = LIMIT_ANGLE(pEmc);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
          v11 = v96;
        }
        if ( (pPosa & 2) != 0 )
        {
          EmSubBloodSet(a1, v11, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !a1->field_D54 )
      {
        v15 = cModel::getPartsPtr(a1, 0xA);
        v16 = &v15->world_70;
        v97 = &v15->world_70;
        v17 = EmAtkHitCk(&stru_7F7698, &v15->world_70, &v15->world_old_7C, 0);
        pPosb = v17;
        if ( v17 )
        {
          if ( (v17 & 1) != 0 )
          {
            a1->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, v97, 1u, 0x2Cu, 0x1Au);
            pEmd = &pPL->ang_A0.y;
            v18 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
            v19 = pEmd;
            pEme = v18 + *pEmd;
            *v19 = pEme;
            pPL->ang_A0.y = LIMIT_ANGLE(pEme);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            v16 = v97;
          }
          if ( (pPosb & 2) != 0 )
          {
            EmSubBloodSet(a1, v16, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !a1->field_D54 )
        {
          v20 = cModel::getPartsPtr(a1, 0x1F);
          v21 = &v20->world_70;
          v98 = &v20->world_70;
          v22 = EmAtkHitCk(&stru_7F7698, &v20->world_70, &v20->world_old_7C, 0);
          pPosc = v22;
          if ( v22 )
          {
            if ( (v22 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, v98, 1u, 0x2Cu, 0x1Au);
              pEmf = &pPL->ang_A0.y;
              v23 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
              v24 = pEmf;
              pEmg = v23 + *pEmf;
              *v24 = pEmg;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmg);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              v21 = v98;
            }
            if ( (pPosc & 2) != 0 )
            {
              EmSubBloodSet(a1, v21, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v25 = cModel::getPartsPtr(a1, 0x2B);
            v26 = &v25->world_70;
            v99 = &v25->world_70;
            v27 = EmAtkHitCk(&stru_7F7698, &v25->world_70, &v25->world_old_7C, 0);
            pPosd = v27;
            if ( v27 )
            {
              if ( (v27 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v99, 1u, 0x2Cu, 0x1Au);
                pEmh = &pPL->ang_A0.y;
                v28 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                v29 = pEmh;
                pEmi = v28 + *pEmh;
                *v29 = pEmi;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmi);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                v26 = v99;
              }
              if ( (pPosd & 2) != 0 )
              {
                EmSubBloodSet(a1, v26, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !a1->field_D54 )
            {
              v30 = cModel::getPartsPtr(a1, 0x2C);
              v31 = &v30->world_70;
              v100 = &v30->world_70;
              v32 = EmAtkHitCk(&stru_7F7698, &v30->world_70, &v30->world_old_7C, 0);
              pPose = v32;
              if ( v32 )
              {
                if ( (v32 & 1) != 0 )
                {
                  a1->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                  EmPlBloodSet2(a1, v100, 1u, 0x2Cu, 0x1Au);
                  pEmj = &pPL->ang_A0.y;
                  v33 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                  v34 = pEmj;
                  pEmk = v33 + *pEmj;
                  *v34 = pEmk;
                  pPL->ang_A0.y = LIMIT_ANGLE(pEmk);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                  v31 = v100;
                }
                if ( (pPose & 2) != 0 )
                {
                  EmSubBloodSet(a1, v31, 1u, 0xFFu, 0xFFu);
                  a1->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !a1->field_D54 )
              {
                v35 = cModel::getPartsPtr(a1, 0x2D);
                v36 = &v35->world_70;
                v101 = &v35->world_70;
                v37 = EmAtkHitCk(&stru_7F7698, &v35->world_70, &v35->world_old_7C, 0);
                pPosf = v37;
                if ( v37 )
                {
                  if ( (v37 & 1) != 0 )
                  {
                    a1->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                    EmPlBloodSet2(a1, v101, 1u, 0x2Cu, 0x1Au);
                    pEml = &pPL->ang_A0.y;
                    v38 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                    v39 = pEml;
                    pEmm = v38 + *pEml;
                    *v39 = pEmm;
                    pPL->ang_A0.y = LIMIT_ANGLE(pEmm);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                    v36 = v101;
                  }
                  if ( (pPosf & 2) != 0 )
                  {
                    EmSubBloodSet(a1, v36, 1u, 0xFFu, 0xFFu);
                    a1->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !a1->field_D54 )
                {
                  v40 = cModel::getPartsPtr(a1, 0x2E);
                  v41 = &v40->world_70;
                  v102 = &v40->world_70;
                  v42 = EmAtkHitCk(&stru_7F7698, &v40->world_70, &v40->world_old_7C, 0);
                  pPosg = v42;
                  if ( v42 )
                  {
                    if ( (v42 & 1) != 0 )
                    {
                      a1->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                      EmPlBloodSet2(a1, v102, 1u, 0x2Cu, 0x1Au);
                      pEmn = &pPL->ang_A0.y;
                      v43 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                      v44 = pEmn;
                      pEmo = v43 + *pEmn;
                      *v44 = pEmo;
                      pPL->ang_A0.y = LIMIT_ANGLE(pEmo);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                      v41 = v102;
                    }
                    if ( (pPosg & 2) != 0 )
                    {
                      EmSubBloodSet(a1, v41, 1u, 0xFFu, 0xFFu);
                      a1->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !a1->field_D54 )
                  {
                    v45 = cModel::getPartsPtr(a1, 0x2F);
                    v46 = &v45->world_70;
                    v103 = &v45->world_70;
                    v47 = EmAtkHitCk(&stru_7F7698, &v45->world_70, &v45->world_old_7C, 0);
                    pPosh = v47;
                    if ( v47 )
                    {
                      if ( (v47 & 1) != 0 )
                      {
                        a1->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                        EmPlBloodSet2(a1, v103, 1u, 0x2Cu, 0x1Au);
                        pEmp = &pPL->ang_A0.y;
                        v48 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
                        v49 = pEmp;
                        pEmq = v48 + *pEmp;
                        *v49 = pEmq;
                        pPL->ang_A0.y = LIMIT_ANGLE(pEmq);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                        v46 = v103;
                      }
LABEL_135:
                      if ( (pPosh & 2) != 0 )
                      {
                        EmSubBloodSet(a1, v46, 1u, 0xFFu, 0xFFu);
                        a1->field_D54 = 1;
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
void __cdecl em35_R1_U_AtkSpear(cEm35 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v5; // eax
  float *p_y; // ebx
  cParts *v7; // eax
  Vec *v8; // ebx
  int v9; // eax
  float *v10; // ebx
  cParts *v11; // eax
  Vec *v12; // ebx
  int v13; // eax
  float *v14; // ebx
  cParts *v15; // eax
  Vec *v16; // ebx
  int v17; // eax
  float *v18; // ebx
  cParts *v19; // eax
  Vec *v20; // ebx
  int v21; // eax
  float *v22; // ebx
  cParts *v23; // eax
  Vec *v24; // ebx
  int v25; // eax
  float *v26; // ebx
  cParts *v27; // eax
  Vec *v28; // ebx
  int v29; // eax
  float *v30; // ebx
  cParts *v31; // eax
  Vec *v32; // ebx
  int v33; // eax
  float *v34; // ebx
  cParts *v35; // eax
  Vec *v36; // ebx
  int v37; // eax
  float *v38; // ebx
  char v39; // [esp+14h] [ebp-1Ch]
  float v40; // [esp+14h] [ebp-1Ch]
  float v41; // [esp+14h] [ebp-1Ch]
  float v42; // [esp+14h] [ebp-1Ch]
  float v43; // [esp+14h] [ebp-1Ch]
  float v44; // [esp+14h] [ebp-1Ch]
  float v45; // [esp+14h] [ebp-1Ch]
  float v46; // [esp+14h] [ebp-1Ch]
  float v47; // [esp+14h] [ebp-1Ch]
  Vec *v48; // [esp+18h] [ebp-18h]
  Vec *v49; // [esp+18h] [ebp-18h]
  Vec *v50; // [esp+18h] [ebp-18h]
  Vec *v51; // [esp+18h] [ebp-18h]
  Vec *v52; // [esp+18h] [ebp-18h]
  Vec *v53; // [esp+18h] [ebp-18h]
  Vec *v54; // [esp+18h] [ebp-18h]
  char v55; // [esp+18h] [ebp-18h]
  Vec *v56; // [esp+18h] [ebp-18h]
  float v57; // [esp+1Ch] [ebp-14h]
  float v58; // [esp+1Ch] [ebp-14h]
  float v59; // [esp+1Ch] [ebp-14h]
  float v60; // [esp+1Ch] [ebp-14h]
  char v61; // [esp+1Ch] [ebp-14h]
  char v62; // [esp+1Ch] [ebp-14h]
  char v63; // [esp+1Ch] [ebp-14h]
  char v64; // [esp+1Ch] [ebp-14h]
  char v65; // [esp+1Ch] [ebp-14h]
  char v66; // [esp+1Ch] [ebp-14h]
  Vec *v67; // [esp+1Ch] [ebp-14h]
  char v68; // [esp+1Ch] [ebp-14h]
  Vec src; // [esp+20h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->field_C74 = 0.0;
    a1->deltaTimeRelated_C78 = 10.0;
    a1->deltaTimeRelated_C78 = 1.0 - pG->deltaTime_70 + 10.0;
    a1->deltaTimeRelated_C7C = 0.0;
    a1->field_D54 = 0;
    src.x = -87.720001;
    src.y = 0.0;
    src.z = 678.90002;
    PSMTXMultVec(a1->mat_C, &src, &src);
    v57 = Muku(&src, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    v1 = v57;
    if ( v57 > 0.0 )
    {
      v58 = v1 * 1.299999952316284;
      v1 = v58;
    }
    if ( v1 > 0.7853981852531433 )
      v1 = (float)0.78539819;
    if ( v1 < -0.7853981852531433 )
      v1 = (float)-0.78539819;
    v59 = v1 * -324.6760748725316;
    if ( v59 > 255.0 )
      v59 = 255.0;
    if ( v59 < -255.0 )
      v59 = -255.0;
    a1->field_C74 = v59;
    ++a1->r_no_2_FE;
  }
  pFile_380 = a1->pFile_380;
  em35BlendMotSet(
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x6B]),
    a1,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x6A]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x6D]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x6C]),
    0,
    0,
    (MOTION_FLAGS_mb)1u);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_D54) )
      em35NextRtnSetUpper2(a1);
    else
      em35NextRtnSetUpper(a1);
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !a1->field_D54 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 8);
    p_world_70 = &PartsPtr->world_70;
    v48 = &PartsPtr->world_70;
    v5 = EmAtkHitCk(&stru_7F76B8, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
    v39 = v5;
    if ( v5 )
    {
      if ( (v5 & 1) != 0 )
      {
        a1->field_D54 = 1;
        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
        EmPlBloodSet2(a1, p_world_70, 1u, 0x2Cu, 0x19u);
        p_y = &pPL->ang_A0.y;
        v60 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
        *p_y = v60;
        pPL->ang_A0.y = LIMIT_ANGLE(v60);
        PlSetDamage(8, 0, 0);
        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
        p_world_70 = v48;
        LOBYTE(v5) = v39;
      }
      if ( (v5 & 2) != 0 )
      {
        EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
        a1->field_D54 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
    if ( !a1->field_D54 )
    {
      v7 = cModel::getPartsPtr(a1, 9);
      v8 = &v7->world_70;
      v49 = &v7->world_70;
      v9 = EmAtkHitCk(&stru_7F76B8, &v7->world_70, &v7->world_old_7C, 0);
      v61 = v9;
      if ( v9 )
      {
        if ( (v9 & 1) != 0 )
        {
          a1->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EmPlBloodSet2(a1, v8, 1u, 0x2Cu, 0x19u);
          v10 = &pPL->ang_A0.y;
          v40 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v10;
          *v10 = v40;
          pPL->ang_A0.y = LIMIT_ANGLE(v40);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
          v8 = v49;
          LOBYTE(v9) = v61;
        }
        if ( (v9 & 2) != 0 )
        {
          EmSubBloodSet(a1, v8, 1u, 0xFFu, 0xFFu);
          a1->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !a1->field_D54 )
      {
        v11 = cModel::getPartsPtr(a1, 0xA);
        v12 = &v11->world_70;
        v50 = &v11->world_70;
        v13 = EmAtkHitCk(&stru_7F76B8, &v11->world_70, &v11->world_old_7C, 0);
        v62 = v13;
        if ( v13 )
        {
          if ( (v13 & 1) != 0 )
          {
            a1->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
            EmPlBloodSet2(a1, v12, 1u, 0x2Cu, 0x19u);
            v14 = &pPL->ang_A0.y;
            v41 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v14;
            *v14 = v41;
            pPL->ang_A0.y = LIMIT_ANGLE(v41);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
            v12 = v50;
            LOBYTE(v13) = v62;
          }
          if ( (v13 & 2) != 0 )
          {
            EmSubBloodSet(a1, v12, 1u, 0xFFu, 0xFFu);
            a1->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !a1->field_D54 )
        {
          v15 = cModel::getPartsPtr(a1, 0x1F);
          v16 = &v15->world_70;
          v51 = &v15->world_70;
          v17 = EmAtkHitCk(&stru_7F76B8, &v15->world_70, &v15->world_old_7C, 0);
          v63 = v17;
          if ( v17 )
          {
            if ( (v17 & 1) != 0 )
            {
              a1->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
              EmPlBloodSet2(a1, v16, 1u, 0x2Cu, 0x19u);
              v18 = &pPL->ang_A0.y;
              v42 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v18;
              *v18 = v42;
              pPL->ang_A0.y = LIMIT_ANGLE(v42);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
              v16 = v51;
              LOBYTE(v17) = v63;
            }
            if ( (v17 & 2) != 0 )
            {
              EmSubBloodSet(a1, v16, 1u, 0xFFu, 0xFFu);
              a1->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !a1->field_D54 )
          {
            v19 = cModel::getPartsPtr(a1, 0x2B);
            v20 = &v19->world_70;
            v52 = &v19->world_70;
            v21 = EmAtkHitCk(&stru_7F76B8, &v19->world_70, &v19->world_old_7C, 0);
            v64 = v21;
            if ( v21 )
            {
              if ( (v21 & 1) != 0 )
              {
                a1->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                EmPlBloodSet2(a1, v20, 1u, 0x2Cu, 0x19u);
                v22 = &pPL->ang_A0.y;
                v43 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v22;
                *v22 = v43;
                pPL->ang_A0.y = LIMIT_ANGLE(v43);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                v20 = v52;
                LOBYTE(v21) = v64;
              }
              if ( (v21 & 2) != 0 )
              {
                EmSubBloodSet(a1, v20, 1u, 0xFFu, 0xFFu);
                a1->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !a1->field_D54 )
            {
              v23 = cModel::getPartsPtr(a1, 0x2C);
              v24 = &v23->world_70;
              v53 = &v23->world_70;
              v25 = EmAtkHitCk(&stru_7F76B8, &v23->world_70, &v23->world_old_7C, 0);
              v65 = v25;
              if ( v25 )
              {
                if ( (v25 & 1) != 0 )
                {
                  a1->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                  EmPlBloodSet2(a1, v24, 1u, 0x2Cu, 0x19u);
                  v26 = &pPL->ang_A0.y;
                  v44 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v26;
                  *v26 = v44;
                  pPL->ang_A0.y = LIMIT_ANGLE(v44);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                  v24 = v53;
                  LOBYTE(v25) = v65;
                }
                if ( (v25 & 2) != 0 )
                {
                  EmSubBloodSet(a1, v24, 1u, 0xFFu, 0xFFu);
                  a1->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !a1->field_D54 )
              {
                v27 = cModel::getPartsPtr(a1, 0x2D);
                v28 = &v27->world_70;
                v54 = &v27->world_70;
                v29 = EmAtkHitCk(&stru_7F76B8, &v27->world_70, &v27->world_old_7C, 0);
                v66 = v29;
                if ( v29 )
                {
                  if ( (v29 & 1) != 0 )
                  {
                    a1->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                    EmPlBloodSet2(a1, v28, 1u, 0x2Cu, 0x19u);
                    v30 = &pPL->ang_A0.y;
                    v45 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v30;
                    *v30 = v45;
                    pPL->ang_A0.y = LIMIT_ANGLE(v45);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                    v28 = v54;
                    LOBYTE(v29) = v66;
                  }
                  if ( (v29 & 2) != 0 )
                  {
                    EmSubBloodSet(a1, v28, 1u, 0xFFu, 0xFFu);
                    a1->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !a1->field_D54 )
                {
                  v31 = cModel::getPartsPtr(a1, 0x2E);
                  v32 = &v31->world_70;
                  v67 = &v31->world_70;
                  v33 = EmAtkHitCk(&stru_7F76B8, &v31->world_70, &v31->world_old_7C, 0);
                  v55 = v33;
                  if ( v33 )
                  {
                    if ( (v33 & 1) != 0 )
                    {
                      a1->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                      EmPlBloodSet2(a1, v32, 1u, 0x2Cu, 0x19u);
                      v34 = &pPL->ang_A0.y;
                      v46 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v34;
                      *v34 = v46;
                      pPL->ang_A0.y = LIMIT_ANGLE(v46);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                      LOBYTE(v33) = v55;
                      v32 = v67;
                    }
                    if ( (v33 & 2) != 0 )
                    {
                      EmSubBloodSet(a1, v32, 1u, 0xFFu, 0xFFu);
                      a1->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !a1->field_D54 )
                  {
                    v35 = cModel::getPartsPtr(a1, 0x2F);
                    v36 = &v35->world_70;
                    v56 = &v35->world_70;
                    v37 = EmAtkHitCk(&stru_7F76B8, &v35->world_70, &v35->world_old_7C, 0);
                    v68 = v37;
                    if ( v37 )
                    {
                      if ( (v37 & 1) != 0 )
                      {
                        a1->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
                        EmPlBloodSet2(a1, v36, 1u, 0x2Cu, 0x19u);
                        v38 = &pPL->ang_A0.y;
                        v47 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) + *v38;
                        *v38 = v47;
                        pPL->ang_A0.y = LIMIT_ANGLE(v47);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
                        v36 = v56;
                        LOBYTE(v37) = v68;
                      }
                      if ( (v37 & 2) != 0 )
                      {
                        EmSubBloodSet(a1, v36, 1u, 0xFFu, 0xFFu);
                        a1->field_D54 = 1;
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
void __cdecl em35_R1_U_JumpToBeam(cEm35 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  Vec Ang_move; // [esp+18h] [ebp-58h] BYREF
  Vec src; // [esp+24h] [ebp-4Ch] BYREF
  Vec b; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->pos_94.y >= -6000.0 )
    {
      v2 = pFile_380[0x4D];
      v3 = pFile_380[0x4C];
    }
    else
    {
      v2 = pFile_380[0x83];
      v3 = pFile_380[0x82];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v2),
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->field_41C = 0.01745329300562541 * 0.0;
    if ( a1->ang_A0.y > 1.570796370506287 || a1->ang_A0.y < -1.570796370506287 )
      a1->field_41C = 3.1415927;
    PSMTXRotRad(m, 0x79, a1->field_41C);
    TransMatrix(m, &stru_7F73DC + a1->r_no_3_FF);
    b.x = 0.0;
    b.y = 0.0;
    b.z = -73.809998;
    PSMTXMultVec(m, &b, &b);
    PSVECSubtract(&b, &a1->pos_94, &a1->field_420);
    a1->field_C68 = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
    a1->flags_408 |= 0x20u;
  a1->ang_A0.y = Muku2(a1->ang_A0.y, a1->field_41C, 0.19634955) + a1->ang_A0.y;
  PSVECScale(&a1->field_420, &b, 0.050000001);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  PSVECSubtract(&a1->field_420, &b, &a1->field_420);
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
  PSMTXRotRad(m, 0x79, a1->field_41C);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
  if ( MotionMove(a1, 0) )
  {
    a1->ang_A0.y = a1->field_41C;
    PSVECAdd(&a1->pos_94, &a1->field_420, &a1->pos_94);
    em35NextRtnSetUpper(a1);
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
// 7F78A0: using guessed type float flt_7F78A0;
// 850230: using guessed type float flt_850230;

