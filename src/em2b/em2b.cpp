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
//======================================================================
void __thiscall cEm2b::setNoSuspend(cEm2b *this, BOOL onoff)
{
  BOOL v2; // eax
  cObj16 *pParasite_8D8; // ecx
  cObj16 **pTen_8DC; // esi
  int v6; // ebx
  cObj16 *v7; // ecx
  cObjChain *pChain_shortRope_8CC; // ecx
  cObjChain *pChain2_8D0; // ecx
  cObjChain *pChain3_8D4; // ecx

  v2 = onoff;
  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
  pParasite_8D8 = this->pParasite_8D8;
  if ( pParasite_8D8 )
  {
    if ( (pParasite_8D8->be_flag_4 & 0x201) == 1 )
    {
      pParasite_8D8->setNoSuspend(pParasite_8D8, onoff);
      v2 = onoff;
    }
    else
    {
      this->pParasite_8D8 = 0;
    }
  }
  pTen_8DC = this->pTen_8DC;
  v6 = 0xA;
  do
  {
    v7 = *pTen_8DC;
    if ( *pTen_8DC )
    {
      if ( (v7->be_flag_4 & 0x201) == 1 )
      {
        v7->setNoSuspend(v7, v2);
        v2 = onoff;
      }
      else
      {
        *pTen_8DC = 0;
      }
    }
    ++pTen_8DC;
    --v6;
  }
  while ( v6 );
  pChain_shortRope_8CC = this->pChain_shortRope_8CC;
  if ( pChain_shortRope_8CC )
  {
    if ( (pChain_shortRope_8CC->be_flag_4 & 0x201) == 1 )
    {
      pChain_shortRope_8CC->setNoSuspend(pChain_shortRope_8CC, v2);
      v2 = onoff;
    }
    else
    {
      this->pChain_shortRope_8CC = 0;
    }
  }
  pChain2_8D0 = this->pChain2_8D0;
  if ( pChain2_8D0 )
  {
    if ( (pChain2_8D0->be_flag_4 & 0x201) == 1 )
    {
      pChain2_8D0->setNoSuspend(pChain2_8D0, v2);
      v2 = onoff;
    }
    else
    {
      this->pChain2_8D0 = 0;
    }
  }
  pChain3_8D4 = this->pChain3_8D4;
  if ( pChain3_8D4 )
  {
    if ( (pChain3_8D4->be_flag_4 & 0x201) == 1 )
      pChain3_8D4->setNoSuspend(pChain3_8D4, v2);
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
void __cdecl em2b_R0_Move(cEm2b *a1)
{
  em2b_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2b_R1_R11E_Appear
// FO: 0x000AAA80 | RVA: 0x000AB680 | VA: 0x004AB680 | address: VERIFIED
// 1.1.0 FO: 0x000AAB40 | RVA: 0x000AB740 | VA: 0x004AB740 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_R11E_Appear(cEm2b *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x59)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x1Cu, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// subem2b_CatchEnd
// FO: 0x000AAB20 | RVA: 0x000AB720 | VA: 0x004AB720 | address: VERIFIED
// 1.1.0 FO: 0x000AABE0 | RVA: 0x000AB7E0 | VA: 0x004AB7E0 | code: same
// address taken by: em2b_R1_SubCatch, subem2b_Catch, subem2b_CatchHand
//======================================================================
void __cdecl subem2b_CatchEnd()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // eax
  _DWORD *pFile_380; // eax
  uint32_t v3; // eax
  uint8_t id_100; // dl
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  v0 = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  if ( v0->r_no_2_FE )
  {
    if ( v0->r_no_2_FE != 1 )
    {
      v0->pFile_380 = v0->pFile2_384;
      return;
    }
  }
  else
  {
    v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    src.x = -284.0;
    src.y = 0.0;
    src.z = 2067.51;
    pEmCatch_3C0 = v0->pEmCatch_3C0;
    v0->ang_A0.x = 0.0;
    v0->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
    v0->ang_A0.z = 0.0;
    LIMIT_ANGLE(v0->ang_A0.y);
    PSMTXMultVec(v0->pEmCatch_3C0->cEm::mat_C, &src, &v0->pos_94);
    pFile_380 = v0->pFile_380;
    v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xD3]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++v0->r_no_2_FE;
  }
  if ( v0->Motion_1D8.Seq_frame_B8 > 17.700001 && v0->Motion_1D8.Seq_frame_B8 < 18.299999 )
  {
    v3 = SndCall(8u, 4u, &v0->childParts_F4->cEm::cModel::world_70, v0->id_100, 0, v0);
    id_100 = v0->id_100;
    v0->m_StopSe_60C = v3;
    v0->m_StopSe_60C = SndCall(5u, 5u, &v0->childParts_F4->cEm::cModel::world_70, id_100, 0, v0);
    if ( pG->subCostume_4FCB == 2 )
    {
      SndCall(5u, 0xBu, &v0->childParts_F4->cEm::cModel::world_70, v0->id_100, 0, v0);
      SndCall(8u, 0x45u, &v0->childParts_F4->cEm::cModel::world_70, v0->id_100, 0, v0);
    }
  }
  if ( MotionMove(v0, 0) )
  {
    v0->be_flag_4 |= 0x10u;
    EndSubDamage();
  }
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// plem2bDmFall
// FO: 0x000AADE0 | RVA: 0x000AB9E0 | VA: 0x004AB9E0 | address: VERIFIED
// 1.1.0 FO: 0x000AAEA0 | RVA: 0x000ABAA0 | VA: 0x004ABAA0 | code: same
// address taken by: em2bPlFallCK
//======================================================================
void __cdecl plem2bDmFall(cEm2b *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  GLOBAL_WK *v4; // eax
  void *pFile2_384; // eax
  cPlayer *v6; // eax
  float v7; // [esp+18h] [ebp+8h]
  float v8; // [esp+18h] [ebp+8h]
  float Floor; // [esp+18h] [ebp+8h]

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xEA]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A &= ~0x200u;
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      if ( pG->playerHpCur_4FB4 <= 0 )
        PlSetDamageSe(0xD);
      else
        PlSetDamageSe(0);
      *(float *)&a1->Be_flg_408 = 62.0;
      v4 = pG;
      *(float *)&a1->Be_flg_408 = 1.0 - pG->deltaTime_70 + 62.0;
      a1->Timer_40C = 40.0;
      a1->Timer_40C = 1.0 - v4->deltaTime_70 + 40.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      v7 = Muku2(a1->ang_A0.y, -2.1800001, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v7;
      a1->ang_A0.y = LIMIT_ANGLE(v7);
      if ( a1->Timer_40C > 0.0 )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      }
      if ( *(float *)&a1->Be_flg_408 <= 0.0 )
      {
        v8 = a1->pos_old_110.y - a1->pos_94.y + 2000.0;
        Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, v8, 100000.0, 0);
        if ( Floor <= (double)a1->pos_94.y )
        {
          MotionMove(a1, 0);
          a1->pFile_380 = a1->pFile2_384;
        }
        else
        {
          a1->pos_94.y = Floor;
          if ( a1->Motion_1D8.Seq_frame_B8 > 63.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 64.300003 )
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE9)),
            0,
            3u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          pFile2_384 = a1->pFile2_384;
          ++a1->r_no_2_FE;
          a1->pFile_380 = pFile2_384;
        }
      }
      else
      {
        *(float *)&a1->Be_flg_408 = *(float *)&a1->Be_flg_408 - pG->deltaTime_70;
        MotionMove(a1, 0);
        a1->pFile_380 = a1->pFile2_384;
      }
      return;
    case 2:
      LifeDownSet(pPL, 0x1F4, 0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE9)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        a1->atari_2B4.m_flag_1A |= 0x200u;
        a1->atari_2B4.m_flag_1A |= 0x100u;
        v6 = pPL;
        pPL->r_no_0_FC = 1;
        *(_WORD *)&v6->r_no_1_FD = 0xA00;
        v6->r_no_3_FF = 0;
      }
      break;
    default:
      break;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em2b_R0_Damage
// FO: 0x000AB210 | RVA: 0x000ABE10 | VA: 0x004ABE10 | address: VERIFIED
// 1.1.0 FO: 0x000AB2D0 | RVA: 0x000ABED0 | VA: 0x004ABED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R0_Damage(cEm2b *a1)
{
  a1->Be_flg_408 |= 8u;
  em2b_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2bSetActAtkParasite
// FO: 0x000AB240 | RVA: 0x000ABE40 | VA: 0x004ABE40 | address: VERIFIED
// 1.1.0 FO: 0x000AB300 | RVA: 0x000ABF00 | VA: 0x004ABF00 | code: same
// address taken by: em2b_R1_Dm_Face
//======================================================================
void __cdecl em2bSetActAtkParasite(cEm2b *a1)
{
  *(_DWORD *)&a1->r_no_0_FC = 0x202;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
}

//======================================================================
// em2bParasiteAtkCamMove
// FO: 0x000AB290 | RVA: 0x000ABE90 | VA: 0x004ABE90 | address: VERIFIED
// 1.1.0 FO: 0x000AB350 | RVA: 0x000ABF50 | VA: 0x004ABF50 | code: same
// called by: plem2b_AtkParasite
//======================================================================
void __thiscall em2bParasiteAtkCamMove(cEm2b *this)
{
  cEm2b *v1; // esi
  cParts *PartsPtr; // edi
  float z; // edx
  float y; // ecx
  double v5; // st7
  float x; // eax
  double v7; // st7
  float v8; // edx
  float v9; // ecx
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st5
  double v14; // st6
  float v15; // [esp+Ch] [ebp-20h]
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  v1 = this;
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
  v5 = PartsPtr->world_70.y - pPL->pos_94.y;
  v1->Cam_920.CamPoint_A4.Campos_0.x = src.x;
  x = dst.x;
  v7 = v5 + dst.y;
  v1->Cam_920.CamPoint_A4.Campos_0.y = y;
  v1->Cam_920.CamPoint_A4.Campos_0.z = z;
  v8 = dst.z;
  dst.y = v7;
  v9 = dst.y;
  v1->Cam_920.CamPoint_A4.Target_C.x = x;
  v1->Cam_920.Up_C4.x = 0.0;
  v1->Cam_920.CamPoint_A4.Target_C.y = v9;
  v1->Cam_920.CamPoint_A4.Target_C.z = v8;
  v1->Cam_920.Up_C4.y = 1.0;
  v1->Cam_920.Up_C4.z = 0.0;
  v10 = v1->Cam_920.CamPoint_A4.Campos_0.x - v1->Cam_920.CamPoint_A4.Target_C.x;
  v11 = v10 * v10;
  v12 = v1->Cam_920.CamPoint_A4.Campos_0.y - v1->Cam_920.CamPoint_A4.Target_C.y;
  v13 = v11;
  v14 = v1->Cam_920.CamPoint_A4.Campos_0.z - v1->Cam_920.CamPoint_A4.Target_C.z;
  v15 = v12 * v12 + v13 + v14 * v14;
  v1->Cam_920.cam_field_F4 = SQRTF(v15);
  v1 = (cEm2b *)((char *)v1 + 0x920);
  CameraSetOrientationUp((CAMERA *)v1);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)v1;
}

//======================================================================
// em2b_R0_Die
// FO: 0x000AB450 | RVA: 0x000AC050 | VA: 0x004AC050 | address: VERIFIED
// 1.1.0 FO: 0x000AB510 | RVA: 0x000AC110 | VA: 0x004AC110 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R0_Die(cEm2b *a1)
{
  a1->Be_flg_408 |= 8u;
  em2b_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2b_R1_Die_Lost
// FO: 0x000AB480 | RVA: 0x000AC080 | VA: 0x004AC080 | address: VERIFIED
// 1.1.0 FO: 0x000AB540 | RVA: 0x000AC140 | VA: 0x004AC140 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Die_Lost(cEm2b *a1)
{
  GLOBAL_WK *v2; // eax
  cObjChain *pChain_shortRope_8CC; // eax
  cObjChain *pChain2_8D0; // eax
  UNIT_BE_FLAG be_flag_4; // eax
  cObjChain *v6; // eax
  cObjChain *v7; // eax
  cObjChain *pChain3_8D4; // eax
  float v9; // [esp+Ch] [ebp+8h]
  float v10; // [esp+Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->Timer_40C = 30.0;
    v2 = pG;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->Timer2_410 = 150.0;
    a1->Timer2_410 = 1.0 - v2->deltaTime_70 + 150.0;
    SndCall(8u, 0x34u, &a1->pos_94, a1->id_100, 0, a1);
    a1->Compress_y_A50 = 1.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C <= 0.0 )
  {
    v9 = a1->Compress_y_A50 - 0.003000000026077032;
    a1->Compress_y_A50 = v9;
    if ( v9 < 0.1000000014901161 )
      a1->Compress_y_A50 = 0.1;
    a1->pos_94.y = a1->pos_94.y - 6.0;
  }
  else
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  }
  TransMatrix(a1->mat_C, &a1->pos_94);
  if ( a1->Timer2_410 <= 0.0 )
  {
    v10 = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    a1->invisible_factor_154 = v10;
    pChain_shortRope_8CC = a1->pChain_shortRope_8CC;
    if ( pChain_shortRope_8CC )
      pChain_shortRope_8CC->invisible_factor_154 = v10;
    pChain2_8D0 = a1->pChain2_8D0;
    if ( pChain2_8D0 )
      pChain2_8D0->invisible_factor_154 = a1->invisible_factor_154;
    if ( a1->pChain2_8D0 )
      a1->pChain3_8D4->invisible_factor_154 = a1->invisible_factor_154;
    if ( a1->invisible_factor_154 <= 0.0 )
    {
      be_flag_4 = a1->be_flag_4;
      a1->invisible_factor_154 = 0.0;
      a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
      v6 = a1->pChain_shortRope_8CC;
      if ( v6 )
        v6->be_flag_4 &= ~2u;
      v7 = a1->pChain2_8D0;
      if ( v7 )
        v7->be_flag_4 &= ~2u;
      pChain3_8D4 = a1->pChain3_8D4;
      if ( pChain3_8D4 )
        pChain3_8D4->be_flag_4 &= ~2u;
      ++a1->r_no_2_FE;
    }
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em2b_R1_Die_Event
// FO: 0x000AB700 | RVA: 0x000AC300 | VA: 0x004AC300 | address: VERIFIED
// 1.1.0 FO: 0x000AB7C0 | RVA: 0x000AC3C0 | VA: 0x004AC3C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Die_Event(cEm2b *a1)
{
  cEmTree *pTree_908; // ecx
  cEmTree *pTreeBrk_90C; // ecx
  Vec pOffset; // [esp+14h] [ebp-10h] BYREF

  if ( !a1->r_no_2_FE )
  {
    a1->pos_94.x = 114638.0;
    a1->pos_94.y = 2100.0;
    a1->pos_94.z = 5681.25;
    a1->ang_A0.y = GetXZAngle(&a1->pos_94, &pPL->pos_94);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->atari_2B4.m_flag_1A |= 0x200u;
    cAtariInfo::setPriority(&a1->atari_2B4, PRI_LV1);
    pOffset.x = 0.0;
    pOffset.y = 0.0;
    pOffset.z = 0.0;
    SetObaModel(a1, 3u, &pOffset, 1200.0, 1000.0, 0);
    SetObaModel(a1, 7u, &pOffset, 1200.0, 1000.0, 0);
    SetObaModel(a1, 0xDu, &pOffset, 1200.0, 1000.0, 0);
    cAtariInfo::set(&a1->atari_2B4, 1700.0, 1800.0001, 0xA);
    pTree_908 = a1->pTree_908;
    if ( pTree_908 )
    {
      cEmTree::setLost(pTree_908);
      a1->pTree_908->be_flag_4 &= ~2u;
      a1->pTree_908 = 0;
    }
    pTreeBrk_90C = a1->pTreeBrk_90C;
    if ( pTreeBrk_90C )
    {
      cEmTree::setLost(pTreeBrk_90C);
      a1->pTreeBrk_90C->be_flag_4 &= ~2u;
      a1->pTreeBrk_90C = 0;
    }
    if ( pObj )
    {
      cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
      pObj = 0;
    }
    ++a1->r_no_2_FE;
    goto LABEL_11;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_11:
    MotionMove(a1, 0);
}

//======================================================================
// em2bRouteCk
// FO: 0x000AB990 | RVA: 0x000AC590 | VA: 0x004AC590 | address: VERIFIED
// 1.1.0 FO: 0x000ABA50 | RVA: 0x000AC650 | VA: 0x004AC650 | code: same
// called by: cEm2b::move
//======================================================================
void __usercall em2bRouteCk(cEm2b *a1@<esi>)
{
  Vec *p_Pl_pos_64C; // ebx
  double v2; // st7
  cPlayer *v3; // eax
  float x; // ecx
  float y; // edx
  float v6; // edi
  float z; // eax
  double v8; // st6
  float v9; // eax
  float v10; // ecx
  float v11; // edx
  Vec *p_Go_pos_664; // edi
  cEmTree *pTreeTarget_910; // eax
  double v14; // st7
  cEmTree *v15; // eax
  double v16; // st7
  double v17; // st6
  EMINFO_WK *pRockPos_91C; // eax
  double v19; // st7
  EMINFO_WK *v20; // eax
  cEmTree *v21; // ecx
  double v22; // st7
  double v23; // st6
  cEm21 *v24; // eax
  double v25; // st7
  cEm21 *pDog_674; // eax
  double v27; // st7
  double v28; // st6
  double v29; // st7
  double v30; // st5
  float pPos; // [esp+10h] [ebp-3Ch]
  float v32; // [esp+14h] [ebp-38h]
  float v33; // [esp+14h] [ebp-38h]
  float v34; // [esp+14h] [ebp-38h]
  float v35; // [esp+14h] [ebp-38h]
  float v36; // [esp+14h] [ebp-38h]
  float v37; // [esp+14h] [ebp-38h]
  float v38; // [esp+14h] [ebp-38h]
  float v39; // [esp+14h] [ebp-38h]
  float v40; // [esp+14h] [ebp-38h]
  float v41; // [esp+14h] [ebp-38h]
  float v42; // [esp+14h] [ebp-38h]
  float v43; // [esp+14h] [ebp-38h]
  Vec a; // [esp+18h] [ebp-34h] BYREF
  Vec ab; // [esp+24h] [ebp-28h] BYREF
  Vec b; // [esp+30h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+3Ch] [ebp-10h] BYREF

  if ( a1->hp_324 <= 0 )
    return;
  if ( HIBYTE(pG->curRoomId_4FAC) != 1 || LOBYTE(pG->curRoomId_4FAC) != 0x19 )
  {
    if ( (a1->flag_3D0 & 0x80000000) != 0 && (v32 = SQRTF(a1->l_pl_378), v2 = v32, v32 >= 8000.0) )
    {
      if ( v2 > 25000.0 )
        v2 = (float)25000.0;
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
      v3 = pPL;
      pos0.x = ab.x;
      pos0.y = ab.y;
    }
    else
    {
      v3 = pPL;
      x = pPL->pos_94.x;
      pos0.x = x;
      y = pPL->pos_94.y;
      pos0.y = y;
      v6 = pPL->pos_94.z;
    }
    pos0.z = v6;
    if ( a1->pos_94.y + 2000.0 >= v3->pos_94.y || a1->l_pl_378 >= 36000000.0 )
    {
      p_Pl_pos_64C = &a1->Pl_pos_64C;
      if ( !RouteCkToPos(a1, &pos0, &a1->Pl_pos_64C, 0, 0) )
        goto LABEL_23;
    }
    else
    {
      p_Pl_pos_64C = &a1->Pl_pos_64C;
      a1->Pl_pos_64C.x = x;
      a1->Pl_pos_64C.y = y;
      a1->Pl_pos_64C.z = v6;
    }
    a1->Be_flg_408 |= 1u;
    goto LABEL_23;
  }
  p_Pl_pos_64C = &a1->Pl_pos_64C;
  a1->Pl_pos_64C = pPL->pos_94;
LABEL_23:
  v34 = Muku(&a1->pos_94, p_Pl_pos_64C, a1->ang_A0.y, 3.1415927);
  a1->Pl_dir_630 = v34;
  v8 = v34;
  if ( v34 < 0.0 )
    v8 = -v8;
  v35 = v8;
  a1->Pl_rot_634 = v35;
  if ( !a1->r_no_0_FC )
  {
    a1->Pl_dir_630 = 0.0;
    a1->Pl_rot_634 = 0.0;
    a1->l_pl_378 = 100000000.0;
  }
  v9 = p_Pl_pos_64C->x;
  v10 = p_Pl_pos_64C->y;
  a1->Go_dir_640 = a1->Pl_dir_630;
  v11 = p_Pl_pos_64C->z;
  p_Go_pos_664 = &a1->Go_pos_664;
  a1->Go_rot_644 = a1->Pl_rot_634;
  a1->Go_pos_664.x = v9;
  a1->Go_pos_664.y = v10;
  a1->Go_pos_664.z = v11;
  a1->L_go_648 = a1->l_pl_378;
  a1->pEm_670 = pPL;
  pTreeTarget_910 = a1->pTreeTarget_910;
  if ( pTreeTarget_910 )
  {
    RouteCkToPos(a1, &pTreeTarget_910->pos_94, &a1->Go_pos_664, 0, 0);
    v36 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927);
    a1->Go_dir_640 = v36;
    v14 = v36;
    if ( v36 < 0.0 )
      v14 = -v14;
    v15 = a1->pTreeTarget_910;
    v37 = v14;
    a1->Go_rot_644 = v37;
    v16 = a1->pos_94.z - v15->pos_94.z;
    v17 = a1->pos_94.x - v15->pos_94.x;
    a1->pEm_670 = v15;
    a1->L_go_648 = v16 * v16 + v17 * v17;
  }
  else
  {
    pRockPos_91C = a1->pRockPos_91C;
    if ( pRockPos_91C )
    {
      p_Go_pos_664->x = pRockPos_91C->Pos_4.x;
      a1->Go_pos_664.y = pRockPos_91C->Pos_4.y;
      a1->Go_pos_664.z = pRockPos_91C->Pos_4.z;
      v38 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927);
      a1->Go_dir_640 = v38;
      v19 = v38;
      if ( v38 < 0.0 )
        v19 = -v19;
      v20 = a1->pRockPos_91C;
      v39 = v19;
      v21 = a1->pTreeTarget_910;
      a1->Go_rot_644 = v39;
      v22 = a1->pos_94.z - v20->Pos_4.z;
      v23 = a1->pos_94.x - v20->Pos_4.x;
      a1->pEm_670 = v21;
      a1->L_go_648 = v22 * v22 + v23 * v23;
    }
    else if ( SLOBYTE(a1->Be_flg_408) < 0 && (v24 = a1->pDog_674) != 0 )
    {
      p_Go_pos_664->x = v24->pos_94.x;
      a1->Go_pos_664.y = v24->pos_94.y;
      a1->Go_pos_664.z = v24->pos_94.z;
      v40 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927);
      a1->Go_dir_640 = v40;
      v25 = fabsf(v40);
      pDog_674 = a1->pDog_674;
      a1->Go_rot_644 = v25;
      v27 = a1->pos_94.z - pDog_674->pos_94.z;
      v28 = a1->pos_94.x - pDog_674->pos_94.x;
      a1->pEm_670 = pDog_674;
      a1->L_go_648 = v27 * v27 + v28 * v28;
    }
    else if ( pSUB )
    {
      if ( a1->No_go_sub_timer_A34 <= 0.0 && pG->subHpCur_4FB8 > 0 )
      {
        v29 = a1->pos_94.z - pSUB->pos_94.z;
        v41 = v29 * v29 + (a1->pos_94.x - pSUB->pos_94.x) * (a1->pos_94.x - pSUB->pos_94.x);
        v42 = sqrt(v41);
        v43 = v42 + 3000.0;
        if ( a1->l_pl_378 > v43 * v43 )
        {
          RouteCkToPos(a1, &pSUB->pos_94, &a1->Go_pos_664, 0, 0);
          pPos = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927);
          a1->Go_dir_640 = pPos;
          a1->Go_rot_644 = fabsf(pPos);
          v30 = a1->pos_94.z - pSUB->pos_94.z;
          a1->L_go_648 = v30 * v30 + (a1->pos_94.x - pSUB->pos_94.x) * (a1->pos_94.x - pSUB->pos_94.x);
          a1->pEm_670 = pSUB;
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
//======================================================================
cParts *__usercall em2bNeckMove@<eax>(cEm2b *a1@<esi>)
{
  uint32_t Be_flg_408; // eax
  cEm21 *pDog_674; // ecx
  cParts *PartsPtr; // eax
  cModel *v4; // ecx
  cParts *v5; // edi
  double v6; // st7
  cParts *result; // eax
  float v8; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  Be_flg_408 = a1->Be_flg_408;
  if ( (Be_flg_408 & 0x80u) != 0 && (pDog_674 = a1->pDog_674) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pDog_674, 0);
  }
  else
  {
    if ( (Be_flg_408 & 4) == 0 || (v4 = pSUB) == 0 )
      v4 = pPL;
    PartsPtr = cModel::getPartsPtr(v4, 4);
  }
  v5 = PartsPtr;
  cModel::getPartsPtr(a1, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(v5->mat_C, &src, &src);
  if ( (a1->Be_flg_408 & 0x10) != 0 )
  {
    v8 = Muku(&a1->pos_94, &v5->world_70, a1->ang_A0.y, 1.0471976);
    v6 = v8 * 0.1000000014901161 + a1->Neck_dir_y_7A8 * 0.8999999761581421;
  }
  else
  {
    v6 = a1->Neck_dir_y_7A8 * 0.8999999761581421;
  }
  a1->Neck_dir_y_7A8 = v6;
  result = cModel::getPartsPtr(a1, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = a1->Neck_dir_y_7A8;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em2bBlendMotSet
// FO: 0x000AC2F0 | RVA: 0x000ACEF0 | VA: 0x004ACEF0 | address: VERIFIED
// 1.1.0 FO: 0x000AC3B0 | RVA: 0x000ACFB0 | VA: 0x004ACFB0 | code: same
// called by: em2b_R1_Stamp, em2b_R1_Walk
//======================================================================
void __usercall em2bBlendMotSet(
        unsigned __int16 *a1@<edx>,
        cEm2b *a2@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb attr)
{
  double Blend_6B0; // st7
  float v11; // [esp+14h] [ebp-8h]

  Blend_6B0 = a2->Blend_6B0;
  if ( Blend_6B0 < 0.0 )
    Blend_6B0 = -Blend_6B0;
  MotionSetCore(a2, &a2->Motion_1D8, pMot, a1, (int)a2->Hokan_6B4, attr, a2->Frame_6B8, 0);
  if ( a2->Blend_6B0 >= 0.0 )
  {
    a4 = a5;
    pSeq = a7;
  }
  MotionSetCore(a2, &a2->Sub_mot_6BC, a4, pSeq, (int)a2->Hokan_6B4, attr, a2->Frame_6B8, 0);
  a2->pMotionB_2A8 = &a2->Sub_mot_6BC;
  v11 = Blend_6B0;
  a2->Sub_mot_6BC.Brate_C8 = v11 * 0.00390625;
  if ( a2->Hokan_6B4 > 0.0 )
    a2->Hokan_6B4 = a2->Hokan_6B4 - pG->deltaTime_70;
  a2->Frame_6B8 = pG->deltaTime_70 + a2->Frame_6B8;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->Frame_6B8 )
    a2->Frame_6B8 = 0.0;
}

//======================================================================
// em2bClothSet
// FO: 0x000AC490 | RVA: 0x000AD090 | VA: 0x004AD090 | address: VERIFIED
// 1.1.0 FO: 0x000AC550 | RVA: 0x000AD150 | VA: 0x004AD150 | code: same
// called by: em2b_R0_Init
//======================================================================
void __usercall em2bClothSet(cEm2b *result@<eax>)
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
//======================================================================
void __usercall em2bClothMove(cEm2b *a1@<eax>)
{
  if ( a1->type_101 == 1 )
    PenClothMove3(a1, &a1->Cloth_7AC, 0, 1);
}

//======================================================================
// subem2b_dm_Stamp
// FO: 0x000AC600 | RVA: 0x000AD200 | VA: 0x004AD200 | address: VERIFIED
// 1.1.0 FO: 0x000AC6C0 | RVA: 0x000AD2C0 | VA: 0x004AD2C0 | code: same
// address taken by: em2bPressSubCk
//======================================================================
void __cdecl subem2b_dm_Stamp()
{
  cSubChar *v0; // esi

  v0 = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  if ( v0->r_no_2_FE )
  {
    if ( v0->r_no_2_FE != 1 )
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
      (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0xD5)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++v0->r_no_2_FE;
  }
  MotionMove(v0, 0);
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// noxref_AD380
// FO: 0x000AC6C0 | RVA: 0x000AD2C0 | VA: 0x004AD2C0 | address: VERIFIED
// 1.1.0 FO: 0x000AC780 | RVA: 0x000AD380 | VA: 0x004AD380 | code: same
// called by: nobody found
//======================================================================
void __cdecl noxref_AD380(cModel *pEm)
{
  int r_no_2_FE; // ecx
  float v2; // eax

  r_no_2_FE = pEm->r_no_2_FE;
  v2 = *(float *)(LODWORD(pEm[1].pos_94.z) + 0x380);
  pEm[1].l_mat_3C[2][0] = v2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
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
      (uint16_t *)(LODWORD(v2) + *(_DWORD *)(LODWORD(v2) + 0x300)),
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
void __cdecl plem2b_dm_BlowKick(cEm2b *id)
{
  int r_no_2_FE; // eax
  BOOL v2; // eax
  cPlayer *v3; // eax

  r_no_2_FE = id->r_no_2_FE;
  id->pFile_380 = id->pEmCatch_3C0->pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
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
    v2 = ChkWaterEffectEnable(&id->pos_94);
    EstSet_0(id, 0xFFFFFFFF, 0, 0, 3u, v2 + 5, ESP_CORE_FLAG_NONE, 0, id, 0);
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
      v3 = pPL;
      pPL->r_no_0_FC = 1;
      *(_WORD *)&v3->r_no_1_FD = 0xA00;
      v3->r_no_3_FF = 0;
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
//======================================================================
void __thiscall em2bEscapeCamMove(cEm2b *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  CAMERA *p_Cam_920; // esi
  float v9; // [esp+10h] [ebp-38h]
  float scale; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  v1 = pG;
  this->Cam_920.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &this->Cam_920.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->Cam_920.CamPoint_A4.Campos_0, 1.0);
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
    PSVECAdd(&this->Cam_920.CamPoint_A4.Target_C, &b, &this->Cam_920.CamPoint_A4.Campos_0);
  }
  this->Cam_920.Up_C4.x = 0.0;
  this->Cam_920.Up_C4.y = 1.0;
  this->Cam_920.Up_C4.z = 0.0;
  v3 = this->Cam_920.CamPoint_A4.Campos_0.x - this->Cam_920.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->Cam_920.CamPoint_A4.Campos_0.y - this->Cam_920.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->Cam_920.CamPoint_A4.Campos_0.z - this->Cam_920.CamPoint_A4.Target_C.z;
  v11 = v5 * v5 + v6 + v7 * v7;
  this->Cam_920.cam_field_F4 = SQRTF(v11);
  p_Cam_920 = &this->Cam_920;
  CameraSetOrientationUp(p_Cam_920);
  CamCtrl.m_pExtraCamera_250 = p_Cam_920;
}

//======================================================================
// em2bFtChgCk
// FO: 0x000ACC20 | RVA: 0x000AD820 | VA: 0x004AD820 | address: VERIFIED
// 1.1.0 FO: 0x000ACCE0 | RVA: 0x000AD8E0 | VA: 0x004AD8E0 | code: same
// called by: nobody found
//======================================================================
void __usercall em2bFtChgCk(cEm2b *pEm@<eax>)
{
  char data_high; // cl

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
//======================================================================
void __usercall em2bQuakeSet(Vec *a1@<eax>)
{
  double v1; // st4
  double v2; // st6
  double v3; // st4
  double v4; // st5
  double v5; // st6
  double v6; // st7
  float v7; // [esp+8h] [ebp-4h]
  float Scale; // [esp+8h] [ebp-4h]

  v1 = a1->x - pG->Camera_74.CamPoint_A4.Campos_0.x;
  v2 = v1 * v1;
  v3 = a1->y - pG->Camera_74.CamPoint_A4.Campos_0.y;
  v4 = v2;
  v5 = a1->z - pG->Camera_74.CamPoint_A4.Campos_0.z;
  v7 = v3 * v3 + v4 + v5 * v5;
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
//======================================================================
void __usercall em2bShortRopeSet(cEm2b *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  cObjChain *v2; // eax
  cObjChain *pChain_shortRope_8CC; // ecx
  Vec pPos2; // [esp+0h] [ebp-28h] BYREF
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v2 = SetChain(
         (cModelData *)((char *)pFile_380 + pFile_380[0x11]),
         (uint32_t)pFile_380 + pFile_380[0x12],
         &pos,
         &ang);
  a1->Cloth3_shortRope_86C.Gravity_3C = 20.0;
  a1->Cloth3_shortRope_86C.Rate_40 = 0.80000001;
  a1->Cloth3_shortRope_86C.Num_0 = 5;
  a1->Cloth3_shortRope_86C.WindSin_48 = 0.0;
  a1->Cloth3_shortRope_86C.Move_rate_50 = 0.0;
  a1->pChain_shortRope_8CC = v2;
  a1->Cloth3_shortRope_86C.Stretchy_4C = 0.1;
  a1->Cloth3_shortRope_86C.pCloth_4 = em2bShortRopeP2;
  a1->Cloth3_shortRope_86C.pLeft_8 = 0;
  a1->Cloth3_shortRope_86C.pRight_C = 0;
  a1->Cloth3_shortRope_86C.pUpLeft_10 = 0;
  a1->Cloth3_shortRope_86C.pUpRight_14 = 0;
  a1->Cloth3_shortRope_86C.pParent_18 = em2bShortRopeUp2;
  a1->Cloth3_shortRope_86C.pChild_1C = em2bShortRopeDp2;
  a1->Cloth3_shortRope_86C.pMax_28 = 0;
  a1->Cloth3_shortRope_86C.pWindSin_2C = 0;
  a1->Cloth3_shortRope_86C.pWindRate_30 = 0;
  a1->Cloth3_shortRope_86C.pAtset_34 = em2bShortRopeAt2;
  a1->Cloth3_shortRope_86C.pGravity_20 = 0;
  a1->Cloth3_shortRope_86C.pRate_24 = 0;
  a1->Cloth3_shortRope_86C.At_num_38 = 5;
  a1->Cloth3_shortRope_86C.pEm_at_58 = a1;
  a1->Cloth3_shortRope_86C.Bundle_num_44 = 0x64;
  a1->Cloth3_shortRope_86C.Flag_5C = 0;
  a1->Cloth3_shortRope_86C.pPtbl_54 = 0;
  cObjChain::setChain(v2, &a1->Cloth3_shortRope_86C);
  pos.x = -290.0;
  pos.y = -162.95;
  pChain_shortRope_8CC = a1->pChain_shortRope_8CC;
  pos.z = 655.0;
  pPos2.x = -290.0;
  pPos2.y = -412.32001;
  pPos2.z = 39.150002;
  cObjChain::setParent2(pChain_shortRope_8CC, a1, 3u, &pos, 4u, &pPos2, 0);
}

//======================================================================
// em2bChainSet
// FO: 0x000ACF20 | RVA: 0x000ADB20 | VA: 0x004ADB20 | address: VERIFIED
// 1.1.0 FO: 0x000ACFE0 | RVA: 0x000ADBE0 | VA: 0x004ADBE0 | code: same
// called by: em2b_R0_Init
//======================================================================
void __usercall em2bChainSet(cEm2b *a1@<esi>)
{
  cObjChain *v1; // eax
  _DWORD *pFile_380; // ecx
  cObjChain *v3; // eax
  _DWORD *v4; // eax
  cObjChain *v5; // eax
  Vec ang; // [esp+8h] [ebp-1Ch] BYREF
  Vec pos; // [esp+14h] [ebp-10h] BYREF

  a1->Cloth2_chain_80C.Gravity_3C = 30.0;
  a1->Cloth2_chain_80C.Rate_40 = 0.80000001;
  a1->Cloth2_chain_80C.WindSin_48 = 0.0;
  a1->Cloth2_chain_80C.Num_0 = 8;
  a1->Cloth2_chain_80C.Move_rate_50 = 0.0;
  a1->Cloth2_chain_80C.pCloth_4 = em2bChainP;
  a1->Cloth2_chain_80C.pLeft_8 = 0;
  a1->Cloth2_chain_80C.Stretchy_4C = 1.0;
  a1->Cloth2_chain_80C.pRight_C = 0;
  a1->Cloth2_chain_80C.pUpLeft_10 = 0;
  a1->Cloth2_chain_80C.pUpRight_14 = 0;
  a1->Cloth2_chain_80C.pParent_18 = em2bChainUp;
  pos.x = 0.0;
  a1->Cloth2_chain_80C.pChild_1C = em2bChainDp;
  pos.y = 0.0;
  a1->Cloth2_chain_80C.pMax_28 = 0;
  pos.z = 0.0;
  a1->Cloth2_chain_80C.pWindSin_2C = 0;
  ang.x = 0.0;
  a1->Cloth2_chain_80C.pWindRate_30 = 0;
  a1->Cloth2_chain_80C.pAtset_34 = em2bChainAt;
  ang.y = 0.0;
  a1->Cloth2_chain_80C.pGravity_20 = 0;
  ang.z = 0.0;
  a1->Cloth2_chain_80C.pRate_24 = 0;
  a1->Cloth2_chain_80C.At_num_38 = 5;
  a1->Cloth2_chain_80C.pEm_at_58 = a1;
  a1->Cloth2_chain_80C.Bundle_num_44 = 0;
  a1->Cloth2_chain_80C.Flag_5C = 0;
  a1->Cloth2_chain_80C.pPtbl_54 = 0;
  v1 = SetChain(
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14),
         &pos,
         &ang);
  a1->pChain_shortRope_8CC = v1;
  cObjChain::setChain(v1, &a1->Cloth2_chain_80C);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  cObjChain::setParent(a1->pChain_shortRope_8CC, a1, 0x3Bu, &pos, 0);
  a1->Cloth3_shortRope_86C.Num_0 = 8;
  a1->Cloth3_shortRope_86C.pCloth_4 = em2bChainP;
  a1->Cloth3_shortRope_86C.pLeft_8 = 0;
  a1->Cloth3_shortRope_86C.pRight_C = 0;
  a1->Cloth3_shortRope_86C.pUpLeft_10 = 0;
  a1->Cloth3_shortRope_86C.pUpRight_14 = 0;
  a1->Cloth3_shortRope_86C.pParent_18 = em2bChainUp;
  a1->Cloth3_shortRope_86C.pChild_1C = em2bChainDp;
  a1->Cloth3_shortRope_86C.pMax_28 = 0;
  a1->Cloth3_shortRope_86C.pWindSin_2C = 0;
  a1->Cloth3_shortRope_86C.pWindRate_30 = 0;
  a1->Cloth3_shortRope_86C.pAtset_34 = 0;
  a1->Cloth3_shortRope_86C.pGravity_20 = 0;
  a1->Cloth3_shortRope_86C.Gravity_3C = 30.0;
  a1->Cloth3_shortRope_86C.pRate_24 = 0;
  a1->Cloth3_shortRope_86C.Rate_40 = 0.80000001;
  a1->Cloth3_shortRope_86C.At_num_38 = 0;
  a1->Cloth3_shortRope_86C.pEm_at_58 = a1;
  a1->Cloth3_shortRope_86C.WindSin_48 = 0.0;
  a1->Cloth3_shortRope_86C.Bundle_num_44 = 0;
  a1->Cloth3_shortRope_86C.Move_rate_50 = 0.0;
  a1->Cloth3_shortRope_86C.Flag_5C = 0;
  a1->Cloth3_shortRope_86C.pPtbl_54 = 0;
  a1->Cloth3_shortRope_86C.Stretchy_4C = 1.0;
  pFile_380 = a1->pFile_380;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v3 = SetChain(
         (cModelData *)((char *)pFile_380 + pFile_380[0x13]),
         (uint32_t)pFile_380 + pFile_380[0x14],
         &pos,
         &ang);
  a1->pChain2_8D0 = v3;
  cObjChain::setChain(v3, &a1->Cloth3_shortRope_86C);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  cObjChain::setParent(a1->pChain2_8D0, a1, 0x40u, &pos, 0);
  a1->Cloth3_shortRope_86C.Gravity_3C = 30.0;
  a1->Cloth3_shortRope_86C.Num_0 = 8;
  a1->Cloth3_shortRope_86C.pCloth_4 = em2bChainP;
  a1->Cloth3_shortRope_86C.Rate_40 = 0.80000001;
  a1->Cloth3_shortRope_86C.pLeft_8 = 0;
  a1->Cloth3_shortRope_86C.pRight_C = 0;
  a1->Cloth3_shortRope_86C.WindSin_48 = 0.0;
  a1->Cloth3_shortRope_86C.pUpLeft_10 = 0;
  a1->Cloth3_shortRope_86C.Move_rate_50 = 0.0;
  a1->Cloth3_shortRope_86C.pUpRight_14 = 0;
  a1->Cloth3_shortRope_86C.pParent_18 = em2bChainUp;
  a1->Cloth3_shortRope_86C.Stretchy_4C = 1.0;
  a1->Cloth3_shortRope_86C.pChild_1C = em2bChainDp;
  a1->Cloth3_shortRope_86C.pMax_28 = 0;
  a1->Cloth3_shortRope_86C.pWindSin_2C = 0;
  a1->Cloth3_shortRope_86C.pWindRate_30 = 0;
  pos.x = 0.0;
  a1->Cloth3_shortRope_86C.pAtset_34 = em2bChainAt2;
  pos.y = 0.0;
  a1->Cloth3_shortRope_86C.pGravity_20 = 0;
  pos.z = 0.0;
  a1->Cloth3_shortRope_86C.pRate_24 = 0;
  a1->Cloth3_shortRope_86C.At_num_38 = 5;
  a1->Cloth3_shortRope_86C.pEm_at_58 = a1;
  a1->Cloth3_shortRope_86C.Bundle_num_44 = 0;
  a1->Cloth3_shortRope_86C.Flag_5C = 0;
  a1->Cloth3_shortRope_86C.pPtbl_54 = 0;
  v4 = a1->pFile_380;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v5 = SetChain((cModelData *)((char *)v4 + v4[0x13]), (uint32_t)v4 + v4[0x14], &pos, &ang);
  a1->pChain3_8D4 = v5;
  cObjChain::setChain(v5, &a1->Cloth3_shortRope_86C);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  cObjChain::setParent(a1->pChain3_8D4, a1, 0x41u, &pos, 0);
}

//======================================================================
// em2bPlInHouseCk
// FO: 0x000AD370 | RVA: 0x000ADF70 | VA: 0x004ADF70 | address: VERIFIED
// 1.1.0 FO: 0x000AD430 | RVA: 0x000AE030 | VA: 0x004AE030 | code: same
// called by: em2bAtkRtnCk
//======================================================================
int __cdecl em2bPlInHouseCk(cEm2b *a1)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int v3; // edx
  float *i; // ecx
  double v5; // st5
  double v6; // st4
  float v7; // [esp+0h] [ebp-4h]

  if ( HIBYTE(pG->curRoomId_4FAC) != 1
    || LOBYTE(pG->curRoomId_4FAC) != 0x19
    || !pG->pEmi_4F30
    || SLOBYTE(a1->Be_flg_408) < 0 )
  {
    return 0;
  }
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Pos_4.z; ; i += 0x10 )
  {
    if ( *((_BYTE *)i + 0xFFFFFFF4) == 3 && *((_BYTE *)i + 0xFFFFFFF6) != 3 )
    {
      v5 = pPL->pos_94.x - i[0xFFFFFFFE];
      v6 = pPL->pos_94.z - *i;
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  a1->pHouse_918 = (EMINFO_WK *)(i + 0xFFFFFFFD);
  return 1;
}

//======================================================================
// em2bGetTreeCk
// FO: 0x000AD460 | RVA: 0x000AE060 | VA: 0x004AE060 | address: VERIFIED
// 1.1.0 FO: 0x000AD520 | RVA: 0x000AE120 | VA: 0x004AE120 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
//======================================================================
int __usercall em2bGetTreeCk@<eax>(cEm2b *a1@<esi>)
{
  cEmTree *pTreeTarget_910; // eax
  int result; // eax
  double v3; // st4
  double v4; // st7
  double v5; // st4
  double v6; // st5
  double v7; // st7
  int v8; // edx
  float v9; // [esp+8h] [ebp-4h]
  float v10; // [esp+8h] [ebp-4h]
  float v11; // [esp+8h] [ebp-4h]
  float v12; // [esp+8h] [ebp-4h]

  pTreeTarget_910 = a1->pTreeTarget_910;
  if ( !pTreeTarget_910 )
    return 0;
  v3 = a1->pos_94.y - pTreeTarget_910->pos_94.y;
  v4 = v3 * v3;
  v5 = a1->pos_94.x - pTreeTarget_910->pos_94.x;
  v6 = a1->pos_94.z - pTreeTarget_910->pos_94.z;
  v9 = v6 * v6 + v5 * v5 + v4;
  if ( v9 > 12250000.0 )
    return 0;
  v10 = Muku(&a1->pos_94, &pTreeTarget_910->pos_94, a1->ang_A0.y, 3.1415927);
  v7 = v10;
  if ( v10 < 0.0 )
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
  a1->Rock_wait_A20 = v12;
  if ( v8 > 1 )
    a1->Rock_wait_A20 = v12 + 1.0 - pG->deltaTime_70;
  *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  return result;
}

//======================================================================
// em2bSearchRockCk
// FO: 0x000AD5B0 | RVA: 0x000AE1B0 | VA: 0x004AE1B0 | address: VERIFIED
// 1.1.0 FO: 0x000AD670 | RVA: 0x000AE270 | VA: 0x004AE270 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
//======================================================================
int __usercall em2bSearchRockCk@<eax>(cEm2b *a1@<esi>)
{
  GLOBAL_WK *v1; // edi
  uint32_t Be_flg_408; // eax
  EMINFO_DATA *pEmi_4F30; // eax
  signed int v5; // ebx
  int v6; // edi
  bool v7; // zf
  EMINFO_WK *v8; // edi
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  double v14; // st7
  EMINFO_WK *pRockPos_91C; // eax
  double v16; // st7
  double v17; // st6
  float a4; // [esp+4h] [ebp-14h]
  float v19; // [esp+10h] [ebp-8h]
  float v20; // [esp+10h] [ebp-8h]
  int i; // [esp+14h] [ebp-4h]

  v1 = pG;
  if ( !pG->pEmi_4F30 )
    return 0;
  if ( a1->pTree_908 )
    return 0;
  if ( a1->pTreeTarget_910 )
    return 0;
  if ( a1->pRock_914 )
    return 0;
  if ( a1->pRockPos_91C )
    return 0;
  if ( a1->pHouse_918 )
    return 0;
  if ( FixedFrame::operator bool(&a1->Rock_wait_A20) )
    return 0;
  Be_flg_408 = a1->Be_flg_408;
  if ( (Be_flg_408 & 0x80u) != 0 || (Be_flg_408 & 4) != 0 )
    return 0;
  pEmi_4F30 = v1->pEmi_4F30;
  v5 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  v6 = 0;
  for ( i = 0; ; i += 0x40 )
  {
    v7 = *(&pEmi_4F30->Data_8[0].WorkType_0 + v6) == 4;
    v8 = (EMINFO_WK *)((char *)pEmi_4F30->Data_8 + v6);
    if ( v7 )
    {
      v9 = a1->pos_94.x - v8->Pos_4.x;
      v10 = v9 * v9;
      v11 = a1->pos_94.y - v8->Pos_4.y;
      v12 = v10;
      v13 = a1->pos_94.z - v8->Pos_4.z;
      v19 = v11 * v11 + v12 + v13 * v13;
      if ( v19 <= 144000000.0 )
      {
        a4 = Muku(&a1->pos_94, &v8->Pos_4, a1->ang_A0.y, 3.1415927);
        if ( fabsf(a4) <= 0.7853981852531433 )
          break;
      }
    }
    pEmi_4F30 = pG->pEmi_4F30;
    ++v5;
    v6 = i + 0x40;
    if ( v5 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  a1->pRockPos_91C = v8;
  a1->Go_pos_664 = v8->Pos_4;
  v20 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927);
  a1->Go_dir_640 = v20;
  v14 = fabsf(v20);
  pRockPos_91C = a1->pRockPos_91C;
  a1->Go_rot_644 = v14;
  v16 = a1->pos_94.z - pRockPos_91C->Pos_4.z;
  v17 = a1->pos_94.x - pRockPos_91C->Pos_4.x;
  a1->L_go_648 = v16 * v16 + v17 * v17;
  return 1;
}

//======================================================================
// em2bGetRockCk
// FO: 0x000AD7E0 | RVA: 0x000AE3E0 | VA: 0x004AE3E0 | address: VERIFIED
// 1.1.0 FO: 0x000AD8A0 | RVA: 0x000AE4A0 | VA: 0x004AE4A0 | code: same
// called by: em2bNextRtnSet, em2b_R1_Walk
//======================================================================
int __usercall em2bGetRockCk@<eax>(cEm2b *a1@<esi>)
{
  EMINFO_WK *pRockPos_91C; // eax
  int result; // eax
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  double v8; // st7
  int v9; // edx
  float v10; // [esp+8h] [ebp-4h]
  float v11; // [esp+8h] [ebp-4h]
  float v12; // [esp+8h] [ebp-4h]
  float v13; // [esp+8h] [ebp-4h]

  pRockPos_91C = a1->pRockPos_91C;
  if ( !pRockPos_91C )
    return 0;
  v3 = a1->pos_94.x - pRockPos_91C->Pos_4.x;
  v4 = v3 * v3;
  v5 = a1->pos_94.y - pRockPos_91C->Pos_4.y;
  v6 = v4;
  v7 = a1->pos_94.z - pRockPos_91C->Pos_4.z;
  v10 = v5 * v5 + v6 + v7 * v7;
  if ( v10 > 20250000.0 )
    return 0;
  v11 = Muku(&a1->pos_94, &pRockPos_91C->Pos_4, a1->ang_A0.y, 3.1415927);
  v8 = v11;
  if ( v11 < 0.0 )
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
  a1->Rock_wait_A20 = v13;
  if ( v9 > 1 )
    a1->Rock_wait_A20 = v13 + 1.0 - pG->deltaTime_70;
  *(_DWORD *)&a1->r_no_0_FC = 0xF01;
  return result;
}

//======================================================================
// em2bTreeAtkScrCk
// FO: 0x000AD930 | RVA: 0x000AE530 | VA: 0x004AE530 | address: VERIFIED
// 1.1.0 FO: 0x000AD9F0 | RVA: 0x000AE5F0 | VA: 0x004AE5F0 | code: same
// called by: em2b_R1_TreeAtk
//======================================================================
BOOL __cdecl em2bTreeAtkScrCk(cEm2b *a1)
{
  cEmTree *pTree_908; // eax
  int v2; // edi
  const float *v4; // esi
  EMINFO_DATA *pEmi_4F30; // esi
  uint8_t *p_Work1_2; // ebx
  double v7; // st4
  double v8; // st6
  double v9; // st4
  double v10; // st7
  int Work0_1; // eax
  int v12; // eax
  int v13; // eax
  float XZAngle; // [esp+14h] [ebp-30h]
  float v15; // [esp+18h] [ebp-2Ch]
  signed int v16; // [esp+1Ch] [ebp-28h]
  int v17; // [esp+20h] [ebp-24h]
  float v18; // [esp+24h] [ebp-20h]
  float v19; // [esp+24h] [ebp-20h]
  float v20; // [esp+24h] [ebp-20h]
  Vec dst; // [esp+28h] [ebp-1Ch] BYREF
  Vec src; // [esp+34h] [ebp-10h] BYREF

  pTree_908 = a1->pTree_908;
  v2 = 0;
  if ( !pTree_908 )
    return 0;
  src.x = 0.0;
  v4 = pTree_908->mat_C[0];
  src.y = 0.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.y = 8000.0;
  dst.z = 0.0;
  PSMTXMultVec(pTree_908->mat_C, &src, &src);
  PSMTXMultVec((const float (*)[4])v4, &dst, &dst);
  v15 = (src.y - dst.y) * (src.y - dst.y) + (src.x - dst.x) * (src.x - dst.x) + (src.z - dst.z) * (src.z - dst.z);
  if ( v15 < 10000.0 )
    return 0;
  XZAngle = GetXZAngle(&src, &dst);
  v17 = 0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v16 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  do
  {
    if ( pEmi_4F30->Data_8[v2].WorkType_0 == 3 )
    {
      p_Work1_2 = &pEmi_4F30->Data_8[v2].Work1_2;
      if ( *p_Work1_2 != 3 )
      {
        v7 = pEmi_4F30->Data_8[v2].Pos_4.x - src.x;
        v8 = v7 * v7;
        v9 = pEmi_4F30->Data_8[v2].Pos_4.z - src.z;
        v18 = v9 * v9 + v8;
        if ( v18 <= (double)v15 )
        {
          v19 = Muku(&src, &pEmi_4F30->Data_8[v2].Pos_4, XZAngle, 3.1415927);
          v10 = v19;
          if ( v19 < 0.0 )
          {
            v20 = -v10;
            v10 = v20;
          }
          if ( v10 <= 0.3926990926265717 )
          {
            if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
            {
              Work0_1 = pEmi_4F30->Data_8[v2].Work0_1;
              if ( *p_Work1_2 )
              {
                if ( pEmi_4F30->Data_8[v2].Work0_1 )
                {
                  v13 = Work0_1 - 1;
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
              else if ( pEmi_4F30->Data_8[v2].Work0_1 )
              {
                v12 = Work0_1 - 1;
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
            *p_Work1_2 = 3;
            v17 = 1;
          }
        }
      }
    }
    pEmi_4F30 = pG->pEmi_4F30;
    ++v2;
    ++v16;
  }
  while ( v16 < (signed int)pEmi_4F30->Num_0 );
  return v17 != 0;
}

//======================================================================
// em2bR11eScrBrkCk
// FO: 0x000ADC20 | RVA: 0x000AE820 | VA: 0x004AE820 | address: VERIFIED
// 1.1.0 FO: 0x000ADCE0 | RVA: 0x000AE8E0 | VA: 0x004AE8E0 | code: same
// called by: em2b_R1_Walk
//======================================================================
void __cdecl em2bR11eScrBrkCk(cEm2b *a1)
{
  char curRoomId_4FAC_high; // al
  EMINFO_DATA *pEmi_4F30; // esi
  int v3; // ecx
  uint8_t *v4; // ebx
  double v5; // st7
  Vec *v6; // ecx
  double v7; // st6
  double v8; // st7
  float src_dir; // [esp+18h] [ebp-10h]
  signed int v10; // [esp+1Ch] [ebp-Ch]
  int v11; // [esp+20h] [ebp-8h]
  float v12; // [esp+24h] [ebp-4h]
  float dst_dir; // [esp+24h] [ebp-4h]
  float v14; // [esp+24h] [ebp-4h]
  float v15; // [esp+24h] [ebp-4h]

  if ( pG->pEmi_4F30 )
  {
    if ( (curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC), curRoomId_4FAC_high == 1)
      && LOBYTE(pG->curRoomId_4FAC) == 0x1E
      || curRoomId_4FAC_high == 5 && LOBYTE(pG->curRoomId_4FAC) == 0xA )
    {
      pEmi_4F30 = pG->pEmi_4F30;
      v10 = 0;
      if ( (int)pEmi_4F30->Num_0 > 0 )
      {
        v3 = 0;
        v11 = 0;
        do
        {
          if ( *(&pEmi_4F30->Data_8[0].WorkType_0 + v3) == 3 )
          {
            v4 = &pEmi_4F30->Data_8[0].Work1_2 + v3;
            if ( *v4 != 3 )
            {
              v5 = *(float *)((char *)&pEmi_4F30->Data_8[0].Pos_4.z + v3) - a1->pos_94.z;
              v6 = (Vec *)((char *)&pEmi_4F30->Data_8[0].Pos_4 + v3);
              v7 = v6->x - a1->pos_94.x;
              v12 = v5 * v5 + v7 * v7;
              if ( v12 <= 30250000.0 )
              {
                src_dir = GetXZAngle(&a1->pos_94, v6);
                dst_dir = GetXZAngle(&a1->pos_94, &a1->Go_pos_664);
                v14 = Muku2(src_dir, dst_dir, 3.1415927);
                v8 = v14;
                if ( v14 < 0.0 )
                {
                  v15 = -v8;
                  v8 = v15;
                }
                if ( v8 <= 0.7853981852531433 && a1->L_go_648 >= 64000000.0 && !*v4 )
                {
                  switch ( pEmi_4F30->Data_8[v11].Work0_1 )
                  {
                    case 0u:
                      if ( a1->HoseiCnt_A40 >= 3 )
                      {
                        Flags_ROOM_SetBit(2u);
                        goto LABEL_23;
                      }
                      break;
                    case 1u:
                      if ( a1->HoseiCnt_A40 >= 3 )
                      {
                        Flags_ROOM_SetBit(3u);
                        goto LABEL_23;
                      }
                      break;
                    case 2u:
                      Flags_ROOM_SetBit(0);
                      goto LABEL_23;
                    case 3u:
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
          pEmi_4F30 = pG->pEmi_4F30;
          v3 = v11 * 0x40 + 0x40;
          ++v10;
          ++v11;
        }
        while ( v10 < (signed int)pEmi_4F30->Num_0 );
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
void __cdecl em2bR11eScrBrkCk2(Vec *a1, float a2)
{
  GLOBAL_WK *v2; // ebx
  int v3; // esi
  char curRoomId_4FAC_high; // al
  EMINFO_DATA *pEmi_4F30; // ecx
  uint8_t Work1_2; // dl
  uint8_t *p_Work1_2; // edi
  double v8; // st4
  double v9; // st6
  double v10; // st4
  float v11; // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h]

  v2 = pG;
  v3 = 0;
  if ( pG->pEmi_4F30 )
  {
    if ( (curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC), curRoomId_4FAC_high == 1)
      && LOBYTE(pG->curRoomId_4FAC) == 0x1E
      || curRoomId_4FAC_high == 5 && LOBYTE(pG->curRoomId_4FAC) == 0xA )
    {
      pEmi_4F30 = pG->pEmi_4F30;
      v12 = 0;
      if ( (int)pEmi_4F30->Num_0 > 0 )
      {
        while ( 1 )
        {
          if ( pEmi_4F30->Data_8[v3].WorkType_0 != 3 )
            goto LABEL_16;
          Work1_2 = pEmi_4F30->Data_8[v3].Work1_2;
          p_Work1_2 = &pEmi_4F30->Data_8[v3].Work1_2;
          if ( Work1_2 == 3 )
            goto LABEL_16;
          v8 = pEmi_4F30->Data_8[v3].Pos_4.x - a1->x;
          v9 = v8 * v8;
          v10 = pEmi_4F30->Data_8[v3].Pos_4.z - a1->z;
          v11 = v10 * v10 + v9;
          if ( v11 > a2 * a2 || Work1_2 )
            goto LABEL_16;
          if ( pEmi_4F30->Data_8[v3].Work0_1 == 2 )
            break;
          if ( pEmi_4F30->Data_8[v3].Work0_1 == 3 )
          {
            Flags_ROOM_SetBit(1u);
LABEL_15:
            *p_Work1_2 = 3;
            v2 = pG;
          }
LABEL_16:
          pEmi_4F30 = v2->pEmi_4F30;
          ++v3;
          if ( ++v12 >= (signed int)pEmi_4F30->Num_0 )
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
void __cdecl em2bPlBlowAtkScrCk(cPlayer *a1)
{
  GLOBAL_WK *v1; // edx
  int v2; // ebx
  EMINFO_DATA *pEmi_4F30; // esi
  uint8_t Work1_2; // cl
  uint8_t *p_Work1_2; // edi
  double v6; // st6
  double v7; // st5
  int Work0_1; // eax
  int v9; // eax
  int v10; // eax
  char curRoomId_4FAC_high; // al
  float v12; // [esp+4h] [ebp-8h]
  signed int i; // [esp+8h] [ebp-4h]

  v1 = pG;
  v2 = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    for ( i = 0; i < (signed int)pEmi_4F30->Num_0; ++i )
    {
      if ( pEmi_4F30->Data_8[v2].WorkType_0 == 3 )
      {
        Work1_2 = pEmi_4F30->Data_8[v2].Work1_2;
        p_Work1_2 = &pEmi_4F30->Data_8[v2].Work1_2;
        if ( Work1_2 != 3 )
        {
          v6 = pEmi_4F30->Data_8[v2].Pos_4.x - a1->pos_94.x;
          v7 = pEmi_4F30->Data_8[v2].Pos_4.z - a1->pos_94.z;
          v12 = v7 * v7 + v6 * v6;
          if ( v12 <= 9000000.0 )
          {
            if ( HIBYTE(v1->curRoomId_4FAC) == 1 && LOBYTE(v1->curRoomId_4FAC) == 0x19 )
            {
              Work0_1 = pEmi_4F30->Data_8[v2].Work0_1;
              if ( Work1_2 )
              {
                if ( pEmi_4F30->Data_8[v2].Work0_1 )
                {
                  v10 = Work0_1 - 1;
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
              else if ( pEmi_4F30->Data_8[v2].Work0_1 )
              {
                v9 = Work0_1 - 1;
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
              *p_Work1_2 = 3;
              v1 = pG;
            }
            curRoomId_4FAC_high = HIBYTE(v1->curRoomId_4FAC);
            if ( (curRoomId_4FAC_high == 1 && LOBYTE(v1->curRoomId_4FAC) == 0x1E
               || curRoomId_4FAC_high == 5 && LOBYTE(v1->curRoomId_4FAC) == 0xA)
              && !*p_Work1_2 )
            {
              switch ( pEmi_4F30->Data_8[v2].Work0_1 )
              {
                case 0u:
                  Flags_ROOM_SetBit(2u);
                  goto LABEL_32;
                case 1u:
                  Flags_ROOM_SetBit(3u);
                  goto LABEL_32;
                case 2u:
                  Flags_ROOM_SetBit(0);
                  goto LABEL_32;
                case 3u:
                  Flags_ROOM_SetBit(1u);
LABEL_32:
                  *p_Work1_2 = 3;
                  v1 = pG;
                  break;
                default:
                  break;
              }
            }
          }
        }
      }
      pEmi_4F30 = v1->pEmi_4F30;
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
void __cdecl plem2bEscapeTree(cPlayer *a1)
{
  void *pFile2_384; // edx

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        *(uint16_t **)a1->m_MotTbl_46C,
        *((uint16_t **)a1->m_MotTbl_46C + 1),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->m_Work0_408 = 15.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      goto LABEL_3;
    case 1u:
      if ( MotionMove(a1, 0) || (a1->pEmCatch_3C0->flag_3D0 & 4) != 0 || !FixedFrame::operator bool(&a1->m_Work0_408) )
      {
LABEL_3:
        pFile2_384 = a1->pFile2_384;
        ++a1->r_no_2_FE;
        a1->pFile_380 = pFile2_384;
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        a1->pFile_380 = a1->pFile2_384;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBF)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
      GameAddPoint(LVADD_ESCAPEATTACK);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( MotionMove(a1, 0) )
        EndPlDamage();
      break;
    default:
      break;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em2bBlowCamMove
// FO: 0x000AE330 | RVA: 0x000AEF30 | VA: 0x004AEF30 | address: VERIFIED
// 1.1.0 FO: 0x000AE3F0 | RVA: 0x000AEFF0 | VA: 0x004AEFF0 | code: same
// called by: plem2bDmBlow, plem2b_CatchHand
//======================================================================
void __usercall em2bBlowCamMove(cEm2b *a1@<eax>, float a2)
{
  GLOBAL_WK *v2; // edi
  cEm2b *v3; // esi
  cParts *PartsPtr; // eax
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  float src; // [esp+10h] [ebp-4h]

  v2 = pG;
  v3 = a1;
  a1->Cam_920.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  a1->Cam_920.CamPoint_A4.Campos_0.x = v2->Camera_74.CamPoint_A4.Campos_0.x;
  a1->Cam_920.CamPoint_A4.Campos_0.y = v2->Camera_74.CamPoint_A4.Campos_0.y;
  a1->Cam_920.CamPoint_A4.Campos_0.z = v2->Camera_74.CamPoint_A4.Campos_0.z;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &v3->Cam_920.CamPoint_A4.Target_C, a2);
  v3->Cam_920.Up_C4.x = 0.0;
  v3->Cam_920.Up_C4.y = 1.0;
  v3->Cam_920.Up_C4.z = 0.0;
  v5 = v3->Cam_920.CamPoint_A4.Campos_0.x - v3->Cam_920.CamPoint_A4.Target_C.x;
  v6 = v5 * v5;
  v7 = v3->Cam_920.CamPoint_A4.Campos_0.y - v3->Cam_920.CamPoint_A4.Target_C.y;
  v8 = v6;
  v9 = v3->Cam_920.CamPoint_A4.Campos_0.z - v3->Cam_920.CamPoint_A4.Target_C.z;
  src = v7 * v7 + v8 + v9 * v9;
  v3->Cam_920.cam_field_F4 = SQRTF(src);
  v3 = (cEm2b *)((char *)v3 + 0x920);
  CameraSetOrientationUp((CAMERA *)v3);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)v3;
}

//======================================================================
// em2bStampCamMove
// FO: 0x000AE450 | RVA: 0x000AF050 | VA: 0x004AF050 | address: VERIFIED
// 1.1.0 FO: 0x000AE510 | RVA: 0x000AF110 | VA: 0x004AF110 | code: same
// called by: plem2b_dm_Stamp
//======================================================================
void __thiscall em2bStampCamMove(cEm2b *this)
{
  GLOBAL_WK *v1; // ebx
  CAMERA_POINT *p_CamPoint_A4; // edi
  cParts *PartsPtr; // eax
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  float y; // ecx
  float z; // edx
  double v12; // st4
  double v13; // st6
  double v14; // st4
  double v15; // st5
  double v16; // st6
  CAMERA *p_Cam_920; // esi
  float v18; // [esp+10h] [ebp-2Ch]
  float v19; // [esp+10h] [ebp-2Ch]
  Vec pCross; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  v1 = pG;
  this->Cam_920.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = 0.0;
  src.y = 3000.0;
  src.z = -3000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  p_CamPoint_A4 = &this->Cam_920.CamPoint_A4;
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->Cam_920.CamPoint_A4.Campos_0, 0.1);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &this->Cam_920.CamPoint_A4.Target_C, 0.30000001);
  v5 = this->Cam_920.CamPoint_A4.Campos_0.x - this->Cam_920.CamPoint_A4.Target_C.x;
  v6 = v5 * v5;
  v7 = this->Cam_920.CamPoint_A4.Campos_0.y - this->Cam_920.CamPoint_A4.Target_C.y;
  v8 = v6;
  v9 = this->Cam_920.CamPoint_A4.Campos_0.z - this->Cam_920.CamPoint_A4.Target_C.z;
  v18 = v7 * v7 + v8 + v9 * v9;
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
      p_CamPoint_A4->Campos_0.x = pCross.x;
      this->Cam_920.CamPoint_A4.Campos_0.y = y;
      this->Cam_920.CamPoint_A4.Campos_0.z = z;
    }
    PSVECSubtract(&this->Cam_920.CamPoint_A4.Campos_0, &b, &this->Cam_920.CamPoint_A4.Campos_0);
  }
  this->Cam_920.Up_C4.x = 0.0;
  this->Cam_920.Up_C4.y = 1.0;
  this->Cam_920.Up_C4.z = 0.0;
  v12 = p_CamPoint_A4->Campos_0.x - this->Cam_920.CamPoint_A4.Target_C.x;
  v13 = v12 * v12;
  v14 = this->Cam_920.CamPoint_A4.Campos_0.y - this->Cam_920.CamPoint_A4.Target_C.y;
  v15 = v13;
  v16 = this->Cam_920.CamPoint_A4.Campos_0.z - this->Cam_920.CamPoint_A4.Target_C.z;
  v19 = v14 * v14 + v15 + v16 * v16;
  this->Cam_920.cam_field_F4 = SQRTF(v19);
  p_Cam_920 = &this->Cam_920;
  CameraSetOrientationUp(p_Cam_920);
  CamCtrl.m_pExtraCamera_250 = p_Cam_920;
}

//======================================================================
// cEm2b::setPos
// FO: 0x000AE710 | RVA: 0x000AF310 | VA: 0x004AF310 | address: VERIFIED
// 1.1.0 FO: 0x000AE7D0 | RVA: 0x000AF3D0 | VA: 0x004AF3D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2b::setPos(cEm2b *this, Vec *pos, float ang)
{
  float z; // edx
  int Ft_axis_A57; // eax
  _DWORD *pFile_380; // edx
  int v7; // eax
  int v8; // ecx
  MOTION_FLAGS_mb v9; // cx

  if ( pos )
  {
    this->pos_94 = *pos;
    this->pos_old_110.x = pos->x;
    this->pos_old_110.y = pos->y;
    z = pos->z;
    this->ang_A0.y = ang;
    this->pos_old_110.z = z;
    Ft_axis_A57 = this->Ft_axis_A57;
    if ( this->pTree_908 )
    {
      pFile_380 = this->pFile_380;
      if ( Ft_axis_A57 == 1 )
      {
        v7 = pFile_380[0x27];
        v8 = pFile_380[0x6E];
      }
      else
      {
        v7 = pFile_380[0x31];
        v8 = pFile_380[0x78];
      }
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v7),
        (uint16_t *)((char *)pFile_380 + v8),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      v9 = 5;
      if ( Ft_axis_A57 == 1 )
        v9 = 0x45;
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x19)),
        (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x62)),
        0,
        v9,
        0.0,
        0);
    }
    MotionMove(this, 0);
    cModel::partsWorldCalc(this);
    *(_DWORD *)&this->r_no_0_FC = 0xA000201;
  }
}

//======================================================================
// plBlendMotSet
// FO: 0x000AE840 | RVA: 0x000AF440 | VA: 0x004AF440 | address: VERIFIED
// 1.1.0 FO: 0x000AE900 | RVA: 0x000AF500 | VA: 0x004AF500 | code: same
// called by: plem2b_Strangle
//======================================================================
void __usercall plBlendMotSet(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2@<edx>,
        int a3@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *pSeq)
{
  double v5; // st7
  char v6; // al
  double v7; // st7
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]
  int v10; // [esp+Ch] [ebp-4h]

  v5 = *(float *)(a3 + 0x550);
  if ( v5 < 0.0 )
    v5 = -v5;
  v8 = v5;
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x1D8),
    a2,
    a1,
    *(_BYTE *)(a3 + 0x549),
    (MOTION_FLAGS_mb)1u,
    *(float *)(a3 + 0x544),
    0);
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x474),
    pMot,
    pSeq,
    *(_BYTE *)(a3 + 0x549),
    (MOTION_FLAGS_mb)1u,
    *(float *)(a3 + 0x544),
    0);
  *(_DWORD *)(a3 + 0x2A8) = a3 + 0x474;
  *(float *)(a3 + 0x53C) = v8 * 0.00390625;
  v6 = *(_BYTE *)(a3 + 0x549);
  if ( v6 )
    *(_BYTE *)(a3 + 0x549) = v6 - 1;
  v9 = pG->deltaTime_70 + *(float *)(a3 + 0x544);
  v7 = v9;
  v10 = *(unsigned __int16 *)(a3 + 0x294);
  *(float *)(a3 + 0x544) = v7;
  if ( (double)v10 <= v7 )
    *(float *)(a3 + 0x544) = 0.0;
}

//======================================================================
// cEm2b::setEventDie
// FO: 0x000AE960 | RVA: 0x000AF560 | VA: 0x004AF560 | address: VERIFIED
// 1.1.0 FO: 0x000AEA20 | RVA: 0x000AF620 | VA: 0x004AF620 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2b::setEventDie(cEm2b *this)
{
  cEmTree *pTree_908; // ecx
  cEmTree *pTreeBrk_90C; // ecx

  pTree_908 = this->pTree_908;
  if ( pTree_908 )
  {
    cEmTree::setLost(pTree_908);
    this->pTree_908->be_flag_4 &= ~2u;
    this->pTree_908 = 0;
  }
  pTreeBrk_90C = this->pTreeBrk_90C;
  if ( pTreeBrk_90C )
  {
    cEmTree::setLost(pTreeBrk_90C);
    this->pTreeBrk_90C->be_flag_4 &= ~2u;
    this->pTreeBrk_90C = 0;
  }
  *(_DWORD *)&this->r_no_0_FC = 0x203;
}

//======================================================================
// em2bStaggerCk
// FO: 0x000AE9D0 | RVA: 0x000AF5D0 | VA: 0x004AF5D0 | address: VERIFIED
// 1.1.0 FO: 0x000AEA90 | RVA: 0x000AF690 | VA: 0x004AF690 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl em2bStaggerCk(cEm2b *pEm, Vec *a2)
{
  return 0;
}

//======================================================================
// em2bInScreenCk
// FO: 0x000AE9E0 | RVA: 0x000AF5E0 | VA: 0x004AF5E0 | address: VERIFIED
// 1.1.0 FO: 0x000AEAA0 | RVA: 0x000AF6A0 | VA: 0x004AF6A0 | code: same
// called by: em2bAtkRtnCk
//======================================================================
BOOL __thiscall em2bInScreenCk(cEm2b *this)
{
  Vec world_70; // [esp-10h] [ebp-20h]
  Vec pos2d; // [esp+0h] [ebp-10h] BYREF

  world_70 = cModel::getPartsPtr(this, 0)->world_70;
  GetScreenPos(world_70, &pos2d);
  return pos2d.z <= 1.0 && pos2d.x >= -300.0 && pos2d.x <= 812.0 && pos2d.y >= -300.0 && pos2d.y <= 748.0;
}

//======================================================================
// em2bPlDashEscapeCk
// FO: 0x000AEAB0 | RVA: 0x000AF6B0 | VA: 0x004AF6B0 | address: VERIFIED
// 1.1.0 FO: 0x000AEB70 | RVA: 0x000AF770 | VA: 0x004AF770 | code: same
// called by: em2b_R1_DashAtk
//======================================================================
BOOL __thiscall em2bPlDashEscapeCk(cEm2b *this)
{
  BOOL result; // eax
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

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
//======================================================================
int __usercall em2bPressSubCk@<eax>(cEm2b *a1@<esi>)
{
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  if ( !pSUB )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->subCostume_4FCB == 2 )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pSUB->pos_94, &dst);
  if ( dst.x <= -1500.0 || dst.x >= 1500.0 || dst.y <= -500.0 || dst.y >= 500.0 || dst.z <= 0.0 || dst.z >= 5000.0 )
    return 0;
  pG->subHpCur_4FB8 = 0;
  SetSubDamage(a1, subem2b_dm_Stamp);
  return 1;
}

//======================================================================
// em2bCatchPosSet
// FO: 0x000AED00 | RVA: 0x000AF900 | VA: 0x004AF900 | address: VERIFIED
// 1.1.0 FO: 0x000AEDC0 | RVA: 0x000AF9C0 | VA: 0x004AF9C0 | code: same
// called by: em2b_R1_Dm_Parasite, em2b_R1_Strangle
//======================================================================
void __cdecl em2bCatchPosSet(cEm2b *a1)
{
  cEm2b *v1; // ecx
  EMINFO_DATA *pEmi_4F30; // eax
  int Num_0; // edx
  float z; // ebx
  float x; // esi
  float y; // edi
  float *p_Dir_mb_10; // ecx
  double v8; // st6
  double v9; // st5
  double v10; // st6
  double v11; // st5
  double v12; // st6
  double v13; // st5
  double v14; // st6
  double v15; // st5
  int v16; // edx
  float *v17; // ecx
  double v18; // st6
  double v19; // st5
  double v20; // st7
  unsigned int v21; // [esp+1Ch] [ebp-14h]
  int v22; // [esp+20h] [ebp-10h]
  float v23; // [esp+20h] [ebp-10h]
  float v24; // [esp+20h] [ebp-10h]
  float dst_dir; // [esp+24h] [ebp-Ch]
  float v26; // [esp+28h] [ebp-8h]
  float v27; // [esp+28h] [ebp-8h]
  float v28; // [esp+28h] [ebp-8h]
  float v29; // [esp+28h] [ebp-8h]
  float v30; // [esp+28h] [ebp-8h]
  float v31; // [esp+2Ch] [ebp-4h]

  if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
  {
    a1->pos_94.x = 114800.0;
    a1->pos_94.y = 2230.0;
    a1->pos_94.z = 8000.0;
  }
  else if ( pG->pEmi_4F30 )
  {
    v1 = a1;
    pEmi_4F30 = pG->pEmi_4F30;
    v31 = 1.0e16;
    Num_0 = pEmi_4F30->Num_0;
    dst_dir = a1->ang_A0.y;
    z = a1->pos_94.z;
    x = a1->pos_94.x;
    y = a1->pos_94.y;
    v22 = 0;
    if ( (int)pEmi_4F30->Num_0 >= 4 )
    {
      p_Dir_mb_10 = &pEmi_4F30->Data_8[0].Dir_mb_10;
      v21 = ((unsigned int)(Num_0 - 4) >> 2) + 1;
      v22 = 4 * v21;
      do
      {
        if ( *((_BYTE *)p_Dir_mb_10 + 0xFFFFFFF0) == 0xD )
        {
          v8 = pPL->pos_94.x - p_Dir_mb_10[0xFFFFFFFD];
          v9 = pPL->pos_94.z - p_Dir_mb_10[0xFFFFFFFF];
          v26 = v9 * v9 + v8 * v8;
          if ( v31 >= (double)v26 )
          {
            v31 = v9 * v9 + v8 * v8;
            dst_dir = *p_Dir_mb_10;
            if ( *((_BYTE *)p_Dir_mb_10 + 0xFFFFFFF1) == 1 )
            {
              x = p_Dir_mb_10[0xFFFFFFFD];
              y = p_Dir_mb_10[0xFFFFFFFE];
              z = p_Dir_mb_10[0xFFFFFFFF];
            }
          }
        }
        if ( *((_BYTE *)p_Dir_mb_10 + 0x30) == 0xD )
        {
          v10 = pPL->pos_94.x - p_Dir_mb_10[0xD];
          v11 = pPL->pos_94.z - p_Dir_mb_10[0xF];
          v27 = v11 * v11 + v10 * v10;
          if ( v31 >= (double)v27 )
          {
            v31 = v11 * v11 + v10 * v10;
            dst_dir = p_Dir_mb_10[0x10];
            if ( *((_BYTE *)p_Dir_mb_10 + 0x31) == 1 )
            {
              x = p_Dir_mb_10[0xD];
              y = p_Dir_mb_10[0xE];
              z = p_Dir_mb_10[0xF];
            }
          }
        }
        if ( *((_BYTE *)p_Dir_mb_10 + 0x70) == 0xD )
        {
          v12 = pPL->pos_94.x - p_Dir_mb_10[0x1D];
          v13 = pPL->pos_94.z - p_Dir_mb_10[0x1F];
          v28 = v13 * v13 + v12 * v12;
          if ( v31 >= (double)v28 )
          {
            v31 = v13 * v13 + v12 * v12;
            dst_dir = p_Dir_mb_10[0x20];
            if ( *((_BYTE *)p_Dir_mb_10 + 0x71) == 1 )
            {
              x = p_Dir_mb_10[0x1D];
              y = p_Dir_mb_10[0x1E];
              z = p_Dir_mb_10[0x1F];
            }
          }
        }
        if ( *((_BYTE *)p_Dir_mb_10 + 0xB0) == 0xD )
        {
          v14 = pPL->pos_94.x - p_Dir_mb_10[0x2D];
          v15 = pPL->pos_94.z - p_Dir_mb_10[0x2F];
          v29 = v15 * v15 + v14 * v14;
          if ( v31 >= (double)v29 )
          {
            v31 = v15 * v15 + v14 * v14;
            dst_dir = p_Dir_mb_10[0x30];
            if ( *((_BYTE *)p_Dir_mb_10 + 0xB1) == 1 )
            {
              x = p_Dir_mb_10[0x2D];
              y = p_Dir_mb_10[0x2E];
              z = p_Dir_mb_10[0x2F];
            }
          }
        }
        p_Dir_mb_10 += 0x40;
        --v21;
      }
      while ( v21 );
      v1 = a1;
    }
    if ( v22 < Num_0 )
    {
      v16 = Num_0 - v22;
      v17 = &pG->pEmi_4F30->Data_8[v22].Dir_mb_10;
      do
      {
        if ( *((_BYTE *)v17 + 0xFFFFFFF0) == 0xD )
        {
          v18 = pPL->pos_94.x - v17[0xFFFFFFFD];
          v19 = pPL->pos_94.z - v17[0xFFFFFFFF];
          v30 = v19 * v19 + v18 * v18;
          if ( v31 >= (double)v30 )
          {
            v31 = v19 * v19 + v18 * v18;
            dst_dir = *v17;
            if ( *((_BYTE *)v17 + 0xFFFFFFF1) == 1 )
            {
              x = v17[0xFFFFFFFD];
              y = v17[0xFFFFFFFE];
              z = v17[0xFFFFFFFF];
            }
          }
        }
        v17 += 0x10;
        --v16;
      }
      while ( v16 );
      v1 = a1;
    }
    v23 = Muku2(v1->ang_A0.y, dst_dir, 3.1415927);
    v20 = v23;
    if ( v23 < 0.0 )
    {
      v24 = -v20;
      v20 = v24;
    }
    if ( v20 >= 1.570796370506287 )
      a1->ang_A0.y = dst_dir + 3.141592741012573;
    else
      a1->ang_A0.y = dst_dir;
    a1->ang_A0.y = LIMIT_ANGLE(a1->ang_A0.y);
    a1->pos_94.x = x;
    a1->pos_94.y = y;
    a1->pos_94.z = z;
  }
}

//======================================================================
// em2bSetTentacle
// FO: 0x000AF110 | RVA: 0x000AFD10 | VA: 0x004AFD10 | address: VERIFIED
// 1.1.0 FO: 0x000AF1D0 | RVA: 0x000AFDD0 | VA: 0x004AFDD0 | code: same
// called by: em2b_R1_Die_Normal, em2b_R1_Die_R224Drop, em2b_R1_Dm_Face, em2b_R1_Dm_Parasite, em2b_R1_Dm_Parasite2, em2b_R1_Dm_Rock, em2b_R1_Dm_Tree, em2b_R1_Walk
//======================================================================
void __usercall em2bSetTentacle(cEm2b *a1@<esi>, int a2)
{
  cObj16 **pTen_8DC; // edi
  double v3; // st7
  double v4; // st6
  unsigned int v5; // eax
  cObj16 **v6; // edi
  double v7; // st4
  double v8; // st3
  double v9; // st2
  double v10; // st1
  unsigned int v11; // ebx
  double v12; // st0
  double v13; // st5
  double v14; // st4
  double v15; // st7
  double v16; // st6
  double v17; // st4
  double v18; // st7
  double v19; // st5
  double v20; // st6
  double v21; // st5
  double v22; // rt0
  double v23; // st4
  double v24; // rt1
  double v25; // st5
  double v26; // rt2
  double v27; // st7
  cObj16 *v28; // eax
  double v29; // st5
  int v30; // [esp+8h] [ebp-34h]
  uint32_t frame; // [esp+Ch] [ebp-30h]
  uint32_t framea; // [esp+Ch] [ebp-30h]
  float v33; // [esp+10h] [ebp-2Ch]
  Vec pAng; // [esp+14h] [ebp-28h] BYREF
  Vec pPos; // [esp+20h] [ebp-1Ch] BYREF
  Vec pScale; // [esp+2Ch] [ebp-10h] BYREF

  v30 = (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE2)) & 0x3FFF) / 0xA;
  pTen_8DC = a1->pTen_8DC;
  frame = 0xA;
  do
  {
    if ( *pTen_8DC )
    {
      cObj16::clearLostWait(*pTen_8DC);
      *pTen_8DC = 0;
    }
    ++pTen_8DC;
    --frame;
  }
  while ( frame );
  if ( a2 )
  {
    v3 = 0.01745329300562541;
    framea = 0;
    v4 = 0.0;
    v5 = 0xFFFFFFFF;
    v6 = a1->pTen_8DC;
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
          case 1u:
            pPos.x = -193.14999;
            pPos.y = 750.07001;
            v12 = -833.08002;
            break;
          case 4u:
            pPos.x = -190.33;
            pPos.y = 1285.3101;
            v12 = -590.69;
            break;
          case 5u:
            pPos.x = 578.94;
            pPos.y = 1367.3101;
            v12 = -413.35001;
            break;
          case 7u:
            pPos.x = -88.419998;
            pPos.y = 1504.13;
            v12 = -523.64001;
            break;
          case 8u:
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
          case 1u:
            v13 = v10;
            v14 = v9;
            v8 = -1.4824479;
            goto LABEL_26;
          case 4u:
            v15 = v10;
            v16 = v9;
            pAng.x = -1.7453293;
            pAng.y = 1.3962635;
            pAng.z = v7;
            goto LABEL_28;
          case 5u:
            v13 = v10;
            v14 = v9;
            v8 = -1.3089969;
            goto LABEL_26;
          case 7u:
            pAng.x = v8;
            v17 = v3;
            v18 = v9;
            v19 = v4 * v17;
            v20 = v10;
            pAng.y = v19;
            v21 = 0.52359879;
            goto LABEL_27;
          case 8u:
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
              case 1u:
                v27 = v16;
                pScale.x = v16;
                pScale.y = 0.80000001;
                goto LABEL_34;
              case 4u:
                pScale.x = v16;
                pScale.z = v16;
                pScale.y = v15;
                goto LABEL_35;
              case 5u:
                v27 = v16;
                pScale.x = v16;
                pScale.y = 0.89999998;
                goto LABEL_34;
              case 7u:
              case 8u:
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
                v28 = SetObj16(
                        (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE0)),
                        (char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE1),
                        a1,
                        a1,
                        2u,
                        9u,
                        &pPos,
                        &pAng);
                *v6 = v28;
                if ( v28 )
                {
                  MotSetObj16(
                    v28,
                    (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE2)),
                    (MOTION_FLAGS_mb)4u,
                    framea);
                  cObj16::setScale(*v6, &pScale);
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
      ++v6;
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
//======================================================================
int __usercall em2bSetDmVal@<eax>(cEm2b *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t m_Wep_6; // al
  int WepDmVal; // ecx

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0xA;
  if ( m_Wep_6 < 0x31u )
    WepDmVal = GetWepDmVal(a1, m_Wep_6, m_pDamageYarare_18->len_28 < 64000000.0);
  if ( m_pDamageYarare_18->parts_no_26 == 5 )
    WepDmVal += WepDmVal / 2;
  if ( a1->type_101 == 1 || a1->type_101 == 3 )
    return WepDmVal / 4 + 1;
  else
    return WepDmVal;
}

//======================================================================
// cEm2b::ckParasite
// FO: 0x000AF780 | RVA: 0x000B0380 | VA: 0x004B0380 | address: VERIFIED
// 1.1.0 FO: 0x000AF840 | RVA: 0x000B0440 | VA: 0x004B0440 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm2b::ckParasite(cEm2b *this)
{
  return this->pParasite_8D8 != 0;
}

//======================================================================
// em2bScaleCompress
// FO: 0x000AF790 | RVA: 0x000B0390 | VA: 0x004B0390 | address: VERIFIED
// 1.1.0 FO: 0x000AF850 | RVA: 0x000B0450 | VA: 0x004B0450 | code: same
// called by: cEm2b::move
//======================================================================
void __thiscall em2bScaleCompress(cEm2b *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  Mtx a; // [esp+10h] [ebp-34h] BYREF

  if ( this->r_no_0_FC == 3 && this->r_no_1_FD == 1 )
  {
    PSMTXIdentity(a);
    a2.x = 1.0;
    a2.y = this->Compress_y_A50;
    a2.z = 1.0;
    ScaleMatrix(a, &a2);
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
//======================================================================
BOOL __thiscall cEm2b::ckR224Drop(cEm2b *this)
{
  double v2; // st6
  double v3; // st5
  double v5; // st7
  float v6; // [esp+8h] [ebp-14h]
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  if ( this->hp_324 <= 0 )
    return 0;
  if ( pG->curRoomId_4FAC != 0x224 )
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
    *(_DWORD *)&this->r_no_0_FC = 0x303;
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
//======================================================================
uint32_t __usercall em2bTexrenderInit@<eax>(cEm2b *a1@<eax>)
{
  uint32_t result; // eax
  TexRenderMng *pMgr_68C; // esi

  result = 0x224;
  if ( pG->curRoomId_4FAC == 0x224 )
  {
    result = (uint32_t)Ctrl12GetTexRenderEm2b(a1->pCtrlGroup_684);
    a1->pMgr_68C = (TexRenderMng *)result;
    if ( result )
    {
      a1->Tex_buf_690[4] = 0xF7;
      *(_WORD *)a1->Tex_buf_690 = 1;
      a1->Tex_buf_690[5] = a1->pMgr_68C->m_Tex_no_28;
      a1->pMgr_68C->m_Rep_type_34 = 1;
      pMgr_68C = a1->pMgr_68C;
      pMgr_68C->m_H_size_30 = 0xD0;
      pMgr_68C->m_W_size_2C = 0xD0;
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
//======================================================================
BOOL __thiscall cEm2b::ckSit(cEm2b *this)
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
//======================================================================
void __usercall em2bDmCk(cEm2b *a1@<eax>)
{
  uint8_t m_Wep_6; // al
  bool v3; // zf
  YARARE_INFO *m_pDamageYarare_18; // edi
  double len_28; // st7
  int v6; // eax
  uint8_t v7; // al
  uint32_t Be_flg_408; // eax
  uint8_t v9; // al
  int v10; // [esp+8h] [ebp-4h]

  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14 && m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
    {
      if ( FixedFrame::operator>(&a1->Go_dog_timer_A44, 0x1E) )
      {
        a1->Go_dog_timer_A44 = a1->Go_dog_timer_A44 - pG->deltaTime_70 * 30.0;
      }
      else
      {
        a1->Go_dog_timer_A44 = 0.0;
        a1->Be_flg_408 &= ~0x80u;
        if ( !FixedFrame::operator bool(&a1->Dog_wait_A48) )
        {
          a1->Dog_wait_A48 = 600.0;
          a1->Dog_wait_A48 = 1.0 - pG->deltaTime_70 + 600.0;
        }
      }
      v3 = a1->m_DmgInfo_328.m_Wep_6 == 0x10;
      a1->m_DmgInfo_328.m_Timer_5 = 1;
      if ( v3 )
        a1->m_DmgInfo_328.m_Timer_5 = 0x11;
      m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
      len_28 = m_pDamageYarare_18->len_28;
      v6 = em2bSetDmVal(a1);
      a1->Catch_power_A38 -= v6;
      a1->Parasite_damage_A3C += 2 * v6;
      v10 = v6;
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 9u:
        case 0xAu:
        case 0xEu:
        case 0x10u:
        case 0x11u:
        case 0x14u:
        case 0x15u:
        case 0x26u:
        case 0x28u:
        case 0x2Bu:
          if ( m_pDamageYarare_18->parts_no_26 != 0x3F )
            goto LABEL_22;
          goto LABEL_20;
        case 7u:
        case 8u:
        case 0x21u:
          if ( m_pDamageYarare_18->parts_no_26 == 0x3F )
          {
            if ( len_28 < 64000000.0 )
LABEL_28:
              EmDmBloodSet2(a1, a1->Eff_A59, 0x26u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_20:
              EmDmBloodSet2(a1, a1->Eff_A59, 0x25u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else if ( len_28 < 64000000.0 )
          {
LABEL_29:
            EmDmBloodSet2(a1, a1->Eff_A59, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            EmDmBloodSet2(a1, a1->Eff_A59, 0, 1u, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
LABEL_22:
            EmDmBloodSet2(a1, a1->Eff_A59, 0, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          if ( m_pDamageYarare_18->parts_no_26 == 0x3F )
            goto LABEL_20;
          EmDmBloodSet2(a1, a1->Eff_A59, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0xDu:
          if ( m_pDamageYarare_18->parts_no_26 == 0x3F )
          {
            EmDmBloodSet2(a1, a1->Eff_A59, 0x26u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
            EmDmBloodSet2(a1, a1->Eff_A59, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            EmDmBloodSet2(a1, a1->Eff_A59, 0, 1u, ESP_CORE_FLAG_NONE, 0);
          }
          a1->hp_324 = 0;
          break;
        case 0x17u:
        case 0x2Au:
          break;
        default:
          if ( m_pDamageYarare_18->parts_no_26 == 0x3F )
            goto LABEL_28;
          goto LABEL_29;
      }
      if ( m_pDamageYarare_18->parts_no_26 == 0x3F )
      {
        SndCall(8u, 0x2Fu, &a1->pos_94, a1->id_100, 0, a1);
        SndCall(8u, 0x2Du, &a1->pos_94, a1->id_100, 0, a1);
      }
      else
      {
        SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
      }
      if ( m_pDamageYarare_18->parts_no_26 == 0x3F )
      {
        v7 = a1->m_DmgInfo_328.m_Wep_6;
        if ( v7 != 0x17 && v7 != 0x2A )
        {
          if ( v7 == 0x2E )
            a1->hp_324 = 0;
          else
            a1->hp_324 += 0xFFFE * v10;
        }
        if ( (a1->Be_flg_408 & 0x2000) != 0 )
        {
          if ( a1->hp_324 <= 0 )
          {
LABEL_45:
            EmSetDie(a1);
            EmReserveDropItem(a1);
            EmSetDieCnt(a1);
            cEm::clearStatus(a1, EM_STATUS_ACTIVE);
            *(_DWORD *)&a1->r_no_0_FC = 3;
            return;
          }
          if ( a1->Parasite_damage_A3C > 0x190 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x302;
            return;
          }
        }
        if ( a1->hp_324 > 0 )
          return;
      }
      if ( a1->hp_324 <= 0 )
        goto LABEL_45;
      if ( (a1->flag_3D0 & 8) == 0 )
      {
        Be_flg_408 = a1->Be_flg_408;
        if ( (Be_flg_408 & 8) == 0 )
        {
          if ( (Be_flg_408 & 0x400) == 0 && ((v9 = a1->m_DmgInfo_328.m_Wep_6, v9 == 0x17) || v9 == 0x2A) )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x502;
          }
          else
          {
            a1->Total_damage_A18 += v10;
            if ( a1->Total_damage_A18 >= 0x3E8 )
            {
              a1->Total_damage_A18 = 0;
              if ( a1->pTree_908 )
                *(_DWORD *)&a1->r_no_0_FC = 0x102;
              else
                *(_DWORD *)&a1->r_no_0_FC = 2;
            }
            else
            {
              switch ( a1->m_DmgInfo_328.m_Wep_6 )
              {
                case 0xDu:
                case 0x12u:
                case 0x13u:
                case 0x2Du:
                  *(_DWORD *)&a1->r_no_0_FC = 0x602;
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
void __cdecl em2b_R0_Init(cEm2b *pEm)
{
  _DWORD *v1; // eax
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  cModelInfo *v5; // eax
  _DWORD *v6; // eax
  uint8_t v7; // al
  double v8; // st7
  GLOBAL_WK *v9; // eax
  _DWORD *v10; // eax
  float start_seq_frame; // [esp+24h] [ebp-38h]
  char *v12; // [esp+28h] [ebp-34h]
  Vec a4; // [esp+34h] [ebp-28h] BYREF
  Vec a5; // [esp+40h] [ebp-1Ch] BYREF
  Vec pOffset; // [esp+4Ch] [ebp-10h] BYREF

  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 8)),
            (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xA)) )
    {
      v12 = "em2b() TYPE_B ModelInit failed.";
      goto LABEL_6;
    }
    pFile_380 = pEm->pFile_380;
    v3 = pFile_380[0xA];
    v4 = pFile_380[9];
    goto LABEL_16;
  }
  if ( pEm->type_101 == 2 )
  {
    if ( cModel::modelInit(
           pEm,
           (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xB)),
           (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xD)) )
    {
      pFile_380 = pEm->pFile_380;
      v3 = pFile_380[0xD];
      v4 = pFile_380[0xC];
      goto LABEL_16;
    }
    goto LABEL_11;
  }
  v1 = pEm->pFile_380;
  if ( pEm->type_101 == 3 )
  {
    if ( cModel::modelInit(pEm, (cModelData *)((char *)v1 + v1[0xE]), (uint32_t)v1 + v1[0x10]) )
    {
      pFile_380 = pEm->pFile_380;
      v3 = pFile_380[0x10];
      v4 = pFile_380[0xF];
      goto LABEL_16;
    }
LABEL_11:
    v12 = "em2b() TYPE_C ModelInit failed.";
    goto LABEL_6;
  }
  if ( !cModel::modelInit(pEm, (cModelData *)((char *)v1 + v1[5]), (uint32_t)v1 + v1[7]) )
  {
    v12 = "em2b() TYPE_A ModelInit failed.";
LABEL_6:
    cLog::err_nullsubver(0, 0, v12);
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  pFile_380 = pEm->pFile_380;
  v3 = pFile_380[7];
  v4 = pFile_380[6];
LABEL_16:
  v5 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile_380 + v4), (uint32_t)pFile_380 + v3);
  pEm->pHead_688 = v5;
  if ( v5 )
    cModel::addModel(pEm, v5);
  pEm->pCtrlGroup_684 = GetCtrlCtrl12();
  em2bTexrenderInit(pEm);
  pEm->pFsdTbl_308 = &Em2b_fs_tbl;
  pEm->pXFlip_2AC = (int16_t *)&unk_7F55B0;
  em2bClothSet(pEm);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 2u);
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
  v6 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts1_404 = 0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = -700.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)v6 + v6[4], 0x23u, ESP_DATALOAD_MULTI_OK);
  pEm->EffKindId_A54 = EspPullCoreKind();
  v7 = EspPullCoreKind();
  v8 = 0.0;
  pEm->Neck_dir_y_7A8 = 0.0;
  pEm->EffKindId2_A55 = v7;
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
  v9 = pG;
  pEm->Dash_wait_A28 = 1.0 - pG->deltaTime_70 + 900.0;
  pEm->Punch_wait_A2C = 900.0;
  pEm->Punch_wait_A2C = 1.0 - v9->deltaTime_70 + 900.0;
  pEm->Go_dog_timer_A44 = 0.0;
  pEm->Dog_wait_A48 = 0.0;
  pEm->Event_wait_A4C = 0.0;
  pEm->pYagura_904 = 0;
  pEm->No_go_sub_timer_A34 = 0.0;
  pEm->Parasite_damage_A3C = 0;
  pEm->Eff_A59 = 0x23;
  pEm->Compress_y_A50 = 1.0;
  if ( pG->curRoomId_4FAC == 0x224 )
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
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x53)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x101;
  }
  else if ( pEm->set_395 == 2 )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x59)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x1401;
  }
  else
  {
    v10 = pEm->pFile_380;
    if ( pEm->set_395 == 3 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)v10 + v10[0x59]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      *(_DWORD *)&pEm->r_no_0_FC = 0x1701;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)v10 + v10[0x19]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      *(_DWORD *)&pEm->r_no_0_FC = 1;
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
void __cdecl plem2b_CatchHand(cPlayer *a1)
{
  int r_no_2_FE; // eax
  float x; // eax
  float y; // ecx
  float z; // edx
  cParts *PartsPtr; // eax
  const float *v6; // ebx
  double v7; // st7
  cEm *pEmCatch_3C0; // edx
  float v9; // edx
  float v10; // eax
  float v11; // ecx
  float v12; // [esp+14h] [ebp-20h]
  Vec a2; // [esp+18h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+24h] [ebp-10h] BYREF

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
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
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBE)),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    a1->be_flag_4 &= ~0x10u;
    PlSetDamageSe(9);
    x = a1->pos_94.x;
    a1->m_Fwork0_448 = a1->ang_A0.y;
    y = a1->pos_94.y;
    z = a1->pos_94.z;
    a1->m_VecWork0_44C.x = x;
    ++a1->r_no_2_FE;
    a1->m_VecWork0_44C.y = y;
    a1->m_VecWork0_44C.z = z;
  }
  PartsPtr = cModel::getPartsPtr(a1->pEmCatch_3C0, 0xA);
  a2.x = -0.050221853;
  v6 = (const float *)PartsPtr;
  a2.y = 1.9358389;
  a2.z = -0.4252966;
  a_b.x = -356.28;
  a_b.y = 162.87;
  a_b.z = 543.84998;
  RotMatrix(a1->mat_C, &a2);
  TransMatrix(a1->mat_C, &a_b);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  v6 += 3;
  PSMTXConcat((const float (*)[4])v6, a1->mat_C, a1->mat_C);
  v7 = a1->mat_C[0][3];
  a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a1->pos_94.x = v7;
  a1->pos_94.y = a1->mat_C[1][3];
  a1->pos_94.z = a1->mat_C[2][3];
  PSMTXMultVec((const float (*)[4])v6, &a_b, &a1->pos_94);
  PSVECSubtract(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, &a_b);
  a1->ang_A0.x = 0.0;
  v12 = atan2f(a_b.z, a_b.x);
  a1->ang_A0.y = v12;
  a1->ang_A0.z = 0.0;
  if ( pSUB )
  {
    pEmCatch_3C0 = a1->pEmCatch_3C0;
    if ( pEmCatch_3C0->pos_94.y < (double)pSUB->pos_94.y )
      pSUB->pos_94.y = pEmCatch_3C0->pos_94.y;
  }
  MotionMove(a1, 0);
LABEL_9:
  cModel::partsWorldCalc(a1);
  em2bBlowCamMove((cEm2b *)a1->pEmCatch_3C0, 1.0);
  if ( a1->pEmCatch_3C0->hp_324 > 0 )
  {
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    if ( !pPL->r_no_3_FF )
    {
      v9 = a1->m_VecWork0_44C.x;
      v10 = a1->m_VecWork0_44C.y;
      a1->ang_A0.y = a1->m_Fwork0_448;
      v11 = a1->m_VecWork0_44C.z;
      a1->be_flag_4 |= 0x10u;
      a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
      a1->pos_94.x = v9;
      a1->pos_94.y = v10;
      a1->pos_94.z = v11;
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      ScaleMatrix(a1->mat_C, &a1->scale_AC);
      EndPlDamage();
    }
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// subem2b_CatchHand
// FO: 0x000B0F60 | RVA: 0x000B1B60 | VA: 0x004B1B60 | address: VERIFIED
// 1.1.0 FO: 0x000B1020 | RVA: 0x000B1C20 | VA: 0x004B1C20 | code: same
// address taken by: em2b_R1_Catch
//======================================================================
void __cdecl subem2b_CatchHand()
{
  cSubChar *v0; // esi
  uint8_t id_100; // cl
  cParts *childParts_F4; // edx
  uint32_t v3; // eax
  cParts *PartsPtr; // eax
  const float *v5; // ebx
  cEm *pEmCatch_3C0; // eax
  float v7; // [esp+Ch] [ebp-20h]
  Vec a2; // [esp+10h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+1Ch] [ebp-10h] BYREF

  v0 = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  v0->m_DmgInfo_328.m_Timer_5 = 2;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  if ( v0->r_no_2_FE )
  {
    if ( v0->r_no_2_FE != 1 )
    {
      v0->pFile_380 = v0->pFile2_384;
      return;
    }
  }
  else
  {
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0xD1)),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    id_100 = v0->id_100;
    childParts_F4 = v0->childParts_F4;
    v0->be_flag_4 &= ~0x10u;
    v3 = SndCall(8u, 3u, &childParts_F4->world_70, id_100, 0, v0);
    ++v0->r_no_2_FE;
    v0->m_StopSe_60C = v3;
  }
  PartsPtr = cModel::getPartsPtr(v0->pEmCatch_3C0, 0xA);
  a2.x = -0.050221853;
  v5 = (const float *)PartsPtr;
  a2.y = 1.9358389;
  a2.z = -0.4252966;
  a_b.x = -356.28;
  a_b.y = 162.87;
  a_b.z = 543.84998;
  RotMatrix(v0->mat_C, &a2);
  TransMatrix(v0->mat_C, &a_b);
  ScaleMatrix(v0->mat_C, &v0->scale_AC);
  v5 += 3;
  PSMTXConcat((const float (*)[4])v5, v0->mat_C, v0->mat_C);
  v0->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  PSMTXMultVec((const float (*)[4])v5, &a_b, &v0->pos_94);
  PSVECSubtract(&v0->pos_94, &v0->pEmCatch_3C0->pos_94, &a_b);
  v0->ang_A0.x = 0.0;
  v7 = atan2f(a_b.z, a_b.x);
  v0->ang_A0.y = v7;
  v0->ang_A0.z = 0.0;
  MotionMove(v0, 0);
  pEmCatch_3C0 = v0->pEmCatch_3C0;
  if ( pEmCatch_3C0->hp_324 <= 0 )
    SetSubDamage(pEmCatch_3C0, subem2b_CatchEnd);
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// subem2b_Catch
// FO: 0x000B1200 | RVA: 0x000B1E00 | VA: 0x004B1E00 | address: VERIFIED
// 1.1.0 FO: 0x000B12C0 | RVA: 0x000B1EC0 | VA: 0x004B1EC0 | code: same
// address taken by: em2b_R1_SubCatch
//======================================================================
void __cdecl subem2b_Catch()
{
  cSubChar *v0; // esi
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // eax
  float *p_fWork1_568; // ecx
  bool v5; // cc
  cEm *v6; // eax
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  v0 = pSUB;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  pFile_380 = v0->pEmCatch_3C0->pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->pFile_380 = pFile_380;
  v0->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
      v0->atari_2B4.m_flag_1A &= 0xFCFFu;
      src.x = 1271.0;
      src.y = 0.0;
      src.z = 478.76999;
      pEmCatch_3C0 = v0->pEmCatch_3C0;
      v0->ang_A0.x = 0.0;
      v0->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      v0->ang_A0.z = 0.0;
      LIMIT_ANGLE(v0->ang_A0.y);
      PSMTXMultVec(v0->pEmCatch_3C0->cEm::mat_C, &src, &v0->pos_94);
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0xD2)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v0->fWork1_568 = 0.0;
      ++v0->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(v0, 0);
      v0->r_no_2_FE = v0->pEmCatch_3C0->r_no_2_FE;
      v0->fWork1_568 = pG->deltaTime_70 + v0->fWork1_568;
      if ( v0->fWork1_568 >= 60.0 )
      {
        v0->fWork1_568 = 0.0;
        v0->m_StopSe_60C = SndCall(8u, 0xEu, &v0->childParts_F4->cEm::cModel::world_70, v0->id_100, 0, v0);
      }
      goto LABEL_12;
    case 2:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xD4]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v0->fWork1_568 = 67.0;
      v0->fWork1_568 = 1.0 - pG->deltaTime_70 + 67.0;
      ++v0->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      MotionMove(v0, 0);
      p_fWork1_568 = &v0->fWork1_568;
      if ( v0->fWork1_568 > 0.0 )
      {
        *p_fWork1_568 = *p_fWork1_568 - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_fWork1_568, 0) )
          pG->subHpCur_4FB8 = 0;
      }
      v5 = pG->subHpCur_4FB8 <= 0;
      goto LABEL_11;
    case 4:
      MotionMove(v0, 0);
      v5 = pG->subHpCur_4FB8 <= 0;
LABEL_11:
      if ( !v5 )
      {
LABEL_12:
        v6 = v0->pEmCatch_3C0;
        if ( v6->r_no_0_FC != 1 && v6->r_no_1_FD != 0x13 )
          SetSubDamage(v6, subem2b_CatchEnd);
      }
      break;
    default:
      break;
  }
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// em2b_R1_HoleAtk
// FO: 0x000B1560 | RVA: 0x000B2160 | VA: 0x004B2160 | address: VERIFIED
// 1.1.0 FO: 0x000B1620 | RVA: 0x000B2220 | VA: 0x004B2220 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_HoleAtk(cEm2b *a1)
{
  cParts *PartsPtr; // edi
  cModelInfo *pHead_688; // ecx
  double v4; // st7
  _DWORD *pFile_380; // eax
  double v6; // st6
  double v7; // st5
  cParts *v8; // eax
  cPlayer *v9; // edi
  Vec *p_world_70; // ebx
  float v11; // [esp+24h] [ebp+8h]
  float v12; // [esp+24h] [ebp+8h]
  float v13; // [esp+24h] [ebp+8h]

  PartsPtr = cModel::getPartsPtr(a1, 0);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->pos_94 = stru_7F55A4;
      if ( pG->curRoomId_4FAC == 0x224 )
      {
        if ( a1->pMgr_68C )
        {
          cModelInfo::setTexBlendTbl(a1->pModelInfo_15C, (TEXBLEND_TBL *)a1->Tex_buf_690);
          cModelInfo::setBlendRatio(a1->pModelInfo_15C, 0xFFu);
          cModelInfo::setBlendType(a1->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
          pHead_688 = a1->pHead_688;
          if ( pHead_688 )
          {
            cModelInfo::setTexBlendTbl(pHead_688, (TEXBLEND_TBL *)a1->Tex_buf_690);
            cModelInfo::setBlendRatio(a1->pHead_688, 0xFFu);
            cModelInfo::setBlendType(a1->pHead_688, TEXANM_BLND_ALPHA_TEX);
          }
        }
      }
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 1u:
LABEL_7:
      v11 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
      a1->ang_A0.y = v11;
      v4 = LIMIT_ANGLE(v11);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v4;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xE6]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xE7]),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      {
        if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
        {
          v6 = pPL->pos_94.x - stru_7F55A4.x;
          v7 = pPL->pos_94.z - stru_7F55A4.z;
          v12 = v7 * v7 + v6 * v6;
          if ( v12 < 64000000.0 )
LABEL_13:
            ++a1->r_no_2_FE;
        }
      }
      else
      {
        a1->r_no_2_FE = 4;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE6)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE7)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->Atk_ck_A56 = 0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 0x1Du, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      if ( MotionMove(a1, 0) )
        goto LABEL_13;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        SndCall(6u, 0xDu, &PartsPtr->world_70, 0, 0, a1);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        SndCall(6u, 0xEu, &PartsPtr->world_70, 0, 0, a1);
      if ( pG->playerHpCur_4FB4 > 0
        && !pPL->m_DmgInfo_328.m_Flag_4
        && !pPL->m_DmgInfo_328.m_Timer_5
        && (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
        && !a1->Atk_ck_A56 )
      {
        v8 = cModel::getPartsPtr(a1, 0xA);
        v9 = pPL;
        p_world_70 = &v8->world_70;
        v13 = (v8->world_70.z - pPL->pos_94.z) * (v8->world_70.z - pPL->pos_94.z)
            + (v8->world_70.x - pPL->pos_94.x) * (v8->world_70.x - pPL->pos_94.x);
        if ( v13 < 2250000.0 && !cDmgInfo::isDamage_mb(&pPL->m_DmgInfo_328) )
        {
          v9->m_DmgInfo_328.m_Timer_5 = 0x80;
          pG->playerHpCur_4FB4 = 0;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(a1, plem2b_CatchHand);
          pPL->r_no_3_FF = 1;
          SndCall(8u, 0x24u, p_world_70, a1->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          a1->Atk_ck_A56 = 1;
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
//======================================================================
void __usercall em2bPlFallCK(cEm2b *a1@<esi>)
{
  if ( !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0
    && a1->pos_94.y + 2000.0 <= pPL->pos_94.y )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
    SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem2bDmFall);
  }
}

//======================================================================
// em2b_R1_Dm_Tree
// FO: 0x000B1AC0 | RVA: 0x000B26C0 | VA: 0x004B26C0 | address: VERIFIED
// 1.1.0 FO: 0x000B1B80 | RVA: 0x000B2780 | VA: 0x004B2780 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Dm_Tree(cEm2b *a1)
{
  cEmTree *pTree_908; // edi
  cObj16 *pParasite_8D8; // eax
  cObj16 *v3; // eax
  Vec src; // [esp+14h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x4000u;
  pTree_908 = a1->pTree_908;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cEmTree::clearParent(a1->pTree_908);
    src.x = 2494.25;
    src.y = 0.0;
    src.z = 1835.71;
    PSMTXMultVec(a1->mat_C, &src, &pTree_908->pos_94);
    pTree_908->ang_A0.y = a1->ang_A0.y;
    MotionSetCore(
      pTree_908,
      &pTree_908->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB0)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->pTreeBrk_90C = pTree_908;
    a1->Tree_brk_wait_A30 = 15.0;
    a1->Tree_brk_wait_A30 = 1.0 - pG->deltaTime_70 + 15.0;
    a1->pTree_908 = 0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4E)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0xAu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    pParasite_8D8 = a1->pParasite_8D8;
    if ( pParasite_8D8 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, pParasite_8D8, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      cObj16::clearLostWait(a1->pParasite_8D8);
      a1->pParasite_8D8 = 0;
    }
    em2bSetTentacle(a1, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1);
    v3 = SetObj16(
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD6)),
           (char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD7),
           a1,
           a1,
           0x3Eu,
           8u,
           0,
           0);
    a1->pParasite_8D8 = v3;
    if ( v3 )
    {
      MotSetObj16(v3, (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDA)), (MOTION_FLAGS_mb)0, 0);
      EstSet_0(
        a1->pParasite_8D8,
        0xFFFFFFFF,
        0,
        0,
        a1->Eff_A59,
        0x1Eu,
        ESP_CORE_FLAG_NONE,
        a1->EffKindId_A54,
        a1->pParasite_8D8,
        0);
    }
    em2bSetTentacle(a1, 1);
    a1->Be_flg_408 |= 0x1000u;
    ++a1->r_no_2_FE;
  }
  a1->flag_3D0 |= 8u;
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x20002;
}

//======================================================================
// em2b_R1_Die_R224Drop
// FO: 0x000B1DE0 | RVA: 0x000B29E0 | VA: 0x004B29E0 | address: VERIFIED
// 1.1.0 FO: 0x000B1EA0 | RVA: 0x000B2AA0 | VA: 0x004B2AA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Die_R224Drop(cEm2b *pEm)
{
  cParts *PartsPtr; // edi
  cObj16 *pParasite_8D8; // eax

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
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xE3)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xE4)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pParasite_8D8 = pEm->pParasite_8D8;
    if ( pParasite_8D8 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_A54, pParasite_8D8, 0);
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
    *(_DWORD *)&pEm->r_no_0_FC = 0x1601;
  }
}

//======================================================================
// plem2b_dm_Stamp
// FO: 0x000B1F90 | RVA: 0x000B2B90 | VA: 0x004B2B90 | address: VERIFIED
// 1.1.0 FO: 0x000B2050 | RVA: 0x000B2C50 | VA: 0x004B2C50 | code: same
// address taken by: em2bAtkCk, em2bPressPlCk
//======================================================================
void __cdecl plem2b_dm_Stamp(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cPlayer *v3; // eax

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
      (uint16_t *)((char *)pFile_380 + pFile_380[0xB8]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    PlSetDamageSe(0);
    ++a1->r_no_2_FE;
  }
  em2bStampCamMove((cEm2b *)a1->pEmCatch_3C0);
  if ( (MotionMove(a1, 0) || a1->Motion_1D8.Seq_frame_B8 > 49.700001
                            && a1->Motion_1D8.Seq_frame_B8 < 50.29999923706055)
    && pG->playerHpCur_4FB4 > 0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x200u;
    a1->atari_2B4.m_flag_1A |= 0x100u;
    v3 = pPL;
    pPL->r_no_0_FC = 1;
    *(_WORD *)&v3->r_no_1_FD = 0xA00;
    v3->r_no_3_FF = 0;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem2bDashEscape
// FO: 0x000B20E0 | RVA: 0x000B2CE0 | VA: 0x004B2CE0 | address: VERIFIED
// 1.1.0 FO: 0x000B21A0 | RVA: 0x000B2DA0 | VA: 0x004B2DA0 | code: same
// address taken by: em2bDashEscapeAction
//======================================================================
void __cdecl plem2bDashEscape(cPlayer *a1)
{
  double v2; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  cParts *PartsPtr; // eax
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( pSUB )
    pSUB->m_DmgInfo_328.m_Timer_5 = 2;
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
    v2 = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 3.1415927);
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0xC2];
    v5 = pFile_380[0xC1];
    if ( v2 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    if ( pSUB )
      pSUB->atari_2B4.m_flag_1A &= ~0x200u;
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( pSUB )
      pSUB->be_flag_4 &= ~2u;
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, a1);
    a1->m_Work0_408 = 50.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0xF;
  }
  em2bEscapeCamMove((cEm2b *)a1->pEmCatch_3C0);
  if ( a1->m_Work1_42C )
  {
    a1a = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
  }
  if ( a1->m_Work0_408 <= 0.0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x200u;
    if ( pSUB )
      pSUB->atari_2B4.m_flag_1A |= 0x200u;
    EndPlDamage();
    if ( pSUB )
      pSUB->be_flag_4 |= 2u;
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em2bFootSe
// FO: 0x000B2440 | RVA: 0x000B3040 | VA: 0x004B3040 | address: VERIFIED
// 1.1.0 FO: 0x000B2500 | RVA: 0x000B3100 | VA: 0x004B3100 | code: same
// called by: cEm2b::move
//======================================================================
void __usercall em2bFootSe(cEm2b *a1@<esi>)
{
  unsigned __int8 v1; // cl
  cParts *PartsPtr; // eax
  int v3; // ebx
  bool v4; // zf
  int v5; // ecx
  Vec *p_world_70; // edi
  cParts *v7; // eax

  v1 = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
  PartsPtr = 0;
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v1 == 1 || v1 == 2 )
    {
      v4 = (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0;
      BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
      if ( !v4 )
      {
        v5 = v1 - 1;
        if ( v3 )
        {
          if ( v5 == 1 )
            v3 = 0;
        }
        else
        {
          v3 = 1;
        }
      }
      if ( v3 )
      {
        if ( v3 == 1 )
          PartsPtr = cModel::getPartsPtr(a1, 0x19);
      }
      else
      {
        PartsPtr = cModel::getPartsPtr(a1, 0x15);
      }
      p_world_70 = &PartsPtr->world_70;
      em2bQuakeSet(&PartsPtr->world_70);
      SndCall(8u, v3, p_world_70, a1->id_100, 0, a1);
      EstSet_0(0, 0xFFFFFFFF, p_world_70, 0, a1->Eff_A59, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( (a1->Be_flg_408 & 0x100) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0xFu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      if ( a1->type_101 == 3 )
      {
        if ( a1->pChain_shortRope_8CC )
        {
          v7 = cModel::getPartsPtr(a1, 0);
          SndCall(6u, 0x11u, &v7->world_70, a1->id_100, 0, a1);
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
//======================================================================
int __usercall em2bSearchTree@<eax>(cEm2b *a1@<edi>)
{
  uint32_t Be_flg_408; // eax
  int v3; // ebx
  cEmTree *v4; // esi
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  double v10; // st7
  cEmTree *pTreeTarget_910; // eax
  double v12; // st7
  double v13; // st6
  float a4; // [esp+4h] [ebp-10h]
  float v15; // [esp+10h] [ebp-4h]
  float v16; // [esp+10h] [ebp-4h]

  if ( a1->pTree_908 )
    return 0;
  if ( a1->pTreeTarget_910 )
    return 0;
  if ( a1->pRock_914 )
    return 0;
  if ( a1->pRockPos_91C )
    return 0;
  if ( a1->pHouse_918 )
    return 0;
  if ( FixedFrame::operator bool(&a1->Tree_wait_A1C) )
    return 0;
  Be_flg_408 = a1->Be_flg_408;
  if ( (Be_flg_408 & 0x80u) != 0 || (Be_flg_408 & 4) != 0 )
    return 0;
  v3 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v4 = (cEmTree *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) == 1 && v4->id_100 == 0x59 && v4->hp_324 > 0 )
    {
      if ( cEmTree::ckCatch((cEmTree *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C)) )
      {
        v5 = a1->pos_94.x - v4->pos_94.x;
        v6 = v5 * v5;
        v7 = a1->pos_94.y - v4->pos_94.y;
        v8 = v6;
        v9 = a1->pos_94.z - v4->pos_94.z;
        v15 = v7 * v7 + v8 + v9 * v9;
        if ( v15 <= 36000000.0 )
        {
          a4 = Muku(&a1->pos_94, &v4->pos_94, a1->ang_A0.y, 3.1415927);
          if ( fabsf(a4) <= 0.7853981852531433 )
            break;
        }
      }
    }
    if ( ++v3 >= EmMgr.m_nArray_8 )
      return 0;
  }
  a1->pTreeTarget_910 = v4;
  RouteCkToPos(a1, &v4->pos_94, &a1->Go_pos_664, 0, 0);
  v16 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927);
  a1->Go_dir_640 = v16;
  v10 = fabsf(v16);
  pTreeTarget_910 = a1->pTreeTarget_910;
  a1->Go_rot_644 = v10;
  v12 = a1->pos_94.z - pTreeTarget_910->pos_94.z;
  v13 = a1->pos_94.x - pTreeTarget_910->pos_94.x;
  a1->L_go_648 = v12 * v12 + v13 * v13;
  return 1;
}

//======================================================================
// em2bDashScrCk
// FO: 0x000B27E0 | RVA: 0x000B33E0 | VA: 0x004B33E0 | address: VERIFIED
// 1.1.0 FO: 0x000B28A0 | RVA: 0x000B34A0 | VA: 0x004B34A0 | code: same
// called by: em2b_R1_DashAtk, em2b_R1_ScrollBreak
//======================================================================
void __cdecl em2bDashScrCk(cEm2b *a1, float *a2, float a3)
{
  GLOBAL_WK *v3; // ecx
  int v4; // ebx
  EMINFO_DATA *pEmi_4F30; // esi
  uint8_t Work1_2; // dl
  uint8_t *p_Work1_2; // edi
  double v8; // st4
  double v9; // st6
  double v10; // st4
  int Work0_1; // eax
  int v12; // eax
  int v13; // eax
  char curRoomId_4FAC_high; // al
  int j; // edi
  float *v16; // esi
  cParts *PartsPtr; // eax
  double v18; // st5
  double v19; // st3
  double v20; // st6
  double v21; // st3
  double v22; // st7
  float v23; // [esp+4h] [ebp-8h]
  float v24; // [esp+4h] [ebp-8h]
  signed int i; // [esp+8h] [ebp-4h]

  v3 = pG;
  v4 = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    for ( i = 0; i < (signed int)pEmi_4F30->Num_0; ++i )
    {
      if ( pEmi_4F30->Data_8[v4].WorkType_0 == 3 )
      {
        Work1_2 = pEmi_4F30->Data_8[v4].Work1_2;
        p_Work1_2 = &pEmi_4F30->Data_8[v4].Work1_2;
        if ( Work1_2 != 3 )
        {
          v8 = pEmi_4F30->Data_8[v4].Pos_4.x - *a2;
          v9 = v8 * v8;
          v10 = pEmi_4F30->Data_8[v4].Pos_4.z - a2[2];
          v23 = v10 * v10 + v9;
          if ( v23 <= (a3 + 3000.0) * (a3 + 3000.0) )
          {
            if ( HIBYTE(v3->curRoomId_4FAC) == 1 && LOBYTE(v3->curRoomId_4FAC) == 0x19 )
            {
              Work0_1 = pEmi_4F30->Data_8[v4].Work0_1;
              if ( Work1_2 )
              {
                if ( pEmi_4F30->Data_8[v4].Work0_1 )
                {
                  v13 = Work0_1 - 1;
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
              else if ( pEmi_4F30->Data_8[v4].Work0_1 )
              {
                v12 = Work0_1 - 1;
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
              *p_Work1_2 = 3;
              v3 = pG;
            }
            curRoomId_4FAC_high = HIBYTE(v3->curRoomId_4FAC);
            if ( (curRoomId_4FAC_high == 1 && LOBYTE(v3->curRoomId_4FAC) == 0x1E
               || curRoomId_4FAC_high == 5 && LOBYTE(v3->curRoomId_4FAC) == 0xA)
              && !*p_Work1_2 )
            {
              switch ( pEmi_4F30->Data_8[v4].Work0_1 )
              {
                case 0u:
                  Flags_ROOM_SetBit(2u);
                  goto LABEL_32;
                case 1u:
                  Flags_ROOM_SetBit(3u);
                  goto LABEL_32;
                case 2u:
                  Flags_ROOM_SetBit(0);
                  goto LABEL_32;
                case 3u:
                  Flags_ROOM_SetBit(1u);
LABEL_32:
                  *p_Work1_2 = 3;
                  v3 = pG;
                  break;
                default:
                  break;
              }
            }
          }
        }
      }
      pEmi_4F30 = v3->pEmi_4F30;
      ++v4;
    }
    for ( j = 0; j < (int)EmMgr.m_nArray_8; ++j )
    {
      v16 = (float *)((char *)EmMgr.m_Array_4 + j * EmMgr.m_blockSize_C);
      if ( ((_DWORD)v16[1] & 0x201) == 1
        && *((_BYTE *)v16 + 0x100) == 0x5A
        && *((__int16 *)v16 + 0x192) > 0
        && v16 != (float *)a1
        && *((_BYTE *)v16 + 0x101) == 3 )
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
void __cdecl em2bEscapeAction(cEm2b *a1)
{
  SetPlDamage(a1, plem2bEscapeTree);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// plem2bDmBlow
// FO: 0x000B2AF0 | RVA: 0x000B36F0 | VA: 0x004B36F0 | address: VERIFIED
// 1.1.0 FO: 0x000B2BB0 | RVA: 0x000B37B0 | VA: 0x004B37B0 | code: same
// address taken by: em2bAtkCk, em2bTreeAtkCk, em2b_R1_DashAtk
//======================================================================
void __cdecl plem2bDmBlow(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // edi
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  cPlayer *v4; // [esp+4h] [ebp-10h]
  cPlayer *v5; // [esp+4h] [ebp-10h]

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB4)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->m_Work0_408 = 1.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      em2bBlowCamMove((cEm2b *)a1->pEmCatch_3C0, 0.30000001);
      if ( MotionMove(a1, 0) )
        goto LABEL_14;
      em2bPlBlowAtkScrCk(a1);
      if ( a1->m_Work0_408 <= 0.0 )
      {
        if ( 0.0 == a1->Wall_norm_11C.x && 0.0 == a1->Wall_norm_11C.y )
        {
          if ( a1->Wall_norm_11C.z == 0.0 )
          {
LABEL_18:
            a1->pFile_380 = a1->pFile2_384;
          }
          else
          {
            ++a1->r_no_2_FE;
            a1->pFile_380 = a1->pFile2_384;
          }
        }
        else
        {
          ++a1->r_no_2_FE;
          a1->pFile_380 = a1->pFile2_384;
        }
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        a1->pFile_380 = a1->pFile2_384;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB5)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(
        a1,
        0xFFFFFFFF,
        0,
        0,
        BYTE1(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.y),
        6u,
        ESP_CORE_FLAG_NONE,
        0,
        a1,
        0);
      SndCall(8u, 0x1Au, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
      SndCall(1u, 9u, &a1->pos_94, 0, 0, a1);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3u:
LABEL_12:
      em2bBlowCamMove((cEm2b *)a1->pEmCatch_3C0, 0.30000001);
      if ( !MotionMove(a1, 0) || pG->playerHpCur_4FB4 <= 0 )
        goto LABEL_18;
LABEL_14:
      ++a1->r_no_2_FE;
      a1->pFile_380 = a1->pFile2_384;
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB6)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB7)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v4 = pPL;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, v4);
      v5 = pPL;
      v3 = cModel::getPartsPtr(a1, 0);
      SndCall(1u, 4u, &v3->world_70, 0, 0, v5);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 5u:
LABEL_16:
      if ( MotionMove(a1, 0) )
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
//======================================================================
int __usercall em2bSearchDog@<eax>(cEm2b *a1@<edi>)
{
  uint32_t v2; // ecx
  uint8_t *p_id_100; // eax

  if ( a1->pDog_674 )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id_100 = &EmMgr.m_Array_4->id_100;
  while ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) != 1 || *p_id_100 != 0x21 || *((__int16 *)p_id_100 + 0x112) <= 0 )
  {
    ++v2;
    p_id_100 += EmMgr.m_blockSize_C;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  a1->pDog_674 = (cEm21 *)(p_id_100 + 0xFFFFFF00);
  a1->Go_dog_timer_A44 = 900.0;
  a1->Go_dog_timer_A44 = 1.0 - pG->deltaTime_70 + 900.0;
  a1->Dog_wait_A48 = 0.0;
  a1->Be_flg_408 |= 0x80u;
  return 1;
}

//======================================================================
// em2bPressPlCk
// FO: 0x000B2F90 | RVA: 0x000B3B90 | VA: 0x004B3B90 | address: VERIFIED
// 1.1.0 FO: 0x000B3050 | RVA: 0x000B3C50 | VA: 0x004B3C50 | code: same
// called by: em2b_R1_Die_Normal
//======================================================================
int __usercall em2bPressPlCk@<eax>(cEm2b *a1@<esi>)
{
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x <= -1500.0 || dst.x >= 1500.0 || dst.y <= -500.0 || dst.y >= 500.0 || dst.z <= 0.0 || dst.z >= 5000.0 )
    return 0;
  LifeDownSet(pPL, 0x270F, 0);
  PlSetFace(FACE_SURPRISE);
  SetPlDamage(a1, plem2b_dm_Stamp);
  return 1;
}

//======================================================================
// em2bStayCk
// FO: 0x000B30E0 | RVA: 0x000B3CE0 | VA: 0x004B3CE0 | address: VERIFIED
// 1.1.0 FO: 0x000B31A0 | RVA: 0x000B3DA0 | VA: 0x004B3DA0 | code: same
// called by: em2b_R1_Wait, em2b_R1_Walk
//======================================================================
int __cdecl em2bStayCk(cEm2b *a1)
{
  int v1; // ebx
  uint32_t v2; // edi
  cEm2b *v3; // esi
  double v5; // st6
  double v6; // st5
  float v7; // [esp+8h] [ebp-4h]

  v1 = 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  do
  {
    v3 = (cEm2b *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1
      && v3->id_100 == 0x2B
      && v3->hp_324 > 0
      && v3 != a1
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && a1->l_pl_378 > (double)v3->l_pl_378 )
    {
      ++v1;
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  if ( v1
    && a1->l_pl_378 <= 144000000.0
    && (pG->curRoomId_4FAC != 0x224
     || (v5 = stru_7F55A4.x - a1->pos_94.x, v6 = stru_7F55A4.z - a1->pos_94.z, v7 = v6 * v6 + v5 * v5, v7 >= 16000000.0)) )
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
uint32_t __cdecl em2bObaHitCk(cEm2b *a1)
{
  uint32_t result; // eax
  cEm2b *v2; // esi
  const Vec *p_pos_94; // esi
  float v4; // [esp+10h] [ebp-18h]
  uint32_t i; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  result = 0;
  for ( i = 0; result < EmMgr.m_nArray_8; i = result )
  {
    v2 = (cEm2b *)((char *)EmMgr.m_Array_4 + result * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 && v2->id_100 == 0x2B && v2->hp_324 > 0 && v2 != a1 )
    {
      if ( cEm::checkStatus(v2, EM_STATUS_ACTIVE) )
      {
        p_pos_94 = &v2->pos_94;
        PSVECSubtract(&a1->pos_94, p_pos_94, &b);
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
          PSVECAdd(p_pos_94, &b, &a1->pos_94);
          PartsWorldPosCalc(a1);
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
//======================================================================
int __usercall em2bFriendCk@<eax>(cEm2b *a1@<edi>)
{
  int v1; // esi
  cEm2b *v2; // ecx

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (cEm2b *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1
      && v2->id_100 == 0x2B
      && v2->hp_324 > 0
      && v2 != a1
      && cEm::checkStatus(v2, EM_STATUS_ACTIVE) )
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
//======================================================================
void __usercall em2bYaguraSearch(cEm2b *a1@<edi>)
{
  uint32_t v1; // edx
  uint8_t *p_id_100; // ecx
  double v3; // st3
  double v4; // st5
  double v5; // st3
  double v6; // st4
  double v7; // st5
  float v8; // [esp+0h] [ebp-4h]

  v1 = 0;
  a1->pYagura_904 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    p_id_100 = &ObjMgr.m_Array_4->id_100;
    while ( 1 )
    {
      if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1 && *p_id_100 == 0x39 )
      {
        v3 = a1->pos_94.x - *((float *)p_id_100 + 0xFFFFFFE5);
        v4 = v3 * v3;
        v5 = a1->pos_94.y - *((float *)p_id_100 + 0xFFFFFFE6);
        v6 = v4;
        v7 = a1->pos_94.z - *((float *)p_id_100 + 0xFFFFFFE7);
        v8 = v5 * v5 + v6 + v7 * v7;
        if ( v8 <= 64000000.0 )
          break;
      }
      ++v1;
      p_id_100 += ObjMgr.m_blockSize_C;
      if ( v1 >= ObjMgr.m_nArray_8 )
        return;
    }
    a1->pYagura_904 = (struct cEm2b::cObjYagura *)(p_id_100 + 0xFFFFFF00);
  }
}

//======================================================================
// cEm2b::cEm2b
// FO: 0x000B3530 | RVA: 0x000B4130 | VA: 0x004B4130 | address: VERIFIED
// 1.1.0 FO: 0x000B35F0 | RVA: 0x000B41F0 | VA: 0x004B41F0 | code: same
// called by: nobody found
//======================================================================
cEm2b *__thiscall cEm2b::cEm2b(cEm2b *this)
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
//======================================================================
int __thiscall linkedList_addUnique_B4150(_DWORD *this, int a2)
{
  int result; // eax

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(_DWORD *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)(a2 + 8) = *(this + 5);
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
//======================================================================
void __thiscall cEm2b::cEm2b_dtor_0(cEm2b *this)
{
  cObj16 *pParasite_8D8; // eax
  cObj **pTen_8DC; // esi
  int v4; // ebx
  cObjChain *pChain_shortRope_8CC; // eax
  cObjChain *pChain2_8D0; // eax
  cObjChain *pChain3_8D4; // eax

  this->__vftable = &cEm2b::`vftable';
  pParasite_8D8 = this->pParasite_8D8;
  if ( pParasite_8D8 && (pParasite_8D8->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, pParasite_8D8);
  pTen_8DC = this->pTen_8DC;
  v4 = 0xA;
  do
  {
    if ( *pTen_8DC )
      cObjMgr::destroy(&ObjMgr, *pTen_8DC);
    ++pTen_8DC;
    --v4;
  }
  while ( v4 );
  pChain_shortRope_8CC = this->pChain_shortRope_8CC;
  if ( pChain_shortRope_8CC && (pChain_shortRope_8CC->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, this->pChain_shortRope_8CC);
  pChain2_8D0 = this->pChain2_8D0;
  if ( pChain2_8D0 && (pChain2_8D0->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, this->pChain2_8D0);
  pChain3_8D4 = this->pChain3_8D4;
  if ( pChain3_8D4 && (pChain3_8D4->be_flag_4 & 0x201) == 1 )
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
//======================================================================
cEm2b *__thiscall cEm2b::cEm2b_dtor(cEm2b *this, int a2)
{
  cEm2b::cEm2b_dtor_0(this);
  return this;
}

//======================================================================
// cEm2b::move
// FO: 0x000B36B0 | RVA: 0x000B42B0 | VA: 0x004B42B0 | address: VERIFIED
// 1.1.0 FO: 0x000B3770 | RVA: 0x000B4370 | VA: 0x004B4370 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2b::move(cEm2b *this)
{
  double v2; // st7
  bool v3; // c0
  float *p_Go_dog_timer_A44; // ecx
  bool v5; // c0
  cEm21 *pDog_674; // eax
  double y; // st7
  double v8; // st6
  double v9; // st5
  uint8_t r_no_0_FC; // al
  double v11; // st6
  double v12; // st5
  uint32_t HoseiCnt_A40; // eax
  char data_high; // al
  cEmTree *pTreeBrk_90C; // ecx
  float v16; // [esp+Ch] [ebp-8h]
  float src; // [esp+10h] [ebp-4h]
  float v18; // [esp+10h] [ebp-4h]

  if ( this->r_no_0_FC )
    em2bDmCk(this);
  this->flag_3D0 &= ~0x10u;
  v2 = 0.0;
  v3 = this->Tree_wait_A1C > 0.0;
  this->Be_flg_408 &= 0xFFFF92A4;
  if ( v3 )
    this->Tree_wait_A1C = this->Tree_wait_A1C - pG->deltaTime_70;
  if ( this->Rock_wait_A20 > 0.0 )
    this->Rock_wait_A20 = this->Rock_wait_A20 - pG->deltaTime_70;
  if ( this->Atk_wait_A24 > 0.0 )
    this->Atk_wait_A24 = this->Atk_wait_A24 - pG->deltaTime_70;
  if ( this->Dash_wait_A28 > 0.0 )
    this->Dash_wait_A28 = this->Dash_wait_A28 - pG->deltaTime_70;
  if ( this->Punch_wait_A2C > 0.0 )
    this->Punch_wait_A2C = this->Punch_wait_A2C - pG->deltaTime_70;
  p_Go_dog_timer_A44 = &this->Go_dog_timer_A44;
  if ( this->Go_dog_timer_A44 > 0.0 )
  {
    *p_Go_dog_timer_A44 = *p_Go_dog_timer_A44 - pG->deltaTime_70;
    v2 = 0.0;
    if ( FixedFrame::operator==(p_Go_dog_timer_A44, 0) )
    {
      v5 = this->Dog_wait_A48 > 0.0;
      this->Be_flg_408 &= ~0x80u;
      if ( !v5 )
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
  pDog_674 = this->pDog_674;
  if ( pDog_674 && (pDog_674->be_flag_4 & 0x201) != 1 )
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
    v8 = this->pos_old_110.x - this->pos_94.x;
    v9 = this->pos_old_110.z - this->pos_94.z;
    src = v9 * v9 + v8 * v8;
    v16 = SQRTF(src);
    em2bObaHitCk(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    if ( pG->curRoomId_4FAC == 0x11E )
    {
      r_no_0_FC = this->r_no_0_FC;
      if ( (r_no_0_FC == 1 || r_no_0_FC == 2) && this->pos_94.y < -50.0 )
        this->pos_94.y = -26.0;
    }
    v11 = this->pos_94.x - this->pos_old_110.x;
    v12 = this->pos_94.z - this->pos_old_110.z;
    v18 = v12 * v12 + v11 * v11;
    if ( v16 * 0.5 <= SQRTF(v18) )
    {
      if ( this->HoseiCnt_A40 > 0x2D )
        this->HoseiCnt_A40 = 0x2D;
      HoseiCnt_A40 = this->HoseiCnt_A40;
      if ( HoseiCnt_A40 )
        this->HoseiCnt_A40 = HoseiCnt_A40 - 1;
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
    pTreeBrk_90C = this->pTreeBrk_90C;
    if ( pTreeBrk_90C )
    {
      if ( this->Tree_brk_wait_A30 <= 0.0 )
      {
        if ( (this->Be_flg_408 & 0x200) != 0 )
          EstSet_0(pTreeBrk_90C, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, pTreeBrk_90C, 0);
        else
          EstSet_0(pTreeBrk_90C, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 0, pTreeBrk_90C, 0);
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
void __cdecl em2b_R1_SubCatch(cEm2b *a1)
{
  MOTION_FLAGS_mb v1; // cx
  MOTION_FLAGS_mb v2; // cx
  MOTION_FLAGS_mb v3; // cx

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v1 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v1 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x98)),
        0,
        v1,
        0.0,
        0);
      SubCharSetFace(1);
      SetSubDamage(a1, subem2b_Catch);
      if ( pG->subCostume_4FCB != 2 )
        GameAddPoint(LVADD_PL_DAMAGE);
      a1->Catch_power_A38 = 0x64;
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 1u:
LABEL_7:
      if ( MotionMove(a1, 0) )
        goto LABEL_16;
      if ( pG->subHpCur_4FB8 <= 1 )
        a1->flag_3D0 |= 8u;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
        && (LifeDownSet2(pSUB, 0xF, 0, 1u), pG->subHpCur_4FB8 <= 1) )
      {
        a1->flag_3D0 |= 8u;
        ++a1->r_no_2_FE;
      }
      else if ( (a1->flag_3D0 & 8) == 0 && pG->subHpCur_4FB8 > 1 && a1->Catch_power_A38 <= 0 )
      {
LABEL_16:
        a1->r_no_2_FE = 4;
      }
      return;
    case 2u:
      v2 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v2 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA9)),
        0,
        v2,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x24u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_20;
    case 3u:
LABEL_20:
      a1->flag_3D0 |= 8u;
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 1;
      return;
    case 4u:
      v3 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v3 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x99)),
        0xAu,
        v3,
        0.0,
        0);
      SubCharSetFace(1);
      SetSubDamage(a1, subem2b_CatchEnd);
      a1->No_go_sub_timer_A34 = 450.0;
      a1->No_go_sub_timer_A34 = 1.0 - pG->deltaTime_70 + 450.0;
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 5u:
LABEL_25:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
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
//======================================================================
void __usercall em2bAtkCk(cEm2b *a1@<eax>, Vec *a2@<edi>, Vec *pPosOld, int a4)
{
  ATK_INFO *v5; // eax
  int v6; // eax
  float v7; // [esp+10h] [ebp-4h]

  a1->flag_3D0 |= 4u;
  if ( !a1->Atk_ck_A56 )
  {
    v5 = (ATK_INFO *)((char *)&unk_7F5670 + 0x10 * a4);
    if ( pG->playerHpCur_4FB4 <= 1 )
      v5->flag_A &= ~4u;
    else
      v5->flag_A |= 4u;
    v6 = EmAtkHitCk(v5, a2, pPosOld, 0);
    if ( v6 )
    {
      if ( (v6 & 1) != 0 )
      {
        a1->Atk_ck_A56 = 1;
        switch ( a4 )
        {
          case 0:
          case 1:
            pPL->pos_94.x = a2->x;
            pPL->pos_94.z = a2->z;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plem2b_dm_Stamp);
            break;
          case 2:
          case 3:
            pPL->ang_A0.y = GetXZAngle(a2, pPosOld);
            goto LABEL_10;
          case 4:
            v7 = a1->ang_A0.y + 3.141592741012573;
            pPL->ang_A0.y = v7;
            pPL->ang_A0.y = LIMIT_ANGLE(v7);
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem2b_dm_BlowKick);
            break;
          case 5:
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, pPosOld);
LABEL_10:
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plem2bDmBlow);
            break;
          default:
            goto LABEL_13;
        }
        goto LABEL_13;
      }
      if ( (v6 & 2) != 0 )
      {
        a1->Atk_ck_A56 = 1;
LABEL_13:
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &a1->pos_94, a1->id_100, 0, a1);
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
void __cdecl em2bDashEscapeAction(cEm2b *a1)
{
  SetPlDamage(a1, plem2bDashEscape);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2bTreeAtkCk
// FO: 0x000B4240 | RVA: 0x000B4E40 | VA: 0x004B4E40 | address: VERIFIED
// 1.1.0 FO: 0x000B4300 | RVA: 0x000B4F00 | VA: 0x004B4F00 | code: same
// called by: em2b_R1_TreeAtk
//======================================================================
int __usercall em2bTreeAtkCk@<eax>(cEm2b *a1@<esi>)
{
  cEmTree *pTree_908; // ecx
  float *v2; // edi
  double v3; // st7
  double v4; // st3
  double v5; // st5
  double v6; // st3
  double v7; // st4
  double v8; // st5
  double v10; // st7
  uint8_t id_100; // cl
  float v12; // [esp+Ch] [ebp-28h]
  float v13; // [esp+10h] [ebp-24h]
  float v14; // [esp+10h] [ebp-24h]
  float XZAngle; // [esp+14h] [ebp-20h]
  float v16; // [esp+14h] [ebp-20h]
  Vec dst; // [esp+18h] [ebp-1Ch] BYREF
  Vec src; // [esp+24h] [ebp-10h] BYREF

  pTree_908 = a1->pTree_908;
  if ( !pTree_908
    || a1->Atk_ck_A56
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
  v2 = cModel::getPartsPtr(pTree_908, 0)->mat_C[0];
  dst.y = 15000.0;
  dst.z = 0.0;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
  XZAngle = GetXZAngle(&src, &dst);
  v16 = Muku(&src, &pPL->pos_94, XZAngle, 3.1415927);
  v3 = v16;
  v12 = v16 >= 0.0 ? v16 : -v3;
  v4 = src.x - pPL->pos_94.x;
  v5 = v4 * v4;
  v6 = src.y - pPL->pos_94.y;
  v7 = v5;
  v8 = src.z - pPL->pos_94.z;
  v13 = v6 * v6 + v7 + v8 * v8;
  if ( v13 > 225000000.0 || v3 > 0.2617994 || v12 > 0.52359879 )
    return 0;
  a1->Atk_ck_A56 = 1;
  if ( pG->playerHpCur_4FB4 <= 1 )
    LifeDownSet(pPL, 0x320, 0);
  else
    LifeDownSet2(pPL, 0x320, 0, 1u);
  v14 = v16 + 1.570796370506287;
  a1->ang_A0.y = v14;
  v10 = LIMIT_ANGLE(v14);
  id_100 = a1->id_100;
  a1->ang_A0.y = v10;
  SndCall(8u, 0xFu, &pPL->pos_94, id_100, 0, pPL);
  SndCall(8u, 0x32u, &pPL->pos_94, a1->id_100, 0, pPL);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  PlSetFace(FACE_SURPRISE);
  SetPlDamage(a1, plem2bDmBlow);
  return 1;
}

//======================================================================
// em2bPlRunCk
// FO: 0x000B4530 | RVA: 0x000B5130 | VA: 0x004B5130 | address: VERIFIED
// 1.1.0 FO: 0x000B45F0 | RVA: 0x000B51F0 | VA: 0x004B51F0 | code: same
// called by: em2bAtkRtnCk, em2b_R1_Catch
//======================================================================
BOOL __thiscall em2bPlRunCk(cEm2b *this)
{
  BOOL result; // eax
  double v3; // st7
  float v4; // [esp+10h] [ebp-44h]
  float v5; // [esp+10h] [ebp-44h]
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 || pG->dynamicDifficultyLevel_4F98 < 4u || em2bFriendCk(this) )
    return 0;
  v4 = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 3.1415927);
  v3 = v4;
  if ( v4 < 0.0 )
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
//======================================================================
cObj *__thiscall cManager_cObj_::create(cManager_cObj_ *this, int a2)
{
  uint32_t v3; // eax
  uint32_t m_blockSize_C; // ecx
  cObj *m_Array_4; // edi
  cObj *m_pAlive_14; // eax

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  m_blockSize_C = this->m_blockSize_C;
  m_Array_4 = this->m_Array_4;
  while ( (m_Array_4->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    m_Array_4 = (cObj *)((char *)m_Array_4 + m_blockSize_C);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, m_Array_4, this->m_blockSize_C);
  if ( !this->construct(this, m_Array_4, a2) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( m_pAlive_14 != m_Array_4 )
    {
      m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    m_Array_4->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = m_Array_4;
  }
  return m_Array_4;
}

//======================================================================
// cEm2b::cEm2b_0
// FO: 0x000B4730 | RVA: 0x000B5330 | VA: 0x004B5330 | address: VERIFIED
// 1.1.0 FO: 0x000B47F0 | RVA: 0x000B53F0 | VA: 0x004B53F0 | code: same
// called by: nobody found
//======================================================================
cEm2b *__stdcall cEm2b::cEm2b_0(cEm2b *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm2b::`vftable';
  return a1;
}

//======================================================================
// Em2bInit
// FO: 0x000B4760 | RVA: 0x000B5360 | VA: 0x004B5360 | address: VERIFIED
// 1.1.0 FO: 0x000B4820 | RVA: 0x000B5420 | VA: 0x004B5420 | code: same
// address taken by: prologEm2b
//======================================================================
cEm *__cdecl Em2bInit(cEm2b *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm2b::`vftable';
  }
  return result;
}

//======================================================================
// plem2b_Strangle
// FO: 0x000B4790 | RVA: 0x000B5390 | VA: 0x004B5390 | address: VERIFIED
// 1.1.0 FO: 0x000B4850 | RVA: 0x000B5450 | VA: 0x004B5450 | code: same
// address taken by: em2b_R1_Strangle
//======================================================================
void __cdecl plem2b_Strangle(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // eax
  int r_no_2_FE; // ecx
  cObj *v3; // eax
  cParts *PartsPtr; // eax
  cModel *v5; // ecx
  cParts *childParts_F4; // edx
  cModel_vtbl *v7; // edx
  bool v8; // c0
  cParts *v9; // eax
  int32_t m_Work0_428; // eax
  float v11; // [esp+Ch] [ebp-2Ch]
  Vec a4; // [esp+10h] [ebp-28h] BYREF
  Vec a5; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
      src.x = 1436.08;
      src.y = 0.0;
      src.z = 89.519997;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      v3 = cManager_cObj_::create(&ObjMgr, 0xB);
      pObj = v3;
      if ( v3 )
      {
        cModel::modelInit(
          v3,
          (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17));
        pObj->atari_2B4.m_flag_1A &= 0xFCFFu;
        PartsPtr = cModel::getPartsPtr(pPL, 0xA);
        v5 = pObj;
        a4.x = 0.0;
        childParts_F4 = pObj->childParts_F4;
        a4.y = 0.0;
        a4.z = 0.0;
        childParts_F4->pParent_6C = PartsPtr;
        a5.x = 500.0;
        a5.y = 0.0;
        a5.z = 0.0;
        cLightInfo::init2(&v5->LightInfo_164, 1u, 1, &a4, &a5, 1u);
        v7 = pObj->__vftable;
        LODWORD(pObj[1].mat_C[1][3]) = pPL;
        ((void (__stdcall *)(int))v7->setNoSuspend)(1);
        if ( pG->curPlType_4FC8 != PlayerType_Ada )
          cModel::getPartsPtr(pObj, 1)->ang_A0.y = 3.1415927;
      }
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      a1->m_Frame_544 = 0.0;
      ++a1->r_no_2_FE;
      a1->m_Blend_550 = 0.0;
      a1->m_Hokan_549 = 0;
      goto LABEL_6;
    case 1:
LABEL_6:
      v11 = (double)PlGachaGet() * 0.03333333507180214 * 255.0;
      a1->m_Blend_550 = v11;
      if ( v11 > 255.0 )
        a1->m_Blend_550 = 255.0;
      plBlendMotSet(
        0,
        (unsigned __int16 *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBA)),
        (int)a1,
        (unsigned __int16 *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBD)),
        0);
      MotionMove(a1, 0);
      v8 = a1->Motion_1D8.Seq_frame_B8 > 77.699997;
      a1->r_no_2_FE = pPL->pEmCatch_3C0->r_no_2_FE;
      if ( v8 && a1->Motion_1D8.Seq_frame_B8 < 78.300003 )
      {
        v9 = cModel::getPartsPtr(a1, 0);
        a1->m_Work0_428 = SndCall(8u, 0x28u, &v9->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xCu, 1u);
      }
      break;
    case 2:
      src.x = -297.16;
      src.y = 0.0;
      src.z = 1962.04;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBB)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      VibSetClearType(1u);
      SndStop(a1->m_Work0_428, 0);
      PlSetDamageSe(0x10);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      if ( a1->Motion_1D8.Seq_frame_B8 > 60.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 61.29999923706055 )
        SndCall(5u, 5u, &a1->childParts_F4->cEm::cModel::world_70, a1->id_100, 0, a1);
      if ( !MotionMove(a1, 0) )
        goto LABEL_25;
      if ( pObj )
      {
        cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
        pObj = 0;
      }
      cPlWep::setTrans(a1->Wep_7D8, 1, 0);
      a1->be_flag_4 |= 0x10u;
      EndPlDamage();
      break;
    case 4:
      src.x = -205.49001;
      src.y = 0.0;
      src.z = 2179.72;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBC)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pG->playerHpCur_4FB4 = 0;
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
        SndStop(m_Work0_428, 0);
      PlSetDamageSe(0xA);
      VibSetClearType(1u);
      ++a1->r_no_2_FE;
      goto LABEL_22;
    case 5:
LABEL_22:
      MotionMove(a1, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 63.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 64.300003 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
LABEL_25:
      if ( pSUB && a1->pos_94.y < (double)pSUB->pos_94.y )
        pSUB->pos_94.y = a1->pos_94.y;
      break;
    default:
      break;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem2b_AtkParasite
// FO: 0x000B4E80 | RVA: 0x000B5A80 | VA: 0x004B5A80 | address: VERIFIED
// 1.1.0 FO: 0x000B4F40 | RVA: 0x000B5B40 | VA: 0x004B5B40 | code: same
// address taken by: em2b_R1_Dm_Parasite
//======================================================================
void __cdecl plem2b_AtkParasite(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // ebx
  cEm *v2; // eax
  int r_no_2_FE; // ecx
  double v4; // st7
  cEm *v5; // ecx
  cObj *v6; // eax
  cParts *PartsPtr; // eax
  cModel *v8; // ecx
  cParts *childParts_F4; // edx
  cModel_vtbl *v10; // edx
  cModel *v11; // eax
  double Seq_frame_B8; // st7
  uint8_t dynamicDifficultyLevel_4F98; // al
  int v14; // ecx
  int32_t v15; // eax
  _DWORD *pFile_380; // ecx
  int v17; // edx
  int v18; // eax
  uint16_t *v19; // edx
  double v20; // st7
  cObj16 *v21; // ecx
  cPlayer *v22; // eax
  float v23; // [esp+14h] [ebp-30h]
  float v24; // [esp+14h] [ebp-30h]
  float v25; // [esp+18h] [ebp-2Ch]
  float v26; // [esp+18h] [ebp-2Ch]
  float v27; // [esp+18h] [ebp-2Ch]
  float start_seq_frame; // [esp+18h] [ebp-2Ch]
  Vec a5; // [esp+1Ch] [ebp-28h] BYREF
  Vec a4; // [esp+28h] [ebp-1Ch] BYREF
  Vec src; // [esp+34h] [ebp-10h] BYREF

  pEmCatch_3C0 = pPL->pEmCatch_3C0;
  v2 = a1->pEmCatch_3C0;
  a1->pFile_380 = v2->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      if ( a1->r_no_3_FF )
      {
        src.x = 1634.15;
        src.y = 0.0;
        src.z = 6410.4102;
        v25 = v2->ang_A0.y + 3.141592741012573;
        a1->ang_A0.y = v25;
        v4 = LIMIT_ANGLE(v25);
        v5 = a1->pEmCatch_3C0;
        a1->ang_A0.y = v4;
        PSMTXMultVec(v5->mat_C, &src, &a1->pos_94);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC6)),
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
        a1->ang_A0.y = v2->ang_A0.y;
        PSMTXMultVec(v2->mat_C, &src, &a1->pos_94);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB9)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      v6 = cManager_cObj_::create(&ObjMgr, 0xB);
      pObj = v6;
      if ( v6 )
      {
        cModel::modelInit(
          v6,
          (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17));
        pObj->atari_2B4.m_flag_1A &= 0xFCFFu;
        PartsPtr = cModel::getPartsPtr(pPL, 0xA);
        v8 = pObj;
        a4.x = 0.0;
        childParts_F4 = pObj->childParts_F4;
        a4.y = 0.0;
        a4.z = 0.0;
        childParts_F4->pParent_6C = PartsPtr;
        a5.x = 500.0;
        a5.y = 0.0;
        a5.z = 0.0;
        cLightInfo::init2(&v8->LightInfo_164, 1u, 1, &a4, &a5, 1u);
        v10 = pObj->__vftable;
        LODWORD(pObj[1].mat_C[1][3]) = pPL;
        ((void (__stdcall *)(int))v10->setNoSuspend)(1);
        if ( pG->curPlType_4FC8 == PlayerType_Ada )
        {
          v11 = pObj;
          pObj->childParts_F4->pos_94.x = -94.510002;
          v11->childParts_F4->pos_94.y = -2.8099999;
          v11->childParts_F4->pos_94.z = -30.030001;
          v26 = 3.141592741012573 * 0.0 / 180.0;
          v11->childParts_F4->ang_A0.x = v26;
          v11->childParts_F4->ang_A0.y = 3.1415927;
          v11->childParts_F4->ang_A0.z = v26;
        }
      }
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      MotionMove(a1, 0);
      Seq_frame_B8 = a1->Motion_1D8.Seq_frame_B8;
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      if ( Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 23.700001 && a1->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 31.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 32.299999
        || a1->Motion_1D8.Seq_frame_B8 > 41.700001 && a1->Motion_1D8.Seq_frame_B8 < 42.299999
        || a1->Motion_1D8.Seq_frame_B8 > 55.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 56.29999923706055
        || a1->Motion_1D8.Seq_frame_B8 > 73.699997 && a1->Motion_1D8.Seq_frame_B8 < 74.300003 )
      {
        SndCall(8u, 0x2Cu, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
      }
      break;
    case 2:
      src.x = -214.7;
      src.y = 0.0;
      src.z = 807.64001;
      a1->ang_A0.y = v2->ang_A0.y;
      PSMTXMultVec(v2->mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC7)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      a1->m_Work0_428 = 0;
      goto LABEL_25;
    case 3:
LABEL_25:
      em2bParasiteAtkCamMove((cEm2b *)a1->pEmCatch_3C0);
      if ( KeyTrgCheck((KEY_BTNS)dword_7F56E8[LOBYTE(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.y)]) )
        ++a1->m_Work0_428;
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 4:
      a1->m_Work0_428 *= 0x64;
      a1->m_Work1_42C = 0;
      a1->m_Work2_430 = 0;
      a1->m_Work6_440 = 0;
      a1->m_Work7_444 = 0;
      SndCall(1u, 0x10u, &a1->pos_94, 0, 0, a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC8)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC9)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_30;
    case 5:
LABEL_30:
      em2bParasiteAtkCamMove((cEm2b *)a1->pEmCatch_3C0);
      if ( KeyTrgCheck((KEY_BTNS)dword_7F56E8[LOBYTE(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.y)]) )
      {
        dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
        v14 = 8;
        if ( dynamicDifficultyLevel_4F98 < 2u )
          v14 = 0xC;
        if ( dynamicDifficultyLevel_4F98 < 4u )
          v14 = 0xA;
        if ( dynamicDifficultyLevel_4F98 > 6u )
          v14 = 6;
        if ( dynamicDifficultyLevel_4F98 >= 0xAu )
          v14 = 4;
        a1->m_Work0_428 += v14;
      }
      v15 = (a1->m_Work0_428 + 0x5A) / 0x64;
      if ( v15 <= 7 )
      {
        if ( v15 < 0 )
          v15 = 0;
      }
      else
      {
        v15 = 7;
      }
      if ( v15 != a1->m_Work1_42C )
      {
        a1->m_Work1_42C = v15;
        switch ( v15 )
        {
          case 1:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xCA];
            break;
          case 2:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xCB];
            break;
          case 3:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xCC];
            break;
          case 4:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xCD];
            break;
          case 5:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xCE];
            break;
          case 6:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xCF];
            break;
          case 7:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xD0];
            break;
          default:
            pFile_380 = a1->pFile_380;
            v17 = pFile_380[0xC9];
            break;
        }
        v18 = *(unsigned __int16 *)((char *)pFile_380 + v17);
        v19 = (uint16_t *)((char *)pFile_380 + v17);
        v23 = (float)v18;
        v27 = a1->Motion_1D8.Seq_frame_B8 / (double)a1->Motion_1D8.Seq_frame_num_BC;
        v20 = v23;
        v24 = v27 * v23;
        start_seq_frame = v24 + pG->deltaTime_70;
        if ( start_seq_frame >= v20 )
          start_seq_frame = 0.0;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0xC8]),
          v19,
          a1->Motion_1D8.Hokan_cnt_C5,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      }
      MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Mot_frame_24 < 10.0 || a1->Motion_1D8.Mot_frame_24 > 15.0)
        && (a1->Motion_1D8.Mot_frame_24 < 44.0 || a1->Motion_1D8.Mot_frame_24 > 49.0) )
      {
        a1->m_Work6_440 = 0;
      }
      else
      {
        if ( !a1->m_Work6_440 )
          SndCall(8u, 0x30u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
        a1->m_Work6_440 = 1;
      }
      if ( (a1->Motion_1D8.Mot_frame_24 < 50.0 || a1->Motion_1D8.Mot_frame_24 > 55.0)
        && (a1->Motion_1D8.Mot_frame_24 < 13.0 || a1->Motion_1D8.Mot_frame_24 > 18.0) )
      {
        a1->m_Work7_444 = 0;
      }
      else
      {
        if ( !a1->m_Work7_444 )
        {
          SndCall(8u, 0x2Fu, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          SndCall(8u, 0x2Du, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          v21 = (cObj16 *)LODWORD(pEmCatch_3C0[2].mtx_C4[0][1]);
          if ( v21 )
          {
            MotSetObj16(
              v21,
              (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD8)),
              (MOTION_FLAGS_mb)0,
              3u);
            EstSet_0(
              (cModel *)LODWORD(pEmCatch_3C0[2].mtx_C4[0][1]),
              0xFFFFFFFF,
              0,
              0,
              BYTE1(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.y),
              0x1Fu,
              ESP_CORE_FLAG_NONE,
              LOBYTE(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.x),
              a1->pEmCatch_3C0,
              0);
          }
          EstSet_0(
            a1,
            0xFFFFFFFF,
            0,
            0,
            BYTE1(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.y),
            0x20u,
            ESP_CORE_FLAG_NONE,
            LOBYTE(pEmCatch_3C0[2].Motion_1D8.Ang_dist_6C.x),
            a1->pEmCatch_3C0,
            0);
          a1->pEmCatch_3C0->hp_324 -= 0x46;
        }
        a1->m_Work7_444 = 1;
      }
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 6:
      src.x = -107.86;
      src.y = 0.0;
      src.z = 898.02002;
      a1->ang_A0.y = v2->ang_A0.y;
      PSMTXMultVec(v2->mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC4)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_77;
    case 7:
LABEL_77:
      if ( MotionMove(a1, 0) )
      {
        if ( pObj )
        {
          cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
          pObj = 0;
        }
        cPlWep::setTrans(a1->Wep_7D8, 1, 0);
        EndPlDamage();
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 31.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 32.299999 )
        {
          if ( pG->curPlType_4FC8 == PlayerType_Ada )
            SndCall(1u, 0x44u, &a1->pos_94, 0, 0, a1);
          else
            SndCall(1u, 0x4Eu, &a1->pos_94, 0, 0, a1);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 37.700001 && a1->Motion_1D8.Seq_frame_B8 < 38.299999 )
          SndCall(5u, 0x14u, &a1->pos_94, 0, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 52.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 53.29999923706055
          || a1->Motion_1D8.Seq_frame_B8 > 65.699997 && a1->Motion_1D8.Seq_frame_B8 < 66.300003 )
        {
          SndCall(5u, 0, &a1->pos_94, 0, 0, a1);
          SndCall(5u, 1u, &a1->pos_94, 0, 0, a1);
        }
LABEL_94:
        if ( pSUB && a1->pos_94.y < (double)pSUB->pos_94.y )
          pSUB->pos_94.y = a1->pos_94.y;
      }
      break;
    case 8:
      src.x = -60.830002;
      src.y = 0.0;
      src.z = 1075.99;
      a1->ang_A0.y = v2->ang_A0.y;
      PSMTXMultVec(v2->mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC5)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_99;
    case 9:
LABEL_99:
      if ( a1->Motion_1D8.Seq_frame_B8 > 86.699997 && a1->Motion_1D8.Seq_frame_B8 < 87.300003 )
      {
        LifeDownSet(pPL, 0x320, 0);
        if ( pG->playerHpCur_4FB4 > 0 )
          PlSetDamageSe(0xA);
        else
          PlSetDamageSe(0xD);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      if ( !MotionMove(a1, 0) )
        goto LABEL_94;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        if ( pObj )
        {
          cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
          pObj = 0;
        }
        cPlWep::setTrans(a1->Wep_7D8, 1, 0);
        a1->atari_2B4.m_flag_1A |= 0x200u;
        a1->atari_2B4.m_flag_1A |= 0x100u;
        v22 = pPL;
        pPL->r_no_0_FC = 1;
        *(_WORD *)&v22->r_no_1_FD = 0xA00;
        v22->r_no_3_FF = 0;
      }
      break;
    default:
      break;
  }
  a1->pFile_380 = a1->pFile2_384;
}
// 7F56E8: using guessed type int dword_7F56E8[];

//======================================================================
// em2b_R1_Die_Normal
// FO: 0x000B5E00 | RVA: 0x000B6A00 | VA: 0x004B6A00 | address: VERIFIED
// 1.1.0 FO: 0x000B5EC0 | RVA: 0x000B6AC0 | VA: 0x004B6AC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Die_Normal(cEm2b *a1)
{
  cObj16 *pParasite_8D8; // eax
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9D)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pObj )
    {
      cObjMgr::destroy(&ObjMgr, (cObj *)pObj);
      pObj = 0;
    }
    if ( pG->curRoomId_4FAC == 0x119 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1);
    }
    pParasite_8D8 = a1->pParasite_8D8;
    if ( pParasite_8D8 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, pParasite_8D8, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      cObj16::clearLostWait(a1->pParasite_8D8);
      a1->pParasite_8D8 = 0;
    }
    em2bSetTentacle(a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x11u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    a1->Compress_y_A50 = 1.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x103;
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      em2bPressPlCk(a1);
      em2bPressSubCk(a1);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    {
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      if ( dst.x > -3000.0 && dst.x < 3000.0 && dst.y > -2000.0 && dst.y < 2000.0 && dst.z > 0.0 && dst.z < 12000.0 )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2bDashEscapeAction,
          (int)a1,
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
//======================================================================
int __usercall em2bAtkRtnCk@<eax>(cEm2b *a1@<eax>)
{
  BOOL v3; // esi
  GLOBAL_WK *v4; // esi
  GLOBAL_WK *v5; // eax

  if ( ((pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0
     || pPL->m_DmgInfo_328.m_Flag_4
     || pPL->m_DmgInfo_328.m_Timer_5
     || pG->playerHpCur_4FB4 <= 0)
    && a1->l_pl_378 < 49000000.0 )
  {
    a1->Atk_wait_A24 = 30.0;
    a1->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 30.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    return 1;
  }
  if ( a1->pTree_908 )
  {
    if ( a1->L_go_648 < 49000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
      return 1;
    }
    return 0;
  }
  if ( a1->Atk_wait_A24 > 0.0 || a1->pTreeTarget_910 || a1->pRockPos_91C )
    return 0;
  if ( a1->pos_94.y + 2000.0 < pPL->pos_94.y )
  {
    if ( a1->Pl_rot_634 < 0.7853981852531433 && a1->l_pl_378 < 16000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
      return 1;
    }
    return 0;
  }
  if ( !em2bPlInHouseCk(a1) )
  {
    if ( a1->pRock_914 && a1->Go_rot_644 < 0.7853981852531433 && a1->L_go_648 > 36000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
      return 1;
    }
    if ( a1->Go_rot_644 < 0.1745329300562541 && a1->L_go_648 > 36000000.0 )
    {
      v3 = !FixedFrame::operator bool(&a1->Dash_wait_A28);
      if ( SLOBYTE(a1->Be_flg_408) < 0 )
        v3 = 0;
      if ( a1->pRock_914 )
        v3 = 0;
      if ( em2bFriendCk(a1) )
        v3 = 0;
      if ( pSUB )
        v3 = 0;
      if ( pG->curRoomId_4FAC == 0x224 && !Flags_ROOM_CheckBit(3u) )
        v3 = 0;
      if ( pG->curRoomId_4FAC != 0x50A && v3 && em2bInScreenCk(a1) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
        return 1;
      }
    }
    v4 = pG;
    if ( a1->HoseiCnt_A40 > 3 && LOBYTE(pG->curRoomId_4FAC) != 0x224 && a1->Go_rot_644 < 0.52359879 )
    {
      a1->HoseiCnt_A40 = 0;
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      return 1;
    }
    if ( !pSUB )
    {
      if ( FixedFrame::operator bool(&a1->Punch_wait_A2C)
        && a1->Go_rot_644 < 0.3926990926265717
        && a1->L_go_648 > 30250000.0
        && a1->L_go_648 < 42250000.0 )
      {
        if ( v4->dynamicDifficultyLevel_4F98 >= 4u || a1->r_no_0_FC == 1 && !a1->r_no_1_FD )
        {
          if ( em2bPlRunCk(a1) )
          {
            if ( (Rnd() & 1) == 0 || a1->pRock_914 )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x901;
              return 1;
            }
            else
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x1101;
              return 1;
            }
          }
          else
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x601;
            return 1;
          }
        }
        goto LABEL_83;
      }
      if ( a1->Go_rot_644 > 1.221730510393779 && a1->L_go_648 < 16000000.0 && v4->dynamicDifficultyLevel_4F98 >= 2u )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
        return 1;
      }
    }
    if ( a1->Go_rot_644 >= 0.3926990926265717 || a1->L_go_648 <= 6250000.0 || a1->L_go_648 >= 12250000.0 )
    {
      if ( a1->Go_rot_644 >= 0.6981317202250164 || a1->L_go_648 >= 9000000.0 )
      {
        if ( a1->Go_rot_644 > 2.0943952
          && a1->L_go_648 < 9000000.0
          && v4->dynamicDifficultyLevel_4F98 >= 2u
          && !em2bFriendCk(a1) )
        {
LABEL_96:
          if ( ((Rnd() & 7) != 0 || pSUB) && !a1->pRock_914 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x1101;
            return 1;
          }
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
          return 1;
        }
        if ( !em2bPlRunCk(a1) || pSUB || SLOBYTE(a1->Be_flg_408) < 0 || pG->dynamicDifficultyLevel_4F98 < 2u )
          return 0;
        if ( a1->Go_rot_644 < 0.62831855 && a1->L_go_648 < 25000000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
          return 1;
        }
        if ( a1->L_go_648 >= 25000000.0 || a1->pRock_914 )
          return 0;
        goto LABEL_111;
      }
      if ( v4->dynamicDifficultyLevel_4F98 >= 4u || a1->r_no_0_FC == 1 && !a1->r_no_1_FD )
      {
        if ( (Rnd() & 3) != 0 && !pSUB )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
          return 1;
        }
        if ( !em2bFriendCk(a1) )
          goto LABEL_96;
        return 1;
      }
    }
    else if ( v4->dynamicDifficultyLevel_4F98 >= 4u || a1->r_no_0_FC == 1 && !a1->r_no_1_FD )
    {
      if ( !em2bPlRunCk(a1) || a1->pRock_914 )
      {
        if ( (Rnd() & 1) != 0 && !pSUB )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x501;
          return 1;
        }
        if ( !em2bFriendCk(a1) )
          goto LABEL_96;
        return 1;
      }
LABEL_111:
      *(_DWORD *)&a1->r_no_0_FC = 0x1101;
      return 1;
    }
LABEL_83:
    a1->Atk_wait_A24 = 30.0;
    v5 = pG;
    a1->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 30.0;
    if ( v4->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Atk_wait_A24 = 60.0;
      a1->Atk_wait_A24 = 1.0 - v5->deltaTime_70 + 60.0;
    }
    *(_DWORD *)&a1->r_no_0_FC = 1;
    return 1;
  }
  if ( a1->Go_rot_644 >= 0.7853981852531433 || a1->L_go_648 >= 25000000.0 )
    return 0;
  *(_DWORD *)&a1->r_no_0_FC = 0xB01;
  return 1;
}

//======================================================================
// em2bNextRtnSet
// FO: 0x000B69B0 | RVA: 0x000B75B0 | VA: 0x004B75B0 | address: VERIFIED
// 1.1.0 FO: 0x000B6A70 | RVA: 0x000B7670 | VA: 0x004B7670 | code: same
// called by: em2b_R1_BaseAtk, em2b_R1_Catch, em2b_R1_DashAtk, em2b_R1_Dm_Bomb, em2b_R1_Dm_Face, em2b_R1_Dm_Flash, em2b_R1_Dm_Parasite, em2b_R1_Dm_Parasite2 (+18 more)
//======================================================================
void __usercall em2bNextRtnSet(cEm2b *a1@<eax>)
{
  em2bSearchRockCk(a1);
  if ( !em2bGetRockCk(a1) )
  {
    em2bSearchTree(a1);
    if ( !em2bGetTreeCk(a1) && !em2bAtkRtnCk(a1) )
    {
      if ( a1->Go_rot_644 <= 2.35619455575943 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
      }
      else if ( a1->L_go_648 >= 9000000.0 || em2bFriendCk(a1) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      else if ( ((Rnd() & 1) != 0 || pSUB) && !a1->pRock_914 )
      {
        a1->r_no_0_FC = 1;
        *(_WORD *)&a1->r_no_1_FD = 0x11;
        a1->r_no_3_FF = 0;
      }
      else
      {
        a1->r_no_0_FC = 1;
        *(_WORD *)&a1->r_no_1_FD = 8;
        a1->r_no_3_FF = 0;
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
void __cdecl em2b_R1_Wait(cEm2b *a1)
{
  int Ft_axis_A57; // eax
  _DWORD *pFile_380; // edx
  int v3; // eax
  int v4; // ecx
  MOTION_FLAGS_mb v5; // cx

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    Ft_axis_A57 = a1->Ft_axis_A57;
    if ( a1->pTree_908 )
    {
      pFile_380 = a1->pFile_380;
      if ( Ft_axis_A57 == 1 )
      {
        v3 = pFile_380[0x27];
        v4 = pFile_380[0x6E];
      }
      else
      {
        v3 = pFile_380[0x31];
        v4 = pFile_380[0x78];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v4),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      v5 = 5;
      if ( Ft_axis_A57 == 1 )
        v5 = 0x45;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
        0x1Eu,
        v5,
        0.0,
        0);
    }
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( (a1->m_DmgInfo_328.m_Flag_4 || a1->m_DmgInfo_328.m_Timer_5) && em2bStayCk(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
  }
  else
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0
      || pPL->m_DmgInfo_328.m_Flag_4
      || pPL->m_DmgInfo_328.m_Timer_5
      || pG->playerHpCur_4FB4 <= 0 )
    {
      a1->Atk_wait_A24 = 30.0;
      a1->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    if ( a1->l_pl_378 > 25000000.0 )
      a1->Atk_wait_A24 = 0.0;
    if ( a1->Atk_wait_A24 <= 0.0 && em2bStayCk(a1) )
    {
      em2bNextRtnSet(a1);
    }
    else if ( a1->Go_rot_644 > 2.35619455575943 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em2b_R1_FromEvent
// FO: 0x000B6CE0 | RVA: 0x000B78E0 | VA: 0x004B78E0 | address: VERIFIED
// 1.1.0 FO: 0x000B6DA0 | RVA: 0x000B79A0 | VA: 0x004B79A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_FromEvent(cEm2b *a1)
{
  a1->Be_flg_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x53)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x2Bu, 0, a1->id_100, 0, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    em2bNextRtnSet(a1);
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    em2bAtkRtnCk(a1);
  }
}

//======================================================================
// em2b_R1_R224_CageWait
// FO: 0x000B6DA0 | RVA: 0x000B79A0 | VA: 0x004B79A0 | address: VERIFIED
// 1.1.0 FO: 0x000B6E60 | RVA: 0x000B7A60 | VA: 0x004B7A60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_R224_CageWait(cEm2b *a1)
{
  MOTION_FLAGS_mb v1; // cx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = 5;
    if ( a1->Ft_axis_A57 == 1 )
      v1 = 0x45;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
      0x1Eu,
      v1,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( (a1->flag_3D0 & 1) != 0 )
    em2bNextRtnSet(a1);
}

//======================================================================
// em2b_R1_Walk
// FO: 0x000B6E40 | RVA: 0x000B7A40 | VA: 0x004B7A40 | address: VERIFIED
// 1.1.0 FO: 0x000B6F00 | RVA: 0x000B7B00 | VA: 0x004B7B00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Walk(cEm2b *a1)
{
  int v2; // ecx
  _DWORD *pFile_380; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  cObj16 *pParasite_8D8; // eax
  int r_no_3_FF; // eax
  float v9; // [esp+1Ch] [ebp+8h]
  float v10; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_51;
  }
  else
  {
    a1->TmpU32_414 = 0;
    v2 = a1->l_pl_378 > 64000000.0;
    if ( a1->l_pl_378 > 225000000.0 )
      v2 = 2;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      v2 = 0;
    if ( a1->pTree_908 )
      v2 = 3;
    switch ( v2 )
    {
      case 0:
        pFile_380 = a1->pFile_380;
        if ( a1->Ft_axis_A57 == 1 )
        {
          a1->Mot_M_78C = (uint16_t *)((char *)pFile_380 + pFile_380[0x3E]);
          a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41));
          a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42));
          a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x82));
          a1->Seq_L_79C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8B));
          a1->Seq_R_7A0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8E));
          goto LABEL_23;
        }
        a1->Mot_M_78C = (uint16_t *)((char *)pFile_380 + pFile_380[0x3D]);
        a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F));
        a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40));
        a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F));
        a1->Seq_L_79C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x85));
        a1->Seq_R_7A0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x88));
        a1->TmpU32_414 = 0;
        break;
      case 1:
        v4 = a1->pFile_380;
        if ( a1->Ft_axis_A57 == 1 )
        {
          a1->Mot_M_78C = (uint16_t *)((char *)v4 + v4[0x3E]);
          a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41));
          a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42));
          a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x84));
          a1->Seq_L_79C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8D));
          a1->Seq_R_7A0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x90));
          goto LABEL_23;
        }
        a1->Mot_M_78C = (uint16_t *)((char *)v4 + v4[0x3D]);
        a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F));
        a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40));
        a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x81));
        a1->Seq_L_79C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x87));
        a1->Seq_R_7A0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8A));
        a1->TmpU32_414 = 0;
        break;
      case 2:
        v5 = a1->pFile_380;
        if ( a1->Ft_axis_A57 == 1 )
        {
          a1->Mot_M_78C = (uint16_t *)((char *)v5 + v5[0x3E]);
          a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41));
          a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42));
          a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x83));
          a1->Seq_L_79C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8C));
          a1->Seq_R_7A0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8F));
          goto LABEL_23;
        }
        a1->Mot_M_78C = (uint16_t *)((char *)v5 + v5[0x3D]);
        a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F));
        a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40));
        a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x80));
        a1->Seq_L_79C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x86));
        a1->Seq_R_7A0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x89));
        a1->TmpU32_414 = 0;
        break;
      case 3:
        v6 = a1->pFile_380;
        if ( a1->Ft_axis_A57 == 1 )
        {
          a1->Mot_M_78C = (uint16_t *)((char *)v6 + v6[0x33]);
          a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36));
          a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x37));
          a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7A));
          a1->Seq_L_79C = 0;
          a1->Seq_R_7A0 = 0;
LABEL_23:
          a1->TmpU32_414 = 1;
        }
        else
        {
          a1->Mot_M_78C = (uint16_t *)((char *)v6 + v6[0x32]);
          a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34));
          a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35));
          a1->Seq_M_798 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79));
          a1->Seq_L_79C = 0;
          a1->Seq_R_7A0 = 0;
          a1->TmpU32_414 = 0;
        }
        break;
    }
    a1->Attr_7A4 = 1;
    pParasite_8D8 = a1->pParasite_8D8;
    if ( pParasite_8D8 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, pParasite_8D8, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      cObj16::clearLostWait(a1->pParasite_8D8);
      a1->pParasite_8D8 = 0;
    }
    em2bSetTentacle(a1, 0);
    r_no_3_FF = a1->r_no_3_FF;
    v9 = (float)r_no_3_FF;
    a1->Hokan_6B4 = v9;
    if ( r_no_3_FF > 1 )
      a1->Hokan_6B4 = v9 + 1.0 - pG->deltaTime_70;
    a1->Frame_6B8 = 0.0;
    v10 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 3.1415927) * -162.3380374362658;
    a1->Blend_6B0 = v10;
    if ( v10 > 255.0 )
      a1->Blend_6B0 = 255.0;
    if ( a1->Blend_6B0 < -255.0 )
      a1->Blend_6B0 = -255.0;
    a1->Atk_ck_A56 = 0;
    ++a1->r_no_2_FE;
  }
  em2bBlendMotSet(
    a1->Seq_M_798,
    a1,
    a1->Mot_M_78C,
    a1->Mot_L_790,
    a1->Mot_R_794,
    a1->Seq_L_79C,
    a1->Seq_R_7A0,
    (MOTION_FLAGS_mb)a1->Attr_7A4);
  if ( !MotionMove(a1, 0) )
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      em2bAtkRtnCk(a1);
    goto LABEL_51;
  }
  em2bSearchRockCk(a1);
  if ( em2bGetRockCk(a1) || (em2bSearchTree(a1), em2bGetTreeCk(a1)) || em2bAtkRtnCk(a1) )
  {
LABEL_51:
    em2bR11eScrBrkCk(a1);
    return;
  }
  if ( a1->Go_rot_644 <= 2.35619455575943 )
  {
    if ( em2bStayCk(a1) )
      *(_WORD *)&a1->r_no_2_FE = 0;
    else
      *(_DWORD *)&a1->r_no_0_FC = 1;
    goto LABEL_51;
  }
  if ( a1->L_go_648 >= 9000000.0 || em2bFriendCk(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
    em2bR11eScrBrkCk(a1);
  }
  else if ( ((Rnd() & 1) != 0 || pSUB) && !a1->pRock_914 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1101;
    em2bR11eScrBrkCk(a1);
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    em2bR11eScrBrkCk(a1);
  }
}

//======================================================================
// em2b_R1_Turn180
// FO: 0x000B7720 | RVA: 0x000B8320 | VA: 0x004B8320 | address: VERIFIED
// 1.1.0 FO: 0x000B77E0 | RVA: 0x000B83E0 | VA: 0x004B83E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Turn180(cEm2b *a1)
{
  int Ft_axis_A57; // eax
  bool v2; // zf
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  __int16 v6; // cx
  MOTION_FLAGS_mb v7; // [esp-4h] [ebp-10h]
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    Ft_axis_A57 = a1->Ft_axis_A57;
    if ( a1->pTree_908 )
    {
      start_seq_frame = 0.0;
      v7 = 1;
      v2 = Ft_axis_A57 == 1;
      pFile_380 = a1->pFile_380;
      if ( v2 )
      {
        v4 = pFile_380[0xA0];
        v5 = pFile_380[0x52];
      }
      else
      {
        v4 = pFile_380[0x9F];
        v5 = pFile_380[0x51];
      }
    }
    else
    {
      v6 = 1;
      if ( Ft_axis_A57 == 1 )
        v6 = 0x41;
      pFile_380 = a1->pFile_380;
      v5 = pFile_380[0x4C];
      start_seq_frame = 0.0;
      v7 = v6;
      v4 = pFile_380[0x9A];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v5),
      (uint16_t *)((char *)pFile_380 + v4),
      0xAu,
      v7,
      start_seq_frame,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    em2bNextRtnSet(a1);
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    em2bAtkRtnCk(a1);
  }
}

//======================================================================
// em2b_R1_Threat
// FO: 0x000B7830 | RVA: 0x000B8430 | VA: 0x004B8430 | address: VERIFIED
// 1.1.0 FO: 0x000B78F0 | RVA: 0x000B84F0 | VA: 0x004B84F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Threat(cEm2b *a1)
{
  MOTION_FLAGS_mb v1; // cx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = 1;
    if ( a1->Ft_axis_A57 == 1 )
      v1 = 0x41;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x55)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA2)),
      0xAu,
      v1,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    em2bNextRtnSet(a1);
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    em2bAtkRtnCk(a1);
  }
}

//======================================================================
// em2b_R1_Stamp
// FO: 0x000B78F0 | RVA: 0x000B84F0 | VA: 0x004B84F0 | address: VERIFIED
// 1.1.0 FO: 0x000B79B0 | RVA: 0x000B85B0 | VA: 0x004B85B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Stamp(cEm2b *a1)
{
  uint16_t *v2; // edx
  int v3; // eax
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  Vec *p_world_70; // edi
  Vec *v8; // edi
  int data_high; // eax
  MOTION_FLAGS_mb v10; // cx
  double deltaTime_70; // st7
  uint32_t Be_flg_408; // ebx
  float v13; // [esp+1Ch] [ebp+8h]
  float v14; // [esp+1Ch] [ebp+8h]
  float v15; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->Mot_M_78C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20));
      a1->Mot_L_790 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21));
      a1->Mot_R_794 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22));
      v2 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x69));
      a1->Seq_L_79C = 0;
      a1->Seq_R_7A0 = 0;
      v3 = a1->Ft_axis_A57 - 1;
      a1->Seq_M_798 = v2;
      if ( v3 )
        a1->Attr_7A4 = 0x41;
      else
        a1->Attr_7A4 = 1;
      a1->Hokan_6B4 = 10.0;
      a1->Hokan_6B4 = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Frame_6B8 = 0.0;
      v13 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 1.5707964) * -162.3380374362658;
      a1->Blend_6B0 = v13;
      if ( v13 > 255.0 )
        a1->Blend_6B0 = 255.0;
      if ( a1->Blend_6B0 < -255.0 )
        a1->Blend_6B0 = -255.0;
      a1->Timer_40C = 60.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      a1->Atk_ck_A56 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 1u:
LABEL_10:
      if ( a1->Timer_40C > 0.0 )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        v14 = Muku(&a1->pos_94, &a1->Go_pos_664, a1->ang_A0.y, 1.5707964) * -162.3380374362658;
        v15 = v14 * 0.1000000014901161 + a1->Blend_6B0 * 0.8999999761581421;
        a1->Blend_6B0 = v15;
        if ( v15 > 255.0 )
          a1->Blend_6B0 = 255.0;
        if ( a1->Blend_6B0 < -255.0 )
          a1->Blend_6B0 = -255.0;
      }
      em2bBlendMotSet(
        a1->Seq_M_798,
        a1,
        a1->Mot_M_78C,
        a1->Mot_L_790,
        a1->Mot_R_794,
        a1->Seq_L_79C,
        a1->Seq_R_7A0,
        (MOTION_FLAGS_mb)a1->Attr_7A4);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        {
          PartsPtr = cModel::getPartsPtr(a1, 0x14);
          em2bAtkCk(a1, &PartsPtr->world_70, &PartsPtr->world_old2_88, 0);
          v5 = cModel::getPartsPtr(a1, 0x15);
        }
        else
        {
          v6 = cModel::getPartsPtr(a1, 0x18);
          em2bAtkCk(a1, &v6->world_70, &v6->world_old2_88, 0);
          v5 = cModel::getPartsPtr(a1, 0x19);
        }
        p_world_70 = &v5->world_70;
        em2bAtkCk(a1, &v5->world_70, &v5->world_old2_88, 0);
        em2bR11eScrBrkCk2(p_world_70, 3000.0);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          v8 = &cModel::getPartsPtr(a1, 0x15)->world_70;
        else
          v8 = &cModel::getPartsPtr(a1, 0x19)->world_70;
        EstSet_0(0, 0xFFFFFFFF, v8, 0, a1->Eff_A59, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        em2bQuakeSet(v8);
        SndCall(8u, 5u, v8, a1->id_100, 0, a1);
      }
      if ( MotionMove(a1, 0) )
        goto LABEL_32;
      data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
      if ( (data_high & 0x20) != 0 && a1->Atk_ck_A56 )
      {
        ++a1->r_no_2_FE;
        return;
      }
      if ( (data_high & 4) != 0 && !a1->Atk_ck_A56 )
        goto LABEL_32;
      return;
    case 2u:
      v10 = 1;
      if ( a1->Ft_axis_A57 == 1 )
        v10 = 0x41;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
        0x1Eu,
        v10,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_36;
    case 3u:
LABEL_36:
      if ( !MotionMove(a1, 0) )
        return;
      if ( !a1->pDog_674 )
        goto LABEL_44;
      if ( a1->Atk_ck_A56 )
      {
        a1->Be_flg_408 |= 0x80u;
        a1->Go_dog_timer_A44 = 900.0;
        deltaTime_70 = pG->deltaTime_70;
LABEL_40:
        a1->Go_dog_timer_A44 = 1.0 - deltaTime_70 + 900.0;
        a1->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(a1);
        return;
      }
      Be_flg_408 = a1->Be_flg_408;
      if ( (Be_flg_408 & 0x80u) == 0 && !FixedFrame::operator bool(&a1->Dog_wait_A48) )
      {
        a1->Be_flg_408 = Be_flg_408 | 0x80;
        a1->Go_dog_timer_A44 = 900.0;
        deltaTime_70 = pG->deltaTime_70;
        goto LABEL_40;
      }
LABEL_44:
      if ( a1->Atk_ck_A56 )
      {
        a1->Atk_wait_A24 = 150.0;
        a1->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
      else
      {
LABEL_32:
        em2bNextRtnSet(a1);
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
void __cdecl em2b_R1_Punch(cEm2b *pEm)
{
  MOTION_FLAGS_mb v1; // cx
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  Vec *v4; // edi
  uint32_t Be_flg_408; // ecx

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = 0x41;
    if ( pEm->Ft_axis_A57 == 1 )
      v1 = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x23)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x6A)),
      0xAu,
      v1,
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
    p_world_70 = &PartsPtr->world_70;
    em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 1);
    em2bR11eScrBrkCk2(p_world_70, 3000.0);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      v4 = &cModel::getPartsPtr(pEm, 0x10)->world_70;
    else
      v4 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
    EstSet_0(0, 0xFFFFFFFF, v4, 0, pEm->Eff_A59, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    em2bQuakeSet(v4);
    SndCall(8u, 7u, v4, pEm->id_100, 0, pEm);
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
      Be_flg_408 = pEm->Be_flg_408;
      if ( (Be_flg_408 & 0x80u) == 0 && pEm->Dog_wait_A48 <= 0.0 )
      {
        pEm->Be_flg_408 = Be_flg_408 | 0x80;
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
      *(_DWORD *)&pEm->r_no_0_FC = 0x401;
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
void __cdecl em2b_R1_Hook(cEm2b *pEm)
{
  MOTION_FLAGS_mb v1; // di
  _DWORD *pFile_380; // edx
  int v3; // eax
  int v4; // ecx
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  Vec *p_world_70; // edi
  uint32_t Be_flg_408; // ecx
  EST_ID v9; // [esp-Ch] [ebp-20h]

  pEm->Be_flg_408 |= 0x10u;
  if ( !pEm->r_no_2_FE )
  {
    v1 = 0x41;
    if ( pEm->Pl_dir_630 >= 0.0 )
      v1 = 1;
    pFile_380 = pEm->pFile_380;
    if ( pEm->Ft_axis_A57 == 1 )
    {
      v3 = pFile_380[0x46];
      v4 = pFile_380[0x94];
    }
    else
    {
      v3 = pFile_380[0x45];
      v4 = pFile_380[0x93];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v4),
      0xAu,
      v1,
      0.0,
      0);
    if ( pEm->Ft_axis_A57 == 1 )
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
      {
        v9 = 0x16;
        goto LABEL_16;
      }
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Au, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
    else
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        v9 = 0x19;
LABEL_16:
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, v9, ESP_CORE_FLAG_NONE, 0, pEm, 0);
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
      v6 = cModel::getPartsPtr(pEm, 0xF);
    else
      v6 = cModel::getPartsPtr(pEm, 9);
    p_world_70 = &v6->world_70;
    em2bAtkCk(pEm, &v6->world_70, &v6->world_old2_88, 2);
    em2bR11eScrBrkCk2(p_world_70, 3000.0);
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
      Be_flg_408 = pEm->Be_flg_408;
      if ( (Be_flg_408 & 0x80u) == 0 && pEm->Dog_wait_A48 <= 0.0 )
      {
        pEm->Be_flg_408 = Be_flg_408 | 0x80;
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
      *(_DWORD *)&pEm->r_no_0_FC = 0x401;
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
void __cdecl em2b_R1_UpperCut(cEm2b *pEm)
{
  MOTION_FLAGS_mb v1; // di
  _DWORD *pFile_380; // edx
  int v3; // eax
  int v4; // ecx
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  Vec *p_world_70; // edi
  uint32_t Be_flg_408; // ecx
  EST_ID v10; // [esp-Ch] [ebp-20h]

  pEm->Be_flg_408 |= 0x10u;
  if ( !pEm->r_no_2_FE )
  {
    v1 = 0x41;
    if ( pEm->Pl_dir_630 >= 0.0 )
      v1 = 1;
    pFile_380 = pEm->pFile_380;
    if ( pEm->Ft_axis_A57 == 1 )
    {
      v3 = pFile_380[0x44];
      v4 = pFile_380[0x92];
    }
    else
    {
      v3 = pFile_380[0x43];
      v4 = pFile_380[0x91];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v4),
      0xAu,
      v1,
      0.0,
      0);
    if ( pEm->Ft_axis_A57 == 1 )
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
      {
        v10 = 0x14;
        goto LABEL_16;
      }
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x18u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
    else
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        v10 = 0x17;
LABEL_16:
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, v10, ESP_CORE_FLAG_NONE, 0, pEm, 0);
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
      v6 = cModel::getPartsPtr(pEm, 0xF);
    else
      v6 = cModel::getPartsPtr(pEm, 9);
    em2bAtkCk(pEm, &v6->world_70, &v6->world_old2_88, 2);
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      v7 = cModel::getPartsPtr(pEm, 0xE);
    else
      v7 = cModel::getPartsPtr(pEm, 8);
    p_world_70 = &v7->world_70;
    em2bAtkCk(pEm, &v7->world_70, &v7->world_old2_88, 2);
    em2bR11eScrBrkCk2(p_world_70, 3000.0);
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
      Be_flg_408 = pEm->Be_flg_408;
      if ( (Be_flg_408 & 0x80u) == 0 && pEm->Dog_wait_A48 <= 0.0 )
      {
        pEm->Be_flg_408 = Be_flg_408 | 0x80;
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
      *(_DWORD *)&pEm->r_no_0_FC = 0x401;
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
void __cdecl em2b_R1_Kick(cEm2b *pEm)
{
  double v2; // st7
  int Ft_axis_A57; // eax
  bool v4; // zf
  _DWORD *pFile_380; // eax
  int v6; // ecx
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  double deltaTime_70; // st7
  MOTION_FLAGS_mb v10; // cx
  _DWORD *v11; // eax
  cParts *v12; // eax
  Vec *v13; // edi
  Vec *v14; // edi
  double v15; // st7
  uint32_t Be_flg_408; // ebx
  float a3; // [esp+0h] [ebp-14h]
  float a3a; // [esp+0h] [ebp-14h]
  float pEma; // [esp+1Ch] [ebp+8h]

  pEm->Be_flg_408 |= 0x10u;
  v2 = 0.0;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      a3 = 0.0;
      Ft_axis_A57 = pEm->Ft_axis_A57;
      if ( pEm->Go_dir_640 >= 0.0 )
      {
        v4 = Ft_axis_A57 == 1;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
        {
          v6 = pFile_380[0x9B];
          goto LABEL_9;
        }
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x71]),
          0xAu,
          (MOTION_FLAGS_mb)0x41u,
          a3,
          0);
      }
      else
      {
        v4 = Ft_axis_A57 == 1;
        pFile_380 = pEm->pFile_380;
        if ( !v4 )
        {
          pEm->r_no_3_FF = 0;
          v6 = pFile_380[0x71];
LABEL_9:
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
            (uint16_t *)((char *)pFile_380 + v6),
            0xAu,
            (MOTION_FLAGS_mb)1u,
            a3,
            0);
          goto LABEL_10;
        }
        pEm->r_no_3_FF = 1;
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x9B]),
          0xAu,
          (MOTION_FLAGS_mb)0x41u,
          a3,
          0);
      }
LABEL_10:
      pEm->Atk_ck_A56 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_11;
    case 1u:
LABEL_11:
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          PartsPtr = cModel::getPartsPtr(pEm, 0x18);
        else
          PartsPtr = cModel::getPartsPtr(pEm, 0x14);
        p_world_70 = &PartsPtr->world_70;
        em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 4);
        em2bR11eScrBrkCk2(p_world_70, 3000.0);
      }
      if ( MotionMove(pEm, 0) )
      {
        if ( !pEm->Atk_ck_A56 )
          goto LABEL_26;
        pEm->Atk_wait_A24 = 150.0;
        deltaTime_70 = pG->deltaTime_70;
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
    case 2u:
      v10 = 0x41;
      if ( pEm->Ft_axis_A57 == 1 )
        v10 = 1;
      v11 = pEm->pFile_380;
      a3a = 0.0;
      if ( pEm->r_no_3_FF )
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)v11 + v11[0x2B]),
          (uint16_t *)((char *)v11 + v11[0x72]),
          0xAu,
          v10,
          a3a,
          0);
      else
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)v11 + v11[0x58]),
          (uint16_t *)((char *)v11 + v11[0xA5]),
          0xAu,
          v10,
          a3a,
          0);
      pEm->Atk_ck_A56 = 0;
      pEm->Timer_40C = 15.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++pEm->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_33;
    case 3u:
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
          v12 = cModel::getPartsPtr(pEm, 0xA);
        else
          v12 = cModel::getPartsPtr(pEm, 0x10);
        v13 = &v12->world_70;
        em2bAtkCk(pEm, &v12->world_70, &v12->world_old2_88, 1);
        em2bR11eScrBrkCk2(v13, 3000.0);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
          v14 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
        else
          v14 = &cModel::getPartsPtr(pEm, 0x10)->world_70;
        EstSet_0(0, 0xFFFFFFFF, v14, 0, pEm->Eff_A59, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        em2bQuakeSet(v14);
        SndCall(8u, 7u, v14, pEm->id_100, 0, pEm);
      }
      if ( !MotionMove(pEm, 0) )
        return;
      if ( !pEm->pDog_674 )
        goto LABEL_53;
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Be_flg_408 |= 0x80u;
        pEm->Go_dog_timer_A44 = 900.0;
        v15 = pG->deltaTime_70;
LABEL_49:
        pEm->Go_dog_timer_A44 = 1.0 - v15 + 900.0;
        pEm->Dog_wait_A48 = 0.0;
        em2bNextRtnSet(pEm);
        return;
      }
      Be_flg_408 = pEm->Be_flg_408;
      if ( (Be_flg_408 & 0x80u) == 0 && !FixedFrame::operator bool(&pEm->Dog_wait_A48) )
      {
        pEm->Be_flg_408 = Be_flg_408 | 0x80;
        pEm->Go_dog_timer_A44 = 900.0;
        v15 = pG->deltaTime_70;
        goto LABEL_49;
      }
LABEL_53:
      if ( pEm->Atk_ck_A56 )
      {
        pEm->Atk_wait_A24 = 150.0;
        deltaTime_70 = pG->deltaTime_70;
LABEL_55:
        pEm->Atk_wait_A24 = 1.0 - deltaTime_70 + 150.0;
        *(_DWORD *)&pEm->r_no_0_FC = 0x401;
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
void __cdecl em2b_R1_DashAtk(cEm2b *a1)
{
  MOTION_FLAGS_mb v1; // cx
  GLOBAL_WK *v2; // eax
  uint32_t v3; // ebx
  float z; // eax
  float x; // ecx
  float y; // edx
  float v7; // eax
  bool v8; // zf
  float v9; // ecx
  int v10; // eax
  MOTION_FLAGS_mb v11; // cx
  float v12; // eax
  float v13; // ecx
  float v14; // edx
  float v15; // eax
  float v16; // ecx
  int v17; // eax
  MOTION_FLAGS_mb v18; // cx
  double deltaTime_70; // st7
  uint32_t Be_flg_408; // ebx
  unsigned int Eff_A59; // [esp-30h] [ebp-7Ch]
  float v22; // [esp+14h] [ebp-38h]
  Vec pPos; // [esp+18h] [ebp-34h] BYREF
  Vec pPosOld; // [esp+24h] [ebp-28h] BYREF
  Vec dst; // [esp+30h] [ebp-1Ch] BYREF
  Vec src; // [esp+3Ch] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v1 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v1 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x95)),
        0xAu,
        v1,
        0.0,
        0);
      a1->Atk_ck_A56 = 0;
      a1->Dash_wait_A28 = 1800.0;
      v2 = pG;
      a1->Dash_wait_A28 = 1.0 - pG->deltaTime_70 + 1800.0;
      a1->Timer_40C = 30.0;
      a1->Timer_40C = 1.0 - v2->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      a1->Be_flg_408 |= 0x100u;
      if ( a1->Timer_40C > 0.0 )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        v22 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
        a1->ang_A0.y = v22;
        a1->ang_A0.y = LIMIT_ANGLE(v22);
      }
      v3 = MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
        goto LABEL_19;
      z = a1->pos_94.z;
      x = a1->pos_94.x;
      pPos.y = a1->pos_94.y;
      y = a1->pos_old_110.y;
      pPos.z = z;
      v7 = a1->pos_old_110.z;
      pPosOld.y = y;
      pPos.y = pPos.y + 500.0;
      pPosOld.z = v7;
      a1->flag_3D0 |= 4u;
      v8 = a1->Atk_ck_A56 == 0;
      pPos.x = x;
      v9 = a1->pos_old_110.x;
      pPosOld.y = y + 500.0;
      pPosOld.x = v9;
      if ( !v8 )
        goto LABEL_18;
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F56C0.flag_A &= ~4u;
      else
        stru_7F56C0.flag_A |= 4u;
      v10 = EmAtkHitCk(&stru_7F56C0, &pPos, &pPosOld, 0);
      if ( !v10 )
        goto LABEL_18;
      if ( (v10 & 1) != 0 )
      {
        a1->Atk_ck_A56 = 1;
        pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pPosOld);
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(a1, plem2bDmBlow);
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &a1->pos_94, a1->id_100, 0, a1);
      }
      else
      {
        if ( (v10 & 2) == 0 )
          goto LABEL_18;
        a1->Atk_ck_A56 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &a1->pos_94, a1->id_100, 0, a1);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
LABEL_18:
      em2bDashScrCk(a1, &a1->pos_94.x, 3500.0);
LABEL_19:
      if ( v3 )
        ++a1->r_no_2_FE;
      goto LABEL_53;
    case 2u:
      v11 = 0x45;
      if ( a1->Ft_axis_A57 == 1 )
        v11 = 5;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x96)),
        0xAu,
        v11,
        0.0,
        0);
      a1->HoseiCnt_A40 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_24;
    case 3u:
LABEL_24:
      a1->Be_flg_408 |= 0x100u;
      MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
        goto LABEL_36;
      v12 = a1->pos_94.z;
      v13 = a1->pos_94.x;
      pPos.y = a1->pos_94.y;
      v14 = a1->pos_old_110.y;
      pPos.z = v12;
      v15 = a1->pos_old_110.z;
      pPosOld.y = v14;
      pPos.y = pPos.y + 500.0;
      pPosOld.z = v15;
      a1->flag_3D0 |= 4u;
      v8 = a1->Atk_ck_A56 == 0;
      pPos.x = v13;
      v16 = a1->pos_old_110.x;
      pPosOld.y = v14 + 500.0;
      pPosOld.x = v16;
      if ( !v8 )
        goto LABEL_35;
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F56C0.flag_A &= ~4u;
      else
        stru_7F56C0.flag_A |= 4u;
      v17 = EmAtkHitCk(&stru_7F56C0, &pPos, &pPosOld, 0);
      if ( !v17 )
        goto LABEL_35;
      if ( (v17 & 1) != 0 )
      {
        a1->Atk_ck_A56 = 1;
        pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pPosOld);
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(a1, plem2bDmBlow);
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &a1->pos_94, a1->id_100, 0, a1);
      }
      else
      {
        if ( (v17 & 2) == 0 )
          goto LABEL_35;
        a1->Atk_ck_A56 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        SndCall(8u, 0x32u, &a1->pos_94, a1->id_100, 0, a1);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
LABEL_35:
      em2bDashScrCk(a1, &a1->pos_94.x, 3500.0);
LABEL_36:
      if ( a1->HoseiCnt_A40 <= 2 )
      {
        src.x = 0.0;
        src.y = 500.0;
        dst.y = 500.0;
        src.z = 0.0;
        dst.x = 0.0;
        dst.z = 3000.0;
        PSMTXMultVec(a1->mat_C, &src, &src);
        PSMTXMultVec(a1->mat_C, &dst, &dst);
        if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
        {
          ++a1->r_no_2_FE;
        }
        else
        {
          src.x = 1000.0;
          src.y = 500.0;
          src.z = 0.0;
          dst.x = 1000.0;
          dst.y = 500.0;
          dst.z = 3000.0;
          PSMTXMultVec(a1->mat_C, &src, &src);
          PSMTXMultVec(a1->mat_C, &dst, &dst);
          if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
          {
            ++a1->r_no_2_FE;
          }
          else
          {
            src.x = -1000.0;
            src.y = 500.0;
            src.z = 0.0;
            dst.x = -1000.0;
            dst.y = 500.0;
            dst.z = 3000.0;
            PSMTXMultVec(a1->mat_C, &src, &src);
            PSMTXMultVec(a1->mat_C, &dst, &dst);
            if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
              ++a1->r_no_2_FE;
          }
        }
      }
      else
      {
        ++a1->r_no_2_FE;
      }
      goto LABEL_53;
    case 4u:
      v18 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v18 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x97)),
        0xAu,
        v18,
        0.0,
        0);
      Eff_A59 = a1->Eff_A59;
      a1->Atk_ck_A56 = 0;
      a1->HoseiCnt_A40 = 0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, Eff_A59, 0xEu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_47;
    case 5u:
LABEL_47:
      if ( !MotionMove(a1, 0) )
        goto LABEL_53;
      if ( !a1->pDog_674 )
        goto LABEL_59;
      if ( a1->Atk_ck_A56 )
      {
        a1->Be_flg_408 |= 0x80u;
        a1->Go_dog_timer_A44 = 900.0;
        deltaTime_70 = pG->deltaTime_70;
LABEL_51:
        a1->Go_dog_timer_A44 = 1.0 - deltaTime_70 + 900.0;
        a1->Dog_wait_A48 = 0.0;
LABEL_52:
        em2bNextRtnSet(a1);
        goto LABEL_53;
      }
      Be_flg_408 = a1->Be_flg_408;
      if ( (Be_flg_408 & 0x80u) == 0 && !FixedFrame::operator bool(&a1->Dog_wait_A48) )
      {
        a1->Be_flg_408 = Be_flg_408 | 0x80;
        a1->Go_dog_timer_A44 = 900.0;
        deltaTime_70 = pG->deltaTime_70;
        goto LABEL_51;
      }
LABEL_59:
      if ( !a1->Atk_ck_A56 )
        goto LABEL_52;
      a1->Atk_wait_A24 = 150.0;
      a1->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
LABEL_53:
      if ( em2bPlDashEscapeCk(a1) )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2bDashEscapeAction,
          (int)a1,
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
void __cdecl em2b_R1_HouseBreak(cEm2b *pEm)
{
  uint32_t Be_flg_408; // eax
  MOTION_FLAGS_mb v3; // cx
  EMINFO_WK *pHouse_918; // eax
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  EMINFO_WK *v7; // eax
  bool v8; // zf
  int Work0_1; // eax
  int v10; // eax
  int v11; // eax
  cParts *v12; // ebx
  double v13; // st4
  double v14; // st6
  double v15; // st4
  double v16; // st5
  double v17; // st6
  MOTION_FLAGS_mb v18; // cx
  EMINFO_WK *v19; // eax
  cParts *v20; // eax
  cParts *v21; // eax
  EMINFO_WK *v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  cParts *v26; // ebx
  double v27; // st4
  double v28; // st6
  double v29; // st4
  double v30; // st5
  double v31; // st6
  EMINFO_WK *v32; // eax
  int v33; // eax
  int v34; // eax
  Vec *p_world_70; // edi
  EMINFO_WK *v36; // eax
  double v37; // st6
  double v38; // st5
  EMINFO_WK *v39; // eax
  double v40; // st6
  double v41; // st5
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]
  float pEmc; // [esp+1Ch] [ebp+8h]
  float pEmd; // [esp+1Ch] [ebp+8h]

  if ( !pEm->r_no_2_FE )
  {
    Be_flg_408 = pEm->Be_flg_408;
    if ( (Be_flg_408 & 0x20) == 0 )
    {
      pEm->Be_flg_408 = Be_flg_408 | 0x20;
      pEm->r_no_2_FE = 2;
    }
  }
  pEm->Be_flg_408 |= 0x10u;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      v3 = 0x41;
      if ( pEm->Ft_axis_A57 == 1 )
        v3 = 1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x25)),
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x6C)),
        0xAu,
        v3,
        0.0,
        0);
      pEm->Atk_ck_A56 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1u:
LABEL_8:
      if ( pEm->Timer_40C > 0.0 )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        pHouse_918 = pEm->pHouse_918;
        if ( pHouse_918 )
          pEm->ang_A0.y = Muku(&pEm->pos_94, &pHouse_918->Pos_4, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(pEm, 0x10);
        em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 1);
        v6 = cModel::getPartsPtr(pEm, 0xA);
        em2bAtkCk(pEm, &v6->world_70, &v6->world_old2_88, 1);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        v7 = pEm->pHouse_918;
        if ( v7 )
        {
          if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
          {
            v8 = v7->Work1_2 == 0;
            Work0_1 = v7->Work0_1;
            if ( v8 )
            {
              if ( Work0_1 )
              {
                v10 = Work0_1 - 1;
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
            else if ( Work0_1 )
            {
              v11 = Work0_1 - 1;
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
          v12 = cModel::getPartsPtr(pEm, 0x10);
        else
          v12 = cModel::getPartsPtr(pEm, 0xA);
        em2bQuakeSet(&v12->world_70);
        SndCall(8u, 7u, &v12->world_70, pEm->id_100, 0, pEm);
        if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
        {
          v13 = pPL->pos_94.x - v12->world_70.x;
          v14 = v13 * v13;
          v15 = pPL->pos_94.y - v12->world_70.y;
          v16 = v14;
          v17 = pPL->pos_94.z - v12->world_70.z;
          pEma = v15 * v15 + v16 + v17 * v17;
          if ( pEma < 36000000.0 )
            PlSetDamage(9, 0, 0);
        }
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 72.699997 && pEm->Motion_1D8.Seq_frame_B8 < 73.300003 )
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      if ( MotionMove(pEm, 0) )
        goto LABEL_43;
      return;
    case 2u:
      v18 = 0x41;
      if ( pEm->Ft_axis_A57 == 1 )
        v18 = 1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x5B)),
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xA8)),
        0xAu,
        v18,
        0.0,
        0);
      pEm->Atk_ck_A56 = 0;
      pEm->Timer_40C = 10.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      goto LABEL_47;
    case 3u:
LABEL_47:
      if ( pEm->Timer_40C > 0.0 )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        v19 = pEm->pHouse_918;
        if ( v19 )
          pEm->ang_A0.y = Muku(&pEm->pos_94, &v19->Pos_4, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        v20 = cModel::getPartsPtr(pEm, 0x10);
        em2bAtkCk(pEm, &v20->world_70, &v20->world_old2_88, 1);
        v21 = cModel::getPartsPtr(pEm, 0xA);
        em2bAtkCk(pEm, &v21->world_70, &v21->world_old2_88, 1);
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_A59, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        v22 = pEm->pHouse_918;
        if ( v22 )
        {
          if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
          {
            v8 = v22->Work1_2 == 0;
            v23 = v22->Work0_1;
            if ( v8 )
            {
              if ( v23 )
              {
                v24 = v23 - 1;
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
            else if ( v23 )
            {
              v25 = v23 - 1;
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
          v26 = cModel::getPartsPtr(pEm, 0x10);
        else
          v26 = cModel::getPartsPtr(pEm, 0xA);
        em2bQuakeSet(&v26->world_70);
        SndCall(8u, 7u, &v26->world_70, pEm->id_100, 0, pEm);
        if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
        {
          v27 = pPL->pos_94.x - v26->world_70.x;
          v28 = v27 * v27;
          v29 = pPL->pos_94.y - v26->world_70.y;
          v30 = v28;
          v31 = pPL->pos_94.z - v26->world_70.z;
          pEmb = v29 * v29 + v30 + v31 * v31;
          if ( pEmb < 36000000.0 )
            PlSetDamage(9, 0, 0);
        }
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
      {
        v32 = pEm->pHouse_918;
        if ( v32 )
        {
          v33 = v32->Work0_1;
          if ( v33 )
          {
            v34 = v33 - 1;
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
          p_world_70 = &cModel::getPartsPtr(pEm, 0x10)->world_70;
        else
          p_world_70 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
        em2bQuakeSet(p_world_70);
        SndCall(8u, 7u, p_world_70, pEm->id_100, 0, pEm);
      }
      if ( MotionMove(pEm, 0) )
      {
        v36 = pEm->pHouse_918;
        if ( !v36 )
        {
LABEL_43:
          em2bNextRtnSet(pEm);
          return;
        }
        v37 = pPL->pos_94.x - v36->Pos_4.x;
        v38 = pPL->pos_94.z - v36->Pos_4.z;
        pEmc = v38 * v38 + v37 * v37;
        if ( pEmc >= 2250000.0 )
        {
          pEm->pHouse_918 = 0;
          goto LABEL_43;
        }
        goto LABEL_99;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        v39 = pEm->pHouse_918;
        if ( v39 )
        {
          v40 = pPL->pos_94.x - v39->Pos_4.x;
          v41 = pPL->pos_94.z - v39->Pos_4.z;
          pEmd = v41 * v41 + v40 * v40;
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
void __cdecl em2b_R1_ScrollBreak(cEm2b *pEm)
{
  MOTION_FLAGS_mb v1; // cx
  EMINFO_WK *pHouse_918; // eax
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  Vec *p_world_70; // edi

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = 0x41;
    if ( pEm->Ft_axis_A57 == 1 )
      v1 = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x25)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x6C)),
      0xAu,
      v1,
      0.0,
      0);
    pEm->Atk_ck_A56 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    pHouse_918 = pEm->pHouse_918;
    if ( pHouse_918 )
      pEm->ang_A0.y = Muku(&pEm->pos_94, &pHouse_918->Pos_4, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x10);
    em2bAtkCk(pEm, &PartsPtr->world_70, &PartsPtr->world_old2_88, 1);
    v4 = cModel::getPartsPtr(pEm, 0xA);
    em2bAtkCk(pEm, &v4->world_70, &v4->world_old2_88, 1);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    v5 = cModel::getPartsPtr(pEm, 0xA);
    em2bDashScrCk(pEm, &v5->world_70.x, 1000.0);
    v6 = cModel::getPartsPtr(pEm, 0x10);
    em2bDashScrCk(pEm, &v6->world_70.x, 1000.0);
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      p_world_70 = &cModel::getPartsPtr(pEm, 0x10)->world_70;
    else
      p_world_70 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
    em2bQuakeSet(p_world_70);
    SndCall(8u, 7u, p_world_70, pEm->id_100, 0, pEm);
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
void __cdecl em2b_R1_GetTree(cEm2b *a1)
{
  cEmTree *pTree_908; // edi
  cParts *PartsPtr; // [esp+18h] [ebp-54h]
  float v3; // [esp+1Ch] [ebp-50h]
  Vec b; // [esp+20h] [ebp-4Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  pTree_908 = a1->pTree_908;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pTree_908 = a1->pTreeTarget_910;
    a1->pTree_908 = pTree_908;
    a1->pTreeTarget_910 = 0;
    a1->ang_A0.y = GetXZAngle(&a1->pos_94, &pTree_908->pos_94);
    PartsPtr = cModel::getPartsPtr(pTree_908, 1);
    v3 = Muku2(pTree_908->ang_A0.y, a1->ang_A0.y, 3.1415927);
    pTree_908->ang_A0.y = v3 + pTree_908->ang_A0.y;
    PartsPtr->ang_A0.y = PartsPtr->ang_A0.y - v3;
    PSMTXRotRad(m, 0x79, pTree_908->ang_A0.y);
    TransMatrix(m, &pTree_908->pos_94);
    dst.x = 534.85999;
    dst.y = 0.0;
    dst.z = -2875.8799;
    PSMTXMultVec(m, &dst, &dst);
    PSVECSubtract(&dst, &a1->pos_94, &a1->Hosei_678);
    pTree_908->atari_2B4.m_flag_1A &= ~0x200u;
    MotionSetCore(
      pTree_908,
      &pTree_908->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAE)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEmTree::setCatch(pTree_908);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6D)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Ft_axis_A57 = 0;
    EstSet_0(pTree_908, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, pTree_908, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 9u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->Be_flg_408 &= ~0x200u;
    a1->TmpV_41C = a1->pos_94;
    ++a1->r_no_2_FE;
  }
  if ( pTree_908 )
  {
    PSVECSubtract(&a1->pos_94, &a1->TmpV_41C, &b);
    b.y = 0.0;
    PSVECAdd(&pTree_908->pos_94, &b, &pTree_908->pos_94);
  }
  PSVECScale(&a1->Hosei_678, &dst, 0.1);
  PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
  PSVECSubtract(&a1->Hosei_678, &dst, &a1->Hosei_678);
  if ( MotionMove(a1, 0) )
  {
    MotionSetCore(
      pTree_908,
      &pTree_908->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAF)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTree_908->pos_94.x = 0.0;
    pTree_908->pos_94.y = 0.0;
    pTree_908->pos_94.z = 0.0;
    pTree_908->ang_A0.x = 0.0;
    pTree_908->ang_A0.y = 0.0;
    pTree_908->ang_A0.z = 0.0;
    cEmTree::setParent(pTree_908, a1, 0x10u, 0);
    em2bNextRtnSet(a1);
  }
  else
  {
    a1->TmpV_41C = a1->pos_94;
  }
}

//======================================================================
// em2b_R1_TreeAtk
// FO: 0x000BA890 | RVA: 0x000BB490 | VA: 0x004BB490 | address: VERIFIED
// 1.1.0 FO: 0x000BA950 | RVA: 0x000BB550 | VA: 0x004BB550 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_TreeAtk(cEm2b *a1)
{
  cEmTree *pTree_908; // edi
  _DWORD *pFile_380; // eax
  int v3; // ebx
  BOOL v4; // eax
  cParts *PartsPtr; // eax
  float *p_Timer_40C; // ecx
  cParts *v7; // eax
  float x; // ebx
  float start_seq_frame; // [esp+4h] [ebp-1Ch]
  float y; // [esp+18h] [ebp-8h]
  float z; // [esp+1Ch] [ebp-4h]

  a1->Be_flg_408 |= 0x10u;
  pTree_908 = a1->pTree_908;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( a1->Go_rot_644 <= 1.570796370506287 )
    {
      MotionSetCore(
        pTree_908,
        &pTree_908->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xB1]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        start_seq_frame,
        0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x56)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA3)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      MotionSetCore(
        pTree_908,
        &pTree_908->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xB2]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        start_seq_frame,
        0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA4)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->Atk_ck_A56 = 0;
    a1->Timer_40C = 126.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 126.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    em2bNextRtnSet(a1);
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      v3 = em2bTreeAtkCk(a1);
      v4 = em2bTreeAtkScrCk(a1);
      if ( (v3 || v4) && pTree_908->hp_324 > 1 )
      {
        pTree_908->hp_324 = 1;
        PartsPtr = cModel::getPartsPtr(a1->pTree_908, 2);
        PartsPtr->scale_AC.x = 0.0;
        PartsPtr->scale_AC.y = 0.0;
        PartsPtr->scale_AC.z = 0.0;
        EstSet_0(pTree_908, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, pTree_908, 0);
        a1->Be_flg_408 |= 0x200u;
      }
      a1->flag_3D0 |= 4u;
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em2bEscapeAction,
        (int)a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    p_Timer_40C = &a1->Timer_40C;
    if ( a1->Timer_40C > 0.0 )
    {
      *p_Timer_40C = *p_Timer_40C - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Timer_40C, 0) )
      {
        if ( (a1->Be_flg_408 & 0x200) != 0 )
          EstSet_0(pTree_908, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, pTree_908, 0);
        else
          EstSet_0(pTree_908, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 0, pTree_908, 0);
        SndCall(8u, 0x31u, &pTree_908->pos_94, a1->id_100, 0, pTree_908);
        cEmTree::setLost(pTree_908);
        a1->pTree_908 = 0;
      }
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      if ( pTree_908 )
      {
        v7 = cModel::getPartsPtr(pTree_908, 0);
        x = v7->world_70.x;
        y = a1->pos_94.y;
        z = v7->world_70.z;
        cEmTree::clearParent(pTree_908);
        pTree_908->pos_94.x = x;
        pTree_908->pos_94.y = y;
        pTree_908->pos_94.z = z;
        pTree_908->ang_A0.y = a1->ang_A0.y;
        MotionSetCore(
          pTree_908,
          &pTree_908->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB3)),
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
void __cdecl em2b_R1_GetRock(cEm2b *a1)
{
  int data_high; // eax
  _DWORD *pFile_380; // eax
  cEmRock *v3; // eax
  unsigned int Eff_A59; // [esp-30h] [ebp-58h]
  Vec pPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+18h] [ebp-10h] BYREF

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6F)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    Eff_A59 = a1->Eff_A59;
    a1->pRockPos_91C = 0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, Eff_A59, 8u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    em2bNextRtnSet(a1);
  }
  else
  {
    data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
    if ( (data_high & 1) != 0 && (((unsigned __int8)data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
    {
      pFile_380 = a1->pFile_380;
      pPos.x = -317.32999;
      pPos.y = -10.73;
      pPos.z = 627.23999;
      pAng.x = 0.0;
      pAng.y = 0.0;
      pAng.z = 0.0;
      v3 = SetRock(
             (cModelData *)((char *)pFile_380 + pFile_380[0x15]),
             (uint32_t)pFile_380 + pFile_380[0x16],
             &pPos,
             &pAng,
             0);
      a1->pRock_914 = v3;
      if ( v3 )
        cEmRock::setParent(v3, a1, 0xAu, 0);
    }
  }
}

//======================================================================
// em2b_R1_ThrowRock
// FO: 0x000BAE10 | RVA: 0x000BBA10 | VA: 0x004BBA10 | address: VERIFIED
// 1.1.0 FO: 0x000BAED0 | RVA: 0x000BBAD0 | VA: 0x004BBAD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_ThrowRock(cEm2b *pEm)
{
  cParts *PartsPtr; // eax
  char *pDog_674; // ecx
  float XZAngle; // [esp+10h] [ebp-44h]
  float v4; // [esp+10h] [ebp-44h]
  float rad; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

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
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x54)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xA1)),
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
      if ( (pEm->Be_flg_408 & 4) == 0 || (pDog_674 = (char *)pEm->pDog_674) == 0 )
        pDog_674 = (char *)pPL;
      XZAngle = GetXZAngle(&PartsPtr->world_70, (Vec *)(pDog_674 + 0x94));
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
void __cdecl em2b_R1_Catch(cEm2b *pEm)
{
  cParts *v2; // eax
  cParts *v3; // ebx
  Vec *p_world_70; // edi
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st5
  double v14; // st6
  char data_high; // cl
  uint8_t Atk_ck_A56; // al
  float v17; // [esp+14h] [ebp-8h]
  float v18; // [esp+14h] [ebp-8h]
  float pEma; // [esp+24h] [ebp+8h]
  float pEmb; // [esp+24h] [ebp+8h]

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
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x50)),
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x9E)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x38)),
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x7B)),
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
    v2 = (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 ? cModel::getPartsPtr(pEm, 0x10) : cModel::getPartsPtr(pEm, 0xA);
    v3 = v2;
    p_world_70 = &v2->world_70;
    em2bR11eScrBrkCk2(&v2->world_70, 3000.0);
    if ( !pEm->Atk_ck_A56 )
    {
      v17 = pPL->pos_94.y + 1000.0;
      v5 = v3->world_70.y - v17;
      v6 = v5 * v5;
      v7 = p_world_70->x - pPL->pos_94.x;
      v8 = v6;
      v9 = v3->world_70.z - pPL->pos_94.z;
      pEma = v7 * v7 + v8 + v9 * v9;
      if ( pEma < 4000000.0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
      {
        PlSetFace(FACE_SURPRISE);
        pPL->m_DmgInfo_328.m_Timer_5 = 2;
        SetPlDamage(pEm, plem2b_CatchHand);
        SndCall(8u, 0x24u, p_world_70, pEm->id_100, 0, pEm);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        pEm->Atk_ck_A56 = 1;
      }
      if ( !pEm->Atk_ck_A56 && pSUB && pG->subHpCur_4FB8 > 0 )
      {
        v18 = pSUB->pos_94.y + 1000.0;
        v10 = v3->world_70.y - v18;
        v11 = v10 * v10;
        v12 = p_world_70->x - pSUB->pos_94.x;
        v13 = v11;
        v14 = v3->world_70.z - pSUB->pos_94.z;
        pEmb = v12 * v12 + v13 + v14 * v14;
        if ( pEmb < 4000000.0 )
        {
          SubCharSetFace(1);
          SetSubDamage(pEm, subem2b_CatchHand);
          LifeDownSet2(pSUB, 0x12C, 0, 1u);
          SndCall(8u, 0x24u, p_world_70, pEm->id_100, 0, pEm);
          pEm->Atk_ck_A56 = 2;
        }
      }
    }
  }
  data_high = HIBYTE(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 0x20) != 0 )
  {
    Atk_ck_A56 = pEm->Atk_ck_A56;
    if ( Atk_ck_A56 == 1 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1201;
      goto LABEL_33;
    }
    if ( Atk_ck_A56 == 2 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1301;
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
void __cdecl em2b_R1_Strangle(cEm2b *a1)
{
  double v1; // st7
  MOTION_FLAGS_mb v2; // cx
  GLOBAL_WK *v3; // eax
  MOTION_FLAGS_mb v4; // cx
  MOTION_FLAGS_mb v5; // cx

  v1 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      em2bCatchPosSet(a1);
      v2 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v2 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x39)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
        0,
        v2,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, plem2b_Strangle);
      PlGachaInit();
      a1->Timer_40C = 70.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 70.0;
      a1->Timer2_410 = 0.0;
      pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
      pPL->setNoSuspend(pPL, 1);
      a1->setNoSuspend(a1, 1);
      pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
      GameAddPoint(LVADD_PL_DAMAGE);
      v1 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      a1->flag_3D0 |= 8u;
      if ( v1 >= a1->Timer_40C )
      {
        if ( v1 >= a1->Timer2_410 )
        {
          a1->Timer2_410 = 4.0;
          a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 4.0;
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1, 0);
        }
        else
        {
          a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
        }
        LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 15.0), 0, 1u);
        v3 = pG;
        if ( pG->playerHpCur_4FB4 <= 1 || (PlGachaMove(), v3 = pG, pG->playerHpCur_4FB4 <= 1) )
        {
          v3->playerHpCur_4FB4 = 0;
          a1->r_no_2_FE = 4;
          MotionMove(a1, 0);
          return;
        }
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      }
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        if ( pG->playerHpCur_4FB4 <= 1 )
        {
          pG->playerHpCur_4FB4 = 0;
          a1->r_no_2_FE = 4;
          return;
        }
      }
      else if ( PlGachaGet() <= 0x1E )
      {
        return;
      }
      a1->r_no_2_FE = 2;
      return;
    case 2u:
      v4 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v4 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7D)),
        0xAu,
        v4,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1, 0);
      a1->Total_damage_A18 += 0xC8;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      a1->setNoSuspend(a1, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      a1->Timer_40C = 60.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      ++a1->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_21;
    case 3u:
LABEL_21:
      if ( v1 < a1->Timer_40C )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        a1->flag_3D0 |= 8u;
      }
      if ( MotionMove(a1, 0) )
        em2bNextRtnSet(a1);
      return;
    case 4u:
      v5 = 0x41;
      if ( a1->Ft_axis_A57 == 1 )
        v5 = 1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7E)),
        0xAu,
        v5,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x23u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->atari_2B4.m_flag_1A |= 0x300u;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      a1->setNoSuspend(a1, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      ++a1->r_no_2_FE;
      goto LABEL_28;
    case 5u:
LABEL_28:
      a1->flag_3D0 |= 8u;
      MotionMove(a1, 0);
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
void __cdecl em2b_R1_BaseAtk(cEm2b *pEm)
{
  MOTION_FLAGS_mb v2; // cx
  struct cEm2b::cObjYagura *pYagura_904; // ecx
  cParts *PartsPtr; // eax
  float pEma; // [esp+14h] [ebp+8h]

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2bYaguraSearch(pEm);
    v2 = 0x41;
    if ( pEm->Ft_axis_A57 == 1 )
      v2 = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xE5)),
      0,
      0xAu,
      v2,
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
    pYagura_904 = pEm->pYagura_904;
    if ( pYagura_904 )
      cObjYagura::setVib((cObjYagura *)pYagura_904);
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
void __cdecl em2b_R1_Dm_Face(cEm2b *a1)
{
  MOTION_FLAGS_mb v1; // cx
  double v2; // st7
  cObj16 *pParasite_8D8; // eax
  cObj16 *v4; // eax
  MOTION_FLAGS_mb v5; // cx
  cObj16 *v6; // eax
  GLOBAL_WK *v7; // eax
  GLOBAL_WK *v8; // ecx
  MOTION_FLAGS_mb v9; // cx
  cObj16 *v10; // eax
  cObj16 *v11; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->Be_flg_408 |= 0x4000u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v1 = 5;
      if ( a1->Ft_axis_A57 == 1 )
        v1 = 0x45;
      if ( (a1->Be_flg_408 & 0x1000) == 0 && HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
        v2 = 100.0;
      else
        v2 = 0.0;
      start_seq_frame = v2;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x74)),
        0x1Eu,
        v1,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0xAu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      if ( a1->pRock_914 )
      {
        if ( pG->playerHpCur_4FB4 <= 1 )
          stru_7F56D0.flag_A &= ~4u;
        else
          stru_7F56D0.flag_A |= 4u;
        cEmRock::setFall(a1->pRock_914, &stru_7F56D0);
        cEmRock::setSeFall(a1->pRock_914, 8u, 0xAu, a1->id_100);
        cEmRock::setEffFall(a1->pRock_914, 1u, 7u);
        a1->pRock_914 = 0;
      }
      pParasite_8D8 = a1->pParasite_8D8;
      if ( pParasite_8D8 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, pParasite_8D8, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
        cObj16::clearLostWait(a1->pParasite_8D8);
        a1->pParasite_8D8 = 0;
      }
      em2bSetTentacle(a1, 0);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId2_A55, a1);
      v4 = SetObj16(
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD6)),
             (char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD7),
             a1,
             a1,
             0x3Eu,
             8u,
             0,
             0);
      a1->pParasite_8D8 = v4;
      if ( v4 )
      {
        if ( (a1->Be_flg_408 & 0x1000) == 0 && HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x19 )
          MotSetObj16(
            v4,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDA)),
            (MOTION_FLAGS_mb)0,
            0x64u);
        else
          MotSetObj16(
            v4,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDA)),
            (MOTION_FLAGS_mb)0,
            0);
        EstSet_0(
          a1->pParasite_8D8,
          0xFFFFFFFF,
          0,
          0,
          a1->Eff_A59,
          0x1Eu,
          ESP_CORE_FLAG_NONE,
          a1->EffKindId_A54,
          a1->pParasite_8D8,
          0);
      }
      em2bSetTentacle(a1, 1);
      a1->Be_flg_408 |= 0x1000u;
      ++a1->r_no_2_FE;
      goto LABEL_24;
    case 1u:
LABEL_24:
      a1->flag_3D0 |= 8u;
      if ( MotionMove(a1, 0) )
        goto LABEL_25;
      return;
    case 2u:
      v5 = 5;
      if ( a1->Ft_axis_A57 == 1 )
        v5 = 0x45;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x75)),
        0x1Eu,
        v5,
        0.0,
        0);
      v6 = a1->pParasite_8D8;
      if ( v6 )
        MotSetObj16(
          v6,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD8)),
          (MOTION_FLAGS_mb)4u,
          0);
      a1->Parasite_damage_A3C = 0;
      a1->Timer_40C = 161.0;
      v7 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 161.0;
      v8 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 191.0;
        a1->Timer_40C = 1.0 - v7->deltaTime_70 + 191.0;
      }
      if ( v8->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 251.0;
        a1->Timer_40C = 1.0 - v7->deltaTime_70 + 251.0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_36;
    case 3u:
LABEL_36:
      a1->flag_3D0 |= 8u;
      a1->Be_flg_408 |= 0x2000u;
      if ( MotionMove(a1, 0) )
      {
LABEL_25:
        ++a1->r_no_2_FE;
      }
      else if ( a1->l_pl_378 < 25000000.0 )
      {
        cActionButton::set(
          &ActBtn,
          ACT_CLIMB,
          SCE_PRIO_11,
          em2bSetActAtkParasite,
          a1,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
      }
      return;
    case 4u:
      v9 = 5;
      if ( a1->Ft_axis_A57 == 1 )
        v9 = 0x45;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x76)),
        0x1Eu,
        v9,
        0.0,
        0);
      v10 = a1->pParasite_8D8;
      if ( v10 )
        MotSetObj16(
          v10,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDB)),
          (MOTION_FLAGS_mb)0,
          0);
      a1->Total_damage_A18 = 0;
      a1->Timer_40C = 15.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_44;
    case 5u:
LABEL_44:
      a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFFE7 | 0x10;
      if ( MotionMove(a1, 0) )
      {
        v11 = a1->pParasite_8D8;
        if ( v11 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, v11, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
          cObj16::clearLostWait(a1->pParasite_8D8);
          a1->pParasite_8D8 = 0;
        }
        em2bSetTentacle(a1, 0);
        em2bNextRtnSet(a1);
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
void __cdecl em2b_R1_Dm_Parasite(cEm2b *a1)
{
  uint8_t r_no_2_FE; // al
  cObj16 *pParasite_8D8; // eax
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx
  GLOBAL_WK *v6; // eax
  cObj16 *v7; // eax
  cObj16 *v8; // eax
  float *p_Timer_40C; // ecx
  cObj16 *v10; // eax
  cObj16 *v11; // eax
  cObj *v12; // eax
  cObj16 *v13; // eax
  cObj16 *v14; // eax
  uint8_t a1_3; // [esp+1Bh] [ebp+Bh]

  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1_3 = a1->Pl_rot_634 < 1.570796370506287;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      em2bCatchPosSet(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SetPlDamage(a1, plem2b_AtkParasite);
      pPL->r_no_3_FF = a1_3;
      pParasite_8D8 = a1->pParasite_8D8;
      if ( pParasite_8D8 )
        MotSetObj16(
          pParasite_8D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD9)),
          (MOTION_FLAGS_mb)0,
          0);
      a1->TmpU32_414 = 0;
      a1->Timer_40C = 45.0;
      v4 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
      v5 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 30.0;
        a1->Timer_40C = 1.0 - v4->deltaTime_70 + 30.0;
      }
      if ( v5->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 40.0;
        a1->Timer_40C = 1.0 - v4->deltaTime_70 + 40.0;
      }
      if ( v5->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 50.0;
        a1->Timer_40C = 1.0 - v4->deltaTime_70 + 50.0;
      }
      if ( v5->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 55.0;
        a1->Timer_40C = 1.0 - v4->deltaTime_70 + 55.0;
      }
      a1->Button_mode_A58 = Rnd() & 1;
      v6 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Button_mode_A58 = 0;
        v6 = pG;
      }
      v6->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
      pPL->setNoSuspend(pPL, 1);
      a1->setNoSuspend(a1, 1);
      pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
      a1->Parasite_damage_A3C = 0;
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 1u:
LABEL_15:
      a1->flag_3D0 |= 8u;
      if ( a1->Timer_40C <= 0.0 )
      {
        if ( KeyTrgCheck((KEY_BTNS)dword_7F56E8[a1->Button_mode_A58]) )
          ++a1->TmpU32_414;
        cActionButton::setWii(
          &ActBtn,
          ACT_QUICK_STICK,
          SCE_PRIO_11,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          (ActionButton::DISP_FLAG)dispFlag[a1->Button_mode_A58],
          DISP_0x11,
          ACT_FUNC_NORMAL,
          0);
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      }
      if ( !MotionMove(a1, 0) )
        return;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      if ( a1->TmpU32_414 )
        goto LABEL_30;
      a1->r_no_2_FE = 8;
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_24;
    case 3u:
LABEL_24:
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 4u:
LABEL_25:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v7 = a1->pParasite_8D8;
      if ( v7 )
        MotSetObj16(
          v7,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD8)),
          (MOTION_FLAGS_mb)0,
          0);
      a1->Timer_40C = 114.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 114.0;
      ++a1->r_no_2_FE;
      goto LABEL_28;
    case 5u:
LABEL_28:
      a1->flag_3D0 |= 8u;
      cActionButton::setWii(
        &ActBtn,
        ACT_QUICK_STICK,
        SCE_PRIO_11,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        (ActionButton::DISP_FLAG)dispFlag[a1->Button_mode_A58],
        DISP_0x11,
        ACT_FUNC_NORMAL,
        0);
      MotionMove(a1, 0);
      if ( a1->Timer_40C <= 0.0 )
LABEL_30:
        ++a1->r_no_2_FE;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      return;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAA)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v8 = a1->pParasite_8D8;
      if ( v8 )
        MotSetObj16(
          v8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDD)),
          (MOTION_FLAGS_mb)0,
          0);
      a1->Timer_40C = 15.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0xBu, ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1, 0);
      a1->TmpU32_414 = 0;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      a1->setNoSuspend(a1, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      ++a1->r_no_2_FE;
      goto LABEL_34;
    case 7u:
LABEL_34:
      p_Timer_40C = &a1->Timer_40C;
      if ( a1->Timer_40C > 0.0 )
      {
        *p_Timer_40C = *p_Timer_40C - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_Timer_40C, 0) )
          em2bSetTentacle(a1, 0);
      }
      if ( MotionMove(a1, 0) )
      {
        v10 = a1->pParasite_8D8;
        if ( v10 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, v10, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
          cObj16::clearLostWait(a1->pParasite_8D8);
          a1->pParasite_8D8 = 0;
        }
        em2bSetTentacle(a1, 0);
        if ( a1->hp_324 > 0 )
        {
          em2bNextRtnSet(a1);
        }
        else
        {
          a1->hp_324 = 0;
          EmSetDie(a1);
          EmReserveDropItem(a1);
          EmSetDieCnt(a1);
          cEm::clearStatus(a1, EM_STATUS_ACTIVE);
          a1->atari_2B4.m_flag_1A &= ~0x100u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
          if ( pG->curRoomId_4FAC == 0x119 )
          {
            EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1, 0);
            EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1);
            EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1);
          }
        }
        return;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 <= 74.699997 || a1->Motion_1D8.Seq_frame_B8 >= 75.300003 )
        goto LABEL_55;
      v11 = a1->pParasite_8D8;
      if ( v11 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, v11, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
        cObj16::clearLostWait(a1->pParasite_8D8);
        a1->pParasite_8D8 = 0;
      }
      em2bSetTentacle(a1, 0);
      if ( a1->hp_324 > 0 )
      {
        a1->TmpU32_414 = 1;
LABEL_55:
        if ( a1->TmpU32_414 )
          a1->Be_flg_408 &= ~8u;
      }
      else
      {
        a1->hp_324 = 0;
        EmSetDie(a1);
        EmReserveDropItem(a1);
        EmSetDieCnt(a1);
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        v12 = (cObj *)pObj;
        a1->atari_2B4.m_flag_1A &= ~0x100u;
        *(_DWORD *)&a1->r_no_0_FC = 3;
        if ( v12 )
        {
          cObjMgr::destroy(&ObjMgr, v12);
          pObj = 0;
        }
        if ( pG->curRoomId_4FAC == 0x119 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1);
        }
        cPlWep::setTrans(pPL->Wep_7D8, 1, 0);
      }
      return;
    case 8u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5F)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAB)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_A59, 0x22u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      v13 = a1->pParasite_8D8;
      if ( v13 )
        MotSetObj16(
          v13,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDE)),
          (MOTION_FLAGS_mb)0,
          0);
      a1->Total_damage_A18 = 0;
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      pPL->setNoSuspend(pPL, 0);
      a1->setNoSuspend(a1, 0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
      ++a1->r_no_2_FE;
      a1->m_DmgInfo_328.m_Timer_5 = 0x5A;
      goto LABEL_60;
    case 9u:
LABEL_60:
      if ( MotionMove(a1, 0) )
      {
        v14 = a1->pParasite_8D8;
        if ( v14 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, v14, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
          cObj16::clearLostWait(a1->pParasite_8D8);
          a1->pParasite_8D8 = 0;
        }
        em2bSetTentacle(a1, 0);
        a1->Atk_wait_A24 = 150.0;
        a1->Atk_wait_A24 = 1.0 - pG->deltaTime_70 + 150.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
      return;
    default:
      return;
  }
}
// 7F56E8: using guessed type int dword_7F56E8[];

//======================================================================
// em2b_R1_Dm_Parasite2
// FO: 0x000BCD50 | RVA: 0x000BD950 | VA: 0x004BD950 | address: VERIFIED
// 1.1.0 FO: 0x000BCE10 | RVA: 0x000BDA10 | VA: 0x004BDA10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Dm_Parasite2(cEm2b *a1)
{
  cObj16 *pParasite_8D8; // eax
  cObj16 *v2; // eax

  a1->Be_flg_408 |= 0x4800u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5E)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAA)),
      0x78u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pParasite_8D8 = a1->pParasite_8D8;
    if ( pParasite_8D8 )
      MotSetObj16(
        pParasite_8D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDD)),
        (MOTION_FLAGS_mb)0,
        0);
    a1->Parasite_damage_A3C = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    v2 = a1->pParasite_8D8;
    if ( v2 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, v2, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      cObj16::clearLostWait(a1->pParasite_8D8);
      a1->pParasite_8D8 = 0;
    }
    em2bSetTentacle(a1, 0);
    if ( a1->hp_324 > 0 )
    {
      em2bNextRtnSet(a1);
      return;
    }
    goto LABEL_14;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && a1->hp_324 <= 0 )
  {
LABEL_14:
    a1->hp_324 = 0;
    EmSetDie(a1);
    EmReserveDropItem(a1);
    EmSetDieCnt(a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    *(_DWORD *)&a1->r_no_0_FC = 3;
  }
}

//======================================================================
// em2b_R1_Dm_Rock
// FO: 0x000BCF60 | RVA: 0x000BDB60 | VA: 0x004BDB60 | address: VERIFIED
// 1.1.0 FO: 0x000BD020 | RVA: 0x000BDC20 | VA: 0x004BDC20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Dm_Rock(cEm2b *a1)
{
  MOTION_FLAGS_mb v1; // cx
  cObj16 *pParasite_8D8; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = 5;
    if ( a1->Ft_axis_A57 == 1 )
      v1 = 0x45;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA7)),
      0x1Eu,
      v1,
      0.0,
      0);
    pParasite_8D8 = a1->pParasite_8D8;
    if ( pParasite_8D8 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, pParasite_8D8, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_A54, a1->pParasite_8D8);
      cObj16::clearLostWait(a1->pParasite_8D8);
      a1->pParasite_8D8 = 0;
    }
    em2bSetTentacle(a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em2bNextRtnSet(a1);
}

//======================================================================
// em2b_R1_Dm_Flash
// FO: 0x000BD090 | RVA: 0x000BDC90 | VA: 0x004BDC90 | address: VERIFIED
// 1.1.0 FO: 0x000BD150 | RVA: 0x000BDD50 | VA: 0x004BDD50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Dm_Flash(cEm2b *a1)
{
  cEmTree *pTree_908; // edi
  MOTION_FLAGS_mb v2; // cx
  Vec src; // [esp+10h] [ebp-10h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFBF7 | 0x400;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pTree_908 = a1->pTree_908;
    if ( pTree_908 )
    {
      cEmTree::clearParent(a1->pTree_908);
      src.x = 2494.25;
      src.y = 0.0;
      src.z = 1835.71;
      PSMTXMultVec(a1->mat_C, &src, &pTree_908->pos_94);
      pTree_908->ang_A0.y = a1->ang_A0.y;
      MotionSetCore(
        pTree_908,
        &pTree_908->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB0)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->pTreeBrk_90C = pTree_908;
      a1->Tree_brk_wait_A30 = 15.0;
      a1->Tree_brk_wait_A30 = 1.0 - pG->deltaTime_70 + 15.0;
      a1->pTree_908 = 0;
    }
    v2 = 5;
    if ( a1->Ft_axis_A57 == 1 )
      v2 = 0x45;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAC)),
      0xFu,
      v2,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em2bNextRtnSet(a1);
}

//======================================================================
// em2b_R1_Dm_Bomb
// FO: 0x000BD260 | RVA: 0x000BDE60 | VA: 0x004BDE60 | address: VERIFIED
// 1.1.0 FO: 0x000BD320 | RVA: 0x000BDF20 | VA: 0x004BDF20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2b_R1_Dm_Bomb(cEm2b *a1)
{
  cEmTree *pTree_908; // edi
  MOTION_FLAGS_mb v2; // cx
  Vec src; // [esp+10h] [ebp-10h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFBF7 | 0x400;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pTree_908 = a1->pTree_908;
    if ( pTree_908 )
    {
      cEmTree::clearParent(a1->pTree_908);
      src.x = 2494.25;
      src.y = 0.0;
      src.z = 1835.71;
      PSMTXMultVec(a1->mat_C, &src, &pTree_908->pos_94);
      pTree_908->ang_A0.y = a1->ang_A0.y;
      MotionSetCore(
        pTree_908,
        &pTree_908->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB0)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->pTreeBrk_90C = pTree_908;
      a1->Tree_brk_wait_A30 = 15.0;
      a1->Tree_brk_wait_A30 = 1.0 - pG->deltaTime_70 + 15.0;
      a1->pTree_908 = 0;
    }
    v2 = 5;
    if ( a1->Ft_axis_A57 == 1 )
      v2 = 0x45;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAD)),
      0xFu,
      v2,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    em2bNextRtnSet(a1);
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
// 7F5A08: using guessed type float flt_7F5A08;
// 8501F8: using guessed type float flt_8501F8;

