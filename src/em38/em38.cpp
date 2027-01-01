// em38/em38.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 76 | FO 0x00136270 .. 0x006FB8D0

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *em38_R0_move_tbl[4])(cEm38 *a1) = { &em38_R0_Init, &em38_R0_Move, &em38_R0_Damage, &em38_R0_Die }; // weak | EXE VA 0x00BF7308 (1.1.0: 0x00BF8308) VERIFIED
int (*em38_R1_move_tbl)() = &em38_R1_br_Dummy_nullsub; // weak | EXE VA 0x00BF7318 (1.1.0: 0x00BF8318) VERIFIED
int (__cdecl *em38_R0_move_tbl_4)(cModel *pEm) = &em38_R1_Wait; // weak | EXE VA 0x00BF731C (1.1.0: 0x00BF831C) VERIFIED
int (__cdecl *em38_R1_dm_tbl[2])(cEm38 *a1) = { &em38_R1_Dm_Down, &em38_R1_Dm_Upper }; // weak | EXE VA 0x00BF73A0 (1.1.0: 0x00BF83A0) VERIFIED
int (__cdecl *em38_R1_die_tbl[2])(cEm38 *a1) = { &em38_R1_Die_Body, &em38_R1_Die_Upper }; // weak | EXE VA 0x00BF73A8 (1.1.0: 0x00BF83A8) VERIFIED
_UNKNOWN unk_7F83B0; // weak | EXE VA 0x00BF73B0 (1.1.0: 0x00BF83B0) VERIFIED
ATK_INFO stru_7F84A0[] = { { 1000.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u } }; // weak | EXE VA 0x00BF74A0 (1.1.0: 0x00BF84A0) VERIFIED
ATK_INFO stru_7F84B0 = { 1000.0, PL_DM_AUTO, 0u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74B0 (1.1.0: 0x00BF84B0) VERIFIED
ATK_INFO stru_7F84C0 = { 1000.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74C0 (1.1.0: 0x00BF84C0) VERIFIED
ATK_INFO stru_7F84D0 = { 1800.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74D0 (1.1.0: 0x00BF84D0) VERIFIED
ATK_INFO stru_7F84E0 = { 1800.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74E0 (1.1.0: 0x00BF84E0) VERIFIED
float flt_7F84F4 = 1.5707964; // weak | EXE VA 0x00BF74F4 (1.1.0: 0x00BF84F4) VERIFIED
float flt_85023C; // weak | EXE VA 0x00C4C9BC (1.1.0: 0x00C5023C) VERIFIED

//======================================================================
// em38_R0_Move
// FO: 0x00136270 | RVA: 0x00136E70 | VA: 0x00536E70 | address: VERIFIED
// 1.1.0 FO: 0x00136330 | RVA: 0x00136F30 | VA: 0x00536F30 | code: same
// called by: nobody found
//======================================================================
void em38_R0_Move(cEm38 *em38)
{
  ((void (__cdecl *)(cEm38 *))*(&em38_R1_move_tbl + 2 * em38->r_no_1_FD))(em38);
  (*(&em38_R0_move_tbl_4 + 2 * em38->r_no_1_FD))(em38);
}

//======================================================================
// plem38_AtkHit
// FO: 0x001362C0 | RVA: 0x00136EC0 | VA: 0x00536EC0 | address: VERIFIED
// 1.1.0 FO: 0x00136380 | RVA: 0x00136F80 | VA: 0x00536F80 | code: same
// address taken by: em38_R1_AtkHit
//======================================================================
void plem38_AtkHit(cPlayer *pEm)
{
  int r_no_2;
  cEm *pEmCatch;
  double limitAngleRet;
  uint32_t *pFile;
  float y;
  float z;
  void *pFile2;
  float v8;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_6;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    src.x = -106.0;
    pEmCatch = pEm->pEmCatch_3C0;
    src.y = -5817.0;
    src.z = 13351.18;
    PSMTXMultVec(pEmCatch->mat_C, &src, &pEm->pos_94);
    v8 = pEm->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
    pEm->ang_A0.y = v8;
    limitAngleRet = LIMIT_ANGLE(v8);
    pFile = pEm->pFile_380;
    pEm->ang_A0.y = limitAngleRet;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x46]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->playerHpCur_4FB4 = 0;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
LABEL_6:
  y = pEm->pos_94.y;
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pFile2 = pEm->pFile2_384;
  pEm->Catch_at_adj_3B0.y = y;
  pEm->Catch_at_adj_3B0.z = z;
  pEm->pFile_380 = pFile2;
}

//======================================================================
// em38_R1_T_Hide
// FO: 0x00136480 | RVA: 0x00137080 | VA: 0x00537080 | address: VERIFIED
// 1.1.0 FO: 0x00136540 | RVA: 0x00137140 | VA: 0x00537140 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_Hide(cEm38 *pEm)
{
  uint16_t *pMot;
  float start_seq_frame;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->flags_408 &= ~0x40u;
    ++pEm->r_no_2_FE;
  }
  start_seq_frame = 0.0;
  pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x30));
  if ( pEm->type_101 == 2 )
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
  MotionMove(pEm, 0);
}

//======================================================================
// em38_R1_T_In
// FO: 0x00136510 | RVA: 0x00137110 | VA: 0x00537110 | address: VERIFIED
// 1.1.0 FO: 0x001365D0 | RVA: 0x001371D0 | VA: 0x005371D0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_In(cEm38 *em38)
{
  uint16_t *pMot;
  float start_seq_frame;

  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x30));
    if ( em38->type_101 == 2 )
    {
      MotionSetCore(em38, &em38->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Fu, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    else
    {
      MotionSetCore(em38, &em38->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x21u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x23u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    em38->Atk_wait_A18 = 0.0;
    SndCall(8u, 8u, &em38->pos_94, em38->id_100, 0, em38);
    em38->flags_408 |= 0x40u;
    ++em38->r_no_2_FE;
  }
  if ( MotionMove(em38, 0) )
    *(uint32_t *)&em38->r_no_0_FC = 0x501;
}

//======================================================================
// em38_R1_T_Out
// FO: 0x00136660 | RVA: 0x00137260 | VA: 0x00537260 | address: VERIFIED
// 1.1.0 FO: 0x00136720 | RVA: 0x00137320 | VA: 0x00537320 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_Out(cEm38 *em38)
{
  uint16_t *pMot;
  float start_seq_frame;

  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38);
    pMot = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x31));
    start_seq_frame = 0.0;
    if ( em38->type_101 == 2 )
    {
      MotionSetCore(em38, &em38->Motion_1D8, pMot, 0, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x20u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    else
    {
      MotionSetCore(em38, &em38->Motion_1D8, pMot, 0, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x21u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    SndCall(8u, 9u, &em38->pos_94, em38->id_100, 0, em38);
    em38->flags_408 &= ~0x40u;
    ++em38->r_no_2_FE;
  }
  if ( MotionMove(em38, 0) )
    *(uint32_t *)&em38->r_no_0_FC = 0x601;
}

//======================================================================
// plem38_CatchHit
// FO: 0x001367C0 | RVA: 0x001373C0 | VA: 0x005373C0 | address: VERIFIED
// 1.1.0 FO: 0x00136880 | RVA: 0x00137480 | VA: 0x00537480 | code: same
// address taken by: em38_R1_T_CatchHit
//======================================================================
void plem38_CatchHit(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cEm *pEmCatch;
  cParts *PartsPtr;
  float y;
  float z;
  Vec *p_pos;
  cPlayer *player2;
  float v9;
  float v10;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  pFile = player->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEmCatch = player->pEmCatch_3C0;
      p_pos = &player->pos_94;
      if ( pPL->r_no_3_FF )
      {
        src.x = -7405.0498;
        src.y = -2000.0;
        src.z = 11349.85;
        PSMTXMultVec(pEmCatch->mat_C, &src, p_pos);
        v9 = player->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
        player->ang_A0.y = v9;
        player->ang_A0.y = LIMIT_ANGLE(v9);
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x47)),
          0,
          0,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      }
      else
      {
        src.x = 7405.0498;
        src.y = -2000.0;
        src.z = 11349.85;
        PSMTXMultVec(pEmCatch->mat_C, &src, p_pos);
        v10 = player->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
        player->ang_A0.y = v10;
        player->ang_A0.y = LIMIT_ANGLE(v10);
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x47)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xEu, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( MotionMove(player, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
          ++player->r_no_2_FE;
      }
      else if ( player->Motion_1D8.Seq_frame_B8 > 87.699997 && player->Motion_1D8.Seq_frame_B8 < 88.300003 )
      {
        LifeDownSet(pPL, 0x226, 0);
        PlSetDamageSe(0);
        SndCall(5u, 5u, &player->pos_94, 0, 0, player);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      break;
    case 2:
      player->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x4C]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      player2 = pPL;
      PartsPtr = cModel::getPartsPtr(player, 0);
      SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, player2);
      SndCall(1u, 4u, &player->pos_94, 0, 0, player);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Cu, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      if ( MotionMove(player, 0) )
      {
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
  player->pFile_380 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em38_R0_Damage
// FO: 0x00136C70 | RVA: 0x00137870 | VA: 0x00537870 | address: VERIFIED
// 1.1.0 FO: 0x00136D30 | RVA: 0x00137930 | VA: 0x00537930 | code: same
// called by: nobody found
//======================================================================
void em38_R0_Damage(cEm38 *em38)
{
  em38->flags_408 |= 8u;
  em38_R1_dm_tbl[em38->r_no_1_FD](em38);
}

//======================================================================
// em38_R0_Die
// FO: 0x00136CA0 | RVA: 0x001378A0 | VA: 0x005378A0 | address: VERIFIED
// 1.1.0 FO: 0x00136D60 | RVA: 0x00137960 | VA: 0x00537960 | code: same
// called by: nobody found
//======================================================================
void em38_R0_Die(cEm38 *em38)
{
  em38->flags_408 |= 8u;
  em38_R1_die_tbl[em38->r_no_1_FD](em38);
}

//======================================================================
// em38_R1_Die_Body
// FO: 0x00136CD0 | RVA: 0x001378D0 | VA: 0x005378D0 | address: VERIFIED
// 1.1.0 FO: 0x00136D90 | RVA: 0x00137990 | VA: 0x00537990 | code: same
// called by: nobody found
//======================================================================
void em38_R1_Die_Body(cEm38 *em38)
{
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em38,
      &em38->Motion_1D8,
      (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x28)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(em38, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A44, em38, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A44, em38);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A44, em38);
    SndStrReq(1, 0x30, 0x80000003, 0, 0, 0.0);
    em38->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em38->r_no_2_FE;
  }
  if ( !MotionMove(em38, 0) && em38->Motion_1D8.Seq_frame_B8 > 199.7 && em38->Motion_1D8.Seq_frame_B8 < 200.3000030517578 )
    em38->field_A40 = 8;
}

//======================================================================
// em38RouteCk
// FO: 0x00136E00 | RVA: 0x00137A00 | VA: 0x00537A00 | address: VERIFIED
// 1.1.0 FO: 0x00136EC0 | RVA: 0x00137AC0 | VA: 0x00537AC0 | code: same
// called by: cEm38::move
// call: void __usercall em38RouteCk(cEm38 *a1@<esi>)
//======================================================================
void em38RouteCk(cEm38 *pMy)
{
  double v1;
  float x;
  float y;
  float z;
  double v5;
  cPlayer *player;
  uint32_t flags;
  float v8;
  float v9;
  double v10;
  float v11;
  float mukuRet;
  float v13;

  if ( pMy->hp_324 > 0 )
  {
    if ( RouteCkToPos(pMy, &pPL->pos_94, &pMy->field_98C, 0, 0) )
      pMy->flags_408 |= 1u;
    mukuRet = Muku(&pMy->pos_94, &pMy->field_98C, pMy->ang_A0.y, 3.1415927);
    pMy->field_970 = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v13 = v1;
    pMy->field_974 = v13;
    if ( !pMy->r_no_0_FC )
    {
      pMy->field_970 = 0.0;
      pMy->field_974 = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    x = pMy->field_98C.x;
    y = pMy->field_98C.y;
    pMy->field_980 = pMy->field_970;
    z = pMy->field_98C.z;
    v5 = pMy->field_974;
    pMy->field_9A4.x = x;
    pMy->field_984 = v5;
    pMy->field_9A4.y = y;
    pMy->field_9A4.z = z;
    pMy->field_988 = pMy->l_pl_378;
    player = pPL;
    pMy->flags_408 &= ~4u;
    flags = pMy->flags_408;
    pMy->charaPtr_9B0 = player;
    if ( (flags & 2) != 0 && ((flags & 1) == 0 || pMy->l_sub_37C < (double)pMy->l_pl_378) )
    {
      v8 = pMy->field_998.x;
      v9 = pMy->field_998.y;
      pMy->field_980 = pMy->field_978;
      v10 = pMy->field_97C;
      pMy->field_9A4.x = v8;
      v11 = pMy->field_998.z;
      pMy->field_984 = v10;
      pMy->field_9A4.y = v9;
      pMy->field_9A4.z = v11;
      pMy->field_988 = pMy->l_sub_37C;
      pMy->charaPtr_9B0 = pSUB;
      pMy->flags_408 = flags | 4;
    }
  }
}

//======================================================================
// em38EyeMove
// FO: 0x00136FF0 | RVA: 0x00137BF0 | VA: 0x00537BF0 | address: VERIFIED
// 1.1.0 FO: 0x001370B0 | RVA: 0x00137CB0 | VA: 0x00537CB0 | code: same
// called by: cEm38::move
// call: void __usercall em38EyeMove(cEm38 *a1@<esi>)
//======================================================================
void em38EyeMove(cEm38 *em38)
{
  cParts *PartsPtr;
  cParts *part;
  float z;
  float atan2fRet;
  float src2;
  float sqrtfRet;
  float atan2fRet2;
  float x;
  float mukuRet;
  float v10;
  Vec a1a;
  Vec a;
  Vec a_b;

  if ( !em38->type_101 )
  {
    PartsPtr = cModel::getPartsPtr(em38, 0x1F);
    a_b.x = 0.0;
    a_b.y = 0.0;
    a_b.z = 1.0;
    PSMTXMultVecSR(PartsPtr->mat_C, &a_b, &a_b);
    x = a_b.x;
    z = a_b.z;
    part = cModel::getPartsPtr(em38, 0x3A);
    a1a = part->world_70;
    a = cModel::getPartsPtr(pPL, 4)->world_70;
    atan2fRet = atan2f(z, x);
    mukuRet = Muku(&a1a, &a, atan2fRet, 1.0471976);
    em38->field_A10 = em38->field_A10 * 0.5 + 0.5 * mukuRet;
    PSVECSubtract(&a, &part->world_70, &a_b);
    src2 = a_b.z * a_b.z + a_b.x * a_b.x;
    sqrtfRet = SQRTF(src2);
    atan2fRet2 = atan2f(sqrtfRet, a_b.y);
    v10 = -atan2fRet2;
    if ( v10 > 0.7853981852531433 )
      v10 = 0.78539819;
    if ( v10 < -0.7853981852531433 )
      v10 = -0.78539819;
    em38->field_A0C = em38->field_A0C * 0.5 + 0.5 * v10;
    part->flags_1C0 |= 0x40000000u;
    part->unionStart_128.x = em38->field_A0C;
    part->unionStart_128.y = em38->field_A10;
    part->unionStart_128.z = 0.0;
  }
}

//======================================================================
// em38UpperOnBody
// FO: 0x00137210 | RVA: 0x00137E10 | VA: 0x00537E10 | address: VERIFIED
// 1.1.0 FO: 0x001372D0 | RVA: 0x00137ED0 | VA: 0x00537ED0 | code: same
// called by: em38_R1_Die_Upper, em38_R1_Dm_Upper, em38_R1_U_Critical, em38_R1_U_Wait
// call: void __usercall em38UpperOnBody(cEm38 *a1@<esi>)
//======================================================================
void em38UpperOnBody(cEm38 *em38)
{
  cEm38 *siblingPtr;
  cParts *PartsPtr;
  cParts *part;

  em38->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( em38->type_101 == 3 )
  {
    siblingPtr = em38->siblingPtr_9B4[0];
    if ( siblingPtr )
    {
      PartsPtr = cModel::getPartsPtr(siblingPtr, 4);
      em38->pos_94.x = 0.0;
      part = PartsPtr;
      em38->pos_94.y = -128.0;
      em38->pos_94.z = 1450.0;
      em38->ang_A0.x = 0.0;
      em38->ang_A0.y = 0.0;
      em38->ang_A0.z = 0.0;
      RotMatrix(em38->mat_C, &em38->ang_A0);
      TransMatrix(em38->mat_C, &em38->pos_94);
      ScaleMatrix(em38->mat_C, &em38->scale_AC);
      PSMTXConcat(part->mat_C, em38->mat_C, em38->mat_C);
      em38->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    }
  }
}

//======================================================================
// em38ShellControl
// FO: 0x001372F0 | RVA: 0x00137EF0 | VA: 0x00537EF0 | address: VERIFIED
// 1.1.0 FO: 0x001373B0 | RVA: 0x00137FB0 | VA: 0x00537FB0 | code: same
// called by: cEm38::move
// call: void __usercall em38ShellControl(cEm38 *a1@<esi>)
//======================================================================
void em38ShellControl(cEm38 *em38)
{
  if ( !em38->type_101 )
  {
    switch ( em38->field_A40 )
    {
      case 0:
        em38->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          em38,
          &em38->MotInfo_B40,
          (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x41)),
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        ++em38->field_A40;
        goto LABEL_4;
      case 1:
LABEL_4:
        em38->flags_408 |= 0x200u;
        MotionMoveCore(em38, &em38->MotInfo_B40, 0);
        MotionSequenceCtrl(&em38->MotInfo_B40);
        goto LABEL_5;
      case 2:
        em38->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          em38,
          &em38->MotInfo_B40,
          (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x42)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        ++em38->field_A40;
        SndCall(8u, 0x12u, &em38->pos_94, em38->id_100, 0, em38);
        EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 5u, ESP_CORE_FLAG_NONE, 0, em38, 0);
        goto LABEL_8;
      case 3:
LABEL_8:
        MotionMoveCore(em38, &em38->MotInfo_B40, 0);
        if ( MotionSequenceCtrl(&em38->MotInfo_B40) )
          goto LABEL_9;
        return;
      case 4:
        em38->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          em38,
          &em38->MotInfo_B40,
          (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x40)),
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        ++em38->field_A40;
        goto LABEL_11;
      case 5:
LABEL_11:
        MotionMoveCore(em38, &em38->MotInfo_B40, 0);
        MotionSequenceCtrl(&em38->MotInfo_B40);
        if ( em38->hp_324 > 0 )
        {
          if ( FixedFrame::operator bool(&em38->deltaTimeRelated_A38) )
            em38->deltaTimeRelated_A38 = em38->deltaTimeRelated_A38 - pG->deltaTime_70;
          else
LABEL_9:
            ++em38->field_A40;
        }
        return;
      case 6:
        em38->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          em38,
          &em38->MotInfo_B40,
          (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x43)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        SndCall(8u, 0x13u, &em38->pos_94, em38->id_100, 0, em38);
        ++em38->field_A40;
        goto LABEL_15;
      case 7:
LABEL_15:
        MotionMoveCore(em38, &em38->MotInfo_B40, 0);
        if ( MotionSequenceCtrl(&em38->MotInfo_B40) )
        {
          em38->field_A40 = 0;
        }
        else
        {
LABEL_5:
          if ( em38->hp_324 <= 0 )
            em38->field_A40 = 2;
        }
        return;
      case 8:
        em38->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          em38,
          &em38->MotInfo_B40,
          (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x44)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        ++em38->field_A40;
        goto LABEL_18;
      case 9:
LABEL_18:
        MotionMoveCore(em38, &em38->MotInfo_B40, 0);
        MotionSequenceCtrl(&em38->MotInfo_B40);
        return;
      case 0xA:
        em38->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          em38,
          &em38->MotInfo_B40,
          (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x42)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        ++em38->field_A40;
        SndCall(8u, 0x12u, &em38->pos_94, em38->id_100, 0, em38);
        EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x24u, ESP_CORE_FLAG_NONE, 0, em38, 0);
        goto LABEL_20;
      case 0xB:
LABEL_20:
        MotionMoveCore(em38, &em38->MotInfo_B40, 0);
        if ( MotionSequenceCtrl(&em38->MotInfo_B40) )
          em38->field_A40 = 4;
        break;
      default:
        return;
    }
  }
}

//======================================================================
// em38BlendMotSet
// FO: 0x00137710 | RVA: 0x00138310 | VA: 0x00538310 | address: VERIFIED
// 1.1.0 FO: 0x001377D0 | RVA: 0x001383D0 | VA: 0x005383D0 | code: same
// called by: em38_R1_Atk, em38_R1_Dm_Down, em38_R1_HeadUp, em38_R1_T_Atk, em38_R1_Wait
// call: void __usercall em38BlendMotSet( uint16_t *a1@<edx>, cEm38 *a2@<esi>, uint16_t *a3, uint16_t *a4, uint16_t *a5, uint16_t *a6, uint16_t *a7, MOTION_FLAGS_mb a8)
//======================================================================
void em38BlendMotSet(
        uint16_t *pSeq,
        cEm38 *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq2,
        uint16_t *a7,
        MOTION_FLAGS_mb attr)
{
  double v8;
  float v11;

  v8 = pEm->field_A48;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, (int)pEm->deltaTimeRelated_A4C, attr, pEm->field_A50, 0);
  if ( pEm->field_A48 <= 0.0 )
  {
    pMot2 = a5;
    pSeq2 = a7;
  }
  MotionSetCore(pEm, &pEm->MotInfo_A70, pMot2, pSeq2, (int)pEm->deltaTimeRelated_A4C, attr, pEm->field_A50, 0);
  pEm->pMotionB_2A8 = &pEm->MotInfo_A70;
  v11 = v8;
  pEm->MotInfo_A70.Brate_C8 = v11 * 0.00390625;
  if ( pEm->deltaTimeRelated_A4C > 0.0 )
    pEm->deltaTimeRelated_A4C = pEm->deltaTimeRelated_A4C - pG->deltaTime_70;
  pEm->field_A50 = pG->deltaTime_70 + pEm->field_A50;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->field_A50 )
    pEm->field_A50 = 0.0;
}

//======================================================================
// em38BloodSet
// FO: 0x001378B0 | RVA: 0x001384B0 | VA: 0x005384B0 | address: VERIFIED
// 1.1.0 FO: 0x00137970 | RVA: 0x00138570 | VA: 0x00538570 | code: same
// called by: em38DmCk
// call: void __usercall em38BloodSet(cEm38 *a1@<esi>)
//======================================================================
void em38BloodSet(cEm38 *em38)
{
  YARARE_INFO *pDamageYarare;
  cParts *PartsPtr;
  uint8_t type2;
  Vec *p_world;
  cEm38 *Core_pEm;
  bool flag;

  pDamageYarare = em38->m_DmgInfo_328.m_pDamageYarare_18;
  flag = pDamageYarare->len_28 < 36000000.0;
  PartsPtr = cModel::getPartsPtr(em38, pDamageYarare->parts_no_26 - 1);
  type2 = em38->type_101;
  if ( type2 )
  {
    if ( type2 == 4 && pDamageYarare->parts_no_26 == 3 )
    {
      SndCall(8u, 0x1Au, &PartsPtr->world_70, em38->id_100, 0, em38);
      EmDmBloodSet2(em38, 0x2Eu, 3u, 0, ESP_CORE_FLAG_NONE, 0);
    }
    else
    {
      if ( type2 == 1 || type2 == 2 || type2 == 4 )
        SndCall(8u, 5u, &PartsPtr->world_70, em38->id_100, 0, em38);
      if ( em38->type_101 == 3 )
        SndCall(8u, 0x1Bu, &PartsPtr->world_70, em38->id_100, 0, em38);
      switch ( em38->m_DmgInfo_328.m_Wep_6 )
      {
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xE:
        case 0x10:
        case 0x11:
        case 0x26:
        case 0x2B:
          goto LABEL_22;
        case 5:
        case 6:
        case 9:
        case 0xA:
        case 0xD:
        case 0xF:
        case 0x12:
        case 0x13:
        case 0x15:
        case 0x28:
        case 0x29:
        case 0x2C:
        case 0x2D:
          goto LABEL_25;
        case 7:
        case 8:
        case 0x21:
          if ( flag )
LABEL_25:
            EmDmBloodSet2(em38, 0x2Eu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
          else
LABEL_22:
            EmDmBloodSet2(em38, 0x2Eu, 0, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          EmDmBloodSet2(em38, 0x2Eu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    p_world = &PartsPtr->world_70;
    if ( pDamageYarare->parts_no_26 == 0x3B )
    {
      SndCall(8u, 5u, p_world, em38->id_100, 0, em38);
      switch ( em38->m_DmgInfo_328.m_Wep_6 )
      {
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xE:
        case 0x10:
        case 0x11:
        case 0x26:
        case 0x2B:
          EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 9u, ESP_CORE_FLAG_NONE, 0, em38, 0);
          break;
        case 5:
        case 6:
        case 9:
        case 0xA:
        case 0xD:
        case 0xF:
        case 0x12:
        case 0x13:
        case 0x15:
        case 0x28:
        case 0x29:
        case 0x2C:
        case 0x2D:
          Core_pEm = em38;
          goto LABEL_9;
        case 7:
        case 8:
        case 0x21:
          Core_pEm = em38;
          if ( flag )
LABEL_9:
            EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xBu, ESP_CORE_FLAG_NONE, 0, Core_pEm, 0);
          else
            EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 9u, ESP_CORE_FLAG_NONE, 0, em38, 0);
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xAu, ESP_CORE_FLAG_NONE, 0, em38, 0);
          break;
        default:
          return;
      }
    }
    else
    {
      SndCall(8u, 0x1Au, p_world, em38->id_100, 0, em38);
      EmDmBloodSet2(em38, 0x2Eu, 3u, 0, ESP_CORE_FLAG_NONE, 0);
    }
  }
}

//======================================================================
// em38YarareInitBody
// FO: 0x00137BE0 | RVA: 0x001387E0 | VA: 0x005387E0 | address: VERIFIED
// 1.1.0 FO: 0x00137CA0 | RVA: 0x001388A0 | VA: 0x005388A0 | code: same
// called by: em38_R0_Init
// call: void __usercall em38YarareInitBody(cEm38 *a1@<esi>)
//======================================================================
void em38YarareInitBody(cEm38 *pEm)
{
  YarareInit(pEm, 0.0, 0.0, 0.0, 1000.0, 1000.0, 3, 5u);
  YarareAdd(pEm, pEm->yarareInfo_428, 0.0, 0.0, 0.0, 1000.0, 1000.0, 4, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[1], 0.0, 0.0, 0.0, 1000.0, 500.0, 5, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[2], 0.0, -800.0, 1000.0, 1100.0, 1000.0, 5, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[3], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x12, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[4], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x13, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[5], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x14, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[6], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x15, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[7], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x16, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[8], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x17, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[9], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x18, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xA], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x19, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xB], 0.0, -100.0, 0.0, 650.0, 900.0, 0x1A, 5u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0xC], -500.0, -200.0, 0.0, 500.0, 200.0, 500.0, 6, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0xD], -500.0, -200.0, 400.0, 500.0, 200.0, 1200.0, 7, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0xE], -500.0, -100.0, 200.0, 500.0, 200.0, 900.0, 8, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0xF], -500.0, -200.0, 0.0, 700.0, 200.0, 900.0, 9, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x10], -500.0, -200.0, 200.0, 700.0, 200.0, 1000.0, 0xA, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x11], -500.0, -100.0, 300.0, 700.0, 200.0, 700.0, 0xB, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x12], 500.0, -200.0, 0.0, 500.0, 200.0, 700.0, 0xC, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x13], 500.0, -200.0, 400.0, 500.0, 200.0, 1200.0, 0xD, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x14], 500.0, -100.0, 200.0, 500.0, 200.0, 900.0, 0xE, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x15], 500.0, -200.0, 0.0, 700.0, 200.0, 900.0, 0xF, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x16], 500.0, -200.0, 0.0, 700.0, 200.0, 1000.0, 0x10, 1u);
  YarareAddCube(pEm, &pEm->yarareInfo_428[0x17], 500.0, -100.0, 0.0, 700.0, 200.0, 700.0, 0x11, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0x18], 0.0, 0.0, 20.0, 320.0, 0.0, 0x3B, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0x19], 300.0, -100.0, 600.0, 450.0, 900.0, 0x1B, 5u);
}

//======================================================================
// em38YarareInitTentacle
// FO: 0x00138480 | RVA: 0x00139080 | VA: 0x00539080 | address: VERIFIED
// 1.1.0 FO: 0x00138540 | RVA: 0x00139140 | VA: 0x00539140 | code: same
// called by: em38_R0_Init
// call: void __usercall em38YarareInitTentacle(cEm38 *a1@<esi>)
//======================================================================
void em38YarareInitTentacle(cEm38 *pEm)
{
  YarareInit(pEm, 0.0, 0.0, 0.0, 1000.0, 2000.0, 2, 5u);
  YarareAdd(pEm, pEm->yarareInfo_428, 0.0, 0.0, 0.0, 950.0, 1900.0, 3, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[1], 0.0, 0.0, 0.0, 900.0, 1800.0, 4, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[2], 0.0, 0.0, 0.0, 860.0, 1700.0, 5, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[3], 0.0, 0.0, 0.0, 820.0, 1600.0, 6, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[4], 0.0, 0.0, 0.0, 800.0, 1500.0, 7, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[5], 0.0, 0.0, 0.0, 760.0, 1400.0, 8, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[6], 0.0, 0.0, 0.0, 720.0, 1300.0, 9, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[7], 0.0, 0.0, 0.0, 680.0, 1200.0, 0xA, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[8], 0.0, 0.0, 0.0, 640.0, 1100.0, 0xB, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[9], 0.0, 0.0, 0.0, 600.0, 1000.0, 0xC, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xA], 0.0, 0.0, 0.0, 560.0, 900.0, 0xD, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xB], 0.0, 0.0, 0.0, 520.0, 800.0, 0xE, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xC], 0.0, 0.0, 0.0, 480.0, 700.0, 0xF, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xD], 0.0, 0.0, 0.0, 440.0, 600.0, 0x10, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xE], 0.0, 0.0, 0.0, 400.0, 500.0, 0x11, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_428[0xF], 0.0, 0.0, 0.0, 380.0, 400.0, 0x12, 5u);
}

//======================================================================
// em38YarareInitUpper
// FO: 0x00138920 | RVA: 0x00139520 | VA: 0x00539520 | address: VERIFIED
// 1.1.0 FO: 0x001389E0 | RVA: 0x001395E0 | VA: 0x005395E0 | code: same
// called by: em38_R0_Init
// call: void __usercall em38YarareInitUpper(cEm38 *a1@<esi>)
//======================================================================
void em38YarareInitUpper(cEm38 *pEm)
{
  YarareInit(pEm, 0.0, 0.0, 0.0, 400.0, 200.0, 2, 1u);
  YarareAdd(pEm, pEm->yarareInfo_428, 0.0, 0.0, 0.0, 400.0, 100.0, 3, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[1], 0.0, 0.0, 0.0, 300.0, 200.0, 6, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[2], 0.0, -300.0, 0.0, 150.0, 300.0, 0xB, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[3], 0.0, -300.0, 0.0, 150.0, 300.0, 0xC, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[4], 0.0, -300.0, 0.0, 150.0, 300.0, 0xD, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[5], 0.0, 0.0, 0.0, 200.0, 400.0, 0x11, 3u);
  YarareAdd(pEm, &pEm->yarareInfo_428[6], 0.0, 0.0, 0.0, 120.0, 400.0, 0x12, 3u);
  YarareAdd(pEm, &pEm->yarareInfo_428[7], 0.0, 0.0, 0.0, 150.0, 50.0, 0x14, 3u);
}

//======================================================================
// em38YarareInitLower
// FO: 0x00138BB0 | RVA: 0x001397B0 | VA: 0x005397B0 | address: VERIFIED
// 1.1.0 FO: 0x00138C70 | RVA: 0x00139870 | VA: 0x00539870 | code: same
// called by: em38_R0_Init
// call: void __usercall em38YarareInitLower(cEm38 *a1@<esi>)
//======================================================================
void em38YarareInitLower(cEm38 *pEm)
{
  YarareInitCube(pEm, 0.0, -2000.0, 0.0, 2000.0, 4000.0, 1500.0, 3, 1u);
  YarareAdd(pEm, pEm->yarareInfo_428, 0.0, 500.0, 0.0, 2800.0, 0.0, 0x10, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_428[1], 0.0, 500.0, 0.0, 2800.0, 0.0, 0x12, 1u);
}

//======================================================================
// em38SetDmVal
// FO: 0x00138C90 | RVA: 0x00139890 | VA: 0x00539890 | address: VERIFIED
// 1.1.0 FO: 0x00138D50 | RVA: 0x00139950 | VA: 0x00539950 | code: same
// called by: em38DmCk
// call: int __usercall em38SetDmVal@<eax>(cEm38 *a1@<esi>)
//======================================================================
int em38SetDmVal(cEm38 *pEm)
{
  uint8_t Wep;
  int result;

  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  if ( pEm->m_DmgInfo_328.m_Wep_6 == 0x2E )
    return 0x752F;
  return result;
}

//======================================================================
// plemDmStamp
// FO: 0x00138CF0 | RVA: 0x001398F0 | VA: 0x005398F0 | address: VERIFIED
// 1.1.0 FO: 0x00138DB0 | RVA: 0x001399B0 | VA: 0x005399B0 | code: same
// address taken by: em38AtkCk2, em38_R1_HeadStamp, em38_R1_T_Atk, em38_R1_T_DownAtk
//======================================================================
void plemDmStamp(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  cParts *PartsPtr;
  float start_seq_frame;
  cPlayer *player2;

  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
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
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x48]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xCu, ESP_CORE_FLAG_NONE, 0, player, 0);
      PlSetDamageSe(0);
    }
    else
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x49]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xDu, ESP_CORE_FLAG_NONE, 0, player, 0);
      PlSetDamageSe(0xD);
    }
    ++player->r_no_2_FE;
  }
  if ( MotionMove(player, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    EndPlDamage();
    cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    if ( player->Motion_1D8.Seq_frame_B8 > 4.6999998 && player->Motion_1D8.Seq_frame_B8 < 5.3000002 )
      SndCall(5u, 5u, &player->pos_94, 0, 0, player);
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( player->Motion_1D8.Seq_frame_B8 > 87.699997 && player->Motion_1D8.Seq_frame_B8 < 88.300003
        || player->Motion_1D8.Seq_frame_B8 > 116.6999969482422 && player->Motion_1D8.Seq_frame_B8 < 117.3000030517578 )
      {
        SndCall(5u, 0, &player->pos_94, 0, 0, player);
      }
      if ( player->Motion_1D8.Seq_frame_B8 > 106.6999969482422 && player->Motion_1D8.Seq_frame_B8 < 107.3000030517578
        || player->Motion_1D8.Seq_frame_B8 > 130.7 && player->Motion_1D8.Seq_frame_B8 < 131.3 )
      {
        SndCall(5u, 1u, &player->pos_94, 0, 0, player);
      }
      if ( player->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
      {
        SndCall(1u, 4u, &player->pos_94, 0, 0, player);
        player2 = pPL;
        PartsPtr = cModel::getPartsPtr(player, 0);
        SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, player2);
      }
    }
    player->pFile_380 = player->pFile2_384;
  }
}

//======================================================================
// cEm38::ckHeadUp
// FO: 0x00139060 | RVA: 0x00139C60 | VA: 0x00539C60 | address: VERIFIED
// 1.1.0 FO: 0x00139120 | RVA: 0x00139D20 | VA: 0x00539D20 | code: same
// called by: em38_R1_T_Wait
// call: __thiscall
//======================================================================
BOOL cEm38::ckHeadUp(cEm38 *this)
{
  if ( this->type_101 )
    return 0;
  else
    return (LOBYTE(this->flags_408) >> 5) & 1;
}

//======================================================================
// cEm38::setAtkWait
// FO: 0x00139080 | RVA: 0x00139C80 | VA: 0x00539C80 | address: VERIFIED
// 1.1.0 FO: 0x00139140 | RVA: 0x00139D40 | VA: 0x00539D40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm38::setAtkWait(cEm38 *this, int atk_wait)
{
  float atk_wait2;

  atk_wait2 = (float)atk_wait;
  this->Atk_wait_A18 = atk_wait2;
  if ( atk_wait > 1 )
    this->Atk_wait_A18 = atk_wait2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// em38EscapeCamMove
// FO: 0x001390D0 | RVA: 0x00139CD0 | VA: 0x00539CD0 | address: VERIFIED
// 1.1.0 FO: 0x00139190 | RVA: 0x00139D90 | VA: 0x00539D90 | code: same
// called by: em38_plemEscape
// call: __thiscall
//======================================================================
void em38EscapeCamMove(cEm38 *this)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  CAMERA *p_escapeCamera;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  game = pG;
  this->escapeCamera_C10.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &this->escapeCamera_C10.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->escapeCamera_C10.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->escapeCamera_C10.CamPoint_A4.Target_C,
         &this->escapeCamera_C10.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->escapeCamera_C10.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->escapeCamera_C10.CamPoint_A4.Target_C, &b, &this->escapeCamera_C10.CamPoint_A4.Campos_0);
  }
  this->escapeCamera_C10.Up_C4.x = 0.0;
  this->escapeCamera_C10.Up_C4.y = 1.0;
  this->escapeCamera_C10.Up_C4.z = 0.0;
  Target_x = this->escapeCamera_C10.CamPoint_A4.Campos_0.x - this->escapeCamera_C10.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->escapeCamera_C10.CamPoint_A4.Campos_0.y - this->escapeCamera_C10.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->escapeCamera_C10.CamPoint_A4.Campos_0.z - this->escapeCamera_C10.CamPoint_A4.Target_C.z;
  src3 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->escapeCamera_C10.cam_field_F4 = SQRTF(src3);
  p_escapeCamera = &this->escapeCamera_C10;
  CameraSetOrientationUp(p_escapeCamera);
  CamCtrl.m_pExtraCamera_250 = p_escapeCamera;
}

//======================================================================
// em38_plemBackjump
// FO: 0x00139380 | RVA: 0x00139F80 | VA: 0x00539F80 | address: VERIFIED
// 1.1.0 FO: 0x00139440 | RVA: 0x0013A040 | VA: 0x0053A040 | code: same
// GameCube name: plemBackjump
// address taken by: em38BackjumpAction
//======================================================================
void em38_plemBackjump(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cParts *PartsPtr;
  cParts *part;
  int32_t Work0;
  float pEm;

  pFile = player->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  player->m_DmgInfo_328.m_Timer_5 = 0x1E;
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
      (uint16_t *)((char *)pFile + pFile[0x4E]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, player, 0);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, player);
    part = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x44u, &part->world_70, 0, 0, player);
    ++player->r_no_2_FE;
    player->m_Work0_428 = 0x32;
    player->m_Work1_42C = 0xF;
    player->m_Work2_430 = 0;
  }
  if ( player->m_Work1_42C )
  {
    pEm = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.39269909) + player->ang_A0.y;
    player->ang_A0.y = pEm;
    player->ang_A0.y = LIMIT_ANGLE(pEm);
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 10.7 && player->Motion_1D8.Seq_frame_B8 < 11.3 )
    SndCall(1u, 0x4Fu, &player->pos_94, 0, 0, player);
  if ( player->Motion_1D8.Seq_frame_B8 > 21.700001 && player->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 0x14u, &player->pos_94, 0, 0, player);
  if ( player->Motion_1D8.Seq_frame_B8 > 36.700001 && player->Motion_1D8.Seq_frame_B8 < 37.299999
    || player->Motion_1D8.Seq_frame_B8 > 49.700001 && player->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
  {
    SndCall(5u, 2u, &player->pos_94, 0, 0, player);
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 37.700001 && player->Motion_1D8.Seq_frame_B8 < 38.299999
    || player->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
  {
    SndCall(5u, 3u, &player->pos_94, 0, 0, player);
  }
  if ( MotionMove(player, 0) )
    player->m_Work0_428 = 0;
  Work0 = player->m_Work0_428;
  if ( Work0 )
    player->m_Work0_428 = Work0 - 1;
  else
    EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em38_plemSit
// FO: 0x00139710 | RVA: 0x0013A310 | VA: 0x0053A310 | address: VERIFIED
// 1.1.0 FO: 0x001397D0 | RVA: 0x0013A3D0 | VA: 0x0053A3D0 | code: same
// GameCube name: plemSit
// address taken by: em38SitAction
//======================================================================
void em38_plemSit(cPlayer *player)
{
  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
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
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x4F)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++player->r_no_2_FE;
  }
  if ( !MotionMove(player, 0) )
    goto LABEL_3;
  EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em38RootInit
// FO: 0x00139800 | RVA: 0x0013A400 | VA: 0x0053A400 | address: VERIFIED
// 1.1.0 FO: 0x001398C0 | RVA: 0x0013A4C0 | VA: 0x0053A4C0 | code: same
// called by: em38_R0_Init
// call: cEm38 *__usercall em38RootInit@<eax>(cEm38 *result@<eax>)
//======================================================================
cEm38 *em38RootInit(cEm38 *result)
{
  if ( result->type_101 == 4 )
  {
    result->someStruct_9CC[0].field_0 = 4;
    *(uint16_t *)result->someStruct_9CC[0].unk_1 = 0xF00;
    result->someStruct_9CC[0].PartNo_3 = 0x10;
    result->someStruct_9CC[0].field_4 = 0x9600;
    result->someStruct_9CC[0].field_C = 0;
    result->someStruct_9CC[0].deltaTimeRelated_8 = 0;
    result->someStruct_9CC[0].field_10 = 0.0;
    result->someStruct_9CC[1].field_0 = 4;
    result->someStruct_9CC[0].deltaTimeRelated_14 = 0.0;
    result->someStruct_9CC[0].siblingPtr_1C = 0;
    result->someStruct_9CC[0].field_A = 0xC8;
    *(uint16_t *)result->someStruct_9CC[1].unk_1 = 0x1100;
    result->someStruct_9CC[1].PartNo_3 = 0x12;
    result->someStruct_9CC[1].field_4 = 0x9600;
    result->someStruct_9CC[1].field_C = 0;
    result->someStruct_9CC[1].deltaTimeRelated_8 = 0;
    result->someStruct_9CC[1].field_10 = 0.0;
    result->someStruct_9CC[1].siblingPtr_1C = 0;
    result->someStruct_9CC[1].deltaTimeRelated_14 = 0.0;
    result->someStruct_9CC[1].field_A = 0xC8;
  }
  return result;
}

//======================================================================
// cEm38::setIn
// FO: 0x001398E0 | RVA: 0x0013A4E0 | VA: 0x0053A4E0 | address: VERIFIED
// 1.1.0 FO: 0x001399A0 | RVA: 0x0013A5A0 | VA: 0x0053A5A0 | code: same
// called by: em38RootMove
// call: __thiscall
//======================================================================
void cEm38::setIn(cEm38 *this)
{
  uint8_t type2;

  type2 = this->type_101;
  if ( (type2 == 1 || type2 == 2) && this->r_no_1_FD == 6 )
  {
    this->hp_324 = 0xC8;
    *(uint32_t *)&this->r_no_0_FC = 0x701;
  }
}

//======================================================================
// cEm38::ckIn
// FO: 0x00139920 | RVA: 0x0013A520 | VA: 0x0053A520 | address: VERIFIED
// 1.1.0 FO: 0x001399E0 | RVA: 0x0013A5E0 | VA: 0x0053A5E0 | code: same
// called by: em38_R1_HeadUp
// call: __thiscall
//======================================================================
BOOL cEm38::ckIn(cEm38 *this)
{
  uint8_t type2;

  type2 = this->type_101;
  if ( type2 == 1 || type2 == 2 )
    return (LOBYTE(this->flags_408) >> 6) & 1;
  else
    return 0;
}

//======================================================================
// cEm38::setCritical
// FO: 0x00139950 | RVA: 0x0013A550 | VA: 0x0053A550 | address: VERIFIED
// 1.1.0 FO: 0x00139A10 | RVA: 0x0013A610 | VA: 0x0053A610 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm38::setCritical(cEm38 *this)
{
  if ( this->type_101 == 3 )
    *(uint32_t *)&this->r_no_0_FC = 0xF01;
}

//======================================================================
// cEm38::ckCritical
// FO: 0x00139970 | RVA: 0x0013A570 | VA: 0x0053A570 | address: VERIFIED
// 1.1.0 FO: 0x00139A30 | RVA: 0x0013A630 | VA: 0x0053A630 | code: same
// called by: em38_R1_T_Wait
// call: __thiscall
//======================================================================
BOOL cEm38::ckCritical(cEm38 *this)
{
  if ( this->type_101 == 3 )
    return LOBYTE(this->flags_408) >> 7;
  else
    return 0;
}

//======================================================================
// cEm38::ckDown
// FO: 0x00139990 | RVA: 0x0013A590 | VA: 0x0053A590 | address: VERIFIED
// 1.1.0 FO: 0x00139A50 | RVA: 0x0013A650 | VA: 0x0053A650 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm38::ckDown(cEm38 *this)
{
  return !this->type_101 && this->r_no_0_FC == 2 && !this->r_no_1_FD;
}

//======================================================================
// Check_Entity_Flag_Status
// FO: 0x001399C0 | RVA: 0x0013A5C0 | VA: 0x0053A5C0 | address: VERIFIED
// 1.1.0 FO: 0x00139A80 | RVA: 0x0013A680 | VA: 0x0053A680 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em38DmCk
// call: __thiscall
//======================================================================
int Check_Entity_Flag_Status(int this)
{
  if ( *(uint8_t *)(this + 0x101) )
    return 0;
  else
    return (*(uint32_t *)(this + 0x408) >> 9) & 1;
}

//======================================================================
// em38WeakInit
// FO: 0x001399E0 | RVA: 0x0013A5E0 | VA: 0x0053A5E0 | address: VERIFIED
// 1.1.0 FO: 0x00139AA0 | RVA: 0x0013A6A0 | VA: 0x0053A6A0 | code: same
// called by: em38_R0_Init
// call: __thiscall
//======================================================================
void em38WeakInit(cEm38 *this)
{
  uint32_t *pFile;
  cObj00 *obj00;
  Vec pos;
  Vec ang;

  this->obj00Ptr_A14 = 0;
  if ( !this->type_101 )
  {
    pFile = this->pFile_380;
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    obj00 = SetObj00(
           (cModelData *)((char *)pFile + pFile[0x51]),
           (uint32_t)pFile + pFile[0x52],
           &pos,
           &ang);
    this->obj00Ptr_A14 = obj00;
    if ( obj00 )
    {
      obj00->scale_AC.x = 1.3;
      this->obj00Ptr_A14->scale_AC.y = 1.3;
      this->obj00Ptr_A14->scale_AC.z = 1.3;
      this->obj00Ptr_A14->LightInfo_164.EnableMask_50 = 0x80;
      OyaSetObj00(this->obj00Ptr_A14, this, 0x3Au);
      this->obj00Ptr_A14->atari_2B4.m_flag_1A &= 0xFCFFu;
    }
  }
}

//======================================================================
// em38WeakMove
// FO: 0x00139AF0 | RVA: 0x0013A6F0 | VA: 0x0053A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00139BB0 | RVA: 0x0013A7B0 | VA: 0x0053A7B0 | code: same
// called by: cEm38::move
// call: void __usercall em38WeakMove(cEm38 *result@<eax>)
//======================================================================
void em38WeakMove(cEm38 *result)
{
  if ( !result->type_101 && result->obj00Ptr_A14 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && result->hp_324 > 0 )
    {
      result->obj00Ptr_A14->be_flag_4 |= 2u;
      result->obj00Ptr_A14->kindid_12E = 0;
    }
    else
    {
      result->obj00Ptr_A14->be_flag_4 &= ~2u;
      result->obj00Ptr_A14->kindid_12E = 1;
    }
  }
}

//======================================================================
// em38DmCk
// FO: 0x00139B70 | RVA: 0x0013A770 | VA: 0x0053A770 | address: VERIFIED
// 1.1.0 FO: 0x00139C30 | RVA: 0x0013A830 | VA: 0x0053A830 | code: same
// called by: cEm38::move
// call: char __usercall em38DmCk@<al>(cEm38 *a1@<eax>)
//======================================================================
char em38DmCk(cEm38 *pEm)
{
  cEm38 *pEm2;
  int siblingPtr;
  int em38SetDmValRet;
  uint32_t v4;
  uint16_t *v5;
  int v6;
  int parts_no;
  char v8;
  int16_t v10;
  YARARE_INFO *pDamageYarare;

  pEm2 = pEm;
  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    LOBYTE(pEm) = pEm->m_DmgInfo_328.m_Wep_6;
    pEm2->m_DmgInfo_328.m_Flag_4 = 0;
    if ( (uint8_t)pEm != 0x19 && (uint8_t)pEm != 0x1F && (uint8_t)pEm != 0x20 )
    {
      pEm2->m_DmgInfo_328.m_Timer_5 = 1;
      if ( (uint8_t)pEm == 0x10 )
        pEm2->m_DmgInfo_328.m_Timer_5 = 0x11;
      if ( pEm2->type_101 != 3
        || (siblingPtr = (int)pEm2->siblingPtr_9B4[0]) == 0
        || (pEm = (cEm38 *)Check_Entity_Flag_Status(siblingPtr)) == 0 )
      {
        pDamageYarare = pEm2->m_DmgInfo_328.m_pDamageYarare_18;
        em38SetDmValRet = em38SetDmVal(pEm2);
        v10 = em38SetDmValRet;
        LifeDownSet2(pEm2, em38SetDmValRet, 0, 1u);
        em38BloodSet(pEm2);
        if ( !pEm2->type_101 && pDamageYarare->parts_no_26 == 0x3B )
          pEm2->field_A20 += em38SetDmValRet;
        if ( pEm2->type_101 == 4 )
        {
          v4 = 0;
          v5 = &pEm2->someStruct_9CC[0].field_A;
          while ( 1 )
          {
            if ( *(uint32_t *)(v5 + 9) )
            {
              v6 = *((uint8_t *)v5 - 8);
              parts_no = pDamageYarare->parts_no_26;
              if ( parts_no == v6 + 1 || parts_no == v6 + 2 )
              {
                *v5 -= v10;
                if ( (int16_t)*v5 <= 0 )
                {
                  v8 = *((uint8_t *)v5 - 0xA);
                  *v5 = 0;
                  if ( v8 == 3 || v8 == 5 )
                    break;
                }
              }
            }
            ++v4;
            v5 += 0x10;
            if ( v4 >= 2 )
              goto LABEL_23;
          }
          *((uint8_t *)v5 - 0xA) = 6;
          pEm = *(cEm38 **)(v5 + 9);
          pEm->hp_324 = 1;
        }
        else
        {
LABEL_23:
          if ( pEm2->hp_324 <= 1 && pEm2->type_101 == 3 )
          {
            EmSetDie(pEm2);
            EmSetDieCnt(pEm2);
            pEm2->hp_324 = 0;
            *(uint32_t *)&pEm2->r_no_0_FC = 0x103;
            pEm = pEm2->siblingPtr_9B4[0];
            if ( pEm )
            {
              pEm->hp_324 = 0;
              pEm2->siblingPtr_9B4[0]->r_no_0_FC = 3;
              pEm = pEm2->siblingPtr_9B4[0];
              pEm->r_no_1_FD = 0;
              pEm2->siblingPtr_9B4[0]->r_no_2_FE = 0;
              pEm2->siblingPtr_9B4[0]->r_no_3_FF = 0;
            }
          }
          else
          {
            pEm = (cEm38 *)pEm2->flags_408;
            if ( ((uint8_t)pEm & 0x10) == 0 )
            {
              if ( !pEm2->type_101 )
              {
                if ( pDamageYarare->parts_no_26 == 0x3B )
                {
                  if ( ((uint8_t)pEm & 8) == 0 )
                  {
                    LOBYTE(pEm) = FixedFrame::operator bool(&pEm2->deltaTimeRelated_A2C);
                    if ( !(uint8_t)pEm )
                    {
                      pEm = pEm2->siblingPtr_9B4[3];
                      if ( pEm )
                      {
                        Ctrl11SetSeEm38(pEm2->cctrl11Ptr_A24, pEm, 0x2Du);
                        pEm2->deltaTimeRelated_A2C = 180.0;
                        LOBYTE(pEm) = (uint8_t)pG;
                        pEm2->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
                      }
                    }
                  }
                  if ( pEm2->field_A20 >= 0xC8 )
                  {
                    pEm2->field_A20 = 0;
                    *(uint32_t *)&pEm2->r_no_0_FC = 2;
                    return (char)pEm;
                  }
                }
                else if ( ((uint8_t)pEm & 8) == 0 )
                {
                  LOBYTE(pEm) = FixedFrame::operator bool(&pEm2->deltaTimeRelated_A2C);
                  if ( !(uint8_t)pEm )
                  {
                    pEm = pEm2->siblingPtr_9B4[3];
                    if ( pEm )
                    {
                      LOBYTE(pEm) = Ctrl11SetSeEm38(pEm2->cctrl11Ptr_A24, pEm, 0x2Au);
                      pEm2->deltaTimeRelated_A2C = 180.0;
                      pEm2->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
                    }
                  }
                }
              }
              if ( pEm2->type_101 == 3 )
              {
                LOBYTE(pEm) = FixedFrame::operator bool(&pEm2->deltaTimeRelated_A2C);
                if ( !(uint8_t)pEm )
                  LOBYTE(pEm) = Ctrl11SetSeEm38(pEm2->cctrl11Ptr_A24, pEm2, 0x23u);
                *(uint32_t *)&pEm2->r_no_0_FC = 0x102;
              }
            }
          }
        }
      }
    }
  }
  return (char)pEm;
}

//======================================================================
// em38_R0_Init
// FO: 0x00139F00 | RVA: 0x0013AB00 | VA: 0x0053AB00 | address: VERIFIED
// 1.1.0 FO: 0x00139FC0 | RVA: 0x0013ABC0 | VA: 0x0053ABC0 | code: same
// called by: nobody found
//======================================================================
void em38_R0_Init(cEm38 *em382)
{
  uint32_t *pFile;
  int v2;
  double v3;
  cModelInfo *modelInfo;
  uint32_t *pFile2;
  uint8_t espPullCoreKindRet;
  cCtrl11 *CtrlCtrl11;
  uint32_t *pFile3;
  uint32_t *pFile4;
  uint32_t *pFile5;
  uint32_t *pFile6;
  Vec vec2;
  Vec vec3;

  switch ( em382->type_101 )
  {
    case 1:
    case 2:
      pFile = em382->pFile_380;
      v2 = pFile[5];
      goto LABEL_3;
    case 3:
      pFile = em382->pFile_380;
      v2 = pFile[6];
LABEL_3:
      if ( !cModel::modelInit(em382, (cModelData *)((char *)pFile + v2), (uint32_t)pFile + pFile[8]) )
        goto LABEL_4;
      goto LABEL_11;
    case 4:
      if ( !cModel::modelInit(
              em382,
              (cModelData *)((char *)em382->pFile_380 + *((uint32_t *)em382->pFile_380 + 7)),
              (uint32_t)em382->pFile_380 + *((uint32_t *)em382->pFile_380 + 8)) )
        goto LABEL_4;
      v3 = 0.0;
      em382->pos_94.x = 0.0;
      em382->pos_94.y = 0.0;
      em382->pos_94.z = 0.0;
      em382->ang_A0.x = 0.0;
      em382->ang_A0.y = 0.0;
      em382->ang_A0.z = 0.0;
      goto LABEL_12;
    default:
      if ( cModel::modelInit(
             em382,
             (cModelData *)((char *)em382->pFile_380 + *((uint32_t *)em382->pFile_380 + 4)),
             (uint32_t)em382->pFile_380 + *((uint32_t *)em382->pFile_380 + 8)) )
      {
        modelInfo = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)em382->pFile_380 + *((uint32_t *)em382->pFile_380 + 9)),
               (uint32_t)em382->pFile_380 + *((uint32_t *)em382->pFile_380 + 0xA));
        em382->field_9C8 = (uint32_t)modelInfo;
        if ( modelInfo )
          cModel::addModel(em382, modelInfo);
LABEL_11:
        v3 = 0.0;
LABEL_12:
        vec2.x = v3;
        em382->be_flag_4 |= 0x1000u;
        vec2.y = v3;
        vec2.z = v3;
        em382->pXFlip_2AC = (int16_t *)&unk_7F83B0;
        vec3.x = 10000.0;
        vec3.y = 10000.0;
        vec3.z = 10000.0;
        cLightInfo::init2(&em382->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
        cAtariInfo::init0(&em382->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
        em382->State_30C.m_LightFlag_4 |= 1u;
        em382->atari_2B4.m_flag_1A &= 0xFCFFu;
        switch ( em382->type_101 )
        {
          case 1:
          case 2:
            em38YarareInitTentacle(em382);
            break;
          case 3:
            em38YarareInitUpper(em382);
            break;
          case 4:
            em38YarareInitLower(em382);
            break;
          default:
            em38YarareInitBody(em382);
            break;
        }
        em382->target_offset0_388.x = 0.0;
        em382->target_parts0_394 = 2;
        em382->target_offset0_388.y = 0.0;
        em382->target_parts1_404 = 2;
        pFile2 = em382->pFile_380;
        em382->target_offset0_388.z = 0.0;
        em382->target_offset1_3F8.x = 0.0;
        em382->target_offset1_3F8.y = 0.0;
        em382->target_offset1_3F8.z = 0.0;
        EspDataLoad((uint32_t)pFile2 + pFile2[0xB], 0x2Eu, ESP_DATALOAD_MULTI_OK);
        em382->field_A43 = EspPullCoreKind();
        espPullCoreKindRet = EspPullCoreKind();
        em382->field_A44 = espPullCoreKindRet;
        if ( !em382->type_101 )
          EstSet_0(em382, 0xFFFFFFFF, 0, 0, 0x2Eu, 4u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, em382, 0);
        CtrlCtrl11 = GetCtrlCtrl11();
        em382->field_A0C = 0.0;
        em382->cctrl11Ptr_A24 = CtrlCtrl11;
        em382->field_A10 = 0.0;
        em382->flags_408 = 0;
        em382->deltaTimeRelated_A1C = 240.0;
        em382->deltaTimeRelated_A1C = 1.0 - pG->deltaTime_70 + 240.0;
        em382->field_A20 = 0;
        em382->Atk_wait_A18 = 270.0;
        em382->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
        em382->field_A40 = 6;
        em382->field_A48 = 0.0;
        em382->deltaTimeRelated_A34 = 0x280;
        em38WeakInit(em382);
        em38RootInit(em382);
        switch ( em382->type_101 )
        {
          case 1:
          case 2:
            pFile3 = em382->pFile_380;
            *(uint32_t *)&em382->r_no_0_FC = 0x501;
            MotionSetCore(em382, &em382->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x2F]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
            em382->hp_324 = 0xC8;
            break;
          case 3:
            cEm::setStatus(em382, EM_STATUS_ACTIVE);
            pFile4 = em382->pFile_380;
            *(uint32_t *)&em382->r_no_0_FC = 0xE01;
            MotionSetCore(em382, &em382->Motion_1D8, (uint16_t *)((char *)pFile4 + pFile4[0x29]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
            break;
          case 4:
            pFile5 = em382->pFile_380;
            *(uint32_t *)&em382->r_no_0_FC = 0x1001;
            MotionSetCore(
              em382,
              &em382->Motion_1D8,
              (uint16_t *)((char *)pFile5 + pFile5[0x50]),
              0,
              0,
              (MOTION_FLAGS_mb)5u,
              0.0,
              0);
            break;
          default:
            cEm::setStatus(em382, EM_STATUS_ACTIVE);
            pFile6 = em382->pFile_380;
            *(uint32_t *)&em382->r_no_0_FC = 1;
            MotionSetCore(
              em382,
              &em382->Motion_1D8,
              (uint16_t *)((char *)pFile6 + pFile6[0xC]),
              0,
              0,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            break;
        }
        MotionMove(em382, 0);
        ((void (__cdecl *)(cEm38 *))*(&em38_R1_move_tbl + 2 * em382->r_no_1_FD))(em382);
        (*(&em38_R0_move_tbl_4 + 2 * em382->r_no_1_FD))(em382);
      }
      else
      {
LABEL_4:
        cLog::err_nullsubver(0, 0, "em38() ModelInit failed.");
        em382->r_no_0_FC = 0xFF;
      }
      return;
  }
}

//======================================================================
// em38_R1_Wait
// FO: 0x0013A4C0 | RVA: 0x0013B0C0 | VA: 0x0053B0C0 | address: VERIFIED
// 1.1.0 FO: 0x0013A580 | RVA: 0x0013B180 | VA: 0x0053B180 | code: same
// called by: nobody found
//======================================================================
void em38_R1_Wait(cEm38 *pEm2)
{
  cParts *PartsPtr;
  int v3;
  double v4;
  double v5;
  double v6;
  uint16_t *ptr;
  uint16_t *ptr2;
  uint16_t *ptr3;
  MOTION_FLAGS_mb motionFlags;
  float v11;
  float pEm;
  float pEma;
  float pEmb;
  float pEmc;
  float pEmd;

  PartsPtr = cModel::getPartsPtr(pEm2, 4);
  if ( pEm2->r_no_2_FE )
  {
    if ( pEm2->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm2->ptr_A54[0] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0xC));
    pEm2->ptr_A54[1] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0xE));
    pEm2->ptr_A54[2] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0xD));
    pEm2->motionFlags_A6C = 5;
    pEm2->deltaTimeRelated_A4C = 0.0;
    pEm2->field_A50 = 0.0;
    pEm2->deltaTimeRelated_40C = 0.0;
    v3 = (Rnd() & 1) + 2;
    pEm = (float)v3;
    pEm2->deltaTimeRelated_A3C = pEm;
    if ( v3 > 1 )
      pEm2->deltaTimeRelated_A3C = pEm + 1.0 - pG->deltaTime_70;
    ++pEm2->r_no_2_FE;
  }
  pEma = Muku(&PartsPtr->world_70, &pPL->pos_94, pEm2->ang_A0.y, 3.1415927);
  v4 = pEma;
  if ( pEma >= 0.0 )
    v11 = pEma;
  else
    v11 = -v4;
  if ( v4 > 0.6981317202250164 )
    v4 = 0.69813174f;
  if ( v4 < -0.6981317202250164 )
    v4 = (float)-0.69813174;
  pEmb = v4 * 365.260584231598;
  motionFlags = (uint16_t)pEm2->motionFlags_A6C;
  ptr3 = pEm2->ptr_A54[2];
  ptr2 = pEm2->ptr_A54[1];
  ptr = pEm2->ptr_A54[0];
  pEm2->field_A48 = pEm2->field_A48 * 0.9800000190734863 + pEmb * 0.01999999955296516;
  em38BlendMotSet(0, pEm2, ptr, ptr2, ptr3, 0, 0, motionFlags);
  if ( MotionMove(pEm2, 0) )
  {
    pEm2->deltaTimeRelated_40C = pG->deltaTime_70 + pEm2->deltaTimeRelated_40C;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u || pEm2->deltaTimeRelated_40C > 1.0 || Rnd() % 0xA < 5 )
    {
      v5 = 0.0;
      if ( pEm2->Atk_wait_A18 <= 0.0 )
      {
        pEmc = pEm2->field_A48 - pEmb;
        v6 = pEmc;
        if ( pEmc < 0.0 )
        {
          pEmd = -v6;
          v6 = pEmd;
        }
        if ( v6 < 10.0 )
        {
          if ( Rnd() % 0xA >= 4 && v11 < 0.7853981852531433 )
          {
            *(uint32_t *)&pEm2->r_no_0_FC = 0x301;
            return;
          }
          v5 = 0.0;
        }
      }
      if ( v5 >= pEm2->deltaTimeRelated_A3C )
        *(uint32_t *)&pEm2->r_no_0_FC = 0x101;
      else
        pEm2->deltaTimeRelated_A3C = pEm2->deltaTimeRelated_A3C - pG->deltaTime_70;
    }
  }
}

//======================================================================
// em38_R1_HeadUp
// FO: 0x0013A810 | RVA: 0x0013B410 | VA: 0x0053B410 | address: VERIFIED
// 1.1.0 FO: 0x0013A8D0 | RVA: 0x0013B4D0 | VA: 0x0053B4D0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_HeadUp(cEm38 *pEm2)
{
  cParts *PartsPtr;
  GLOBAL_WK *game;
  cEm38 *siblingPtr;
  cEm38 *siblingPtr2;
  uint32_t motionFlags;
  uint16_t *ptr;
  double v8;
  uint16_t *ptr2;
  uint32_t motionFlags2;
  uint16_t *ptr3;
  double v12;
  uint16_t *ptr4;
  cEm38 *siblingPtr3;
  cEm38 *em38;
  uint16_t *ptr5;
  uint16_t *ptr6;
  uint16_t *ptr7;
  uint16_t *ptr8;
  uint32_t motionFlags3;
  float pEm;
  float pEma;

  PartsPtr = cModel::getPartsPtr(pEm2, 4);
  switch ( pEm2->r_no_2_FE )
  {
    case 0:
      pEm2->ptr_A54[0] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x20));
      pEm2->ptr_A54[1] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x23));
      pEm2->ptr_A54[2] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x22));
      pEm2->ptr_A54[3] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x21));
      pEm2->motionFlags_A6C = 1;
      pEm2->deltaTimeRelated_A4C = 30.0;
      game = pG;
      pEm2->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
      pEm2->field_A50 = 0.0;
      siblingPtr = pEm2->siblingPtr_9B4[1];
      if ( siblingPtr )
      {
        siblingPtr->Atk_wait_A18 = 120.0;
        siblingPtr->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 120.0;
      }
      siblingPtr2 = pEm2->siblingPtr_9B4[2];
      if ( siblingPtr2 )
      {
        siblingPtr2->Atk_wait_A18 = 180.0;
        siblingPtr2->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 180.0;
      }
      ++pEm2->r_no_2_FE;
      goto LABEL_7;
    case 1:
LABEL_7:
      motionFlags = pEm2->motionFlags_A6C;
      ptr = pEm2->ptr_A54[2];
      v8 = pEm2->field_A48 * 0.9800000190734863;
      ptr2 = pEm2->ptr_A54[1];
      pEm2->flags_408 |= 0x20u;
      pEm2->field_A48 = v8;
      em38BlendMotSet(pEm2->ptr_A54[3], pEm2, pEm2->ptr_A54[0], ptr2, ptr, 0, 0, (MOTION_FLAGS_mb)motionFlags);
      if ( MotionMove(pEm2, 0) )
        goto LABEL_8;
      return;
    case 2:
      pEm2->ptr_A54[0] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x1D));
      pEm2->ptr_A54[1] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x1F));
      pEm2->ptr_A54[2] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x1E));
      pEm2->motionFlags_A6C = 5;
      pEm2->deltaTimeRelated_A4C = 0.0;
      pEm2->field_A50 = 0.0;
      ++pEm2->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      motionFlags2 = pEm2->motionFlags_A6C;
      ptr3 = pEm2->ptr_A54[2];
      v12 = pEm2->field_A48 * 0.9800000190734863;
      ptr4 = pEm2->ptr_A54[1];
      pEm2->flags_408 |= 0x20u;
      pEm2->field_A48 = v12;
      em38BlendMotSet(0, pEm2, pEm2->ptr_A54[0], ptr4, ptr3, 0, 0, (MOTION_FLAGS_mb)motionFlags2);
      if ( MotionMove(pEm2, 0) )
      {
        siblingPtr3 = pEm2->siblingPtr_9B4[1];
        if ( !siblingPtr3 || !pEm2->siblingPtr_9B4[2] || cEm38::ckIn(siblingPtr3) && cEm38::ckIn(em38) )
LABEL_8:
          ++pEm2->r_no_2_FE;
        else
          *(uint32_t *)&pEm2->r_no_0_FC = 0x201;
      }
      return;
    case 4:
      pEm2->ptr_A54[0] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x24));
      pEm2->ptr_A54[1] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x27));
      pEm2->ptr_A54[2] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x26));
      pEm2->ptr_A54[3] = (uint16_t *)((char *)pEm2->pFile_380 + *((uint32_t *)pEm2->pFile_380 + 0x25));
      pEm2->motionFlags_A6C = 1;
      pEm2->deltaTimeRelated_A4C = 0.0;
      pEm2->field_A50 = 0.0;
      ++pEm2->r_no_2_FE;
      goto LABEL_17;
    case 5:
LABEL_17:
      pEm2->flags_408 |= 0x20u;
      pEm = Muku(&PartsPtr->world_70, &pPL->pos_94, pEm2->ang_A0.y, 3.1415927);
      if ( pEm > 0.6981317202250164 )
        pEm = 0.69813174;
      if ( pEm < -0.6981317202250164 )
        pEm = -0.69813174;
      motionFlags3 = pEm2->motionFlags_A6C;
      pEma = pEm * 365.260584231598;
      ptr8 = pEm2->ptr_A54[2];
      ptr7 = pEm2->ptr_A54[1];
      ptr6 = pEm2->ptr_A54[0];
      ptr5 = pEm2->ptr_A54[3];
      pEm2->field_A48 = pEma * 0.01999999955296516 + pEm2->field_A48 * 0.9800000190734863;
      em38BlendMotSet(ptr5, pEm2, ptr6, ptr7, ptr8, 0, 0, (MOTION_FLAGS_mb)motionFlags3);
      if ( MotionMove(pEm2, 0) )
        *(uint32_t *)&pEm2->r_no_0_FC = 1;
      break;
    default:
      return;
  }
}
// 13B706: variable 'v15' is possibly undefined

//======================================================================
// em38_R1_Atk
// FO: 0x0013ACB0 | RVA: 0x0013B8B0 | VA: 0x0053B8B0 | address: VERIFIED
// 1.1.0 FO: 0x0013AD70 | RVA: 0x0013B970 | VA: 0x0053B970 | code: same
// called by: nobody found
//======================================================================
void em38_R1_Atk(cEm38 *em38)
{
  cParts *PartsPtr;
  uint8_t v3;
  cEm38 *siblingPtr;
  float pMod;
  float pModa;

  PartsPtr = cModel::getPartsPtr(em38, 4);
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em38->ptr_A54[0] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0xF));
    em38->ptr_A54[3] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x10));
    em38->ptr_A54[1] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x12));
    em38->ptr_A54[2] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x11));
    em38->motionFlags_A6C = 5;
    em38->deltaTimeRelated_A4C = 30.0;
    em38->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
    em38->field_A50 = 0.0;
    v3 = em38->field_A40;
    if ( v3 == 1 || v3 == 7 )
    {
      em38->field_A40 = 2;
      em38->deltaTimeRelated_A38 = 150.0;
      em38->deltaTimeRelated_A38 = 1.0 - pG->deltaTime_70 + 150.0;
    }
    siblingPtr = em38->siblingPtr_9B4[3];
    em38->field_A41 = 0;
    if ( siblingPtr && siblingPtr->type_101 == 3 )
      *(uint32_t *)&siblingPtr->r_no_0_FC = 0xF01;
    EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 6u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    em38->deltaTimeRelated_40C = 15.0;
    em38->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    ++em38->r_no_2_FE;
  }
  em38->flags_408 |= 0x80u;
  if ( em38->deltaTimeRelated_40C > 0.0 )
  {
    em38->deltaTimeRelated_40C = em38->deltaTimeRelated_40C - pG->deltaTime_70;
    pMod = Muku(&PartsPtr->world_70, &pPL->pos_94, em38->ang_A0.y, 3.1415927);
    if ( pMod > 0.6981317202250164 )
      pMod = 0.69813174;
    if ( pMod < -0.6981317202250164 )
      pMod = -0.69813174;
    pModa = pMod * 365.260584231598;
    em38->field_A48 = pModa * 0.004999999888241291 + em38->field_A48 * 0.9950000047683716;
  }
  em38BlendMotSet(
    em38->ptr_A54[3],
    em38,
    em38->ptr_A54[0],
    em38->ptr_A54[1],
    em38->ptr_A54[2],
    0,
    0,
    (MOTION_FLAGS_mb)em38->motionFlags_A6C);
  if ( MotionMove(em38, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    em38->Atk_wait_A18 = 210.0;
    em38->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 210.0;
    *(uint32_t *)&em38->r_no_0_FC = 1;
  }
}

//======================================================================
// em38_R1_AtkHit
// FO: 0x0013AFE0 | RVA: 0x0013BBE0 | VA: 0x0053BBE0 | address: VERIFIED
// 1.1.0 FO: 0x0013B0A0 | RVA: 0x0013BCA0 | VA: 0x0053BCA0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_AtkHit(cEm38 *em38)
{
  cEm38 *siblingPtr;

  em38->flags_408 |= 0x10u;
  em38->m_DmgInfo_328.m_Timer_5 = 0x1E;
  siblingPtr = em38->siblingPtr_9B4[3];
  if ( siblingPtr )
    siblingPtr->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( !em38->r_no_2_FE )
  {
    MotionSetCore(
      em38,
      &em38->Motion_1D8,
      (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x1C)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    SetPlDamage(em38, plem38_AtkHit);
    em38->field_A48 = 0.0;
    EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 8u, ESP_CORE_FLAG_NONE, 0, em38, 0);
    SndCall(8u, 0x21u, &em38->pos_94, em38->id_100, 0, em38);
    ++em38->r_no_2_FE;
    goto LABEL_7;
  }
  if ( em38->r_no_2_FE == 1 )
LABEL_7:
    MotionMove(em38, 0);
}

//======================================================================
// em38_R1_T_Wait
// FO: 0x0013B0E0 | RVA: 0x0013BCE0 | VA: 0x0053BCE0 | address: VERIFIED
// 1.1.0 FO: 0x0013B1A0 | RVA: 0x0013BDA0 | VA: 0x0053BDA0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_Wait(cEm38 *em38)
{
  uint16_t *pMot;
  cEm38 *siblingPtr;
  uint16_t v3;
  uint16_t v4;
  float start_seq_frame;

  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x2F));
    if ( em38->type_101 == 2 )
      MotionSetCore(em38, &em38->Motion_1D8, pMot, 0, 0x1Eu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    else
      MotionSetCore(em38, &em38->Motion_1D8, pMot, 0, 0x1Eu, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
    ++em38->r_no_2_FE;
  }
  MotionMove(em38, 0);
  siblingPtr = em38->siblingPtr_9B4[0];
  if ( siblingPtr && siblingPtr->hp_324 <= 0 )
  {
    *(uint32_t *)&em38->r_no_0_FC = 0x801;
    goto LABEL_25;
  }
  if ( em38->hp_324 <= 1 )
  {
    *(uint32_t *)&em38->r_no_0_FC = 0x801;
    goto LABEL_25;
  }
  if ( em38->Atk_wait_A18 <= 0.0 )
  {
    if ( pPL->pos_94.y <= 2000.0 )
    {
      if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        *(uint32_t *)&em38->r_no_0_FC = 0xC01;
    }
    else
    {
      if ( !siblingPtr )
        goto LABEL_22;
      if ( cEm38::ckHeadUp(siblingPtr) )
      {
        *(uint32_t *)&em38->r_no_0_FC = 0xB01;
        goto LABEL_25;
      }
      if ( Rnd() % 0xA >= 2 || cEm38::ckCritical(em38->siblingPtr_9B4[0]) || pG->dynamicDifficultyLevel_4F98 < 2u )
LABEL_22:
        *(uint32_t *)&em38->r_no_0_FC = 0x901;
      else
        *(uint32_t *)&em38->r_no_0_FC = 0xA01;
    }
  }
LABEL_25:
  if ( em38->field_A28 )
  {
    v3 = em38->field_A28;
    v4 = (int)(pG->deltaTime_70 * 64.0);
    if ( v3 <= v4 )
      em38->field_A28 = 0;
    else
      em38->field_A28 = v3 - v4;
  }
  else
  {
    em38->field_A28 = 0xF00;
    SndCall(8u, 0, &em38->pos_94, em38->id_100, 0, em38);
  }
}

//======================================================================
// em38_R1_T_CatchHit
// FO: 0x0013B330 | RVA: 0x0013BF30 | VA: 0x0053BF30 | address: VERIFIED
// 1.1.0 FO: 0x0013B3F0 | RVA: 0x0013BFF0 | VA: 0x0053BFF0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_CatchHit(cEm38 *em38)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  cEm38 *siblingPtr;
  cParts *PartsPtr;
  float start_seq_frame;

  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em38->pFile_380;
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pFile + pFile[0x3E]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x3F]);
    if ( em38->type_101 == 2 )
    {
      MotionSetCore(em38, &em38->Motion_1D8, pMot, pSeq, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em38, plem38_CatchHit);
    }
    else
    {
      MotionSetCore(em38, &em38->Motion_1D8, pMot, pSeq, 0, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em38, plem38_CatchHit);
      pPL->r_no_3_FF = 1;
    }
    em38->deltaTimeRelated_40C = 91.0;
    em38->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 91.0;
    EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 7u, ESP_CORE_FLAG_NONE, 0, em38, 0);
    ++em38->r_no_2_FE;
  }
  if ( em38->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && em38->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
  {
    siblingPtr = em38->siblingPtr_9B4[3];
    if ( siblingPtr )
    {
      Ctrl11SetSeEm38(em38->cctrl11Ptr_A24, siblingPtr, 0x29u);
      em38->deltaTimeRelated_A2C = 180.0;
      em38->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
    }
  }
  if ( em38->Motion_1D8.Seq_frame_B8 > 9.6999998 && em38->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(em38, 4);
    SndCall(8u, 0x26u, &PartsPtr->world_70, em38->id_100, 0, pPL);
  }
  if ( MotionMove(em38, 0) )
    *(uint32_t *)&em38->r_no_0_FC = 0x501;
}

//======================================================================
// em38_R1_Dm_Down
// FO: 0x0013B560 | RVA: 0x0013C160 | VA: 0x0053C160 | address: VERIFIED
// 1.1.0 FO: 0x0013B620 | RVA: 0x0013C220 | VA: 0x0053C220 | code: same
// called by: nobody found
//======================================================================
void em38_R1_Dm_Down(cEm38 *em38)
{
  uint8_t v1;
  uint16_t *ptr;
  uint16_t *ptr2;
  uint16_t *ptr3;
  uint8_t v5;
  uint32_t flags;
  uint32_t motionFlags;

  switch ( em38->r_no_2_FE )
  {
    case 0:
      em38->ptr_A54[0] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x15));
      em38->ptr_A54[1] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x1A));
      em38->ptr_A54[2] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x1B));
      em38->ptr_A54[3] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x16));
      em38->motionFlags_A6C = 1;
      em38->deltaTimeRelated_A4C = 30.0;
      em38->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
      em38->field_A50 = 0.0;
      v1 = em38->field_A40;
      if ( v1 == 3 || v1 == 5 )
        em38->field_A40 = 6;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38);
      ++em38->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      ptr = em38->ptr_A54[2];
      ptr2 = em38->ptr_A54[1];
      motionFlags = em38->motionFlags_A6C;
      ptr3 = em38->ptr_A54[0];
      em38->field_A48 = em38->field_A48 * 0.8999999761581421;
      em38BlendMotSet(em38->ptr_A54[3], em38, ptr3, ptr2, ptr, 0, 0, (MOTION_FLAGS_mb)motionFlags);
      if ( !MotionMove(em38, 0) )
        return;
      v5 = em38->field_A40;
      if ( v5 == 1 || v5 == 7 )
      {
        flags = em38->flags_408;
        if ( (flags & 0x100) != 0 )
        {
          em38->field_A40 = 2;
        }
        else
        {
          em38->field_A40 = 0xA;
          em38->flags_408 = flags | 0x100;
        }
      }
      em38->deltaTimeRelated_A38 = 240.0;
      em38->deltaTimeRelated_A38 = 1.0 - pG->deltaTime_70 + 240.0;
      em38->field_A48 = 0.0;
      goto LABEL_13;
    case 2:
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x17)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em38->deltaTimeRelated_40C = 190.0;
      em38->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 190.0;
      ++em38->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      MotionMove(em38, 0);
      if ( em38->deltaTimeRelated_40C <= 0.0 )
LABEL_13:
        ++em38->r_no_2_FE;
      else
        em38->deltaTimeRelated_40C = em38->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 4:
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x18)),
        (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x19)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em38->r_no_2_FE;
      goto LABEL_18;
    case 5:
LABEL_18:
      if ( MotionMove(em38, 0) )
        *(uint32_t *)&em38->r_no_0_FC = 0xA000001;
      break;
    default:
      return;
  }
}

//======================================================================
// em38_R1_Die_Upper
// FO: 0x0013B8A0 | RVA: 0x0013C4A0 | VA: 0x0053C4A0 | address: VERIFIED
// 1.1.0 FO: 0x0013B960 | RVA: 0x0013C560 | VA: 0x0053C560 | code: same
// called by: nobody found
//======================================================================
void em38_R1_Die_Upper(cEm38 *pEm)
{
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2E)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    ++pEm->r_no_2_FE;
  }
  em38UpperOnBody(pEm);
  if ( MotionMove(pEm, 0) )
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
}

//======================================================================
// em38SearchParts
// FO: 0x0013B940 | RVA: 0x0013C540 | VA: 0x0053C540 | address: VERIFIED
// 1.1.0 FO: 0x0013BA00 | RVA: 0x0013C600 | VA: 0x0053C600 | code: same
// called by: cEm38::move, em38_R1_Dm_Upper, em38_R1_L_Wait, em38_R1_U_Critical, em38_R1_U_Wait
// call: __thiscall
//======================================================================
void em38SearchParts(cEm38 *this)
{
  uint32_t i;
  cEm38 *em38;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em38 = (cEm38 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (em38->be_flag_4 & 0x201) == 1 && em38->id_100 == EM_SALAZAR && em38 != this )
    {
      switch ( em38->type_101 )
      {
        case 0:
          if ( !this->siblingPtr_9B4[0] )
            this->siblingPtr_9B4[0] = em38;
          break;
        case 1:
          if ( !this->siblingPtr_9B4[1] )
          {
            this->siblingPtr_9B4[1] = em38;
            this->someStruct_9CC[0].siblingPtr_1C = em38;
          }
          break;
        case 2:
          if ( !this->siblingPtr_9B4[2] )
          {
            this->siblingPtr_9B4[2] = em38;
            this->someStruct_9CC[1].siblingPtr_1C = em38;
          }
          break;
        case 3:
          if ( !this->siblingPtr_9B4[3] )
            this->siblingPtr_9B4[3] = em38;
          break;
        case 4:
          if ( !this->siblingPtr_9B4[4] )
            this->siblingPtr_9B4[4] = em38;
          break;
        default:
          continue;
      }
    }
  }
}

//======================================================================
// em38BirthParasite
// FO: 0x0013BA50 | RVA: 0x0013C650 | VA: 0x0053C650 | address: VERIFIED
// 1.1.0 FO: 0x0013BB10 | RVA: 0x0013C710 | VA: 0x0053C710 | code: same
// called by: cEm38::move
//======================================================================
void em38BirthParasite(cEm38 *em38)
{
  int v1;
  cEm25 *em25;
  double v3;
  double v4;
  float v5;
  float v6;
  float v7;
  float v8;

  if ( em38->deltaTimeRelated_A1C <= 0.0 && em38->type_101 == 4 && em38->hp_324 > 0 )
  {
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      while ( 1 )
      {
        em25 = (cEm25 *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
        if ( (em25->be_flag_4 & 0x201) == 1
          && em25->id_100 == EM_PARASITE
          && em25->ckHide((cEm25 *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C)) )
        {
          break;
        }
        if ( ++v1 >= EmMgr.m_nArray_8 )
          return;
      }
      if ( Rnd() % 3 == 1 )
      {
        v3 = 0.0;
        v6 = 0.0;
        v7 = 0.0;
        v4 = -12450.0;
      }
      else
      {
        v6 = 3540.0;
        v3 = 0.0;
        v7 = 0.0;
        v4 = -15050.0;
      }
      v8 = v4;
      v5 = v3;
      ((void (__thiscall *)(cEm25 *, float *, uint32_t))em25->setBirth)(em25, &v6, LODWORD(v5));
      em38->deltaTimeRelated_A1C = 240.0;
      em38->deltaTimeRelated_A1C = 1.0 - pG->deltaTime_70 + 240.0;
    }
  }
}

//======================================================================
// em38AtkCk2
// FO: 0x0013BBD0 | RVA: 0x0013C7D0 | VA: 0x0053C7D0 | address: VERIFIED
// 1.1.0 FO: 0x0013BC90 | RVA: 0x0013C890 | VA: 0x0053C890 | code: same
// called by: em38AtkCk
// call: int __usercall em38AtkCk2@<eax>(cEm38 *a1@<eax>, Vec *a2@<ecx>, int a3@<edi>, Vec *a4)
//======================================================================
int em38AtkCk2(cEm38 *em38, Vec *pPos3, int a3, Vec *pPosOld)
{
  int emAtkHitCkRet;

  if ( em38->field_A41 )
    return 0;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F84A0[a3], pPos3, pPosOld, 1u);
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    em38->field_A41 = 1;
    switch ( a3 )
    {
      case 0:
      case 2:
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(em38, plemDmStamp);
        SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
        break;
      case 3:
        pG->playerHpCur_4FB4 = 0;
        break;
      case 4:
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(em38, plemDmStamp);
        break;
      default:
        break;
    }
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  return 1;
}

//======================================================================
// em38_plemEscape
// FO: 0x0013BD40 | RVA: 0x0013C940 | VA: 0x0053C940 | address: VERIFIED
// 1.1.0 FO: 0x0013BE00 | RVA: 0x0013CA00 | VA: 0x0053CA00 | code: same
// address taken by: em38EscapeAction
//======================================================================
void em38_plemEscape(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  char v3;
  int v4;
  cParts *PartsPtr;
  int32_t Work0;
  int v7;
  float v8;
  Vec src;
  Vec dst;

  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->m_DmgInfo_328.m_Timer_5 = 0x1E;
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
    Muku(&pEmCatch->pos_94, &player->pos_94, player->ang_A0.y, 3.1415927);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    v7 = Rnd() & 1;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(player->mat_C, &src, &src);
    PSMTXMultVec(player->mat_C, &dst, &dst);
    v3 = cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) != 0;
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(player->mat_C, &src, &src);
    PSMTXMultVec(player->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v3 |= 2u;
    v4 = 1;
    if ( (v3 & 1) == 0 )
      v4 = v7;
    if ( (v3 & 2) != 0 || !v4 )
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x4A)),
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x4B)),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
    else
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x4A)),
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x4B)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, player);
    ++player->r_no_2_FE;
    player->m_Work0_428 = 0x32;
    player->m_Work1_42C = 0xF;
  }
  if ( player->m_Work2_430 )
  {
    em38EscapeCamMove((cEm38 *)player->pEmCatch_3C0);
    if ( player->Motion_1D8.Seq_frame_B8 > 11.7 && player->Motion_1D8.Seq_frame_B8 < 12.3 )
    {
      EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(5u, 5u, &player->pos_94, 0, 0, player);
    }
  }
  if ( player->m_Work1_42C )
  {
    v8 = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.39269909) + player->ang_A0.y;
    player->ang_A0.y = v8;
    player->ang_A0.y = LIMIT_ANGLE(v8);
  }
  if ( MotionMove(player, 0) )
    player->m_Work0_428 = 0;
  Work0 = player->m_Work0_428;
  if ( Work0 )
    player->m_Work0_428 = Work0 - 1;
  else
    EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em38BackjumpAction
// FO: 0x0013C150 | RVA: 0x0013CD50 | VA: 0x0053CD50 | address: VERIFIED
// 1.1.0 FO: 0x0013C210 | RVA: 0x0013CE10 | VA: 0x0053CE10 | code: same
// address taken by: em38_R1_T_BigAtk, em38_R1_T_MdlAtk
//======================================================================
void em38BackjumpAction(cEm38 *pEm)
{
  SetPlDamage(pEm, em38_plemBackjump);
  pEm->field_A42 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em38SitAction
// FO: 0x0013C180 | RVA: 0x0013CD80 | VA: 0x0053CD80 | address: VERIFIED
// 1.1.0 FO: 0x0013C240 | RVA: 0x0013CE40 | VA: 0x0053CE40 | code: same
// address taken by: em38_R1_T_BigAtk
//======================================================================
void em38SitAction(cEm38 *pEm)
{
  SetPlDamage(pEm, em38_plemSit);
  pEm->field_A42 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em38RootMove
// FO: 0x0013C1B0 | RVA: 0x0013CDB0 | VA: 0x0053CDB0 | address: VERIFIED
// 1.1.0 FO: 0x0013C270 | RVA: 0x0013CE70 | VA: 0x0053CE70 | code: same
// called by: cEm38::move
//======================================================================
void em38RootMove(cEm38 *em38)
{
  cEm38 *em382;
  uint32_t v2;
  int v3;
  cEm38 *siblingPtr;
  cEm38_someStruct_mb *p_someStruct;
  char v6;
  uint16_t *v7;
  double deltaTimeRelated;
  double deltaTimeRelated2;
  uint16_t *v10;
  int16_t v11;
  double v12;
  double v13;
  double sinfRet;
  cParts *PartsPtr;
  cParts *part;
  int rad;
  float powRet;
  float v19;
  float deltaTimeRelated3;
  float deltaTimeRelated4;
  float v22;
  float v23;
  float v24;
  uint32_t v25;
  float deltaTimeRelated5;
  float v27;
  float v28;
  float v29;

  em382 = em38;
  if ( em38->type_101 == 4 && em38->hp_324 > 0 && em38->siblingPtr_9B4[0] )
  {
    v2 = 0;
    v25 = 0;
    while ( 1 )
    {
      v3 = v2;
      siblingPtr = em382->someStruct_9CC[v3].siblingPtr_1C;
      p_someStruct = &em382->someStruct_9CC[v3];
      if ( !siblingPtr )
        goto LABEL_49;
      v6 = 0;
      switch ( p_someStruct->field_0 )
      {
        case 0:
          em382->someStruct_9CC[v3].field_4 = ((Rnd() % 0x12C) << 6) - 0x4480;
          ++p_someStruct->field_0;
          goto LABEL_9;
        case 1:
LABEL_9:
          v7 = &p_someStruct->field_4;
          if ( p_someStruct->field_4 )
            goto LABEL_10;
          goto LABEL_17;
        case 2:
          em382->someStruct_9CC[v3].field_6 = 0x1E00;
          ++p_someStruct->field_0;
          em382->someStruct_9CC[v3].field_A = 0xC8;
          goto LABEL_12;
        case 3:
LABEL_12:
          v6 = 1;
          if ( !em382->someStruct_9CC[v3].field_6 )
            goto LABEL_17;
          FixedFrame::operator--(&em382->someStruct_9CC[v3].field_6, (uint16_t *)&v29 + 1, 0);
          if ( FixedFrame::operator==(&p_someStruct->field_6, 0x1E) )
            cEm38::setIn(p_someStruct->siblingPtr_1C);
          break;
        case 4:
          ++p_someStruct->field_0;
          goto LABEL_16;
        case 5:
LABEL_16:
          if ( siblingPtr->hp_324 <= 1 )
LABEL_17:
            ++p_someStruct->field_0;
          break;
        case 6:
          em382->someStruct_9CC[v3].field_6 = 0x1E00;
          ++p_someStruct->field_0;
          goto LABEL_19;
        case 7:
LABEL_19:
          v7 = &em382->someStruct_9CC[v3].field_6;
          v6 = 2;
          if ( p_someStruct->field_6 )
LABEL_10:
            FixedFrame::operator--(v7, (uint16_t *)&v29 + 1, 0);
          else
            p_someStruct->field_0 = 0;
          break;
        default:
          break;
      }
      if ( v6 == 1 )
      {
        p_someStruct->deltaTimeRelated_8 += (int)(pG->deltaTime_70 * 64.0);
        if ( p_someStruct->deltaTimeRelated_8 >= 0x5A00u )
          p_someStruct->deltaTimeRelated_8 = 0;
        deltaTimeRelated3 = pG->deltaTime_70 * 0.001745329326569974 + p_someStruct->deltaTimeRelated_18;
        p_someStruct->deltaTimeRelated_18 = deltaTimeRelated3;
        if ( deltaTimeRelated3 <= 0.08726646502812704 )
          goto LABEL_31;
        deltaTimeRelated = 0.087266468;
        goto LABEL_30;
      }
      if ( v6 != 2 )
        break;
      FixedFrame::operator--(&p_someStruct->deltaTimeRelated_8, (uint16_t *)&v29 + 1, 0);
      v19 = p_someStruct->deltaTimeRelated_18 - pG->deltaTime_70 * 0.01745329300562541;
      p_someStruct->deltaTimeRelated_18 = v19;
      if ( v19 < -0.08726646502812704 )
      {
        deltaTimeRelated = -0.087266468;
        goto LABEL_30;
      }
LABEL_31:
      deltaTimeRelated4 = pG->deltaTime_70 * p_someStruct->deltaTimeRelated_18 + p_someStruct->deltaTimeRelated_14;
      p_someStruct->deltaTimeRelated_14 = deltaTimeRelated4;
      p_someStruct->deltaTimeRelated_14 = LIMIT_ANGLE(deltaTimeRelated4);
      if ( em38->siblingPtr_9B4[0]->hp_324 > 0 )
      {
        deltaTimeRelated2 = p_someStruct->deltaTimeRelated_18;
        if ( deltaTimeRelated2 < 0.0 )
          deltaTimeRelated2 = -deltaTimeRelated2;
        deltaTimeRelated5 = deltaTimeRelated2;
        if ( deltaTimeRelated5 > 0.03490658601125082 )
        {
          v10 = &p_someStruct->field_C;
          if ( p_someStruct->field_C )
          {
            FixedFrame::operator--(v10, (uint16_t *)&v29 + 1, 0);
          }
          else
          {
            *v10 = 0x1C0;
            if ( v25 )
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
            else
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Du, ESP_CORE_FLAG_NONE, 0, 0, 0);
          }
        }
      }
      v22 = (double)(p_someStruct->deltaTimeRelated_8 / 0x1Eu) * 0.5235987901687622 + p_someStruct->deltaTimeRelated_14;
      v11 = (p_someStruct->deltaTimeRelated_8 >> 6) % 0x1E;
      if ( v11 < 0xF )
        v12 = (double)v11 * 0.03490658601125082;
      else
        v12 = 0.52359879;
      v29 = v12;
      if ( v11 >= 0xF )
        v13 = (double)(v11 - 0xF) * 0.03490658601125082;
      else
        v13 = 0.0;
      v27 = v13;
      v29 = v29 + v22;
      v29 = LIMIT_ANGLE(v29);
      v23 = v27 + v22;
      v28 = LIMIT_ANGLE(v23);
      if ( !v25 )
      {
        v29 = v29 * -1.0;
        v28 = -1.0 * v28;
      }
      sinfRet = SINF(p_someStruct->field_10);
      rad = p_someStruct->field_2;
      v24 = sinfRet * 0.1000000014901161 + 1.0;
      p_someStruct->field_10 = pG->deltaTime_70 * 0.08726646502812704 + p_someStruct->field_10;
      PartsPtr = cModel::getPartsPtr(em38, rad);
      PartsPtr->ang_A0.y = v29;
      PartsPtr->scale_AC.y = v24;
      RotMatrix(PartsPtr->l_mat_3C, &PartsPtr->ang_A0);
      TransMatrix(PartsPtr->l_mat_3C, &PartsPtr->pos_94);
      ScaleMatrix(PartsPtr->l_mat_3C, &PartsPtr->scale_AC);
      part = cModel::getPartsPtr(em38, p_someStruct->PartNo_3);
      part->ang_A0.y = v28;
      part->scale_AC.y = v24;
      RotMatrix(part->l_mat_3C, &part->ang_A0);
      TransMatrix(part->l_mat_3C, &part->pos_94);
      ScaleMatrix(part->l_mat_3C, &part->scale_AC);
LABEL_49:
      v2 = v25 + 1;
      v25 = v2;
      if ( v2 >= 2 )
        return;
      em382 = em38;
    }
    powRet = pow(0.949999988079071, pG->deltaTime_70);
    deltaTimeRelated = powRet * p_someStruct->deltaTimeRelated_18;
LABEL_30:
    p_someStruct->deltaTimeRelated_18 = deltaTimeRelated;
    goto LABEL_31;
  }
}

//======================================================================
// cEm38::move
// FO: 0x0013C740 | RVA: 0x0013D340 | VA: 0x0053D340 | address: VERIFIED
// 1.1.0 FO: 0x0013C800 | RVA: 0x0013D400 | VA: 0x0053D400 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm38::move(cEm38 *this)
{
  int v2;
  double v3;
  uint16_t *v4;
  float v5;

  if ( this->r_no_0_FC )
    em38DmCk(this);
  this->flags_408 &= 0xFFFFFD40;
  if ( this->deltaTimeRelated_A1C > 0.0 )
    this->deltaTimeRelated_A1C = this->deltaTimeRelated_A1C - pG->deltaTime_70;
  if ( this->Atk_wait_A18 > 0.0 )
    this->Atk_wait_A18 = this->Atk_wait_A18 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_A2C > 0.0 )
    this->deltaTimeRelated_A2C = this->deltaTimeRelated_A2C - pG->deltaTime_70;
  if ( pPL->pos_94.y > 1000.0 && pPL->pos_94.y < 3000.0 )
  {
    v2 = Rnd() % 0x78;
    v5 = (float)(v2 + 0x78);
    v3 = v5;
    this->Atk_wait_A18 = v5;
    if ( v2 + 0x78 > 1 )
      this->Atk_wait_A18 = v3 + 1.0 - pG->deltaTime_70;
  }
  em38RouteCk(this);
  em38_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em38SearchParts(this);
    if ( this->r_no_0_FC )
      em38ShellControl(this);
    em38EyeMove(this);
    em38RootMove(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    em38BirthParasite(this);
    if ( !this->type_101 )
    {
      if ( this->hp_324 > 0 )
      {
        v4 = &this->field_A28;
        if ( this->field_A28 )
        {
          FixedFrame::operator--(v4, (uint16_t *)&v5 + 1, 0);
        }
        else
        {
          *v4 = 0xF00;
          SndCall(8u, 0x14u, &this->pos_94, this->id_100, 0, this);
        }
      }
      if ( !this->type_101 )
      {
        if ( this->deltaTimeRelated_A34 )
        {
          if ( this->siblingPtr_9B4[3] )
          {
            FixedFrame::operator--(&this->deltaTimeRelated_A34, (uint16_t *)&v5 + 1, 0);
            if ( FixedFrame::operator==(&this->deltaTimeRelated_A34, 0) )
            {
              Ctrl11SetSeEm38(this->cctrl11Ptr_A24, this->siblingPtr_9B4[3], 0x2Eu);
              this->deltaTimeRelated_A2C = 180.0;
              this->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
            }
          }
        }
      }
    }
    if ( this->type_101 == 3 )
      this->LightInfo_164.EnableMask_50 = (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 ? 0x80 : 4;
    em38WeakMove(this);
  }
}

//======================================================================
// em38_R1_T_MdlAtk
// FO: 0x0013CA70 | RVA: 0x0013D670 | VA: 0x0053D670 | address: VERIFIED
// 1.1.0 FO: 0x0013CB30 | RVA: 0x0013D730 | VA: 0x0053D730 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_MdlAtk(cEm38 *em38)
{
  uint32_t *pFile;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float *p_deltaTime;
  GLOBAL_WK *game3;
  uint8_t r_no_0;
  GLOBAL_WK *game4;
  float start_seq_frame;

  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em38->pFile_380;
    start_seq_frame = 0.0;
    if ( em38->type_101 == 2 )
    {
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x32]),
        (uint16_t *)((char *)pFile + pFile[0x33]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    else
    {
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x32]),
        (uint16_t *)((char *)pFile + pFile[0x33]),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    em38->Atk_wait_A18 = 270.0;
    game = pG;
    em38->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      em38->Atk_wait_A18 = 330.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 330.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->Atk_wait_A18 = 210.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 210.0;
    }
    *(uint16_t *)&em38->field_A41 = 0;
    em38->deltaTimeRelated_40C = 25.0;
    p_deltaTime = &pG->deltaTime_70;
    em38->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
    game3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      em38->deltaTimeRelated_40C = 27.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 27.0;
    }
    if ( game3->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->deltaTimeRelated_40C = 22.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 22.0;
    }
    if ( game3->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em38->deltaTimeRelated_40C = 19.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 19.0;
    }
    em38->deltaTimeRelated_410 = 10.0;
    em38->deltaTimeRelated_410 = 1.0 - *p_deltaTime + 10.0;
    em38->field_414 = Rnd() & 1;
    ++em38->r_no_2_FE;
  }
  if ( MotionMove(em38, 0) )
  {
    if ( !em38->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&em38->r_no_0_FC = 0x501;
  }
  else if ( em38->hp_324 > 1 )
  {
    r_no_0 = pPL->r_no_0_FC;
    if ( r_no_0 == 1 || r_no_0 == 2 || (game4 = pG, (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0) )
    {
      em38->field_A42 = 1;
      game4 = pG;
    }
    if ( em38->deltaTimeRelated_410 <= 0.0 )
    {
      if ( em38->deltaTimeRelated_40C > 0.0 && !em38->field_A42 && !em38->field_A41 )
      {
        if ( (em38->deltaTimeRelated_40C = em38->deltaTimeRelated_40C - game4->deltaTime_70, pPL->pos_94.x < 4000.0)
          && em38->type_101 == 1
          || pPL->pos_94.x > -4000.0 && em38->type_101 == 2 )
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em38BackjumpAction,
            (int)em38,
            (ACTCTR_FLAG)(2 * (pPL->r_no_0_FC == 4) + 1),
            (ActionButton::DISP_FLAG)(4 - (em38->field_414 != 0)),
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
        }
      }
    }
    else
    {
      em38->deltaTimeRelated_410 = em38->deltaTimeRelated_410 - game4->deltaTime_70;
    }
  }
  else
  {
    *(uint32_t *)&em38->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em38_R1_T_BigAtk
// FO: 0x0013CE90 | RVA: 0x0013DA90 | VA: 0x0053DA90 | address: VERIFIED
// 1.1.0 FO: 0x0013CF50 | RVA: 0x0013DB50 | VA: 0x0053DB50 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_BigAtk(cEm38 *em38)
{
  uint32_t *pFile;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float *p_deltaTime;
  GLOBAL_WK *game3;
  uint8_t r_no_0;
  GLOBAL_WK *game4;
  uint8_t type2;
  ActionButton::DISP_FLAG dispFlagWii;
  void (__cdecl *v10)(cEm38 *); // edx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em38->pFile_380;
    start_seq_frame = 0.0;
    if ( em38->type_101 == 2 )
    {
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x3A]),
        (uint16_t *)((char *)pFile + pFile[0x3B]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Bu, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    else
    {
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x3C]),
        (uint16_t *)((char *)pFile + pFile[0x3D]),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    em38->Atk_wait_A18 = 270.0;
    game = pG;
    em38->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      em38->Atk_wait_A18 = 330.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 330.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->Atk_wait_A18 = 210.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 210.0;
    }
    *(uint16_t *)&em38->field_A41 = 0;
    em38->deltaTimeRelated_40C = 30.0;
    p_deltaTime = &pG->deltaTime_70;
    em38->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    game3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      em38->deltaTimeRelated_40C = 33.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 33.0;
    }
    if ( game3->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->deltaTimeRelated_40C = 27.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 27.0;
    }
    if ( game3->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em38->deltaTimeRelated_40C = 24.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 24.0;
    }
    em38->deltaTimeRelated_410 = 20.0;
    em38->deltaTimeRelated_410 = 1.0 - *p_deltaTime + 20.0;
    em38->field_414 = Rnd() & 1;
    ++em38->r_no_2_FE;
  }
  if ( MotionMove(em38, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&em38->r_no_0_FC = 0x501;
  }
  else if ( em38->hp_324 > 1 )
  {
    r_no_0 = pPL->r_no_0_FC;
    if ( r_no_0 == 1 || r_no_0 == 2 || (game4 = pG, (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0) )
    {
      em38->field_A42 = 1;
      game4 = pG;
    }
    if ( em38->deltaTimeRelated_410 <= 0.0 )
    {
      if ( em38->deltaTimeRelated_40C > 0.0 && !em38->field_A42 && !em38->field_A41 )
      {
        if ( (em38->deltaTimeRelated_40C = em38->deltaTimeRelated_40C - game4->deltaTime_70, pPL->pos_94.x < 6000.0)
          && (type2 = em38->type_101, type2 == 1)
          || pPL->pos_94.x > -6000.0 && (type2 = em38->type_101, type2 == 2) )
        {
          if ( type2 == 1 )
          {
            dispFlagWii = DISP_A_B;
            v10 = em38SitAction;
          }
          else
          {
            dispFlagWii = DISP_0x12;
            v10 = em38BackjumpAction;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            v10,
            (int)em38,
            (ACTCTR_FLAG)(2 * (pPL->r_no_0_FC == 4) + 1),
            (ActionButton::DISP_FLAG)(4 - (em38->field_414 != 0)),
            dispFlagWii,
            ACT_FUNC_NORMAL,
            0);
        }
      }
    }
    else
    {
      em38->deltaTimeRelated_410 = em38->deltaTimeRelated_410 - game4->deltaTime_70;
    }
  }
  else
  {
    *(uint32_t *)&em38->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em38_R1_U_Wait
// FO: 0x0013D2D0 | RVA: 0x0013DED0 | VA: 0x0053DED0 | address: VERIFIED
// 1.1.0 FO: 0x0013D390 | RVA: 0x0013DF90 | VA: 0x0053DF90 | code: same
// called by: nobody found
//======================================================================
void em38_R1_U_Wait(cEm38 *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em38SearchParts(pEm);
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
  {
LABEL_5:
    em38UpperOnBody(pEm);
    MotionMove(pEm, 0);
  }
}

//======================================================================
// em38_R1_U_Critical
// FO: 0x0013D350 | RVA: 0x0013DF50 | VA: 0x0053DF50 | address: VERIFIED
// 1.1.0 FO: 0x0013D410 | RVA: 0x0013E010 | VA: 0x0053E010 | code: same
// called by: nobody found
//======================================================================
void em38_R1_U_Critical(cEm38 *pEm)
{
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
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em38SearchParts(pEm);
    Ctrl11SetSeEm38(pEm->cctrl11Ptr_A24, pEm, 0x27u);
    pEm->deltaTimeRelated_A2C = 180.0;
    pEm->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
    ++pEm->r_no_2_FE;
  }
  em38UpperOnBody(pEm);
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0xE01;
}

//======================================================================
// em38_R1_L_Wait
// FO: 0x0013D430 | RVA: 0x0013E030 | VA: 0x0053E030 | address: VERIFIED
// 1.1.0 FO: 0x0013D4F0 | RVA: 0x0013E0F0 | VA: 0x0053E0F0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_L_Wait(cEm38 *pEm)
{
  em38SearchParts(pEm);
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x50)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// em38_R1_Dm_Upper
// FO: 0x0013D4B0 | RVA: 0x0013E0B0 | VA: 0x0053E0B0 | address: VERIFIED
// 1.1.0 FO: 0x0013D570 | RVA: 0x0013E170 | VA: 0x0053E170 | code: same
// called by: nobody found
//======================================================================
void em38_R1_Dm_Upper(cEm38 *pEm)
{
  int v1;
  uint32_t *pFile;
  float start_seq_frame;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( v1 < 5 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x2B]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x2A]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    em38SearchParts(pEm);
    ++pEm->r_no_2_FE;
  }
  em38UpperOnBody(pEm);
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0xE01;
}

//======================================================================
// em38AtkCk
// FO: 0x0013D580 | RVA: 0x0013E180 | VA: 0x0053E180 | address: VERIFIED
// 1.1.0 FO: 0x0013D640 | RVA: 0x0013E240 | VA: 0x0053E240 | code: same
// called by: nobody found
// call: int __usercall em38AtkCk@<eax>(int a1@<eax>, int a2@<edi>, cEm38 *a3@<esi>)
//======================================================================
int em38AtkCk(int idx2, int a2, cEm38 *em38)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(em38, idx2);
  return em38AtkCk2(em38, &PartsPtr->world_70, a2, &PartsPtr->world_old_7C);
}

//======================================================================
// em38EscapeAction
// FO: 0x0013D5A0 | RVA: 0x0013E1A0 | VA: 0x0053E1A0 | address: VERIFIED
// 1.1.0 FO: 0x0013D660 | RVA: 0x0013E260 | VA: 0x0053E260 | code: same
// address taken by: em38_R1_T_Atk
//======================================================================
void em38EscapeAction(cEm38 *pEm)
{
  SetPlDamage(pEm, em38_plemEscape);
  pEm->field_A42 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// cEm38::cEm38
// FO: 0x0013D5D0 | RVA: 0x0013E1D0 | VA: 0x0053E1D0 | address: VERIFIED
// 1.1.0 FO: 0x0013D690 | RVA: 0x0013E290 | VA: 0x0053E290 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm38 *cEm38::cEm38(cEm38 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm38::`vftable';
  return this;
}

//======================================================================
// cEm38::cEm38_dtor_0
// FO: 0x0013D5F0 | RVA: 0x0013E1F0 | VA: 0x0053E1F0 | address: VERIFIED
// 1.1.0 FO: 0x0013D6B0 | RVA: 0x0013E2B0 | VA: 0x0053E2B0 | code: same
// GameCube name: cEm38::~cEm38
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm38::cEm38_dtor_0(cEm38 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm38_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm38::cEm38_dtor
// FO: 0x0013D610 | RVA: 0x0013E210 | VA: 0x0053E210 | address: VERIFIED
// 1.1.0 FO: 0x0013D6D0 | RVA: 0x0013E2D0 | VA: 0x0053E2D0 | code: same
// GameCube name: cEm38::~cEm38
// called by: nobody found
// call: __thiscall
//======================================================================
cEm38 *cEm38::cEm38_dtor(cEm38 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm38_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em38_R1_HeadStamp
// FO: 0x0013D630 | RVA: 0x0013E230 | VA: 0x0053E230 | address: VERIFIED
// 1.1.0 FO: 0x0013D6F0 | RVA: 0x0013E2F0 | VA: 0x0053E2F0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_HeadStamp(cEm38 *em38)
{
  cEm38 *siblingPtr;
  cEm38 *siblingPtr2;
  uint8_t Core_kind;
  cParts *PartsPtr;
  int emAtkHitCkRet;
  cParts *part;
  int emAtkHitCkRet2;
  cParts *part2;
  int emAtkHitCkRet3;

  cModel::getPartsPtr(em38, 4);
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em38,
      &em38->Motion_1D8,
      (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x13)),
      (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x14)),
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    siblingPtr = em38->siblingPtr_9B4[1];
    if ( siblingPtr )
    {
      siblingPtr->Atk_wait_A18 = 210.0;
      siblingPtr->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 210.0;
    }
    siblingPtr2 = em38->siblingPtr_9B4[2];
    if ( siblingPtr2 )
    {
      siblingPtr2->Atk_wait_A18 = 240.0;
      siblingPtr2->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 240.0;
    }
    Core_kind = em38->field_A43;
    em38->field_A48 = 0.0;
    EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, em38, 0);
    em38->field_A41 = 0;
    ++em38->r_no_2_FE;
  }
  if ( MotionMove(em38, 0) )
  {
    if ( !em38->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    em38->field_A48 = 0.0;
    *(uint32_t *)&em38->r_no_0_FC = 1;
  }
  else if ( (em38->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(em38, 0x17);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet = EmAtkHitCk(&stru_7F84E0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em38->field_A41 = 1;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(em38, plemDmStamp);
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part = cModel::getPartsPtr(em38, 0x18);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet2 = EmAtkHitCk(&stru_7F84E0, &part->world_70, &part->world_old_7C, 1u);
      if ( emAtkHitCkRet2 )
      {
        if ( (emAtkHitCkRet2 & 1) != 0 )
        {
          em38->field_A41 = 1;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(em38, plemDmStamp);
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part2 = cModel::getPartsPtr(em38, 0x19);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet3 = EmAtkHitCk(&stru_7F84E0, &part2->world_70, &part2->world_old_7C, 1u);
      if ( emAtkHitCkRet3 )
      {
        if ( (emAtkHitCkRet3 & 1) != 0 )
        {
          em38->field_A41 = 1;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(em38, plemDmStamp);
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
  }
}

//======================================================================
// em38_R1_br_Atk
// FO: 0x0013D980 | RVA: 0x0013E580 | VA: 0x0053E580 | address: VERIFIED
// 1.1.0 FO: 0x0013DA40 | RVA: 0x0013E640 | VA: 0x0053E640 | code: same
// called by: nobody found
//======================================================================
void em38_R1_br_Atk(cEm38 *em38)
{
  cEm38 *siblingPtr;
  cParts *PartsPtr;
  int emAtkHitCkRet;

  siblingPtr = em38->siblingPtr_9B4[3];
  if ( siblingPtr && siblingPtr->hp_324 > 0 && (em38->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em38->field_A41 = 0;
    PartsPtr = cModel::getPartsPtr(em38, 0x19);
    if ( em38->field_A41 )
      goto LABEL_10;
    emAtkHitCkRet = EmAtkHitCk(&stru_7F84D0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em38->field_A41 = 1;
        pG->playerHpCur_4FB4 = 0;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    if ( em38->field_A41 )
    {
LABEL_10:
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
      *(uint32_t *)&em38->r_no_0_FC = 0x401;
      pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
      em38->m_DmgInfo_328.m_Timer_5 = 0x1E;
      em38->siblingPtr_9B4[3]->m_DmgInfo_328.m_Timer_5 = 0x1E;
      em38->siblingPtr_9B4[3]->m_DmgInfo_328.m_Flag_4 = 0;
    }
  }
}

//======================================================================
// em38_R1_T_Atk
// FO: 0x0013DAD0 | RVA: 0x0013E6D0 | VA: 0x0053E6D0 | address: VERIFIED
// 1.1.0 FO: 0x0013DB90 | RVA: 0x0013E790 | VA: 0x0053E790 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_Atk(cEm38 *em38)
{
  double v1;
  bool flag;
  uint16_t *v3;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float *p_deltaTime;
  GLOBAL_WK *game3;
  double y;
  double v9;
  bool flag2;
  bool flag3;
  double v12;
  double v13;
  double v14;
  uint32_t motionFlags;
  uint16_t *ptr;
  cParts *PartsPtr;
  int emAtkHitCkRet;
  cParts *part;
  int emAtkHitCkRet2;
  cParts *part2;
  int emAtkHitCkRet3;
  cParts *part3;
  int emAtkHitCkRet4;
  cParts *part4;
  int emAtkHitCkRet5;
  cParts *part5;
  int emAtkHitCkRet6;
  cParts *part6;
  int emAtkHitCkRet7;
  cParts *part7;
  int emAtkHitCkRet8;
  cParts *part8;
  int emAtkHitCkRet9;
  cParts *part9;
  int emAtkHitCkRet10;
  cParts *part10;
  int emAtkHitCkRet11;
  cParts *part11;
  int emAtkHitCkRet12;
  uint8_t r_no_0;
  uint16_t *ptr2;
  EST_ID id2;
  uint16_t *ptr3;
  uint16_t *ptr4;
  uint8_t Core_kind;
  float v47;
  float limitAngleRet;
  float mukuRet;
  float v50;
  float v51;
  Vec src;

  v1 = 0.0;
  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em38->deltaTimeRelated_A4C = 30.0;
    em38->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
    em38->field_A50 = 0.0;
    flag = em38->type_101 == 2;
    em38->ptr_A54[0] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x34));
    em38->ptr_A54[3] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x35));
    if ( flag )
    {
      em38->ptr_A54[1] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x37));
      v3 = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x36));
      Core_kind = em38->field_A43;
      em38->motionFlags_A6C = 1;
      id2 = 0x16;
    }
    else
    {
      em38->ptr_A54[1] = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x36));
      v3 = (uint16_t *)((char *)em38->pFile_380 + *((uint32_t *)em38->pFile_380 + 0x37));
      Core_kind = em38->field_A43;
      em38->motionFlags_A6C = 0x41;
      id2 = 0x17;
    }
    em38->ptr_A54[2] = v3;
    EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, id2, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, em38, 0);
    em38->Atk_wait_A18 = 270.0;
    game = pG;
    em38->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      em38->Atk_wait_A18 = 330.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 330.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->Atk_wait_A18 = 210.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 210.0;
    }
    *(uint16_t *)&em38->field_A41 = 0;
    em38->deltaTimeRelated_40C = 25.0;
    p_deltaTime = &pG->deltaTime_70;
    em38->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
    game3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      em38->deltaTimeRelated_40C = 27.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 27.0;
    }
    if ( game3->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->deltaTimeRelated_40C = 22.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 22.0;
    }
    if ( game3->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em38->deltaTimeRelated_40C = 19.0;
      em38->deltaTimeRelated_40C = 1.0 - *p_deltaTime + 19.0;
    }
    v1 = 0.0;
    em38->field_414 = Rnd() & 1;
    ++em38->r_no_2_FE;
  }
  src.x = v1;
  src.y = v1;
  src.z = 4000.0;
  PSMTXMultVec(em38->mat_C, &src, &src);
  y = em38->ang_A0.y;
  if ( (em38->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    v9 = y - 0.6981317202250164;
  else
    v9 = y + 0.6981317202250164;
  v47 = v9;
  limitAngleRet = LIMIT_ANGLE(v47);
  mukuRet = Muku(&src, &pPL->pos_94, limitAngleRet, 3.1415927);
  flag2 = mukuRet < 0.0;
  flag3 = mukuRet == 0.0;
  v12 = mukuRet;
  if ( (em38->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
  {
    if ( !flag2 && !flag3 )
    {
      if ( v12 > 0.7853981852531433 )
        v12 = 0.78539819f;
      v14 = v12 * 324.6760748725316;
      goto LABEL_36;
    }
    if ( v12 >= -0.3490658601125082 )
      goto LABEL_35;
    v13 = -0.34906587;
    goto LABEL_34;
  }
  if ( flag2 || flag3 )
  {
    if ( v12 < -0.7853981852531433 )
      v12 = (float)-0.78539819;
    v14 = v12 * 324.6760748725316;
    goto LABEL_36;
  }
  if ( v12 > 0.3490658601125082 )
  {
    v13 = 0.34906587;
LABEL_34:
    v50 = v13;
    v12 = v50;
  }
LABEL_35:
  v14 = v12 * 730.521168463196;
LABEL_36:
  motionFlags = em38->motionFlags_A6C;
  v51 = v14;
  ptr4 = em38->ptr_A54[2];
  ptr3 = em38->ptr_A54[1];
  ptr = em38->ptr_A54[3];
  ptr2 = em38->ptr_A54[0];
  em38->field_A48 = em38->field_A48 * 0.800000011920929 + v51 * 0.2000000029802322;
  em38BlendMotSet(ptr, em38, ptr2, ptr3, ptr4, 0, 0, (MOTION_FLAGS_mb)motionFlags);
  if ( MotionMove(em38, 0) )
  {
    if ( !em38->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&em38->r_no_0_FC = 0x501;
  }
  else if ( em38->hp_324 > 1 )
  {
    if ( (em38->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(em38, 7);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet = EmAtkHitCk(stru_7F84A0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
        if ( emAtkHitCkRet )
        {
          if ( (emAtkHitCkRet & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part = cModel::getPartsPtr(em38, 8);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet2 = EmAtkHitCk(stru_7F84A0, &part->world_70, &part->world_old_7C, 1u);
        if ( emAtkHitCkRet2 )
        {
          if ( (emAtkHitCkRet2 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part2 = cModel::getPartsPtr(em38, 9);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet3 = EmAtkHitCk(stru_7F84A0, &part2->world_70, &part2->world_old_7C, 1u);
        if ( emAtkHitCkRet3 )
        {
          if ( (emAtkHitCkRet3 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part3 = cModel::getPartsPtr(em38, 0xA);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet4 = EmAtkHitCk(stru_7F84A0, &part3->world_70, &part3->world_old_7C, 1u);
        if ( emAtkHitCkRet4 )
        {
          if ( (emAtkHitCkRet4 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part4 = cModel::getPartsPtr(em38, 0xB);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet5 = EmAtkHitCk(stru_7F84A0, &part4->world_70, &part4->world_old_7C, 1u);
        if ( emAtkHitCkRet5 )
        {
          if ( (emAtkHitCkRet5 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part5 = cModel::getPartsPtr(em38, 0xC);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet6 = EmAtkHitCk(stru_7F84A0, &part5->world_70, &part5->world_old_7C, 1u);
        if ( emAtkHitCkRet6 )
        {
          if ( (emAtkHitCkRet6 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part6 = cModel::getPartsPtr(em38, 0xD);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet7 = EmAtkHitCk(stru_7F84A0, &part6->world_70, &part6->world_old_7C, 1u);
        if ( emAtkHitCkRet7 )
        {
          if ( (emAtkHitCkRet7 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part7 = cModel::getPartsPtr(em38, 0xE);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet8 = EmAtkHitCk(stru_7F84A0, &part7->world_70, &part7->world_old_7C, 1u);
        if ( emAtkHitCkRet8 )
        {
          if ( (emAtkHitCkRet8 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part8 = cModel::getPartsPtr(em38, 0xF);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet9 = EmAtkHitCk(stru_7F84A0, &part8->world_70, &part8->world_old_7C, 1u);
        if ( emAtkHitCkRet9 )
        {
          if ( (emAtkHitCkRet9 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part9 = cModel::getPartsPtr(em38, 0x10);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet10 = EmAtkHitCk(stru_7F84A0, &part9->world_70, &part9->world_old_7C, 1u);
        if ( emAtkHitCkRet10 )
        {
          if ( (emAtkHitCkRet10 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part10 = cModel::getPartsPtr(em38, 0x11);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet11 = EmAtkHitCk(stru_7F84A0, &part10->world_70, &part10->world_old_7C, 1u);
        if ( emAtkHitCkRet11 )
        {
          if ( (emAtkHitCkRet11 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part11 = cModel::getPartsPtr(em38, 0x12);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet12 = EmAtkHitCk(stru_7F84A0, &part11->world_70, &part11->world_old_7C, 1u);
        if ( emAtkHitCkRet12 )
        {
          if ( (emAtkHitCkRet12 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    r_no_0 = pPL->r_no_0_FC;
    if ( r_no_0 == 1 || r_no_0 == 2 || (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
      em38->field_A42 = 1;
    if ( em38->deltaTimeRelated_40C > 0.0 && !em38->field_A42 && !em38->field_A41 )
    {
      if ( (em38->deltaTimeRelated_40C = em38->deltaTimeRelated_40C - pG->deltaTime_70, pPL->pos_94.x < -3000.0)
        && em38->type_101 == 1
        || pPL->pos_94.x > 3000.0 && em38->type_101 == 2 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em38EscapeAction,
          (int)em38,
          (ACTCTR_FLAG)(2 * (pPL->r_no_0_FC == 4) + 1),
          (ActionButton::DISP_FLAG)(4 - (em38->field_414 != 0)),
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      }
    }
  }
  else
  {
    *(uint32_t *)&em38->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em38_R1_br_T_MdlAtk
// FO: 0x0013EA80 | RVA: 0x0013F680 | VA: 0x0053F680 | address: VERIFIED
// 1.1.0 FO: 0x0013EB40 | RVA: 0x0013F740 | VA: 0x0053F740 | code: same
// called by: nobody found
//======================================================================
void em38_R1_br_T_MdlAtk(cEm38 *em38)
{
  cParts *PartsPtr;
  int emAtkHitCkRet;
  cParts *part;
  int emAtkHitCkRet2;
  cParts *part2;
  int emAtkHitCkRet3;
  cParts *part3;
  int emAtkHitCkRet4;
  cParts *part4;
  int emAtkHitCkRet5;
  cParts *part5;
  int emAtkHitCkRet6;
  cParts *part6;
  int emAtkHitCkRet7;
  cParts *part7;
  int emAtkHitCkRet8;
  cParts *part8;
  int emAtkHitCkRet9;
  cParts *part9;
  int emAtkHitCkRet10;
  cParts *part10;
  int emAtkHitCkRet11;
  cParts *part11;
  int emAtkHitCkRet12;

  if ( (em38->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em38->field_A41 = 0;
    PartsPtr = cModel::getPartsPtr(em38, 7);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet = EmAtkHitCk(&stru_7F84B0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part = cModel::getPartsPtr(em38, 8);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet2 = EmAtkHitCk(&stru_7F84B0, &part->world_70, &part->world_old_7C, 1u);
      if ( emAtkHitCkRet2 )
      {
        if ( (emAtkHitCkRet2 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part2 = cModel::getPartsPtr(em38, 9);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet3 = EmAtkHitCk(&stru_7F84B0, &part2->world_70, &part2->world_old_7C, 1u);
      if ( emAtkHitCkRet3 )
      {
        if ( (emAtkHitCkRet3 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part3 = cModel::getPartsPtr(em38, 0xA);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet4 = EmAtkHitCk(&stru_7F84B0, &part3->world_70, &part3->world_old_7C, 1u);
      if ( emAtkHitCkRet4 )
      {
        if ( (emAtkHitCkRet4 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part4 = cModel::getPartsPtr(em38, 0xB);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet5 = EmAtkHitCk(&stru_7F84B0, &part4->world_70, &part4->world_old_7C, 1u);
      if ( emAtkHitCkRet5 )
      {
        if ( (emAtkHitCkRet5 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part5 = cModel::getPartsPtr(em38, 0xC);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet6 = EmAtkHitCk(&stru_7F84B0, &part5->world_70, &part5->world_old_7C, 1u);
      if ( emAtkHitCkRet6 )
      {
        if ( (emAtkHitCkRet6 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part6 = cModel::getPartsPtr(em38, 0xD);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet7 = EmAtkHitCk(&stru_7F84B0, &part6->world_70, &part6->world_old_7C, 1u);
      if ( emAtkHitCkRet7 )
      {
        if ( (emAtkHitCkRet7 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part7 = cModel::getPartsPtr(em38, 0xE);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet8 = EmAtkHitCk(&stru_7F84B0, &part7->world_70, &part7->world_old_7C, 1u);
      if ( emAtkHitCkRet8 )
      {
        if ( (emAtkHitCkRet8 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part8 = cModel::getPartsPtr(em38, 0xF);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet9 = EmAtkHitCk(&stru_7F84B0, &part8->world_70, &part8->world_old_7C, 1u);
      if ( emAtkHitCkRet9 )
      {
        if ( (emAtkHitCkRet9 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part9 = cModel::getPartsPtr(em38, 0x10);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet10 = EmAtkHitCk(&stru_7F84B0, &part9->world_70, &part9->world_old_7C, 1u);
      if ( emAtkHitCkRet10 )
      {
        if ( (emAtkHitCkRet10 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part10 = cModel::getPartsPtr(em38, 0x11);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet11 = EmAtkHitCk(&stru_7F84B0, &part10->world_70, &part10->world_old_7C, 1u);
      if ( emAtkHitCkRet11 )
      {
        if ( (emAtkHitCkRet11 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part11 = cModel::getPartsPtr(em38, 0x12);
    if ( em38->field_A41 )
      goto LABEL_63;
    emAtkHitCkRet12 = EmAtkHitCk(&stru_7F84B0, &part11->world_70, &part11->world_old_7C, 1u);
    if ( emAtkHitCkRet12 )
    {
      if ( (emAtkHitCkRet12 & 1) != 0 )
        em38->field_A41 = 1;
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    if ( em38->field_A41 )
LABEL_63:
      *(uint32_t *)&em38->r_no_0_FC = 0xD01;
  }
}

//======================================================================
// em38_R1_br_T_BigAtk
// FO: 0x0013F0C0 | RVA: 0x0013FCC0 | VA: 0x0053FCC0 | address: VERIFIED
// 1.1.0 FO: 0x0013F180 | RVA: 0x0013FD80 | VA: 0x0053FD80 | code: same
// called by: nobody found
//======================================================================
void em38_R1_br_T_BigAtk(cEm38 *em38)
{
  cParts *PartsPtr;
  int emAtkHitCkRet;
  cParts *part;
  int emAtkHitCkRet2;
  cParts *part2;
  int emAtkHitCkRet3;
  cParts *part3;
  int emAtkHitCkRet4;
  cParts *part4;
  int emAtkHitCkRet5;
  cParts *part5;
  int emAtkHitCkRet6;
  cParts *part6;
  int emAtkHitCkRet7;
  cParts *part7;
  int emAtkHitCkRet8;
  cParts *part8;
  int emAtkHitCkRet9;
  cParts *part9;
  int emAtkHitCkRet10;
  cParts *part10;
  int emAtkHitCkRet11;
  cParts *part11;
  int emAtkHitCkRet12;

  if ( (em38->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em38->field_A41 = 0;
    PartsPtr = cModel::getPartsPtr(em38, 7);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet = EmAtkHitCk(&stru_7F84B0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part = cModel::getPartsPtr(em38, 8);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet2 = EmAtkHitCk(&stru_7F84B0, &part->world_70, &part->world_old_7C, 1u);
      if ( emAtkHitCkRet2 )
      {
        if ( (emAtkHitCkRet2 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part2 = cModel::getPartsPtr(em38, 9);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet3 = EmAtkHitCk(&stru_7F84B0, &part2->world_70, &part2->world_old_7C, 1u);
      if ( emAtkHitCkRet3 )
      {
        if ( (emAtkHitCkRet3 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part3 = cModel::getPartsPtr(em38, 0xA);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet4 = EmAtkHitCk(&stru_7F84B0, &part3->world_70, &part3->world_old_7C, 1u);
      if ( emAtkHitCkRet4 )
      {
        if ( (emAtkHitCkRet4 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part4 = cModel::getPartsPtr(em38, 0xB);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet5 = EmAtkHitCk(&stru_7F84B0, &part4->world_70, &part4->world_old_7C, 1u);
      if ( emAtkHitCkRet5 )
      {
        if ( (emAtkHitCkRet5 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part5 = cModel::getPartsPtr(em38, 0xC);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet6 = EmAtkHitCk(&stru_7F84B0, &part5->world_70, &part5->world_old_7C, 1u);
      if ( emAtkHitCkRet6 )
      {
        if ( (emAtkHitCkRet6 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part6 = cModel::getPartsPtr(em38, 0xD);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet7 = EmAtkHitCk(&stru_7F84B0, &part6->world_70, &part6->world_old_7C, 1u);
      if ( emAtkHitCkRet7 )
      {
        if ( (emAtkHitCkRet7 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part7 = cModel::getPartsPtr(em38, 0xE);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet8 = EmAtkHitCk(&stru_7F84B0, &part7->world_70, &part7->world_old_7C, 1u);
      if ( emAtkHitCkRet8 )
      {
        if ( (emAtkHitCkRet8 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part8 = cModel::getPartsPtr(em38, 0xF);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet9 = EmAtkHitCk(&stru_7F84B0, &part8->world_70, &part8->world_old_7C, 1u);
      if ( emAtkHitCkRet9 )
      {
        if ( (emAtkHitCkRet9 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part9 = cModel::getPartsPtr(em38, 0x10);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet10 = EmAtkHitCk(&stru_7F84B0, &part9->world_70, &part9->world_old_7C, 1u);
      if ( emAtkHitCkRet10 )
      {
        if ( (emAtkHitCkRet10 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part10 = cModel::getPartsPtr(em38, 0x11);
    if ( !em38->field_A41 )
    {
      emAtkHitCkRet11 = EmAtkHitCk(&stru_7F84B0, &part10->world_70, &part10->world_old_7C, 1u);
      if ( emAtkHitCkRet11 )
      {
        if ( (emAtkHitCkRet11 & 1) != 0 )
          em38->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    part11 = cModel::getPartsPtr(em38, 0x12);
    if ( em38->field_A41 )
      goto LABEL_63;
    emAtkHitCkRet12 = EmAtkHitCk(&stru_7F84B0, &part11->world_70, &part11->world_old_7C, 1u);
    if ( emAtkHitCkRet12 )
    {
      if ( (emAtkHitCkRet12 & 1) != 0 )
        em38->field_A41 = 1;
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    if ( em38->field_A41 )
LABEL_63:
      *(uint32_t *)&em38->r_no_0_FC = 0xD01;
  }
}

//======================================================================
// em38_R1_T_DownAtk
// FO: 0x0013F700 | RVA: 0x00140300 | VA: 0x00540300 | address: VERIFIED
// 1.1.0 FO: 0x0013F7C0 | RVA: 0x001403C0 | VA: 0x005403C0 | code: same
// called by: nobody found
//======================================================================
void em38_R1_T_DownAtk(cEm38 *em38)
{
  uint32_t *pFile;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  cParts *PartsPtr;
  int emAtkHitCkRet;
  cParts *part;
  int emAtkHitCkRet2;
  cParts *part2;
  int emAtkHitCkRet3;
  cParts *part3;
  int emAtkHitCkRet4;
  cParts *part4;
  int emAtkHitCkRet5;
  cParts *part5;
  int emAtkHitCkRet6;
  cParts *part6;
  int emAtkHitCkRet7;
  cParts *part7;
  int emAtkHitCkRet8;
  cParts *part8;
  int emAtkHitCkRet9;
  cParts *part9;
  int emAtkHitCkRet10;
  cParts *part10;
  int emAtkHitCkRet11;
  cParts *part11;
  int emAtkHitCkRet12;
  float start_seq_frame;

  em38->flags_408 |= 0x10u;
  if ( em38->r_no_2_FE )
  {
    if ( em38->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em38->pFile_380;
    start_seq_frame = 0.0;
    if ( em38->type_101 == 2 )
    {
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x38]),
        (uint16_t *)((char *)pFile + pFile[0x39]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    else
    {
      MotionSetCore(
        em38,
        &em38->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x38]),
        (uint16_t *)((char *)pFile + pFile[0x39]),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      EstSet_0(em38, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, em38->field_A43, em38, 0);
    }
    em38->Atk_wait_A18 = 270.0;
    game = pG;
    em38->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      em38->Atk_wait_A18 = 330.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 330.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      em38->Atk_wait_A18 = 210.0;
      em38->Atk_wait_A18 = 1.0 - game->deltaTime_70 + 210.0;
    }
    em38->field_A41 = 0;
    ++em38->r_no_2_FE;
  }
  if ( MotionMove(em38, 0) )
  {
    if ( !em38->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&em38->r_no_0_FC = 0x501;
  }
  else if ( em38->hp_324 > 1 )
  {
    if ( (em38->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(em38, 7);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet = EmAtkHitCk(&stru_7F84C0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
        if ( emAtkHitCkRet )
        {
          if ( (emAtkHitCkRet & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part = cModel::getPartsPtr(em38, 8);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet2 = EmAtkHitCk(&stru_7F84C0, &part->world_70, &part->world_old_7C, 1u);
        if ( emAtkHitCkRet2 )
        {
          if ( (emAtkHitCkRet2 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part2 = cModel::getPartsPtr(em38, 9);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet3 = EmAtkHitCk(&stru_7F84C0, &part2->world_70, &part2->world_old_7C, 1u);
        if ( emAtkHitCkRet3 )
        {
          if ( (emAtkHitCkRet3 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part3 = cModel::getPartsPtr(em38, 0xA);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet4 = EmAtkHitCk(&stru_7F84C0, &part3->world_70, &part3->world_old_7C, 1u);
        if ( emAtkHitCkRet4 )
        {
          if ( (emAtkHitCkRet4 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part4 = cModel::getPartsPtr(em38, 0xB);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet5 = EmAtkHitCk(&stru_7F84C0, &part4->world_70, &part4->world_old_7C, 1u);
        if ( emAtkHitCkRet5 )
        {
          if ( (emAtkHitCkRet5 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part5 = cModel::getPartsPtr(em38, 0xC);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet6 = EmAtkHitCk(&stru_7F84C0, &part5->world_70, &part5->world_old_7C, 1u);
        if ( emAtkHitCkRet6 )
        {
          if ( (emAtkHitCkRet6 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part6 = cModel::getPartsPtr(em38, 0xD);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet7 = EmAtkHitCk(&stru_7F84C0, &part6->world_70, &part6->world_old_7C, 1u);
        if ( emAtkHitCkRet7 )
        {
          if ( (emAtkHitCkRet7 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part7 = cModel::getPartsPtr(em38, 0xE);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet8 = EmAtkHitCk(&stru_7F84C0, &part7->world_70, &part7->world_old_7C, 1u);
        if ( emAtkHitCkRet8 )
        {
          if ( (emAtkHitCkRet8 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part8 = cModel::getPartsPtr(em38, 0xF);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet9 = EmAtkHitCk(&stru_7F84C0, &part8->world_70, &part8->world_old_7C, 1u);
        if ( emAtkHitCkRet9 )
        {
          if ( (emAtkHitCkRet9 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part9 = cModel::getPartsPtr(em38, 0x10);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet10 = EmAtkHitCk(&stru_7F84C0, &part9->world_70, &part9->world_old_7C, 1u);
        if ( emAtkHitCkRet10 )
        {
          if ( (emAtkHitCkRet10 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part10 = cModel::getPartsPtr(em38, 0x11);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet11 = EmAtkHitCk(&stru_7F84C0, &part10->world_70, &part10->world_old_7C, 1u);
        if ( emAtkHitCkRet11 )
        {
          if ( (emAtkHitCkRet11 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      part11 = cModel::getPartsPtr(em38, 0x12);
      if ( !em38->field_A41 )
      {
        emAtkHitCkRet12 = EmAtkHitCk(&stru_7F84C0, &part11->world_70, &part11->world_old_7C, 1u);
        if ( emAtkHitCkRet12 )
        {
          if ( (emAtkHitCkRet12 & 1) != 0 )
          {
            em38->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em38, plemDmStamp);
            SndCall(8u, 0xDu, &em38->pos_94, em38->id_100, 0, em38);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
  }
  else
  {
    *(uint32_t *)&em38->r_no_0_FC = 0x801;
  }
}

//======================================================================
// cEm38::cEm38_0
// FO: 0x00140200 | RVA: 0x00140E00 | VA: 0x00540E00 | address: VERIFIED
// 1.1.0 FO: 0x001402C0 | RVA: 0x00140EC0 | VA: 0x00540EC0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm38 *cEm38::cEm38_0(cEm38 *em38)
{
  if ( !em38 )
    return 0;
  cEm::cEm(em38);
  em38->__vftable = &cEm38::`vftable';
  return em38;
}

//======================================================================
// Em38Init
// FO: 0x00140230 | RVA: 0x00140E30 | VA: 0x00540E30 | address: VERIFIED
// 1.1.0 FO: 0x001402F0 | RVA: 0x00140EF0 | VA: 0x00540EF0 | code: same
// address taken by: prologEm38
//======================================================================
cEm38 *Em38Init(cEm38 *em38)
{
  cEm38 *result;

  if ( em38 )
  {
    result = (cEm38 *)cEm::cEm(em38);
    em38->__vftable = &cEm38::`vftable';
  }
  return result;
}

//======================================================================
// prologEm38
// FO: 0x00140260 | RVA: 0x00140E60 | VA: 0x00540E60 | address: VERIFIED
// 1.1.0 FO: 0x00140320 | RVA: 0x00140F20 | VA: 0x00540F20 | code: same
// called by: nobody found
//======================================================================
void prologEm38()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em38Init;
}

//======================================================================
// sub_140E70
// FO: 0x00140270 | RVA: 0x00140E70 | VA: 0x00540E70 | address: VERIFIED
// 1.1.0 FO: 0x00140330 | RVA: 0x00140F30 | VA: 0x00540F30 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
float *sub_140E70(float *this, int a2)
{
  *this = (float)a2;
  return this;
}

//======================================================================
// SndStrReq_param8
// FO: 0x00140290 | RVA: 0x00140E90 | VA: 0x00540E90 | address: VERIFIED
// 1.1.0 FO: 0x00140350 | RVA: 0x00140F50 | VA: 0x00540F50 | code: same
// called by: EventMgr::EvtSndStrPlay, SndRoomStrStop, Sound_UpdateStreamState, SsItemExamine::move, nextRoomStreamCheck
//======================================================================
bool SndStrReq_param8(uint32_t snd_id)
{
  return SndStrReq_0(snd_id, 8, 0, 0);
}

//======================================================================
// dynInit_flt_85023C_plusPi_6FC4D0
// FO: 0x006FB8D0 | RVA: 0x006FC4D0 | VA: 0x00AFC4D0 | address: VERIFIED
// 1.1.0 FO: 0x006FCC20 | RVA: 0x006FD820 | VA: 0x00AFD820 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85023C_plusPi_6FC4D0()
{
  flt_85023C = flt_7F84F4 + 3.141592741012573;
}

