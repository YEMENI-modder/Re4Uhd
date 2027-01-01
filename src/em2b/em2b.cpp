// em2b/em2b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 120 | FO 0x000AA8E0 .. 0x006FB6B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em2b_R0_move_tbl[4])(cEm2b *) = { &em2b_R0_Init, &em2b_R0_Move, &em2b_R0_Damage, &em2b_R0_Die }; // EXE VA 0x00BF4508 (1.1.0: 0x00BF5508) LIKELY
void (__cdecl *em2b_R1_move_tbl[24])(cEm2b *) = // EXE VA 0x00BF4518 (1.1.0: 0x00BF5518) LIKELY
{
  &em2b_R1_Wait,
  &em2b_R1_FromEvent,
  &em2b_R1_Walk,
  &em2b_R1_Turn180,
  &em2b_R1_Threat,
  &em2b_R1_Stamp,
  &em2b_R1_Punch,
  &em2b_R1_Hook,
  &em2b_R1_UpperCut,
  &em2b_R1_Kick,
  &em2b_R1_DashAtk,
  &em2b_R1_HouseBreak,
  &em2b_R1_ScrollBreak,
  &em2b_R1_GetTree,
  &em2b_R1_TreeAtk,
  &em2b_R1_GetRock,
  &em2b_R1_ThrowRock,
  &em2b_R1_Catch,
  &em2b_R1_Strangle,
  &em2b_R1_SubCatch,
  &em2b_R1_R11E_Appear,
  &em2b_R1_BaseAtk,
  &em2b_R1_HoleAtk,
  &em2b_R1_R224_CageWait
};
void (__cdecl *em2b_R1_dm_tbl[7])(cEm2b *a1) = // EXE VA 0x00BF4578 (1.1.0: 0x00BF5578) LIKELY
{
  &em2b_R1_Dm_Face,
  &em2b_R1_Dm_Tree,
  &em2b_R1_Dm_Parasite,
  &em2b_R1_Dm_Parasite2,
  &em2b_R1_Dm_Rock,
  &em2b_R1_Dm_Flash,
  &em2b_R1_Dm_Bomb
};
void (__cdecl *em2b_R1_die_tbl[4])(cEm2b *a1) = // EXE VA 0x00BF4594 (1.1.0: 0x00BF5594) LIKELY
{
  &em2b_R1_Die_Normal,
  &em2b_R1_Die_Lost,
  &em2b_R1_Die_Event,
  &em2b_R1_Die_R224Drop
};
Vec stru_7F55A4 = { -4390.0, 0.0, -480.0 }; // idb | EXE VA 0x00BF45A4 (1.1.0: 0x00BF55A4) VERIFIED
_UNKNOWN unk_7F55B0; // weak | EXE VA 0x00BF45B0 (1.1.0: 0x00BF55B0) VERIFIED
uint8_t em2bClothP[10] = { 64u, 65u, 66u, 67u, 68u, 69u, 70u, 71u, 72u, 73u }; // EXE VA 0x00BF4664 (1.1.0: 0x00BF5664) VERIFIED
_UNKNOWN unk_7F5670; // weak | EXE VA 0x00BF4670 (1.1.0: 0x00BF5670) VERIFIED
ATK_INFO stru_7F56C0 = { 2000.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF46C0 (1.1.0: 0x00BF56C0) VERIFIED
ATK_INFO stru_7F56D0 = { 1000.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF46D0 (1.1.0: 0x00BF56D0) VERIFIED
uint32_t dispFlag[2] = { 2u, 13u }; // EXE VA 0x00BF46E0 (1.1.0: 0x00BF56E0) VERIFIED
int dword_7F56E8[] = { 524288 }; // weak | EXE VA 0x00BF46E8 (1.1.0: 0x00BF56E8) VERIFIED
uint8_t em2bClothUp[10] = { 255u, 64u, 255u, 66u, 255u, 68u, 255u, 70u, 255u, 72u }; // EXE VA 0x00BF46F0 (1.1.0: 0x00BF56F0) VERIFIED
uint8_t em2bClothDp[10] = { 65u, 255u, 67u, 255u, 69u, 255u, 71u, 255u, 73u, 255u }; // EXE VA 0x00BF46FC (1.1.0: 0x00BF56FC) VERIFIED
uint8_t em2bClothLp[10] = { 66u, 67u, 68u, 69u, 70u, 71u, 72u, 73u, 255u, 255u }; // EXE VA 0x00BF4708 (1.1.0: 0x00BF5708) VERIFIED
float em2bClothMax[10] = { 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5 }; // EXE VA 0x00BF4714 (1.1.0: 0x00BF5714) VERIFIED
float em2bClothRate[10] = // EXE VA 0x00BF473C (1.1.0: 0x00BF573C) VERIFIED
{
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001,
  0.80000001
};
CLOTH_AT_SET em2bClothAt[2] = // EXE VA 0x00BF4768 (1.1.0: 0x00BF5768) LIKELY
{
  { 0u, 4u, 4u, 1.0, 300.0, { 0.0, -200.0, 210.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 4u, 4u, 1.0, 300.0, { 0.0, -300.0, 250.0 }, { 0.0, 0.0, 0.0 } }
};
uint8_t em2bShortRopeP2[5] = { 1u, 2u, 3u, 4u, 5u }; // EXE VA 0x00BF47B0 (1.1.0: 0x00BF57B0) VERIFIED
uint8_t em2bShortRopeUp2[5] = { 255u, 1u, 2u, 3u, 4u }; // EXE VA 0x00BF47B8 (1.1.0: 0x00BF57B8) VERIFIED
uint8_t em2bShortRopeDp2[5] = { 2u, 3u, 4u, 5u, 255u }; // EXE VA 0x00BF47C0 (1.1.0: 0x00BF57C0) VERIFIED
CLOTH_AT_SET em2bShortRopeAt2[5] = // EXE VA 0x00BF47C8 (1.1.0: 0x00BF57C8) LIKELY
{
  { 0u, 3u, 3u, 1.0, 650.0, { -70.0, 0.0, 0.0 }, { -70.0, 0.0, 0.0 } },
  { 0u, 2u, 3u, 0.5, 750.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } },
  { 0u, 2u, 2u, 1.0, 900.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } },
  { 0u, 5u, 5u, 1.0, 700.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } },
  { 0u, 11u, 11u, 1.0, 700.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } }
};
uint8_t em2bChainP[8] = { 1u, 2u, 3u, 4u, 5u, 6u, 7u, 8u }; // EXE VA 0x00BF487C (1.1.0: 0x00BF587C) VERIFIED
uint8_t em2bChainUp[8] = { 255u, 1u, 2u, 3u, 4u, 5u, 6u, 7u }; // EXE VA 0x00BF4884 (1.1.0: 0x00BF5884) VERIFIED
uint8_t em2bChainDp[8] = { 2u, 3u, 4u, 5u, 6u, 7u, 8u, 255u }; // EXE VA 0x00BF488C (1.1.0: 0x00BF588C) VERIFIED
CLOTH_AT_SET em2bChainAt[5] = // EXE VA 0x00BF4898 (1.1.0: 0x00BF5898) LIKELY
{
  { 0u, 3u, 3u, 1.0, 650.0, { -70.0, 0.0, 0.0 }, { -70.0, 0.0, 0.0 } },
  { 0u, 2u, 3u, 0.5, 750.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } },
  { 0u, 2u, 2u, 1.0, 900.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } },
  { 0u, 5u, 5u, 1.0, 700.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } },
  { 0u, 11u, 11u, 1.0, 700.0, { 70.0, 0.0, 0.0 }, { 70.0, 0.0, 0.0 } }
};
CLOTH_AT_SET em2bChainAt2[5] = // EXE VA 0x00BF4950 (1.1.0: 0x00BF5950) LIKELY
{
  { 0u, 2u, 3u, 0.5, 900.0, { 0.0, 0.0, 150.0 }, { 0.0, 0.0, 150.0 } },
  { 0u, 2u, 2u, 1.0, 900.0, { 0.0, 0.0, 150.0 }, { 0.0, 0.0, 150.0 } },
  { 0u, 1u, 1u, 1.0, 850.0, { 0.0, 0.0, 150.0 }, { 0.0, 0.0, 150.0 } },
  { 0u, 18u, 18u, 1.0, 650.0, { 0.0, 0.0, 150.0 }, { 0.0, 0.0, 150.0 } },
  { 0u, 22u, 22u, 1.0, 650.0, { 0.0, 0.0, 150.0 }, { 0.0, 0.0, 150.0 } }
};
float flt_7F5A08 = 1.5707964; // weak | EXE VA 0x00BF4A08 (1.1.0: 0x00BF5A08) VERIFIED
FOOTSHADOW_TBL Em2b_fs_tbl = { 6u, &Em2b_fsd_dat }; // EXE VA 0x00C05700 (1.1.0: 0x00C06700) LIKELY
cModel *pObj; // idb | EXE VA 0x00C4C974 (1.1.0: 0x00C501F4) LIKELY
float flt_8501F8; // weak | EXE VA 0x00C4C978 (1.1.0: 0x00C501F8) VERIFIED

//======================================================================
// cEm2b::setNoSuspend
// FO: 0x000AA8E0 | RVA: 0x000AB4E0 | VA: 0x004AB4E0 | address: VERIFIED
// 1.1.0 FO: 0x000AA9A0 | RVA: 0x000AB5A0 | VA: 0x004AB5A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2b::setNoSuspend(cEm2b *this, BOOL onoff)
{
  BOOL onoff2;
  cObj16 *pParasite;
  cObj16 **pTen;
  int v6;
  cObj16 *obj16;
  cObjChain *pChain_shortRope;
  cObjChain *pChain2;
  cObjChain *pChain3;

  onoff2 = onoff;
  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
  pParasite = this->pParasite_8D8;
  if ( pParasite )
  {
    if ( (pParasite->be_flag_4 & 0x201) == 1 )
    {
      pParasite->setNoSuspend(pParasite, onoff);
      onoff2 = onoff;
    }
    else
    {
      this->pParasite_8D8 = 0;
    }
  }
  pTen = this->pTen_8DC;
  v6 = 0xA;
  do
  {
    obj16 = *pTen;
    if ( *pTen )
    {
      if ( (obj16->be_flag_4 & 0x201) == 1 )
      {
        obj16->setNoSuspend(obj16, onoff2);
        onoff2 = onoff;
      }
      else
      {
        *pTen = 0;
      }
    }
    ++pTen;
    --v6;
  }
  while ( v6 );
  pChain_shortRope = this->pChain_shortRope_8CC;
  if ( pChain_shortRope )
  {
    if ( (pChain_shortRope->be_flag_4 & 0x201) == 1 )
    {
      pChain_shortRope->setNoSuspend(pChain_shortRope, onoff2);
      onoff2 = onoff;
    }
    else
    {
      this->pChain_shortRope_8CC = 0;
    }
  }
  pChain2 = this->pChain2_8D0;
  if ( pChain2 )
  {
    if ( (pChain2->be_flag_4 & 0x201) == 1 )
    {
      pChain2->setNoSuspend(pChain2, onoff2);
      onoff2 = onoff;
    }
    else
    {
      this->pChain2_8D0 = 0;
    }
  }
  pChain3 = this->pChain3_8D4;
  if ( pChain3 )
  {
    if ( (pChain3->be_flag_4 & 0x201) == 1 )
      pChain3->setNoSuspend(pChain3, onoff2);
    else
      this->pChain3_8D4 = 0;
  }
}

//======================================================================
// em2b_R0_Move
// FO: 0x000AAA50 | RVA: 0x000AB650 | VA: 0x004AB650 | address: VERIFIED
// 1.1.0 FO: 0x000AAB10 | RVA: 0x000AB710 | VA: 0x004AB710 | code: same
// called by: nobody found
//======================================================================
void em2b_R0_Move(cEm2b *em2b)
{
  em2b_R1_move_tbl[em2b->r_no_1_FD](em2b);
}

//======================================================================
// em2b_R1_R11E_Appear
// FO: 0x000AAA80 | RVA: 0x000AB680 | VA: 0x004AB680 | address: VERIFIED
// 1.1.0 FO: 0x000AAB40 | RVA: 0x000AB740 | VA: 0x004AB740 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_R11E_Appear(cEm2b *em2b)
{
  if ( !em2b->r_no_2_FE )
  {
    MotionSetCore(
      em2b,
      &em2b->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x59)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x1Cu, ESP_CORE_FLAG_NO_SUSPEND, 0, em2b, 0);
    ++em2b->r_no_2_FE;
    goto LABEL_5;
  }
  if ( em2b->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(em2b, 0);
}

//======================================================================
// subem2b_CatchEnd
// FO: 0x000AAB20 | RVA: 0x000AB720 | VA: 0x004AB720 | address: VERIFIED
// 1.1.0 FO: 0x000AABE0 | RVA: 0x000AB7E0 | VA: 0x004AB7E0 | code: same
// address taken by: em2b_R1_SubCatch, subem2b_Catch, subem2b_CatchHand
//======================================================================
void subem2b_CatchEnd()
{
  cSubChar *partner;
  cEm *pEmCatch;
  uint32_t *pFile;
  uint32_t sndCallRet;
  uint8_t id2;
  Vec src;

  partner = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  if ( partner->r_no_2_FE )
  {
    if ( partner->r_no_2_FE != 1 )
    {
      partner->pFile_380 = partner->pFile2_384;
      return;
    }
  }
  else
  {
    partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    src.x = -284.0;
    src.y = 0.0;
    src.z = 2067.51;
    pEmCatch = partner->pEmCatch_3C0;
    partner->ang_A0.x = 0.0;
    partner->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
    partner->ang_A0.z = 0.0;
    LIMIT_ANGLE(partner->ang_A0.y);
    PSMTXMultVec(partner->pEmCatch_3C0->cEm::mat_C, &src, &partner->pos_94);
    pFile = partner->pFile_380;
    partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xD3]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++partner->r_no_2_FE;
  }
  if ( partner->Motion_1D8.Seq_frame_B8 > 17.700001 && partner->Motion_1D8.Seq_frame_B8 < 18.299999 )
  {
    sndCallRet = SndCall(8u, 4u, &partner->childParts_F4->cEm::cModel::world_70, partner->id_100, 0, partner);
    id2 = partner->id_100;
    partner->m_StopSe_60C = sndCallRet;
    partner->m_StopSe_60C = SndCall(5u, 5u, &partner->childParts_F4->cEm::cModel::world_70, id2, 0, partner);
    if ( pG->subCostume_4FCB == 2 )
    {
      SndCall(5u, 0xBu, &partner->childParts_F4->cEm::cModel::world_70, partner->id_100, 0, partner);
      SndCall(8u, 0x45u, &partner->childParts_F4->cEm::cModel::world_70, partner->id_100, 0, partner);
    }
  }
  if ( MotionMove(partner, 0) )
  {
    partner->be_flag_4 |= 0x10u;
    EndSubDamage();
  }
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// plem2bDmFall
// FO: 0x000AADE0 | RVA: 0x000AB9E0 | VA: 0x004AB9E0 | address: VERIFIED
// 1.1.0 FO: 0x000AAEA0 | RVA: 0x000ABAA0 | VA: 0x004ABAA0 | code: same
// address taken by: em2bPlFallCK
//======================================================================
void plem2bDmFall(cEm2b *pEm)
{
  uint32_t *pFile;
  int r_no_2;
  GLOBAL_WK *game;
  void *pFile2;
  cPlayer *player;
  float v7;
  float above_limit;
  float Floor;

  pFile = pEm->pEmCatch_3C0->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pFile;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xEA]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      pEm->atari_2B4.m_flag_1A &= ~0x200u;
      pEm->atari_2B4.m_flag_1A &= ~0x100u;
      if ( pG->playerHpCur_4FB4 <= 0 )
        PlSetDamageSe(0xD);
      else
        PlSetDamageSe(0);
      *(float *)&pEm->Be_flg_408 = 62.0;
      game = pG;
      *(float *)&pEm->Be_flg_408 = 1.0 - pG->deltaTime_70 + 62.0;
      pEm->Timer_40C = 40.0;
      pEm->Timer_40C = 1.0 - game->deltaTime_70 + 40.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      v7 = Muku2(pEm->ang_A0.y, -2.1800001, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = v7;
      pEm->ang_A0.y = LIMIT_ANGLE(v7);
      if ( pEm->Timer_40C > 0.0 )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      }
      if ( *(float *)&pEm->Be_flg_408 <= 0.0 )
      {
        above_limit = pEm->pos_old_110.y - pEm->pos_94.y + 2000.0;
        Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, above_limit, 100000.0, 0);
        if ( Floor <= (double)pEm->pos_94.y )
        {
          MotionMove(pEm, 0);
          pEm->pFile_380 = pEm->pFile2_384;
        }
        else
        {
          pEm->pos_94.y = Floor;
          if ( pEm->Motion_1D8.Seq_frame_B8 > 63.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 64.300003 )
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE9)),
            0,
            3u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(pEm, 0);
          pFile2 = pEm->pFile2_384;
          ++pEm->r_no_2_FE;
          pEm->pFile_380 = pFile2;
        }
      }
      else
      {
        *(float *)&pEm->Be_flg_408 = *(float *)&pEm->Be_flg_408 - pG->deltaTime_70;
        MotionMove(pEm, 0);
        pEm->pFile_380 = pEm->pFile2_384;
      }
      return;
    case 2:
      LifeDownSet(pPL, 0x1F4, 0);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE9)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      if ( MotionMove(pEm, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        pEm->atari_2B4.m_flag_1A |= 0x200u;
        pEm->atari_2B4.m_flag_1A |= 0x100u;
        player = pPL;
        pPL->r_no_0_FC = 1;
        *(uint16_t *)&player->r_no_1_FD = 0xA00;
        player->r_no_3_FF = 0;
      }
      break;
    default:
      break;
  }
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em2b_R0_Damage
// FO: 0x000AB210 | RVA: 0x000ABE10 | VA: 0x004ABE10 | address: VERIFIED
// 1.1.0 FO: 0x000AB2D0 | RVA: 0x000ABED0 | VA: 0x004ABED0 | code: same
// called by: nobody found
//======================================================================
void em2b_R0_Damage(cEm2b *em2b)
{
  em2b->Be_flg_408 |= 8u;
  em2b_R1_dm_tbl[em2b->r_no_1_FD](em2b);
}

//======================================================================
// em2bSetActAtkParasite
// FO: 0x000AB240 | RVA: 0x000ABE40 | VA: 0x004ABE40 | address: VERIFIED
// 1.1.0 FO: 0x000AB300 | RVA: 0x000ABF00 | VA: 0x004ABF00 | code: same
// address taken by: em2b_R1_Dm_Face
//======================================================================
void em2bSetActAtkParasite(cEm2b *em2b)
{
  *(uint32_t *)&em2b->r_no_0_FC = 0x202;
  cDmgInfo::set(&em2b->m_DmgInfo_328, 0, 0x1Eu);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
}

//======================================================================
// em2bParasiteAtkCamMove
// FO: 0x000AB290 | RVA: 0x000ABE90 | VA: 0x004ABE90 | address: VERIFIED
// 1.1.0 FO: 0x000AB350 | RVA: 0x000ABF50 | VA: 0x004ABF50 | code: same
// called by: plem2b_AtkParasite
// call: __thiscall
//======================================================================
void em2bParasiteAtkCamMove(cEm2b *this)
{
  cEm2b *pCam;
  cParts *PartsPtr;
  float z;
  float y;
  double pos_y;
  float x;
  double v7;
  float v8;
  float v9;
  double Target_x;
  double v11;
  double Target_y;
  double v13;
  double Target_z;
  float src2;
  Vec dst;
  Vec src;

  pCam = this;
  this->Cam_920.CamPoint_A4.Fovy_1C = 50.0;
  dst.x = 0.0;
  dst.y = 0.0;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  dst.z = 1000.0;
  src.x = -3000.0;
  src.y = 0.0;
  src.z = 1000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  z = src.z;
  src.y = PartsPtr->world_70.y - pPL->pos_94.y + src.y;
  y = src.y;
  pos_y = PartsPtr->world_70.y - pPL->pos_94.y;
  pCam->Cam_920.CamPoint_A4.Campos_0.x = src.x;
  x = dst.x;
  v7 = pos_y + dst.y;
  pCam->Cam_920.CamPoint_A4.Campos_0.y = y;
  pCam->Cam_920.CamPoint_A4.Campos_0.z = z;
  v8 = dst.z;
  dst.y = v7;
  v9 = dst.y;
  pCam->Cam_920.CamPoint_A4.Target_C.x = x;
  pCam->Cam_920.Up_C4.x = 0.0;
  pCam->Cam_920.CamPoint_A4.Target_C.y = v9;
  pCam->Cam_920.CamPoint_A4.Target_C.z = v8;
  pCam->Cam_920.Up_C4.y = 1.0;
  pCam->Cam_920.Up_C4.z = 0.0;
  Target_x = pCam->Cam_920.CamPoint_A4.Campos_0.x - pCam->Cam_920.CamPoint_A4.Target_C.x;
  v11 = Target_x * Target_x;
  Target_y = pCam->Cam_920.CamPoint_A4.Campos_0.y - pCam->Cam_920.CamPoint_A4.Target_C.y;
  v13 = v11;
  Target_z = pCam->Cam_920.CamPoint_A4.Campos_0.z - pCam->Cam_920.CamPoint_A4.Target_C.z;
  src2 = Target_y * Target_y + v13 + Target_z * Target_z;
  pCam->Cam_920.cam_field_F4 = SQRTF(src2);
  pCam = (cEm2b *)((char *)pCam + 0x920);
  CameraSetOrientationUp((CAMERA *)pCam);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)pCam;
}

//======================================================================
// em2b_R0_Die
// FO: 0x000AB450 | RVA: 0x000AC050 | VA: 0x004AC050 | address: VERIFIED
// 1.1.0 FO: 0x000AB510 | RVA: 0x000AC110 | VA: 0x004AC110 | code: same
// called by: nobody found
//======================================================================
void em2b_R0_Die(cEm2b *em2b)
{
  em2b->Be_flg_408 |= 8u;
  em2b_R1_die_tbl[em2b->r_no_1_FD](em2b);
}

//======================================================================
// em2b_R1_Die_Lost
// FO: 0x000AB480 | RVA: 0x000AC080 | VA: 0x004AC080 | address: VERIFIED
// 1.1.0 FO: 0x000AB540 | RVA: 0x000AC140 | VA: 0x004AC140 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Die_Lost(cEm2b *pMod)
{
  GLOBAL_WK *game;
  cObjChain *pChain_shortRope;
  cObjChain *pChain2;
  UNIT_BE_FLAG be_flag;
  cObjChain *pChain_shortRope2;
  cObjChain *pChain22;
  cObjChain *pChain3;
  float v9;
  float v10;

  if ( pMod->r_no_2_FE )
  {
    if ( pMod->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pMod->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMod->Timer_40C = 30.0;
    game = pG;
    pMod->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    pMod->Timer2_410 = 150.0;
    pMod->Timer2_410 = 1.0 - game->deltaTime_70 + 150.0;
    SndCall(8u, 0x34u, &pMod->pos_94, pMod->id_100, 0, pMod);
    pMod->Compress_y_A50 = 1.0;
    ++pMod->r_no_2_FE;
  }
  if ( pMod->Timer_40C <= 0.0 )
  {
    v9 = pMod->Compress_y_A50 - 0.003000000026077032;
    pMod->Compress_y_A50 = v9;
    if ( v9 < 0.1000000014901161 )
      pMod->Compress_y_A50 = 0.1;
    pMod->pos_94.y = pMod->pos_94.y - 6.0;
  }
  else
  {
    pMod->Timer_40C = pMod->Timer_40C - pG->deltaTime_70;
  }
  TransMatrix(pMod->mat_C, &pMod->pos_94);
  if ( pMod->Timer2_410 <= 0.0 )
  {
    v10 = pMod->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pMod->invisible_factor_154 = v10;
    pChain_shortRope = pMod->pChain_shortRope_8CC;
    if ( pChain_shortRope )
      pChain_shortRope->invisible_factor_154 = v10;
    pChain2 = pMod->pChain2_8D0;
    if ( pChain2 )
      pChain2->invisible_factor_154 = pMod->invisible_factor_154;
    if ( pMod->pChain2_8D0 )
      pMod->pChain3_8D4->invisible_factor_154 = pMod->invisible_factor_154;
    if ( pMod->invisible_factor_154 <= 0.0 )
    {
      be_flag = pMod->be_flag_4;
      pMod->invisible_factor_154 = 0.0;
      pMod->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
      pChain_shortRope2 = pMod->pChain_shortRope_8CC;
      if ( pChain_shortRope2 )
        pChain_shortRope2->be_flag_4 &= ~2u;
      pChain22 = pMod->pChain2_8D0;
      if ( pChain22 )
        pChain22->be_flag_4 &= ~2u;
      pChain3 = pMod->pChain3_8D4;
      if ( pChain3 )
        pChain3->be_flag_4 &= ~2u;
      ++pMod->r_no_2_FE;
    }
  }
  else
  {
    pMod->Timer2_410 = pMod->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em2b_R1_Die_Event
// FO: 0x000AB700 | RVA: 0x000AC300 | VA: 0x004AC300 | address: VERIFIED
// 1.1.0 FO: 0x000AB7C0 | RVA: 0x000AC3C0 | VA: 0x004AC3C0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Die_Event(cEm2b *pEm)
{
  cEmTree *pTree;
  cEmTree *pTreeBrk;
  Vec pOffset;

  if ( !pEm->r_no_2_FE )
  {
    pEm->pos_94.x = 114638.0;
    pEm->pos_94.y = 2100.0;
    pEm->pos_94.z = 5681.25;
    pEm->ang_A0.y = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3C)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    cEm::setStatus(pEm, EM_STATUS_ITEMSET);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->atari_2B4.m_flag_1A |= 0x200u;
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
    pOffset.x = 0.0;
    pOffset.y = 0.0;
    pOffset.z = 0.0;
    SetObaModel(pEm, 3u, &pOffset, 1200.0, 1000.0, 0);
    SetObaModel(pEm, 7u, &pOffset, 1200.0, 1000.0, 0);
    SetObaModel(pEm, 0xDu, &pOffset, 1200.0, 1000.0, 0);
    cAtariInfo::set(&pEm->atari_2B4, 1700.0, 1800.0001, 0xA);
    pTree = pEm->pTree_908;
    if ( pTree )
    {
      cEmTree::setLost(pTree);
      pEm->pTree_908->be_flag_4 &= ~2u;
      pEm->pTree_908 = 0;
    }
    pTreeBrk = pEm->pTreeBrk_90C;
    if ( pTreeBrk )
    {
      cEmTree::setLost(pTreeBrk);
      pEm->pTreeBrk_90C->be_flag_4 &= ~2u;
      pEm->pTreeBrk_90C = 0;
    }
    if ( pObj )
    {
      cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
      pObj = 0;
    }
    ++pEm->r_no_2_FE;
    goto LABEL_11;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_11:
    MotionMove(pEm, 0);
}

//======================================================================
// em2bRouteCk
// FO: 0x000AB990 | RVA: 0x000AC590 | VA: 0x004AC590 | address: VERIFIED
// 1.1.0 FO: 0x000ABA50 | RVA: 0x000AC650 | VA: 0x004AC650 | code: same
// called by: cEm2b::move
// call: void __usercall em2bRouteCk(cEm2b *a1@<esi>)
//======================================================================
void em2bRouteCk(cEm2b *pMy)
{
  Vec *p_Pl_pos;
  double v2;
  cPlayer *player;
  float x;
  float y;
  float v6;
  float z;
  double v8;
  float v9;
  float v10;
  float v11;
  Vec *p_Go_pos;
  cEmTree *pTreeTarget;
  double v14;
  cEmTree *pTreeTarget2;
  double pos_z;
  double pos_x;
  EMINFO_WK *pRockPos;
  double v19;
  EMINFO_WK *pRockPos2;
  cEmTree *pTreeTarget3;
  double Pos_z;
  double Pos_x;
  cEm21 *pDog;
  double v25;
  cEm21 *pDog2;
  double pos_z2;
  double pos_x2;
  double pos_z3;
  double pos_z4;
  float pPos;
  float sqrtfRet;
  float v33;
  float mukuRet;
  float v35;
  float mukuRet2;
  float v37;
  float mukuRet3;
  float v39;
  float mukuRet4;
  float v41;
  float v42;
  float v43;
  Vec a;
  Vec ab;
  Vec b;
  Vec pos0;

  if ( pMy->hp_324 <= 0 )
    return;
  if ( HIBYTE(pG->curRoomId_4FAC) != 1 || LOBYTE(pG->curRoomId_4FAC) != 0x19 )
  {
    if ( (pMy->flag_3D0 & 0x80000000) != 0 && (sqrtfRet = SQRTF(pMy->l_pl_378), v2 = sqrtfRet, sqrtfRet >= 8000.0) )
    {
      if ( v2 > 25000.0 )
        v2 = 25000.0f;
      v33 = v2 * 0.00003999999898951501;
      ab.x = v33 * -15000.0;
      ab.y = 500.0;
      ab.z = 0.0;
      PSMTXMultVec(pPL->mat_C, &ab, &ab);
      pos0.x = pPL->pos_94.x;
      pos0.y = pPL->pos_94.y;
      z = pPL->pos_94.z;
      pos0.y = pos0.y + 500.0;
      pos0.z = z;
      if ( cSatMgr::hitCheck(&SatMgr, &pos0, &ab, &a, 0, (SAT_TYPE)0, 0) )
      {
        PSVECSubtract(&pos0, &a, &b);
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
        PSVECScale(&b, &b, 350.0);
        PSVECAdd(&a, &b, &ab);
      }
      x = ab.x;
      y = ab.y;
      v6 = ab.z;
      player = pPL;
      pos0.x = ab.x;
      pos0.y = ab.y;
    }
    else
    {
      player = pPL;
      x = pPL->pos_94.x;
      pos0.x = x;
      y = pPL->pos_94.y;
      pos0.y = y;
      v6 = pPL->pos_94.z;
    }
    pos0.z = v6;
    if ( pMy->pos_94.y + 2000.0 >= player->pos_94.y || pMy->l_pl_378 >= 36000000.0 )
    {
      p_Pl_pos = &pMy->Pl_pos_64C;
      if ( !RouteCkToPos(pMy, &pos0, &pMy->Pl_pos_64C, 0, 0) )
        goto LABEL_23;
    }
    else
    {
      p_Pl_pos = &pMy->Pl_pos_64C;
      pMy->Pl_pos_64C.x = x;
      pMy->Pl_pos_64C.y = y;
      pMy->Pl_pos_64C.z = v6;
    }
    pMy->Be_flg_408 |= 1u;
    goto LABEL_23;
  }
  p_Pl_pos = &pMy->Pl_pos_64C;
  pMy->Pl_pos_64C = pPL->pos_94;
LABEL_23:
  mukuRet = Muku(&pMy->pos_94, p_Pl_pos, pMy->ang_A0.y, 3.1415927);
  pMy->Pl_dir_630 = mukuRet;
  v8 = mukuRet;
  if ( mukuRet < 0.0 )
    v8 = -v8;
  v35 = v8;
  pMy->Pl_rot_634 = v35;
  if ( !pMy->r_no_0_FC )
  {
    pMy->Pl_dir_630 = 0.0;
    pMy->Pl_rot_634 = 0.0;
    pMy->l_pl_378 = 100000000.0;
  }
  v9 = p_Pl_pos->x;
  v10 = p_Pl_pos->y;
  pMy->Go_dir_640 = pMy->Pl_dir_630;
  v11 = p_Pl_pos->z;
  p_Go_pos = &pMy->Go_pos_664;
  pMy->Go_rot_644 = pMy->Pl_rot_634;
  pMy->Go_pos_664.x = v9;
  pMy->Go_pos_664.y = v10;
  pMy->Go_pos_664.z = v11;
  pMy->L_go_648 = pMy->l_pl_378;
  pMy->pEm_670 = pPL;
  pTreeTarget = pMy->pTreeTarget_910;
  if ( pTreeTarget )
  {
    RouteCkToPos(pMy, &pTreeTarget->pos_94, &pMy->Go_pos_664, 0, 0);
    mukuRet2 = Muku(&pMy->pos_94, &pMy->Go_pos_664, pMy->ang_A0.y, 3.1415927);
    pMy->Go_dir_640 = mukuRet2;
    v14 = mukuRet2;
    if ( mukuRet2 < 0.0 )
      v14 = -v14;
    pTreeTarget2 = pMy->pTreeTarget_910;
    v37 = v14;
    pMy->Go_rot_644 = v37;
    pos_z = pMy->pos_94.z - pTreeTarget2->pos_94.z;
    pos_x = pMy->pos_94.x - pTreeTarget2->pos_94.x;
    pMy->pEm_670 = pTreeTarget2;
    pMy->L_go_648 = pos_z * pos_z + pos_x * pos_x;
  }
  else
  {
    pRockPos = pMy->pRockPos_91C;
    if ( pRockPos )
    {
      p_Go_pos->x = pRockPos->Pos_4.x;
      pMy->Go_pos_664.y = pRockPos->Pos_4.y;
      pMy->Go_pos_664.z = pRockPos->Pos_4.z;
      mukuRet3 = Muku(&pMy->pos_94, &pMy->Go_pos_664, pMy->ang_A0.y, 3.1415927);
      pMy->Go_dir_640 = mukuRet3;
      v19 = mukuRet3;
      if ( mukuRet3 < 0.0 )
        v19 = -v19;
      pRockPos2 = pMy->pRockPos_91C;
      v39 = v19;
      pTreeTarget3 = pMy->pTreeTarget_910;
      pMy->Go_rot_644 = v39;
      Pos_z = pMy->pos_94.z - pRockPos2->Pos_4.z;
      Pos_x = pMy->pos_94.x - pRockPos2->Pos_4.x;
      pMy->pEm_670 = pTreeTarget3;
      pMy->L_go_648 = Pos_z * Pos_z + Pos_x * Pos_x;
    }
    else if ( SLOBYTE(pMy->Be_flg_408) < 0 && (pDog = pMy->pDog_674) != 0 )
    {
      p_Go_pos->x = pDog->pos_94.x;
      pMy->Go_pos_664.y = pDog->pos_94.y;
      pMy->Go_pos_664.z = pDog->pos_94.z;
      mukuRet4 = Muku(&pMy->pos_94, &pMy->Go_pos_664, pMy->ang_A0.y, 3.1415927);
      pMy->Go_dir_640 = mukuRet4;
      v25 = fabsf(mukuRet4);
      pDog2 = pMy->pDog_674;
      pMy->Go_rot_644 = v25;
      pos_z2 = pMy->pos_94.z - pDog2->pos_94.z;
      pos_x2 = pMy->pos_94.x - pDog2->pos_94.x;
      pMy->pEm_670 = pDog2;
      pMy->L_go_648 = pos_z2 * pos_z2 + pos_x2 * pos_x2;
    }
    else if ( pSUB )
    {
      if ( pMy->No_go_sub_timer_A34 <= 0.0 && pG->subHpCur_4FB8 > 0 )
      {
        pos_z3 = pMy->pos_94.z - pSUB->pos_94.z;
        v41 = pos_z3 * pos_z3 + (pMy->pos_94.x - pSUB->pos_94.x) * (pMy->pos_94.x - pSUB->pos_94.x);
        v42 = sqrt(v41);
        v43 = v42 + 3000.0;
        if ( pMy->l_pl_378 > v43 * v43 )
        {
          RouteCkToPos(pMy, &pSUB->pos_94, &pMy->Go_pos_664, 0, 0);
          pPos = Muku(&pMy->pos_94, &pMy->Go_pos_664, pMy->ang_A0.y, 3.1415927);
          pMy->Go_dir_640 = pPos;
          pMy->Go_rot_644 = fabsf(pPos);
          pos_z4 = pMy->pos_94.z - pSUB->pos_94.z;
          pMy->L_go_648 = pos_z4 * pos_z4 + (pMy->pos_94.x - pSUB->pos_94.x) * (pMy->pos_94.x - pSUB->pos_94.x);
          pMy->pEm_670 = pSUB;
        }
      }
    }
  }
}

//======================================================================
// em2bNeckMove
// FO: 0x000AC190 | RVA: 0x000ACD90 | VA: 0x004ACD90 | address: VERIFIED
// 1.1.0 FO: 0x000AC250 | RVA: 0x000ACE50 | VA: 0x004ACE50 | code: same
// called by: cEm2b::move
// call: cParts *__usercall em2bNeckMove@<eax>(cEm2b *a1@<esi>)
//======================================================================
cParts *em2bNeckMove(cEm2b *em2b)
{
  uint32_t Be_flg;
  cEm21 *pDog;
  cParts *PartsPtr;
  cModel *model;
  cParts *part;
  double v6;
  cParts *result;
  float mukuRet;
  Vec src;

  Be_flg = em2b->Be_flg_408;
  if ( (Be_flg & 0x80u) != 0 && (pDog = em2b->pDog_674) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pDog, 0);
  }
  else
  {
    if ( (Be_flg & 4) == 0 || (model = pSUB) == 0 )
      model = pPL;
    PartsPtr = cModel::getPartsPtr(model, 4);
  }
  part = PartsPtr;
  cModel::getPartsPtr(em2b, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(part->mat_C, &src, &src);
  if ( (em2b->Be_flg_408 & 0x10) != 0 )
  {
    mukuRet = Muku(&em2b->pos_94, &part->world_70, em2b->ang_A0.y, 1.0471976);
    v6 = mukuRet * 0.1000000014901161 + em2b->Neck_dir_y_7A8 * 0.8999999761581421;
  }
  else
  {
    v6 = em2b->Neck_dir_y_7A8 * 0.8999999761581421;
  }
  em2b->Neck_dir_y_7A8 = v6;
  result = cModel::getPartsPtr(em2b, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = em2b->Neck_dir_y_7A8;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em2bBlendMotSet
// FO: 0x000AC2F0 | RVA: 0x000ACEF0 | VA: 0x004ACEF0 | address: VERIFIED
// 1.1.0 FO: 0x000AC3B0 | RVA: 0x000ACFB0 | VA: 0x004ACFB0 | code: same
// called by: em2b_R1_Stamp, em2b_R1_Walk
// call: void __usercall em2bBlendMotSet( uint16_t *a1@<edx>, cEm2b *a2@<esi>, uint16_t *pMot, uint16_t *a4, uint16_t *a5, uint16_t *pSeq, uint16_t *a7, MOTION_FLAGS_mb attr)
//======================================================================
void em2bBlendMotSet(
        uint16_t *pSeq2,
        cEm2b *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7,
        MOTION_FLAGS_mb attr)
{
  double Blend;
  float Blend2;

  Blend = pEm->Blend_6B0;
  if ( Blend < 0.0 )
    Blend = -Blend;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq2, (int)pEm->Hokan_6B4, attr, pEm->Frame_6B8, 0);
  if ( pEm->Blend_6B0 >= 0.0 )
  {
    pMot2 = a5;
    pSeq = a7;
  }
  MotionSetCore(pEm, &pEm->Sub_mot_6BC, pMot2, pSeq, (int)pEm->Hokan_6B4, attr, pEm->Frame_6B8, 0);
  pEm->pMotionB_2A8 = &pEm->Sub_mot_6BC;
  Blend2 = Blend;
  pEm->Sub_mot_6BC.Brate_C8 = Blend2 * 0.00390625;
  if ( pEm->Hokan_6B4 > 0.0 )
    pEm->Hokan_6B4 = pEm->Hokan_6B4 - pG->deltaTime_70;
  pEm->Frame_6B8 = pG->deltaTime_70 + pEm->Frame_6B8;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->Frame_6B8 )
    pEm->Frame_6B8 = 0.0;
}

//======================================================================
// em2bClothSet
// FO: 0x000AC490 | RVA: 0x000AD090 | VA: 0x004AD090 | address: VERIFIED
// 1.1.0 FO: 0x000AC550 | RVA: 0x000AD150 | VA: 0x004AD150 | code: same
// called by: em2b_R0_Init
// call: void __usercall em2bClothSet(cEm2b *result@<eax>)
//======================================================================
void em2bClothSet(cEm2b *result)
{
  if ( result->type_101 == 1 )
  {
    result->Cloth_7AC.Gravity_3C = 20.0;
    result->Cloth_7AC.Rate_40 = 0.80000001;
    result->Cloth_7AC.Num_0 = 0xA;
    result->Cloth_7AC.pCloth_4 = em2bClothP;
    result->Cloth_7AC.WindSin_48 = 0.0;
    result->Cloth_7AC.pLeft_8 = em2bClothLp;
    result->Cloth_7AC.pRight_C = 0;
    result->Cloth_7AC.Stretchy_4C = 0.050000001;
    result->Cloth_7AC.pUpLeft_10 = 0;
    result->Cloth_7AC.pUpRight_14 = 0;
    result->Cloth_7AC.pParent_18 = em2bClothUp;
    result->Cloth_7AC.Move_rate_50 = 0.0;
    result->Cloth_7AC.pChild_1C = em2bClothDp;
    result->Cloth_7AC.pMax_28 = em2bClothMax;
    result->Cloth_7AC.pWindSin_2C = 0;
    result->Cloth_7AC.pWindRate_30 = 0;
    result->Cloth_7AC.pAtset_34 = em2bClothAt;
    result->Cloth_7AC.pGravity_20 = 0;
    result->Cloth_7AC.pRate_24 = em2bClothRate;
    result->Cloth_7AC.At_num_38 = 2;
    result->Cloth_7AC.pEm_at_58 = result;
    result->Cloth_7AC.Bundle_num_44 = 4;
    result->Cloth_7AC.Flag_5C = 0x100;
    result->Cloth_7AC.pPtbl_54 = 0;
    PenClothSet(result, &result->Cloth_7AC, 100.0);
  }
}

//======================================================================
// em2bClothMove
// FO: 0x000AC5D0 | RVA: 0x000AD1D0 | VA: 0x004AD1D0 | address: VERIFIED
// 1.1.0 FO: 0x000AC690 | RVA: 0x000AD290 | VA: 0x004AD290 | code: same
// called by: nobody found
// call: void __usercall em2bClothMove(cEm2b *a1@<eax>)
//======================================================================
void em2bClothMove(cEm2b *pEm)
{
  if ( pEm->type_101 == 1 )
    PenClothMove3(pEm, &pEm->Cloth_7AC, 0, 1);
}

//======================================================================
// subem2b_dm_Stamp
// FO: 0x000AC600 | RVA: 0x000AD200 | VA: 0x004AD200 | address: VERIFIED
// 1.1.0 FO: 0x000AC6C0 | RVA: 0x000AD2C0 | VA: 0x004AD2C0 | code: same
// address taken by: em2bPressSubCk
//======================================================================
void subem2b_dm_Stamp()
{
  cSubChar *partner;

  partner = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  if ( partner->r_no_2_FE )
  {
    if ( partner->r_no_2_FE != 1 )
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
      (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0xD5)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++partner->r_no_2_FE;
  }
  MotionMove(partner, 0);
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// noxref_AD380
// FO: 0x000AC6C0 | RVA: 0x000AD2C0 | VA: 0x004AD2C0 | address: VERIFIED
// 1.1.0 FO: 0x000AC780 | RVA: 0x000AD380 | VA: 0x004AD380 | code: same
// called by: nobody found
//======================================================================
void noxref_AD380(cModel *pEm)
{
  int r_no_2;
  float v2;

  r_no_2 = pEm->r_no_2_FE;
  v2 = *(float *)(LODWORD(pEm[1].pos_94.z) + 0x380);
  pEm[1].l_mat_3C[2][0] = v2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      pEm[1].l_mat_3C[2][0] = pEm[1].l_mat_3C[2][1];
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)(LODWORD(v2) + *(uint32_t *)(LODWORD(v2) + 0x300)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetDamageSe(0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    EndPlDamage();
  pEm[1].l_mat_3C[2][0] = pEm[1].l_mat_3C[2][1];
}

//======================================================================
// plem2b_dm_BlowKick
// FO: 0x000AC790 | RVA: 0x000AD390 | VA: 0x004AD390 | address: VERIFIED
// 1.1.0 FO: 0x000AC850 | RVA: 0x000AD450 | VA: 0x004AD450 | code: same
// address taken by: em2bAtkCk
//======================================================================
void plem2b_dm_BlowKick(cEm2b *id)
{
  int r_no_2;
  BOOL chkWaterEffectEnableRet;
  cPlayer *player;

  r_no_2 = id->r_no_2_FE;
  id->pFile_380 = id->pEmCatch_3C0->pFile_380;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      id->pFile_380 = id->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      id,
      &id->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x51]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetDamageSe(0);
    id->m_DmgInfo_328.m_Timer_5 = 0xA;
    chkWaterEffectEnableRet = ChkWaterEffectEnable(&id->pos_94);
    EstSet_0(id, 0xFFFFFFFF, 0, 0, 3u, chkWaterEffectEnableRet + 5, ESP_CORE_FLAG_NONE, 0, id, 0);
    ++id->r_no_2_FE;
  }
  if ( id->Motion_1D8.Seq_frame_B8 > 16.700001 && id->Motion_1D8.Seq_frame_B8 < 17.299999 )
    SndCall(5u, 5u, &pPL->pos_94, pPL->id_100, 0, pPL);
  if ( MotionMove(id, 0) )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      id->atari_2B4.m_flag_1A |= 0x200u;
      id->atari_2B4.m_flag_1A |= 0x100u;
      player = pPL;
      pPL->r_no_0_FC = 1;
      *(uint16_t *)&player->r_no_1_FD = 0xA00;
      player->r_no_3_FF = 0;
    }
    id->pFile_380 = id->pFile2_384;
  }
  else
  {
    id->pFile_380 = id->pFile2_384;
  }
}

//======================================================================
// em2bEscapeCamMove
// FO: 0x000AC970 | RVA: 0x000AD570 | VA: 0x004AD570 | address: VERIFIED
// 1.1.0 FO: 0x000ACA30 | RVA: 0x000AD630 | VA: 0x004AD630 | code: same
// called by: plem2bDashEscape
// call: __thiscall
//======================================================================
void em2bEscapeCamMove(cEm2b *this)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  CAMERA *p_Cam;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  game = pG;
  this->Cam_920.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &this->Cam_920.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->Cam_920.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->Cam_920.CamPoint_A4.Target_C,
         &this->Cam_920.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->Cam_920.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->Cam_920.CamPoint_A4.Target_C, &b, &this->Cam_920.CamPoint_A4.Campos_0);
  }
  this->Cam_920.Up_C4.x = 0.0;
  this->Cam_920.Up_C4.y = 1.0;
  this->Cam_920.Up_C4.z = 0.0;
  Target_x = this->Cam_920.CamPoint_A4.Campos_0.x - this->Cam_920.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->Cam_920.CamPoint_A4.Campos_0.y - this->Cam_920.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->Cam_920.CamPoint_A4.Campos_0.z - this->Cam_920.CamPoint_A4.Target_C.z;
  src3 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->Cam_920.cam_field_F4 = SQRTF(src3);
  p_Cam = &this->Cam_920;
  CameraSetOrientationUp(p_Cam);
  CamCtrl.m_pExtraCamera_250 = p_Cam;
}

//======================================================================
// em2bFtChgCk
// FO: 0x000ACC20 | RVA: 0x000AD820 | VA: 0x004AD820 | address: VERIFIED
// 1.1.0 FO: 0x000ACCE0 | RVA: 0x000AD8E0 | VA: 0x004AD8E0 | code: same
// called by: nobody found
// call: void __usercall em2bFtChgCk(cEm2b *pEm@<eax>)
//======================================================================
void em2bFtChgCk(cEm2b *pEm)
{
  char data_high;

  data_high = HIBYTE(pEm->Motion_1D8.Seq_AC.data);
  if ( data_high < 0 && ((data_high ^ HIBYTE(pEm->Motion_1D8.Seq_old_B0.data)) & 0x80u) != 0 )
  {
    if ( pEm->Ft_axis_A57 )
    {
      if ( pEm->Ft_axis_A57 == 1 )
        pEm->Ft_axis_A57 = 0;
    }
    else
    {
      pEm->Ft_axis_A57 = 1;
    }
  }
}

//======================================================================
// em2bQuakeSet
// FO: 0x000ACC60 | RVA: 0x000AD860 | VA: 0x004AD860 | address: VERIFIED
// 1.1.0 FO: 0x000ACD20 | RVA: 0x000AD920 | VA: 0x004AD920 | code: same
// called by: em2bFootSe, em2b_R1_HouseBreak, em2b_R1_Kick, em2b_R1_Punch, em2b_R1_ScrollBreak, em2b_R1_Stamp
// call: void __usercall em2bQuakeSet(Vec *a1@<eax>)
//======================================================================
void em2bQuakeSet(Vec *vec2)
{
  double Campos_x;
  double v2;
  double Campos_y;
  double v4;
  double Campos_z;
  double v6;
  float v7;
  float Scale;

  Campos_x = vec2->x - pG->Camera_74.CamPoint_A4.Campos_0.x;
  v2 = Campos_x * Campos_x;
  Campos_y = vec2->y - pG->Camera_74.CamPoint_A4.Campos_0.y;
  v4 = v2;
  Campos_z = vec2->z - pG->Camera_74.CamPoint_A4.Campos_0.z;
  v7 = Campos_y * Campos_y + v4 + Campos_z * Campos_z;
  v6 = v7;
  if ( v7 < 400000000.0 )
  {
    Scale = 10.0;
    if ( v6 > 25000000.0 )
      Scale = 8.0;
    if ( v6 > 100000000.0 )
      Scale = 6.0;
    if ( v6 > 225000000.0 )
      Scale = 4.0;
    QuakeExec(0, 0, 5, Scale, 2u);
  }
}

//======================================================================
// em2bShortRopeSet
// FO: 0x000ACD50 | RVA: 0x000AD950 | VA: 0x004AD950 | address: VERIFIED
// 1.1.0 FO: 0x000ACE10 | RVA: 0x000ADA10 | VA: 0x004ADA10 | code: same
// called by: em2b_R0_Init
// call: void __usercall em2bShortRopeSet(cEm2b *a1@<esi>)
//======================================================================
void em2bShortRopeSet(cEm2b *pEm)
{
  uint32_t *pFile;
  cObjChain *objChain;
  cObjChain *pChain_shortRope;
  Vec pPos2;
  Vec ang;
  Vec pos;

  pFile = pEm->pFile_380;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  objChain = SetChain(
         (cModelData *)((char *)pFile + pFile[0x11]),
         (uint32_t)pFile + pFile[0x12],
         &pos,
         &ang);
  pEm->Cloth3_shortRope_86C.Gravity_3C = 20.0;
  pEm->Cloth3_shortRope_86C.Rate_40 = 0.80000001;
  pEm->Cloth3_shortRope_86C.Num_0 = 5;
  pEm->Cloth3_shortRope_86C.WindSin_48 = 0.0;
  pEm->Cloth3_shortRope_86C.Move_rate_50 = 0.0;
  pEm->pChain_shortRope_8CC = objChain;
  pEm->Cloth3_shortRope_86C.Stretchy_4C = 0.1;
  pEm->Cloth3_shortRope_86C.pCloth_4 = em2bShortRopeP2;
  pEm->Cloth3_shortRope_86C.pLeft_8 = 0;
  pEm->Cloth3_shortRope_86C.pRight_C = 0;
  pEm->Cloth3_shortRope_86C.pUpLeft_10 = 0;
  pEm->Cloth3_shortRope_86C.pUpRight_14 = 0;
  pEm->Cloth3_shortRope_86C.pParent_18 = em2bShortRopeUp2;
  pEm->Cloth3_shortRope_86C.pChild_1C = em2bShortRopeDp2;
  pEm->Cloth3_shortRope_86C.pMax_28 = 0;
  pEm->Cloth3_shortRope_86C.pWindSin_2C = 0;
  pEm->Cloth3_shortRope_86C.pWindRate_30 = 0;
  pEm->Cloth3_shortRope_86C.pAtset_34 = em2bShortRopeAt2;
  pEm->Cloth3_shortRope_86C.pGravity_20 = 0;
  pEm->Cloth3_shortRope_86C.pRate_24 = 0;
  pEm->Cloth3_shortRope_86C.At_num_38 = 5;
  pEm->Cloth3_shortRope_86C.pEm_at_58 = pEm;
  pEm->Cloth3_shortRope_86C.Bundle_num_44 = 0x64;
  pEm->Cloth3_shortRope_86C.Flag_5C = 0;
  pEm->Cloth3_shortRope_86C.pPtbl_54 = 0;
  cObjChain::setChain(objChain, &pEm->Cloth3_shortRope_86C);
  pos.x = -290.0;
  pos.y = -162.95;
  pChain_shortRope = pEm->pChain_shortRope_8CC;
  pos.z = 655.0;
  pPos2.x = -290.0;
  pPos2.y = -412.32001;
  pPos2.z = 39.150002;
  cObjChain::setParent2(pChain_shortRope, pEm, 3u, &pos, 4u, &pPos2, 0);
}

//======================================================================
// em2bChainSet
// FO: 0x000ACF20 | RVA: 0x000ADB20 | VA: 0x004ADB20 | address: VERIFIED
// 1.1.0 FO: 0x000ACFE0 | RVA: 0x000ADBE0 | VA: 0x004ADBE0 | code: same
// called by: em2b_R0_Init
// call: void __usercall em2bChainSet(cEm2b *a1@<esi>)
//======================================================================
void em2bChainSet(cEm2b *pEm)
{
  cObjChain *objChain;
  uint32_t *pFile;
  cObjChain *objChain2;
  uint32_t *pFile2;
  cObjChain *objChain3;
  Vec ang;
  Vec pos;

  pEm->Cloth2_chain_80C.Gravity_3C = 30.0;
  pEm->Cloth2_chain_80C.Rate_40 = 0.80000001;
  pEm->Cloth2_chain_80C.WindSin_48 = 0.0;
  pEm->Cloth2_chain_80C.Num_0 = 8;
  pEm->Cloth2_chain_80C.Move_rate_50 = 0.0;
  pEm->Cloth2_chain_80C.pCloth_4 = em2bChainP;
  pEm->Cloth2_chain_80C.pLeft_8 = 0;
  pEm->Cloth2_chain_80C.Stretchy_4C = 1.0;
  pEm->Cloth2_chain_80C.pRight_C = 0;
  pEm->Cloth2_chain_80C.pUpLeft_10 = 0;
  pEm->Cloth2_chain_80C.pUpRight_14 = 0;
  pEm->Cloth2_chain_80C.pParent_18 = em2bChainUp;
  pos.x = 0.0;
  pEm->Cloth2_chain_80C.pChild_1C = em2bChainDp;
  pos.y = 0.0;
  pEm->Cloth2_chain_80C.pMax_28 = 0;
  pos.z = 0.0;
  pEm->Cloth2_chain_80C.pWindSin_2C = 0;
  ang.x = 0.0;
  pEm->Cloth2_chain_80C.pWindRate_30 = 0;
  pEm->Cloth2_chain_80C.pAtset_34 = em2bChainAt;
  ang.y = 0.0;
  pEm->Cloth2_chain_80C.pGravity_20 = 0;
  ang.z = 0.0;
  pEm->Cloth2_chain_80C.pRate_24 = 0;
  pEm->Cloth2_chain_80C.At_num_38 = 5;
  pEm->Cloth2_chain_80C.pEm_at_58 = pEm;
  pEm->Cloth2_chain_80C.Bundle_num_44 = 0;
  pEm->Cloth2_chain_80C.Flag_5C = 0;
  pEm->Cloth2_chain_80C.pPtbl_54 = 0;
  objChain = SetChain(
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14),
         &pos,
         &ang);
  pEm->pChain_shortRope_8CC = objChain;
  cObjChain::setChain(objChain, &pEm->Cloth2_chain_80C);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  cObjChain::setParent(pEm->pChain_shortRope_8CC, pEm, 0x3Bu, &pos, 0);
  pEm->Cloth3_shortRope_86C.Num_0 = 8;
  pEm->Cloth3_shortRope_86C.pCloth_4 = em2bChainP;
  pEm->Cloth3_shortRope_86C.pLeft_8 = 0;
  pEm->Cloth3_shortRope_86C.pRight_C = 0;
  pEm->Cloth3_shortRope_86C.pUpLeft_10 = 0;
  pEm->Cloth3_shortRope_86C.pUpRight_14 = 0;
  pEm->Cloth3_shortRope_86C.pParent_18 = em2bChainUp;
  pEm->Cloth3_shortRope_86C.pChild_1C = em2bChainDp;
  pEm->Cloth3_shortRope_86C.pMax_28 = 0;
  pEm->Cloth3_shortRope_86C.pWindSin_2C = 0;
  pEm->Cloth3_shortRope_86C.pWindRate_30 = 0;
  pEm->Cloth3_shortRope_86C.pAtset_34 = 0;
  pEm->Cloth3_shortRope_86C.pGravity_20 = 0;
  pEm->Cloth3_shortRope_86C.Gravity_3C = 30.0;
  pEm->Cloth3_shortRope_86C.pRate_24 = 0;
  pEm->Cloth3_shortRope_86C.Rate_40 = 0.80000001;
  pEm->Cloth3_shortRope_86C.At_num_38 = 0;
  pEm->Cloth3_shortRope_86C.pEm_at_58 = pEm;
  pEm->Cloth3_shortRope_86C.WindSin_48 = 0.0;
  pEm->Cloth3_shortRope_86C.Bundle_num_44 = 0;
  pEm->Cloth3_shortRope_86C.Move_rate_50 = 0.0;
  pEm->Cloth3_shortRope_86C.Flag_5C = 0;
  pEm->Cloth3_shortRope_86C.pPtbl_54 = 0;
  pEm->Cloth3_shortRope_86C.Stretchy_4C = 1.0;
  pFile = pEm->pFile_380;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  objChain2 = SetChain(
         (cModelData *)((char *)pFile + pFile[0x13]),
         (uint32_t)pFile + pFile[0x14],
         &pos,
         &ang);
  pEm->pChain2_8D0 = objChain2;
  cObjChain::setChain(objChain2, &pEm->Cloth3_shortRope_86C);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  cObjChain::setParent(pEm->pChain2_8D0, pEm, 0x40u, &pos, 0);
  pEm->Cloth3_shortRope_86C.Gravity_3C = 30.0;
  pEm->Cloth3_shortRope_86C.Num_0 = 8;
  pEm->Cloth3_shortRope_86C.pCloth_4 = em2bChainP;
  pEm->Cloth3_shortRope_86C.Rate_40 = 0.80000001;
  pEm->Cloth3_shortRope_86C.pLeft_8 = 0;
  pEm->Cloth3_shortRope_86C.pRight_C = 0;
  pEm->Cloth3_shortRope_86C.WindSin_48 = 0.0;
  pEm->Cloth3_shortRope_86C.pUpLeft_10 = 0;
  pEm->Cloth3_shortRope_86C.Move_rate_50 = 0.0;
  pEm->Cloth3_shortRope_86C.pUpRight_14 = 0;
  pEm->Cloth3_shortRope_86C.pParent_18 = em2bChainUp;
  pEm->Cloth3_shortRope_86C.Stretchy_4C = 1.0;
  pEm->Cloth3_shortRope_86C.pChild_1C = em2bChainDp;
  pEm->Cloth3_shortRope_86C.pMax_28 = 0;
  pEm->Cloth3_shortRope_86C.pWindSin_2C = 0;
  pEm->Cloth3_shortRope_86C.pWindRate_30 = 0;
  pos.x = 0.0;
  pEm->Cloth3_shortRope_86C.pAtset_34 = em2bChainAt2;
  pos.y = 0.0;
  pEm->Cloth3_shortRope_86C.pGravity_20 = 0;
  pos.z = 0.0;
  pEm->Cloth3_shortRope_86C.pRate_24 = 0;
  pEm->Cloth3_shortRope_86C.At_num_38 = 5;
  pEm->Cloth3_shortRope_86C.pEm_at_58 = pEm;
  pEm->Cloth3_shortRope_86C.Bundle_num_44 = 0;
  pEm->Cloth3_shortRope_86C.Flag_5C = 0;
  pEm->Cloth3_shortRope_86C.pPtbl_54 = 0;
  pFile2 = pEm->pFile_380;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  objChain3 = SetChain((cModelData *)((char *)pFile2 + pFile2[0x13]), (uint32_t)pFile2 + pFile2[0x14], &pos, &ang);
  pEm->pChain3_8D4 = objChain3;
  cObjChain::setChain(objChain3, &pEm->Cloth3_shortRope_86C);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  cObjChain::setParent(pEm->pChain3_8D4, pEm, 0x41u, &pos, 0);
}

//======================================================================
// em2bPlInHouseCk
// FO: 0x000AD370 | RVA: 0x000ADF70 | VA: 0x004ADF70 | address: VERIFIED
// 1.1.0 FO: 0x000AD430 | RVA: 0x000AE030 | VA: 0x004AE030 | code: same
// called by: em2bAtkRtnCk
//======================================================================
int em2bPlInHouseCk(cEm2b *em2b)
{
  EMINFO_DATA *pEmi;
  int v3;
  float *i;
  double v5;
  double v6;
  float v7;

  if ( HIBYTE(pG->curRoomId_4FAC) != 1
    || LOBYTE(pG->curRoomId_4FAC) != 0x19
    || !pG->pEmi_4F30
    || SLOBYTE(em2b->Be_flg_408) < 0 )
  {
    return 0;
  }
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Pos_4.z; ; i += 0x10 )
  {
    if ( *((uint8_t *)i + 0xFFFFFFF4) == 3 && *((uint8_t *)i + 0xFFFFFFF6) != 3 )
    {
      v5 = pPL->pos_94.x - i[-2];
      v6 = pPL->pos_94.z - *i;
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= (int)pEmi->Num_0 )
      return 0;
  }
  em2b->pHouse_918 = (EMINFO_WK *)(i + 0xFFFFFFFD);
  return 1;
}

//======================================================================
// em2bGetTreeCk
// FO: 0x000AD460 | RVA: 0x000AE060 | VA: 0x004AE060 | address: VERIFIED
// 1.1.0 FO: 0x000AD520 | RVA: 0x000AE120 | VA: 0x004AE120 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
// call: int __usercall em2bGetTreeCk@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bGetTreeCk(cEm2b *em2b)
{
  cEmTree *pTreeTarget;
  int result;
  double pos_y;
  double v4;
  double pos_x;
  double pos_z;
  double v7;
  int v8;
  float v9;
  float mukuRet;
  float v11;
  float v12;

  pTreeTarget = em2b->pTreeTarget_910;
  if ( !pTreeTarget )
    return 0;
  pos_y = em2b->pos_94.y - pTreeTarget->pos_94.y;
  v4 = pos_y * pos_y;
  pos_x = em2b->pos_94.x - pTreeTarget->pos_94.x;
  pos_z = em2b->pos_94.z - pTreeTarget->pos_94.z;
  v9 = pos_z * pos_z + pos_x * pos_x + v4;
  if ( v9 > 12250000.0 )
    return 0;
  mukuRet = Muku(&em2b->pos_94, &pTreeTarget->pos_94, em2b->ang_A0.y, 3.1415927);
  v7 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v11 = -v7;
    v7 = v11;
  }
  if ( v7 > 0.7853981852531433 )
    return 0;
  v8 = Rnd() % 0x708;
  result = 1;
  v8 += 0x708;
  v12 = (float)v8;
  em2b->Rock_wait_A20 = v12;
  if ( v8 > 1 )
    em2b->Rock_wait_A20 = v12 + 1.0 - pG->deltaTime_70;
  *(uint32_t *)&em2b->r_no_0_FC = 0xD01;
  return result;
}

//======================================================================
// em2bSearchRockCk
// FO: 0x000AD5B0 | RVA: 0x000AE1B0 | VA: 0x004AE1B0 | address: VERIFIED
// 1.1.0 FO: 0x000AD670 | RVA: 0x000AE270 | VA: 0x004AE270 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
// call: int __usercall em2bSearchRockCk@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bSearchRockCk(cEm2b *em2b)
{
  GLOBAL_WK *game;
  uint32_t Be_flg;
  EMINFO_DATA *pEmi;
  int v5;
  int v6;
  bool flag;
  EMINFO_WK *eminfo;
  double Pos_x;
  double v10;
  double Pos_y;
  double v12;
  double Pos_z;
  double v14;
  EMINFO_WK *pRockPos;
  double Pos_z2;
  double Pos_x2;
  float mukuRet;
  float v19;
  float mukuRet2;
  int i;

  game = pG;
  if ( !pG->pEmi_4F30 )
    return 0;
  if ( em2b->pTree_908 )
    return 0;
  if ( em2b->pTreeTarget_910 )
    return 0;
  if ( em2b->pRock_914 )
    return 0;
  if ( em2b->pRockPos_91C )
    return 0;
  if ( em2b->pHouse_918 )
    return 0;
  if ( FixedFrame::operator bool(&em2b->Rock_wait_A20) )
    return 0;
  Be_flg = em2b->Be_flg_408;
  if ( (Be_flg & 0x80u) != 0 || (Be_flg & 4) != 0 )
    return 0;
  pEmi = game->pEmi_4F30;
  v5 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  v6 = 0;
  for ( i = 0; ; i += 0x40 )
  {
    flag = *(&pEmi->Data_8[0].WorkType_0 + v6) == 4;
    eminfo = (EMINFO_WK *)((char *)pEmi->Data_8 + v6);
    if ( flag )
    {
      Pos_x = em2b->pos_94.x - eminfo->Pos_4.x;
      v10 = Pos_x * Pos_x;
      Pos_y = em2b->pos_94.y - eminfo->Pos_4.y;
      v12 = v10;
      Pos_z = em2b->pos_94.z - eminfo->Pos_4.z;
      v19 = Pos_y * Pos_y + v12 + Pos_z * Pos_z;
      if ( v19 <= 144000000.0 )
      {
        mukuRet = Muku(&em2b->pos_94, &eminfo->Pos_4, em2b->ang_A0.y, 3.1415927);
        if ( fabsf(mukuRet) <= 0.7853981852531433 )
          break;
      }
    }
    pEmi = pG->pEmi_4F30;
    ++v5;
    v6 = i + 0x40;
    if ( v5 >= (int)pEmi->Num_0 )
      return 0;
  }
  em2b->pRockPos_91C = eminfo;
  em2b->Go_pos_664 = eminfo->Pos_4;
  mukuRet2 = Muku(&em2b->pos_94, &em2b->Go_pos_664, em2b->ang_A0.y, 3.1415927);
  em2b->Go_dir_640 = mukuRet2;
  v14 = fabsf(mukuRet2);
  pRockPos = em2b->pRockPos_91C;
  em2b->Go_rot_644 = v14;
  Pos_z2 = em2b->pos_94.z - pRockPos->Pos_4.z;
  Pos_x2 = em2b->pos_94.x - pRockPos->Pos_4.x;
  em2b->L_go_648 = Pos_z2 * Pos_z2 + Pos_x2 * Pos_x2;
  return 1;
}

//======================================================================
// em2bGetRockCk
// FO: 0x000AD7E0 | RVA: 0x000AE3E0 | VA: 0x004AE3E0 | address: VERIFIED
// 1.1.0 FO: 0x000AD8A0 | RVA: 0x000AE4A0 | VA: 0x004AE4A0 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
// call: int __usercall em2bGetRockCk@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bGetRockCk(cEm2b *em2b)
{
  EMINFO_WK *pRockPos;
  int result;
  double Pos_x;
  double v4;
  double Pos_y;
  double v6;
  double Pos_z;
  double v8;
  int v9;
  float v10;
  float mukuRet;
  float v12;
  float v13;

  pRockPos = em2b->pRockPos_91C;
  if ( !pRockPos )
    return 0;
  Pos_x = em2b->pos_94.x - pRockPos->Pos_4.x;
  v4 = Pos_x * Pos_x;
  Pos_y = em2b->pos_94.y - pRockPos->Pos_4.y;
  v6 = v4;
  Pos_z = em2b->pos_94.z - pRockPos->Pos_4.z;
  v10 = Pos_y * Pos_y + v6 + Pos_z * Pos_z;
  if ( v10 > 20250000.0 )
    return 0;
  mukuRet = Muku(&em2b->pos_94, &pRockPos->Pos_4, em2b->ang_A0.y, 3.1415927);
  v8 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v12 = -v8;
    v8 = v12;
  }
  if ( v8 > 0.7853981852531433 )
    return 0;
  v9 = Rnd() % 0x708;
  result = 1;
  v9 += 0x708;
  v13 = (float)v9;
  em2b->Rock_wait_A20 = v13;
  if ( v9 > 1 )
    em2b->Rock_wait_A20 = v13 + 1.0 - pG->deltaTime_70;
  *(uint32_t *)&em2b->r_no_0_FC = 0xF01;
  return result;
}

//======================================================================
// em2bTreeAtkScrCk
// FO: 0x000AD930 | RVA: 0x000AE530 | VA: 0x004AE530 | address: VERIFIED
// 1.1.0 FO: 0x000AD9F0 | RVA: 0x000AE5F0 | VA: 0x004AE5F0 | code: same
// called by: em2b_R1_TreeAtk
//======================================================================
BOOL em2bTreeAtkScrCk(cEm2b *em2b)
{
  cEmTree *pTree;
  int v2;
  const float *mat;
  EMINFO_DATA *pEmi;
  uint8_t *p_Work1;
  double v7;
  double v8;
  double v9;
  double v10;
  int Work0;
  int v12;
  int v13;
  float XZAngle;
  float v15;
  int v16;
  int v17;
  float v18;
  float mukuRet;
  float v20;
  Vec dst;
  Vec src;

  pTree = em2b->pTree_908;
  v2 = 0;
  if ( !pTree )
    return 0;
  src.x = 0.0;
  mat = pTree->mat_C[0];
  src.y = 0.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.y = 8000.0;
  dst.z = 0.0;
  PSMTXMultVec(pTree->mat_C, &src, &src);
  PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
  v15 = (src.y - dst.y) * (src.y - dst.y) + (src.x - dst.x) * (src.x - dst.x) + (src.z - dst.z) * (src.z - dst.z);
  if ( v15 < 10000.0 )
    return 0;
  XZAngle = GetXZAngle(&src, &dst);
  v17 = 0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v16 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  do
  {
    if ( pEmi->Data_8[v2].WorkType_0 == 3 )
    {
      p_Work1 = &pEmi->Data_8[v2].Work1_2;
      if ( *p_Work1 != 3 )
      {
        v7 = pEmi->Data_8[v2].Pos_4.x - src.x;
        v8 = v7 * v7;
        v9 = pEmi->Data_8[v2].Pos_4.z - src.z;
        v18 = v9 * v9 + v8;
        if ( v18 <= (double)v15 )
        {
          mukuRet = Muku(&src, &pEmi->Data_8[v2].Pos_4, XZAngle, 3.1415927);
          v10 = mukuRet;
          if ( mukuRet < 0.0 )
          {
            v20 = -v10;
            v10 = v20;
          }
          if ( v10 <= 0.3926990926265717 )
          {
            if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
            {
              Work0 = pEmi->Data_8[v2].Work0_1;
              if ( *p_Work1 )
              {
                if ( pEmi->Data_8[v2].Work0_1 )
                {
                  v13 = Work0 - 1;
                  if ( v13 )
                  {
                    if ( v13 == 1 )
                      Flags_ROOM_SetBit(2u);
                  }
                  else
                  {
                    Flags_ROOM_SetBit(1u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(0);
                }
              }
              else if ( pEmi->Data_8[v2].Work0_1 )
              {
                v12 = Work0 - 1;
                if ( v12 )
                {
                  if ( v12 == 1 )
                  {
                    Flags_ROOM_SetBit(2u);
                    Flags_ROOM_SetBit(5u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(1u);
                  Flags_ROOM_SetBit(4u);
                }
              }
              else
              {
                Flags_ROOM_SetBit(0);
                Flags_ROOM_SetBit(3u);
              }
            }
            *p_Work1 = 3;
            v17 = 1;
          }
        }
      }
    }
    pEmi = pG->pEmi_4F30;
    ++v2;
    ++v16;
  }
  while ( v16 < (int)pEmi->Num_0 );
  return v17 != 0;
}

//======================================================================
// em2bR11eScrBrkCk
// FO: 0x000ADC20 | RVA: 0x000AE820 | VA: 0x004AE820 | address: VERIFIED
// 1.1.0 FO: 0x000ADCE0 | RVA: 0x000AE8E0 | VA: 0x004AE8E0 | code: same
// called by: em2b_R1_Walk
//======================================================================
void em2bR11eScrBrkCk(cEm2b *em2b)
{
  char curRoomId_4FAC_high;
  EMINFO_DATA *pEmi;
  int v3;
  uint8_t *v4;
  double v5;
  Vec *vec2;
  double pos_x;
  double v8;
  float src_dir;
  int v10;
  int v11;
  float v12;
  float dst_dir;
  float muku2Ret;
  float v15;

  if ( pG->pEmi_4F30 )
  {
    if ( (curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC), curRoomId_4FAC_high == 1)
      && LOBYTE(pG->curRoomId_4FAC) == 0x1E
      || curRoomId_4FAC_high == 5 && LOBYTE(pG->curRoomId_4FAC) == 0xA )
    {
      pEmi = pG->pEmi_4F30;
      v10 = 0;
      if ( (int)pEmi->Num_0 > 0 )
      {
        v3 = 0;
        v11 = 0;
        do
        {
          if ( *(&pEmi->Data_8[0].WorkType_0 + v3) == 3 )
          {
            v4 = &pEmi->Data_8[0].Work1_2 + v3;
            if ( *v4 != 3 )
            {
              v5 = *(float *)((char *)&pEmi->Data_8[0].Pos_4.z + v3) - em2b->pos_94.z;
              vec2 = (Vec *)((char *)&pEmi->Data_8[0].Pos_4 + v3);
              pos_x = vec2->x - em2b->pos_94.x;
              v12 = v5 * v5 + pos_x * pos_x;
              if ( v12 <= 30250000.0 )
              {
                src_dir = GetXZAngle(&em2b->pos_94, vec2);
                dst_dir = GetXZAngle(&em2b->pos_94, &em2b->Go_pos_664);
                muku2Ret = Muku2(src_dir, dst_dir, 3.1415927);
                v8 = muku2Ret;
                if ( muku2Ret < 0.0 )
                {
                  v15 = -v8;
                  v8 = v15;
                }
                if ( v8 <= 0.7853981852531433 && em2b->L_go_648 >= 64000000.0 && !*v4 )
                {
                  switch ( pEmi->Data_8[v11].Work0_1 )
                  {
                    case 0:
                      if ( em2b->HoseiCnt_A40 >= 3 )
                      {
                        Flags_ROOM_SetBit(2u);
                        goto LABEL_23;
                      }
                      break;
                    case 1:
                      if ( em2b->HoseiCnt_A40 >= 3 )
                      {
                        Flags_ROOM_SetBit(3u);
                        goto LABEL_23;
                      }
                      break;
                    case 2:
                      Flags_ROOM_SetBit(0);
                      goto LABEL_23;
                    case 3:
                      Flags_ROOM_SetBit(1u);
LABEL_23:
                      *v4 = 3;
                      break;
                    default:
                      break;
                  }
                }
              }
            }
          }
          pEmi = pG->pEmi_4F30;
          v3 = v11 * 0x40 + 0x40;
          ++v10;
          ++v11;
        }
        while ( v10 < (int)pEmi->Num_0 );
      }
    }
  }
}

//======================================================================
// em2bR11eScrBrkCk2
// FO: 0x000ADE40 | RVA: 0x000AEA40 | VA: 0x004AEA40 | address: VERIFIED
// 1.1.0 FO: 0x000ADF00 | RVA: 0x000AEB00 | VA: 0x004AEB00 | code: same
// called by: em2b_R1_Catch, em2b_R1_Hook, em2b_R1_Kick, em2b_R1_Punch, em2b_R1_Stamp, em2b_R1_UpperCut
//======================================================================
void em2bR11eScrBrkCk2(Vec *vec2, float a2)
{
  GLOBAL_WK *game;
  int v3;
  char curRoomId_4FAC_high;
  EMINFO_DATA *pEmi;
  uint8_t Work1;
  uint8_t *p_Work1;
  double v8;
  double v9;
  double v10;
  float v11;
  int v12;

  game = pG;
  v3 = 0;
  if ( pG->pEmi_4F30 )
  {
    if ( (curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC), curRoomId_4FAC_high == 1)
      && LOBYTE(pG->curRoomId_4FAC) == 0x1E
      || curRoomId_4FAC_high == 5 && LOBYTE(pG->curRoomId_4FAC) == 0xA )
    {
      pEmi = pG->pEmi_4F30;
      v12 = 0;
      if ( (int)pEmi->Num_0 > 0 )
      {
        while ( 1 )
        {
          if ( pEmi->Data_8[v3].WorkType_0 != 3 )
            goto LABEL_16;
          Work1 = pEmi->Data_8[v3].Work1_2;
          p_Work1 = &pEmi->Data_8[v3].Work1_2;
          if ( Work1 == 3 )
            goto LABEL_16;
          v8 = pEmi->Data_8[v3].Pos_4.x - vec2->x;
          v9 = v8 * v8;
          v10 = pEmi->Data_8[v3].Pos_4.z - vec2->z;
          v11 = v10 * v10 + v9;
          if ( v11 > a2 * a2 || Work1 )
            goto LABEL_16;
          if ( pEmi->Data_8[v3].Work0_1 == 2 )
            break;
          if ( pEmi->Data_8[v3].Work0_1 == 3 )
          {
            Flags_ROOM_SetBit(1u);
LABEL_15:
            *p_Work1 = 3;
            game = pG;
          }
LABEL_16:
          pEmi = game->pEmi_4F30;
          ++v3;
          if ( ++v12 >= (int)pEmi->Num_0 )
            return;
        }
        Flags_ROOM_SetBit(0);
        goto LABEL_15;
      }
    }
  }
}

//======================================================================
// em2bPlBlowAtkScrCk
// FO: 0x000ADF60 | RVA: 0x000AEB60 | VA: 0x004AEB60 | address: VERIFIED
// 1.1.0 FO: 0x000AE020 | RVA: 0x000AEC20 | VA: 0x004AEC20 | code: same
// called by: plem2bDmBlow
//======================================================================
void em2bPlBlowAtkScrCk(cPlayer *player)
{
  GLOBAL_WK *game;
  int v2;
  EMINFO_DATA *pEmi;
  uint8_t Work1;
  uint8_t *p_Work1;
  double pos_x;
  double pos_z;
  int Work0;
  int v9;
  int v10;
  char curRoomId_4FAC_high;
  float v12;
  int i;

  game = pG;
  v2 = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    for ( i = 0; i < (int)pEmi->Num_0; ++i )
    {
      if ( pEmi->Data_8[v2].WorkType_0 == 3 )
      {
        Work1 = pEmi->Data_8[v2].Work1_2;
        p_Work1 = &pEmi->Data_8[v2].Work1_2;
        if ( Work1 != 3 )
        {
          pos_x = pEmi->Data_8[v2].Pos_4.x - player->pos_94.x;
          pos_z = pEmi->Data_8[v2].Pos_4.z - player->pos_94.z;
          v12 = pos_z * pos_z + pos_x * pos_x;
          if ( v12 <= 9000000.0 )
          {
            if ( HIBYTE(game->curRoomId_4FAC) == 1 && LOBYTE(game->curRoomId_4FAC) == 0x19 )
            {
              Work0 = pEmi->Data_8[v2].Work0_1;
              if ( Work1 )
              {
                if ( pEmi->Data_8[v2].Work0_1 )
                {
                  v10 = Work0 - 1;
                  if ( v10 )
                  {
                    if ( v10 == 1 )
                      Flags_ROOM_SetBit(2u);
                  }
                  else
                  {
                    Flags_ROOM_SetBit(1u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(0);
                }
              }
              else if ( pEmi->Data_8[v2].Work0_1 )
              {
                v9 = Work0 - 1;
                if ( v9 )
                {
                  if ( v9 == 1 )
                  {
                    Flags_ROOM_SetBit(2u);
                    Flags_ROOM_SetBit(5u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(1u);
                  Flags_ROOM_SetBit(4u);
                }
              }
              else
              {
                Flags_ROOM_SetBit(0);
                Flags_ROOM_SetBit(3u);
              }
              *p_Work1 = 3;
              game = pG;
            }
            curRoomId_4FAC_high = HIBYTE(game->curRoomId_4FAC);
            if ( (curRoomId_4FAC_high == 1 && LOBYTE(game->curRoomId_4FAC) == 0x1E
               || curRoomId_4FAC_high == 5 && LOBYTE(game->curRoomId_4FAC) == 0xA)
              && !*p_Work1 )
            {
              switch ( pEmi->Data_8[v2].Work0_1 )
              {
                case 0:
                  Flags_ROOM_SetBit(2u);
                  goto LABEL_32;
                case 1:
                  Flags_ROOM_SetBit(3u);
                  goto LABEL_32;
                case 2:
                  Flags_ROOM_SetBit(0);
                  goto LABEL_32;
                case 3:
                  Flags_ROOM_SetBit(1u);
LABEL_32:
                  *p_Work1 = 3;
                  game = pG;
                  break;
                default:
                  break;
              }
            }
          }
        }
      }
      pEmi = game->pEmi_4F30;
      ++v2;
    }
  }
}

//======================================================================
// plem2bEscapeTree
// FO: 0x000AE150 | RVA: 0x000AED50 | VA: 0x004AED50 | address: VERIFIED
// 1.1.0 FO: 0x000AE210 | RVA: 0x000AEE10 | VA: 0x004AEE10 | code: same
// address taken by: em2bEscapeAction
//======================================================================
void plem2bEscapeTree(cPlayer *player)
{
  void *pFile2;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  switch ( player->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        *(uint16_t **)player->m_MotTbl_46C,
        *((uint16_t **)player->m_MotTbl_46C + 1),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      player->m_Work0_408 = 15.0;
      player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      goto LABEL_3;
    case 1:
      if ( MotionMove(player, 0) || (player->pEmCatch_3C0->flag_3D0 & 4) != 0 || !FixedFrame::operator bool(&player->m_Work0_408) )
      {
LABEL_3:
        pFile2 = player->pFile2_384;
        ++player->r_no_2_FE;
        player->pFile_380 = pFile2;
      }
      else
      {
        player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
        player->pFile_380 = player->pFile2_384;
      }
      return;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xBF)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
      GameAddPoint(LVADD_ESCAPEATTACK);
      ++player->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(player, 0) )
        EndPlDamage();
      break;
    default:
      break;
  }
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em2bBlowCamMove
// FO: 0x000AE330 | RVA: 0x000AEF30 | VA: 0x004AEF30 | address: VERIFIED
// 1.1.0 FO: 0x000AE3F0 | RVA: 0x000AEFF0 | VA: 0x004AEFF0 | code: same
// called by: plem2bDmBlow, plem2b_CatchHand
// call: void __usercall em2bBlowCamMove(cEm2b *a1@<eax>, float a2)
//======================================================================
void em2bBlowCamMove(cEm2b *em2b, float per)
{
  GLOBAL_WK *game;
  cEm2b *pCam;
  cParts *PartsPtr;
  double Target_x;
  double v6;
  double Target_y;
  double v8;
  double Target_z;
  float src;

  game = pG;
  pCam = em2b;
  em2b->Cam_920.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  em2b->Cam_920.CamPoint_A4.Campos_0.x = game->Camera_74.CamPoint_A4.Campos_0.x;
  em2b->Cam_920.CamPoint_A4.Campos_0.y = game->Camera_74.CamPoint_A4.Campos_0.y;
  em2b->Cam_920.CamPoint_A4.Campos_0.z = game->Camera_74.CamPoint_A4.Campos_0.z;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &pCam->Cam_920.CamPoint_A4.Target_C, per);
  pCam->Cam_920.Up_C4.x = 0.0;
  pCam->Cam_920.Up_C4.y = 1.0;
  pCam->Cam_920.Up_C4.z = 0.0;
  Target_x = pCam->Cam_920.CamPoint_A4.Campos_0.x - pCam->Cam_920.CamPoint_A4.Target_C.x;
  v6 = Target_x * Target_x;
  Target_y = pCam->Cam_920.CamPoint_A4.Campos_0.y - pCam->Cam_920.CamPoint_A4.Target_C.y;
  v8 = v6;
  Target_z = pCam->Cam_920.CamPoint_A4.Campos_0.z - pCam->Cam_920.CamPoint_A4.Target_C.z;
  src = Target_y * Target_y + v8 + Target_z * Target_z;
  pCam->Cam_920.cam_field_F4 = SQRTF(src);
  pCam = (cEm2b *)((char *)pCam + 0x920);
  CameraSetOrientationUp((CAMERA *)pCam);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)pCam;
}

//======================================================================
// em2bStampCamMove
// FO: 0x000AE450 | RVA: 0x000AF050 | VA: 0x004AF050 | address: VERIFIED
// 1.1.0 FO: 0x000AE510 | RVA: 0x000AF110 | VA: 0x004AF110 | code: same
// called by: plem2b_dm_Stamp
// call: __thiscall
//======================================================================
void em2bStampCamMove(cEm2b *this)
{
  GLOBAL_WK *game;
  CAMERA_POINT *p_CamPoint;
  cParts *PartsPtr;
  double Target_x;
  double v6;
  double Target_y;
  double v8;
  double Target_z;
  float y;
  float z;
  double Target_x2;
  double v13;
  double Target_y2;
  double v15;
  double Target_z2;
  CAMERA *p_Cam;
  float v18;
  float src2;
  Vec pCross;
  Vec src;
  Vec b;

  game = pG;
  this->Cam_920.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = 0.0;
  src.y = 3000.0;
  src.z = -3000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  p_CamPoint = &this->Cam_920.CamPoint_A4;
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->Cam_920.CamPoint_A4.Campos_0, 0.1);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &this->Cam_920.CamPoint_A4.Target_C, 0.30000001);
  Target_x = this->Cam_920.CamPoint_A4.Campos_0.x - this->Cam_920.CamPoint_A4.Target_C.x;
  v6 = Target_x * Target_x;
  Target_y = this->Cam_920.CamPoint_A4.Campos_0.y - this->Cam_920.CamPoint_A4.Target_C.y;
  v8 = v6;
  Target_z = this->Cam_920.CamPoint_A4.Campos_0.z - this->Cam_920.CamPoint_A4.Target_C.z;
  v18 = Target_y * Target_y + v8 + Target_z * Target_z;
  if ( v18 > 100.0 )
  {
    PSVECSubtract(&this->Cam_920.CamPoint_A4.Campos_0, &this->Cam_920.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->Cam_920.CamPoint_A4.Campos_0, &b, &this->Cam_920.CamPoint_A4.Campos_0);
    if ( cSatMgr::hitCheck(
           &EatMgr,
           &this->Cam_920.CamPoint_A4.Target_C,
           &this->Cam_920.CamPoint_A4.Campos_0,
           &pCross,
           0,
           SAT_TYPE_SEE,
           0) )
    {
      y = pCross.y;
      z = pCross.z;
      p_CamPoint->Campos_0.x = pCross.x;
      this->Cam_920.CamPoint_A4.Campos_0.y = y;
      this->Cam_920.CamPoint_A4.Campos_0.z = z;
    }
    PSVECSubtract(&this->Cam_920.CamPoint_A4.Campos_0, &b, &this->Cam_920.CamPoint_A4.Campos_0);
  }
  this->Cam_920.Up_C4.x = 0.0;
  this->Cam_920.Up_C4.y = 1.0;
  this->Cam_920.Up_C4.z = 0.0;
  Target_x2 = p_CamPoint->Campos_0.x - this->Cam_920.CamPoint_A4.Target_C.x;
  v13 = Target_x2 * Target_x2;
  Target_y2 = this->Cam_920.CamPoint_A4.Campos_0.y - this->Cam_920.CamPoint_A4.Target_C.y;
  v15 = v13;
  Target_z2 = this->Cam_920.CamPoint_A4.Campos_0.z - this->Cam_920.CamPoint_A4.Target_C.z;
  src2 = Target_y2 * Target_y2 + v15 + Target_z2 * Target_z2;
  this->Cam_920.cam_field_F4 = SQRTF(src2);
  p_Cam = &this->Cam_920;
  CameraSetOrientationUp(p_Cam);
  CamCtrl.m_pExtraCamera_250 = p_Cam;
}

//======================================================================
// cEm2b::setPos
// FO: 0x000AE710 | RVA: 0x000AF310 | VA: 0x004AF310 | address: VERIFIED
// 1.1.0 FO: 0x000AE7D0 | RVA: 0x000AF3D0 | VA: 0x004AF3D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2b::setPos(cEm2b *this, Vec *pos, float ang)
{
  float z;
  int Ft_axis;
  uint32_t *pFile;
  int v7;
  int v8;
  MOTION_FLAGS_mb attr;

  if ( pos )
  {
    this->pos_94 = *pos;
    this->pos_old_110.x = pos->x;
    this->pos_old_110.y = pos->y;
    z = pos->z;
    this->ang_A0.y = ang;
    this->pos_old_110.z = z;
    Ft_axis = this->Ft_axis_A57;
    if ( this->pTree_908 )
    {
      pFile = this->pFile_380;
      if ( Ft_axis == 1 )
      {
        v7 = pFile[0x27];
        v8 = pFile[0x6E];
      }
      else
      {
        v7 = pFile[0x31];
        v8 = pFile[0x78];
      }
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pFile + v7),
        (uint16_t *)((char *)pFile + v8),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      attr = 5;
      if ( Ft_axis == 1 )
        attr = 0x45;
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x19)),
        (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x62)),
        0,
        attr,
        0.0,
        0);
    }
    MotionMove(this, 0);
    cModel::partsWorldCalc(this);
    *(uint32_t *)&this->r_no_0_FC = 0xA000201;
  }
}

//======================================================================
// plBlendMotSet
// FO: 0x000AE840 | RVA: 0x000AF440 | VA: 0x004AF440 | address: VERIFIED
// 1.1.0 FO: 0x000AE900 | RVA: 0x000AF500 | VA: 0x004AF500 | code: same
// called by: plem2b_Strangle
// call: void __usercall plBlendMotSet( uint16_t *a1@<ecx>, uint16_t *a2@<edx>, int a3@<esi>, uint16_t *pMot, uint16_t *pSeq)
//======================================================================
void plBlendMotSet(
        uint16_t *pSeq2,
        uint16_t *pMot2,
        int pEm,
        uint16_t *pMot,
        uint16_t *pSeq)
{
  double v5;
  char v6;
  double v7;
  float v8;
  float v9;
  int v10;

  v5 = ((cPlayer *)pEm)->m_Blend_550;
  if ( v5 < 0.0 )
    v5 = -v5;
  v8 = v5;
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x1D8),
    pMot2,
    pSeq2,
    ((cPlayer *)pEm)->m_Hokan_549,
    (MOTION_FLAGS_mb)1u,
    ((cPlayer *)pEm)->m_Frame_544,
    0);
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x474),
    pMot,
    pSeq,
    ((cPlayer *)pEm)->m_Hokan_549,
    (MOTION_FLAGS_mb)1u,
    ((cPlayer *)pEm)->m_Frame_544,
    0);
  *(uint32_t *)(pEm + 0x2A8) = pEm + 0x474;
  ((cPlayer *)pEm)->m_SubMot_474.Brate_C8 = v8 * 0.00390625;
  v6 = ((cPlayer *)pEm)->m_Hokan_549;
  if ( v6 )
    ((cPlayer *)pEm)->m_Hokan_549 = v6 - 1;
  v9 = pG->deltaTime_70 + ((cPlayer *)pEm)->m_Frame_544;
  v7 = v9;
  v10 = ((cPlayer *)pEm)->Motion_1D8.Seq_frame_num_BC;
  ((cPlayer *)pEm)->m_Frame_544 = v7;
  if ( (double)v10 <= v7 )
    ((cPlayer *)pEm)->m_Frame_544 = 0.0;
}

//======================================================================
// cEm2b::setEventDie
// FO: 0x000AE960 | RVA: 0x000AF560 | VA: 0x004AF560 | address: VERIFIED
// 1.1.0 FO: 0x000AEA20 | RVA: 0x000AF620 | VA: 0x004AF620 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2b::setEventDie(cEm2b *this)
{
  cEmTree *pTree;
  cEmTree *pTreeBrk;

  pTree = this->pTree_908;
  if ( pTree )
  {
    cEmTree::setLost(pTree);
    this->pTree_908->be_flag_4 &= ~2u;
    this->pTree_908 = 0;
  }
  pTreeBrk = this->pTreeBrk_90C;
  if ( pTreeBrk )
  {
    cEmTree::setLost(pTreeBrk);
    this->pTreeBrk_90C->be_flag_4 &= ~2u;
    this->pTreeBrk_90C = 0;
  }
  *(uint32_t *)&this->r_no_0_FC = 0x203;
}

//======================================================================
// em2bStaggerCk
// FO: 0x000AE9D0 | RVA: 0x000AF5D0 | VA: 0x004AF5D0 | address: VERIFIED
// 1.1.0 FO: 0x000AEA90 | RVA: 0x000AF690 | VA: 0x004AF690 | code: same
// called by: nobody found
//======================================================================
BOOL em2bStaggerCk(cEm2b *pEm, Vec *vec2)
{
  return 0;
}

//======================================================================
// em2bInScreenCk
// FO: 0x000AE9E0 | RVA: 0x000AF5E0 | VA: 0x004AF5E0 | address: VERIFIED
// 1.1.0 FO: 0x000AEAA0 | RVA: 0x000AF6A0 | VA: 0x004AF6A0 | code: same
// called by: em2bAtkRtnCk
// call: __thiscall
//======================================================================
BOOL em2bInScreenCk(cEm2b *this)
{
  Vec world;
  Vec pos2d;

  world = cModel::getPartsPtr(this, 0)->world_70;
  GetScreenPos(world, &pos2d);
  return pos2d.z <= 1.0 && pos2d.x >= -300.0 && pos2d.x <= 812.0 && pos2d.y >= -300.0 && pos2d.y <= 748.0;
}

//======================================================================
// em2bPlDashEscapeCk
// FO: 0x000AEAB0 | RVA: 0x000AF6B0 | VA: 0x004AF6B0 | address: VERIFIED
// 1.1.0 FO: 0x000AEB70 | RVA: 0x000AF770 | VA: 0x004AF770 | code: same
// called by: em2b_R1_DashAtk
// call: __thiscall
//======================================================================
BOOL em2bPlDashEscapeCk(cEm2b *this)
{
  BOOL result;
  Vec dst;
  float inv[3][4];

  result = 0;
  if ( (this->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( this->l_pl_378 < 9000000.0 )
      return 1;
    PSMTXInverse(this->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x <= 2500.0 && dst.x >= -2500.0 && dst.z <= 7000.0 && dst.z >= -2500.0 )
      return 1;
  }
  return result;
}

//======================================================================
// em2bPressSubCk
// FO: 0x000AEBA0 | RVA: 0x000AF7A0 | VA: 0x004AF7A0 | address: VERIFIED
// 1.1.0 FO: 0x000AEC60 | RVA: 0x000AF860 | VA: 0x004AF860 | code: same
// called by: em2b_R1_Die_Normal
// call: int __usercall em2bPressSubCk@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bPressSubCk(cEm2b *pEm)
{
  Vec dst;
  float inv[3][4];

  if ( !pSUB )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->subCostume_4FCB == 2 )
    return 0;
  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, &pSUB->pos_94, &dst);
  if ( dst.x <= -1500.0 || dst.x >= 1500.0 || dst.y <= -500.0 || dst.y >= 500.0 || dst.z <= 0.0 || dst.z >= 5000.0 )
    return 0;
  pG->subHpCur_4FB8 = 0;
  SetSubDamage(pEm, subem2b_dm_Stamp);
  return 1;
}

//======================================================================
// em2bCatchPosSet
// FO: 0x000AED00 | RVA: 0x000AF900 | VA: 0x004AF900 | address: VERIFIED
// 1.1.0 FO: 0x000AEDC0 | RVA: 0x000AF9C0 | VA: 0x004AF9C0 | code: same
// called by: em2b_R1_Dm_Parasite, em2b_R1_Strangle
//======================================================================
void em2bCatchPosSet(cEm2b *em2b)
{
  cEm2b *em2b2;
  EMINFO_DATA *pEmi;
  int Num;
  float z;
  float x;
  float y;
  float *p_Dir_mb;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  int v16;
  float *p_Dir_mb2;
  double v18;
  double v19;
  double v20;
  uint32_t v21;
  int v22;
  float muku2Ret;
  float v24;
  float dst_dir;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;

  if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
  {
    em2b->pos_94.x = 114800.0;
    em2b->pos_94.y = 2230.0;
    em2b->pos_94.z = 8000.0;
  }
  else if ( pG->pEmi_4F30 )
  {
    em2b2 = em2b;
    pEmi = pG->pEmi_4F30;
    v31 = 1.0e16;
    Num = pEmi->Num_0;
    dst_dir = em2b->ang_A0.y;
    z = em2b->pos_94.z;
    x = em2b->pos_94.x;
    y = em2b->pos_94.y;
    v22 = 0;
    if ( (int)pEmi->Num_0 >= 4 )
    {
      p_Dir_mb = &pEmi->Data_8[0].Dir_mb_10;
      v21 = ((uint32_t)(Num - 4) >> 2) + 1;
      v22 = 4 * v21;
      do
      {
        if ( *((uint8_t *)p_Dir_mb + 0xFFFFFFF0) == 0xD )
        {
          v8 = pPL->pos_94.x - p_Dir_mb[-3];
          v9 = pPL->pos_94.z - p_Dir_mb[-1];
          v26 = v9 * v9 + v8 * v8;
          if ( v31 >= (double)v26 )
          {
            v31 = v9 * v9 + v8 * v8;
            dst_dir = *p_Dir_mb;
            if ( *((uint8_t *)p_Dir_mb + 0xFFFFFFF1) == 1 )
            {
              x = p_Dir_mb[-3];
              y = p_Dir_mb[-2];
              z = p_Dir_mb[-1];
            }
          }
        }
        if ( *((uint8_t *)p_Dir_mb + 0x30) == 0xD )
        {
          v10 = pPL->pos_94.x - p_Dir_mb[0xD];
          v11 = pPL->pos_94.z - p_Dir_mb[0xF];
          v27 = v11 * v11 + v10 * v10;
          if ( v31 >= (double)v27 )
          {
            v31 = v11 * v11 + v10 * v10;
            dst_dir = p_Dir_mb[0x10];
            if ( *((uint8_t *)p_Dir_mb + 0x31) == 1 )
            {
              x = p_Dir_mb[0xD];
              y = p_Dir_mb[0xE];
              z = p_Dir_mb[0xF];
            }
          }
        }
        if ( *((uint8_t *)p_Dir_mb + 0x70) == 0xD )
        {
          v12 = pPL->pos_94.x - p_Dir_mb[0x1D];
          v13 = pPL->pos_94.z - p_Dir_mb[0x1F];
          v28 = v13 * v13 + v12 * v12;
          if ( v31 >= (double)v28 )
          {
            v31 = v13 * v13 + v12 * v12;
            dst_dir = p_Dir_mb[0x20];
            if ( *((uint8_t *)p_Dir_mb + 0x71) == 1 )
            {
              x = p_Dir_mb[0x1D];
              y = p_Dir_mb[0x1E];
              z = p_Dir_mb[0x1F];
            }
          }
        }
        if ( *((uint8_t *)p_Dir_mb + 0xB0) == 0xD )
        {
          v14 = pPL->pos_94.x - p_Dir_mb[0x2D];
          v15 = pPL->pos_94.z - p_Dir_mb[0x2F];
          v29 = v15 * v15 + v14 * v14;
          if ( v31 >= (double)v29 )
          {
            v31 = v15 * v15 + v14 * v14;
            dst_dir = p_Dir_mb[0x30];
            if ( *((uint8_t *)p_Dir_mb + 0xB1) == 1 )
            {
              x = p_Dir_mb[0x2D];
              y = p_Dir_mb[0x2E];
              z = p_Dir_mb[0x2F];
            }
          }
        }
        p_Dir_mb += 0x40;
        --v21;
      }
      while ( v21 );
      em2b2 = em2b;
    }
    if ( v22 < Num )
    {
      v16 = Num - v22;
      p_Dir_mb2 = &pG->pEmi_4F30->Data_8[v22].Dir_mb_10;
      do
      {
        if ( *((uint8_t *)p_Dir_mb2 + 0xFFFFFFF0) == 0xD )
        {
          v18 = pPL->pos_94.x - p_Dir_mb2[-3];
          v19 = pPL->pos_94.z - p_Dir_mb2[-1];
          v30 = v19 * v19 + v18 * v18;
          if ( v31 >= (double)v30 )
          {
            v31 = v19 * v19 + v18 * v18;
            dst_dir = *p_Dir_mb2;
            if ( *((uint8_t *)p_Dir_mb2 + 0xFFFFFFF1) == 1 )
            {
              x = p_Dir_mb2[-3];
              y = p_Dir_mb2[-2];
              z = p_Dir_mb2[-1];
            }
          }
        }
        p_Dir_mb2 += 0x10;
        --v16;
      }
      while ( v16 );
      em2b2 = em2b;
    }
    muku2Ret = Muku2(em2b2->ang_A0.y, dst_dir, 3.1415927);
    v20 = muku2Ret;
    if ( muku2Ret < 0.0 )
    {
      v24 = -v20;
      v20 = v24;
    }
    if ( v20 >= 1.570796370506287 )
      em2b->ang_A0.y = dst_dir + 3.141592741012573;
    else
      em2b->ang_A0.y = dst_dir;
    em2b->ang_A0.y = LIMIT_ANGLE(em2b->ang_A0.y);
    em2b->pos_94.x = x;
    em2b->pos_94.y = y;
    em2b->pos_94.z = z;
  }
}

//======================================================================
// em2bSetTentacle
// FO: 0x000AF110 | RVA: 0x000AFD10 | VA: 0x004AFD10 | address: VERIFIED
// 1.1.0 FO: 0x000AF1D0 | RVA: 0x000AFDD0 | VA: 0x004AFDD0 | code: same
// called by: em2b_R1_Die_Normal, em2b_R1_Die_R224Drop, em2b_R1_Dm_Face, em2b_R1_Dm_Parasite, em2b_R1_Dm_Parasite2, em2b_R1_Dm_Rock, em2b_R1_Dm_Tree, em2b_R1_Walk
// call: void __usercall em2bSetTentacle(cEm2b *a1@<esi>, int a2)
//======================================================================
void em2bSetTentacle(cEm2b *em2b, int a2)
{
  cObj16 **pTen;
  double v3;
  double v4;
  uint32_t v5;
  cObj16 **pTen2;
  double v7;
  double v8;
  double v9;
  double v10;
  uint32_t v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  cObj16 *obj16;
  double v29;
  int v30;
  uint32_t frame;
  uint32_t framea;
  float v33;
  Vec pAng;
  Vec pPos;
  Vec pScale;

  v30 = (*(uint16_t *)((uint8_t *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xE2)) & 0x3FFF) / 0xA;
  pTen = em2b->pTen_8DC;
  frame = 0xA;
  do
  {
    if ( *pTen )
    {
      cObj16::clearLostWait(*pTen);
      *pTen = 0;
    }
    ++pTen;
    --frame;
  }
  while ( frame );
  if ( a2 )
  {
    v3 = 0.01745329300562541;
    framea = 0;
    v4 = 0.0;
    v5 = 0xFFFFFFFF;
    pTen2 = em2b->pTen_8DC;
    v7 = 0.34906587;
    v8 = -1.2217305;
    v9 = 1.5;
    v10 = 1.3;
    while ( 1 )
    {
      v11 = v5 + 1;
      if ( !v5 || v5 == 2 || v5 == 3 || v5 == 6 )
      {
        v29 = v9;
      }
      else
      {
        switch ( v5 )
        {
          case 1:
            pPos.x = -193.14999;
            pPos.y = 750.07001;
            v12 = -833.08002;
            break;
          case 4:
            pPos.x = -190.33;
            pPos.y = 1285.3101;
            v12 = -590.69;
            break;
          case 5:
            pPos.x = 578.94;
            pPos.y = 1367.3101;
            v12 = -413.35001;
            break;
          case 7:
            pPos.x = -88.419998;
            pPos.y = 1504.13;
            v12 = -523.64001;
            break;
          case 8:
            pPos.x = 176.78999;
            pPos.y = 1178.84;
            v12 = -605.73999;
            break;
          default:
            pPos.x = -474.64001;
            pPos.y = 1089.79;
            v12 = -718.95001;
            break;
        }
        pPos.z = v12;
        switch ( v5 )
        {
          case 1:
            v13 = v10;
            v14 = v9;
            v8 = -1.4824479;
            goto LABEL_26;
          case 4:
            v15 = v10;
            v16 = v9;
            pAng.x = -1.7453293;
            pAng.y = 1.3962635;
            pAng.z = v7;
            goto LABEL_28;
          case 5:
            v13 = v10;
            v14 = v9;
            v8 = -1.3089969;
            goto LABEL_26;
          case 7:
            pAng.x = v8;
            v17 = v3;
            v18 = v9;
            v19 = v4 * v17;
            v20 = v10;
            pAng.y = v19;
            v21 = 0.52359879;
            goto LABEL_27;
          case 8:
            v13 = v10;
            v14 = v9;
            v8 = -0.69813174;
            goto LABEL_26;
          default:
            v13 = v10;
            v14 = v9;
LABEL_26:
            pAng.x = v8;
            v22 = v14;
            v23 = v3;
            v18 = v22;
            v24 = v13;
            v25 = v4 * v23;
            v20 = v24;
            v33 = v25;
            v21 = v33;
            pAng.y = v33;
LABEL_27:
            pAng.z = v21;
            v26 = v20;
            v16 = v18;
            v15 = v26;
LABEL_28:
            switch ( v5 )
            {
              case 1:
                v27 = v16;
                pScale.x = v16;
                pScale.y = 0.80000001;
                goto LABEL_34;
              case 4:
                pScale.x = v16;
                pScale.z = v16;
                pScale.y = v15;
                goto LABEL_35;
              case 5:
                v27 = v16;
                pScale.x = v16;
                pScale.y = 0.89999998;
                goto LABEL_34;
              case 7:
              case 8:
                v27 = v16;
                pScale.x = v16;
                pScale.y = 1.0;
                goto LABEL_34;
              default:
                v27 = v16;
                pScale.x = v16;
                pScale.y = pScale.x;
LABEL_34:
                pScale.z = v27;
LABEL_35:
                obj16 = SetObj16(
                        (cModelData *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xE0)),
                        (char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xE1),
                        em2b,
                        em2b,
                        2u,
                        9u,
                        &pPos,
                        &pAng);
                *pTen2 = obj16;
                if ( obj16 )
                {
                  MotSetObj16(
                    obj16,
                    (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xE2)),
                    (MOTION_FLAGS_mb)4u,
                    framea);
                  cObj16::setScale(*pTen2, &pScale);
                }
                v3 = 0.01745329300562541;
                v4 = 0.0;
                v29 = 1.5;
                break;
            }
            break;
        }
      }
      framea += v30;
      v5 = v11;
      ++pTen2;
      if ( v11 + 1 >= 0xA )
        break;
      v8 = -1.2217305;
      v9 = v29;
      v10 = 1.3;
      v7 = 0.34906587;
    }
  }
}

//======================================================================
// em2bSetDmVal
// FO: 0x000AF6F0 | RVA: 0x000B02F0 | VA: 0x004B02F0 | address: VERIFIED
// 1.1.0 FO: 0x000AF7B0 | RVA: 0x000B03B0 | VA: 0x004B03B0 | code: same
// called by: em2bDmCk
// call: int __usercall em2bSetDmVal@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bSetDmVal(cEm2b *pEm)
{
  YARARE_INFO *pDamageYarare;
  uint8_t Wep;
  int WepDmVal;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0xA;
  if ( Wep < 0x31u )
    WepDmVal = GetWepDmVal(pEm, Wep, pDamageYarare->len_28 < 64000000.0);
  if ( pDamageYarare->parts_no_26 == 5 )
    WepDmVal += WepDmVal / 2;
  if ( pEm->type_101 == 1 || pEm->type_101 == 3 )
    return WepDmVal / 4 + 1;
  else
    return WepDmVal;
}

//======================================================================
// cEm2b::ckParasite
// FO: 0x000AF780 | RVA: 0x000B0380 | VA: 0x004B0380 | address: VERIFIED
// 1.1.0 FO: 0x000AF840 | RVA: 0x000B0440 | VA: 0x004B0440 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm2b::ckParasite(cEm2b *this)
{
  return this->pParasite_8D8 != 0;
}

//======================================================================
// em2bScaleCompress
// FO: 0x000AF790 | RVA: 0x000B0390 | VA: 0x004B0390 | address: VERIFIED
// 1.1.0 FO: 0x000AF850 | RVA: 0x000B0450 | VA: 0x004B0450 | code: same
// called by: cEm2b::move
// call: __thiscall
//======================================================================
void em2bScaleCompress(cEm2b *this)
{
  cParts *i;
  Vec vec2;
  Mtx a;

  if ( this->r_no_0_FC == 3 && this->r_no_1_FD == 1 )
  {
    PSMTXIdentity(a);
    vec2.x = 1.0;
    vec2.y = this->Compress_y_A50;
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
// cEm2b::ckR224Drop
// FO: 0x000AF860 | RVA: 0x000B0460 | VA: 0x004B0460 | address: VERIFIED
// 1.1.0 FO: 0x000AF920 | RVA: 0x000B0520 | VA: 0x004B0520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm2b::ckR224Drop(cEm2b *this)
{
  double v2;
  double v3;
  double v5;
  float v6;
  Vec b;

  if ( this->hp_324 <= 0 )
    return 0;
  if ( pG->curRoomId_4FAC != ROOM_R224 )
    return 0;
  v2 = this->pos_94.x - stru_7F55A4.x;
  v3 = this->pos_94.z - stru_7F55A4.z;
  v6 = v3 * v3 + v2 * v2;
  if ( v6 > 64000000.0 || (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    return 0;
  if ( v6 <= 25000000.0 )
  {
    this->hp_324 = 0;
    EmSetDie(this);
    EmSetDieCnt(this);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    *(uint32_t *)&this->r_no_0_FC = 0x303;
    return 1;
  }
  else
  {
    PSVECSubtract(&this->pos_94, &stru_7F55A4, &b);
    v5 = 0.0;
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
      v5 = 0.0;
    }
    b.y = v5;
    PSVECScale(&b, &b, 8000.0);
    PSVECAdd(&stru_7F55A4, &b, &b);
    b.y = 0.0;
    cModel::setPos(this, &b);
    return 0;
  }
}

//======================================================================
// em2bTexrenderInit
// FO: 0x000AFA50 | RVA: 0x000B0650 | VA: 0x004B0650 | address: VERIFIED
// 1.1.0 FO: 0x000AFB10 | RVA: 0x000B0710 | VA: 0x004B0710 | code: same
// called by: em2b_R0_Init
// call: uint32_t __usercall em2bTexrenderInit@<eax>(cEm2b *a1@<eax>)
//======================================================================
uint32_t em2bTexrenderInit(cEm2b *em2b)
{
  uint32_t result;
  TexRenderMng *pMgr;

  result = 0x224;
  if ( pG->curRoomId_4FAC == ROOM_R224 )
  {
    result = (uint32_t)Ctrl12GetTexRenderEm2b(em2b->pCtrlGroup_684);
    em2b->pMgr_68C = (TexRenderMng *)result;
    if ( result )
    {
      em2b->Tex_buf_690[4] = 0xF7;
      *(uint16_t *)em2b->Tex_buf_690 = 1;
      em2b->Tex_buf_690[5] = em2b->pMgr_68C->m_Tex_no_28;
      em2b->pMgr_68C->m_Rep_type_34 = 1;
      pMgr = em2b->pMgr_68C;
      pMgr->m_H_size_30 = 0xD0;
      pMgr->m_W_size_2C = 0xD0;
      return 0xD0;
    }
  }
  return result;
}

//======================================================================
// cEm2b::ckSit
// FO: 0x000AFAE0 | RVA: 0x000B06E0 | VA: 0x004B06E0 | address: VERIFIED
// 1.1.0 FO: 0x000AFBA0 | RVA: 0x000B07A0 | VA: 0x004B07A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm2b::ckSit(cEm2b *this)
{
  return (this->Be_flg_408 >> 0xE) & 1;
}

//======================================================================
// Em2bRoomInit
// FO: 0x000AFAF0 | RVA: 0x000B06F0 | VA: 0x004B06F0 | address: VERIFIED
// 1.1.0 FO: 0x000AFBB0 | RVA: 0x000B07B0 | VA: 0x004B07B0 | code: same
// called by: gameRoomInit
//======================================================================
void Em2bRoomInit()
{
  pObj = 0;
}

//======================================================================
// em2bDmCk
// FO: 0x000AFB00 | RVA: 0x000B0700 | VA: 0x004B0700 | address: VERIFIED
// 1.1.0 FO: 0x000AFBC0 | RVA: 0x000B07C0 | VA: 0x004B07C0 | code: same
// called by: cEm2b::move
// call: void __usercall em2bDmCk(cEm2b *a1@<eax>)
//======================================================================
void em2bDmCk(cEm2b *em2b)
{
  uint8_t Wep;
  bool flag;
  YARARE_INFO *pDamageYarare;
  double len;
  int em2bSetDmValRet;
  uint8_t Wep2;
  uint32_t Be_flg;
  uint8_t Wep3;
  int v10;

  if ( em2b->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = em2b->m_DmgInfo_328.m_Wep_6;
    em2b->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14 && Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
    {
      if ( FixedFrame::operator>(&em2b->Go_dog_timer_A44, 0x1E) )
      {
        em2b->Go_dog_timer_A44 = em2b->Go_dog_timer_A44 - pG->deltaTime_70 * 30.0;
      }
      else
      {
        em2b->Go_dog_timer_A44 = 0.0;
        em2b->Be_flg_408 &= ~0x80u;
        if ( !FixedFrame::operator bool(&em2b->Dog_wait_A48) )
        {
          em2b->Dog_wait_A48 = 600.0;
          em2b->Dog_wait_A48 = 1.0 - pG->deltaTime_70 + 600.0;
        }
      }
      flag = em2b->m_DmgInfo_328.m_Wep_6 == 0x10;
      em2b->m_DmgInfo_328.m_Timer_5 = 1;
      if ( flag )
        em2b->m_DmgInfo_328.m_Timer_5 = 0x11;
      pDamageYarare = em2b->m_DmgInfo_328.m_pDamageYarare_18;
      len = pDamageYarare->len_28;
      em2bSetDmValRet = em2bSetDmVal(em2b);
      em2b->Catch_power_A38 -= em2bSetDmValRet;
      em2b->Parasite_damage_A3C += 2 * em2bSetDmValRet;
      v10 = em2bSetDmValRet;
      switch ( em2b->m_DmgInfo_328.m_Wep_6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 9:
        case 0xA:
        case 0xE:
        case 0x10:
        case 0x11:
        case 0x14:
        case 0x15:
        case 0x26:
        case 0x28:
        case 0x2B:
          if ( pDamageYarare->parts_no_26 != 0x3F )
            goto LABEL_22;
          goto LABEL_20;
        case 7:
        case 8:
        case 0x21:
          if ( pDamageYarare->parts_no_26 == 0x3F )
          {
            if ( len < 64000000.0 )
LABEL_28:
              EmDmBloodSet2(em2b, em2b->Eff_A59, 0x26u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_20:
              EmDmBloodSet2(em2b, em2b->Eff_A59, 0x25u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else if ( len < 64000000.0 )
          {
LABEL_29:
            EmDmBloodSet2(em2b, em2b->Eff_A59, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            EmDmBloodSet2(em2b, em2b->Eff_A59, 0, 1u, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
LABEL_22:
            EmDmBloodSet2(em2b, em2b->Eff_A59, 0, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          if ( pDamageYarare->parts_no_26 == 0x3F )
            goto LABEL_20;
          EmDmBloodSet2(em2b, em2b->Eff_A59, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0xD:
          if ( pDamageYarare->parts_no_26 == 0x3F )
          {
            EmDmBloodSet2(em2b, em2b->Eff_A59, 0x26u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
            EmDmBloodSet2(em2b, em2b->Eff_A59, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            EmDmBloodSet2(em2b, em2b->Eff_A59, 0, 1u, ESP_CORE_FLAG_NONE, 0);
          }
          em2b->hp_324 = 0;
          break;
        case 0x17:
        case 0x2A:
          break;
        default:
          if ( pDamageYarare->parts_no_26 == 0x3F )
            goto LABEL_28;
          goto LABEL_29;
      }
      if ( pDamageYarare->parts_no_26 == 0x3F )
      {
        SndCall(8u, 0x2Fu, &em2b->pos_94, em2b->id_100, 0, em2b);
        SndCall(8u, 0x2Du, &em2b->pos_94, em2b->id_100, 0, em2b);
      }
      else
      {
        SndCall(8u, 8u, &em2b->pos_94, em2b->id_100, 0, em2b);
      }
      if ( pDamageYarare->parts_no_26 == 0x3F )
      {
        Wep2 = em2b->m_DmgInfo_328.m_Wep_6;
        if ( Wep2 != 0x17 && Wep2 != 0x2A )
        {
          if ( Wep2 == 0x2E )
            em2b->hp_324 = 0;
          else
            em2b->hp_324 += 0xFFFE * v10;
        }
        if ( (em2b->Be_flg_408 & 0x2000) != 0 )
        {
          if ( em2b->hp_324 <= 0 )
          {
LABEL_45:
            EmSetDie(em2b);
            EmReserveDropItem(em2b);
            EmSetDieCnt(em2b);
            cEm::clearStatus(em2b, EM_STATUS_ACTIVE);
            *(uint32_t *)&em2b->r_no_0_FC = 3;
            return;
          }
          if ( em2b->Parasite_damage_A3C > 0x190 )
          {
            *(uint32_t *)&em2b->r_no_0_FC = 0x302;
            return;
          }
        }
        if ( em2b->hp_324 > 0 )
          return;
      }
      if ( em2b->hp_324 <= 0 )
        goto LABEL_45;
      if ( (em2b->flag_3D0 & 8) == 0 )
      {
        Be_flg = em2b->Be_flg_408;
        if ( (Be_flg & 8) == 0 )
        {
          if ( (Be_flg & 0x400) == 0 && ((Wep3 = em2b->m_DmgInfo_328.m_Wep_6, Wep3 == 0x17) || Wep3 == 0x2A) )
          {
            *(uint32_t *)&em2b->r_no_0_FC = 0x502;
          }
          else
          {
            em2b->Total_damage_A18 += v10;
            if ( em2b->Total_damage_A18 >= 0x3E8 )
            {
              em2b->Total_damage_A18 = 0;
              if ( em2b->pTree_908 )
                *(uint32_t *)&em2b->r_no_0_FC = 0x102;
              else
                *(uint32_t *)&em2b->r_no_0_FC = 2;
            }
            else
            {
              switch ( em2b->m_DmgInfo_328.m_Wep_6 )
              {
                case 0xD:
                case 0x12:
                case 0x13:
                case 0x2D:
                  *(uint32_t *)&em2b->r_no_0_FC = 0x602;
                  break;
                default:
                  return;
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// em2b_R0_Init
// FO: 0x000B0170 | RVA: 0x000B0D70 | VA: 0x004B0D70 | address: VERIFIED
// 1.1.0 FO: 0x000B0230 | RVA: 0x000B0E30 | VA: 0x004B0E30 | code: same
// called by: nobody found
//======================================================================
void em2b_R0_Init(cEm2b *pEm)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  int v3;
  int v4;
  cModelInfo *modelInfo;
  uint32_t *pFile3;
  uint8_t espPullCoreKindRet;
  double v8;
  GLOBAL_WK *game;
  uint32_t *pFile4;
  float start_seq_frame;
  char *v12;
  Vec vec2;
  Vec vec3;
  Vec pOffset;

  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)) )
    {
      v12 = "em2b() TYPE_B ModelInit failed.";
      goto LABEL_6;
    }
    pFile2 = pEm->pFile_380;
    v3 = pFile2[0xA];
    v4 = pFile2[9];
    goto LABEL_16;
  }
  if ( pEm->type_101 == 2 )
  {
    if ( cModel::modelInit(
           pEm,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)) )
    {
      pFile2 = pEm->pFile_380;
      v3 = pFile2[0xD];
      v4 = pFile2[0xC];
      goto LABEL_16;
    }
    goto LABEL_11;
  }
  pFile = pEm->pFile_380;
  if ( pEm->type_101 == 3 )
  {
    if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[0xE]), (uint32_t)pFile + pFile[0x10]) )
    {
      pFile2 = pEm->pFile_380;
      v3 = pFile2[0x10];
      v4 = pFile2[0xF];
      goto LABEL_16;
    }
LABEL_11:
    v12 = "em2b() TYPE_C ModelInit failed.";
    goto LABEL_6;
  }
  if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[5]), (uint32_t)pFile + pFile[7]) )
  {
    v12 = "em2b() TYPE_A ModelInit failed.";
LABEL_6:
    cLog::err_nullsubver(0, 0, v12);
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  pFile2 = pEm->pFile_380;
  v3 = pFile2[7];
  v4 = pFile2[6];
LABEL_16:
  modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile2 + v4), (uint32_t)pFile2 + v3);
  pEm->pHead_688 = modelInfo;
  if ( modelInfo )
    cModel::addModel(pEm, modelInfo);
  pEm->pCtrlGroup_684 = GetCtrlCtrl12();
  em2bTexrenderInit(pEm);
  pEm->pFsdTbl_308 = &Em2b_fs_tbl;
  pEm->pXFlip_2AC = (int16_t *)&unk_7F55B0;
  em2bClothSet(pEm);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 1700.0, 1500.0, 1500.0, 3000.0, 1, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
  YarareInit(pEm, 0.0, -200.0, 0.0, 500.0, 400.0, 5, 1u);
  YarareAdd(pEm, pEm->YarareTbl_428, 0.0, -100.0, 0.0, 900.0, 1300.0, 2, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_428[1], -80.0, -1600.0, 0.0, 500.0, 1600.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_428[2], 80.0, -1600.0, 0.0, 500.0, 1600.0, 0x18, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_428[3], -1200.0, 0.0, 0.0, 400.0, 1600.0, 9, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_428[4], 0.0, 0.0, 0.0, 400.0, 1600.0, 0xF, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_428[5], -80.0, -1200.0, 0.0, 550.0, 1200.0, 0x13, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_428[6], 80.0, -1200.0, 0.0, 550.0, 1200.0, 0x17, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_428[7], -1200.0, 0.0, 0.0, 480.0, 1200.0, 8, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_428[8], 0.0, 0.0, 0.0, 480.0, 1200.0, 0xE, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_428[9], 0.0, 0.0, 0.0, 300.0, 800.0, 0x3F, 0);
  pFile3 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts1_404 = 0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = -700.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)pFile3 + pFile3[4], 0x23u, ESP_DATALOAD_MULTI_OK);
  pEm->EffKindId_A54 = EspPullCoreKind();
  espPullCoreKindRet = EspPullCoreKind();
  v8 = 0.0;
  pEm->Neck_dir_y_7A8 = 0.0;
  pEm->EffKindId2_A55 = espPullCoreKindRet;
  pEm->Be_flg_408 = 0;
  pEm->Ft_axis_A57 = 0;
  pEm->pHouse_918 = 0;
  pEm->pTree_908 = 0;
  pEm->pTreeBrk_90C = 0;
  pEm->Tree_brk_wait_A30 = 0.0;
  pEm->pTreeTarget_910 = 0;
  pEm->pRock_914 = 0;
  pEm->pRockPos_91C = 0;
  pEm->Total_damage_A18 = 0;
  pEm->Tree_wait_A1C = 0.0;
  pEm->Rock_wait_A20 = 0.0;
  pEm->pDog_674 = 0;
  pEm->Atk_wait_A24 = 0.0;
  pEm->Dash_wait_A28 = 900.0;
  game = pG;
  pEm->Dash_wait_A28 = 1.0 - pG->deltaTime_70 + 900.0;
  pEm->Punch_wait_A2C = 900.0;
  pEm->Punch_wait_A2C = 1.0 - game->deltaTime_70 + 900.0;
  pEm->Go_dog_timer_A44 = 0.0;
  pEm->Dog_wait_A48 = 0.0;
  pEm->Event_wait_A4C = 0.0;
  pEm->pYagura_904 = 0;
  pEm->No_go_sub_timer_A34 = 0.0;
  pEm->Parasite_damage_A3C = 0;
  pEm->Eff_A59 = 0x23;
  pEm->Compress_y_A50 = 1.0;
  if ( pG->curRoomId_4FAC == ROOM_R224 )
    pEm->Eff_A59 = 1;
  pEm->pParasite_8D8 = 0;
  pEm->pTen_8DC[0] = 0;
  pEm->pTen_8DC[1] = 0;
  pEm->pTen_8DC[2] = 0;
  pEm->pTen_8DC[3] = 0;
  pEm->pTen_8DC[4] = 0;
  pEm->pTen_8DC[5] = 0;
  pEm->pTen_8DC[6] = 0;
  pEm->pTen_8DC[7] = 0;
  pEm->pTen_8DC[8] = 0;
  pEm->pTen_8DC[9] = 0;
  pEm->pChain_shortRope_8CC = 0;
  pEm->pChain2_8D0 = 0;
  pEm->pChain3_8D4 = 0;
  if ( !pEm->type_101 )
  {
    em2bShortRopeSet(pEm);
    v8 = 0.0;
  }
  if ( pEm->type_101 == 3 )
  {
    em2bChainSet(pEm);
    v8 = 0.0;
  }
  pOffset.x = v8;
  pOffset.y = v8;
  pOffset.z = v8;
  SetObaModel(pEm, 0x13u, &pOffset, 700.0, 1000.0, 0);
  SetObaModel(pEm, 0x14u, &pOffset, 600.0, 1000.0, 0);
  SetObaModel(pEm, 0x15u, &pOffset, 500.0, 1000.0, 0);
  SetObaModel(pEm, 0x17u, &pOffset, 700.0, 1000.0, 0);
  SetObaModel(pEm, 0x18u, &pOffset, 600.0, 1000.0, 0);
  SetObaModel(pEm, 0x19u, &pOffset, 500.0, 1000.0, 0);
  cEm::setStatus(pEm, EM_STATUS_LOOK_ME);
  cEm::setStatus(pEm, EM_STATUS_ACTIVE);
  start_seq_frame = 0.0;
  if ( pEm->set_395 == 1 )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x53)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  else if ( pEm->set_395 == 2 )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x59)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
  }
  else
  {
    pFile4 = pEm->pFile_380;
    if ( pEm->set_395 == 3 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile4 + pFile4[0x59]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile4 + pFile4[0x19]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    }
  }
  MotionMove(pEm, 0);
  EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 3u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
  em2b_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// plem2b_CatchHand
// FO: 0x000B0BB0 | RVA: 0x000B17B0 | VA: 0x004B17B0 | address: VERIFIED
// 1.1.0 FO: 0x000B0C70 | RVA: 0x000B1870 | VA: 0x004B1870 | code: same
// address taken by: em2b_R1_Catch, em2b_R1_HoleAtk
//======================================================================
void plem2b_CatchHand(cPlayer *pEm)
{
  int r_no_2;
  float x;
  float y;
  float z;
  cParts *PartsPtr;
  const float *PartsPtr2;
  double v7;
  cEm *pEmCatch;
  float VecWork0_x;
  float VecWork0_y;
  float VecWork0_z;
  float atan2fRet;
  Vec vec2;
  Vec a_b;

  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_9;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xBE)),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    pEm->be_flag_4 &= ~0x10u;
    PlSetDamageSe(9);
    x = pEm->pos_94.x;
    pEm->m_Fwork0_448 = pEm->ang_A0.y;
    y = pEm->pos_94.y;
    z = pEm->pos_94.z;
    pEm->m_VecWork0_44C.x = x;
    ++pEm->r_no_2_FE;
    pEm->m_VecWork0_44C.y = y;
    pEm->m_VecWork0_44C.z = z;
  }
  PartsPtr = cModel::getPartsPtr(pEm->pEmCatch_3C0, 0xA);
  vec2.x = -0.050221853;
  PartsPtr2 = (const float *)PartsPtr;
  vec2.y = 1.9358389;
  vec2.z = -0.4252966;
  a_b.x = -356.28;
  a_b.y = 162.87;
  a_b.z = 543.84998;
  RotMatrix(pEm->mat_C, &vec2);
  TransMatrix(pEm->mat_C, &a_b);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  PartsPtr2 += 3;
  PSMTXConcat((const float (*)[4])PartsPtr2, pEm->mat_C, pEm->mat_C);
  v7 = pEm->mat_C[0][3];
  pEm->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  pEm->pos_94.x = v7;
  pEm->pos_94.y = pEm->mat_C[1][3];
  pEm->pos_94.z = pEm->mat_C[2][3];
  PSMTXMultVec((const float (*)[4])PartsPtr2, &a_b, &pEm->pos_94);
  PSVECSubtract(&pEm->pos_94, &pEm->pEmCatch_3C0->pos_94, &a_b);
  pEm->ang_A0.x = 0.0;
  atan2fRet = atan2f(a_b.z, a_b.x);
  pEm->ang_A0.y = atan2fRet;
  pEm->ang_A0.z = 0.0;
  if ( pSUB )
  {
    pEmCatch = pEm->pEmCatch_3C0;
    if ( pEmCatch->pos_94.y < (double)pSUB->pos_94.y )
      pSUB->pos_94.y = pEmCatch->pos_94.y;
  }
  MotionMove(pEm, 0);
LABEL_9:
  cModel::partsWorldCalc(pEm);
  em2bBlowCamMove((cEm2b *)pEm->pEmCatch_3C0, 1.0);
  if ( pEm->pEmCatch_3C0->hp_324 > 0 )
  {
    pEm->pFile_380 = pEm->pFile2_384;
  }
  else
  {
    if ( !pPL->r_no_3_FF )
    {
      VecWork0_x = pEm->m_VecWork0_44C.x;
      VecWork0_y = pEm->m_VecWork0_44C.y;
      pEm->ang_A0.y = pEm->m_Fwork0_448;
      VecWork0_z = pEm->m_VecWork0_44C.z;
      pEm->be_flag_4 |= 0x10u;
      pEm->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
      pEm->pos_94.x = VecWork0_x;
      pEm->pos_94.y = VecWork0_y;
      pEm->pos_94.z = VecWork0_z;
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
      EndPlDamage();
    }
    pEm->pFile_380 = pEm->pFile2_384;
  }
}

//======================================================================
// subem2b_CatchHand
// FO: 0x000B0F60 | RVA: 0x000B1B60 | VA: 0x004B1B60 | address: VERIFIED
// 1.1.0 FO: 0x000B1020 | RVA: 0x000B1C20 | VA: 0x004B1C20 | code: same
// address taken by: em2b_R1_Catch
//======================================================================
void subem2b_CatchHand()
{
  cSubChar *partner;
  uint8_t id2;
  cParts *childParts;
  uint32_t sndCallRet;
  cParts *PartsPtr;
  const float *PartsPtr2;
  cEm *pEmCatch;
  float atan2fRet;
  Vec vec2;
  Vec a_b;

  partner = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  partner->m_DmgInfo_328.m_Timer_5 = 2;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  if ( partner->r_no_2_FE )
  {
    if ( partner->r_no_2_FE != 1 )
    {
      partner->pFile_380 = partner->pFile2_384;
      return;
    }
  }
  else
  {
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0xD1)),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    id2 = partner->id_100;
    childParts = partner->childParts_F4;
    partner->be_flag_4 &= ~0x10u;
    sndCallRet = SndCall(8u, 3u, &childParts->world_70, id2, 0, partner);
    ++partner->r_no_2_FE;
    partner->m_StopSe_60C = sndCallRet;
  }
  PartsPtr = cModel::getPartsPtr(partner->pEmCatch_3C0, 0xA);
  vec2.x = -0.050221853;
  PartsPtr2 = (const float *)PartsPtr;
  vec2.y = 1.9358389;
  vec2.z = -0.4252966;
  a_b.x = -356.28;
  a_b.y = 162.87;
  a_b.z = 543.84998;
  RotMatrix(partner->mat_C, &vec2);
  TransMatrix(partner->mat_C, &a_b);
  ScaleMatrix(partner->mat_C, &partner->scale_AC);
  PartsPtr2 += 3;
  PSMTXConcat((const float (*)[4])PartsPtr2, partner->mat_C, partner->mat_C);
  partner->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  PSMTXMultVec((const float (*)[4])PartsPtr2, &a_b, &partner->pos_94);
  PSVECSubtract(&partner->pos_94, &partner->pEmCatch_3C0->pos_94, &a_b);
  partner->ang_A0.x = 0.0;
  atan2fRet = atan2f(a_b.z, a_b.x);
  partner->ang_A0.y = atan2fRet;
  partner->ang_A0.z = 0.0;
  MotionMove(partner, 0);
  pEmCatch = partner->pEmCatch_3C0;
  if ( pEmCatch->hp_324 <= 0 )
    SetSubDamage(pEmCatch, subem2b_CatchEnd);
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// subem2b_Catch
// FO: 0x000B1200 | RVA: 0x000B1E00 | VA: 0x004B1E00 | address: VERIFIED
// 1.1.0 FO: 0x000B12C0 | RVA: 0x000B1EC0 | VA: 0x004B1EC0 | code: same
// address taken by: em2b_R1_SubCatch
//======================================================================
void subem2b_Catch()
{
  cSubChar *partner;
  uint32_t *pFile;
  int r_no_2;
  cEm *pEmCatch;
  float *p_fWork1;
  bool flag;
  cEm *pEmCatch2;
  Vec src;

  partner = pSUB;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  pFile = partner->pEmCatch_3C0->pFile_380;
  r_no_2 = partner->r_no_2_FE;
  partner->pFile_380 = pFile;
  partner->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
      partner->atari_2B4.m_flag_1A &= 0xFCFFu;
      src.x = 1271.0;
      src.y = 0.0;
      src.z = 478.76999;
      pEmCatch = partner->pEmCatch_3C0;
      partner->ang_A0.x = 0.0;
      partner->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      partner->ang_A0.z = 0.0;
      LIMIT_ANGLE(partner->ang_A0.y);
      PSMTXMultVec(partner->pEmCatch_3C0->cEm::mat_C, &src, &partner->pos_94);
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0xD2)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      partner->fWork1_568 = 0.0;
      ++partner->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(partner, 0);
      partner->r_no_2_FE = partner->pEmCatch_3C0->r_no_2_FE;
      partner->fWork1_568 = pG->deltaTime_70 + partner->fWork1_568;
      if ( partner->fWork1_568 >= 60.0 )
      {
        partner->fWork1_568 = 0.0;
        partner->m_StopSe_60C = SndCall(8u, 0xEu, &partner->childParts_F4->cEm::cModel::world_70, partner->id_100, 0, partner);
      }
      goto LABEL_12;
    case 2:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xD4]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      partner->fWork1_568 = 67.0;
      partner->fWork1_568 = 1.0 - pG->deltaTime_70 + 67.0;
      ++partner->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      MotionMove(partner, 0);
      p_fWork1 = &partner->fWork1_568;
      if ( partner->fWork1_568 > 0.0 )
      {
        *p_fWork1 = *p_fWork1 - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_fWork1, 0) )
          pG->subHpCur_4FB8 = 0;
      }
      flag = pG->subHpCur_4FB8 <= 0;
      goto LABEL_11;
    case 4:
      MotionMove(partner, 0);
      flag = pG->subHpCur_4FB8 <= 0;
LABEL_11:
      if ( !flag )
      {
LABEL_12:
        pEmCatch2 = partner->pEmCatch_3C0;
        if ( pEmCatch2->r_no_0_FC != 1 && pEmCatch2->r_no_1_FD != 0x13 )
          SetSubDamage(pEmCatch2, subem2b_CatchEnd);
      }
      break;
    default:
      break;
  }
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// em2b_R1_HoleAtk
// FO: 0x000B1560 | RVA: 0x000B2160 | VA: 0x004B2160 | address: VERIFIED
// 1.1.0 FO: 0x000B1620 | RVA: 0x000B2220 | VA: 0x004B2220 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_HoleAtk(cEm2b *em2b)
{
  cParts *PartsPtr;
  cModelInfo *pHead;
  double limitAngleRet;
  uint32_t *pFile;
  double v6;
  double v7;
  cParts *part;
  cPlayer *player;
  Vec *p_world;
  float v11;
  float v12;
  float v13;

  PartsPtr = cModel::getPartsPtr(em2b, 0);
  switch ( em2b->r_no_2_FE )
  {
    case 0:
      em2b->pos_94 = stru_7F55A4;
      if ( pG->curRoomId_4FAC == ROOM_R224 )
      {
        if ( em2b->pMgr_68C )
        {
          cModelInfo::setTexBlendTbl(em2b->pModelInfo_15C, (TEXBLEND_TBL *)em2b->Tex_buf_690);
          cModelInfo::setBlendRatio(em2b->pModelInfo_15C, 0xFFu);
          cModelInfo::setBlendType(em2b->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
          pHead = em2b->pHead_688;
          if ( pHead )
          {
            cModelInfo::setTexBlendTbl(pHead, (TEXBLEND_TBL *)em2b->Tex_buf_690);
            cModelInfo::setBlendRatio(em2b->pHead_688, 0xFFu);
            cModelInfo::setBlendType(em2b->pHead_688, TEXANM_BLND_ALPHA_TEX);
          }
        }
      }
      ++em2b->r_no_2_FE;
      goto LABEL_7;
    case 1:
LABEL_7:
      v11 = Muku(&em2b->pos_94, &pPL->pos_94, em2b->ang_A0.y, 3.1415927) + em2b->ang_A0.y;
      em2b->ang_A0.y = v11;
      limitAngleRet = LIMIT_ANGLE(v11);
      pFile = em2b->pFile_380;
      em2b->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xE6]),
        (uint16_t *)((char *)pFile + pFile[0xE7]),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em2b, 0);
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      {
        if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
        {
          v6 = pPL->pos_94.x - stru_7F55A4.x;
          v7 = pPL->pos_94.z - stru_7F55A4.z;
          v12 = v7 * v7 + v6 * v6;
          if ( v12 < 64000000.0 )
LABEL_13:
            ++em2b->r_no_2_FE;
        }
      }
      else
      {
        em2b->r_no_2_FE = 4;
      }
      break;
    case 2:
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xE6)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xE7)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em2b->Atk_ck_A56 = 0;
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, 1u, 0x1Du, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      ++em2b->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( MotionMove(em2b, 0) )
        goto LABEL_13;
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        SndCall(6u, 0xDu, &PartsPtr->world_70, 0, 0, em2b);
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        SndCall(6u, 0xEu, &PartsPtr->world_70, 0, 0, em2b);
      if ( pG->playerHpCur_4FB4 > 0
        && !pPL->m_DmgInfo_328.m_Flag_4
        && !pPL->m_DmgInfo_328.m_Timer_5
        && (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
        && !em2b->Atk_ck_A56 )
      {
        part = cModel::getPartsPtr(em2b, 0xA);
        player = pPL;
        p_world = &part->world_70;
        v13 = (part->world_70.z - pPL->pos_94.z) * (part->world_70.z - pPL->pos_94.z)
            + (part->world_70.x - pPL->pos_94.x) * (part->world_70.x - pPL->pos_94.x);
        if ( v13 < 2250000.0 && !cDmgInfo::isDamage_mb(&pPL->m_DmgInfo_328) )
        {
          player->m_DmgInfo_328.m_Timer_5 = 0x80;
          pG->playerHpCur_4FB4 = 0;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(em2b, plem2b_CatchHand);
          pPL->r_no_3_FF = 1;
          SndCall(8u, 0x24u, p_world, em2b->id_100, 0, em2b);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          em2b->Atk_ck_A56 = 1;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2bPlFallCK
// FO: 0x000B1A10 | RVA: 0x000B2610 | VA: 0x004B2610 | address: VERIFIED
// 1.1.0 FO: 0x000B1AD0 | RVA: 0x000B26D0 | VA: 0x004B26D0 | code: same
// called by: em2b_R1_BaseAtk
// call: void __usercall em2bPlFallCK(cEm2b *a1@<esi>)
//======================================================================
void em2bPlFallCK(cEm2b *pEm)
{
  if ( !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0
    && pEm->pos_94.y + 2000.0 <= pPL->pos_94.y )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pEm->pos_94);
    SetPlDamage(pEm, (void (__cdecl *)(cPlayer *))plem2bDmFall);
  }
}

//======================================================================
// em2b_R1_Dm_Tree
// FO: 0x000B1AC0 | RVA: 0x000B26C0 | VA: 0x004B26C0 | address: VERIFIED
// 1.1.0 FO: 0x000B1B80 | RVA: 0x000B2780 | VA: 0x004B2780 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Tree(cEm2b *em2b)
{
  cEmTree *pTree;
  cObj16 *pParasite;
  cObj16 *obj16;
  Vec src;

  em2b->Be_flg_408 |= 0x4000u;
  pTree = em2b->pTree_908;
  if ( em2b->r_no_2_FE )
  {
    if ( em2b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cEmTree::clearParent(em2b->pTree_908);
    src.x = 2494.25;
    src.y = 0.0;
    src.z = 1835.71;
    PSMTXMultVec(em2b->mat_C, &src, &pTree->pos_94);
    pTree->ang_A0.y = em2b->ang_A0.y;
    MotionSetCore(
      pTree,
      &pTree->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xB0)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2b->pTreeBrk_90C = pTree;
    em2b->Tree_brk_wait_A30 = 15.0;
    em2b->Tree_brk_wait_A30 = 1.0 - pG->deltaTime_70 + 15.0;
    em2b->pTree_908 = 0;
    MotionSetCore(
      em2b,
      &em2b->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x4E)),
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x9C)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0xAu, ESP_CORE_FLAG_NONE, 0, em2b, 0);
    pParasite = em2b->pParasite_8D8;
    if ( pParasite )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
      cObj16::clearLostWait(em2b->pParasite_8D8);
      em2b->pParasite_8D8 = 0;
    }
    em2bSetTentacle(em2b, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b);
    obj16 = SetObj16(
           (cModelData *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD6)),
           (char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD7),
           em2b,
           em2b,
           0x3Eu,
           8u,
           0,
           0);
    em2b->pParasite_8D8 = obj16;
    if ( obj16 )
    {
      MotSetObj16(obj16, (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xDA)), (MOTION_FLAGS_mb)0, 0);
      EstSet_0(
        em2b->pParasite_8D8,
        0xFFFFFFFF,
        0,
        0,
        em2b->Eff_A59,
        0x1Eu,
        ESP_CORE_FLAG_NONE,
        em2b->EffKindId_A54,
        em2b->pParasite_8D8,
        0);
    }
    em2bSetTentacle(em2b, 1);
    em2b->Be_flg_408 |= 0x1000u;
    ++em2b->r_no_2_FE;
  }
  em2b->flag_3D0 |= 8u;
  if ( MotionMove(em2b, 0) )
    *(uint32_t *)&em2b->r_no_0_FC = 0x20002;
}

//======================================================================
// em2b_R1_Die_R224Drop
// FO: 0x000B1DE0 | RVA: 0x000B29E0 | VA: 0x004B29E0 | address: VERIFIED
// 1.1.0 FO: 0x000B1EA0 | RVA: 0x000B2AA0 | VA: 0x004B2AA0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Die_R224Drop(cEm2b *pEm)
{
  cParts *PartsPtr;
  cObj16 *pParasite;

  PartsPtr = cModel::getPartsPtr(pEm, 0);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE3)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE4)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pParasite = pEm->pParasite_8D8;
    if ( pParasite )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pParasite, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      cObj16::clearLostWait(pEm->pParasite_8D8);
      pEm->pParasite_8D8 = 0;
    }
    em2bSetTentacle(pEm, 0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x1Cu, ESP_CORE_FLAG_NO_SUSPEND, 0, pEm, 0);
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    SndCall(6u, 0xDu, &PartsPtr->world_70, 0, 0, pEm);
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    SndCall(6u, 0xEu, &PartsPtr->world_70, 0, 0, pEm);
  if ( MotionMove(pEm, 0) )
  {
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    cEm::setStatus(pEm, EM_STATUS_ITEMSET);
    *(uint32_t *)&pEm->r_no_0_FC = 0x1601;
  }
}

//======================================================================
// plem2b_dm_Stamp
// FO: 0x000B1F90 | RVA: 0x000B2B90 | VA: 0x004B2B90 | address: VERIFIED
// 1.1.0 FO: 0x000B2050 | RVA: 0x000B2C50 | VA: 0x004B2C50 | code: same
// address taken by: em2bAtkCk, em2bPressPlCk
//======================================================================
void plem2b_dm_Stamp(cPlayer *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  cPlayer *player;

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
      (uint16_t *)((char *)pFile + pFile[0xB8]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    PlSetDamageSe(0);
    ++pEm->r_no_2_FE;
  }
  em2bStampCamMove((cEm2b *)pEm->pEmCatch_3C0);
  if ( (MotionMove(pEm, 0) || pEm->Motion_1D8.Seq_frame_B8 > 49.700001
                            && pEm->Motion_1D8.Seq_frame_B8 < 50.29999923706055)
    && pG->playerHpCur_4FB4 > 0 )
  {
    pEm->atari_2B4.m_flag_1A |= 0x200u;
    pEm->atari_2B4.m_flag_1A |= 0x100u;
    player = pPL;
    pPL->r_no_0_FC = 1;
    *(uint16_t *)&player->r_no_1_FD = 0xA00;
    player->r_no_3_FF = 0;
  }
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// plem2bDashEscape
// FO: 0x000B20E0 | RVA: 0x000B2CE0 | VA: 0x004B2CE0 | address: VERIFIED
// 1.1.0 FO: 0x000B21A0 | RVA: 0x000B2DA0 | VA: 0x004B2DA0 | code: same
// address taken by: em2bDashEscapeAction
//======================================================================
void plem2bDashEscape(cPlayer *player)
{
  double mukuRet;
  uint32_t *pFile;
  int v4;
  int v5;
  cParts *PartsPtr;
  float start_seq_frame;
  float a1a;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  player->m_DmgInfo_328.m_Timer_5 = 2;
  if ( pSUB )
    pSUB->m_DmgInfo_328.m_Timer_5 = 2;
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    mukuRet = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 3.1415927);
    start_seq_frame = 0.0;
    pFile = player->pFile_380;
    v4 = pFile[0xC2];
    v5 = pFile[0xC1];
    if ( mukuRet >= 0.0 )
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    player->atari_2B4.m_flag_1A &= ~0x200u;
    if ( pSUB )
      pSUB->atari_2B4.m_flag_1A &= ~0x200u;
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( pSUB )
      pSUB->be_flag_4 &= ~2u;
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, player);
    player->m_Work0_408 = 50.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0xF;
  }
  em2bEscapeCamMove((cEm2b *)player->pEmCatch_3C0);
  if ( player->m_Work1_42C )
  {
    a1a = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.19634955) + player->ang_A0.y;
    player->ang_A0.y = a1a;
    player->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  MotionMove(player, 0);
  if ( player->Motion_1D8.Seq_frame_B8 > 11.7 && player->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &player->pos_94, 0, 0, player);
  }
  if ( player->m_Work0_408 <= 0.0 )
  {
    player->atari_2B4.m_flag_1A |= 0x200u;
    if ( pSUB )
      pSUB->atari_2B4.m_flag_1A |= 0x200u;
    EndPlDamage();
    if ( pSUB )
      pSUB->be_flag_4 |= 2u;
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
    player->pFile_380 = player->pFile2_384;
  }
}

//======================================================================
// em2bFootSe
// FO: 0x000B2440 | RVA: 0x000B3040 | VA: 0x004B3040 | address: VERIFIED
// 1.1.0 FO: 0x000B2500 | RVA: 0x000B3100 | VA: 0x004B3100 | code: same
// called by: cEm2b::move
// call: void __usercall em2bFootSe(cEm2b *a1@<esi>)
//======================================================================
void em2bFootSe(cEm2b *em2b)
{
  uint8_t v1;
  cParts *PartsPtr;
  int call_no;
  bool flag;
  int v5;
  Vec *p_world;
  cParts *part;

  v1 = BYTE2(em2b->Motion_1D8.Seq_old_B0.data);
  PartsPtr = 0;
  if ( v1 )
  {
    call_no = v1 - 1;
    if ( v1 == 1 || v1 == 2 )
    {
      flag = (em2b->Motion_1D8.Mot_attr_40 & 0x40) == 0;
      BYTE2(em2b->Motion_1D8.Seq_old_B0.data) = 0;
      if ( !flag )
      {
        v5 = v1 - 1;
        if ( call_no )
        {
          if ( v5 == 1 )
            call_no = 0;
        }
        else
        {
          call_no = 1;
        }
      }
      if ( call_no )
      {
        if ( call_no == 1 )
          PartsPtr = cModel::getPartsPtr(em2b, 0x19);
      }
      else
      {
        PartsPtr = cModel::getPartsPtr(em2b, 0x15);
      }
      p_world = &PartsPtr->world_70;
      em2bQuakeSet(&PartsPtr->world_70);
      SndCall(8u, call_no, p_world, em2b->id_100, 0, em2b);
      EstSet_0(0, 0xFFFFFFFF, p_world, 0, em2b->Eff_A59, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( (em2b->Be_flg_408 & 0x100) != 0 )
        EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0xFu, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      if ( em2b->type_101 == 3 )
      {
        if ( em2b->pChain_shortRope_8CC )
        {
          part = cModel::getPartsPtr(em2b, 0);
          SndCall(6u, 0x11u, &part->world_70, em2b->id_100, 0, em2b);
        }
      }
    }
  }
}

//======================================================================
// em2bSearchTree
// FO: 0x000B2580 | RVA: 0x000B3180 | VA: 0x004B3180 | address: VERIFIED
// 1.1.0 FO: 0x000B2640 | RVA: 0x000B3240 | VA: 0x004B3240 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
// call: int __usercall em2bSearchTree@<eax>(cEm2b *a1@<edi>)
//======================================================================
int em2bSearchTree(cEm2b *pMy)
{
  uint32_t Be_flg;
  int v3;
  cEmTree *emTree;
  double pos_x;
  double v6;
  double pos_y;
  double v8;
  double pos_z;
  double v10;
  cEmTree *pTreeTarget;
  double pos_z2;
  double pos_x2;
  float mukuRet;
  float v15;
  float mukuRet2;

  if ( pMy->pTree_908 )
    return 0;
  if ( pMy->pTreeTarget_910 )
    return 0;
  if ( pMy->pRock_914 )
    return 0;
  if ( pMy->pRockPos_91C )
    return 0;
  if ( pMy->pHouse_918 )
    return 0;
  if ( FixedFrame::operator bool(&pMy->Tree_wait_A1C) )
    return 0;
  Be_flg = pMy->Be_flg_408;
  if ( (Be_flg & 0x80u) != 0 || (Be_flg & 4) != 0 )
    return 0;
  v3 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    emTree = (cEmTree *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C);
    if ( (emTree->be_flag_4 & 0x201) == 1 && emTree->id_100 == EM_TREE && emTree->hp_324 > 0 )
    {
      if ( cEmTree::ckCatch((cEmTree *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C)) )
      {
        pos_x = pMy->pos_94.x - emTree->pos_94.x;
        v6 = pos_x * pos_x;
        pos_y = pMy->pos_94.y - emTree->pos_94.y;
        v8 = v6;
        pos_z = pMy->pos_94.z - emTree->pos_94.z;
        v15 = pos_y * pos_y + v8 + pos_z * pos_z;
        if ( v15 <= 36000000.0 )
        {
          mukuRet = Muku(&pMy->pos_94, &emTree->pos_94, pMy->ang_A0.y, 3.1415927);
          if ( fabsf(mukuRet) <= 0.7853981852531433 )
            break;
        }
      }
    }
    if ( ++v3 >= EmMgr.m_nArray_8 )
      return 0;
  }
  pMy->pTreeTarget_910 = emTree;
  RouteCkToPos(pMy, &emTree->pos_94, &pMy->Go_pos_664, 0, 0);
  mukuRet2 = Muku(&pMy->pos_94, &pMy->Go_pos_664, pMy->ang_A0.y, 3.1415927);
  pMy->Go_dir_640 = mukuRet2;
  v10 = fabsf(mukuRet2);
  pTreeTarget = pMy->pTreeTarget_910;
  pMy->Go_rot_644 = v10;
  pos_z2 = pMy->pos_94.z - pTreeTarget->pos_94.z;
  pos_x2 = pMy->pos_94.x - pTreeTarget->pos_94.x;
  pMy->L_go_648 = pos_z2 * pos_z2 + pos_x2 * pos_x2;
  return 1;
}

//======================================================================
// em2bDashScrCk
// FO: 0x000B27E0 | RVA: 0x000B33E0 | VA: 0x004B33E0 | address: VERIFIED
// 1.1.0 FO: 0x000B28A0 | RVA: 0x000B34A0 | VA: 0x004B34A0 | code: same
// called by: em2b_R1_DashAtk, em2b_R1_ScrollBreak
//======================================================================
void em2bDashScrCk(cEm2b *em2b, float *a2, float a3)
{
  GLOBAL_WK *game;
  int v4;
  EMINFO_DATA *pEmi;
  uint8_t Work1;
  uint8_t *p_Work1;
  double v8;
  double v9;
  double v10;
  int Work0;
  int v12;
  int v13;
  char curRoomId_4FAC_high;
  int j;
  float *v16;
  cParts *PartsPtr;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  float v23;
  float v24;
  int i;

  game = pG;
  v4 = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    for ( i = 0; i < (int)pEmi->Num_0; ++i )
    {
      if ( pEmi->Data_8[v4].WorkType_0 == 3 )
      {
        Work1 = pEmi->Data_8[v4].Work1_2;
        p_Work1 = &pEmi->Data_8[v4].Work1_2;
        if ( Work1 != 3 )
        {
          v8 = pEmi->Data_8[v4].Pos_4.x - *a2;
          v9 = v8 * v8;
          v10 = pEmi->Data_8[v4].Pos_4.z - a2[2];
          v23 = v10 * v10 + v9;
          if ( v23 <= (a3 + 3000.0) * (a3 + 3000.0) )
          {
            if ( HIBYTE(game->curRoomId_4FAC) == 1 && LOBYTE(game->curRoomId_4FAC) == 0x19 )
            {
              Work0 = pEmi->Data_8[v4].Work0_1;
              if ( Work1 )
              {
                if ( pEmi->Data_8[v4].Work0_1 )
                {
                  v13 = Work0 - 1;
                  if ( v13 )
                  {
                    if ( v13 == 1 )
                      Flags_ROOM_SetBit(2u);
                  }
                  else
                  {
                    Flags_ROOM_SetBit(1u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(0);
                }
              }
              else if ( pEmi->Data_8[v4].Work0_1 )
              {
                v12 = Work0 - 1;
                if ( v12 )
                {
                  if ( v12 == 1 )
                  {
                    Flags_ROOM_SetBit(2u);
                    Flags_ROOM_SetBit(5u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(1u);
                  Flags_ROOM_SetBit(4u);
                }
              }
              else
              {
                Flags_ROOM_SetBit(0);
                Flags_ROOM_SetBit(3u);
              }
              *p_Work1 = 3;
              game = pG;
            }
            curRoomId_4FAC_high = HIBYTE(game->curRoomId_4FAC);
            if ( (curRoomId_4FAC_high == 1 && LOBYTE(game->curRoomId_4FAC) == 0x1E
               || curRoomId_4FAC_high == 5 && LOBYTE(game->curRoomId_4FAC) == 0xA)
              && !*p_Work1 )
            {
              switch ( pEmi->Data_8[v4].Work0_1 )
              {
                case 0:
                  Flags_ROOM_SetBit(2u);
                  goto LABEL_32;
                case 1:
                  Flags_ROOM_SetBit(3u);
                  goto LABEL_32;
                case 2:
                  Flags_ROOM_SetBit(0);
                  goto LABEL_32;
                case 3:
                  Flags_ROOM_SetBit(1u);
LABEL_32:
                  *p_Work1 = 3;
                  game = pG;
                  break;
                default:
                  break;
              }
            }
          }
        }
      }
      pEmi = game->pEmi_4F30;
      ++v4;
    }
    for ( j = 0; j < (int)EmMgr.m_nArray_8; ++j )
    {
      v16 = (float *)((char *)EmMgr.m_Array_4 + j * EmMgr.m_blockSize_C);
      if ( ((uint32_t)v16[1] & 0x201) == 1
        && *((uint8_t *)v16 + 0x100) == 0x5A
        && *((int16_t *)v16 + 0x192) > 0
        && v16 != (float *)em2b
        && *((uint8_t *)v16 + 0x101) == 3 )
      {
        PartsPtr = cModel::getPartsPtr((cModel *)((char *)EmMgr.m_Array_4 + j * EmMgr.m_blockSize_C), 0);
        v18 = PartsPtr->world_70.z - a2[2];
        v19 = PartsPtr->world_70.x - *a2;
        v20 = v19 * v19;
        v21 = PartsPtr->world_70.y - a2[1];
        v22 = v16[0x106] + a3;
        v24 = v21 * v21 + v20 + v18 * v18;
        if ( v24 < v22 * v22 )
          cEmRock::setBreakR11E((cEmRock *)v16);
      }
    }
  }
}

//======================================================================
// em2bEscapeAction
// FO: 0x000B2AC0 | RVA: 0x000B36C0 | VA: 0x004B36C0 | address: VERIFIED
// 1.1.0 FO: 0x000B2B80 | RVA: 0x000B3780 | VA: 0x004B3780 | code: same
// address taken by: em2b_R1_TreeAtk
//======================================================================
void em2bEscapeAction(cEm2b *pEm)
{
  SetPlDamage(pEm, plem2bEscapeTree);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// plem2bDmBlow
// FO: 0x000B2AF0 | RVA: 0x000B36F0 | VA: 0x004B36F0 | address: VERIFIED
// 1.1.0 FO: 0x000B2BB0 | RVA: 0x000B37B0 | VA: 0x004B37B0 | code: same
// address taken by: em2bAtkCk, em2bTreeAtkCk, em2b_R1_DashAtk
//======================================================================
void plem2bDmBlow(cPlayer *player)
{
  cEm *pEmCatch;
  cParts *PartsPtr;
  cParts *part;
  cPlayer *player2;
  cPlayer *player3;

  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  switch ( player->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xB4)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      player->m_Work0_408 = 1.0;
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em2bBlowCamMove((cEm2b *)player->pEmCatch_3C0, 0.30000001);
      if ( MotionMove(player, 0) )
        goto LABEL_14;
      em2bPlBlowAtkScrCk(player);
      if ( player->m_Work0_408 <= 0.0 )
      {
        if ( 0.0 == player->Wall_norm_11C.x && 0.0 == player->Wall_norm_11C.y )
        {
          if ( player->Wall_norm_11C.z == 0.0 )
          {
LABEL_18:
            player->pFile_380 = player->pFile2_384;
          }
          else
          {
            ++player->r_no_2_FE;
            player->pFile_380 = player->pFile2_384;
          }
        }
        else
        {
          ++player->r_no_2_FE;
          player->pFile_380 = player->pFile2_384;
        }
      }
      else
      {
        player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
        player->pFile_380 = player->pFile2_384;
      }
      return;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xB5)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(
        player,
        0xFFFFFFFF,
        0,
        0,
        BYTE1(pEmCatch[2].Motion_1D8.Ang_dist_6C.y),
        6u,
        ESP_CORE_FLAG_NONE,
        0,
        player,
        0);
      SndCall(8u, 0x1Au, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
      SndCall(1u, 9u, &player->pos_94, 0, 0, player);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      ++player->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      em2bBlowCamMove((cEm2b *)player->pEmCatch_3C0, 0.30000001);
      if ( !MotionMove(player, 0) || pG->playerHpCur_4FB4 <= 0 )
        goto LABEL_18;
LABEL_14:
      ++player->r_no_2_FE;
      player->pFile_380 = player->pFile2_384;
      return;
    case 4:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xB6)),
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xB7)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      player2 = pPL;
      PartsPtr = cModel::getPartsPtr(player, 0);
      SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, player2);
      player3 = pPL;
      part = cModel::getPartsPtr(player, 0);
      SndCall(1u, 4u, &part->world_70, 0, 0, player3);
      ++player->r_no_2_FE;
      goto LABEL_16;
    case 5:
LABEL_16:
      if ( MotionMove(player, 0) )
        EndPlDamage();
      goto LABEL_18;
    default:
      goto LABEL_18;
  }
}

//======================================================================
// em2bSearchDog
// FO: 0x000B2EB0 | RVA: 0x000B3AB0 | VA: 0x004B3AB0 | address: VERIFIED
// 1.1.0 FO: 0x000B2F70 | RVA: 0x000B3B70 | VA: 0x004B3B70 | code: same
// called by: cEm2b::move
// call: int __usercall em2bSearchDog@<eax>(cEm2b *a1@<edi>)
//======================================================================
int em2bSearchDog(cEm2b *em2b)
{
  uint32_t v2;
  uint8_t *p_id;

  if ( em2b->pDog_674 )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id = &EmMgr.m_Array_4->id_100;
  while ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) != 1 || *p_id != 0x21 || *((int16_t *)p_id + 0x112) <= 0 )
  {
    ++v2;
    p_id += EmMgr.m_blockSize_C;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  em2b->pDog_674 = (cEm21 *)(p_id + 0xFFFFFF00);
  em2b->Go_dog_timer_A44 = 900.0;
  em2b->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
  em2b->Dog_wait_A48 = 0.0;
  em2b->Be_flg_408 |= 0x80u;
  return 1;
}

//======================================================================
// em2bPressPlCk
// FO: 0x000B2F90 | RVA: 0x000B3B90 | VA: 0x004B3B90 | address: VERIFIED
// 1.1.0 FO: 0x000B3050 | RVA: 0x000B3C50 | VA: 0x004B3C50 | code: same
// called by: em2b_R1_Die_Normal
// call: int __usercall em2bPressPlCk@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bPressPlCk(cEm2b *pEm)
{
  Vec dst;
  float inv[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x <= -1500.0 || dst.x >= 1500.0 || dst.y <= -500.0 || dst.y >= 500.0 || dst.z <= 0.0 || dst.z >= 5000.0 )
    return 0;
  LifeDownSet(pPL, 0x270F, 0);
  PlSetFace(FACE_SURPRISE);
  SetPlDamage(pEm, plem2b_dm_Stamp);
  return 1;
}

//======================================================================
// em2bStayCk
// FO: 0x000B30E0 | RVA: 0x000B3CE0 | VA: 0x004B3CE0 | address: VERIFIED
// 1.1.0 FO: 0x000B31A0 | RVA: 0x000B3DA0 | VA: 0x004B3DA0 | code: same
// called by: em2b_R1_Wait, em2b_R1_Walk
//======================================================================
int em2bStayCk(cEm2b *em2b)
{
  int v1;
  uint32_t v2;
  cEm2b *em2b2;
  double pos_x;
  double pos_z;
  float v7;

  v1 = 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  do
  {
    em2b2 = (cEm2b *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (em2b2->be_flag_4 & 0x201) == 1
      && em2b2->id_100 == EM_EL_GIGANTE
      && em2b2->hp_324 > 0
      && em2b2 != em2b
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && em2b->l_pl_378 > (double)em2b2->l_pl_378 )
    {
      ++v1;
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  if ( v1
    && em2b->l_pl_378 <= 144000000.0
    && (pG->curRoomId_4FAC != ROOM_R224
     || (pos_x = stru_7F55A4.x - em2b->pos_94.x, pos_z = stru_7F55A4.z - em2b->pos_94.z, v7 = pos_z * pos_z + pos_x * pos_x, v7 >= 16000000.0)) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

//======================================================================
// em2bObaHitCk
// FO: 0x000B3220 | RVA: 0x000B3E20 | VA: 0x004B3E20 | address: VERIFIED
// 1.1.0 FO: 0x000B32E0 | RVA: 0x000B3EE0 | VA: 0x004B3EE0 | code: same
// called by: cEm2b::move
//======================================================================
uint32_t em2bObaHitCk(cEm2b *pMod)
{
  uint32_t result;
  cEm2b *em2b;
  const Vec *p_pos;
  float v4;
  uint32_t i;
  Vec b;

  result = 0;
  for ( i = 0; result < EmMgr.m_nArray_8; i = result )
  {
    em2b = (cEm2b *)((char *)EmMgr.m_Array_4 + result * EmMgr.m_blockSize_C);
    if ( (em2b->be_flag_4 & 0x201) == 1 && em2b->id_100 == EM_EL_GIGANTE && em2b->hp_324 > 0 && em2b != pMod )
    {
      if ( cEm::checkStatus(em2b, EM_STATUS_ACTIVE) )
      {
        p_pos = &em2b->pos_94;
        PSVECSubtract(&pMod->pos_94, p_pos, &b);
        b.y = 0.0;
        v4 = b.z * b.z + b.x * b.x;
        if ( v4 <= 9000000.0 )
        {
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
          PSVECScale(&b, &b, 3000.0);
          PSVECAdd(p_pos, &b, &pMod->pos_94);
          PartsWorldPosCalc(pMod);
        }
      }
    }
    result = i + 1;
  }
  return result;
}

//======================================================================
// em2bFriendCk
// FO: 0x000B33D0 | RVA: 0x000B3FD0 | VA: 0x004B3FD0 | address: VERIFIED
// 1.1.0 FO: 0x000B3490 | RVA: 0x000B4090 | VA: 0x004B4090 | code: same
// called by: em2bAtkRtnCk, em2bNextRtnSet, em2bPlRunCk, em2b_R1_Walk
// call: int __usercall em2bFriendCk@<eax>(cEm2b *a1@<edi>)
//======================================================================
int em2bFriendCk(cEm2b *em2b)
{
  int v1;
  cEm2b *em2b2;

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    em2b2 = (cEm2b *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (em2b2->be_flag_4 & 0x201) == 1
      && em2b2->id_100 == EM_EL_GIGANTE
      && em2b2->hp_324 > 0
      && em2b2 != em2b
      && cEm::checkStatus(em2b2, EM_STATUS_ACTIVE) )
    {
      break;
    }
    if ( ++v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// em2bYaguraSearch
// FO: 0x000B3450 | RVA: 0x000B4050 | VA: 0x004B4050 | address: VERIFIED
// 1.1.0 FO: 0x000B3510 | RVA: 0x000B4110 | VA: 0x004B4110 | code: same
// called by: em2b_R1_BaseAtk
// call: void __usercall em2bYaguraSearch(cEm2b *a1@<edi>)
//======================================================================
void em2bYaguraSearch(cEm2b *em2b)
{
  uint32_t v1;
  uint8_t *p_id;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  float v8;

  v1 = 0;
  em2b->pYagura_904 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    p_id = &ObjMgr.m_Array_4->id_100;
    while ( 1 )
    {
      if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1 && *p_id == 0x39 )
      {
        v3 = em2b->pos_94.x - *((float *)p_id + 0xFFFFFFE5);
        v4 = v3 * v3;
        v5 = em2b->pos_94.y - *((float *)p_id + 0xFFFFFFE6);
        v6 = v4;
        v7 = em2b->pos_94.z - *((float *)p_id + 0xFFFFFFE7);
        v8 = v5 * v5 + v6 + v7 * v7;
        if ( v8 <= 64000000.0 )
          break;
      }
      ++v1;
      p_id += ObjMgr.m_blockSize_C;
      if ( v1 >= ObjMgr.m_nArray_8 )
        return;
    }
    em2b->pYagura_904 = (struct cEm2b::cObjYagura *)(p_id + 0xFFFFFF00);
  }
}

//======================================================================
// cEm2b::cEm2b
// FO: 0x000B3530 | RVA: 0x000B4130 | VA: 0x004B4130 | address: VERIFIED
// 1.1.0 FO: 0x000B35F0 | RVA: 0x000B41F0 | VA: 0x004B41F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2b *cEm2b::cEm2b(cEm2b *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2b::`vftable';
  return this;
}

//======================================================================
// linkedList_addUnique_B4150
// FO: 0x000B3550 | RVA: 0x000B4150 | VA: 0x004B4150 | address: VERIFIED
// 1.1.0 FO: 0x000B3610 | RVA: 0x000B4210 | VA: 0x004B4210 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int linkedList_addUnique_B4150(uint32_t *this, int a2)
{
  int result;

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(uint32_t *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(uint32_t *)(a2 + 8) = *(this + 5);
    *(this + 5) = a2;
  }
  return result;
}

//======================================================================
// cEm2b::cEm2b_dtor_0
// FO: 0x000B3580 | RVA: 0x000B4180 | VA: 0x004B4180 | address: VERIFIED
// 1.1.0 FO: 0x000B3640 | RVA: 0x000B4240 | VA: 0x004B4240 | code: same
// GameCube name: cEm2b::~cEm2b
// called by: cEm2b::cEm2b_dtor
// call: __thiscall
//======================================================================
void cEm2b::cEm2b_dtor_0(cEm2b *this)
{
  cObj16 *pParasite;
  cObj **pTen;
  int v4;
  cObjChain *pChain_shortRope;
  cObjChain *pChain2;
  cObjChain *pChain3;

  this->__vftable = &cEm2b::`vftable';
  pParasite = this->pParasite_8D8;
  if ( pParasite && (pParasite->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, pParasite);
  pTen = this->pTen_8DC;
  v4 = 0xA;
  do
  {
    if ( *pTen )
      cObjMgr::destroy(&ObjMgr, *pTen);
    ++pTen;
    --v4;
  }
  while ( v4 );
  pChain_shortRope = this->pChain_shortRope_8CC;
  if ( pChain_shortRope && (pChain_shortRope->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, this->pChain_shortRope_8CC);
  pChain2 = this->pChain2_8D0;
  if ( pChain2 && (pChain2->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, this->pChain2_8D0);
  pChain3 = this->pChain3_8D4;
  if ( pChain3 && (pChain3->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, this->pChain3_8D4);
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm2b_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2b::cEm2b_dtor
// FO: 0x000B3690 | RVA: 0x000B4290 | VA: 0x004B4290 | address: VERIFIED
// 1.1.0 FO: 0x000B3750 | RVA: 0x000B4350 | VA: 0x004B4350 | code: same
// GameCube name: cEm2b::~cEm2b
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2b *cEm2b::cEm2b_dtor(cEm2b *this, int a2)
{
  cEm2b::cEm2b_dtor_0(this);
  return this;
}

//======================================================================
// cEm2b::move
// FO: 0x000B36B0 | RVA: 0x000B42B0 | VA: 0x004B42B0 | address: VERIFIED
// 1.1.0 FO: 0x000B3770 | RVA: 0x000B4370 | VA: 0x004B4370 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2b::move(cEm2b *this)
{
  double v2;
  bool flag;
  float *p_Go_dog_timer;
  bool flag2;
  cEm21 *pDog;
  double y;
  double pos_x;
  double pos_z;
  uint8_t r_no_0;
  double pos_old_x;
  double pos_old_z;
  uint32_t HoseiCnt;
  char data_high;
  cEmTree *pTreeBrk;
  float sqrtfRet;
  float src;
  float src2;

  if ( this->r_no_0_FC )
    em2bDmCk(this);
  this->flag_3D0 &= ~0x10u;
  v2 = 0.0;
  flag = this->Tree_wait_A1C > 0.0;
  this->Be_flg_408 &= 0xFFFF92A4;
  if ( flag )
    this->Tree_wait_A1C = this->Tree_wait_A1C - pG->deltaTime_70;
  if ( this->Rock_wait_A20 > 0.0 )
    this->Rock_wait_A20 = this->Rock_wait_A20 - pG->deltaTime_70;
  if ( this->Atk_wait_A24 > 0.0 )
    this->Atk_wait_A24 = this->Atk_wait_A24 - pG->deltaTime_70;
  if ( this->Dash_wait_A28 > 0.0 )
    this->Dash_wait_A28 = this->Dash_wait_A28 - pG->deltaTime_70;
  if ( this->Punch_wait_A2C > 0.0 )
    this->Punch_wait_A2C = this->Punch_wait_A2C - pG->deltaTime_70;
  p_Go_dog_timer = &this->Go_dog_timer_A44;
  if ( this->Go_dog_timer_A44 > 0.0 )
  {
    *p_Go_dog_timer = *p_Go_dog_timer - pG->deltaTime_70;
    v2 = 0.0;
    if ( FixedFrame::operator==(p_Go_dog_timer, 0) )
    {
      flag2 = this->Dog_wait_A48 > 0.0;
      this->Be_flg_408 &= ~0x80u;
      if ( !flag2 )
      {
        this->Dog_wait_A48 = 600.0;
        this->Dog_wait_A48 = 1.0 - pG->deltaTime_70 + 600.0;
      }
    }
  }
  if ( v2 < this->Dog_wait_A48 )
    this->Dog_wait_A48 = this->Dog_wait_A48 - pG->deltaTime_70;
  if ( v2 < this->No_go_sub_timer_A34 )
    this->No_go_sub_timer_A34 = this->No_go_sub_timer_A34 - pG->deltaTime_70;
  this->flag_3D0 &= 0xFFFFFFF3;
  pDog = this->pDog_674;
  if ( pDog && (pDog->be_flag_4 & 0x201) != 1 )
    this->pDog_674 = 0;
  em2bRouteCk(this);
  em2b_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em2bNeckMove(this);
    cModel::partsWorldCalc(this);
    em2bScaleCompress(this);
    if ( this->pos_94.y + 2500.0 <= cModel::getPartsPtr(this, 0)->world_70.y )
      y = 2500.0;
    else
      y = this->pos_94.y;
    this->atari_2B4.m_offset_0.y = y;
    pos_x = this->pos_old_110.x - this->pos_94.x;
    pos_z = this->pos_old_110.z - this->pos_94.z;
    src = pos_z * pos_z + pos_x * pos_x;
    sqrtfRet = SQRTF(src);
    em2bObaHitCk(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    if ( pG->curRoomId_4FAC == ROOM_R11E )
    {
      r_no_0 = this->r_no_0_FC;
      if ( (r_no_0 == 1 || r_no_0 == 2) && this->pos_94.y < -50.0 )
        this->pos_94.y = -26.0;
    }
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    if ( sqrtfRet * 0.5 <= SQRTF(src2) )
    {
      if ( this->HoseiCnt_A40 > 0x2D )
        this->HoseiCnt_A40 = 0x2D;
      HoseiCnt = this->HoseiCnt_A40;
      if ( HoseiCnt )
        this->HoseiCnt_A40 = HoseiCnt - 1;
    }
    else
    {
      ++this->HoseiCnt_A40;
    }
    em2bFootSe(this);
    data_high = HIBYTE(this->Motion_1D8.Seq_AC.data);
    if ( data_high < 0 && ((data_high ^ HIBYTE(this->Motion_1D8.Seq_old_B0.data)) & 0x80u) != 0 )
    {
      if ( this->Ft_axis_A57 )
      {
        if ( this->Ft_axis_A57 == 1 )
          this->Ft_axis_A57 = 0;
      }
      else
      {
        this->Ft_axis_A57 = 1;
      }
    }
    if ( this->type_101 == 1 )
      PenClothMove3(this, &this->Cloth_7AC, 0, 1);
    em2bSearchDog(this);
    if ( this->pTree_908 )
    {
      this->Event_wait_A4C = 90.0;
      this->Event_wait_A4C = 1.0 - pG->deltaTime_70 + 90.0;
    }
    if ( this->pRock_914 )
    {
      this->Event_wait_A4C = 90.0;
      this->Event_wait_A4C = 1.0 - pG->deltaTime_70 + 90.0;
    }
    if ( this->Event_wait_A4C > 0.0 )
    {
      this->Event_wait_A4C = this->Event_wait_A4C - pG->deltaTime_70;
      this->flag_3D0 |= 0x10u;
    }
    if ( this->pParasite_8D8 && this->hp_324 > 0 )
      this->YarareTbl_428[9].flag_24 |= 1u;
    else
      this->YarareTbl_428[9].flag_24 &= ~1u;
    pTreeBrk = this->pTreeBrk_90C;
    if ( pTreeBrk )
    {
      if ( this->Tree_brk_wait_A30 <= 0.0 )
      {
        if ( (this->Be_flg_408 & 0x200) != 0 )
          EstSet_0(pTreeBrk, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, pTreeBrk, 0);
        else
          EstSet_0(pTreeBrk, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 0, pTreeBrk, 0);
        cEmTree::setLost(this->pTreeBrk_90C);
        this->pTreeBrk_90C = 0;
      }
      else
      {
        this->Tree_brk_wait_A30 = this->Tree_brk_wait_A30 - pG->deltaTime_70;
      }
    }
  }
}

//======================================================================
// em2b_R1_SubCatch
// FO: 0x000B3CA0 | RVA: 0x000B48A0 | VA: 0x004B48A0 | address: VERIFIED
// 1.1.0 FO: 0x000B3D60 | RVA: 0x000B4960 | VA: 0x004B4960 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_SubCatch(cEm2b *em2b)
{
  MOTION_FLAGS_mb attr;
  MOTION_FLAGS_mb attr2;
  MOTION_FLAGS_mb attr3;

  switch ( em2b->r_no_2_FE )
  {
    case 0:
      attr = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x4A)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x98)),
        0,
        attr,
        0.0,
        0);
      SubCharSetFace(1);
      SetSubDamage(em2b, subem2b_Catch);
      if ( pG->subCostume_4FCB != 2 )
        GameAddPoint(LVADD_PL_DAMAGE);
      em2b->Catch_power_A38 = 0x64;
      ++em2b->r_no_2_FE;
      goto LABEL_7;
    case 1:
LABEL_7:
      if ( MotionMove(em2b, 0) )
        goto LABEL_16;
      if ( pG->subHpCur_4FB8 <= 1 )
        em2b->flag_3D0 |= 8u;
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
        && (LifeDownSet2(pSUB, 0xF, 0, 1u), pG->subHpCur_4FB8 <= 1) )
      {
        em2b->flag_3D0 |= 8u;
        ++em2b->r_no_2_FE;
      }
      else if ( (em2b->flag_3D0 & 8) == 0 && pG->subHpCur_4FB8 > 1 && em2b->Catch_power_A38 <= 0 )
      {
LABEL_16:
        em2b->r_no_2_FE = 4;
      }
      return;
    case 2:
      attr2 = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr2 = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x5C)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xA9)),
        0,
        attr2,
        0.0,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x24u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      ++em2b->r_no_2_FE;
      goto LABEL_20;
    case 3:
LABEL_20:
      em2b->flag_3D0 |= 8u;
      if ( MotionMove(em2b, 0) )
        *(uint32_t *)&em2b->r_no_0_FC = 1;
      return;
    case 4:
      attr3 = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr3 = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x4B)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x99)),
        0xAu,
        attr3,
        0.0,
        0);
      SubCharSetFace(1);
      SetSubDamage(em2b, subem2b_CatchEnd);
      em2b->No_go_sub_timer_A34 = 450.0;
      em2b->No_go_sub_timer_A34 = 1.0 - pG->deltaTime_70 + 450.0;
      ++em2b->r_no_2_FE;
      goto LABEL_25;
    case 5:
LABEL_25:
      if ( MotionMove(em2b, 0) )
        *(uint32_t *)&em2b->r_no_0_FC = 0x401;
      break;
    default:
      return;
  }
}

//======================================================================
// em2bAtkCk
// FO: 0x000B3FC0 | RVA: 0x000B4BC0 | VA: 0x004B4BC0 | address: VERIFIED
// 1.1.0 FO: 0x000B4080 | RVA: 0x000B4C80 | VA: 0x004B4C80 | code: same
// called by: em2b_R1_Hook, em2b_R1_HouseBreak, em2b_R1_Kick, em2b_R1_Punch, em2b_R1_ScrollBreak, em2b_R1_Stamp, em2b_R1_UpperCut
// call: void __usercall em2bAtkCk(cEm2b *a1@<eax>, Vec *a2@<edi>, Vec *pPosOld, int a4)
//======================================================================
void em2bAtkCk(cEm2b *em2b, Vec *pPos3, Vec *pPosOld, int a4)
{
  ATK_INFO *pAtk2;
  int emAtkHitCkRet;
  float v7;

  em2b->flag_3D0 |= 4u;
  if ( !em2b->Atk_ck_A56 )
  {
    pAtk2 = (ATK_INFO *)((char *)&unk_7F5670 + 0x10 * a4);
    if ( pG->playerHpCur_4FB4 <= 1 )
      pAtk2->flag_A &= ~4u;
    else
      pAtk2->flag_A |= 4u;
    emAtkHitCkRet = EmAtkHitCk(pAtk2, pPos3, pPosOld, 0);
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em2b->Atk_ck_A56 = 1;
        switch ( a4 )
        {
          case 0:
          case 1:
            pPL->pos_94.x = pPos3->x;
            pPL->pos_94.z = pPos3->z;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em2b, plem2b_dm_Stamp);
            break;
          case 2:
          case 3:
            pPL->ang_A0.y = GetXZAngle(pPos3, pPosOld);
            goto LABEL_10;
          case 4:
            v7 = em2b->ang_A0.y + 3.141592741012573;
            pPL->ang_A0.y = v7;
            pPL->ang_A0.y = LIMIT_ANGLE(v7);
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em2b, (void (__cdecl *)(cPlayer *))plem2b_dm_BlowKick);
            break;
          case 5:
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, pPosOld);
LABEL_10:
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em2b, plem2bDmBlow);
            break;
          default:
            goto LABEL_13;
        }
        goto LABEL_13;
      }
      if ( (emAtkHitCkRet & 2) != 0 )
      {
        em2b->Atk_ck_A56 = 1;
LABEL_13:
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &em2b->pos_94, em2b->id_100, 0, em2b);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
  }
}

//======================================================================
// em2bDashEscapeAction
// FO: 0x000B4210 | RVA: 0x000B4E10 | VA: 0x004B4E10 | address: VERIFIED
// 1.1.0 FO: 0x000B42D0 | RVA: 0x000B4ED0 | VA: 0x004B4ED0 | code: same
// address taken by: em2b_R1_DashAtk, em2b_R1_Die_Normal
//======================================================================
void em2bDashEscapeAction(cEm2b *pEm)
{
  SetPlDamage(pEm, plem2bDashEscape);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2bTreeAtkCk
// FO: 0x000B4240 | RVA: 0x000B4E40 | VA: 0x004B4E40 | address: VERIFIED
// 1.1.0 FO: 0x000B4300 | RVA: 0x000B4F00 | VA: 0x004B4F00 | code: same
// called by: em2b_R1_TreeAtk
// call: int __usercall em2bTreeAtkCk@<eax>(cEm2b *a1@<esi>)
//======================================================================
int em2bTreeAtkCk(cEm2b *pEm)
{
  cEmTree *pTree;
  float *v2;
  double v3;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double limitAngleRet;
  uint8_t id2;
  float v12;
  float v13;
  float v14;
  float XZAngle;
  float mukuRet;
  Vec dst;
  Vec src;

  pTree = pEm->pTree_908;
  if ( !pTree
    || pEm->Atk_ck_A56
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0 )
  {
    return 0;
  }
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  dst.x = 0.0;
  v2 = cModel::getPartsPtr(pTree, 0)->mat_C[0];
  dst.y = 15000.0;
  dst.z = 0.0;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
  XZAngle = GetXZAngle(&src, &dst);
  mukuRet = Muku(&src, &pPL->pos_94, XZAngle, 3.1415927);
  v3 = mukuRet;
  v12 = mukuRet >= 0.0 ? mukuRet : -v3;
  pos_x = src.x - pPL->pos_94.x;
  v5 = pos_x * pos_x;
  pos_y = src.y - pPL->pos_94.y;
  v7 = v5;
  pos_z = src.z - pPL->pos_94.z;
  v13 = pos_y * pos_y + v7 + pos_z * pos_z;
  if ( v13 > 225000000.0 || v3 > 0.2617994 || v12 > 0.52359879 )
    return 0;
  pEm->Atk_ck_A56 = 1;
  if ( pG->playerHpCur_4FB4 <= 1 )
    LifeDownSet(pPL, 0x320, 0);
  else
    LifeDownSet2(pPL, 0x320, 0, 1u);
  v14 = mukuRet + 1.570796370506287;
  pEm->ang_A0.y = v14;
  limitAngleRet = LIMIT_ANGLE(v14);
  id2 = pEm->id_100;
  pEm->ang_A0.y = limitAngleRet;
  SndCall(8u, 0xFu, &pPL->pos_94, id2, 0, pPL);
  SndCall(8u, 0x32u, &pPL->pos_94, pEm->id_100, 0, pPL);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  PlSetFace(FACE_SURPRISE);
  SetPlDamage(pEm, plem2bDmBlow);
  return 1;
}

//======================================================================
// em2bPlRunCk
// FO: 0x000B4530 | RVA: 0x000B5130 | VA: 0x004B5130 | address: VERIFIED
// 1.1.0 FO: 0x000B45F0 | RVA: 0x000B51F0 | VA: 0x004B51F0 | code: same
// called by: em2bAtkRtnCk, em2b_R1_Catch
// call: __thiscall
//======================================================================
BOOL em2bPlRunCk(cEm2b *this)
{
  BOOL result;
  double v3;
  float mukuRet;
  float v5;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 || pG->dynamicDifficultyLevel_4F98 < 4u || em2bFriendCk(this) )
    return 0;
  mukuRet = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 3.1415927);
  v3 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v5 = -v3;
    v3 = v5;
  }
  result = 0;
  if ( v3 <= 1.570796370506287 )
  {
    PSMTXInverse(pPL->mat_C, inv);
    PSMTXMultVec(inv, &this->pos_94, &dst);
    if ( dst.x <= 3500.0 && dst.x >= -3500.0 )
      return 1;
  }
  return result;
}

//======================================================================
// cManager_cObj_::create
// FO: 0x000B4690 | RVA: 0x000B5290 | VA: 0x004B5290 | address: VERIFIED
// 1.1.0 FO: 0x000B4750 | RVA: 0x000B5350 | VA: 0x004B5350 | code: same
// called by: R202Init, R224Init, SetBull, SetFloatIsland, SetGondola, SetHeliMissile, SetLadder, SetObaModel (+26 more)
// call: __thiscall
//======================================================================
cObj *cManager_cObj_::create(cManager_cObj_ *this, int a2)
{
  uint32_t v3;
  uint32_t blockSize;
  cObj *Array;
  cObj *pAlive;

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  blockSize = this->m_blockSize_C;
  Array = this->m_Array_4;
  while ( (Array->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    Array = (cObj *)((char *)Array + blockSize);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, Array, this->m_blockSize_C);
  if ( !this->construct(this, Array, a2) )
    return 0;
  pAlive = this->m_pAlive_14;
  if ( pAlive )
  {
    while ( pAlive != Array )
    {
      pAlive = (cObj *)pAlive->pNext_8;
      if ( !pAlive )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    Array->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = Array;
  }
  return Array;
}

//======================================================================
// cEm2b::cEm2b_0
// FO: 0x000B4730 | RVA: 0x000B5330 | VA: 0x004B5330 | address: VERIFIED
// 1.1.0 FO: 0x000B47F0 | RVA: 0x000B53F0 | VA: 0x004B53F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm2b *cEm2b::cEm2b_0(cEm2b *em2b)
{
  if ( !em2b )
    return 0;
  cEm::cEm(em2b);
  em2b->__vftable = &cEm2b::`vftable';
  return em2b;
}

//======================================================================
// Em2bInit
// FO: 0x000B4760 | RVA: 0x000B5360 | VA: 0x004B5360 | address: VERIFIED
// 1.1.0 FO: 0x000B4820 | RVA: 0x000B5420 | VA: 0x004B5420 | code: same
// address taken by: prologEm2b
//======================================================================
cEm *Em2bInit(cEm2b *em2b)
{
  cEm *result;

  if ( em2b )
  {
    result = cEm::cEm(em2b);
    em2b->__vftable = &cEm2b::`vftable';
  }
  return result;
}

//======================================================================
// plem2b_Strangle
// FO: 0x000B4790 | RVA: 0x000B5390 | VA: 0x004B5390 | address: VERIFIED
// 1.1.0 FO: 0x000B4850 | RVA: 0x000B5450 | VA: 0x004B5450 | code: same
// address taken by: em2b_R1_Strangle
//======================================================================
void plem2b_Strangle(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  cObj *obj;
  cParts *PartsPtr;
  cModel *model;
  cParts *childParts;
  cModel_vtbl *v7;
  bool flag;
  cParts *part;
  int32_t Work0;
  float v11;
  Vec vec2;
  Vec vec3;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      player->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
      src.x = 1436.08;
      src.y = 0.0;
      src.z = 89.519997;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      cPlWep::setTrans(player->Wep_7D8, 0, 0);
      obj = cManager_cObj_::create(&ObjMgr, 0xB);
      pObj = obj;
      if ( obj )
      {
        cModel::modelInit(
          obj,
          (cModelData *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x18)),
          (uint32_t)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x17));
        pObj->atari_2B4.m_flag_1A &= 0xFCFFu;
        PartsPtr = cModel::getPartsPtr(pPL, 0xA);
        model = pObj;
        vec2.x = 0.0;
        childParts = pObj->childParts_F4;
        vec2.y = 0.0;
        vec2.z = 0.0;
        childParts->pParent_6C = PartsPtr;
        vec3.x = 500.0;
        vec3.y = 0.0;
        vec3.z = 0.0;
        cLightInfo::init2(&model->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
        v7 = pObj->__vftable;
        LODWORD(pObj[1].mat_C[1][3]) = pPL;
        ((void (__stdcall *)(int))v7->setNoSuspend)(1);
        if ( pG->curPlType_4FC8 != PlayerType_Ada )
          cModel::getPartsPtr(pObj, 1)->ang_A0.y = 3.1415927;
      }
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      player->m_Frame_544 = 0.0;
      ++player->r_no_2_FE;
      player->m_Blend_550 = 0.0;
      player->m_Hokan_549 = 0;
      goto LABEL_6;
    case 1:
LABEL_6:
      v11 = (double)PlGachaGet() * 0.03333333507180214 * 255.0;
      player->m_Blend_550 = v11;
      if ( v11 > 255.0 )
        player->m_Blend_550 = 255.0;
      plBlendMotSet(
        0,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xBA)),
        (int)player,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xBD)),
        0);
      MotionMove(player, 0);
      flag = player->Motion_1D8.Seq_frame_B8 > 77.699997;
      player->r_no_2_FE = pPL->pEmCatch_3C0->r_no_2_FE;
      if ( flag && player->Motion_1D8.Seq_frame_B8 < 78.300003 )
      {
        part = cModel::getPartsPtr(player, 0);
        player->m_Work0_428 = SndCall(8u, 0x28u, &part->world_70, player->pEmCatch_3C0->id_100, 0, player);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xCu, 1u);
      }
      break;
    case 2:
      src.x = -297.16;
      src.y = 0.0;
      src.z = 1962.04;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xBB)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      VibSetClearType(1u);
      SndStop(player->m_Work0_428, 0);
      PlSetDamageSe(0x10);
      ++player->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      if ( player->Motion_1D8.Seq_frame_B8 > 60.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 61.29999923706055 )
        SndCall(5u, 5u, &player->childParts_F4->cEm::cModel::world_70, player->id_100, 0, player);
      if ( !MotionMove(player, 0) )
        goto LABEL_25;
      if ( pObj )
      {
        cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
        pObj = 0;
      }
      cPlWep::setTrans(player->Wep_7D8, 1, 0);
      player->be_flag_4 |= 0x10u;
      EndPlDamage();
      break;
    case 4:
      src.x = -205.49001;
      src.y = 0.0;
      src.z = 2179.72;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xBC)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pG->playerHpCur_4FB4 = 0;
      Work0 = player->m_Work0_428;
      if ( Work0 )
        SndStop(Work0, 0);
      PlSetDamageSe(0xA);
      VibSetClearType(1u);
      ++player->r_no_2_FE;
      goto LABEL_22;
    case 5:
LABEL_22:
      MotionMove(player, 0);
      if ( player->Motion_1D8.Seq_frame_B8 > 63.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 64.300003 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
LABEL_25:
      if ( pSUB && player->pos_94.y < (double)pSUB->pos_94.y )
        pSUB->pos_94.y = player->pos_94.y;
      break;
    default:
      break;
  }
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// plem2b_AtkParasite
// FO: 0x000B4E80 | RVA: 0x000B5A80 | VA: 0x004B5A80 | address: VERIFIED
// 1.1.0 FO: 0x000B4F40 | RVA: 0x000B5B40 | VA: 0x004B5B40 | code: same
// address taken by: em2b_R1_Dm_Parasite
//======================================================================
void plem2b_AtkParasite(cPlayer *player)
{
  cEm *pEmCatch;
  cEm *pEmCatch2;
  int r_no_2;
  double limitAngleRet;
  cEm *pEmCatch3;
  cObj *obj;
  cParts *PartsPtr;
  cModel *model;
  cParts *childParts;
  cModel_vtbl *v10;
  cModel *model2;
  double Seq_frame;
  uint8_t dynamicDifficultyLevel;
  int v14;
  int32_t v15;
  uint32_t *pFile;
  int v17;
  int v18;
  uint16_t *pSeq;
  double v20;
  cObj16 *pObj2;
  cPlayer *player2;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;
  Vec src;

  pEmCatch = pPL->pEmCatch_3C0;
  pEmCatch2 = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch2->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      if ( player->r_no_3_FF )
      {
        src.x = 1634.15;
        src.y = 0.0;
        src.z = 6410.4102;
        v25 = pEmCatch2->ang_A0.y + 3.141592741012573;
        player->ang_A0.y = v25;
        limitAngleRet = LIMIT_ANGLE(v25);
        pEmCatch3 = player->pEmCatch_3C0;
        player->ang_A0.y = limitAngleRet;
        PSMTXMultVec(pEmCatch3->mat_C, &src, &player->pos_94);
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xC6)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      else
      {
        src.x = -93.660004;
        src.y = 0.0;
        src.z = -4031.6599;
        player->ang_A0.y = pEmCatch2->ang_A0.y;
        PSMTXMultVec(pEmCatch2->mat_C, &src, &player->pos_94);
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xB9)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      cPlWep::setTrans(player->Wep_7D8, 0, 0);
      obj = cManager_cObj_::create(&ObjMgr, 0xB);
      pObj = obj;
      if ( obj )
      {
        cModel::modelInit(
          obj,
          (cModelData *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x18)),
          (uint32_t)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x17));
        pObj->atari_2B4.m_flag_1A &= 0xFCFFu;
        PartsPtr = cModel::getPartsPtr(pPL, 0xA);
        model = pObj;
        vec3.x = 0.0;
        childParts = pObj->childParts_F4;
        vec3.y = 0.0;
        vec3.z = 0.0;
        childParts->pParent_6C = PartsPtr;
        vec2.x = 500.0;
        vec2.y = 0.0;
        vec2.z = 0.0;
        cLightInfo::init2(&model->LightInfo_164, 1u, 1, &vec3, &vec2, 1u);
        v10 = pObj->__vftable;
        LODWORD(pObj[1].mat_C[1][3]) = pPL;
        ((void (__stdcall *)(int))v10->setNoSuspend)(1);
        if ( pG->curPlType_4FC8 == PlayerType_Ada )
        {
          model2 = pObj;
          pObj->childParts_F4->pos_94.x = -94.510002;
          model2->childParts_F4->pos_94.y = -2.8099999;
          model2->childParts_F4->pos_94.z = -30.030001;
          v26 = 3.141592741012573 * 0.0 / 180.0;
          model2->childParts_F4->ang_A0.x = v26;
          model2->childParts_F4->ang_A0.y = 3.1415927;
          model2->childParts_F4->ang_A0.z = v26;
        }
      }
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++player->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      MotionMove(player, 0);
      Seq_frame = player->Motion_1D8.Seq_frame_B8;
      player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
      if ( Seq_frame > 14.69999980926514 && player->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        SndCall(5u, 2u, &player->pos_94, 0, 0, player);
      if ( player->Motion_1D8.Seq_frame_B8 > 23.700001 && player->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(5u, 3u, &player->pos_94, 0, 0, player);
      if ( player->Motion_1D8.Seq_frame_B8 > 31.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 32.299999
        || player->Motion_1D8.Seq_frame_B8 > 41.700001 && player->Motion_1D8.Seq_frame_B8 < 42.299999
        || player->Motion_1D8.Seq_frame_B8 > 55.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 56.29999923706055
        || player->Motion_1D8.Seq_frame_B8 > 73.699997 && player->Motion_1D8.Seq_frame_B8 < 74.300003 )
      {
        SndCall(8u, 0x2Cu, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
      }
      break;
    case 2:
      src.x = -214.7;
      src.y = 0.0;
      src.z = 807.64001;
      player->ang_A0.y = pEmCatch2->ang_A0.y;
      PSMTXMultVec(pEmCatch2->mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xC7)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      player->m_Work0_428 = 0;
      goto LABEL_25;
    case 3:
LABEL_25:
      em2bParasiteAtkCamMove((cEm2b *)player->pEmCatch_3C0);
      if ( KeyTrgCheck((KEY_BTNS)dword_7F56E8[LOBYTE(pEmCatch[2].Motion_1D8.Ang_dist_6C.y)]) )
        ++player->m_Work0_428;
      if ( MotionMove(player, 0) )
        ++player->r_no_2_FE;
      break;
    case 4:
      player->m_Work0_428 *= 0x64;
      player->m_Work1_42C = 0;
      player->m_Work2_430 = 0;
      player->m_Work6_440 = 0;
      player->m_Work7_444 = 0;
      SndCall(1u, 0x10u, &player->pos_94, 0, 0, player);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xC8)),
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xC9)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_30;
    case 5:
LABEL_30:
      em2bParasiteAtkCamMove((cEm2b *)player->pEmCatch_3C0);
      if ( KeyTrgCheck((KEY_BTNS)dword_7F56E8[LOBYTE(pEmCatch[2].Motion_1D8.Ang_dist_6C.y)]) )
      {
        dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
        v14 = 8;
        if ( dynamicDifficultyLevel < 2u )
          v14 = 0xC;
        if ( dynamicDifficultyLevel < 4u )
          v14 = 0xA;
        if ( dynamicDifficultyLevel > 6u )
          v14 = 6;
        if ( dynamicDifficultyLevel >= 0xAu )
          v14 = 4;
        player->m_Work0_428 += v14;
      }
      v15 = (player->m_Work0_428 + 0x5A) / 0x64;
      if ( v15 <= 7 )
      {
        if ( v15 < 0 )
          v15 = 0;
      }
      else
      {
        v15 = 7;
      }
      if ( v15 != player->m_Work1_42C )
      {
        player->m_Work1_42C = v15;
        switch ( v15 )
        {
          case 1:
            pFile = player->pFile_380;
            v17 = pFile[0xCA];
            break;
          case 2:
            pFile = player->pFile_380;
            v17 = pFile[0xCB];
            break;
          case 3:
            pFile = player->pFile_380;
            v17 = pFile[0xCC];
            break;
          case 4:
            pFile = player->pFile_380;
            v17 = pFile[0xCD];
            break;
          case 5:
            pFile = player->pFile_380;
            v17 = pFile[0xCE];
            break;
          case 6:
            pFile = player->pFile_380;
            v17 = pFile[0xCF];
            break;
          case 7:
            pFile = player->pFile_380;
            v17 = pFile[0xD0];
            break;
          default:
            pFile = player->pFile_380;
            v17 = pFile[0xC9];
            break;
        }
        v18 = *(uint16_t *)((char *)pFile + v17);
        pSeq = (uint16_t *)((char *)pFile + v17);
        v23 = (float)v18;
        v27 = player->Motion_1D8.Seq_frame_B8 / (double)player->Motion_1D8.Seq_frame_num_BC;
        v20 = v23;
        v24 = v27 * v23;
        start_seq_frame = v24 + pG->deltaTime_70;
        if ( start_seq_frame >= v20 )
          start_seq_frame = 0.0;
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0xC8]),
          pSeq,
          player->Motion_1D8.Hokan_cnt_C5,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      }
      MotionMove(player, 0);
      if ( (player->Motion_1D8.Mot_frame_24 < 10.0 || player->Motion_1D8.Mot_frame_24 > 15.0)
        && (player->Motion_1D8.Mot_frame_24 < 44.0 || player->Motion_1D8.Mot_frame_24 > 49.0) )
      {
        player->m_Work6_440 = 0;
      }
      else
      {
        if ( !player->m_Work6_440 )
          SndCall(8u, 0x30u, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
        player->m_Work6_440 = 1;
      }
      if ( (player->Motion_1D8.Mot_frame_24 < 50.0 || player->Motion_1D8.Mot_frame_24 > 55.0)
        && (player->Motion_1D8.Mot_frame_24 < 13.0 || player->Motion_1D8.Mot_frame_24 > 18.0) )
      {
        player->m_Work7_444 = 0;
      }
      else
      {
        if ( !player->m_Work7_444 )
        {
          SndCall(8u, 0x2Fu, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          SndCall(8u, 0x2Du, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          pObj2 = (cObj16 *)LODWORD(pEmCatch[2].mtx_C4[0][1]);
          if ( pObj2 )
          {
            MotSetObj16(
              pObj2,
              (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xD8)),
              (MOTION_FLAGS_mb)0,
              3u);
            EstSet_0(
              (cModel *)LODWORD(pEmCatch[2].mtx_C4[0][1]),
              0xFFFFFFFF,
              0,
              0,
              BYTE1(pEmCatch[2].Motion_1D8.Ang_dist_6C.y),
              0x1Fu,
              ESP_CORE_FLAG_NONE,
              LOBYTE(pEmCatch[2].Motion_1D8.Ang_dist_6C.x),
              player->pEmCatch_3C0,
              0);
          }
          EstSet_0(
            player,
            0xFFFFFFFF,
            0,
            0,
            BYTE1(pEmCatch[2].Motion_1D8.Ang_dist_6C.y),
            0x20u,
            ESP_CORE_FLAG_NONE,
            LOBYTE(pEmCatch[2].Motion_1D8.Ang_dist_6C.x),
            player->pEmCatch_3C0,
            0);
          player->pEmCatch_3C0->hp_324 -= 0x46;
        }
        player->m_Work7_444 = 1;
      }
      player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
      break;
    case 6:
      src.x = -107.86;
      src.y = 0.0;
      src.z = 898.02002;
      player->ang_A0.y = pEmCatch2->ang_A0.y;
      PSMTXMultVec(pEmCatch2->mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xC4)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_77;
    case 7:
LABEL_77:
      if ( MotionMove(player, 0) )
      {
        if ( pObj )
        {
          cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
          pObj = 0;
        }
        cPlWep::setTrans(player->Wep_7D8, 1, 0);
        EndPlDamage();
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 31.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 32.299999 )
        {
          if ( pG->curPlType_4FC8 == PlayerType_Ada )
            SndCall(1u, 0x44u, &player->pos_94, 0, 0, player);
          else
            SndCall(1u, 0x4Eu, &player->pos_94, 0, 0, player);
        }
        if ( player->Motion_1D8.Seq_frame_B8 > 37.700001 && player->Motion_1D8.Seq_frame_B8 < 38.299999 )
          SndCall(5u, 0x14u, &player->pos_94, 0, 0, player);
        if ( player->Motion_1D8.Seq_frame_B8 > 52.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 53.29999923706055
          || player->Motion_1D8.Seq_frame_B8 > 65.699997 && player->Motion_1D8.Seq_frame_B8 < 66.300003 )
        {
          SndCall(5u, 0, &player->pos_94, 0, 0, player);
          SndCall(5u, 1u, &player->pos_94, 0, 0, player);
        }
LABEL_94:
        if ( pSUB && player->pos_94.y < (double)pSUB->pos_94.y )
          pSUB->pos_94.y = player->pos_94.y;
      }
      break;
    case 8:
      src.x = -60.830002;
      src.y = 0.0;
      src.z = 1075.99;
      player->ang_A0.y = pEmCatch2->ang_A0.y;
      PSMTXMultVec(pEmCatch2->mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xC5)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_99;
    case 9:
LABEL_99:
      if ( player->Motion_1D8.Seq_frame_B8 > 86.699997 && player->Motion_1D8.Seq_frame_B8 < 87.300003 )
      {
        LifeDownSet(pPL, 0x320, 0);
        if ( pG->playerHpCur_4FB4 > 0 )
          PlSetDamageSe(0xA);
        else
          PlSetDamageSe(0xD);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      if ( !MotionMove(player, 0) )
        goto LABEL_94;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        if ( pObj )
        {
          cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
          pObj = 0;
        }
        cPlWep::setTrans(player->Wep_7D8, 1, 0);
        player->atari_2B4.m_flag_1A |= 0x200u;
        player->atari_2B4.m_flag_1A |= 0x100u;
        player2 = pPL;
        pPL->r_no_0_FC = 1;
        *(uint16_t *)&player2->r_no_1_FD = 0xA00;
        player2->r_no_3_FF = 0;
      }
      break;
    default:
      break;
  }
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em2b_R1_Die_Normal
// FO: 0x000B5E00 | RVA: 0x000B6A00 | VA: 0x004B6A00 | address: VERIFIED
// 1.1.0 FO: 0x000B5EC0 | RVA: 0x000B6AC0 | VA: 0x004B6AC0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Die_Normal(cEm2b *em2b)
{
  cObj16 *pParasite;
  Vec dst;
  float inv[3][4];

  if ( em2b->r_no_2_FE )
  {
    if ( em2b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2b->atari_2B4.m_flag_1A |= 0x300u;
    MotionSetCore(
      em2b,
      &em2b->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x4F)),
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x9D)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pObj )
    {
      cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
      pObj = 0;
    }
    if ( pG->curRoomId_4FAC == ROOM_R119 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b);
    }
    pParasite = em2b->pParasite_8D8;
    if ( pParasite )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
      cObj16::clearLostWait(em2b->pParasite_8D8);
      em2b->pParasite_8D8 = 0;
    }
    em2bSetTentacle(em2b, 0);
    EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x11u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
    ++em2b->r_no_2_FE;
  }
  if ( MotionMove(em2b, 0) )
  {
    cEm::clearStatus(em2b, EM_STATUS_ACTIVE);
    cEm::setStatus(em2b, EM_STATUS_ITEMSET);
    EmSetDropItem(em2b);
    em2b->Compress_y_A50 = 1.0;
    *(uint32_t *)&em2b->r_no_0_FC = 0x103;
  }
  else
  {
    if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      em2bPressPlCk(em2b);
      em2bPressSubCk(em2b);
    }
    if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    {
      PSMTXInverse(em2b->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      if ( dst.x > -3000.0 && dst.x < 3000.0 && dst.y > -2000.0 && dst.y < 2000.0 && dst.z > 0.0 && dst.z < 12000.0 )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2bDashEscapeAction,
          (int)em2b,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
    }
  }
}

//======================================================================
// em2bAtkRtnCk
// FO: 0x000B6130 | RVA: 0x000B6D30 | VA: 0x004B6D30 | address: VERIFIED
// 1.1.0 FO: 0x000B61F0 | RVA: 0x000B6DF0 | VA: 0x004B6DF0 | code: same
// called by: em2bNextRtnSet, em2b_R1_FromEvent, em2b_R1_Threat, em2b_R1_Turn180, em2b_R1_Walk
// call: int __usercall em2bAtkRtnCk@<eax>(cEm2b *a1@<eax>)
//======================================================================
int em2bAtkRtnCk(cEm2b *em2b)
{
  BOOL v3;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;

  if ( ((pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0
     || pPL->m_DmgInfo_328.m_Flag_4
     || pPL->m_DmgInfo_328.m_Timer_5
     || pG->playerHpCur_4FB4 <= 0)
    && em2b->l_pl_378 < 49000000.0 )
  {
    em2b->Atk_wait_A24 = 30.0;
    em2b->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 30.0;
    *(uint32_t *)&em2b->r_no_0_FC = 1;
    return 1;
  }
  if ( em2b->pTree_908 )
  {
    if ( em2b->L_go_648 < 49000000.0 )
    {
      *(uint32_t *)&em2b->r_no_0_FC = 0xE01;
      return 1;
    }
    return 0;
  }
  if ( em2b->Atk_wait_A24 > 0.0 || em2b->pTreeTarget_910 || em2b->pRockPos_91C )
    return 0;
  if ( em2b->pos_94.y + 2000.0 < pPL->pos_94.y )
  {
    if ( em2b->Pl_rot_634 < 0.7853981852531433 && em2b->l_pl_378 < 16000000.0 )
    {
      *(uint32_t *)&em2b->r_no_0_FC = 0x1501;
      return 1;
    }
    return 0;
  }
  if ( !em2bPlInHouseCk(em2b) )
  {
    if ( em2b->pRock_914 && em2b->Go_rot_644 < 0.7853981852531433 && em2b->L_go_648 > 36000000.0 )
    {
      *(uint32_t *)&em2b->r_no_0_FC = 0x1001;
      return 1;
    }
    if ( em2b->Go_rot_644 < 0.1745329300562541 && em2b->L_go_648 > 36000000.0 )
    {
      v3 = !FixedFrame::operator bool(&em2b->Dash_wait_A28);
      if ( SLOBYTE(em2b->Be_flg_408) < 0 )
        v3 = 0;
      if ( em2b->pRock_914 )
        v3 = 0;
      if ( em2bFriendCk(em2b) )
        v3 = 0;
      if ( pSUB )
        v3 = 0;
      if ( pG->curRoomId_4FAC == ROOM_R224 && !Flags_ROOM_CheckBit(3u) )
        v3 = 0;
      if ( pG->curRoomId_4FAC != ROOM_R50A && v3 && em2bInScreenCk(em2b) )
      {
        *(uint32_t *)&em2b->r_no_0_FC = 0xA01;
        return 1;
      }
    }
    game = pG;
    if ( em2b->HoseiCnt_A40 > 3 && LOBYTE(pG->curRoomId_4FAC) != 0x224 && em2b->Go_rot_644 < 0.52359879 )
    {
      em2b->HoseiCnt_A40 = 0;
      *(uint32_t *)&em2b->r_no_0_FC = 0xC01;
      return 1;
    }
    if ( !pSUB )
    {
      if ( FixedFrame::operator bool(&em2b->Punch_wait_A2C)
        && em2b->Go_rot_644 < 0.3926990926265717
        && em2b->L_go_648 > 30250000.0
        && em2b->L_go_648 < 42250000.0 )
      {
        if ( game->dynamicDifficultyLevel_4F98 >= 4u || em2b->r_no_0_FC == 1 && !em2b->r_no_1_FD )
        {
          if ( em2bPlRunCk(em2b) )
          {
            if ( (Rnd() & 1) == 0 || em2b->pRock_914 )
            {
              *(uint32_t *)&em2b->r_no_0_FC = 0x901;
              return 1;
            }
            else
            {
              *(uint32_t *)&em2b->r_no_0_FC = 0x1101;
              return 1;
            }
          }
          else
          {
            *(uint32_t *)&em2b->r_no_0_FC = 0x601;
            return 1;
          }
        }
        goto LABEL_83;
      }
      if ( em2b->Go_rot_644 > 1.221730510393779 && em2b->L_go_648 < 16000000.0 && game->dynamicDifficultyLevel_4F98 >= 2u )
      {
        *(uint32_t *)&em2b->r_no_0_FC = 0x801;
        return 1;
      }
    }
    if ( em2b->Go_rot_644 >= 0.3926990926265717 || em2b->L_go_648 <= 6250000.0 || em2b->L_go_648 >= 12250000.0 )
    {
      if ( em2b->Go_rot_644 >= 0.6981317202250164 || em2b->L_go_648 >= 9000000.0 )
      {
        if ( em2b->Go_rot_644 > 2.0943952
          && em2b->L_go_648 < 9000000.0
          && game->dynamicDifficultyLevel_4F98 >= 2u
          && !em2bFriendCk(em2b) )
        {
LABEL_96:
          if ( ((Rnd() & 7) != 0 || pSUB) && !em2b->pRock_914 )
          {
            *(uint32_t *)&em2b->r_no_0_FC = 0x1101;
            return 1;
          }
          *(uint32_t *)&em2b->r_no_0_FC = 0x701;
          return 1;
        }
        if ( !em2bPlRunCk(em2b) || pSUB || SLOBYTE(em2b->Be_flg_408) < 0 || pG->dynamicDifficultyLevel_4F98 < 2u )
          return 0;
        if ( em2b->Go_rot_644 < 0.62831855 && em2b->L_go_648 < 25000000.0 )
        {
          *(uint32_t *)&em2b->r_no_0_FC = 0x901;
          return 1;
        }
        if ( em2b->L_go_648 >= 25000000.0 || em2b->pRock_914 )
          return 0;
        goto LABEL_111;
      }
      if ( game->dynamicDifficultyLevel_4F98 >= 4u || em2b->r_no_0_FC == 1 && !em2b->r_no_1_FD )
      {
        if ( (Rnd() & 3) != 0 && !pSUB )
        {
          *(uint32_t *)&em2b->r_no_0_FC = 0x901;
          return 1;
        }
        if ( !em2bFriendCk(em2b) )
          goto LABEL_96;
        return 1;
      }
    }
    else if ( game->dynamicDifficultyLevel_4F98 >= 4u || em2b->r_no_0_FC == 1 && !em2b->r_no_1_FD )
    {
      if ( !em2bPlRunCk(em2b) || em2b->pRock_914 )
      {
        if ( (Rnd() & 1) != 0 && !pSUB )
        {
          *(uint32_t *)&em2b->r_no_0_FC = 0x501;
          return 1;
        }
        if ( !em2bFriendCk(em2b) )
          goto LABEL_96;
        return 1;
      }
LABEL_111:
      *(uint32_t *)&em2b->r_no_0_FC = 0x1101;
      return 1;
    }
LABEL_83:
    em2b->Atk_wait_A24 = 30.0;
    game2 = pG;
    em2b->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 30.0;
    if ( game->dynamicDifficultyLevel_4F98 < 2u )
    {
      em2b->Atk_wait_A24 = 60.0;
      em2b->Atk_wait_A24 = 1.0 - game2->deltaTime_70 + 60.0;
    }
    *(uint32_t *)&em2b->r_no_0_FC = 1;
    return 1;
  }
  if ( em2b->Go_rot_644 >= 0.7853981852531433 || em2b->L_go_648 >= 25000000.0 )
    return 0;
  *(uint32_t *)&em2b->r_no_0_FC = 0xB01;
  return 1;
}

//======================================================================
// em2bNextRtnSet
// FO: 0x000B69B0 | RVA: 0x000B75B0 | VA: 0x004B75B0 | address: VERIFIED
// 1.1.0 FO: 0x000B6A70 | RVA: 0x000B7670 | VA: 0x004B7670 | code: same
// called by: em2b_R1_BaseAtk, em2b_R1_Catch, em2b_R1_DashAtk, em2b_R1_Dm_Bomb, em2b_R1_Dm_Face, em2b_R1_Dm_Flash, em2b_R1_Dm_Parasite, em2b_R1_Dm_Parasite2 (+18 more)
// call: void __usercall em2bNextRtnSet(cEm2b *a1@<eax>)
//======================================================================
void em2bNextRtnSet(cEm2b *em2b)
{
  em2bSearchRockCk(em2b);
  if ( !em2bGetRockCk(em2b) )
  {
    em2bSearchTree(em2b);
    if ( !em2bGetTreeCk(em2b) && !em2bAtkRtnCk(em2b) )
    {
      if ( em2b->Go_rot_644 <= 2.35619455575943 )
      {
        *(uint32_t *)&em2b->r_no_0_FC = 0xA000201;
      }
      else if ( em2b->L_go_648 >= 9000000.0 || em2bFriendCk(em2b) )
      {
        *(uint32_t *)&em2b->r_no_0_FC = 0x301;
      }
      else if ( ((Rnd() & 1) != 0 || pSUB) && !em2b->pRock_914 )
      {
        em2b->r_no_0_FC = 1;
        *(uint16_t *)&em2b->r_no_1_FD = 0x11;
        em2b->r_no_3_FF = 0;
      }
      else
      {
        em2b->r_no_0_FC = 1;
        *(uint16_t *)&em2b->r_no_1_FD = 8;
        em2b->r_no_3_FF = 0;
      }
    }
  }
}

//======================================================================
// prologEm2b
// FO: 0x000B6AC0 | RVA: 0x000B76C0 | VA: 0x004B76C0 | address: VERIFIED
// 1.1.0 FO: 0x000B6B80 | RVA: 0x000B7780 | VA: 0x004B7780 | code: same
// called by: nobody found
//======================================================================
void prologEm2b()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2bInit;
}

//======================================================================
// em2b_R1_Wait
// FO: 0x000B6AD0 | RVA: 0x000B76D0 | VA: 0x004B76D0 | address: VERIFIED
// 1.1.0 FO: 0x000B6B90 | RVA: 0x000B7790 | VA: 0x004B7790 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Wait(cEm2b *pEm)
{
  int Ft_axis;
  uint32_t *pFile;
  int v3;
  int v4;
  MOTION_FLAGS_mb attr;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    Ft_axis = pEm->Ft_axis_A57;
    if ( pEm->pTree_908 )
    {
      pFile = pEm->pFile_380;
      if ( Ft_axis == 1 )
      {
        v3 = pFile[0x27];
        v4 = pFile[0x6E];
      }
      else
      {
        v3 = pFile[0x31];
        v4 = pFile[0x78];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v4),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      attr = 5;
      if ( Ft_axis == 1 )
        attr = 0x45;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
        0x1Eu,
        attr,
        0.0,
        0);
    }
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( (pEm->m_DmgInfo_328.m_Flag_4 || pEm->m_DmgInfo_328.m_Timer_5) && em2bStayCk(pEm) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0xA000201;
  }
  else
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0
      || pPL->m_DmgInfo_328.m_Flag_4
      || pPL->m_DmgInfo_328.m_Timer_5
      || pG->playerHpCur_4FB4 <= 0 )
    {
      pEm->Atk_wait_A24 = 30.0;
      pEm->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    if ( pEm->l_pl_378 > 25000000.0 )
      pEm->Atk_wait_A24 = 0.0;
    if ( pEm->Atk_wait_A24 <= 0.0 && em2bStayCk(pEm) )
    {
      em2bNextRtnSet(pEm);
    }
    else if ( pEm->Go_rot_644 > 2.35619455575943 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em2b_R1_FromEvent
// FO: 0x000B6CE0 | RVA: 0x000B78E0 | VA: 0x004B78E0 | address: VERIFIED
// 1.1.0 FO: 0x000B6DA0 | RVA: 0x000B79A0 | VA: 0x004B79A0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_FromEvent(cEm2b *pEm)
{
  pEm->Be_flg_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x53)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x2Bu, 0, pEm->id_100, 0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    em2bNextRtnSet(pEm);
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    em2bAtkRtnCk(pEm);
  }
}

//======================================================================
// em2b_R1_R224_CageWait
// FO: 0x000B6DA0 | RVA: 0x000B79A0 | VA: 0x004B79A0 | address: VERIFIED
// 1.1.0 FO: 0x000B6E60 | RVA: 0x000B7A60 | VA: 0x004B7A60 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_R224_CageWait(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = 5;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 0x45;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
      0x1Eu,
      attr,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( (pEm->flag_3D0 & 1) != 0 )
    em2bNextRtnSet(pEm);
}

//======================================================================
// em2b_R1_Walk
// FO: 0x000B6E40 | RVA: 0x000B7A40 | VA: 0x004B7A40 | address: VERIFIED
// 1.1.0 FO: 0x000B6F00 | RVA: 0x000B7B00 | VA: 0x004B7B00 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Walk(cEm2b *pEm)
{
  int v2;
  uint32_t *pFile;
  uint32_t *pFile2;
  uint32_t *pFile3;
  uint32_t *pFile4;
  cObj16 *pParasite;
  int r_no_3;
  float r_no_32;
  float v10;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_51;
  }
  else
  {
    pEm->TmpU32_414 = 0;
    v2 = pEm->l_pl_378 > 64000000.0;
    if ( pEm->l_pl_378 > 225000000.0 )
      v2 = 2;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      v2 = 0;
    if ( pEm->pTree_908 )
      v2 = 3;
    switch ( v2 )
    {
      case 0:
        pFile = pEm->pFile_380;
        if ( pEm->Ft_axis_A57 == 1 )
        {
          pEm->Mot_M_78C = (uint16_t *)((char *)pFile + pFile[0x3E]);
          pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41));
          pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x42));
          pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x82));
          pEm->Seq_L_79C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8B));
          pEm->Seq_R_7A0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8E));
          goto LABEL_23;
        }
        pEm->Mot_M_78C = (uint16_t *)((char *)pFile + pFile[0x3D]);
        pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3F));
        pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40));
        pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7F));
        pEm->Seq_L_79C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x85));
        pEm->Seq_R_7A0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x88));
        pEm->TmpU32_414 = 0;
        break;
      case 1:
        pFile2 = pEm->pFile_380;
        if ( pEm->Ft_axis_A57 == 1 )
        {
          pEm->Mot_M_78C = (uint16_t *)((char *)pFile2 + pFile2[0x3E]);
          pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41));
          pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x42));
          pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x84));
          pEm->Seq_L_79C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8D));
          pEm->Seq_R_7A0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x90));
          goto LABEL_23;
        }
        pEm->Mot_M_78C = (uint16_t *)((char *)pFile2 + pFile2[0x3D]);
        pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3F));
        pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40));
        pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x81));
        pEm->Seq_L_79C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x87));
        pEm->Seq_R_7A0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8A));
        pEm->TmpU32_414 = 0;
        break;
      case 2:
        pFile3 = pEm->pFile_380;
        if ( pEm->Ft_axis_A57 == 1 )
        {
          pEm->Mot_M_78C = (uint16_t *)((char *)pFile3 + pFile3[0x3E]);
          pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41));
          pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x42));
          pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x83));
          pEm->Seq_L_79C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8C));
          pEm->Seq_R_7A0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8F));
          goto LABEL_23;
        }
        pEm->Mot_M_78C = (uint16_t *)((char *)pFile3 + pFile3[0x3D]);
        pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3F));
        pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40));
        pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x80));
        pEm->Seq_L_79C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x86));
        pEm->Seq_R_7A0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x89));
        pEm->TmpU32_414 = 0;
        break;
      case 3:
        pFile4 = pEm->pFile_380;
        if ( pEm->Ft_axis_A57 == 1 )
        {
          pEm->Mot_M_78C = (uint16_t *)((char *)pFile4 + pFile4[0x33]);
          pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36));
          pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x37));
          pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7A));
          pEm->Seq_L_79C = 0;
          pEm->Seq_R_7A0 = 0;
LABEL_23:
          pEm->TmpU32_414 = 1;
        }
        else
        {
          pEm->Mot_M_78C = (uint16_t *)((char *)pFile4 + pFile4[0x32]);
          pEm->Mot_L_790 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x34));
          pEm->Mot_R_794 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35));
          pEm->Seq_M_798 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x79));
          pEm->Seq_L_79C = 0;
          pEm->Seq_R_7A0 = 0;
          pEm->TmpU32_414 = 0;
        }
        break;
    }
    pEm->Attr_7A4 = 1;
    pParasite = pEm->pParasite_8D8;
    if ( pParasite )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pParasite, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      cObj16::clearLostWait(pEm->pParasite_8D8);
      pEm->pParasite_8D8 = 0;
    }
    em2bSetTentacle(pEm, 0);
    r_no_3 = pEm->r_no_3_FF;
    r_no_32 = (float)r_no_3;
    pEm->Hokan_6B4 = r_no_32;
    if ( r_no_3 > 1 )
      pEm->Hokan_6B4 = r_no_32 + 1.0 - pG->deltaTime_70;
    pEm->Frame_6B8 = 0.0;
    v10 = Muku(&pEm->pos_94, &pEm->Go_pos_664, pEm->ang_A0.y, 3.1415927) * -162.3380374362658;
    pEm->Blend_6B0 = v10;
    if ( v10 > 255.0 )
      pEm->Blend_6B0 = 255.0;
    if ( pEm->Blend_6B0 < -255.0 )
      pEm->Blend_6B0 = -255.0;
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
  }
  em2bBlendMotSet(
    pEm->Seq_M_798,
    pEm,
    pEm->Mot_M_78C,
    pEm->Mot_L_790,
    pEm->Mot_R_794,
    pEm->Seq_L_79C,
    pEm->Seq_R_7A0,
    (MOTION_FLAGS_mb)pEm->Attr_7A4);
  if ( !MotionMove(pEm, 0) )
  {
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      em2bAtkRtnCk(pEm);
    goto LABEL_51;
  }
  em2bSearchRockCk(pEm);
  if ( em2bGetRockCk(pEm) || (em2bSearchTree(pEm), em2bGetTreeCk(pEm)) || em2bAtkRtnCk(pEm) )
  {
LABEL_51:
    em2bR11eScrBrkCk(pEm);
    return;
  }
  if ( pEm->Go_rot_644 <= 2.35619455575943 )
  {
    if ( em2bStayCk(pEm) )
      *(uint16_t *)&pEm->r_no_2_FE = 0;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    goto LABEL_51;
  }
  if ( pEm->L_go_648 >= 9000000.0 || em2bFriendCk(pEm) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    em2bR11eScrBrkCk(pEm);
  }
  else if ( ((Rnd() & 1) != 0 || pSUB) && !pEm->pRock_914 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1101;
    em2bR11eScrBrkCk(pEm);
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    em2bR11eScrBrkCk(pEm);
  }
}

//======================================================================
// em2b_R1_Turn180
// FO: 0x000B7720 | RVA: 0x000B8320 | VA: 0x004B8320 | address: VERIFIED
// 1.1.0 FO: 0x000B77E0 | RVA: 0x000B83E0 | VA: 0x004B83E0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Turn180(cEm2b *pEm)
{
  int Ft_axis;
  bool flag;
  uint32_t *pFile;
  int v4;
  int v5;
  int16_t v6;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    Ft_axis = pEm->Ft_axis_A57;
    if ( pEm->pTree_908 )
    {
      start_seq_frame = 0.0;
      attr = 1;
      flag = Ft_axis == 1;
      pFile = pEm->pFile_380;
      if ( flag )
      {
        v4 = pFile[0xA0];
        v5 = pFile[0x52];
      }
      else
      {
        v4 = pFile[0x9F];
        v5 = pFile[0x51];
      }
    }
    else
    {
      v6 = 1;
      if ( Ft_axis == 1 )
        v6 = 0x41;
      pFile = pEm->pFile_380;
      v5 = pFile[0x4C];
      start_seq_frame = 0.0;
      attr = v6;
      v4 = pFile[0x9A];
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
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    em2bNextRtnSet(pEm);
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    em2bAtkRtnCk(pEm);
  }
}

//======================================================================
// em2b_R1_Threat
// FO: 0x000B7830 | RVA: 0x000B8430 | VA: 0x004B8430 | address: VERIFIED
// 1.1.0 FO: 0x000B78F0 | RVA: 0x000B84F0 | VA: 0x004B84F0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Threat(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = 1;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 0x41;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x55)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA2)),
      0xAu,
      attr,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    em2bNextRtnSet(pEm);
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    em2bAtkRtnCk(pEm);
  }
}

//======================================================================
// em2b_R1_Stamp
// FO: 0x000B78F0 | RVA: 0x000B84F0 | VA: 0x004B84F0 | address: VERIFIED
// 1.1.0 FO: 0x000B79B0 | RVA: 0x000B85B0 | VA: 0x004B85B0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Stamp(cEm2b *em2b)
{
  uint16_t *v2;
  int v3;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  Vec *p_world;
  Vec *vec2;
  int data_high;
  MOTION_FLAGS_mb attr;
  double deltaTime;
  uint32_t Be_flg;
  float v13;
  float v14;
  float v15;

  em2b->Be_flg_408 |= 0x10u;
  switch ( em2b->r_no_2_FE )
  {
    case 0:
      em2b->Mot_M_78C = (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x20));
      em2b->Mot_L_790 = (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x21));
      em2b->Mot_R_794 = (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x22));
      v2 = (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x69));
      em2b->Seq_L_79C = 0;
      em2b->Seq_R_7A0 = 0;
      v3 = em2b->Ft_axis_A57 - 1;
      em2b->Seq_M_798 = v2;
      if ( v3 )
        em2b->Attr_7A4 = 0x41;
      else
        em2b->Attr_7A4 = 1;
      em2b->Hokan_6B4 = 10.0;
      em2b->Hokan_6B4 = 1.0 - pG->deltaTime_70 + 10.0;
      em2b->Frame_6B8 = 0.0;
      v13 = Muku(&em2b->pos_94, &em2b->Go_pos_664, em2b->ang_A0.y, 1.5707964) * -162.3380374362658;
      em2b->Blend_6B0 = v13;
      if ( v13 > 255.0 )
        em2b->Blend_6B0 = 255.0;
      if ( em2b->Blend_6B0 < -255.0 )
        em2b->Blend_6B0 = -255.0;
      em2b->Timer_40C = 60.0;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      em2b->Atk_ck_A56 = 0;
      ++em2b->r_no_2_FE;
      goto LABEL_10;
    case 1:
LABEL_10:
      if ( em2b->Timer_40C > 0.0 )
      {
        em2b->Timer_40C = em2b->Timer_40C - pG->deltaTime_70;
        v14 = Muku(&em2b->pos_94, &em2b->Go_pos_664, em2b->ang_A0.y, 1.5707964) * -162.3380374362658;
        v15 = v14 * 0.1000000014901161 + em2b->Blend_6B0 * 0.8999999761581421;
        em2b->Blend_6B0 = v15;
        if ( v15 > 255.0 )
          em2b->Blend_6B0 = 255.0;
        if ( em2b->Blend_6B0 < -255.0 )
          em2b->Blend_6B0 = -255.0;
      }
      em2bBlendMotSet(
        em2b->Seq_M_798,
        em2b,
        em2b->Mot_M_78C,
        em2b->Mot_L_790,
        em2b->Mot_R_794,
        em2b->Seq_L_79C,
        em2b->Seq_R_7A0,
        (MOTION_FLAGS_mb)em2b->Attr_7A4);
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( (em2b->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        {
          PartsPtr = cModel::getPartsPtr(em2b, 0x14);
          em2bAtkCk(em2b, &PartsPtr->world_70, &PartsPtr->world_old2_88, 0);
          part = cModel::getPartsPtr(em2b, 0x15);
        }
        else
        {
          part2 = cModel::getPartsPtr(em2b, 0x18);
          em2bAtkCk(em2b, &part2->world_70, &part2->world_old2_88, 0);
          part = cModel::getPartsPtr(em2b, 0x19);
        }
        p_world = &part->world_70;
        em2bAtkCk(em2b, &part->world_70, &part->world_old2_88, 0);
        em2bR11eScrBrkCk2(p_world, 3000.0);
      }
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( (em2b->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          vec2 = &cModel::getPartsPtr(em2b, 0x15)->world_70;
        else
          vec2 = &cModel::getPartsPtr(em2b, 0x19)->world_70;
        EstSet_0(0, 0xFFFFFFFF, vec2, 0, em2b->Eff_A59, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        em2bQuakeSet(vec2);
        SndCall(8u, 5u, vec2, em2b->id_100, 0, em2b);
      }
      if ( MotionMove(em2b, 0) )
        goto LABEL_32;
      data_high = HIBYTE(em2b->Motion_1D8.Seq_old_B0.data);
      if ( (data_high & 0x20) != 0 && em2b->Atk_ck_A56 )
      {
        ++em2b->r_no_2_FE;
        return;
      }
      if ( (data_high & 4) != 0 && !em2b->Atk_ck_A56 )
        goto LABEL_32;
      return;
    case 2:
      attr = 1;
      if ( em2b->Ft_axis_A57 == 1 )
        attr = 0x41;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x2C)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x73)),
        0x1Eu,
        attr,
        0.0,
        0);
      ++em2b->r_no_2_FE;
      goto LABEL_36;
    case 3:
LABEL_36:
      if ( !MotionMove(em2b, 0) )
        return;
      if ( !em2b->pDog_674 )
        goto LABEL_44;
      if ( em2b->Atk_ck_A56 )
      {
        em2b->Be_flg_408 |= 0x80u;
        em2b->Go_dog_timer_A44 = 900.0;
        deltaTime = pG->deltaTime_70;
LABEL_40:
        em2b->Go_dog_timer_A44 = 1.0 - deltaTime + 900.0;
        em2b->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(em2b);
        return;
      }
      Be_flg = em2b->Be_flg_408;
      if ( (Be_flg & 0x80u) == 0 && !FixedFrame::operator bool(&em2b->Dog_wait_A48) )
      {
        em2b->Be_flg_408 = Be_flg | 0x80;
        em2b->Go_dog_timer_A44 = 900.0;
        deltaTime = pG->deltaTime_70;
        goto LABEL_40;
      }
LABEL_44:
      if ( em2b->Atk_ck_A56 )
      {
        em2b->Atk_wait_A24 = 150.0;
        em2b->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
        *(uint32_t *)&em2b->r_no_0_FC = 0x401;
      }
      else
      {
LABEL_32:
        em2bNextRtnSet(em2b);
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2b_R1_Punch
// FO: 0x000B7F60 | RVA: 0x000B8B60 | VA: 0x004B8B60 | address: VERIFIED
// 1.1.0 FO: 0x000B8020 | RVA: 0x000B8C20 | VA: 0x004B8C20 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Punch(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;
  cParts *PartsPtr;
  Vec *p_world;
  Vec *vec2;
  uint32_t Be_flg;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = 0x41;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x23)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6A)),
      0xAu,
      attr,
      0.0,
      0);
    pEm->Atk_ck_A56 = 0;
    pEm->Punch_wait_A2C = 1800.0;
    pEm->Punch_wait_A2C = 1.0 - pG->deltaTime_70 + 1800.0;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      PartsPtr = cModel::getPartsPtr(pEm, 0x10);
    else
      PartsPtr = cModel::getPartsPtr(pEm, 0xA);
    p_world = &PartsPtr->world_70;
    em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 1);
    em2bR11eScrBrkCk2(p_world, 3000.0);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      vec2 = &cModel::getPartsPtr(pEm, 0x10)->world_70;
    else
      vec2 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
    EstSet_0(0, 0xFFFFFFFF, vec2, 0, pEm->Eff_A59, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    em2bQuakeSet(vec2);
    SndCall(8u, 7u, vec2, pEm->id_100, 0, pEm);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->pDog_674 )
    {
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Be_flg_408 |= 0x80u;
        pEm->Go_dog_timer_A44 = 900.0;
        pEm->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
LABEL_29:
        em2bNextRtnSet(pEm);
        return;
      }
      Be_flg = pEm->Be_flg_408;
      if ( (Be_flg & 0x80u) == 0 && pEm->Dog_wait_A48 <= 0.0 )
      {
        pEm->Be_flg_408 = Be_flg | 0x80;
        pEm->Go_dog_timer_A44 = 900.0;
        pEm->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(pEm);
        return;
      }
    }
    if ( pEm->Atk_ck_A56 )
    {
      pEm->Atk_wait_A24 = 150.0;
      pEm->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      return;
    }
    goto LABEL_29;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !pEm->Atk_ck_A56 )
    goto LABEL_29;
}

//======================================================================
// em2b_R1_Hook
// FO: 0x000B82B0 | RVA: 0x000B8EB0 | VA: 0x004B8EB0 | address: VERIFIED
// 1.1.0 FO: 0x000B8370 | RVA: 0x000B8F70 | VA: 0x004B8F70 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Hook(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;
  uint32_t *pFile;
  int v3;
  int v4;
  cParts *PartsPtr;
  cParts *part;
  Vec *p_world;
  uint32_t Be_flg;
  EST_ID id2;

  pEm->Be_flg_408 |= 0x10u;
  if ( !pEm->r_no_2_FE )
  {
    attr = 0x41;
    if ( pEm->Pl_dir_630 >= 0.0 )
      attr = 1;
    pFile = pEm->pFile_380;
    if ( pEm->Ft_axis_A57 == 1 )
    {
      v3 = pFile[0x46];
      v4 = pFile[0x94];
    }
    else
    {
      v3 = pFile[0x45];
      v4 = pFile[0x93];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v4),
      0xAu,
      attr,
      0.0,
      0);
    if ( pEm->Ft_axis_A57 == 1 )
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
      {
        id2 = 0x16;
        goto LABEL_16;
      }
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Au, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
    else
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        id2 = 0x19;
LABEL_16:
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, id2, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        goto LABEL_17;
      }
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x15u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
LABEL_17:
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
    goto LABEL_18;
  }
  if ( pEm->r_no_2_FE != 1 )
    return;
LABEL_18:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      PartsPtr = cModel::getPartsPtr(pEm, 0x10);
    else
      PartsPtr = cModel::getPartsPtr(pEm, 0xA);
    em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 2);
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      part = cModel::getPartsPtr(pEm, 0xF);
    else
      part = cModel::getPartsPtr(pEm, 9);
    p_world = &part->world_70;
    em2bAtkCk(pEm, &part->world_70, &part->world_old2_88, 2);
    em2bR11eScrBrkCk2(p_world, 3000.0);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->pDog_674 )
    {
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Be_flg_408 |= 0x80u;
        pEm->Go_dog_timer_A44 = 900.0;
        pEm->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
LABEL_38:
        em2bNextRtnSet(pEm);
        return;
      }
      Be_flg = pEm->Be_flg_408;
      if ( (Be_flg & 0x80u) == 0 && pEm->Dog_wait_A48 <= 0.0 )
      {
        pEm->Be_flg_408 = Be_flg | 0x80;
        pEm->Go_dog_timer_A44 = 900.0;
        pEm->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(pEm);
        return;
      }
    }
    if ( pEm->Atk_ck_A56 )
    {
      pEm->Atk_wait_A24 = 150.0;
      pEm->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      return;
    }
    goto LABEL_38;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !pEm->Atk_ck_A56 )
    goto LABEL_38;
}

//======================================================================
// em2b_R1_UpperCut
// FO: 0x000B85E0 | RVA: 0x000B91E0 | VA: 0x004B91E0 | address: VERIFIED
// 1.1.0 FO: 0x000B86A0 | RVA: 0x000B92A0 | VA: 0x004B92A0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_UpperCut(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;
  uint32_t *pFile;
  int v3;
  int v4;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  Vec *p_world;
  uint32_t Be_flg;
  EST_ID id2;

  pEm->Be_flg_408 |= 0x10u;
  if ( !pEm->r_no_2_FE )
  {
    attr = 0x41;
    if ( pEm->Pl_dir_630 >= 0.0 )
      attr = 1;
    pFile = pEm->pFile_380;
    if ( pEm->Ft_axis_A57 == 1 )
    {
      v3 = pFile[0x44];
      v4 = pFile[0x92];
    }
    else
    {
      v3 = pFile[0x43];
      v4 = pFile[0x91];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v4),
      0xAu,
      attr,
      0.0,
      0);
    if ( pEm->Ft_axis_A57 == 1 )
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
      {
        id2 = 0x14;
        goto LABEL_16;
      }
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x18u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
    else
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        id2 = 0x17;
LABEL_16:
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, id2, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        goto LABEL_17;
      }
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x13u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
LABEL_17:
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
    goto LABEL_18;
  }
  if ( pEm->r_no_2_FE != 1 )
    return;
LABEL_18:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      PartsPtr = cModel::getPartsPtr(pEm, 0x10);
    else
      PartsPtr = cModel::getPartsPtr(pEm, 0xA);
    em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 2);
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      part = cModel::getPartsPtr(pEm, 0xF);
    else
      part = cModel::getPartsPtr(pEm, 9);
    em2bAtkCk(pEm, &part->world_70, &part->world_old2_88, 2);
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      part2 = cModel::getPartsPtr(pEm, 0xE);
    else
      part2 = cModel::getPartsPtr(pEm, 8);
    p_world = &part2->world_70;
    em2bAtkCk(pEm, &part2->world_70, &part2->world_old2_88, 2);
    em2bR11eScrBrkCk2(p_world, 3000.0);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->pDog_674 )
    {
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Be_flg_408 |= 0x80u;
        pEm->Go_dog_timer_A44 = 900.0;
        pEm->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
LABEL_41:
        em2bNextRtnSet(pEm);
        return;
      }
      Be_flg = pEm->Be_flg_408;
      if ( (Be_flg & 0x80u) == 0 && pEm->Dog_wait_A48 <= 0.0 )
      {
        pEm->Be_flg_408 = Be_flg | 0x80;
        pEm->Go_dog_timer_A44 = 900.0;
        pEm->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(pEm);
        return;
      }
    }
    if ( pEm->Atk_ck_A56 )
    {
      pEm->Atk_wait_A24 = 150.0;
      pEm->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      return;
    }
    goto LABEL_41;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !pEm->Atk_ck_A56 )
    goto LABEL_41;
}

//======================================================================
// em2b_R1_Kick
// FO: 0x000B8950 | RVA: 0x000B9550 | VA: 0x004B9550 | address: VERIFIED
// 1.1.0 FO: 0x000B8A10 | RVA: 0x000B9610 | VA: 0x004B9610 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Kick(cEm2b *pEm)
{
  double v2;
  int Ft_axis;
  bool flag;
  uint32_t *pFile;
  int v6;
  cParts *PartsPtr;
  Vec *p_world;
  double deltaTime;
  MOTION_FLAGS_mb attr;
  uint32_t *pFile2;
  cParts *part;
  Vec *p_world2;
  Vec *vec2;
  double deltaTime2;
  uint32_t Be_flg;
  float start_seq_frame;
  float a3a;
  float pEma;

  pEm->Be_flg_408 |= 0x10u;
  v2 = 0.0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      start_seq_frame = 0.0;
      Ft_axis = pEm->Ft_axis_A57;
      if ( pEm->Go_dir_640 >= 0.0 )
      {
        flag = Ft_axis == 1;
        pFile = pEm->pFile_380;
        if ( flag )
        {
          v6 = pFile[0x9B];
          goto LABEL_9;
        }
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x2A]),
          (uint16_t *)((char *)pFile + pFile[0x71]),
          0xAu,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      }
      else
      {
        flag = Ft_axis == 1;
        pFile = pEm->pFile_380;
        if ( !flag )
        {
          pEm->r_no_3_FF = 0;
          v6 = pFile[0x71];
LABEL_9:
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x2A]),
            (uint16_t *)((char *)pFile + v6),
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          goto LABEL_10;
        }
        pEm->r_no_3_FF = 1;
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x2A]),
          (uint16_t *)((char *)pFile + pFile[0x9B]),
          0xAu,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      }
LABEL_10:
      pEm->Atk_ck_A56 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_11;
    case 1:
LABEL_11:
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          PartsPtr = cModel::getPartsPtr(pEm, 0x18);
        else
          PartsPtr = cModel::getPartsPtr(pEm, 0x14);
        p_world = &PartsPtr->world_70;
        em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 4);
        em2bR11eScrBrkCk2(p_world, 3000.0);
      }
      if ( MotionMove(pEm, 0) )
      {
        if ( !pEm->Atk_ck_A56 )
          goto LABEL_26;
        pEm->Atk_wait_A24 = 150.0;
        deltaTime = pG->deltaTime_70;
        goto LABEL_55;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0
        && pEm->Atk_ck_A56
        && pEm->l_pl_378 > 16000000.0
        && (Rnd() & 1) != 0 )
      {
        ++pEm->r_no_2_FE;
        return;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !pEm->Atk_ck_A56 )
        goto LABEL_26;
      return;
    case 2:
      attr = 0x41;
      if ( pEm->Ft_axis_A57 == 1 )
        attr = 1;
      pFile2 = pEm->pFile_380;
      a3a = 0.0;
      if ( pEm->r_no_3_FF )
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x2B]),
          (uint16_t *)((char *)pFile2 + pFile2[0x72]),
          0xAu,
          attr,
          a3a,
          0);
      else
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x58]),
          (uint16_t *)((char *)pFile2 + pFile2[0xA5]),
          0xAu,
          attr,
          a3a,
          0);
      pEm->Atk_ck_A56 = 0;
      pEm->Timer_40C = 15.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++pEm->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_33;
    case 3:
LABEL_33:
      if ( v2 < pEm->Timer_40C )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        pEma = Muku(&pEm->pos_94, &pEm->Go_pos_664, pEm->ang_A0.y, 0.024543693) + pEm->ang_A0.y;
        pEm->ang_A0.y = pEma;
        pEm->ang_A0.y = LIMIT_ANGLE(pEma);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          part = cModel::getPartsPtr(pEm, 0xA);
        else
          part = cModel::getPartsPtr(pEm, 0x10);
        p_world2 = &part->world_70;
        em2bAtkCk(pEm, &part->world_70, &part->world_old2_88, 1);
        em2bR11eScrBrkCk2(p_world2, 3000.0);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          vec2 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
        else
          vec2 = &cModel::getPartsPtr(pEm, 0x10)->world_70;
        EstSet_0(0, 0xFFFFFFFF, vec2, 0, pEm->Eff_A59, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        em2bQuakeSet(vec2);
        SndCall(8u, 7u, vec2, pEm->id_100, 0, pEm);
      }
      if ( !MotionMove(pEm, 0) )
        return;
      if ( !pEm->pDog_674 )
        goto LABEL_53;
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Be_flg_408 |= 0x80u;
        pEm->Go_dog_timer_A44 = 900.0;
        deltaTime2 = pG->deltaTime_70;
LABEL_49:
        pEm->Go_dog_timer_A44 = 1.0 - deltaTime2 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(pEm);
        return;
      }
      Be_flg = pEm->Be_flg_408;
      if ( (Be_flg & 0x80u) == 0 && !FixedFrame::operator bool(&pEm->Dog_wait_A48) )
      {
        pEm->Be_flg_408 = Be_flg | 0x80;
        pEm->Go_dog_timer_A44 = 900.0;
        deltaTime2 = pG->deltaTime_70;
        goto LABEL_49;
      }
LABEL_53:
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Atk_wait_A24 = 150.0;
        deltaTime = pG->deltaTime_70;
LABEL_55:
        pEm->Atk_wait_A24 = 1.0 - deltaTime + 150.0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
      else
      {
LABEL_26:
        em2bNextRtnSet(pEm);
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2b_R1_DashAtk
// FO: 0x000B8EF0 | RVA: 0x000B9AF0 | VA: 0x004B9AF0 | address: VERIFIED
// 1.1.0 FO: 0x000B8FB0 | RVA: 0x000B9BB0 | VA: 0x004B9BB0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_DashAtk(cEm2b *em2b)
{
  MOTION_FLAGS_mb attr;
  GLOBAL_WK *game;
  uint32_t motionMoveRet;
  float z;
  float x;
  float y;
  float pos_old_z;
  bool flag;
  float pos_old_x;
  int emAtkHitCkRet;
  MOTION_FLAGS_mb attr2;
  float pos_z;
  float pos_x;
  float pos_old_y;
  float pos_old_z2;
  float pos_old_x2;
  int emAtkHitCkRet2;
  MOTION_FLAGS_mb attr3;
  double deltaTime;
  uint32_t Be_flg;
  uint32_t Eff;
  float v22;
  Vec pPos;
  Vec pPosOld;
  Vec dst;
  Vec src;

  switch ( em2b->r_no_2_FE )
  {
    case 0:
      attr = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x47)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x95)),
        0xAu,
        attr,
        0.0,
        0);
      em2b->Atk_ck_A56 = 0;
      em2b->Dash_wait_A28 = 1800.0;
      game = pG;
      em2b->Dash_wait_A28 = 1.0 - pG->deltaTime_70 + 1800.0;
      em2b->Timer_40C = 30.0;
      em2b->Timer_40C = 1.0 - game->deltaTime_70 + 30.0;
      ++em2b->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      em2b->Be_flg_408 |= 0x100u;
      if ( em2b->Timer_40C > 0.0 )
      {
        em2b->Timer_40C = em2b->Timer_40C - pG->deltaTime_70;
        v22 = Muku(&em2b->pos_94, &pPL->pos_94, em2b->ang_A0.y, 0.049087387) + em2b->ang_A0.y;
        em2b->ang_A0.y = v22;
        em2b->ang_A0.y = LIMIT_ANGLE(v22);
      }
      motionMoveRet = MotionMove(em2b, 0);
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
        goto LABEL_19;
      z = em2b->pos_94.z;
      x = em2b->pos_94.x;
      pPos.y = em2b->pos_94.y;
      y = em2b->pos_old_110.y;
      pPos.z = z;
      pos_old_z = em2b->pos_old_110.z;
      pPosOld.y = y;
      pPos.y = pPos.y + 500.0;
      pPosOld.z = pos_old_z;
      em2b->flag_3D0 |= 4u;
      flag = em2b->Atk_ck_A56 == 0;
      pPos.x = x;
      pos_old_x = em2b->pos_old_110.x;
      pPosOld.y = y + 500.0;
      pPosOld.x = pos_old_x;
      if ( !flag )
        goto LABEL_18;
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F56C0.flag_A &= ~4u;
      else
        stru_7F56C0.flag_A |= 4u;
      emAtkHitCkRet = EmAtkHitCk(&stru_7F56C0, &pPos, &pPosOld, 0);
      if ( !emAtkHitCkRet )
        goto LABEL_18;
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em2b->Atk_ck_A56 = 1;
        pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pPosOld);
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(em2b, plem2bDmBlow);
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &em2b->pos_94, em2b->id_100, 0, em2b);
      }
      else
      {
        if ( (emAtkHitCkRet & 2) == 0 )
          goto LABEL_18;
        em2b->Atk_ck_A56 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &em2b->pos_94, em2b->id_100, 0, em2b);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
LABEL_18:
      em2bDashScrCk(em2b, &em2b->pos_94.x, 3500.0);
LABEL_19:
      if ( motionMoveRet )
        ++em2b->r_no_2_FE;
      goto LABEL_53;
    case 2:
      attr2 = 0x45;
      if ( em2b->Ft_axis_A57 == 1 )
        attr2 = 5;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x48)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x96)),
        0xAu,
        attr2,
        0.0,
        0);
      em2b->HoseiCnt_A40 = 0;
      ++em2b->r_no_2_FE;
      goto LABEL_24;
    case 3:
LABEL_24:
      em2b->Be_flg_408 |= 0x100u;
      MotionMove(em2b, 0);
      if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
        goto LABEL_36;
      pos_z = em2b->pos_94.z;
      pos_x = em2b->pos_94.x;
      pPos.y = em2b->pos_94.y;
      pos_old_y = em2b->pos_old_110.y;
      pPos.z = pos_z;
      pos_old_z2 = em2b->pos_old_110.z;
      pPosOld.y = pos_old_y;
      pPos.y = pPos.y + 500.0;
      pPosOld.z = pos_old_z2;
      em2b->flag_3D0 |= 4u;
      flag = em2b->Atk_ck_A56 == 0;
      pPos.x = pos_x;
      pos_old_x2 = em2b->pos_old_110.x;
      pPosOld.y = pos_old_y + 500.0;
      pPosOld.x = pos_old_x2;
      if ( !flag )
        goto LABEL_35;
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F56C0.flag_A &= ~4u;
      else
        stru_7F56C0.flag_A |= 4u;
      emAtkHitCkRet2 = EmAtkHitCk(&stru_7F56C0, &pPos, &pPosOld, 0);
      if ( !emAtkHitCkRet2 )
        goto LABEL_35;
      if ( (emAtkHitCkRet2 & 1) != 0 )
      {
        em2b->Atk_ck_A56 = 1;
        pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pPosOld);
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(em2b, plem2bDmBlow);
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &em2b->pos_94, em2b->id_100, 0, em2b);
      }
      else
      {
        if ( (emAtkHitCkRet2 & 2) == 0 )
          goto LABEL_35;
        em2b->Atk_ck_A56 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &em2b->pos_94, em2b->id_100, 0, em2b);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
LABEL_35:
      em2bDashScrCk(em2b, &em2b->pos_94.x, 3500.0);
LABEL_36:
      if ( em2b->HoseiCnt_A40 <= 2 )
      {
        src.x = 0.0;
        src.y = 500.0;
        dst.y = 500.0;
        src.z = 0.0;
        dst.x = 0.0;
        dst.z = 3000.0;
        PSMTXMultVec(em2b->mat_C, &src, &src);
        PSMTXMultVec(em2b->mat_C, &dst, &dst);
        if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
        {
          ++em2b->r_no_2_FE;
        }
        else
        {
          src.x = 1000.0;
          src.y = 500.0;
          src.z = 0.0;
          dst.x = 1000.0;
          dst.y = 500.0;
          dst.z = 3000.0;
          PSMTXMultVec(em2b->mat_C, &src, &src);
          PSMTXMultVec(em2b->mat_C, &dst, &dst);
          if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
          {
            ++em2b->r_no_2_FE;
          }
          else
          {
            src.x = -1000.0;
            src.y = 500.0;
            src.z = 0.0;
            dst.x = -1000.0;
            dst.y = 500.0;
            dst.z = 3000.0;
            PSMTXMultVec(em2b->mat_C, &src, &src);
            PSMTXMultVec(em2b->mat_C, &dst, &dst);
            if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
              ++em2b->r_no_2_FE;
          }
        }
      }
      else
      {
        ++em2b->r_no_2_FE;
      }
      goto LABEL_53;
    case 4:
      attr3 = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr3 = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x49)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x97)),
        0xAu,
        attr3,
        0.0,
        0);
      Eff = em2b->Eff_A59;
      em2b->Atk_ck_A56 = 0;
      em2b->HoseiCnt_A40 = 0;
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, Eff, 0xEu, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      ++em2b->r_no_2_FE;
      goto LABEL_47;
    case 5:
LABEL_47:
      if ( !MotionMove(em2b, 0) )
        goto LABEL_53;
      if ( !em2b->pDog_674 )
        goto LABEL_59;
      if ( em2b->Atk_ck_A56 )
      {
        em2b->Be_flg_408 |= 0x80u;
        em2b->Go_dog_timer_A44 = 900.0;
        deltaTime = pG->deltaTime_70;
LABEL_51:
        em2b->Go_dog_timer_A44 = 1.0 - deltaTime + 900.0;
        em2b->Dog_wait_A48 = 0.0;
LABEL_52:
        em2bNextRtnSet(em2b);
        goto LABEL_53;
      }
      Be_flg = em2b->Be_flg_408;
      if ( (Be_flg & 0x80u) == 0 && !FixedFrame::operator bool(&em2b->Dog_wait_A48) )
      {
        em2b->Be_flg_408 = Be_flg | 0x80;
        em2b->Go_dog_timer_A44 = 900.0;
        deltaTime = pG->deltaTime_70;
        goto LABEL_51;
      }
LABEL_59:
      if ( !em2b->Atk_ck_A56 )
        goto LABEL_52;
      em2b->Atk_wait_A24 = 150.0;
      em2b->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
      *(uint32_t *)&em2b->r_no_0_FC = 0x401;
LABEL_53:
      if ( em2bPlDashEscapeCk(em2b) )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2bDashEscapeAction,
          (int)em2b,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      return;
    default:
      goto LABEL_53;
  }
}

//======================================================================
// em2b_R1_HouseBreak
// FO: 0x000B98E0 | RVA: 0x000BA4E0 | VA: 0x004BA4E0 | address: VERIFIED
// 1.1.0 FO: 0x000B99A0 | RVA: 0x000BA5A0 | VA: 0x004BA5A0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_HouseBreak(cEm2b *pEm)
{
  uint32_t Be_flg;
  MOTION_FLAGS_mb attr;
  EMINFO_WK *pHouse;
  cParts *PartsPtr;
  cParts *part;
  EMINFO_WK *pHouse2;
  bool flag;
  int Work0;
  int v10;
  int v11;
  cParts *part2;
  double world_x;
  double v14;
  double world_y;
  double v16;
  double world_z;
  MOTION_FLAGS_mb attr2;
  EMINFO_WK *pHouse3;
  cParts *part3;
  cParts *part4;
  EMINFO_WK *pHouse4;
  int Work02;
  int v24;
  int v25;
  cParts *part5;
  double world_x2;
  double v28;
  double world_y2;
  double v30;
  double world_z2;
  EMINFO_WK *pHouse5;
  int Work03;
  int v34;
  Vec *p_world;
  EMINFO_WK *pHouse6;
  double Pos_x;
  double Pos_z;
  EMINFO_WK *pHouse7;
  double Pos_x2;
  double Pos_z2;
  float pEma;
  float pEmb;
  float pEmc;
  float pEmd;

  if ( !pEm->r_no_2_FE )
  {
    Be_flg = pEm->Be_flg_408;
    if ( (Be_flg & 0x20) == 0 )
    {
      pEm->Be_flg_408 = Be_flg | 0x20;
      pEm->r_no_2_FE = 2;
    }
  }
  pEm->Be_flg_408 |= 0x10u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      attr = 0x41;
      if ( pEm->Ft_axis_A57 == 1 )
        attr = 1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x25)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6C)),
        0xAu,
        attr,
        0.0,
        0);
      pEm->Atk_ck_A56 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      if ( pEm->Timer_40C > 0.0 )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        pHouse = pEm->pHouse_918;
        if ( pHouse )
          pEm->ang_A0.y = Muku(&pEm->pos_94, &pHouse->Pos_4, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(pEm, 0x10);
        em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 1);
        part = cModel::getPartsPtr(pEm, 0xA);
        em2bAtkCk(pEm, &part->world_70, &part->world_old2_88, 1);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        pHouse2 = pEm->pHouse_918;
        if ( pHouse2 )
        {
          if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
          {
            flag = pHouse2->Work1_2 == 0;
            Work0 = pHouse2->Work0_1;
            if ( flag )
            {
              if ( Work0 )
              {
                v10 = Work0 - 1;
                if ( v10 )
                {
                  if ( v10 == 1 )
                  {
                    Flags_ROOM_SetBit(2u);
                    Flags_ROOM_SetBit(5u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(1u);
                  Flags_ROOM_SetBit(4u);
                }
              }
              else
              {
                Flags_ROOM_SetBit(0);
                Flags_ROOM_SetBit(3u);
              }
            }
            else if ( Work0 )
            {
              v11 = Work0 - 1;
              if ( v11 )
              {
                if ( v11 == 1 )
                  Flags_ROOM_SetBit(2u);
              }
              else
              {
                Flags_ROOM_SetBit(1u);
              }
            }
            else
            {
              Flags_ROOM_SetBit(0);
            }
          }
          pEm->pHouse_918->Work1_2 = 3;
          pEm->pHouse_918 = 0;
        }
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          part2 = cModel::getPartsPtr(pEm, 0x10);
        else
          part2 = cModel::getPartsPtr(pEm, 0xA);
        em2bQuakeSet(&part2->world_70);
        SndCall(8u, 7u, &part2->world_70, pEm->id_100, 0, pEm);
        if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
        {
          world_x = pPL->pos_94.x - part2->world_70.x;
          v14 = world_x * world_x;
          world_y = pPL->pos_94.y - part2->world_70.y;
          v16 = v14;
          world_z = pPL->pos_94.z - part2->world_70.z;
          pEma = world_y * world_y + v16 + world_z * world_z;
          if ( pEma < 36000000.0 )
            PlSetDamage(9, 0, 0);
        }
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 72.699997 && pEm->Motion_1D8.Seq_frame_B8 < 73.300003 )
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      if ( MotionMove(pEm, 0) )
        goto LABEL_43;
      return;
    case 2:
      attr2 = 0x41;
      if ( pEm->Ft_axis_A57 == 1 )
        attr2 = 1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5B)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA8)),
        0xAu,
        attr2,
        0.0,
        0);
      pEm->Atk_ck_A56 = 0;
      pEm->Timer_40C = 10.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      goto LABEL_47;
    case 3:
LABEL_47:
      if ( pEm->Timer_40C > 0.0 )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        pHouse3 = pEm->pHouse_918;
        if ( pHouse3 )
          pEm->ang_A0.y = Muku(&pEm->pos_94, &pHouse3->Pos_4, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        part3 = cModel::getPartsPtr(pEm, 0x10);
        em2bAtkCk(pEm, &part3->world_70, &part3->world_old2_88, 1);
        part4 = cModel::getPartsPtr(pEm, 0xA);
        em2bAtkCk(pEm, &part4->world_70, &part4->world_old2_88, 1);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        pHouse4 = pEm->pHouse_918;
        if ( pHouse4 )
        {
          if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
          {
            flag = pHouse4->Work1_2 == 0;
            Work02 = pHouse4->Work0_1;
            if ( flag )
            {
              if ( Work02 )
              {
                v24 = Work02 - 1;
                if ( v24 )
                {
                  if ( v24 == 1 )
                  {
                    Flags_ROOM_SetBit(2u);
                    Flags_ROOM_SetBit(5u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(1u);
                  Flags_ROOM_SetBit(4u);
                }
              }
              else
              {
                Flags_ROOM_SetBit(0);
                Flags_ROOM_SetBit(3u);
              }
            }
            else if ( Work02 )
            {
              v25 = Work02 - 1;
              if ( v25 )
              {
                if ( v25 == 1 )
                  Flags_ROOM_SetBit(2u);
              }
              else
              {
                Flags_ROOM_SetBit(1u);
              }
            }
            else
            {
              Flags_ROOM_SetBit(0);
            }
          }
          pEm->pHouse_918->Work1_2 = 3;
          pEm->pHouse_918 = 0;
        }
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          part5 = cModel::getPartsPtr(pEm, 0x10);
        else
          part5 = cModel::getPartsPtr(pEm, 0xA);
        em2bQuakeSet(&part5->world_70);
        SndCall(8u, 7u, &part5->world_70, pEm->id_100, 0, pEm);
        if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
        {
          world_x2 = pPL->pos_94.x - part5->world_70.x;
          v28 = world_x2 * world_x2;
          world_y2 = pPL->pos_94.y - part5->world_70.y;
          v30 = v28;
          world_z2 = pPL->pos_94.z - part5->world_70.z;
          pEmb = world_y2 * world_y2 + v30 + world_z2 * world_z2;
          if ( pEmb < 36000000.0 )
            PlSetDamage(9, 0, 0);
        }
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
      {
        pHouse5 = pEm->pHouse_918;
        if ( pHouse5 )
        {
          Work03 = pHouse5->Work0_1;
          if ( Work03 )
          {
            v34 = Work03 - 1;
            if ( v34 )
            {
              if ( v34 == 1 )
                Flags_ROOM_SetBit(5u);
            }
            else
            {
              Flags_ROOM_SetBit(4u);
            }
          }
          else
          {
            Flags_ROOM_SetBit(3u);
          }
          pEm->pHouse_918->Work1_2 = 1;
        }
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          p_world = &cModel::getPartsPtr(pEm, 0x10)->world_70;
        else
          p_world = &cModel::getPartsPtr(pEm, 0xA)->world_70;
        em2bQuakeSet(p_world);
        SndCall(8u, 7u, p_world, pEm->id_100, 0, pEm);
      }
      if ( MotionMove(pEm, 0) )
      {
        pHouse6 = pEm->pHouse_918;
        if ( !pHouse6 )
        {
LABEL_43:
          em2bNextRtnSet(pEm);
          return;
        }
        Pos_x = pPL->pos_94.x - pHouse6->Pos_4.x;
        Pos_z = pPL->pos_94.z - pHouse6->Pos_4.z;
        pEmc = Pos_z * Pos_z + Pos_x * Pos_x;
        if ( pEmc >= 2250000.0 )
        {
          pEm->pHouse_918 = 0;
          goto LABEL_43;
        }
        goto LABEL_99;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        pHouse7 = pEm->pHouse_918;
        if ( pHouse7 )
        {
          Pos_x2 = pPL->pos_94.x - pHouse7->Pos_4.x;
          Pos_z2 = pPL->pos_94.z - pHouse7->Pos_4.z;
          pEmd = Pos_z2 * Pos_z2 + Pos_x2 * Pos_x2;
          if ( pEmd < 2250000.0 )
LABEL_99:
            pEm->r_no_2_FE = 0;
        }
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2b_R1_ScrollBreak
// FO: 0x000BA1F0 | RVA: 0x000BADF0 | VA: 0x004BADF0 | address: VERIFIED
// 1.1.0 FO: 0x000BA2B0 | RVA: 0x000BAEB0 | VA: 0x004BAEB0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_ScrollBreak(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;
  EMINFO_WK *pHouse;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  Vec *p_world;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = 0x41;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x25)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6C)),
      0xAu,
      attr,
      0.0,
      0);
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    pHouse = pEm->pHouse_918;
    if ( pHouse )
      pEm->ang_A0.y = Muku(&pEm->pos_94, &pHouse->Pos_4, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x10);
    em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 1);
    part = cModel::getPartsPtr(pEm, 0xA);
    em2bAtkCk(pEm, &part->world_70, &part->world_old2_88, 1);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    part2 = cModel::getPartsPtr(pEm, 0xA);
    em2bDashScrCk(pEm, &part2->world_70.x, 1000.0);
    part3 = cModel::getPartsPtr(pEm, 0x10);
    em2bDashScrCk(pEm, &part3->world_70.x, 1000.0);
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      p_world = &cModel::getPartsPtr(pEm, 0x10)->world_70;
    else
      p_world = &cModel::getPartsPtr(pEm, 0xA)->world_70;
    em2bQuakeSet(p_world);
    SndCall(8u, 7u, p_world, pEm->id_100, 0, pEm);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 72.699997 && pEm->Motion_1D8.Seq_frame_B8 < 73.300003 )
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
  if ( MotionMove(pEm, 0) )
    em2bNextRtnSet(pEm);
}

//======================================================================
// em2b_R1_GetTree
// FO: 0x000BA4A0 | RVA: 0x000BB0A0 | VA: 0x004BB0A0 | address: VERIFIED
// 1.1.0 FO: 0x000BA560 | RVA: 0x000BB160 | VA: 0x004BB160 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_GetTree(cEm2b *em2b)
{
  cEmTree *pTree;
  cParts *PartsPtr;
  float muku2Ret;
  Vec b;
  Vec dst;
  float m[3][4];

  pTree = em2b->pTree_908;
  if ( em2b->r_no_2_FE )
  {
    if ( em2b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pTree = em2b->pTreeTarget_910;
    em2b->pTree_908 = pTree;
    em2b->pTreeTarget_910 = 0;
    em2b->ang_A0.y = GetXZAngle(&em2b->pos_94, &pTree->pos_94);
    PartsPtr = cModel::getPartsPtr(pTree, 1);
    muku2Ret = Muku2(pTree->ang_A0.y, em2b->ang_A0.y, 3.1415927);
    pTree->ang_A0.y = muku2Ret + pTree->ang_A0.y;
    PartsPtr->ang_A0.y = PartsPtr->ang_A0.y - muku2Ret;
    PSMTXRotRad(m, 0x79, pTree->ang_A0.y);
    TransMatrix(m, &pTree->pos_94);
    dst.x = 534.85999;
    dst.y = 0.0;
    dst.z = -2875.8799;
    PSMTXMultVec(m, &dst, &dst);
    PSVECSubtract(&dst, &em2b->pos_94, &em2b->Hosei_678);
    pTree->atari_2B4.m_flag_1A &= ~0x200u;
    MotionSetCore(
      pTree,
      &pTree->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xAE)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEmTree::setCatch(pTree);
    MotionSetCore(
      em2b,
      &em2b->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x26)),
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x6D)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2b->Ft_axis_A57 = 0;
    EstSet_0(pTree, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, pTree, 0);
    EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 9u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
    em2b->Be_flg_408 &= ~0x200u;
    em2b->TmpV_41C = em2b->pos_94;
    ++em2b->r_no_2_FE;
  }
  if ( pTree )
  {
    PSVECSubtract(&em2b->pos_94, &em2b->TmpV_41C, &b);
    b.y = 0.0;
    PSVECAdd(&pTree->pos_94, &b, &pTree->pos_94);
  }
  PSVECScale(&em2b->Hosei_678, &dst, 0.1);
  PSVECAdd(&em2b->pos_94, &dst, &em2b->pos_94);
  PSVECSubtract(&em2b->Hosei_678, &dst, &em2b->Hosei_678);
  if ( MotionMove(em2b, 0) )
  {
    MotionSetCore(
      pTree,
      &pTree->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xAF)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTree->pos_94.x = 0.0;
    pTree->pos_94.y = 0.0;
    pTree->pos_94.z = 0.0;
    pTree->ang_A0.x = 0.0;
    pTree->ang_A0.y = 0.0;
    pTree->ang_A0.z = 0.0;
    cEmTree::setParent(pTree, em2b, 0x10u, 0);
    em2bNextRtnSet(em2b);
  }
  else
  {
    em2b->TmpV_41C = em2b->pos_94;
  }
}

//======================================================================
// em2b_R1_TreeAtk
// FO: 0x000BA890 | RVA: 0x000BB490 | VA: 0x004BB490 | address: VERIFIED
// 1.1.0 FO: 0x000BA950 | RVA: 0x000BB550 | VA: 0x004BB550 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_TreeAtk(cEm2b *em2b)
{
  cEmTree *pTree;
  uint32_t *pFile;
  int em2bTreeAtkCkRet;
  BOOL em2bTreeAtkScrCkRet;
  cParts *PartsPtr;
  float *p_Timer;
  cParts *part;
  float x;
  float start_seq_frame;
  float y;
  float z;

  em2b->Be_flg_408 |= 0x10u;
  pTree = em2b->pTree_908;
  if ( em2b->r_no_2_FE )
  {
    if ( em2b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile = em2b->pFile_380;
    if ( em2b->Go_rot_644 <= 1.570796370506287 )
    {
      MotionSetCore(
        pTree,
        &pTree->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xB1]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        start_seq_frame,
        0);
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x56)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xA3)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 7u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
    }
    else
    {
      MotionSetCore(
        pTree,
        &pTree->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xB2]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        start_seq_frame,
        0);
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x57)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xA4)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0xDu, ESP_CORE_FLAG_NONE, 0, em2b, 0);
    }
    em2b->Atk_ck_A56 = 0;
    em2b->Timer_40C = 126.0;
    em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 126.0;
    ++em2b->r_no_2_FE;
  }
  if ( MotionMove(em2b, 0) )
  {
    em2bNextRtnSet(em2b);
  }
  else
  {
    if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      em2bTreeAtkCkRet = em2bTreeAtkCk(em2b);
      em2bTreeAtkScrCkRet = em2bTreeAtkScrCk(em2b);
      if ( (em2bTreeAtkCkRet || em2bTreeAtkScrCkRet) && pTree->hp_324 > 1 )
      {
        pTree->hp_324 = 1;
        PartsPtr = cModel::getPartsPtr(em2b->pTree_908, 2);
        PartsPtr->scale_AC.x = 0.0;
        PartsPtr->scale_AC.y = 0.0;
        PartsPtr->scale_AC.z = 0.0;
        EstSet_0(pTree, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, pTree, 0);
        em2b->Be_flg_408 |= 0x200u;
      }
      em2b->flag_3D0 |= 4u;
    }
    if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em2bEscapeAction,
        (int)em2b,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    p_Timer = &em2b->Timer_40C;
    if ( em2b->Timer_40C > 0.0 )
    {
      *p_Timer = *p_Timer - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Timer, 0) )
      {
        if ( (em2b->Be_flg_408 & 0x200) != 0 )
          EstSet_0(pTree, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, pTree, 0);
        else
          EstSet_0(pTree, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 0, pTree, 0);
        SndCall(8u, 0x31u, &pTree->pos_94, em2b->id_100, 0, pTree);
        cEmTree::setLost(pTree);
        em2b->pTree_908 = 0;
      }
    }
    if ( (em2b->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      if ( pTree )
      {
        part = cModel::getPartsPtr(pTree, 0);
        x = part->world_70.x;
        y = em2b->pos_94.y;
        z = part->world_70.z;
        cEmTree::clearParent(pTree);
        pTree->pos_94.x = x;
        pTree->pos_94.y = y;
        pTree->pos_94.z = z;
        pTree->ang_A0.y = em2b->ang_A0.y;
        MotionSetCore(
          pTree,
          &pTree->Motion_1D8,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xB3)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
    }
  }
}

//======================================================================
// em2b_R1_GetRock
// FO: 0x000BAC80 | RVA: 0x000BB880 | VA: 0x004BB880 | address: VERIFIED
// 1.1.0 FO: 0x000BAD40 | RVA: 0x000BB940 | VA: 0x004BB940 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_GetRock(cEm2b *em2b)
{
  int data_high;
  uint32_t *pFile;
  cEmRock *emRock;
  uint32_t Eff;
  Vec pPos;
  Vec pAng;

  if ( em2b->r_no_2_FE )
  {
    if ( em2b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2b,
      &em2b->Motion_1D8,
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x28)),
      (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x6F)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    Eff = em2b->Eff_A59;
    em2b->pRockPos_91C = 0;
    EstSet_0(em2b, 0xFFFFFFFF, 0, 0, Eff, 8u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
    ++em2b->r_no_2_FE;
  }
  if ( MotionMove(em2b, 0) )
  {
    em2bNextRtnSet(em2b);
  }
  else
  {
    data_high = HIBYTE(em2b->Motion_1D8.Seq_AC.data);
    if ( (data_high & 1) != 0 && (((uint8_t)data_high ^ HIBYTE(em2b->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
    {
      pFile = em2b->pFile_380;
      pPos.x = -317.32999;
      pPos.y = -10.73;
      pPos.z = 627.23999;
      pAng.x = 0.0;
      pAng.y = 0.0;
      pAng.z = 0.0;
      emRock = SetRock(
             (cModelData *)((char *)pFile + pFile[0x15]),
             (uint32_t)pFile + pFile[0x16],
             &pPos,
             &pAng,
             0);
      em2b->pRock_914 = emRock;
      if ( emRock )
        cEmRock::setParent(emRock, em2b, 0xAu, 0);
    }
  }
}

//======================================================================
// em2b_R1_ThrowRock
// FO: 0x000BAE10 | RVA: 0x000BBA10 | VA: 0x004BBA10 | address: VERIFIED
// 1.1.0 FO: 0x000BAED0 | RVA: 0x000BBAD0 | VA: 0x004BBAD0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_ThrowRock(cEm2b *pEm)
{
  cParts *PartsPtr;
  char *pDog;
  float XZAngle;
  float v4;
  float rad;
  Vec src;
  float m[3][4];

  pEm->Be_flg_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x54)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA1)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    em2bNextRtnSet(pEm);
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm->flag_3D0 |= 4u;
    if ( pEm->pRock_914 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 0xA);
      if ( (pEm->Be_flg_408 & 4) == 0 || (pDog = (char *)pEm->pDog_674) == 0 )
        pDog = (char *)pPL;
      XZAngle = GetXZAngle(&PartsPtr->world_70, (Vec *)(pDog + 0x94));
      v4 = Muku2(pEm->ang_A0.y, XZAngle, 0.78539819) + pEm->ang_A0.y;
      rad = LIMIT_ANGLE(v4);
      PSMTXRotRad(m, 0x79, rad);
      src.x = 0.0;
      src.y = 100.0;
      src.z = 400.0;
      PSMTXMultVecSR(m, &src, &src);
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F56D0.flag_A &= ~4u;
      else
        stru_7F56D0.flag_A |= 4u;
      cEmRock::setThrow(pEm->pRock_914, &src, &stru_7F56D0);
      cEmRock::setSeFall(pEm->pRock_914, 8u, 0xAu, pEm->id_100);
      cEmRock::setEffFall(pEm->pRock_914, 1u, 7u);
      pEm->pRock_914 = 0;
    }
  }
}

//======================================================================
// em2b_R1_Catch
// FO: 0x000BB070 | RVA: 0x000BBC70 | VA: 0x004BBC70 | address: VERIFIED
// 1.1.0 FO: 0x000BB130 | RVA: 0x000BBD30 | VA: 0x004BBD30 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Catch(cEm2b *pEm)
{
  cParts *part;
  cParts *part2;
  Vec *p_world;
  double v5;
  double v6;
  double pos_x;
  double v8;
  double pos_z;
  double v10;
  double v11;
  double pos_x2;
  double v13;
  double pos_z2;
  char data_high;
  uint8_t Atk_ck;
  float v17;
  float v18;
  float pEma;
  float pEmb;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_33;
  }
  else
  {
    pEm->Ft_axis_A57 = 1;
    if ( em2bPlRunCk(pEm) && pEm->L_go_648 < 16000000.0 || pEm->Go_rot_644 >= 1.570796370506287 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x50)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9E)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x38)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7B)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    goto LABEL_32;
  cModel::partsWorldCalc(pEm);
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm->flag_3D0 |= 4u;
    part = (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 ? cModel::getPartsPtr(pEm, 0x10) : cModel::getPartsPtr(pEm, 0xA);
    part2 = part;
    p_world = &part->world_70;
    em2bR11eScrBrkCk2(&part->world_70, 3000.0);
    if ( !pEm->Atk_ck_A56 )
    {
      v17 = pPL->pos_94.y + 1000.0;
      v5 = part2->world_70.y - v17;
      v6 = v5 * v5;
      pos_x = p_world->x - pPL->pos_94.x;
      v8 = v6;
      pos_z = part2->world_70.z - pPL->pos_94.z;
      pEma = pos_x * pos_x + v8 + pos_z * pos_z;
      if ( pEma < 4000000.0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
      {
        PlSetFace(FACE_SURPRISE);
        pPL->m_DmgInfo_328.m_Timer_5 = 2;
        SetPlDamage(pEm, plem2b_CatchHand);
        SndCall(8u, 0x24u, p_world, pEm->id_100, 0, pEm);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        pEm->Atk_ck_A56 = 1;
      }
      if ( !pEm->Atk_ck_A56 && pSUB && pG->subHpCur_4FB8 > 0 )
      {
        v18 = pSUB->pos_94.y + 1000.0;
        v10 = part2->world_70.y - v18;
        v11 = v10 * v10;
        pos_x2 = p_world->x - pSUB->pos_94.x;
        v13 = v11;
        pos_z2 = part2->world_70.z - pSUB->pos_94.z;
        pEmb = pos_x2 * pos_x2 + v13 + pos_z2 * pos_z2;
        if ( pEmb < 4000000.0 )
        {
          SubCharSetFace(1);
          SetSubDamage(pEm, subem2b_CatchHand);
          LifeDownSet2(pSUB, 0x12C, 0, 1u);
          SndCall(8u, 0x24u, p_world, pEm->id_100, 0, pEm);
          pEm->Atk_ck_A56 = 2;
        }
      }
    }
  }
  data_high = HIBYTE(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 0x20) != 0 )
  {
    Atk_ck = pEm->Atk_ck_A56;
    if ( Atk_ck == 1 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
      goto LABEL_33;
    }
    if ( Atk_ck == 2 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1301;
      goto LABEL_33;
    }
  }
  if ( (data_high & 4) == 0 )
  {
LABEL_33:
    if ( !pEm->Atk_ck_A56 )
      return;
    goto LABEL_34;
  }
  if ( !pEm->Atk_ck_A56 )
  {
LABEL_32:
    em2bNextRtnSet(pEm);
    goto LABEL_33;
  }
LABEL_34:
  pEm->flag_3D0 |= 8u;
}

//======================================================================
// em2b_R1_Strangle
// FO: 0x000BB450 | RVA: 0x000BC050 | VA: 0x004BC050 | address: VERIFIED
// 1.1.0 FO: 0x000BB510 | RVA: 0x000BC110 | VA: 0x004BC110 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Strangle(cEm2b *em2b)
{
  double v1;
  MOTION_FLAGS_mb attr;
  GLOBAL_WK *game;
  MOTION_FLAGS_mb attr2;
  MOTION_FLAGS_mb attr3;

  v1 = 0.0;
  switch ( em2b->r_no_2_FE )
  {
    case 0:
      em2b->atari_2B4.m_flag_1A &= 0xFCFFu;
      em2bCatchPosSet(em2b);
      attr = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x39)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x7C)),
        0,
        attr,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em2b, plem2b_Strangle);
      PlGachaInit();
      em2b->Timer_40C = 70.0;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 70.0;
      em2b->Timer2_410 = 0.0;
      pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
      pPL->setNoSuspend(pPL, 1);
      em2b->setNoSuspend(em2b, 1);
      pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
      GameAddPoint(LVADD_PL_DAMAGE);
      v1 = 0.0;
      ++em2b->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      em2b->flag_3D0 |= 8u;
      if ( v1 >= em2b->Timer_40C )
      {
        if ( v1 >= em2b->Timer2_410 )
        {
          em2b->Timer2_410 = 4.0;
          em2b->Timer2_410 = 1.0 - pG->deltaTime_70 + 4.0;
          EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b, 0);
        }
        else
        {
          em2b->Timer2_410 = em2b->Timer2_410 - pG->deltaTime_70;
        }
        LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 15.0), 0, 1u);
        game = pG;
        if ( pG->playerHpCur_4FB4 <= 1 || (PlGachaMove(), game = pG, pG->playerHpCur_4FB4 <= 1) )
        {
          game->playerHpCur_4FB4 = 0;
          em2b->r_no_2_FE = 4;
          MotionMove(em2b, 0);
          return;
        }
      }
      else
      {
        em2b->Timer_40C = em2b->Timer_40C - pG->deltaTime_70;
      }
      if ( MotionMove(em2b, 0) )
      {
        em2b->atari_2B4.m_flag_1A |= 0x300u;
        if ( pG->playerHpCur_4FB4 <= 1 )
        {
          pG->playerHpCur_4FB4 = 0;
          em2b->r_no_2_FE = 4;
          return;
        }
      }
      else if ( PlGachaGet() <= 0x1E )
      {
        return;
      }
      em2b->r_no_2_FE = 2;
      return;
    case 2:
      attr2 = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr2 = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x3A)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x7D)),
        0xAu,
        attr2,
        0.0,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b, 0);
      em2b->Total_damage_A18 += 0xC8;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      em2b->setNoSuspend(em2b, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      em2b->atari_2B4.m_flag_1A |= 0x300u;
      em2b->Timer_40C = 60.0;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      ++em2b->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_21;
    case 3:
LABEL_21:
      if ( v1 < em2b->Timer_40C )
      {
        em2b->Timer_40C = em2b->Timer_40C - pG->deltaTime_70;
        em2b->flag_3D0 |= 8u;
      }
      if ( MotionMove(em2b, 0) )
        em2bNextRtnSet(em2b);
      return;
    case 4:
      attr3 = 0x41;
      if ( em2b->Ft_axis_A57 == 1 )
        attr3 = 1;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x3B)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x7E)),
        0xAu,
        attr3,
        0.0,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x23u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      em2b->atari_2B4.m_flag_1A |= 0x300u;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      em2b->setNoSuspend(em2b, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      ++em2b->r_no_2_FE;
      goto LABEL_28;
    case 5:
LABEL_28:
      em2b->flag_3D0 |= 8u;
      MotionMove(em2b, 0);
      return;
    default:
      return;
  }
}

//======================================================================
// em2b_R1_BaseAtk
// FO: 0x000BB9F0 | RVA: 0x000BC5F0 | VA: 0x004BC5F0 | address: VERIFIED
// 1.1.0 FO: 0x000BBAB0 | RVA: 0x000BC6B0 | VA: 0x004BC6B0 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_BaseAtk(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;
  struct cEm2b::cObjYagura *pYagura;
  cParts *PartsPtr;
  float pEma;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2bYaguraSearch(pEm);
    attr = 0x41;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE5)),
      0,
      0xAu,
      attr,
      0.0,
      0);
    pEm->Atk_ck_A56 = 0;
    pEm->Timer_40C = 15.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    pEma = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
    pEm->ang_A0.y = pEma;
    pEm->ang_A0.y = LIMIT_ANGLE(pEma);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 44.700001 && pEm->Motion_1D8.Seq_frame_B8 < 45.299999 )
  {
    em2bPlFallCK(pEm);
    pYagura = pEm->pYagura_904;
    if ( pYagura )
      cObjYagura::setVib((cObjYagura *)pYagura);
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    SndCall(6u, 0xCu, &PartsPtr->world_70, 0, 0, pEm);
  }
  if ( MotionMove(pEm, 0) )
    em2bNextRtnSet(pEm);
}

//======================================================================
// em2b_R1_Dm_Face
// FO: 0x000BBBD0 | RVA: 0x000BC7D0 | VA: 0x004BC7D0 | address: VERIFIED
// 1.1.0 FO: 0x000BBC90 | RVA: 0x000BC890 | VA: 0x004BC890 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Face(cEm2b *em2b)
{
  MOTION_FLAGS_mb attr;
  double v2;
  cObj16 *pParasite;
  cObj16 *obj16;
  MOTION_FLAGS_mb attr2;
  cObj16 *pParasite2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  MOTION_FLAGS_mb attr3;
  cObj16 *pParasite3;
  cObj16 *pParasite4;
  float start_seq_frame;

  em2b->Be_flg_408 |= 0x4000u;
  switch ( em2b->r_no_2_FE )
  {
    case 0:
      attr = 5;
      if ( em2b->Ft_axis_A57 == 1 )
        attr = 0x45;
      if ( (em2b->Be_flg_408 & 0x1000) == 0 && HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
        v2 = 100.0;
      else
        v2 = 0.0;
      start_seq_frame = v2;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x2D)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x74)),
        0x1Eu,
        attr,
        start_seq_frame,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0xAu, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      if ( em2b->pRock_914 )
      {
        if ( pG->playerHpCur_4FB4 <= 1 )
          stru_7F56D0.flag_A &= ~4u;
        else
          stru_7F56D0.flag_A |= 4u;
        cEmRock::setFall(em2b->pRock_914, &stru_7F56D0);
        cEmRock::setSeFall(em2b->pRock_914, 8u, 0xAu, em2b->id_100);
        cEmRock::setEffFall(em2b->pRock_914, 1u, 7u);
        em2b->pRock_914 = 0;
      }
      pParasite = em2b->pParasite_8D8;
      if ( pParasite )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
        cObj16::clearLostWait(em2b->pParasite_8D8);
        em2b->pParasite_8D8 = 0;
      }
      em2bSetTentacle(em2b, 0);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em2b->EffKindId2_A55, em2b);
      obj16 = SetObj16(
             (cModelData *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD6)),
             (char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD7),
             em2b,
             em2b,
             0x3Eu,
             8u,
             0,
             0);
      em2b->pParasite_8D8 = obj16;
      if ( obj16 )
      {
        if ( (em2b->Be_flg_408 & 0x1000) == 0 && HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
          MotSetObj16(
            obj16,
            (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xDA)),
            (MOTION_FLAGS_mb)0,
            0x64u);
        else
          MotSetObj16(
            obj16,
            (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xDA)),
            (MOTION_FLAGS_mb)0,
            0);
        EstSet_0(
          em2b->pParasite_8D8,
          0xFFFFFFFF,
          0,
          0,
          em2b->Eff_A59,
          0x1Eu,
          ESP_CORE_FLAG_NONE,
          em2b->EffKindId_A54,
          em2b->pParasite_8D8,
          0);
      }
      em2bSetTentacle(em2b, 1);
      em2b->Be_flg_408 |= 0x1000u;
      ++em2b->r_no_2_FE;
      goto LABEL_24;
    case 1:
LABEL_24:
      em2b->flag_3D0 |= 8u;
      if ( MotionMove(em2b, 0) )
        goto LABEL_25;
      return;
    case 2:
      attr2 = 5;
      if ( em2b->Ft_axis_A57 == 1 )
        attr2 = 0x45;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x2E)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x75)),
        0x1Eu,
        attr2,
        0.0,
        0);
      pParasite2 = em2b->pParasite_8D8;
      if ( pParasite2 )
        MotSetObj16(
          pParasite2,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD8)),
          (MOTION_FLAGS_mb)4u,
          0);
      em2b->Parasite_damage_A3C = 0;
      em2b->Timer_40C = 161.0;
      game = pG;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 161.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        em2b->Timer_40C = 191.0;
        em2b->Timer_40C = 1.0 - game->deltaTime_70 + 191.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 < 2u )
      {
        em2b->Timer_40C = 251.0;
        em2b->Timer_40C = 1.0 - game->deltaTime_70 + 251.0;
      }
      ++em2b->r_no_2_FE;
      goto LABEL_36;
    case 3:
LABEL_36:
      em2b->flag_3D0 |= 8u;
      em2b->Be_flg_408 |= 0x2000u;
      if ( MotionMove(em2b, 0) )
      {
LABEL_25:
        ++em2b->r_no_2_FE;
      }
      else if ( em2b->l_pl_378 < 25000000.0 )
      {
        cActionButton::set(
          &ActBtn,
          ACT_CLIMB,
          SCE_PRIO_11,
          em2bSetActAtkParasite,
          em2b,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
      }
      return;
    case 4:
      attr3 = 5;
      if ( em2b->Ft_axis_A57 == 1 )
        attr3 = 0x45;
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x2F)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x76)),
        0x1Eu,
        attr3,
        0.0,
        0);
      pParasite3 = em2b->pParasite_8D8;
      if ( pParasite3 )
        MotSetObj16(
          pParasite3,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xDB)),
          (MOTION_FLAGS_mb)0,
          0);
      em2b->Total_damage_A18 = 0;
      em2b->Timer_40C = 15.0;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++em2b->r_no_2_FE;
      goto LABEL_44;
    case 5:
LABEL_44:
      em2b->Be_flg_408 = em2b->Be_flg_408 & 0xFFFFFFE7 | 0x10;
      if ( MotionMove(em2b, 0) )
      {
        pParasite4 = em2b->pParasite_8D8;
        if ( pParasite4 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite4, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
          cObj16::clearLostWait(em2b->pParasite_8D8);
          em2b->pParasite_8D8 = 0;
        }
        em2bSetTentacle(em2b, 0);
        em2bNextRtnSet(em2b);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2b_R1_Dm_Parasite
// FO: 0x000BC270 | RVA: 0x000BCE70 | VA: 0x004BCE70 | address: VERIFIED
// 1.1.0 FO: 0x000BC330 | RVA: 0x000BCF30 | VA: 0x004BCF30 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Parasite(cEm2b *em2b)
{
  uint8_t r_no_2;
  cObj16 *pParasite;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  GLOBAL_WK *game3;
  cObj16 *pParasite2;
  cObj16 *pParasite3;
  float *p_Timer;
  cObj16 *pParasite4;
  cObj16 *pParasite5;
  cObj *pObj2;
  cObj16 *pParasite6;
  cObj16 *pParasite7;
  uint8_t a1_3;

  r_no_2 = em2b->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      a1_3 = em2b->Pl_rot_634 < 1.570796370506287;
      em2b->atari_2B4.m_flag_1A &= 0xFCFFu;
      em2bCatchPosSet(em2b);
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x30)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x77)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SetPlDamage(em2b, plem2b_AtkParasite);
      pPL->r_no_3_FF = a1_3;
      pParasite = em2b->pParasite_8D8;
      if ( pParasite )
        MotSetObj16(
          pParasite,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD9)),
          (MOTION_FLAGS_mb)0,
          0);
      em2b->TmpU32_414 = 0;
      em2b->Timer_40C = 45.0;
      game = pG;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em2b->Timer_40C = 30.0;
        em2b->Timer_40C = 1.0 - game->deltaTime_70 + 30.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 < 4u )
      {
        em2b->Timer_40C = 40.0;
        em2b->Timer_40C = 1.0 - game->deltaTime_70 + 40.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 > 6u )
      {
        em2b->Timer_40C = 50.0;
        em2b->Timer_40C = 1.0 - game->deltaTime_70 + 50.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em2b->Timer_40C = 55.0;
        em2b->Timer_40C = 1.0 - game->deltaTime_70 + 55.0;
      }
      em2b->Button_mode_A58 = Rnd() & 1;
      game3 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em2b->Button_mode_A58 = 0;
        game3 = pG;
      }
      game3->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
      pPL->setNoSuspend(pPL, 1);
      em2b->setNoSuspend(em2b, 1);
      pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
      em2b->Parasite_damage_A3C = 0;
      ++em2b->r_no_2_FE;
      goto LABEL_15;
    case 1:
LABEL_15:
      em2b->flag_3D0 |= 8u;
      if ( em2b->Timer_40C <= 0.0 )
      {
        if ( KeyTrgCheck((KEY_BTNS)dword_7F56E8[em2b->Button_mode_A58]) )
          ++em2b->TmpU32_414;
        cActionButton::setWii(
          &ActBtn,
          ACT_QUICK_STICK,
          SCE_PRIO_11,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          (ActionButton::DISP_FLAG)dispFlag[em2b->Button_mode_A58],
          DISP_0x11,
          ACT_FUNC_NORMAL,
          0);
      }
      else
      {
        em2b->Timer_40C = em2b->Timer_40C - pG->deltaTime_70;
      }
      if ( !MotionMove(em2b, 0) )
        return;
      em2b->atari_2B4.m_flag_1A |= 0x300u;
      if ( em2b->TmpU32_414 )
        goto LABEL_30;
      em2b->r_no_2_FE = 8;
      return;
    case 2:
      em2b->r_no_2_FE = r_no_2 + 1;
      goto LABEL_24;
    case 3:
LABEL_24:
      ++em2b->r_no_2_FE;
      goto LABEL_25;
    case 4:
LABEL_25:
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x2E)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pParasite2 = em2b->pParasite_8D8;
      if ( pParasite2 )
        MotSetObj16(
          pParasite2,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xD8)),
          (MOTION_FLAGS_mb)0,
          0);
      em2b->Timer_40C = 114.0;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 114.0;
      ++em2b->r_no_2_FE;
      goto LABEL_28;
    case 5:
LABEL_28:
      em2b->flag_3D0 |= 8u;
      cActionButton::setWii(
        &ActBtn,
        ACT_QUICK_STICK,
        SCE_PRIO_11,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        (ActionButton::DISP_FLAG)dispFlag[em2b->Button_mode_A58],
        DISP_0x11,
        ACT_FUNC_NORMAL,
        0);
      MotionMove(em2b, 0);
      if ( em2b->Timer_40C <= 0.0 )
LABEL_30:
        ++em2b->r_no_2_FE;
      else
        em2b->Timer_40C = em2b->Timer_40C - pG->deltaTime_70;
      return;
    case 6:
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x5E)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xAA)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pParasite3 = em2b->pParasite_8D8;
      if ( pParasite3 )
        MotSetObj16(
          pParasite3,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xDD)),
          (MOTION_FLAGS_mb)0,
          0);
      em2b->Timer_40C = 15.0;
      em2b->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0xBu, ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b, 0);
      em2b->TmpU32_414 = 0;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      em2b->setNoSuspend(em2b, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      ++em2b->r_no_2_FE;
      goto LABEL_34;
    case 7:
LABEL_34:
      p_Timer = &em2b->Timer_40C;
      if ( em2b->Timer_40C > 0.0 )
      {
        *p_Timer = *p_Timer - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_Timer, 0) )
          em2bSetTentacle(em2b, 0);
      }
      if ( MotionMove(em2b, 0) )
      {
        pParasite4 = em2b->pParasite_8D8;
        if ( pParasite4 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite4, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
          cObj16::clearLostWait(em2b->pParasite_8D8);
          em2b->pParasite_8D8 = 0;
        }
        em2bSetTentacle(em2b, 0);
        if ( em2b->hp_324 > 0 )
        {
          em2bNextRtnSet(em2b);
        }
        else
        {
          em2b->hp_324 = 0;
          EmSetDie(em2b);
          EmReserveDropItem(em2b);
          EmSetDieCnt(em2b);
          cEm::clearStatus(em2b, EM_STATUS_ACTIVE);
          em2b->atari_2B4.m_flag_1A &= ~0x100u;
          *(uint32_t *)&em2b->r_no_0_FC = 3;
          if ( pG->curRoomId_4FAC == ROOM_R119 )
          {
            EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b, 0);
            EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b);
            EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b);
          }
        }
        return;
      }
      if ( em2b->Motion_1D8.Seq_frame_B8 <= 74.699997 || em2b->Motion_1D8.Seq_frame_B8 >= 75.300003 )
        goto LABEL_55;
      pParasite5 = em2b->pParasite_8D8;
      if ( pParasite5 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite5, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
        cObj16::clearLostWait(em2b->pParasite_8D8);
        em2b->pParasite_8D8 = 0;
      }
      em2bSetTentacle(em2b, 0);
      if ( em2b->hp_324 > 0 )
      {
        em2b->TmpU32_414 = 1;
LABEL_55:
        if ( em2b->TmpU32_414 )
          em2b->Be_flg_408 &= ~8u;
      }
      else
      {
        em2b->hp_324 = 0;
        EmSetDie(em2b);
        EmReserveDropItem(em2b);
        EmSetDieCnt(em2b);
        cEm::clearStatus(em2b, EM_STATUS_ACTIVE);
        pObj2 = (cObj *)pObj;
        em2b->atari_2B4.m_flag_1A &= ~0x100u;
        *(uint32_t *)&em2b->r_no_0_FC = 3;
        if ( pObj2 )
        {
          cObjMgr::destroy(&ObjMgr, pObj2);
          pObj = 0;
        }
        if ( pG->curRoomId_4FAC == ROOM_R119 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b);
        }
        cPlWep::setTrans(pPL->Wep_7D8, 1, 0);
      }
      return;
    case 8:
      MotionSetCore(
        em2b,
        &em2b->Motion_1D8,
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0x5F)),
        (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xAB)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2b, 0xFFFFFFFF, 0, 0, em2b->Eff_A59, 0x22u, ESP_CORE_FLAG_NONE, 0, em2b, 0);
      pParasite6 = em2b->pParasite_8D8;
      if ( pParasite6 )
        MotSetObj16(
          pParasite6,
          (uint16_t *)((char *)em2b->pFile_380 + *((uint32_t *)em2b->pFile_380 + 0xDE)),
          (MOTION_FLAGS_mb)0,
          0);
      em2b->Total_damage_A18 = 0;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      em2b->setNoSuspend(em2b, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      ++em2b->r_no_2_FE;
      em2b->m_DmgInfo_328.m_Timer_5 = 0x5A;
      goto LABEL_60;
    case 9:
LABEL_60:
      if ( MotionMove(em2b, 0) )
      {
        pParasite7 = em2b->pParasite_8D8;
        if ( pParasite7 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, pParasite7, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, em2b->EffKindId_A54, em2b->pParasite_8D8);
          cObj16::clearLostWait(em2b->pParasite_8D8);
          em2b->pParasite_8D8 = 0;
        }
        em2bSetTentacle(em2b, 0);
        em2b->Atk_wait_A24 = 150.0;
        em2b->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
        *(uint32_t *)&em2b->r_no_0_FC = 0x401;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2b_R1_Dm_Parasite2
// FO: 0x000BCD50 | RVA: 0x000BD950 | VA: 0x004BD950 | address: VERIFIED
// 1.1.0 FO: 0x000BCE10 | RVA: 0x000BDA10 | VA: 0x004BDA10 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Parasite2(cEm2b *pEm)
{
  cObj16 *pParasite;
  cObj16 *pParasite2;

  pEm->Be_flg_408 |= 0x4800u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5E)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xAA)),
      0x78u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pParasite = pEm->pParasite_8D8;
    if ( pParasite )
      MotSetObj16(
        pParasite,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xDD)),
        (MOTION_FLAGS_mb)0,
        0);
    pEm->Parasite_damage_A3C = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    pParasite2 = pEm->pParasite_8D8;
    if ( pParasite2 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pParasite2, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      cObj16::clearLostWait(pEm->pParasite_8D8);
      pEm->pParasite_8D8 = 0;
    }
    em2bSetTentacle(pEm, 0);
    if ( pEm->hp_324 > 0 )
    {
      em2bNextRtnSet(pEm);
      return;
    }
    goto LABEL_14;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && pEm->hp_324 <= 0 )
  {
LABEL_14:
    pEm->hp_324 = 0;
    EmSetDie(pEm);
    EmReserveDropItem(pEm);
    EmSetDieCnt(pEm);
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    *(uint32_t *)&pEm->r_no_0_FC = 3;
  }
}

//======================================================================
// em2b_R1_Dm_Rock
// FO: 0x000BCF60 | RVA: 0x000BDB60 | VA: 0x004BDB60 | address: VERIFIED
// 1.1.0 FO: 0x000BD020 | RVA: 0x000BDC20 | VA: 0x004BDC20 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Rock(cEm2b *pEm)
{
  MOTION_FLAGS_mb attr;
  cObj16 *pParasite;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = 5;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 0x45;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA7)),
      0x1Eu,
      attr,
      0.0,
      0);
    pParasite = pEm->pParasite_8D8;
    if ( pParasite )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pParasite, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pEm->pParasite_8D8);
      cObj16::clearLostWait(pEm->pParasite_8D8);
      pEm->pParasite_8D8 = 0;
    }
    em2bSetTentacle(pEm, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em2bNextRtnSet(pEm);
}

//======================================================================
// em2b_R1_Dm_Flash
// FO: 0x000BD090 | RVA: 0x000BDC90 | VA: 0x004BDC90 | address: VERIFIED
// 1.1.0 FO: 0x000BD150 | RVA: 0x000BDD50 | VA: 0x004BDD50 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Flash(cEm2b *pEm)
{
  cEmTree *pTree;
  MOTION_FLAGS_mb attr;
  Vec src;

  pEm->Be_flg_408 = pEm->Be_flg_408 & 0xFFFFFBF7 | 0x400;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pTree = pEm->pTree_908;
    if ( pTree )
    {
      cEmTree::clearParent(pEm->pTree_908);
      src.x = 2494.25;
      src.y = 0.0;
      src.z = 1835.71;
      PSMTXMultVec(pEm->mat_C, &src, &pTree->pos_94);
      pTree->ang_A0.y = pEm->ang_A0.y;
      MotionSetCore(
        pTree,
        &pTree->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB0)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->pTreeBrk_90C = pTree;
      pEm->Tree_brk_wait_A30 = 15.0;
      pEm->Tree_brk_wait_A30 = 1.0 - pG->deltaTime_70 + 15.0;
      pEm->pTree_908 = 0;
    }
    attr = 5;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 0x45;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xAC)),
      0xFu,
      attr,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em2bNextRtnSet(pEm);
}

//======================================================================
// em2b_R1_Dm_Bomb
// FO: 0x000BD260 | RVA: 0x000BDE60 | VA: 0x004BDE60 | address: VERIFIED
// 1.1.0 FO: 0x000BD320 | RVA: 0x000BDF20 | VA: 0x004BDF20 | code: same
// called by: nobody found
//======================================================================
void em2b_R1_Dm_Bomb(cEm2b *pEm)
{
  cEmTree *pTree;
  MOTION_FLAGS_mb attr;
  Vec src;

  pEm->Be_flg_408 = pEm->Be_flg_408 & 0xFFFFFBF7 | 0x400;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pTree = pEm->pTree_908;
    if ( pTree )
    {
      cEmTree::clearParent(pEm->pTree_908);
      src.x = 2494.25;
      src.y = 0.0;
      src.z = 1835.71;
      PSMTXMultVec(pEm->mat_C, &src, &pTree->pos_94);
      pTree->ang_A0.y = pEm->ang_A0.y;
      MotionSetCore(
        pTree,
        &pTree->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB0)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->pTreeBrk_90C = pTree;
      pEm->Tree_brk_wait_A30 = 15.0;
      pEm->Tree_brk_wait_A30 = 1.0 - pG->deltaTime_70 + 15.0;
      pEm->pTree_908 = 0;
    }
    attr = 5;
    if ( pEm->Ft_axis_A57 == 1 )
      attr = 0x45;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x61)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xAD)),
      0xFu,
      attr,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em2bNextRtnSet(pEm);
}

//======================================================================
// dynInit_flt_8501F8_plusPi_6FC250
// FO: 0x006FB6B0 | RVA: 0x006FC2B0 | VA: 0x00AFC2B0 | address: VERIFIED
// 1.1.0 FO: 0x006FCA00 | RVA: 0x006FD600 | VA: 0x00AFD600 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501F8_plusPi_6FC250()
{
  flt_8501F8 = flt_7F5A08 + 3.141592741012573;
}

