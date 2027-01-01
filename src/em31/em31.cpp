// em31/em31.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 136 | FO 0x000EC830 .. 0x006FB770

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em31_R0_move_tbl[4])(cEm31 *) = { &em31_R0_Init, &em31_R0_Move, &em31_R0_Damage, &em31_R0_Die }; // EXE VA 0x00BF5750 (1.1.0: 0x00BF6750) LIKELY
void (__cdecl *em31_R1_move_tbl[2])(cEm31 *) = { &em31_R1_br_Dummy, &em31_R1_Appear }; // EXE VA 0x00BF5760 (1.1.0: 0x00BF6760) LIKELY
void (__cdecl *em31_R1_move_tbl_4[2])(cEm31 *) = { &em31_R1_Appear, &em31_R1_br_Dummy }; // EXE VA 0x00BF5764 (1.1.0: 0x00BF6764) LIKELY
void (__cdecl *em31_R1_dm_tbl[4])(cEm31 *) = { &em31_R1_Dm_Normal, &em31_R1_Dm_Down, &em31_R1_Dm_Crane, &em31_R1_Dm_Climb };
void (__cdecl *em31_R1_die_tbl[1])(cEm31 *) = { &em31_R1_Die_Normal }; // EXE VA 0x00BF5888 (1.1.0: 0x00BF6888) LIKELY
uint8_t em31ClothP[1] = { 34u }; // EXE VA 0x00BF588C (1.1.0: 0x00BF688C) VERIFIED
uint8_t em31ClothUp[1] = { 255u }; // EXE VA 0x00BF588D (1.1.0: 0x00BF688D) VERIFIED
uint8_t em31ClothDp[1] = { 255u }; // EXE VA 0x00BF588E (1.1.0: 0x00BF688E) VERIFIED
ATK_INFO stru_7F6890[4] = // EXE VA 0x00BF5890 (1.1.0: 0x00BF6890) VERIFIED
{
  { 1200.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 1200.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 1500.0, PL_DM_AUTO, 2000u, 0u, 10u, 0u, 0u },
  { 1500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F68D0 = { 1000.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF58D0 (1.1.0: 0x00BF68D0) VERIFIED
ATK_INFO stru_7F68E0[2] = // EXE VA 0x00BF58E0 (1.1.0: 0x00BF68E0) VERIFIED
{
  { 1000.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 1000.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F6900 = { 500.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF5900 (1.1.0: 0x00BF6900) VERIFIED
_UNKNOWN unk_7F6910; // weak | EXE VA 0x00BF5910 (1.1.0: 0x00BF6910) VERIFIED
_UNKNOWN unk_7F6A00; // weak | EXE VA 0x00BF5A00 (1.1.0: 0x00BF6A00) VERIFIED
float em31ClothMax[1] = { 0.30000001 }; // EXE VA 0x00BF5AF0 (1.1.0: 0x00BF6AF0) VERIFIED
uint8_t em31ClothP2[15] = { 38u, 39u, 40u, 41u, 42u, 43u, 44u, 45u, 49u, 50u, 51u, 52u, 53u, 54u, 55u }; // EXE VA 0x00BF5AF4 (1.1.0: 0x00BF6AF4) VERIFIED
uint8_t em31ClothUp2[15] = { 255u, 38u, 39u, 40u, 41u, 42u, 43u, 44u, 255u, 49u, 255u, 51u, 52u, 53u, 54u }; // EXE VA 0x00BF5B04 (1.1.0: 0x00BF6B04) VERIFIED
uint8_t em31ClothDp2[15] = { 39u, 40u, 41u, 42u, 43u, 44u, 45u, 255u, 50u, 255u, 52u, 53u, 54u, 55u, 255u }; // EXE VA 0x00BF5B14 (1.1.0: 0x00BF6B14) VERIFIED
float em31ClothMax2[1] = { 0.5 }; // EXE VA 0x00BF5B24 (1.1.0: 0x00BF6B24) VERIFIED
uint8_t em31ClothP3[18] = // EXE VA 0x00BF5B60 (1.1.0: 0x00BF6B60) VERIFIED
{
  56u,
  57u,
  58u,
  59u,
  60u,
  61u,
  62u,
  63u,
  64u,
  65u,
  66u,
  67u,
  68u,
  69u,
  70u,
  71u,
  72u,
  73u
};
uint8_t em31ClothUp3[18] = // EXE VA 0x00BF5B74 (1.1.0: 0x00BF6B74) VERIFIED
{
  255u,
  56u,
  57u,
  58u,
  255u,
  60u,
  61u,
  62u,
  63u,
  64u,
  65u,
  255u,
  67u,
  255u,
  69u,
  70u,
  71u,
  72u
};
uint8_t em31ClothDp3[18] = // EXE VA 0x00BF5B88 (1.1.0: 0x00BF6B88) VERIFIED
{
  57u,
  58u,
  59u,
  255u,
  61u,
  62u,
  63u,
  64u,
  65u,
  66u,
  255u,
  68u,
  255u,
  70u,
  71u,
  72u,
  73u,
  255u
};
float em31ClothMax3[18] = // EXE VA 0x00BF5BA0 (1.1.0: 0x00BF6BA0) VERIFIED
{
  0.30000001,
  0.60000002,
  0.89999998,
  1.0,
  0.30000001,
  0.60000002,
  0.89999998,
  1.0,
  1.0,
  1.0,
  1.0,
  0.5,
  1.0,
  0.30000001,
  0.60000002,
  0.89999998,
  1.0,
  1.0
};
float flt_7F6BEC = 1.5707964; // weak | EXE VA 0x00BF5BEC (1.1.0: 0x00BF6BEC) VERIFIED
cObjWep *dword_850218; // EXE VA 0x00C4C998 (1.1.0: 0x00C50218) VERIFIED
float flt_85021C; // weak | EXE VA 0x00C4C99C (1.1.0: 0x00C5021C) VERIFIED

//======================================================================
// em31_R0_Move
// FO: 0x000EC830 | RVA: 0x000ED430 | VA: 0x004ED430 | address: VERIFIED
// 1.1.0 FO: 0x000EC8F0 | RVA: 0x000ED4F0 | VA: 0x004ED4F0 | code: same
// called by: nobody found
//======================================================================
void em31_R0_Move(cEm31 *em31)
{
  em31_R1_move_tbl[2 * em31->r_no_1_FD](em31);
  em31_R1_move_tbl_4[2 * em31->r_no_1_FD](em31);
}

//======================================================================
// em31EscapeCamMove
// FO: 0x000EC880 | RVA: 0x000ED480 | VA: 0x004ED480 | address: VERIFIED
// 1.1.0 FO: 0x000EC940 | RVA: 0x000ED540 | VA: 0x004ED540 | code: same
// called by: em31plemEscape
// call: __thiscall
//======================================================================
void em31EscapeCamMove(cEm31 *this)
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
  this->Cam_BD0.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &this->Cam_BD0.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->Cam_BD0.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->Cam_BD0.CamPoint_A4.Target_C,
         &this->Cam_BD0.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->Cam_BD0.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->Cam_BD0.CamPoint_A4.Target_C, &b, &this->Cam_BD0.CamPoint_A4.Campos_0);
  }
  this->Cam_BD0.Up_C4.x = 0.0;
  this->Cam_BD0.Up_C4.y = 1.0;
  this->Cam_BD0.Up_C4.z = 0.0;
  Target_x = this->Cam_BD0.CamPoint_A4.Campos_0.x - this->Cam_BD0.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->Cam_BD0.CamPoint_A4.Campos_0.y - this->Cam_BD0.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->Cam_BD0.CamPoint_A4.Campos_0.z - this->Cam_BD0.CamPoint_A4.Target_C.z;
  src3 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->Cam_BD0.cam_field_F4 = SQRTF(src3);
  p_Cam = &this->Cam_BD0;
  CameraSetOrientationUp(p_Cam);
  CamCtrl.m_pExtraCamera_250 = p_Cam;
}

//======================================================================
// em31_R1_br_Catch
// FO: 0x000ECB30 | RVA: 0x000ED730 | VA: 0x004ED730 | address: VERIFIED
// 1.1.0 FO: 0x000ECBF0 | RVA: 0x000ED7F0 | VA: 0x004ED7F0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_br_Catch(cEm31 *em31)
{
  cEm31 *pTen;
  cParts *PartsPtr;
  double world_x;
  double world_z;
  float a1a;

  pTen = em31->pTen_A88;
  if ( pTen
    && (pTen->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0
    && (em31->Be_flg_408 & 0x4000) == 0
    && pTen->hp_324 > 0
    && em31->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(pTen, 0xD);
    world_x = pPL->pos_94.x - PartsPtr->world_70.x;
    world_z = pPL->pos_94.z - PartsPtr->world_70.z;
    a1a = world_z * world_z + world_x * world_x;
    if ( a1a <= 2250000.0 )
    {
      pPL->m_DmgInfo_328.m_Timer_5 = 2;
      em31->m_DmgInfo_328.m_Timer_5 = 2;
      em31->pTen_A88->m_DmgInfo_328.m_Timer_5 = 2;
      *(uint32_t *)&em31->r_no_0_FC = 0xC01;
      em31->pTen_A88->m_DmgInfo_328.m_Flag_4 = 0;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
  }
}

//======================================================================
// plem31_CatchHit
// FO: 0x000ECC80 | RVA: 0x000ED880 | VA: 0x004ED880 | address: VERIFIED
// 1.1.0 FO: 0x000ECD40 | RVA: 0x000ED940 | VA: 0x004ED940 | code: same
// address taken by: em31_R1_CatchHit
//======================================================================
void plem31_CatchHit(cPlayer *player)
{
  int r_no_2;
  cEm *pEmCatch;
  uint32_t *pFile;
  double limitAngleRet;
  uint32_t *pFile2;
  cParts *PartsPtr;
  cParts *part;
  float y;
  float z;
  void *pFile22;
  float pEm;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pEmCatch = player->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      player->pos_94.x = 0.0;
      player->pos_94.y = 0.0;
      player->pos_94.z = 4500.0;
      PSMTXMultVec(pEmCatch->mat_C, &player->pos_94, &player->pos_94);
      pEm = player->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      player->ang_A0.y = pEm;
      limitAngleRet = LIMIT_ANGLE(pEm);
      pFile2 = player->pFile_380;
      player->ang_A0.y = limitAngleRet;
      MotionSetCore(player, &player->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x74]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      PlSetFace(FACE_SURPRISE);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x36u, ESP_CORE_FLAG_NONE, 0, player, 0);
      PartsPtr = cModel::getPartsPtr(player, 4);
      SndCall(1u, 0xCu, &PartsPtr->world_70, 0, 0, player);
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(player, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        ++player->r_no_2_FE;
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 85.699997 && player->Motion_1D8.Seq_frame_B8 < 86.300003 )
        {
          SndCall(8u, 0x2Eu, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          LifeDownSet(pPL, 0x384, 0);
          if ( pG->playerHpCur_4FB4 <= 0 )
            PlSetDamageSe(0xD);
          else
            PlSetDamageSe(0);
        }
        if ( player->Motion_1D8.Seq_frame_B8 > 101.6999969482422 && player->Motion_1D8.Seq_frame_B8 < 102.3000030517578 )
          SndCall(5u, 4u, &player->pos_94, 0, 0, player);
      }
      break;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x73]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x38u, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( MotionMove(player, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      else if ( player->Motion_1D8.Seq_frame_B8 > 28.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 29.29999923706055 )
      {
        part = cModel::getPartsPtr(player, 4);
        SndCall(1u, 4u, &part->world_70, 0, 0, player);
      }
      break;
    default:
      break;
  }
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile22 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile22;
}

//======================================================================
// em31_R1_br_StepCatch
// FO: 0x000ED060 | RVA: 0x000EDC60 | VA: 0x004EDC60 | address: VERIFIED
// 1.1.0 FO: 0x000ED120 | RVA: 0x000EDD20 | VA: 0x004EDD20 | code: same
// called by: nobody found
//======================================================================
void em31_R1_br_StepCatch(cEm31 *em31)
{
  cEm31 *pTen;
  cParts *PartsPtr;
  double world_x;
  double world_z;
  float a1a;

  pTen = em31->pTen_A88;
  if ( pTen
    && (pTen->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0
    && (em31->Be_flg_408 & 0x4000) == 0
    && pTen->hp_324 > 0
    && em31->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(pTen, 0xB);
    world_x = pPL->pos_94.x - PartsPtr->world_70.x;
    world_z = pPL->pos_94.z - PartsPtr->world_70.z;
    a1a = world_z * world_z + world_x * world_x;
    if ( a1a <= 4000000.0 )
    {
      pPL->m_DmgInfo_328.m_Timer_5 = 2;
      em31->m_DmgInfo_328.m_Timer_5 = 2;
      em31->pTen_A88->m_DmgInfo_328.m_Timer_5 = 2;
      *(uint32_t *)&em31->r_no_0_FC = 0xE01;
      em31->pTen_A88->m_DmgInfo_328.m_Flag_4 = 0;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
  }
}

//======================================================================
// plem31_StepCatchHit
// FO: 0x000ED1B0 | RVA: 0x000EDDB0 | VA: 0x004EDDB0 | address: VERIFIED
// 1.1.0 FO: 0x000ED270 | RVA: 0x000EDE70 | VA: 0x004EDE70 | code: same
// address taken by: em31_R1_StepCatchHit
//======================================================================
void plem31_StepCatchHit(cPlayer *player)
{
  int r_no_2;
  cEm *pEmCatch;
  uint32_t *pFile;
  double limitAngleRet;
  uint32_t *pFile2;
  cParts *PartsPtr;
  cParts *part;
  float y;
  float z;
  void *pFile22;
  float pEm;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pEmCatch = player->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      player->pos_94.x = 0.0;
      player->pos_94.y = 0.0;
      player->pos_94.z = 4500.0;
      PSMTXMultVec(pEmCatch->mat_C, &player->pos_94, &player->pos_94);
      pEm = player->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      player->ang_A0.y = pEm;
      limitAngleRet = LIMIT_ANGLE(pEm);
      pFile2 = player->pFile_380;
      player->ang_A0.y = limitAngleRet;
      MotionSetCore(player, &player->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x72]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      PlSetFace(FACE_SURPRISE);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x37u, ESP_CORE_FLAG_NONE, 0, player, 0);
      PartsPtr = cModel::getPartsPtr(player, 4);
      SndCall(1u, 0xCu, &PartsPtr->world_70, 0, 0, player);
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(player, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        ++player->r_no_2_FE;
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 85.699997 && player->Motion_1D8.Seq_frame_B8 < 86.300003 )
        {
          SndCall(8u, 0x2Eu, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          LifeDownSet(pPL, 0x384, 0);
          if ( pG->playerHpCur_4FB4 <= 0 )
            PlSetDamageSe(0xD);
          else
            PlSetDamageSe(0);
        }
        if ( player->Motion_1D8.Seq_frame_B8 > 101.6999969482422 && player->Motion_1D8.Seq_frame_B8 < 102.3000030517578 )
          SndCall(5u, 4u, &player->pos_94, 0, 0, player);
      }
      break;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x73]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x38u, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( MotionMove(player, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      else if ( player->Motion_1D8.Seq_frame_B8 > 28.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 29.29999923706055 )
      {
        part = cModel::getPartsPtr(player, 4);
        SndCall(1u, 4u, &part->world_70, 0, 0, player);
      }
      break;
    default:
      break;
  }
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile22 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile22;
}

//======================================================================
// em31_R1_T_Die
// FO: 0x000ED590 | RVA: 0x000EE190 | VA: 0x004EE190 | address: VERIFIED
// 1.1.0 FO: 0x000ED650 | RVA: 0x000EE250 | VA: 0x004EE250 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Die(cEm31 *pEm)
{
  pEm->Atk_enable_D7A = 0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5D)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      pEm->hp_324 = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5E)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( MotionMove(pEm, 0) )
      {
        cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
        ++pEm->r_no_2_FE;
      }
      return;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 5:
LABEL_9:
      MotionMove(pEm, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em31_R0_Damage
// FO: 0x000ED710 | RVA: 0x000EE310 | VA: 0x004EE310 | address: VERIFIED
// 1.1.0 FO: 0x000ED7D0 | RVA: 0x000EE3D0 | VA: 0x004EE3D0 | code: same
// called by: nobody found
//======================================================================
void em31_R0_Damage(cEm31 *em31)
{
  em31->Be_flg_408 |= 8u;
  em31_R1_dm_tbl[em31->r_no_1_FD](em31);
}

//======================================================================
// em31SetActClimb
// FO: 0x000ED740 | RVA: 0x000EE340 | VA: 0x004EE340 | address: VERIFIED
// 1.1.0 FO: 0x000ED800 | RVA: 0x000EE400 | VA: 0x004EE400 | code: same
// address taken by: em31_R1_Dm_Down
//======================================================================
void em31SetActClimb(cEm31 *em31)
{
  *(uint32_t *)&em31->r_no_0_FC = 0x302;
  cDmgInfo::set(&em31->m_DmgInfo_328, 0, 0x1Eu);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
}

//======================================================================
// em31_R0_Die
// FO: 0x000ED790 | RVA: 0x000EE390 | VA: 0x004EE390 | address: VERIFIED
// 1.1.0 FO: 0x000ED850 | RVA: 0x000EE450 | VA: 0x004EE450 | code: same
// called by: nobody found
//======================================================================
void em31_R0_Die(cEm31 *em31)
{
  em31->Be_flg_408 |= 8u;
  em31_R1_die_tbl[em31->r_no_1_FD](em31);
}

//======================================================================
// em31_R1_Die_Normal
// FO: 0x000ED7C0 | RVA: 0x000EE3C0 | VA: 0x004EE3C0 | address: VERIFIED
// 1.1.0 FO: 0x000ED880 | RVA: 0x000EE480 | VA: 0x004EE480 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Die_Normal(cEm31 *em31)
{
  double v1;
  uint32_t *pFile;
  cEm31 *pTen;
  uint32_t *pFile2;
  cEm31 *pTen2;
  cObj16 **pTail;
  int v7;
  cEm31 *pTen3;
  cEm31 *pTen4;
  cModelInfo *i;
  u8 r;
  cEm31 *pTen5;
  cModelInfo *j;
  u8 v14;
  uint32_t *pFile3;
  cEm31 *pTen6;
  cObj16 **pTail2;
  int v18;
  cModelInfo *k;
  cEm31 *pTen7;
  cModelInfo *m;

  if ( em31->pPillar_A9C )
  {
    cObjMgr::destroy(&ObjMgr, (cObj *)em31->pPillar_A9C);
    em31->pPillar_A9C = 0;
  }
  if ( dword_850218 )
  {
    cObjMgr::destroy(&ObjMgr, dword_850218);
    dword_850218 = 0;
  }
  v1 = 0.0;
  switch ( em31->r_no_2_FE )
  {
    case 0:
      em31->atari_2B4.m_flag_1A &= ~0x100u;
      pFile = em31->pFile_380;
      em31->pos_94.x = -52850.0;
      em31->pos_94.y = 17500.0;
      em31->pos_94.z = 67000.0;
      em31->hp_324 = 0;
      em31->ang_A0.y = 0.0;
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x41]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pTen = em31->pTen_A88;
      if ( pTen )
      {
        pTen->r_no_0_FC = 1;
        em31->pTen_A88->r_no_1_FD = 0x22;
        em31->pTen_A88->r_no_2_FE = 0;
        em31->pTen_A88->r_no_3_FF = 0;
      }
      ++em31->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( MotionMove(em31, 0) )
        ++em31->r_no_2_FE;
      return;
    case 2:
      em31->atari_2B4.m_flag_1A &= ~0x100u;
      em31->pos_94.x = -53000.0;
      pFile2 = em31->pFile_380;
      em31->pos_94.y = 17500.0;
      em31->pos_94.z = 68000.0;
      em31->ang_A0.y = 0.0;
      MotionSetCore(em31, &em31->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x42]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      pTen2 = em31->pTen_A88;
      if ( pTen2 )
      {
        pTen2->r_no_0_FC = 1;
        em31->pTen_A88->r_no_1_FD = 0x22;
        em31->pTen_A88->r_no_2_FE = 2;
        em31->pTen_A88->r_no_3_FF = 0;
      }
      pTail = em31->pTail_A8C;
      v7 = 4;
      do
      {
        if ( *pTail )
        {
          cObj16::clearLostWait(*pTail);
          *pTail = 0;
        }
        ++pTail;
        --v7;
      }
      while ( v7 );
      if ( (em31->Be_flg_408 & 0x800) != 0 )
      {
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Au, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Du, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
        pTen3 = em31->pTen_A88;
        if ( pTen3 )
          EstSet_0(pTen3, 0xFFFFFFFF, 0, 0, 0x29u, 0x32u, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
      }
      else
      {
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Eu, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
        pTen4 = em31->pTen_A88;
        if ( pTen4 )
          EstSet_0(pTen4, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Fu, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
      }
      em31->Timer_40C = 90.0;
      em31->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++em31->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_23;
    case 3:
LABEL_23:
      if ( (em31->Be_flg_408 & 0x800) != 0 )
      {
        if ( v1 >= em31->Timer_40C )
        {
          for ( i = em31->pModelInfo_15C; i; i = i->pList_14 )
          {
            if ( --i->color_8C.r < 0x30u )
              i->color_8C.r = 0x30;
            r = i->color_8C.r;
            i->color_8C.g = r;
            i->color_8C.b = r;
          }
          pTen5 = em31->pTen_A88;
          if ( pTen5 )
          {
            for ( j = pTen5->pModelInfo_15C; j; j = j->pList_14 )
            {
              if ( --j->color_8C.r < 0x30u )
                j->color_8C.r = 0x30;
              v14 = j->color_8C.r;
              j->color_8C.g = v14;
              j->color_8C.b = v14;
            }
          }
        }
        else
        {
          em31->Timer_40C = em31->Timer_40C - pG->deltaTime_70;
        }
      }
      if ( MotionMove(em31, 0) )
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31);
        cEm::clearStatus(em31, EM_STATUS_ACTIVE);
        ++em31->r_no_2_FE;
      }
      break;
    case 4:
      em31->atari_2B4.m_flag_1A &= ~0x100u;
      pFile3 = em31->pFile_380;
      em31->pos_94.x = -53000.0;
      em31->pos_94.y = 17500.0;
      em31->pos_94.z = 68000.0;
      em31->hp_324 = 0;
      em31->ang_A0.y = 0.0;
      MotionSetCore(em31, &em31->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x43]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      pTen6 = em31->pTen_A88;
      if ( pTen6 )
      {
        pTen6->r_no_0_FC = 1;
        em31->pTen_A88->r_no_1_FD = 0x22;
        em31->pTen_A88->r_no_2_FE = 4;
        em31->pTen_A88->r_no_3_FF = 0;
      }
      pTail2 = em31->pTail_A8C;
      v18 = 4;
      do
      {
        if ( *pTail2 )
        {
          cObj16::clearLostWait(*pTail2);
          *pTail2 = 0;
        }
        ++pTail2;
        --v18;
      }
      while ( v18 );
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31);
      if ( (em31->Be_flg_408 & 0x800) != 0 )
      {
        for ( k = em31->pModelInfo_15C; k; k = k->pList_14 )
        {
          k->color_8C.r = 0x30;
          k->color_8C.g = 0x30;
          k->color_8C.b = 0x30;
        }
        pTen7 = em31->pTen_A88;
        if ( pTen7 )
        {
          for ( m = pTen7->pModelInfo_15C; m; m = m->pList_14 )
          {
            m->color_8C.r = 0x30;
            m->color_8C.g = 0x30;
            m->color_8C.b = 0x30;
          }
        }
      }
      cEm::setStatus(em31, EM_STATUS_ITEMSET);
      EmSetDropItem(em31);
      ++em31->r_no_2_FE;
      MotionMove(em31, 0);
      break;
    case 5:
      MotionMove(em31, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em31RouteCk
// FO: 0x000EDE90 | RVA: 0x000EEA90 | VA: 0x004EEA90 | address: VERIFIED
// 1.1.0 FO: 0x000EDF50 | RVA: 0x000EEB50 | VA: 0x004EEB50 | code: same
// called by: cEm31::move
// call: void __usercall em31RouteCk(cEm31 *a1@<esi>)
//======================================================================
void em31RouteCk(cEm31 *em31)
{
  double v1;
  double v2;
  float x;
  float y;
  float z;
  float mukuRet;
  float v7;
  Vec src;

  if ( em31->hp_324 > 0 )
  {
    src.x = 0.0;
    src.y = 250.0;
    src.z = -500.0;
    PSMTXMultVec(em31->mat_C, &src, &src);
    if ( RouteCkPosToPos(&src, &pPL->pos_94, &em31->Pl_pos_A5C) )
      em31->Be_flg_408 |= 1u;
    mukuRet = Muku(&em31->pos_94, &em31->Pl_pos_A5C, em31->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    em31->Pl_dir_A40 = mukuRet;
    v2 = mukuRet;
    if ( mukuRet < 0.0 )
      v2 = -v2;
    x = em31->Pl_pos_A5C.x;
    v7 = v2;
    y = em31->Pl_pos_A5C.y;
    z = em31->Pl_pos_A5C.z;
    em31->Pl_rot_A44 = v7;
    em31->Go_pos_A74.x = x;
    em31->Go_dir_A50 = v1;
    em31->Go_pos_A74.y = y;
    em31->Go_pos_A74.z = z;
    em31->Go_rot_A54 = v7;
    if ( !em31->r_no_0_FC )
    {
      em31->Pl_dir_A40 = 0.0;
      em31->Pl_rot_A44 = 0.0;
      em31->l_pl_378 = 100000000.0;
    }
  }
}

//======================================================================
// Em31ClothSet
// FO: 0x000EE010 | RVA: 0x000EEC10 | VA: 0x004EEC10 | address: VERIFIED
// 1.1.0 FO: 0x000EE0D0 | RVA: 0x000EECD0 | VA: 0x004EECD0 | code: same
// called by: nobody found
//======================================================================
void Em31ClothSet(cEm *pEm, CLOTH_INFO *pInfo)
{
  pInfo->Gravity_3C = 30.0;
  pInfo->Rate_40 = 0.5;
  pInfo->Num_0 = 1;
  pInfo->WindSin_48 = 0.0;
  pInfo->pCloth_4 = em31ClothP;
  pInfo->pLeft_8 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = em31ClothUp;
  pInfo->Move_rate_50 = 0.0;
  pInfo->pChild_1C = em31ClothDp;
  pInfo->pMax_28 = em31ClothMax;
  pInfo->pWindSin_2C = 0;
  pInfo->pWindRate_30 = 0;
  pInfo->pAtset_34 = 0;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->At_num_38 = 0;
  pInfo->pEm_at_58 = pEm;
  pInfo->Bundle_num_44 = 0;
  pInfo->Flag_5C = 0x40;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 1000.0);
}

//======================================================================
// Em31ClothMove
// FO: 0x000EE0D0 | RVA: 0x000EECD0 | VA: 0x004EECD0 | address: VERIFIED
// 1.1.0 FO: 0x000EE190 | RVA: 0x000EED90 | VA: 0x004EED90 | code: same
// called by: nobody found
//======================================================================
void Em31ClothMove(cEm *pEm, CLOTH_INFO *pInfo)
{
  uint32_t i;
  cParts *PartsPtr;

  if ( ((int)pEm[1].__vftable & 0x200) == 0 )
  {
    PenClothMove3(pEm, pInfo, 0, 1);
    for ( i = 0x23; i <= 0x49; ++i )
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
// Em31ClothSet2
// FO: 0x000EE160 | RVA: 0x000EED60 | VA: 0x004EED60 | address: VERIFIED
// 1.1.0 FO: 0x000EE220 | RVA: 0x000EEE20 | VA: 0x004EEE20 | code: same
// called by: em31_R0_Init
//======================================================================
void Em31ClothSet2(cEm31 *pEm, CLOTH_INFO *pInfo)
{
  pInfo->Gravity_3C = 30.0;
  pInfo->Rate_40 = 0.5;
  pInfo->Num_0 = 0xF;
  pInfo->WindSin_48 = 0.0;
  pInfo->pCloth_4 = em31ClothP2;
  pInfo->pLeft_8 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = em31ClothUp2;
  pInfo->Move_rate_50 = 0.0;
  pInfo->pChild_1C = em31ClothDp2;
  pInfo->pMax_28 = em31ClothMax2;
  pInfo->pWindSin_2C = 0;
  pInfo->pWindRate_30 = 0;
  pInfo->pAtset_34 = 0;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->At_num_38 = 0;
  pInfo->pEm_at_58 = pEm;
  pInfo->Bundle_num_44 = 0;
  pInfo->Flag_5C = 0x40;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 100.0);
}

//======================================================================
// Em31ClothMove2
// FO: 0x000EE220 | RVA: 0x000EEE20 | VA: 0x004EEE20 | address: VERIFIED
// 1.1.0 FO: 0x000EE2E0 | RVA: 0x000EEEE0 | VA: 0x004EEEE0 | code: same
// called by: cEm31::move
//======================================================================
void Em31ClothMove2(cEm31 *pEm, CLOTH_INFO *pInfo)
{
  uint32_t i;
  cParts *PartsPtr;

  if ( (pEm->Be_flg_408 & 0x200) == 0 )
  {
    PenClothMove3(pEm, pInfo, 0, 1);
    for ( i = 0x38; i <= 0x49; ++i )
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
// Em31ClothSet3
// FO: 0x000EE2B0 | RVA: 0x000EEEB0 | VA: 0x004EEEB0 | address: VERIFIED
// 1.1.0 FO: 0x000EE370 | RVA: 0x000EEF70 | VA: 0x004EEF70 | code: same
// called by: em31_R0_Init
//======================================================================
void Em31ClothSet3(cEm31 *pEm, CLOTH_INFO *pInfo)
{
  pInfo->Gravity_3C = 30.0;
  pInfo->Rate_40 = 0.5;
  pInfo->Num_0 = 0x12;
  pInfo->WindSin_48 = 0.0;
  pInfo->pCloth_4 = em31ClothP3;
  pInfo->pLeft_8 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = em31ClothUp3;
  pInfo->Move_rate_50 = 0.0;
  pInfo->pChild_1C = em31ClothDp3;
  pInfo->pMax_28 = em31ClothMax3;
  pInfo->pWindSin_2C = 0;
  pInfo->pWindRate_30 = 0;
  pInfo->pAtset_34 = 0;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->At_num_38 = 0;
  pInfo->pEm_at_58 = pEm;
  pInfo->Bundle_num_44 = 0;
  pInfo->Flag_5C = 0x40;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 100.0);
}

//======================================================================
// Em31ClothMove3
// FO: 0x000EE370 | RVA: 0x000EEF70 | VA: 0x004EEF70 | address: VERIFIED
// 1.1.0 FO: 0x000EE430 | RVA: 0x000EF030 | VA: 0x004EF030 | code: same
// called by: nobody found
//======================================================================
void Em31ClothMove3(cEm31 *pEm, CLOTH_INFO *pInfo)
{
  if ( (pEm->Be_flg_408 & 0x200) == 0 )
    PenClothMove3(pEm, pInfo, 0, 1);
}

//======================================================================
// em31StampCamMove
// FO: 0x000EE3A0 | RVA: 0x000EEFA0 | VA: 0x004EEFA0 | address: VERIFIED
// 1.1.0 FO: 0x000EE460 | RVA: 0x000EF060 | VA: 0x004EF060 | code: same
// called by: plem31_dm_Stamp
// call: __thiscall
//======================================================================
void em31StampCamMove(cEm31 *this)
{
  GLOBAL_WK *game;
  cEm31 *pCam;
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
  this->Cam_BD0.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = 0.0;
  src.y = 3000.0;
  src.z = -3000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &pCam->Cam_BD0.CamPoint_A4.Campos_0, 0.1);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &pCam->Cam_BD0.CamPoint_A4.Target_C, 0.30000001);
  pCam->Cam_BD0.Up_C4.x = 0.0;
  pCam->Cam_BD0.Up_C4.y = 1.0;
  pCam->Cam_BD0.Up_C4.z = 0.0;
  Target_x = pCam->Cam_BD0.CamPoint_A4.Campos_0.x - pCam->Cam_BD0.CamPoint_A4.Target_C.x;
  v5 = Target_x * Target_x;
  Target_y = pCam->Cam_BD0.CamPoint_A4.Campos_0.y - pCam->Cam_BD0.CamPoint_A4.Target_C.y;
  v7 = v5;
  Target_z = pCam->Cam_BD0.CamPoint_A4.Campos_0.z - pCam->Cam_BD0.CamPoint_A4.Target_C.z;
  src2 = Target_y * Target_y + v7 + Target_z * Target_z;
  pCam->Cam_BD0.cam_field_F4 = SQRTF(src2);
  pCam = (cEm31 *)((char *)pCam + 0xBD0);
  CameraSetOrientationUp((CAMERA *)pCam);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)pCam;
}

//======================================================================
// cEm31::setDamage
// FO: 0x000EE520 | RVA: 0x000EF120 | VA: 0x004EF120 | address: VERIFIED
// 1.1.0 FO: 0x000EE5E0 | RVA: 0x000EF1E0 | VA: 0x004EF1E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDamage(cEm31 *this)
{
  uint8_t v1;

  if ( this->type_101 == 1 )
  {
    v1 = (this->r_no_3_FF - 1) & 1;
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x12;
    this->r_no_3_FF = v1;
  }
}

//======================================================================
// cEm31::setDamageCrane
// FO: 0x000EE560 | RVA: 0x000EF160 | VA: 0x004EF160 | address: VERIFIED
// 1.1.0 FO: 0x000EE620 | RVA: 0x000EF220 | VA: 0x004EF220 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDamageCrane(cEm31 *this, uint8_t a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x20;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::ckAtkEnable
// FO: 0x000EE5A0 | RVA: 0x000EF1A0 | VA: 0x004EF1A0 | address: VERIFIED
// 1.1.0 FO: 0x000EE660 | RVA: 0x000EF260 | VA: 0x004EF260 | code: same
// called by: em31_R1_BridgeVs
// call: __thiscall
//======================================================================
BOOL cEm31::ckAtkEnable(cEm31 *this)
{
  BOOL result;

  result = 0;
  if ( this->type_101 == 1 )
    LOBYTE(result) = this->Atk_enable_D7A != 0;
  return result;
}

//======================================================================
// cEm31::setAtk
// FO: 0x000EE5C0 | RVA: 0x000EF1C0 | VA: 0x004EF1C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE680 | RVA: 0x000EF280 | VA: 0x004EF280 | code: same
// called by: em31_R1_BridgeVs, em31_R1_HeadAtk
// call: __thiscall
//======================================================================
void cEm31::setAtk(cEm31 *this, uint8_t a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x17;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::setDashAtk
// FO: 0x000EE600 | RVA: 0x000EF200 | VA: 0x004EF200 | address: VERIFIED
// 1.1.0 FO: 0x000EE6C0 | RVA: 0x000EF2C0 | VA: 0x004EF2C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDashAtk(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x18;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setWait
// FO: 0x000EE630 | RVA: 0x000EF230 | VA: 0x004EF230 | address: VERIFIED
// 1.1.0 FO: 0x000EE6F0 | RVA: 0x000EF2F0 | VA: 0x004EF2F0 | code: same
// called by: em31_R1_Dash
// call: __thiscall
//======================================================================
void cEm31::setWait(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x12;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setClimb
// FO: 0x000EE660 | RVA: 0x000EF260 | VA: 0x004EF260 | address: VERIFIED
// 1.1.0 FO: 0x000EE720 | RVA: 0x000EF320 | VA: 0x004EF320 | code: same
// called by: em31_R1_Dm_Climb
// call: __thiscall
//======================================================================
void cEm31::setClimb(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x21;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setPillarThrow
// FO: 0x000EE690 | RVA: 0x000EF290 | VA: 0x004EF290 | address: VERIFIED
// 1.1.0 FO: 0x000EE750 | RVA: 0x000EF350 | VA: 0x004EF350 | code: same
// called by: em31_R1_BridgeVs
// call: __thiscall
//======================================================================
void cEm31::setPillarThrow(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x1D;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setBerserkStart
// FO: 0x000EE6C0 | RVA: 0x000EF2C0 | VA: 0x004EF2C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE780 | RVA: 0x000EF380 | VA: 0x004EF380 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setBerserkStart(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x13;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setBerserkEnd
// FO: 0x000EE6F0 | RVA: 0x000EF2F0 | VA: 0x004EF2F0 | address: VERIFIED
// 1.1.0 FO: 0x000EE7B0 | RVA: 0x000EF3B0 | VA: 0x004EF3B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setBerserkEnd(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x14;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setJump
// FO: 0x000EE720 | RVA: 0x000EF320 | VA: 0x004EF320 | address: VERIFIED
// 1.1.0 FO: 0x000EE7E0 | RVA: 0x000EF3E0 | VA: 0x004EF3E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setJump(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x15;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setStamp
// FO: 0x000EE750 | RVA: 0x000EF350 | VA: 0x004EF350 | address: VERIFIED
// 1.1.0 FO: 0x000EE810 | RVA: 0x000EF410 | VA: 0x004EF410 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setStamp(cEm31 *this, uint8_t a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x16;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::setCatch
// FO: 0x000EE790 | RVA: 0x000EF390 | VA: 0x004EF390 | address: VERIFIED
// 1.1.0 FO: 0x000EE850 | RVA: 0x000EF450 | VA: 0x004EF450 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setCatch(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x19;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setCatchHit
// FO: 0x000EE7C0 | RVA: 0x000EF3C0 | VA: 0x004EF3C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE880 | RVA: 0x000EF480 | VA: 0x004EF480 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setCatchHit(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x1A;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setStepCatch
// FO: 0x000EE7F0 | RVA: 0x000EF3F0 | VA: 0x004EF3F0 | address: VERIFIED
// 1.1.0 FO: 0x000EE8B0 | RVA: 0x000EF4B0 | VA: 0x004EF4B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setStepCatch(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x1B;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setStepCatchHit
// FO: 0x000EE820 | RVA: 0x000EF420 | VA: 0x004EF420 | address: VERIFIED
// 1.1.0 FO: 0x000EE8E0 | RVA: 0x000EF4E0 | VA: 0x004EF4E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setStepCatchHit(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x1C;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDmNormal
// FO: 0x000EE850 | RVA: 0x000EF450 | VA: 0x004EF450 | address: VERIFIED
// 1.1.0 FO: 0x000EE910 | RVA: 0x000EF510 | VA: 0x004EF510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDmNormal(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x1E;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDown
// FO: 0x000EE880 | RVA: 0x000EF480 | VA: 0x004EF480 | address: VERIFIED
// 1.1.0 FO: 0x000EE940 | RVA: 0x000EF540 | VA: 0x004EF540 | code: same
// called by: em31_R1_Dm_Down
// call: __thiscall
//======================================================================
void cEm31::setDown(cEm31 *this, char a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x1F;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::setDownDamage
// FO: 0x000EE8C0 | RVA: 0x000EF4C0 | VA: 0x004EF4C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE980 | RVA: 0x000EF580 | VA: 0x004EF580 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDownDamage(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(uint16_t *)&this->r_no_1_FD = 0x61F;
  }
}

//======================================================================
// cEm31::ckWeakDamage
// FO: 0x000EE8E0 | RVA: 0x000EF4E0 | VA: 0x004EF4E0 | address: VERIFIED
// 1.1.0 FO: 0x000EE9A0 | RVA: 0x000EF5A0 | VA: 0x004EF5A0 | code: same
// called by: em31_R1_Dm_Down
// call: __thiscall
//======================================================================
BOOL cEm31::ckWeakDamage(cEm31 *this)
{
  if ( this->type_101 == 1 )
    return (this->Be_flg_408 >> 8) & 1;
  else
    return 0;
}

//======================================================================
// cEm31::ckDownEnable
// FO: 0x000EE900 | RVA: 0x000EF500 | VA: 0x004EF500 | address: VERIFIED
// 1.1.0 FO: 0x000EE9C0 | RVA: 0x000EF5C0 | VA: 0x004EF5C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm31::ckDownEnable(cEm31 *this)
{
  if ( this->type_101 )
    return 0;
  else
    return (this->Be_flg_408 >> 0xE) & 1;
}

//======================================================================
// cEm31::setDownBody
// FO: 0x000EE920 | RVA: 0x000EF520 | VA: 0x004EF520 | address: VERIFIED
// 1.1.0 FO: 0x000EE9E0 | RVA: 0x000EF5E0 | VA: 0x004EF5E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDownBody(cEm31 *this)
{
  if ( !this->type_101 )
  {
    *(uint16_t *)&this->r_no_0_FC = 0x102;
    this->r_no_2_FE = 0;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDownCancel
// FO: 0x000EE950 | RVA: 0x000EF550 | VA: 0x004EF550 | address: VERIFIED
// 1.1.0 FO: 0x000EEA10 | RVA: 0x000EF610 | VA: 0x004EF610 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDownCancel(cEm31 *this)
{
  uint8_t r_no_3;
  cEm31 *pTen;

  if ( !this->type_101 )
  {
    r_no_3 = this->r_no_3_FF;
    *(uint16_t *)&this->r_no_0_FC = 0x102;
    this->r_no_2_FE = 2;
    pTen = this->pTen_A88;
    if ( pTen )
    {
      if ( pTen->type_101 == 1 )
      {
        *(uint16_t *)&pTen->r_no_0_FC = 0x1F01;
        pTen->r_no_2_FE = 0;
        pTen->r_no_3_FF = r_no_3;
      }
      this->pTen_A88->r_no_2_FE = 2;
    }
  }
}

//======================================================================
// cEm31::getTotalDamage
// FO: 0x000EE9C0 | RVA: 0x000EF5C0 | VA: 0x004EF5C0 | address: VERIFIED
// 1.1.0 FO: 0x000EEA80 | RVA: 0x000EF680 | VA: 0x004EF680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cEm31::getTotalDamage(cEm31 *this)
{
  return this->Total_damage_CF0;
}

//======================================================================
// em31EyelidInit
// FO: 0x000EE9D0 | RVA: 0x000EF5D0 | VA: 0x004EF5D0 | address: VERIFIED
// 1.1.0 FO: 0x000EEA90 | RVA: 0x000EF690 | VA: 0x004EF690 | code: same
// called by: em31_R0_Init
// call: void __usercall em31EyelidInit(cEm31 *a1@<esi>)
//======================================================================
void em31EyelidInit(cEm31 *em31)
{
  int v1;
  cParts *PartsPtr;
  double y;
  int v4;
  cParts *part;
  double pos_y;
  int v7;
  cParts *part2;
  double pos_y2;
  int v10;
  cParts *part3;
  double pos_y3;
  float v13;
  float v14;
  float v15;
  float v16;

  if ( !em31->type_101 )
  {
    em31->Eyelid_D08[0].Dir_8 = 3.1241395;
    *(uint16_t *)&em31->Eyelid_D08[0].Rno_0 = 1;
    em31->Eyelid_D08[0].Parts_2 = 0x1B;
    v1 = Rnd() % 0x5A;
    v13 = (float)(v1 + 0x5A);
    em31->Eyelid_D08[0].Timer_4 = v13;
    if ( v1 + 0x5A > 1 )
      em31->Eyelid_D08[0].Timer_4 = v13 + 1.0 - pG->deltaTime_70;
    PartsPtr = cModel::getPartsPtr(em31, 0x1B);
    em31->Eyelid_D08[0].Parts2_3 = 0x1A;
    em31->Eyelid_D08[0].H1_C = PartsPtr->pos_94.y;
    y = PartsPtr->pos_94.y;
    em31->Eyelid_D08[0].Hp_14 = 2;
    *(uint16_t *)&em31->Eyelid_D08[1].Rno_0 = 1;
    em31->Eyelid_D08[1].Parts_2 = 0x1D;
    em31->Eyelid_D08[0].H2_10 = y - 50.0;
    em31->Eyelid_D08[1].Dir_8 = -3.1241395;
    v4 = Rnd() % 0x5A;
    v14 = (float)(v4 + 0x5A);
    em31->Eyelid_D08[1].Timer_4 = v14;
    if ( v4 + 0x5A > 1 )
      em31->Eyelid_D08[1].Timer_4 = v14 + 1.0 - pG->deltaTime_70;
    part = cModel::getPartsPtr(em31, 0x1C);
    em31->Eyelid_D08[1].Parts2_3 = 0x1C;
    em31->Eyelid_D08[1].H1_C = part->pos_94.y;
    pos_y = part->pos_94.y;
    em31->Eyelid_D08[1].Hp_14 = 2;
    *(uint16_t *)&em31->Eyelid_D08[2].Rno_0 = 1;
    em31->Eyelid_D08[2].Parts_2 = 0x1F;
    em31->Eyelid_D08[1].H2_10 = pos_y - 50.0;
    em31->Eyelid_D08[2].Dir_8 = 3.1241395;
    v7 = Rnd() % 0x5A;
    v15 = (float)(v7 + 0x5A);
    em31->Eyelid_D08[2].Timer_4 = v15;
    if ( v7 + 0x5A > 1 )
      em31->Eyelid_D08[2].Timer_4 = v15 + 1.0 - pG->deltaTime_70;
    part2 = cModel::getPartsPtr(em31, 0x1E);
    em31->Eyelid_D08[2].Parts2_3 = 0x1E;
    em31->Eyelid_D08[2].H1_C = part2->pos_94.y;
    pos_y2 = part2->pos_94.y;
    em31->Eyelid_D08[2].Hp_14 = 1;
    *(uint16_t *)&em31->Eyelid_D08[3].Rno_0 = 1;
    em31->Eyelid_D08[3].Parts_2 = 0x21;
    em31->Eyelid_D08[2].H2_10 = pos_y2 - 50.0;
    em31->Eyelid_D08[3].Dir_8 = -3.1241395;
    v10 = Rnd() % 0x5A;
    v16 = (float)(v10 + 0x5A);
    em31->Eyelid_D08[3].Timer_4 = v16;
    if ( v10 + 0x5A > 1 )
      em31->Eyelid_D08[3].Timer_4 = v16 + 1.0 - pG->deltaTime_70;
    part3 = cModel::getPartsPtr(em31, 0x20);
    em31->Eyelid_D08[3].Parts2_3 = 0x20;
    em31->Eyelid_D08[3].H1_C = part3->pos_94.y;
    pos_y3 = part3->pos_94.y;
    em31->Eyelid_D08[3].Hp_14 = 1;
    em31->Eyelid_D08[3].H2_10 = pos_y3 - 50.0;
  }
}

//======================================================================
// em31EyelidMove
// FO: 0x000EECD0 | RVA: 0x000EF8D0 | VA: 0x004EF8D0 | address: VERIFIED
// 1.1.0 FO: 0x000EED90 | RVA: 0x000EF990 | VA: 0x004EF990 | code: same
// called by: cEm31::move
// call: void __usercall em31EyelidMove(cEm31 *a1@<edi>)
//======================================================================
void em31EyelidMove(cEm31 *pMod)
{
  float *p_Timer;
  char v2;
  cParts *PartsPtr;
  int v4;
  int v5;
  int v6;
  int v7;
  cParts *part;
  cParts *part2;
  int v10;
  int v11;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  int v15;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  double v19;
  bool flag;
  float dst_dir;
  int v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float powRet;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float powRet2;
  float powRet3;
  float scale_x;
  float atan2fRet;
  float src2;
  float sqrtfRet;
  float atan2fRet2;
  float muku2Ret;
  Vec a;
  Vec a_b;

  if ( !pMod->type_101 )
  {
    a = cModel::getPartsPtr(pPL, 4)->world_70;
    p_Timer = &pMod->Eyelid_D08[0].Timer_4;
    a.y = a.y - 150.0;
    v22 = 4;
    do
    {
      v2 = *((uint8_t *)p_Timer - 4);
      switch ( v2 )
      {
        case 0:
          PartsPtr = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 2));
          SndCall(8u, 0x2Du, &PartsPtr->world_70, pMod->id_100, 0, pMod);
          v4 = Rnd() % 0x5A;
          v23 = (float)(v4 + 0x5A);
          *p_Timer = v23;
          if ( v4 + 0x5A > 1 )
            *p_Timer = v23 + 1.0 - pG->deltaTime_70;
          if ( pG->dynamicDifficultyLevel_4F98 > 6u )
          {
            v5 = Rnd() % 0x3C;
            v24 = (float)(v5 + 0x3C);
            *p_Timer = v24;
            if ( v5 + 0x3C > 1 )
              *p_Timer = v24 + 1.0 - pG->deltaTime_70;
          }
          if ( pG->dynamicDifficultyLevel_4F98 < 4u )
          {
            v6 = Rnd() % 0x5A;
            v25 = (float)(v6 + 0x96);
            *p_Timer = v25;
            if ( v6 + 0x96 > 1 )
              *p_Timer = v25 + 1.0 - pG->deltaTime_70;
          }
          if ( pG->dynamicDifficultyLevel_4F98 < 2u )
          {
            v7 = Rnd() % 0x5A;
            v26 = (float)(v7 + 0xFA);
            *p_Timer = v26;
            if ( v7 + 0xFA > 1 )
              *p_Timer = v26 + 1.0 - pG->deltaTime_70;
          }
          ++*((uint8_t *)p_Timer - 4);
          goto LABEL_16;
        case 1:
LABEL_16:
          part = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 2));
          powRet = pow(0.699999988079071, pG->deltaTime_70);
          part->ang_A0.z = powRet * part->ang_A0.z;
          part2 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 1));
          part2->pos_94.y = p_Timer[2] * 0.1000000014901161 + part2->pos_94.y * 0.8999999761581421;
          v28 = part2->scale_AC.x * 0.699999988079071 + 0.300000011920929;
          part2->scale_AC.x = v28;
          part2->scale_AC.z = v28;
          part2->scale_AC.y = v28;
          *((uint8_t *)p_Timer - 3) = 0;
          if ( (pMod->Be_flg_408 & 0xC8) != 0 || pMod->Flash_timer_D06 )
            *p_Timer = 0.0;
          if ( *p_Timer <= 0.0 )
          {
            v10 = Rnd() % 0x5A;
            v29 = (float)(v10 + 0x5A);
            *p_Timer = v29;
            if ( v10 + 0x5A > 1 )
              *p_Timer = v29 + 1.0 - pG->deltaTime_70;
            if ( pG->dynamicDifficultyLevel_4F98 >= 4u
              || (v11 = Rnd() % 0x3C, v30 = (float)(v11 + 0x3C), *p_Timer = v30, v11 + 0x3C <= 1) )
            {
              ++*((uint8_t *)p_Timer - 4);
            }
            else
            {
              *p_Timer = v30 + 1.0 - pG->deltaTime_70;
              ++*((uint8_t *)p_Timer - 4);
            }
          }
          else
          {
            *p_Timer = *p_Timer - pG->deltaTime_70;
          }
          break;
        case 2:
          part3 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 2));
          SndCall(8u, 0x2Du, &part3->world_70, pMod->id_100, 0, pMod);
          ++*((uint8_t *)p_Timer - 4);
          goto LABEL_28;
        case 3:
LABEL_28:
          part4 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 2));
          part4->ang_A0.z = p_Timer[1] * 0.300000011920929 + part4->ang_A0.z * 0.699999988079071;
          part5 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 1));
          part5->pos_94.y = p_Timer[3] * 0.5 + 0.5 * part5->pos_94.y;
          v31 = part5->scale_AC.x * 0.699999988079071 + 0.2400000095367432;
          part5->scale_AC.x = v31;
          part5->scale_AC.z = v31;
          part5->scale_AC.y = v31;
          *((uint8_t *)p_Timer - 3) = 1;
          if ( (pMod->Be_flg_408 & 0xC8) == 0 && !pMod->Flash_timer_D06 )
            goto LABEL_33;
          if ( *p_Timer <= 0.0 )
            goto LABEL_35;
          v15 = Rnd() % 0x5A;
          v32 = (float)(v15 + 0x5A);
          *p_Timer = v32;
          if ( v15 + 0x5A > 1 )
            *p_Timer = v32 + 1.0 - pG->deltaTime_70;
LABEL_33:
          if ( *p_Timer <= 0.0 )
LABEL_35:
            *((uint8_t *)p_Timer - 4) = 0;
          else
            *p_Timer = *p_Timer - pG->deltaTime_70;
          break;
        case 4:
          *((uint8_t *)p_Timer - 4) = v2 + 1;
          goto LABEL_37;
        case 5:
LABEL_37:
          part6 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 2));
          powRet2 = pow(0.699999988079071, pG->deltaTime_70);
          part6->ang_A0.z = powRet2 * part6->ang_A0.z;
          part7 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 1));
          powRet3 = pow(0.699999988079071, pG->deltaTime_70);
          scale_x = powRet3 * part7->scale_AC.x;
          part7->scale_AC.x = scale_x;
          if ( scale_x < 0.1000000014901161 )
            part7->scale_AC.x = 0.1;
          part7->scale_AC.y = part7->scale_AC.x;
          part7->scale_AC.z = part7->scale_AC.x;
          *((uint8_t *)p_Timer - 3) = 0;
          break;
        default:
          break;
      }
      part8 = cModel::getPartsPtr(pMod, *((uint8_t *)p_Timer - 1));
      a_b.x = 0.0;
      a_b.y = 1.0;
      a_b.z = 0.0;
      PSMTXMultVecSR(part8->pParent_6C->mat_C, &a_b, &a_b);
      atan2fRet = atan2f(a_b.z, a_b.x);
      part8->unionStart_128.y = Muku(&part8->world_70, &a, atan2fRet, 0.78539819);
      PSVECSubtract(&a, &part8->world_70, &a_b);
      src2 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet = SQRTF(src2);
      atan2fRet2 = atan2f(sqrtfRet, a_b.y);
      dst_dir = -atan2fRet2;
      muku2Ret = Muku2(0.0, dst_dir, 0.78539819);
      v19 = muku2Ret;
      if ( p_Timer[1] <= 0.0 )
        v19 = -v19;
      part8->flags_1C0 |= 0x40000000u;
      part8->unionStart_128.z = v19;
      p_Timer += 7;
      flag = v22-- == 1;
      part8->unionStart_128.x = 0.0;
    }
    while ( !flag );
  }
}

//======================================================================
// em31EyelidDmcK
// FO: 0x000EF440 | RVA: 0x000F0040 | VA: 0x004F0040 | address: VERIFIED
// 1.1.0 FO: 0x000EF500 | RVA: 0x000F0100 | VA: 0x004F0100 | code: same
// called by: em31DmCk
// call: int __usercall em31EyelidDmcK@<eax>(cEm31 *a1@<eax>, char a2)
//======================================================================
int em31EyelidDmcK(cEm31 *em31, char a2)
{
  YARARE_INFO *pDamageYarare;
  int v4;
  EYELID_WK *i;
  int Hp;
  int v7;

  if ( em31->type_101 )
    return 0;
  pDamageYarare = em31->m_DmgInfo_328.m_pDamageYarare_18;
  v4 = 0;
  for ( i = em31->Eyelid_D08; i->Parts2_3 != pDamageYarare->parts_no_26 - 1; ++i )
  {
    if ( (uint32_t)++v4 >= 4 )
      return 0;
  }
  if ( i->Flag_1 )
    return 0;
  Hp = i->Hp_14;
  if ( Hp <= 0 )
    return 0;
  if ( a2 )
  {
    v7 = Hp - 1;
    i->Hp_14 = v7;
    if ( v7 <= 0 )
    {
      i->Hp_14 = 0;
      pDamageYarare->flag_24 &= ~1u;
      i->Rno_0 = 4;
      return 1;
    }
    i->Rno_0 = 2;
    i->Timer_4 = 900.0;
    i->Timer_4 = 1.0 - pG->deltaTime_70 + 900.0;
  }
  return 1;
}

//======================================================================
// em31TentacleConnect
// FO: 0x000EF510 | RVA: 0x000F0110 | VA: 0x004F0110 | address: VERIFIED
// 1.1.0 FO: 0x000EF5D0 | RVA: 0x000F01D0 | VA: 0x004F01D0 | code: same
// called by: em31TenMatCalc
// call: void __usercall em31TentacleConnect(cEm31 *result@<eax>)
//======================================================================
void em31TentacleConnect(cEm31 *result)
{
  cParts *PartsPtr;
  cParts *part;

  if ( result->type_101 == 1 )
  {
    if ( result->pBody_A84 )
    {
      PartsPtr = cModel::getPartsPtr(result, 1);
      part = cModel::getPartsPtr(result->pBody_A84, 0x52);
      PSMTXCopy(PartsPtr->mat_C, part->mat_C);
      part->world_70 = PartsPtr->world_70;
    }
  }
}

//======================================================================
// cEm31::setHitCrane
// FO: 0x000EF580 | RVA: 0x000F0180 | VA: 0x004F0180 | address: VERIFIED
// 1.1.0 FO: 0x000EF640 | RVA: 0x000F0240 | VA: 0x004F0240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setHitCrane(cEm31 *this, Vec *pos)
{
  uint8_t v3;

  if ( !this->type_101 )
  {
    v3 = 0;
    if ( pos )
      v3 = Muku(&this->pos_94, pos, this->ang_A0.y, 3.1415927) < 0.0;
    this->r_no_3_FF = v3;
    *(uint16_t *)&this->r_no_0_FC = 0x202;
    this->r_no_2_FE = 0;
  }
}

//======================================================================
// em31SmallTentacleMove
// FO: 0x000EF610 | RVA: 0x000F0210 | VA: 0x004F0210 | address: VERIFIED
// 1.1.0 FO: 0x000EF6D0 | RVA: 0x000F02D0 | VA: 0x004F02D0 | code: same
// called by: em31TailAtkCk
// call: void __usercall em31SmallTentacleMove(cEm31 *a1@<esi>)
//======================================================================
void em31SmallTentacleMove(cEm31 *em31)
{
  uint32_t Be_flg;
  int v2;
  uint32_t frame;
  int v4;
  uint32_t frame2;
  int v6;
  int v7;
  cObj16 **pTail;
  cObj16 **pTail2;

  Be_flg = em31->Be_flg_408;
  if ( (Be_flg & 0x20) != 0 )
  {
    if ( em31->l_pl_378 >= 49000000.0 )
    {
      em31->Be_flg_408 = Be_flg & 0xFFFFFFDF;
      v2 = (*(uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x78)) >> 2) & 0xFFF;
      frame = 0;
      pTail = em31->pTail_A8C;
      v6 = 4;
      do
      {
        if ( *pTail )
          MotSetObj16(
            *pTail,
            (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x78)),
            (MOTION_FLAGS_mb)4u,
            frame);
        ++pTail;
        frame += v2;
        --v6;
      }
      while ( v6 );
    }
  }
  else if ( em31->l_pl_378 <= 25000000.0 )
  {
    em31->Be_flg_408 = Be_flg | 0x20;
    v4 = (*(uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x79)) >> 2) & 0xFFF;
    frame2 = 0;
    pTail2 = em31->pTail_A8C;
    v7 = 4;
    do
    {
      if ( *pTail2 )
        MotSetObj16(
          *pTail2,
          (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x79)),
          (MOTION_FLAGS_mb)4u,
          frame2);
      ++pTail2;
      frame2 += v4;
      --v7;
    }
    while ( v7 );
  }
}

//======================================================================
// cEm31::ckBerserk
// FO: 0x000EF770 | RVA: 0x000F0370 | VA: 0x004F0370 | address: VERIFIED
// 1.1.0 FO: 0x000EF830 | RVA: 0x000F0430 | VA: 0x004F0430 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm31::ckBerserk(cEm31 *this)
{
  if ( this->type_101 )
    return 0;
  else
    return (LOBYTE(this->Be_flg_408) >> 6) & 1;
}

//======================================================================
// em31SetDmVal
// FO: 0x000EF790 | RVA: 0x000F0390 | VA: 0x004F0390 | address: VERIFIED
// 1.1.0 FO: 0x000EF850 | RVA: 0x000F0450 | VA: 0x004F0450 | code: same
// called by: em31DmCk, em31DmCkT
// call: int __usercall em31SetDmVal@<eax>(cEm31 *a1@<esi>)
//======================================================================
int em31SetDmVal(cEm31 *pEm)
{
  YARARE_INFO *pDamageYarare;
  uint8_t Wep;
  int WepDmVal;
  int result;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  if ( Wep < 0x31u )
    WepDmVal = GetWepDmVal(pEm, Wep, pDamageYarare->len_28 < 36000000.0);
  if ( pEm->type_101 != 1 || pDamageYarare->parts_no_26 != 0xC )
    WepDmVal /= 5;
  result = 29999;
  if ( pEm->m_DmgInfo_328.m_Wep_6 != 46 )
    return WepDmVal;
  return result;
}

//======================================================================
// em31WeakMode
// FO: 0x000EF820 | RVA: 0x000F0420 | VA: 0x004F0420 | address: VERIFIED
// 1.1.0 FO: 0x000EF8E0 | RVA: 0x000F04E0 | VA: 0x004F04E0 | code: same
// called by: nobody found
// call: void __usercall em31WeakMode(cEm31 *pEm@<eax>, int on_off)
//======================================================================
void em31WeakMode(cEm31 *pEm, int on_off)
{
  if ( on_off )
  {
    pEm->yarare_344.flag_24 |= 1u;
    pEm->YarareTbl_428[0].flag_24 &= ~1u;
  }
  else
  {
    pEm->yarare_344.flag_24 &= ~1u;
    pEm->YarareTbl_428[0].flag_24 |= 1u;
  }
}

//======================================================================
// cEm31::setDie
// FO: 0x000EF870 | RVA: 0x000F0470 | VA: 0x004F0470 | address: VERIFIED
// 1.1.0 FO: 0x000EF930 | RVA: 0x000F0530 | VA: 0x004F0530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDie(cEm31 *this)
{
  if ( !this->type_101 )
  {
    this->Be_flg_408 |= 0x800u;
    this->r_no_0_FC = 3;
    this->r_no_1_FD = 0;
    this->r_no_2_FE = 0;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDieNormal
// FO: 0x000EF8B0 | RVA: 0x000F04B0 | VA: 0x004F04B0 | address: VERIFIED
// 1.1.0 FO: 0x000EF970 | RVA: 0x000F0570 | VA: 0x004F0570 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDieNormal(cEm31 *this)
{
  if ( !this->type_101 )
  {
    this->r_no_0_FC = 3;
    this->r_no_1_FD = 0;
    this->r_no_2_FE = 2;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDieCancel
// FO: 0x000EF8E0 | RVA: 0x000F04E0 | VA: 0x004F04E0 | address: VERIFIED
// 1.1.0 FO: 0x000EF9A0 | RVA: 0x000F05A0 | VA: 0x004F05A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setDieCancel(cEm31 *this)
{
  if ( !this->type_101 )
  {
    this->r_no_0_FC = 3;
    this->r_no_1_FD = 0;
    this->r_no_2_FE = 4;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// em31BloodSet
// FO: 0x000EF910 | RVA: 0x000F0510 | VA: 0x004F0510 | address: VERIFIED
// 1.1.0 FO: 0x000EF9D0 | RVA: 0x000F05D0 | VA: 0x004F05D0 | code: same
// called by: em31DmCk
// call: void __usercall em31BloodSet(cEm31 *a1@<esi>)
//======================================================================
void em31BloodSet(cEm31 *em31)
{
  YARARE_INFO *pDamageYarare;
  uint32_t v2;
  EYELID_WK *Eyelid;
  cParts *part;
  cParts *part2;
  cParts *PartsPtr;
  int v7;
  bool flag;
  Vec pAng;
  Vec pPos;

  pDamageYarare = em31->m_DmgInfo_328.m_pDamageYarare_18;
  flag = pDamageYarare->len_28 < 36000000.0;
  v7 = 0;
  if ( pDamageYarare == &em31->YarareTbl_428[4]
    || pDamageYarare == &em31->YarareTbl_428[5]
    || pDamageYarare == &em31->YarareTbl_428[6]
    || pDamageYarare == &em31->YarareTbl_428[7]
    || pDamageYarare == &em31->YarareTbl_428[8] )
  {
    v7 = 1;
  }
  if ( !em31->type_101 )
  {
    v2 = 0;
    Eyelid = em31->Eyelid_D08;
    while ( Eyelid->Parts2_3 != pDamageYarare->parts_no_26 - 1 )
    {
      ++v2;
      ++Eyelid;
      if ( v2 >= 4 )
        goto LABEL_22;
    }
    if ( !Eyelid->Flag_1 && Eyelid->Hp_14 > 0 )
    {
      v7 = 2;
      if ( pDamageYarare == em31->YarareTbl_428 )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x12u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      if ( pDamageYarare == &em31->YarareTbl_428[1] )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x13u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      if ( pDamageYarare == &em31->YarareTbl_428[2] )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x14u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      if ( pDamageYarare == &em31->YarareTbl_428[3] )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x15u, ESP_CORE_FLAG_NONE, 0, em31, 0);
    }
  }
LABEL_22:
  if ( v7 == 1 )
  {
    PartsPtr = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 6u, &PartsPtr->world_70, em31->id_100, 0, em31);
    switch ( em31->m_DmgInfo_328.m_Wep_6 )
    {
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xD:
      case 0xF:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1C:
      case 0x28:
      case 0x29:
      case 0x2C:
      case 0x2D:
        goto LABEL_43;
      case 7:
      case 8:
      case 0x21:
        if ( !flag )
          goto LABEL_45;
LABEL_43:
        EmDmBloodSet2(em31, 0x29u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        EmDmBloodSet2(em31, 0x29u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        if ( (Rnd() & 3) == 0 && EmGetDmPos(em31, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x29u, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        return;
      case 0x10:
      case 0x1A:
        EmDmBloodSet2(em31, 0x29u, 3u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x2A:
        return;
      default:
LABEL_45:
        EmDmBloodSet2(em31, 0x29u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
  else if ( v7 == 2 )
  {
    part2 = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 6u, &part2->world_70, em31->id_100, 0, em31);
    switch ( em31->m_DmgInfo_328.m_Wep_6 )
    {
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xD:
      case 0xF:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1C:
      case 0x28:
      case 0x29:
      case 0x2C:
      case 0x2D:
        goto LABEL_35;
      case 7:
      case 8:
      case 0x21:
        if ( !flag )
          goto LABEL_37;
LABEL_35:
        EmDmBloodSet2(em31, 0x29u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        EmDmBloodSet2(em31, 0x29u, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
        if ( (Rnd() & 3) == 0 && EmGetDmPos(em31, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x29u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        return;
      case 0x10:
      case 0x1A:
        EmDmBloodSet2(em31, 0x29u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x2A:
        return;
      default:
LABEL_37:
        EmDmBloodSet2(em31, 0x29u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
  else
  {
    part = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 3u, &part->world_70, em31->id_100, 0, em31);
    switch ( em31->m_DmgInfo_328.m_Wep_6 )
    {
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xD:
      case 0xF:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1C:
      case 0x28:
      case 0x29:
      case 0x2C:
      case 0x2D:
        goto LABEL_27;
      case 7:
      case 8:
      case 0x21:
        if ( !flag )
          goto LABEL_29;
LABEL_27:
        EmDmBloodSet2(em31, 0x29u, 5u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        EmDmBloodSet2(em31, 0x29u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x10:
      case 0x1A:
        EmDmBloodSet2(em31, 0x29u, 7u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x2A:
        return;
      default:
LABEL_29:
        EmDmBloodSet2(em31, 0x29u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
}

//======================================================================
// em31TBloodSet
// FO: 0x000EFEC0 | RVA: 0x000F0AC0 | VA: 0x004F0AC0 | address: VERIFIED
// 1.1.0 FO: 0x000EFF80 | RVA: 0x000F0B80 | VA: 0x004F0B80 | code: same
// called by: em31DmCkT
// call: void __usercall em31TBloodSet(cEm31 *a1@<esi>)
//======================================================================
void em31TBloodSet(cEm31 *em31)
{
  YARARE_INFO *pDamageYarare;
  bool flag;
  cParts *part;
  cParts *PartsPtr;
  Vec pAng;
  Vec pPos;

  pDamageYarare = em31->m_DmgInfo_328.m_pDamageYarare_18;
  flag = pDamageYarare->len_28 < 36000000.0;
  if ( pDamageYarare == &em31->yarare_344 )
  {
    PartsPtr = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 6u, &PartsPtr->world_70, em31->id_100, 0, em31);
    switch ( em31->m_DmgInfo_328.m_Wep_6 )
    {
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xD:
      case 0xF:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1C:
      case 0x28:
      case 0x29:
      case 0x2C:
      case 0x2D:
        goto LABEL_13;
      case 7:
      case 8:
      case 0x21:
        if ( !flag )
          goto LABEL_15;
LABEL_13:
        EmDmBloodSet2(em31, 0x29u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        EmDmBloodSet2(em31, 0x29u, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
        if ( (Rnd() & 3) == 0 && EmGetDmPos(em31, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x29u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        return;
      case 0x10:
      case 0x1A:
        EmDmBloodSet2(em31, 0x29u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x2A:
        return;
      default:
LABEL_15:
        EmDmBloodSet2(em31, 0x29u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
  else
  {
    part = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 3u, &part->world_70, em31->id_100, 0, em31);
    switch ( em31->m_DmgInfo_328.m_Wep_6 )
    {
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xD:
      case 0xF:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1C:
      case 0x28:
      case 0x29:
      case 0x2C:
      case 0x2D:
        goto LABEL_5;
      case 7:
      case 8:
      case 0x21:
        if ( !flag )
          goto LABEL_7;
LABEL_5:
        EmDmBloodSet2(em31, 0x29u, 5u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        EmDmBloodSet2(em31, 0x29u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x10:
      case 0x1A:
        EmDmBloodSet2(em31, 0x29u, 7u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x2A:
        return;
      default:
LABEL_7:
        EmDmBloodSet2(em31, 0x29u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
}

//======================================================================
// em31SetTail
// FO: 0x000F01A0 | RVA: 0x000F0DA0 | VA: 0x004F0DA0 | address: VERIFIED
// 1.1.0 FO: 0x000F0260 | RVA: 0x000F0E60 | VA: 0x004F0E60 | code: same
// called by: cEm31::setAppearCancel, em31_R1_Appear
// call: __thiscall
//======================================================================
void em31SetTail(cEm31 *this)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  uint32_t *pFile;
  uint32_t v7;
  uint32_t frame;
  bool flag;
  cObj16 *obj16;
  cObj16 *obj162;
  cObj16 *obj163;
  cObj16 *obj164;
  float v14;
  Vec pPos;
  Vec pAng;

  PartsPtr = cModel::getPartsPtr(this, 0x4A);
  PartsPtr->ang_A0.x = -1.2217305;
  PartsPtr->ang_A0.y = 0.34906587;
  v14 = 0.01745329300562541 * 0.0;
  PartsPtr->ang_A0.z = v14;
  part = cModel::getPartsPtr(this, 0x4B);
  part->ang_A0.x = -1.2217305;
  part->ang_A0.y = -0.34906587;
  part->ang_A0.z = v14;
  part2 = cModel::getPartsPtr(this, 0x4C);
  part2->ang_A0.x = -2.0943952;
  part2->ang_A0.y = -0.34906587;
  part2->ang_A0.z = v14;
  part3 = cModel::getPartsPtr(this, 0x4D);
  part3->ang_A0.x = -2.0943952;
  part3->ang_A0.y = 0.34906587;
  part3->ang_A0.z = v14;
  pFile = this->pFile_380;
  v7 = *(uint16_t *)((char *)pFile + pFile[0x78]);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  frame = (v7 >> 2) & 0xFFF;
  flag = this->pTail_A8C[0] == 0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( flag )
  {
    obj16 = SetObj16(
            (cModelData *)((char *)pFile + pFile[0x76]),
            (uint32_t *)((char *)pFile + pFile[0x77]),
            this,
            this,
            0x4Au,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[0] = obj16;
    if ( obj16 )
      MotSetObj16(
        obj16,
        (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        0);
  }
  if ( !this->pTail_A8C[1] )
  {
    obj162 = SetObj16(
            (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x76)),
            (char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x77),
            this,
            this,
            0x4Bu,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[1] = obj162;
    if ( obj162 )
      MotSetObj16(
        obj162,
        (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        frame);
  }
  if ( !this->pTail_A8C[2] )
  {
    obj163 = SetObj16(
            (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x76)),
            (char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x77),
            this,
            this,
            0x4Cu,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[2] = obj163;
    if ( obj163 )
      MotSetObj16(
        obj163,
        (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        2 * frame);
  }
  if ( !this->pTail_A8C[3] )
  {
    obj164 = SetObj16(
            (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x76)),
            (char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x77),
            this,
            this,
            0x4Du,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[3] = obj164;
    if ( obj164 )
      MotSetObj16(
        obj164,
        (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        3 * frame);
  }
}

//======================================================================
// cEm31::setAppearCancel
// FO: 0x000F04C0 | RVA: 0x000F10C0 | VA: 0x004F10C0 | address: VERIFIED
// 1.1.0 FO: 0x000F0580 | RVA: 0x000F1180 | VA: 0x004F1180 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setAppearCancel(cEm31 *this)
{
  cParts *j;
  cParts *i;

  if ( this->type_101 == 1 )
  {
    for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
    {
      i->scale_AC.x = 1.0;
      i->scale_AC.y = 1.0;
      i->scale_AC.z = 1.0;
    }
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x44)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(this, 0);
    cEm::setStatus(this, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    *(uint32_t *)&this->r_no_0_FC = 0x1201;
  }
  else
  {
    em31SetTail(this);
    for ( j = this->childParts_F4; j; j = j->nextParts_F4 )
    {
      j->scale_AC.x = 1.0;
      j->scale_AC.y = 1.0;
      j->scale_AC.z = 1.0;
    }
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(this, 0);
    cEm::setStatus(this, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    *(uint32_t *)&this->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em31FootSe
// FO: 0x000F0680 | RVA: 0x000F1280 | VA: 0x004F1280 | address: VERIFIED
// 1.1.0 FO: 0x000F0740 | RVA: 0x000F1340 | VA: 0x004F1340 | code: same
// called by: cEm31::move
// call: void __usercall em31FootSe(cEm31 *a1@<esi>)
//======================================================================
void em31FootSe(cEm31 *pMod)
{
  char data_high;
  cParts *PartsPtr;
  Vec *p_world;
  float z;
  cParts *part;
  Vec *p_world2;
  float v7;
  cParts *part2;
  Vec *p_world3;
  float v10;
  cParts *part3;
  Vec *p_world4;
  float v13;
  Vec pos;

  data_high = HIBYTE(pMod->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 0xF0) != 0 )
  {
    if ( (data_high & 0x10) != 0 )
    {
      if ( (pMod->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        PartsPtr = cModel::getPartsPtr(pMod, 0xD);
      else
        PartsPtr = cModel::getPartsPtr(pMod, 7);
      p_world = &PartsPtr->world_70;
      EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = p_world->x;
      pos.y = p_world->y;
      z = p_world->z;
      pos.y = pos.y + 500.0;
      pos.z = z;
      if ( (pMod->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, pMod->id_100, 0, pMod);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, pMod->id_100, 0, pMod);
      }
    }
    if ( (pMod->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 )
    {
      if ( (pMod->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        part = cModel::getPartsPtr(pMod, 7);
      else
        part = cModel::getPartsPtr(pMod, 0xD);
      p_world2 = &part->world_70;
      EstSet_0(0, 0xFFFFFFFF, &part->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = p_world2->x;
      pos.y = p_world2->y;
      v7 = p_world2->z;
      pos.y = pos.y + 500.0;
      pos.z = v7;
      if ( (pMod->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, pMod->id_100, 0, pMod);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, pMod->id_100, 0, pMod);
      }
    }
    if ( (pMod->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
    {
      if ( (pMod->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        part2 = cModel::getPartsPtr(pMod, 0x19);
      else
        part2 = cModel::getPartsPtr(pMod, 0x13);
      p_world3 = &part2->world_70;
      EstSet_0(0, 0xFFFFFFFF, &part2->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = p_world3->x;
      pos.y = p_world3->y;
      v10 = p_world3->z;
      pos.y = pos.y + 500.0;
      pos.z = v10;
      if ( (pMod->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, pMod->id_100, 0, pMod);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, pMod->id_100, 0, pMod);
      }
    }
    if ( (pMod->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
    {
      if ( (pMod->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        part3 = cModel::getPartsPtr(pMod, 0x13);
      else
        part3 = cModel::getPartsPtr(pMod, 0x19);
      p_world4 = &part3->world_70;
      EstSet_0(0, 0xFFFFFFFF, &part3->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = p_world4->x;
      pos.y = p_world4->y;
      v13 = p_world4->z;
      pos.y = pos.y + 500.0;
      pos.z = v13;
      if ( (pMod->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, pMod->id_100, 0, pMod);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, pMod->id_100, 0, pMod);
      }
    }
  }
}

//======================================================================
// cEm31::ckAtkHit
// FO: 0x000F0A60 | RVA: 0x000F1660 | VA: 0x004F1660 | address: VERIFIED
// 1.1.0 FO: 0x000F0B20 | RVA: 0x000F1720 | VA: 0x004F1720 | code: same
// called by: em31_R1_Walk
// call: __thiscall
//======================================================================
BOOL cEm31::ckAtkHit(cEm31 *this)
{
  if ( this->type_101 == 1 )
    return (this->Be_flg_408 >> 0xA) & 1;
  else
    return 0;
}

//======================================================================
// cEm31::ckRocketEnable
// FO: 0x000F0A80 | RVA: 0x000F1680 | VA: 0x004F1680 | address: VERIFIED
// 1.1.0 FO: 0x000F0B40 | RVA: 0x000F1740 | VA: 0x004F1740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm31::ckRocketEnable(cEm31 *this)
{
  int16_t hp;
  cEm31 *pTen;

  if ( this->type_101 )
  {
    if ( this->type_101 == 1 )
    {
      hp = this->hp_324;
      if ( hp <= this->hp_max_326 / 2 )
        return hp > 0;
    }
    return 0;
  }
  pTen = this->pTen_A88;
  if ( !pTen || pTen->hp_324 > pTen->hp_max_326 / 2 )
    return 0;
  return pTen->hp_324 > 0;
}

//======================================================================
// cEm31::ckEyeBreak
// FO: 0x000F0B10 | RVA: 0x000F1710 | VA: 0x004F1710 | address: VERIFIED
// 1.1.0 FO: 0x000F0BD0 | RVA: 0x000F17D0 | VA: 0x004F17D0 | code: same
// called by: em31_R1_T_Wait
// call: __thiscall
//======================================================================
BOOL cEm31::ckEyeBreak(cEm31 *this)
{
  BOOL result;
  int *i;

  result = 0;
  if ( !this->type_101 )
  {
    for ( i = &this->Eyelid_D08[0].Hp_14; *i <= 0; i += 7 )
    {
      if ( (uint32_t)++result >= 4 )
        return 1;
    }
    return 0;
  }
  return result;
}

//======================================================================
// em31BridgeJumpCk
// FO: 0x000F0B40 | RVA: 0x000F1740 | VA: 0x004F1740 | address: VERIFIED
// 1.1.0 FO: 0x000F0C00 | RVA: 0x000F1800 | VA: 0x004F1800 | code: same
// called by: em31_R1_Wait, em31_R1_Walk
// call: __thiscall
//======================================================================
int em31BridgeJumpCk(cEm31 *this)
{
  GLOBAL_WK *game;
  cEm31 *em31;
  EMINFO_DATA *pEmi;
  Vec *p_Pos;
  double v6;
  double Pos_z;
  EMINFO_DATA *pEmi2;
  int v9;
  int v10;
  float rad;
  EMINFO_WK *p_Data;
  float v13;
  int v14;
  int i;
  Vec dst;
  float m[3][4];

  game = pG;
  em31 = this;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v14 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  for ( i = 0; ; ++i )
  {
    p_Data = &pEmi->Data_8[i];
    if ( p_Data->WorkType_0 == 0x11 && !pEmi->Data_8[i].Work0_1 && !pEmi->Data_8[i].Work1_2 )
    {
      p_Pos = &pEmi->Data_8[i].Pos_4;
      v6 = em31->pos_94.x - p_Pos->x;
      Pos_z = em31->pos_94.z - pEmi->Data_8[i].Pos_4.z;
      v13 = Pos_z * Pos_z + v6 * v6;
      if ( v13 <= 9000000.0 )
      {
        PSMTXRotRad(m, 0x79, pEmi->Data_8[i].Dir_mb_10);
        TransMatrix(m, p_Pos);
        PSMTXInverse(m, m);
        PSMTXMultVec(m, &pPL->pos_94, &dst);
        game = pG;
        if ( dst.z >= 6000.0 )
        {
          pEmi2 = pG->pEmi_4F30;
          v9 = 0;
          if ( (int)pEmi2->Num_0 > 0 )
            break;
        }
      }
    }
LABEL_20:
    pEmi = game->pEmi_4F30;
    if ( ++v14 >= (int)pEmi->Num_0 )
      return 0;
  }
  v10 = 0;
  while ( 1 )
  {
    if ( pEmi2->Data_8[v10].WorkType_0 != 0x11
      || pEmi2->Data_8[v10].Work0_1
      || pEmi2->Data_8[v10].Work1_2 != 1
      || p_Data->Work2_3 != pEmi2->Data_8[v10].Work2_3 )
    {
      goto LABEL_18;
    }
    rad = Muku(&this->pos_94, &pEmi2->Data_8[v10].Pos_4, this->ang_A0.y, 3.1415927);
    if ( fabsf(rad) <= 0.2617994 )
      break;
    game = pG;
LABEL_18:
    pEmi2 = game->pEmi_4F30;
    ++v9;
    ++v10;
    if ( v9 >= (int)pEmi2->Num_0 )
    {
      em31 = this;
      goto LABEL_20;
    }
  }
  this->Target_pos_CC8 = pEmi2->Data_8[v10].Pos_4;
  *(uint32_t *)&this->r_no_0_FC = 0x801;
  return 1;
}

//======================================================================
// em31BridgeVsCk
// FO: 0x000F0DD0 | RVA: 0x000F19D0 | VA: 0x004F19D0 | address: VERIFIED
// 1.1.0 FO: 0x000F0E90 | RVA: 0x000F1A90 | VA: 0x004F1A90 | code: same
// called by: em31_R1_BridgeVs, em31_R1_Dm_Climb, em31_R1_Dm_Down
// call: __thiscall
//======================================================================
BOOL em31BridgeVsCk(cEm31 *this, int a2)
{
  bool flag;
  bool flag2;
  double v4;

  flag = pPL->pos_94.x > -49000.0;
  flag2 = -49000.0 == pPL->pos_94.x;
  if ( a2 )
  {
    if ( flag || flag2 || this->pos_94.x <= -39000.0 )
      return pPL->pos_94.x > -39000.0 && this->pos_94.x < -49000.0;
    v4 = -34000.0;
  }
  else
  {
    if ( flag || flag2 || this->pos_94.x <= -39000.0 )
      return pPL->pos_94.x > -39000.0 && this->pos_94.x < -49000.0;
    v4 = -35000.0;
  }
  if ( v4 > this->pos_94.x && this->pos_94.z > 55000.0 )
    return 1;
  return pPL->pos_94.x > -39000.0 && this->pos_94.x < -49000.0;
}

//======================================================================
// em31CatchPosSet
// FO: 0x000F0EA0 | RVA: 0x000F1AA0 | VA: 0x004F1AA0 | address: VERIFIED
// 1.1.0 FO: 0x000F0F60 | RVA: 0x000F1B60 | VA: 0x004F1B60 | code: same
// called by: em31_R1_CatchHit, em31_R1_Dm_Climb, em31_R1_StepCatchHit
// call: __fastcall
//======================================================================
void em31CatchPosSet(cEm31 *em31, int a2)
{
  double v2;

  if ( em31->pos_94.x >= -44500.0 )
  {
    if ( em31->pos_94.x >= -32000.0 || em31->pos_94.z <= 55188.0 )
    {
      em31->pos_94.x = -28822.0;
      em31->pos_94.y = 15861.0;
      em31->pos_94.z = 53249.0;
      goto LABEL_8;
    }
    em31->pos_94.x = -35000.0;
    if ( em31->pos_94.z < 65000.0 )
      em31->pos_94.z = 65000.0;
    if ( em31->pos_94.z > 75000.0 )
      em31->pos_94.z = 75000.0;
    v2 = 15861.0;
  }
  else
  {
    em31->pos_94.x = -53000.0;
    if ( em31->pos_94.z < 65000.0 )
      em31->pos_94.z = 65000.0;
    if ( em31->pos_94.z > 75000.0 )
      em31->pos_94.z = 75000.0;
    v2 = 17361.0;
  }
  em31->pos_94.y = v2;
LABEL_8:
  if ( em31->ang_A0.y <= -1.570796370506287 || em31->ang_A0.y >= 1.570796370506287 )
  {
    if ( a2 )
      em31->ang_A0.y = 3.1415927;
    else
      em31->ang_A0.y = 3.6651917;
  }
  else if ( a2 )
  {
    em31->ang_A0.y = 0.01745329300562541 * 0.0;
  }
  else
  {
    em31->ang_A0.y = 0.52359879;
  }
}

//======================================================================
// em31PLCraneCk
// FO: 0x000F1090 | RVA: 0x000F1C90 | VA: 0x004F1C90 | address: VERIFIED
// 1.1.0 FO: 0x000F1150 | RVA: 0x000F1D50 | VA: 0x004F1D50 | code: same
// called by: em31_R1_BridgeVs
//======================================================================
int em31PLCraneCk()
{
  uint32_t v0;
  float *v1;
  double v2;
  double v3;
  double v4;
  float v6;
  float v7;
  float v8;
  float v9[6];

  v9[0] = -51085.0;
  v0 = 0;
  v9[1] = 19361.0;
  v1 = v9;
  v9[2] = 52299.0;
  v9[3] = -37130.0;
  v9[4] = 17861.0;
  v9[5] = 87721.0;
  while ( 1 )
  {
    v2 = pPL->pos_94.x - *v1;
    v3 = pPL->pos_94.z - v1[2];
    v6 = v3 * v3 + v2 * v2;
    if ( v6 <= 9000000.0 )
    {
      v7 = pPL->pos_94.y - v1[1];
      v4 = v7;
      if ( v7 < 0.0 )
      {
        v8 = -v4;
        v4 = v8;
      }
      if ( v4 <= 500.0 )
        break;
    }
    ++v0;
    v1 += 3;
    if ( v0 >= 2 )
      return 0;
  }
  return 1;
}

//======================================================================
// em31PlHeadLost
// FO: 0x000F11C0 | RVA: 0x000F1DC0 | VA: 0x004F1DC0 | address: VERIFIED
// 1.1.0 FO: 0x000F1280 | RVA: 0x000F1E80 | VA: 0x004F1E80 | code: same
// called by: em31AtkCk, em31_R1_T_DashAtk
//======================================================================
void em31PlHeadLost()
{
  cParts *PartsPtr;
  bool flag;
  PlayerType curPlType;
  uint32_t *pOption;
  uint32_t v4;
  cObj01 *obj01;
  cModel *model;
  Vec dst;
  Vec src;

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x27u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    pPL->setHead_0(pPL, 0);
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    flag = pG->curPlType_4FC8 == PlayerType_Ada;
    src.x = 0.0;
    if ( flag )
    {
      src.y = 84.0;
      src.z = 0.0;
    }
    else
    {
      src.y = 68.0;
      src.z = 28.0;
    }
    dst.x = 0.0;
    dst.y = 50.0;
    dst.z = -25.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVecSR(pPL->mat_C, &dst, &dst);
    curPlType = pG->curPlType_4FC8;
    if ( curPlType == PlayerType_Ada )
    {
      pOption = pG->pOption_50;
      v4 = pOption[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType )
    {
      pOption = pG->pOption_50;
      v4 = pOption[7];
    }
    else
    {
      pOption = pG->pOption_50;
      v4 = pOption[0x89];
    }
    obj01 = SetObj01(
           (cModelData *)((char *)pOption + pOption[0xC]),
           (uint32_t *)((char *)pOption + v4),
           &src,
           &pPL->ang_A0,
           &dst,
           10.0,
           150.0,
           0x3E8,
           0x11u);
    model = obj01;
    if ( obj01 )
    {
      obj01->LightInfo_164.EnableMask_50 = 1;
      Obj01SetEst(
        obj01,
        0xFFFFFFFF,
        0xFFFFFFFF,
        4u,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF);
    }
    EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x29u, 0x28u, ESP_CORE_FLAG_NONE, 0, model, 0);
  }
  else
  {
    PlSetDamageSe(0xD);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x29u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  }
}

//======================================================================
// em31WeakInit
// FO: 0x000F1420 | RVA: 0x000F2020 | VA: 0x004F2020 | address: VERIFIED
// 1.1.0 FO: 0x000F14E0 | RVA: 0x000F20E0 | VA: 0x004F20E0 | code: same
// called by: em31_R0_Init
// call: __thiscall
//======================================================================
void em31WeakInit(cEm31 *this)
{
  int type2;
  cObj00 **p_pEye;
  cObj00 *obj00;
  cObj00 *obj002;
  int v6;
  Vec pos;
  Vec ang;

  pos.x = 0.0;
  type2 = this->type_101;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  if ( type2 == 1 )
  {
    obj002 = SetObj00(
           (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 6)),
           (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 7),
           &pos,
           &ang);
    this->pEye_AA0 = obj002;
    if ( obj002 )
    {
      obj002->scale_AC.x = 1.3;
      this->pEye_AA0->scale_AC.y = 1.3;
      this->pEye_AA0->scale_AC.z = 1.3;
      this->pEye_AA0->LightInfo_164.EnableMask_50 = 0x80;
      OyaSetObj00(this->pEye_AA0, this, 0xBu);
      this->pEye_AA0->atari_2B4.m_flag_1A &= 0xFCFFu;
    }
  }
  else
  {
    p_pEye = &this->Eyelid_D08[0].pEye_18;
    v6 = 4;
    do
    {
      obj00 = SetObj00(
             (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 6)),
             (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 7),
             &pos,
             &ang);
      *p_pEye = obj00;
      if ( obj00 )
      {
        obj00->scale_AC.x = 1.1;
        (*p_pEye)->scale_AC.y = 1.1;
        (*p_pEye)->scale_AC.z = 1.1;
        (*p_pEye)->LightInfo_164.EnableMask_50 = 0x80;
        OyaSetObj00(*p_pEye, this, *((uint8_t *)p_pEye - 0x15));
        (*p_pEye)->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
      p_pEye += 7;
      --v6;
    }
    while ( v6 );
  }
}

//======================================================================
// em31WeakMove
// FO: 0x000F15E0 | RVA: 0x000F21E0 | VA: 0x004F21E0 | address: VERIFIED
// 1.1.0 FO: 0x000F16A0 | RVA: 0x000F22A0 | VA: 0x004F22A0 | code: same
// called by: cEm31::move
// call: cEm31 *__usercall em31WeakMove@<eax>(cEm31 *result@<eax>)
//======================================================================
cEm31 *em31WeakMove(cEm31 *result)
{
  cObj00 *pEye;
  cObj00 *pEye2;
  cObj00 *pEye3;

  if ( result->type_101 == 1 )
  {
    if ( result->pEye_AA0 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && result->hp_324 > 0 && (result->yarare_344.flag_24 & 1) != 0 )
      {
        result->pEye_AA0->be_flag_4 |= 2u;
        result = (cEm31 *)result->pEye_AA0;
        result->kindid_12E = 0;
      }
      else
      {
        result->pEye_AA0->be_flag_4 &= ~2u;
        result->pEye_AA0->kindid_12E = 1;
      }
    }
  }
  else
  {
    if ( result->Eyelid_D08[0].pEye_18 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[0].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[0].Flag_1 )
      {
        result->Eyelid_D08[0].pEye_18->be_flag_4 &= ~2u;
        result->Eyelid_D08[0].pEye_18->kindid_12E = 1;
      }
      else
      {
        result->Eyelid_D08[0].pEye_18->be_flag_4 |= 2u;
        result->Eyelid_D08[0].pEye_18->kindid_12E = 0;
      }
    }
    pEye = result->Eyelid_D08[1].pEye_18;
    if ( pEye )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[1].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[1].Flag_1 )
      {
        pEye->be_flag_4 &= ~2u;
        result->Eyelid_D08[1].pEye_18->kindid_12E = 1;
      }
      else
      {
        pEye->be_flag_4 |= 2u;
        result->Eyelid_D08[1].pEye_18->kindid_12E = 0;
      }
    }
    pEye2 = result->Eyelid_D08[2].pEye_18;
    if ( pEye2 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[2].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[2].Flag_1 )
      {
        pEye2->be_flag_4 &= ~2u;
        result->Eyelid_D08[2].pEye_18->kindid_12E = 1;
      }
      else
      {
        pEye2->be_flag_4 |= 2u;
        result->Eyelid_D08[2].pEye_18->kindid_12E = 0;
      }
    }
    pEye3 = result->Eyelid_D08[3].pEye_18;
    if ( pEye3 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[3].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[3].Flag_1 )
      {
        pEye3->be_flag_4 &= ~2u;
        result->Eyelid_D08[3].pEye_18->kindid_12E = 1;
      }
      else
      {
        pEye3->be_flag_4 |= 2u;
        result = (cEm31 *)result->Eyelid_D08[3].pEye_18;
        result->kindid_12E = 0;
      }
    }
  }
  return result;
}

//======================================================================
// cEm31::setVoice
// FO: 0x000F1840 | RVA: 0x000F2440 | VA: 0x004F2440 | address: VERIFIED
// 1.1.0 FO: 0x000F1900 | RVA: 0x000F2500 | VA: 0x004F2500 | code: same
// called by: em31_R1_Kick, em31_R1_T_Atk, em31_R1_T_BerserkEnd, em31_R1_T_BerserkStart, em31_R1_T_Catch, em31_R1_T_DashAtk, em31_R1_T_Dm_Climb, em31_R1_T_Dm_Crane (+6 more)
// call: __thiscall
//======================================================================
void cEm31::setVoice(cEm31 *this, uint16_t se_id, int16_t se_wait)
{
  cParts *PartsPtr;

  if ( this->type_101 == 1 )
  {
    SndStop(this->Seid_CF4, 0);
    PartsPtr = cModel::getPartsPtr(this, 0xB);
    this->Seid_CF4 = SndCall(8u, se_id, &PartsPtr->world_70, this->id_100, 0, this);
    SndStop(this->Breath_seid_CF8, 0);
    this->Breath_se_wait_CFC = se_wait << 6;
  }
}

//======================================================================
// em31BreathSe
// FO: 0x000F18D0 | RVA: 0x000F24D0 | VA: 0x004F24D0 | address: VERIFIED
// 1.1.0 FO: 0x000F1990 | RVA: 0x000F2590 | VA: 0x004F2590 | code: same
// called by: em31_R1_T_Dm_Climb, em31_R1_T_Down, em31_R1_T_Stamp, em31_R1_T_Wait
// call: void __usercall em31BreathSe(cEm31 *a1@<esi>)
//======================================================================
void em31BreathSe(cEm31 *pMod)
{
  uint16_t Breath_se_wait;
  uint16_t v2;
  cParts *PartsPtr;

  if ( pMod->type_101 == 1 )
  {
    if ( pMod->Breath_se_wait_CFC )
    {
      Breath_se_wait = pMod->Breath_se_wait_CFC;
      v2 = (int)(pG->deltaTime_70 * 64.0);
      if ( Breath_se_wait <= v2 )
        pMod->Breath_se_wait_CFC = 0;
      else
        pMod->Breath_se_wait_CFC = Breath_se_wait - v2;
    }
    else
    {
      pMod->Breath_se_wait_CFC = 3776;
      PartsPtr = cModel::getPartsPtr(pMod, 0xB);
      pMod->Breath_seid_CF8 = SndCall(8u, 0x21u, &PartsPtr->world_70, pMod->id_100, 0, pMod);
    }
  }
}

//======================================================================
// em31BreathSeStopCk
// FO: 0x000F19B0 | RVA: 0x000F25B0 | VA: 0x004F25B0 | address: VERIFIED
// 1.1.0 FO: 0x000F1A70 | RVA: 0x000F2670 | VA: 0x004F2670 | code: same
// called by: cEm31::move
// call: void __usercall em31BreathSeStopCk(cEm31 *a1@<esi>)
//======================================================================
void em31BreathSeStopCk(cEm31 *em31)
{
  char v1;

  if ( em31->type_101 == 1 )
  {
    v1 = BYTE2(em31->Motion_1D8.Seq_old_B0.data);
    if ( v1 )
    {
      switch ( v1 )
      {
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1D:
        case 0x20:
        case 0x38:
          SndStop(em31->Breath_seid_CF8, 0);
          em31->Breath_se_wait_CFC = 0x80;
          break;
        default:
          return;
      }
    }
  }
}

//======================================================================
// em31DmCk
// FO: 0x000F1A50 | RVA: 0x000F2650 | VA: 0x004F2650 | address: VERIFIED
// 1.1.0 FO: 0x000F1B10 | RVA: 0x000F2710 | VA: 0x004F2710 | code: same
// called by: cEm31::move
// call: void __usercall em31DmCk(cEm31 *a1@<eax>)
//======================================================================
void em31DmCk(cEm31 *em31)
{
  cEm31 *pTen;
  uint32_t Be_flg;
  int Total_damage;
  GLOBAL_WK *game;
  bool flag;
  YARARE_INFO *pDamageYarare;
  int em31SetDmValRet;
  cEm31 *pTen2;
  double v10;
  uint8_t v11;

  if ( em31->hp_324 > 0 )
  {
    pTen = em31->pTen_A88;
    if ( pTen && pTen->hp_324 <= 0 )
    {
      em31->hp_324 = 0;
    }
    else if ( pTen
           && (Be_flg = em31->Be_flg_408, (Be_flg & 0x90) == 0)
           && pTen->type_101 == 1
           && (pTen->Be_flg_408 & 0x100) != 0 )
    {
      Total_damage = pTen->Total_damage_CF0;
      em31->Be_flg_408 = Be_flg & 0xFFFFFFBF;
      em31->Berserk_timer_CE0 = 0.0;
      em31->Berserk_wait_CDC = 450.0;
      game = pG;
      em31->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
      if ( Total_damage < em31->hp_max_326 / 0x14 )
      {
        em31->Wake_timer_CE4 = 210.0;
        em31->Wake_timer_CE4 = 1.0 - game->deltaTime_70 + 210.0;
        if ( (em31->Be_flg_408 & 0x1000) != 0 )
          *(uint32_t *)&em31->r_no_0_FC = 0x102;
        em31->Be_flg_408 |= 0x4000u;
        em31->Down_type_D7D = 0;
      }
      else
      {
        *(uint32_t *)&em31->r_no_0_FC = 2;
      }
    }
    else
    {
      if ( em31->m_DmgInfo_328.m_Flag_4 )
        goto LABEL_20;
      if ( !em31->m_DmgInfo_328.m_Timer_5 )
      {
        switch ( cDmgMgr::hitCheck(&DmgMgr, &em31->pos_94, 0) )
        {
          case DMG_TYPE_FIRE:
          case DMG_TYPE_FLAME:
          case DMG_TYPE_LAMP:
          case DMG_TYPE_ENV_FIRE:
            if ( em31->Fire_timer_CE8 <= 0.0 )
            {
              em31->Fire_timer_CE8 = 120.0;
              em31->Fire_timer_CE8 = 1.0 - pG->deltaTime_70 + 120.0;
            }
            break;
          default:
            break;
        }
      }
      if ( em31->m_DmgInfo_328.m_Flag_4 )
      {
LABEL_20:
        flag = em31->m_DmgInfo_328.m_Wep_6 == 0x10;
        *(uint16_t *)&em31->m_DmgInfo_328.m_Flag_4 = 0x100;
        if ( flag )
          em31->m_DmgInfo_328.m_Timer_5 = 0x11;
        pDamageYarare = em31->m_DmgInfo_328.m_pDamageYarare_18;
        em31SetDmValRet = em31SetDmVal(em31);
        pTen2 = em31->pTen_A88;
        if ( pTen2 )
        {
          LifeDownSet2(pTen2, em31SetDmValRet, 0, 0);
          if ( em31EyelidDmcK(em31, 0) )
            LifeDownSet2(em31->pTen_A88, em31SetDmValRet, 0, 0);
          em31->hp_324 = em31->pTen_A88->hp_324;
        }
        em31BloodSet(em31);
        if ( em31->hp_324 > 0 && (em31->Be_flg_408 & 0x90) == 0 )
        {
          switch ( pDamageYarare->parts_no_26 )
          {
            case 0x1B:
              if ( em31EyelidDmcK(em31, 1) )
              {
                em31->Wake_timer_CE4 = 210.0;
                v10 = 1.0 - pG->deltaTime_70 + 210.0;
LABEL_45:
                em31->Wake_timer_CE4 = v10;
                if ( (em31->Be_flg_408 & 0x1000) != 0 )
                  *(uint32_t *)&em31->r_no_0_FC = 0x102;
                em31->Be_flg_408 |= 0x4000u;
                em31->Down_type_D7D = 0;
              }
              break;
            case 0x1D:
              if ( em31EyelidDmcK(em31, 1) )
              {
                em31->Wake_timer_CE4 = 210.0;
                em31->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
                if ( (em31->Be_flg_408 & 0x1000) != 0 )
                  *(uint32_t *)&em31->r_no_0_FC = 0x1000102;
                em31->Be_flg_408 |= 0x4000u;
                em31->Down_type_D7D = 1;
              }
              break;
            case 0x1F:
              if ( em31EyelidDmcK(em31, 1) )
              {
                em31->Wake_timer_CE4 = 210.0;
                v11 = 2;
                em31->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
                if ( (em31->Be_flg_408 & 0x1000) == 0 )
                  goto LABEL_42;
                em31->r_no_0_FC = 2;
                *(uint16_t *)&em31->r_no_1_FD = 1;
                goto LABEL_41;
              }
              break;
            case 0x21:
              if ( em31EyelidDmcK(em31, 1) )
              {
                v11 = 3;
                em31->Wake_timer_CE4 = 210.0;
                em31->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
                if ( (em31->Be_flg_408 & 0x1000) != 0 )
                {
                  *(uint16_t *)&em31->r_no_0_FC = 0x102;
                  em31->r_no_2_FE = 0;
LABEL_41:
                  em31->r_no_3_FF = v11;
                }
LABEL_42:
                em31->Be_flg_408 |= 0x4000u;
                em31->Down_type_D7D = v11;
              }
              break;
            default:
              switch ( em31->m_DmgInfo_328.m_Wep_6 )
              {
                case 0xD:
                case 0x12:
                case 0x13:
                case 0x29:
                case 0x2A:
                case 0x2D:
                  em31->Wake_timer_CE4 = 90.0;
                  v10 = 1.0 - pG->deltaTime_70 + 90.0;
                  goto LABEL_45;
                case 0x17:
                  em31->Flash_timer_D06 = 0x1680;
                  break;
                default:
                  return;
              }
              break;
          }
        }
      }
    }
  }
}

//======================================================================
// em31DmCkT
// FO: 0x000F1FE0 | RVA: 0x000F2BE0 | VA: 0x004F2BE0 | address: VERIFIED
// 1.1.0 FO: 0x000F20A0 | RVA: 0x000F2CA0 | VA: 0x004F2CA0 | code: same
// called by: cEm31::move
// call: void __usercall em31DmCkT(cEm31 *result@<eax>)
//======================================================================
void em31DmCkT(cEm31 *result)
{
  bool flag;
  YARARE_INFO *pDamageYarare;
  int em31SetDmValRet;

  if ( result->hp_324 > 0 && result->m_DmgInfo_328.m_Flag_4 )
  {
    flag = result->m_DmgInfo_328.m_Wep_6 == 0x10;
    *(uint16_t *)&result->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( flag )
      result->m_DmgInfo_328.m_Timer_5 = 0x11;
    pDamageYarare = result->m_DmgInfo_328.m_pDamageYarare_18;
    em31SetDmValRet = em31SetDmVal(result);
    LifeDownSet2(result, em31SetDmValRet, 0, 0);
    if ( pDamageYarare->parts_no_26 == 0xC )
    {
      result->Total_damage_CF0 += em31SetDmValRet;
      result->Be_flg_408 |= 0x2100u;
    }
    em31TBloodSet(result);
  }
}

//======================================================================
// em31_R0_Init
// FO: 0x000F2070 | RVA: 0x000F2C70 | VA: 0x004F2C70 | address: VERIFIED
// 1.1.0 FO: 0x000F2130 | RVA: 0x000F2D30 | VA: 0x004F2D30 | code: same
// called by: nobody found
//======================================================================
void em31_R0_Init(cEm31 *pEm)
{
  uint32_t *pFile;
  int v2;
  cModelInfo *modelInfo;
  cParts *childParts;
  uint32_t *pFile2;
  uint8_t espPullCoreKindRet;
  uint32_t *pFile3;
  uint32_t *pFile4;
  char *v9;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  v2 = pFile[7];
  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[8]), (uint32_t)pFile + v2) )
    {
      v9 = "em31() Tentacle ModelInit failed.";
      goto LABEL_4;
    }
    pEm->pXFlip_2AC = (int16_t *)&unk_7F6A00;
  }
  else
  {
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + v2) )
    {
      v9 = "em31() Body ModelInit failed.";
LABEL_4:
      cLog::err_nullsubver(0, 0, v9);
      pEm->r_no_0_FC = 0xFF;
      return;
    }
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7));
    pEm->pHead_BC8 = modelInfo;
    if ( modelInfo )
      cModel::addModel(pEm, modelInfo);
    childParts = pEm->childParts_F4;
    for ( pEm->pXFlip_2AC = (int16_t *)&unk_7F6910; childParts; childParts = childParts->nextParts_F4 )
      childParts->flags_1C0 |= 0x440u;
  }
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( !pEm->type_101 )
  {
    Em31ClothSet2(pEm, &pEm->Cloth2_B08);
    Em31ClothSet3(pEm, &pEm->Cloth3_B68);
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  pEm->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 2000.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
  pEm->State_30C.m_LightFlag_4 |= 1u;
  cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
  if ( pEm->type_101 == 1 )
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
  if ( pEm->type_101 == 1 )
  {
    YarareInit(pEm, 0.0, 0.0, 0.0, 300.0, 0.0, 0xC, 0);
    YarareAdd(pEm, pEm->YarareTbl_428, 0.0, 0.0, 0.0, 200.0, 0.0, 0xD, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[1], 0.0, 0.0, 0.0, 150.0, 500.0, 2, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[2], 0.0, 0.0, 0.0, 150.0, 300.0, 3, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[3], 0.0, 0.0, 0.0, 150.0, 300.0, 4, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[4], 0.0, 0.0, 0.0, 150.0, 300.0, 5, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[5], 0.0, 0.0, 0.0, 150.0, 300.0, 6, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[6], 0.0, 0.0, 0.0, 150.0, 300.0, 7, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[7], 0.0, 0.0, 0.0, 150.0, 300.0, 8, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[8], 0.0, 0.0, 0.0, 150.0, 300.0, 9, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[9], 0.0, 0.0, 0.0, 170.0, 300.0, 0xA, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xA], 0.0, 0.0, 0.0, 200.0, 300.0, 0xB, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xB], -200.0, 0.0, 0.0, 150.0, 200.0, 0x11, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xC], -200.0, 0.0, 0.0, 150.0, 200.0, 0x12, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xD], -200.0, 0.0, 0.0, 150.0, 200.0, 0x13, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xE], -200.0, 0.0, 0.0, 150.0, 200.0, 0x14, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xF], -200.0, 0.0, 0.0, 150.0, 200.0, 0x15, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x10], 0.0, 0.0, 0.0, 150.0, 200.0, 0x20, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x11], 0.0, 0.0, 0.0, 150.0, 200.0, 0x21, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x12], 0.0, 0.0, 0.0, 150.0, 200.0, 0x22, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x13], 0.0, 0.0, 0.0, 150.0, 200.0, 0x23, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x14], 0.0, 0.0, 0.0, 150.0, 200.0, 0x24, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x15], 0.0, 0.0, 0.0, 150.0, 200.0, 0x2F, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x16], 0.0, 0.0, 0.0, 150.0, 200.0, 0x30, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x17], 0.0, 0.0, 0.0, 150.0, 200.0, 0x31, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x18], 0.0, 0.0, 0.0, 150.0, 200.0, 0x32, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x19], 0.0, 0.0, 0.0, 150.0, 200.0, 0x33, 5u);
  }
  else
  {
    YarareInit(pEm, 0.0, 0.0, 0.0, 250.0, 100.0, 2, 1u);
    YarareAdd(pEm, pEm->YarareTbl_428, 0.0, 0.0, 0.0, 250.0, 0.0, 0x1B, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[1], 0.0, 0.0, 0.0, 250.0, 0.0, 0x1D, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[2], 0.0, 0.0, 0.0, 250.0, 0.0, 0x1F, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[3], 0.0, 0.0, 0.0, 250.0, 0.0, 0x21, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[4], 0.0, -200.0, 0.0, 250.0, 200.0, 0x34, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[5], 0.0, -200.0, 0.0, 250.0, 200.0, 0x35, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[6], 0.0, -200.0, 0.0, 250.0, 200.0, 0x36, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[7], 0.0, -200.0, 0.0, 250.0, 200.0, 0x37, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[8], 0.0, -200.0, 0.0, 250.0, 200.0, 0x38, 1u);
    YarareAdd(pEm, &pEm->YarareTbl_428[9], -200.0, 0.0, 0.0, 150.0, 200.0, 3, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xA], -1000.0, 0.0, 0.0, 200.0, 1000.0, 4, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xB], -1000.0, 0.0, 0.0, 200.0, 1000.0, 5, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xC], -1000.0, 0.0, 0.0, 150.0, 1000.0, 6, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xD], -3000.0, 0.0, 0.0, 150.0, 3000.0, 7, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xE], 0.0, 0.0, 0.0, 150.0, 200.0, 9, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0xF], 0.0, 0.0, 0.0, 200.0, 1000.0, 0xA, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x10], 0.0, 0.0, 0.0, 200.0, 1000.0, 0xB, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x11], 0.0, 0.0, 0.0, 150.0, 1000.0, 0xC, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x12], 0.0, 0.0, 0.0, 150.0, 3000.0, 0xD, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x13], -200.0, 0.0, 0.0, 150.0, 200.0, 0xF, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x14], -1000.0, 0.0, 0.0, 200.0, 1000.0, 0x10, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x15], -1000.0, 0.0, 0.0, 200.0, 1000.0, 0x11, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x16], -1000.0, 0.0, 0.0, 150.0, 1000.0, 0x12, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x17], -3000.0, 0.0, 0.0, 150.0, 3000.0, 0x13, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x18], 0.0, 0.0, 0.0, 150.0, 200.0, 0x15, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x19], 0.0, 0.0, 0.0, 200.0, 1000.0, 0x16, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x1A], 0.0, 0.0, 0.0, 200.0, 1000.0, 0x17, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x1B], 0.0, 0.0, 0.0, 150.0, 1000.0, 0x18, 3u);
    YarareAdd(pEm, &pEm->YarareTbl_428[0x1C], 0.0, 0.0, 0.0, 150.0, 3000.0, 0x19, 3u);
  }
  pFile2 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts0_394 = 1;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_parts1_404 = 1;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)pFile2 + pFile2[9], 0x29u, ESP_DATALOAD_MULTI_OK);
  espPullCoreKindRet = EspPullCoreKind();
  pEm->Neck_dir_y_AA4 = 0.0;
  pEm->EffKindId_CD4 = espPullCoreKindRet;
  pEm->Be_flg_408 = 0;
  pEm->Atk_wait_CD8 = 0.0;
  pEm->Berserk_wait_CDC = 450.0;
  pEm->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
  pEm->Berserk_timer_CE0 = 0.0;
  pEm->pPillar_A9C = 0;
  pEm->Str_seid_D00 = 0;
  pEm->pBody_A84 = 0;
  pEm->pTen_A88 = 0;
  if ( pEm->type_101 == 1 )
  {
    em31WeakInit(pEm);
    pFile4 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1101;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile4 + pFile4[0x5C]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  else
  {
    em31EyelidInit(pEm);
    em31WeakInit(pEm);
    pFile3 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x40]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  MotionMove(pEm, 0);
  em31_R1_move_tbl[2 * pEm->r_no_1_FD](pEm);
  em31_R1_move_tbl_4[2 * pEm->r_no_1_FD](pEm);
}

//======================================================================
// em31_R1_Appear
// FO: 0x000F3480 | RVA: 0x000F4080 | VA: 0x004F4080 | address: VERIFIED
// 1.1.0 FO: 0x000F3540 | RVA: 0x000F4140 | VA: 0x004F4140 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Appear(cEm31 *em31)
{
  uint8_t r_no_2;

  em31->Be_flg_408 |= 0x200u;
  r_no_2 = em31->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em31->r_no_2_FE = r_no_2 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x40)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em31, 0);
      if ( (em31->flag_3D0 & 1) != 0 )
        ++em31->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x40)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cEm::setStatus(em31, EM_STATUS_ACTIVE);
      EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x26u, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
      ++em31->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( em31->Motion_1D8.Seq_frame_B8 > 399.70001 && em31->Motion_1D8.Seq_frame_B8 < 400.2999877929688 )
        em31SetTail(em31);
      if ( MotionMove(em31, 0) )
        *(uint32_t *)&em31->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em31_R1_Turn
// FO: 0x000F3610 | RVA: 0x000F4210 | VA: 0x004F4210 | address: VERIFIED
// 1.1.0 FO: 0x000F36D0 | RVA: 0x000F42D0 | VA: 0x004F42D0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Turn(cEm31 *pEm)
{
  char v2;
  bool flag;
  char v4;
  bool flag2;
  char v6;
  bool flag3;
  bool flag4;
  uint32_t *pFile;
  int v10;
  int v11;
  cPlayer *player;
  float start_seq_frame;
  float pos_y;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  if ( pEm->Go_rot_A54 <= 2.35619455575943 && !pEm->r_no_3_FF )
  {
    flag = pEm->Go_rot_A54 > 1.0471976;
    v4 = 0;
    flag2 = 1.0471976 == pEm->Go_rot_A54;
    v6 = v2;
    flag3 = pEm->Go_dir_A50 > 0.0;
    flag4 = 0.0 == pEm->Go_dir_A50;
    start_seq_frame = 0.0;
    if ( __SETP__(v6 & 5, 0) )
    {
      pFile = pEm->pFile_380;
      v10 = pFile[0x16];
      v11 = pFile[0x15];
      if ( !flag3 && !flag4 )
        goto LABEL_12;
    }
    else
    {
      pFile = pEm->pFile_380;
      v10 = pFile[0x12];
      v11 = pFile[0x11];
      if ( !flag3 && !flag4 )
        goto LABEL_12;
    }
LABEL_13:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v11),
      (uint16_t *)((char *)pFile + v10),
      0xAu,
      (MOTION_FLAGS_mb)0x41u,
      start_seq_frame,
      0);
    goto LABEL_14;
  }
  start_seq_frame = 0.0;
  pFile = pEm->pFile_380;
  v10 = pFile[0x14];
  v11 = pFile[0x13];
  if ( pEm->Go_dir_A50 >= 0.0 )
    goto LABEL_13;
LABEL_12:
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + v11),
    (uint16_t *)((char *)pFile + v10),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_14:
  ++pEm->r_no_2_FE;
LABEL_15:
  if ( MotionMove(pEm, 0) )
  {
    player = pPL;
    if ( (pPL->pos_94.x >= -49000.0 || pEm->pos_94.x <= -39000.0 || pEm->pos_94.x >= -35000.0 || pEm->pos_94.z <= 55000.0)
      && (pPL->pos_94.x <= -39000.0 || pEm->pos_94.x >= -49000.0) )
    {
      if ( pEm->Go_rot_A54 <= 0.7853981852531433 )
      {
        if ( (pEm->Be_flg_408 & 0x40) != 0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        }
        else if ( pEm->l_pl_378 <= 64000000.0
               || FixedFrame::operator bool(&pEm->Berserk_wait_CDC)
               || pEm->Go_rot_A54 >= 0.52359879
               || (pos_y = pEm->pos_94.y - player->pos_94.y, fabsf(pos_y) >= 100.0)
               || pG->dynamicDifficultyLevel_4F98 < 2u )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x501;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
    }
    else
    {
      pEm->Vs_cnt_D7B = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
    }
  }
}
// F4319: variable 'v2' is possibly undefined

//======================================================================
// em31_R1_BerserkStart
// FO: 0x000F38D0 | RVA: 0x000F44D0 | VA: 0x004F44D0 | address: VERIFIED
// 1.1.0 FO: 0x000F3990 | RVA: 0x000F4590 | VA: 0x004F4590 | code: same
// called by: nobody found
//======================================================================
void em31_R1_BerserkStart(cEm31 *pEm)
{
  cEm31 *pTen;

  pEm->Be_flg_408 |= 0x8000u;
  pEm->Berserk_timer_CE0 = 300.0;
  pEm->Berserk_timer_CE0 = 1.0 - pG->deltaTime_70 + 300.0;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x33)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x34)),
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1301;
    pEm->Be_flg_408 |= 0x40u;
    pEm->Berserk_wait_CDC = 450.0;
    pEm->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Pl_rot_A44 <= 0.7853981852531433 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
}

//======================================================================
// em31_R1_BerserkEnd
// FO: 0x000F3A20 | RVA: 0x000F4620 | VA: 0x004F4620 | address: VERIFIED
// 1.1.0 FO: 0x000F3AE0 | RVA: 0x000F46E0 | VA: 0x004F46E0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_BerserkEnd(cEm31 *pEm)
{
  cEm31 *pTen;

  pEm->Berserk_wait_CDC = 450.0;
  pEm->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen = pEm->pTen_A88;
    pEm->Be_flg_408 &= ~0x40u;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1401;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Pl_rot_A44 <= 0.7853981852531433 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
}

//======================================================================
// em31plemEscape
// FO: 0x000F3B30 | RVA: 0x000F4730 | VA: 0x004F4730 | address: VERIFIED
// 1.1.0 FO: 0x000F3BF0 | RVA: 0x000F47F0 | VA: 0x004F47F0 | code: same
// address taken by: em31ActEscape
//======================================================================
void em31plemEscape(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  uint16_t *pMot;
  uint16_t *pSeq;
  cParts *PartsPtr;
  float start_seq_frame;
  float pEm;
  float pEma;

  pFile = player->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  player->m_DmgInfo_328.m_Timer_5 = 2;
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
    pMot = (uint16_t *)((char *)pFile + pFile[0x6D]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x6E]);
    if ( player->r_no_3_FF )
      MotionSetCore(player, &player->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(player, &player->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, player);
    player->m_Work0_408 = 50.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0xF;
  }
  em31EscapeCamMove((cEm31 *)player->pEmCatch_3C0);
  if ( player->m_Work1_42C )
  {
    pEm = pG->deltaTime_70 * 0.1963495463132858;
    pEma = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, pEm) + player->ang_A0.y;
    player->ang_A0.y = pEma;
    player->ang_A0.y = LIMIT_ANGLE(pEma);
  }
  MotionMove(player, 0);
  if ( player->Motion_1D8.Seq_frame_B8 > 11.7 && player->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &player->pos_94, 0, 0, player);
  }
  if ( player->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em31_R1_Catch
// FO: 0x000F3DC0 | RVA: 0x000F49C0 | VA: 0x004F49C0 | address: VERIFIED
// 1.1.0 FO: 0x000F3E80 | RVA: 0x000F4A80 | VA: 0x004F4A80 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Catch(cEm31 *em31)
{
  cEm31 *pTen;

  if ( em31->r_no_2_FE )
  {
    if ( em31->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em31,
      &em31->Motion_1D8,
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x19)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x20u, ESP_CORE_FLAG_NONE, 0, em31, 0);
    pTen = em31->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1901;
    ++em31->r_no_2_FE;
  }
  if ( MotionMove(em31, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&em31->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em31_R1_CatchHit
// FO: 0x000F3E90 | RVA: 0x000F4A90 | VA: 0x004F4A90 | address: VERIFIED
// 1.1.0 FO: 0x000F3F50 | RVA: 0x000F4B50 | VA: 0x004F4B50 | code: same
// called by: nobody found
//======================================================================
void em31_R1_CatchHit(cEm31 *pEm)
{
  int r_no_2;
  uint8_t v2;
  cEm31 *pTen;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;

  pEm->Be_flg_408 |= 0x80u;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    em31CatchPosSet(pEm, 0);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
      v2,
      (MOTION_FLAGS_mb)1u,
      0.0,
      v2);
    SetPlDamage(pEm, plem31_CatchHit);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1A01; // cEm31::setCatchHit
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
    pEm->atari_2B4.m_flag_1A |= 0x300u;
  else
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  if ( MotionMove(pEm, 0) )
  {
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->Be_flg_408 &= ~0x40u;
    pEm->Berserk_timer_CE0 = 0.0;
    pEm->Berserk_wait_CDC = 450.0;
    game = pG;
    pEm->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    pEm->Atk_wait_CD8 = 60.0;
    pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 60.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      pEm->Atk_wait_CD8 = 90.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      pEm->Atk_wait_CD8 = 120.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      pEm->Atk_wait_CD8 = 30.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      pEm->Atk_wait_CD8 = 0.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}
// F4BC3: variable 'v2' is possibly undefined

//======================================================================
// em31_R1_StepCatch
// FO: 0x000F4130 | RVA: 0x000F4D30 | VA: 0x004F4D30 | address: VERIFIED
// 1.1.0 FO: 0x000F41F0 | RVA: 0x000F4DF0 | VA: 0x004F4DF0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_StepCatch(cEm31 *em31)
{
  cEm31 *pTen;

  if ( em31->r_no_2_FE )
  {
    if ( em31->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em31,
      &em31->Motion_1D8,
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x19)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x20u, ESP_CORE_FLAG_NONE, 0, em31, 0);
    pTen = em31->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1B01;
    ++em31->r_no_2_FE;
  }
  if ( MotionMove(em31, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    em31->Be_flg_408 &= ~0x40u;
    em31->Berserk_timer_CE0 = 0.0;
    em31->Berserk_wait_CDC = 450.0;
    em31->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    *(uint32_t *)&em31->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em31_R1_StepCatchHit
// FO: 0x000F4240 | RVA: 0x000F4E40 | VA: 0x004F4E40 | address: VERIFIED
// 1.1.0 FO: 0x000F4300 | RVA: 0x000F4F00 | VA: 0x004F4F00 | code: same
// called by: nobody found
//======================================================================
void em31_R1_StepCatchHit(cEm31 *pEm)
{
  int r_no_2;
  uint8_t v2;
  cEm31 *pTen;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;

  pEm->Be_flg_408 |= 0x80u;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    em31CatchPosSet(pEm, 0);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
      v2,
      (MOTION_FLAGS_mb)1u,
      0.0,
      v2);
    SetPlDamage(pEm, plem31_StepCatchHit);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1C01; // cEm31::setStepCatchHit
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
    pEm->atari_2B4.m_flag_1A |= 0x300u;
  else
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  if ( MotionMove(pEm, 0) )
  {
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->Be_flg_408 &= ~0x40u;
    pEm->Berserk_timer_CE0 = 0.0;
    pEm->Berserk_wait_CDC = 450.0;
    game = pG;
    pEm->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    pEm->Atk_wait_CD8 = 60.0;
    pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 60.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      pEm->Atk_wait_CD8 = 90.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      pEm->Atk_wait_CD8 = 120.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      pEm->Atk_wait_CD8 = 30.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      pEm->Atk_wait_CD8 = 0.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}
// F4F73: variable 'v2' is possibly undefined

//======================================================================
// em31_R1_HeadAtk
// FO: 0x000F44E0 | RVA: 0x000F50E0 | VA: 0x004F50E0 | address: VERIFIED
// 1.1.0 FO: 0x000F45A0 | RVA: 0x000F51A0 | VA: 0x004F51A0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_HeadAtk(cEm31 *pEm)
{
  double v1;
  int v2;
  uint8_t r_no_3;
  cEm31 *pTen;
  cEm31 *pTen2;
  cEm31 *pTen3;
  cEm31 *pTen4;
  cEm31 *pTen5;
  cEm31 *pTen6;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float v12;
  Vec vec2;

  GetPlPos(&vec2, 18.0, 0);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v12 = Muku(&pEm->pos_94, &vec2, pEm->ang_A0.y, 3.1415927);
    v1 = v12;
    if ( v12 < 0.0 )
      v12 = -v1;
    v2 = v12 > 0.3490658601125082;
    if ( v12 > 1.570796370506287 )
    {
      if ( v1 >= 0.0 )
        v2 = 3;
      else
        v2 = 2;
    }
    r_no_3 = pEm->r_no_3_FF;
    if ( r_no_3 )
      v2 = r_no_3;
    switch ( v2 )
    {
      case 1:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1E)),
          0x1Eu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        pTen = pEm->pTen_A88;
        if ( pTen )
          cEm31::setAtk(pTen, 1u);
        break;
      case 2:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x21)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x22)),
          0x1Eu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        pTen2 = pEm->pTen_A88;
        if ( pTen2 )
          cEm31::setAtk(pTen2, 2u);
        break;
      case 3:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x21)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x22)),
          0x1Eu,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
        pTen3 = pEm->pTen_A88;
        if ( pTen3 )
          cEm31::setAtk(pTen3, 3u);
        break;
      case 4:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1E)),
          0x1Eu,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
        pTen4 = pEm->pTen_A88;
        if ( pTen4 )
          cEm31::setAtk(pTen4, 4u);
        break;
      default:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1F)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x20)),
          0x1Eu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        pTen5 = pEm->pTen_A88;
        if ( pTen5 && pTen5->type_101 == 1 )
          *(uint32_t *)&pTen5->r_no_0_FC = 0x1701;
        break;
    }
    ++pEm->r_no_2_FE;
  }
  pTen6 = pEm->pTen_A88;
  if ( pTen6->type_101 == 1 && (pTen6->Be_flg_408 & 0x400) != 0 )
  {
    pEm->Atk_wait_CD8 = 60.0;
    game = pG;
    pEm->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      pEm->Atk_wait_CD8 = 90.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      pEm->Atk_wait_CD8 = 120.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      pEm->Atk_wait_CD8 = 30.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      pEm->Atk_wait_CD8 = 0.0;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Go_rot_A54 <= 0.7853981852531433 )
    {
      if ( pEm->Atk_wait_CD8 <= 0.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em31_R1_BackAtk
// FO: 0x000F49A0 | RVA: 0x000F55A0 | VA: 0x004F55A0 | address: VERIFIED
// 1.1.0 FO: 0x000F4A60 | RVA: 0x000F5660 | VA: 0x004F5660 | code: same
// called by: nobody found
//======================================================================
void em31_R1_BackAtk(cEm31 *pEm)
{
  cEm31 *pTen;
  cEm31 *pTen2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  Vec pPos;

  GetPlPos(&pPos, 18.0, 0);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1701;
    ++pEm->r_no_2_FE;
  }
  pTen2 = pEm->pTen_A88;
  if ( pTen2->type_101 == 1 && (pTen2->Be_flg_408 & 0x400) != 0 )
  {
    pEm->Atk_wait_CD8 = 60.0;
    game = pG;
    pEm->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      pEm->Atk_wait_CD8 = 90.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      pEm->Atk_wait_CD8 = 120.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      pEm->Atk_wait_CD8 = 30.0;
      pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      pEm->Atk_wait_CD8 = 0.0;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Go_rot_A54 <= 0.7853981852531433 )
    {
      if ( pEm->Atk_wait_CD8 <= 0.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em31_R1_Dm_Normal
// FO: 0x000F4C20 | RVA: 0x000F5820 | VA: 0x004F5820 | address: VERIFIED
// 1.1.0 FO: 0x000F4CE0 | RVA: 0x000F58E0 | VA: 0x004F58E0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Dm_Normal(cEm31 *pEm)
{
  cEm31 *pTen;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1E01;
    pEm->Be_flg_408 &= ~0x40u;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( (pPL->pos_94.x >= -49000.0 || pEm->pos_94.x <= -39000.0 || pEm->pos_94.x >= -35000.0 || pEm->pos_94.z <= 55000.0)
      && (pPL->pos_94.x <= -39000.0 || pEm->pos_94.x >= -49000.0) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xA000201;
    }
    else
    {
      pEm->Vs_cnt_D7B = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// em31_R1_Dm_Down
// FO: 0x000F4DA0 | RVA: 0x000F59A0 | VA: 0x004F59A0 | address: VERIFIED
// 1.1.0 FO: 0x000F4E60 | RVA: 0x000F5A60 | VA: 0x004F5A60 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em31_R1_Dm_Down(cEm31 *a1)
{
  uint32_t Be_flg_408; // ecx
  MOTION_FLAGS_mb v3; // ax
  uint8_t Down_type_D7D; // cl
  int v5; // ecx
  int v6; // ecx
  bool v7; // zf
  _DWORD *pFile_380; // ecx
  cEm31 *pTen_A88; // ecx
  cEm31 *v10; // ecx
  cEm31 *v11; // ecx
  double v12; // st7
  bool v13; // c0
  double v14; // st7
  bool v15; // c0
  cEm31 *v16; // eax
  uint16_t *v17; // ecx
  cEm31 *v18; // eax
  cEm31 *v19; // ecx
  int v20; // ecx
  float v21; // [esp-4h] [ebp-14h]
  float v22; // [esp-4h] [ebp-14h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  Be_flg_408 = a1->Be_flg_408;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v3 = 0x201;
      if ( (Be_flg_408 & 0x1000) != 0 )
        v3 = 0x100;
      a1->Be_flg_408 = Be_flg_408 & 0xFFFFAFFF | 0x1000;
      Down_type_D7D = a1->Down_type_D7D;
      a1->r_no_3_FF = Down_type_D7D;
      v5 = Down_type_D7D - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( !v6 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
            0,
            3u,
            v3,
            0.0,
            0);
LABEL_8:
          pTen_A88 = a1->pTen_A88;
          if ( pTen_A88 )
            cEm31::setDown(pTen_A88, 0);
LABEL_15:
          a1->Be_flg_408 &= ~0x40u;
          ++a1->r_no_2_FE;
          goto LABEL_16;
        }
        v7 = v6 == 1;
        pFile_380 = a1->pFile_380;
        v21 = 0.0;
        if ( !v7 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x2B]),
            (uint16_t *)((char *)pFile_380 + pFile_380[0x2C]),
            3u,
            v3,
            v21,
            0);
          goto LABEL_8;
        }
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x2D]),
          0,
          3u,
          (MOTION_FLAGS_mb)(v3 | 0x40),
          v21,
          0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
          3u,
          (MOTION_FLAGS_mb)(v3 | 0x40),
          0.0,
          0);
      }
      v10 = a1->pTen_A88;
      if ( v10 )
        cEm31::setDown(v10, 1);
      goto LABEL_15;
    case 1u:
LABEL_16:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      if ( a1->r_no_3_FF == 1 || a1->r_no_3_FF == 3 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          3u,
          (MOTION_FLAGS_mb)0x45u,
          0.0,
          0);
        ++a1->r_no_2_FE;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        ++a1->r_no_2_FE;
      }
      goto LABEL_22;
    case 3u:
LABEL_22:
      MotionMove(a1, 0);
      v11 = a1->pTen_A88;
      if ( v11 && v11->type_101 == 1 && (v11->Be_flg_408 & 0x100) != 0 )
      {
        if ( v11->Total_damage_CF0 < a1->hp_max_326 / 0x14 )
        {
          a1->r_no_2_FE = 6;
          return;
        }
        v12 = 0.0;
        a1->Wake_timer_CE4 = 0.0;
      }
      else
      {
        v12 = 0.0;
      }
      if ( v12 >= a1->Wake_timer_CE4 )
      {
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->Wake_timer_CE4 = a1->Wake_timer_CE4 - pG->deltaTime_70;
        a1a = a1->pos_94.y - pPL->pos_94.y;
        v13 = a1a < v12;
        v14 = a1a;
        if ( v13 )
        {
          a1b = -v14;
          v14 = a1b;
        }
        if ( a1->l_pl_378 < 56250000.0 )
        {
          v15 = v14 < 100.0;
          goto LABEL_62;
        }
      }
      return;
    case 4u:
      if ( a1->r_no_3_FF == 1 || a1->r_no_3_FF == 3 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31)),
          3u,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      v16 = a1->pTen_A88;
      if ( v16 )
        v16->flag_3D0 |= 1u;
      ++a1->r_no_2_FE;
      goto LABEL_43;
    case 5u:
LABEL_43:
      if ( MotionMove(a1, 0) )
      {
        if ( em31BridgeVsCk(a1, 0) )
        {
          a1->Vs_cnt_D7B = 0;
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
        }
      }
      return;
    case 6u:
      v22 = 0.0;
      v17 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36));
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        MotionSetCore(a1, &a1->Motion_1D8, v17, 0, 3u, (MOTION_FLAGS_mb)0x41u, v22, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v17, 0, 3u, (MOTION_FLAGS_mb)1u, v22, 0);
      v18 = a1->pTen_A88;
      if ( v18->type_101 == 1 )
      {
        *(_WORD *)&v18->r_no_0_FC = 0x1F01;
        v18->r_no_2_FE = 6;
      }
      ++a1->r_no_2_FE;
      goto LABEL_53;
    case 7u:
LABEL_53:
      if ( MotionMove(a1, 0) )
      {
        a1->r_no_2_FE = 2;
      }
      else
      {
        v19 = a1->pTen_A88;
        if ( v19 && cEm31::ckWeakDamage(v19) && *(_DWORD *)(v20 + 0xCF0) >= a1->hp_max_326 / 0x14 )// 0xCF0 = cEm31::getTotalDamage
          a1->Wake_timer_CE4 = 0.0;
        if ( a1->Wake_timer_CE4 <= 0.0 )
        {
          a1->r_no_2_FE = 4;
        }
        else
        {
          a1->Wake_timer_CE4 = a1->Wake_timer_CE4 - pG->deltaTime_70;
          if ( a1->l_pl_378 < 56250000.0 )
          {
            a1c = a1->pos_94.y - pPL->pos_94.y;
            v15 = fabsf(a1c) < 100.0;
LABEL_62:
            if ( v15 )
              cActionButton::set(
                &ActBtn,
                ACT_CLIMB,
                SCE_PRIO_11,
                em31SetActClimb,
                a1,
                ACTCTR_NONE,
                DISP_A_NORMAL,
                ACT_FUNC_NORMAL,
                0);
          }
        }
      }
      return;
    default:
      return;
  }
}
// F5DA9: positive sp value 4 has been found
// F5E5C: variable 'v20' is possibly undefined

//======================================================================
// em31_R1_Dm_Crane
// FO: 0x000F53A0 | RVA: 0x000F5FA0 | VA: 0x004F5FA0 | address: VERIFIED
// 1.1.0 FO: 0x000F5460 | RVA: 0x000F6060 | VA: 0x004F6060 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Dm_Crane(cEm31 *pEm)
{
  uint16_t *pMot;
  cEm31 *pTen;
  cEm31 *pTen2;
  float start_seq_frame;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x32));
    if ( pEm->r_no_3_FF )
    {
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      pTen = pEm->pTen_A88;
      if ( pTen && pTen->type_101 == 1 )
        *(uint32_t *)&pTen->r_no_0_FC = 0x1002001;
    }
    else
    {
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      pTen2 = pEm->pTen_A88;
      if ( pTen2 && pTen2->type_101 == 1 )
        *(uint32_t *)&pTen2->r_no_0_FC = 0x2001;
    }
    pEm->Be_flg_408 &= ~0x40u;
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->Wake_timer_CE4 = 210.0;
    pEm->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
    *(uint16_t *)&pEm->r_no_0_FC = 0x102;
    pEm->r_no_2_FE = 2;
  }
}

//======================================================================
// plem31_dm_Stamp
// FO: 0x000F5500 | RVA: 0x000F6100 | VA: 0x004F6100 | address: VERIFIED
// 1.1.0 FO: 0x000F55C0 | RVA: 0x000F61C0 | VA: 0x004F61C0 | code: same
// address taken by: em31AtkCk, em31_R1_Jump
//======================================================================
void plem31_dm_Stamp(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  bool flag;
  cPlayer *player2;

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
      (uint16_t *)((char *)pFile + pFile[0x6B]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    player->atari_2B4.m_flag_1A &= ~0x200u;
    if ( pG->playerHpCur_4FB4 <= 0 )
      PlSetDamageSe(0xD);
    else
      PlSetDamageSe(0);
    if ( player->r_no_3_FF == 1 )
    {
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, player, 0);
    }
    else if ( player->r_no_3_FF != 2 )
    {
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Eu, ESP_CORE_FLAG_NONE, 0, player, 0);
    }
    ++player->r_no_2_FE;
  }
  em31StampCamMove((cEm31 *)player->pEmCatch_3C0);
  flag = 0;
  if ( player->r_no_3_FF != 1 && player->Motion_1D8.Seq_frame_B8 > 49.700001 )
    flag = player->Motion_1D8.Seq_frame_B8 < 50.29999923706055;
  if ( MotionMove(player, 0) || flag )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      player->atari_2B4.m_flag_1A |= 0x200u;
      player->atari_2B4.m_flag_1A |= 0x100u;
      player2 = pPL;
      pPL->r_no_0_FC = 1;
      *(uint16_t *)&player2->r_no_1_FD = 0xA00;
      player2->r_no_3_FF = 0;
    }
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    player->pFile_380 = player->pFile2_384;
  }
}

//======================================================================
// em31SearchBody
// FO: 0x000F5700 | RVA: 0x000F6300 | VA: 0x004F6300 | address: VERIFIED
// 1.1.0 FO: 0x000F57C0 | RVA: 0x000F63C0 | VA: 0x004F63C0 | code: same
// called by: em31_R1_T_Appear, em31_R1_T_Atk, em31_R1_T_BerserkEnd, em31_R1_T_BerserkStart, em31_R1_T_Catch, em31_R1_T_CatchHit, em31_R1_T_DashAtk, em31_R1_T_Dm_Climb (+9 more)
//======================================================================
void em31SearchBody(cEm31 *em31)
{
  uint32_t v1;
  uint8_t *p_id;
  cEm31 *em312;

  if ( !em31->pBody_A84 )
  {
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      p_id = &EmMgr.m_Array_4->id_100;
      while ( 1 )
      {
        em312 = (cEm31 *)(p_id + 0xFFFFFF00);
        if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1
          && *p_id == 0x31
          && p_id + 0xFFFFFF00 != (uint8_t *)em31
          && !p_id[1] )
        {
          break;
        }
        ++v1;
        p_id += EmMgr.m_blockSize_C;
        if ( v1 >= EmMgr.m_nArray_8 )
          return;
      }
      em31->pBody_A84 = em312;
      em312->pTen_A88 = em31;
    }
  }
}

//======================================================================
// em31TenMatCalc
// FO: 0x000F57A0 | RVA: 0x000F63A0 | VA: 0x004F63A0 | address: VERIFIED
// 1.1.0 FO: 0x000F5860 | RVA: 0x000F6460 | VA: 0x004F6460 | code: same
// called by: cEm31::move, em31_R1_T_Atk, em31_R1_T_DashAtk
// call: void __usercall em31TenMatCalc(cEm31 *a1@<esi>)
//======================================================================
void em31TenMatCalc(cEm31 *result)
{
  cEm31 *pBody;
  cParts *PartsPtr;
  cParts *part;

  if ( result->type_101 == 1 )
  {
    pBody = result->pBody_A84;
    if ( pBody )
    {
      PartsPtr = cModel::getPartsPtr(pBody, 1);
      result->pos_94.x = 0.0;
      part = PartsPtr;
      result->pos_94.y = 0.0;
      result->pos_94.z = 0.0;
      result->ang_A0.x = 0.0;
      result->ang_A0.y = 0.0;
      result->ang_A0.z = 0.0;
      RotMatrix(result->mat_C, &result->ang_A0);
      TransMatrix(result->mat_C, &result->pos_94);
      ScaleMatrix(result->mat_C, &result->scale_AC);
      PSMTXConcat(part->mat_C, result->mat_C, result->mat_C);
      cModel::partsWorldCalc(result);
      em31TentacleConnect(result);
    }
    else
    {
      cModel::partsWorldCalc(result);
    }
  }
}

//======================================================================
// cEm31::setCranePos
// FO: 0x000F5870 | RVA: 0x000F6470 | VA: 0x004F6470 | address: VERIFIED
// 1.1.0 FO: 0x000F5930 | RVA: 0x000F6530 | VA: 0x004F6530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::setCranePos(cEm31 *this, bool a2)
{
  double v3;
  float y;
  float z;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  cEm31 *pTen;
  float v9;
  Vec newPos;

  if ( !this->type_101 )
  {
    if ( a2 )
    {
      newPos.x = -35250.0;
      newPos.y = 15811.0;
      newPos.z = 81442.0;
      v3 = 0.01745329300562541 * 0.0;
    }
    else
    {
      newPos.x = -52979.0;
      newPos.y = 17361.0;
      newPos.z = 59571.0;
      v3 = 3.1415927;
    }
    v9 = v3;
    this->ang_A0.y = v9;
    cModel::setPos(this, &newPos);
    y = newPos.y;
    z = newPos.z;
    this->pos_old_110.x = newPos.x;
    this->pos_old_110.y = y;
    this->pos_old_110.z = z;
    this->Atk_wait_CD8 = 60.0;
    game = pG;
    this->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      this->Atk_wait_CD8 = 90.0;
      this->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      this->Atk_wait_CD8 = 120.0;
      this->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
    }
    *(uint32_t *)&this->r_no_0_FC = 0x101;
    pTen = this->pTen_A88;
    if ( pTen )
    {
      if ( pTen->type_101 == 1 )
        *(uint32_t *)&pTen->r_no_0_FC = 0x1201;
    }
  }
}

//======================================================================
// em31PillarCk
// FO: 0x000F5A30 | RVA: 0x000F6630 | VA: 0x004F6630 | address: VERIFIED
// 1.1.0 FO: 0x000F5AF0 | RVA: 0x000F66F0 | VA: 0x004F66F0 | code: same
// called by: em31AtkRtnCk
//======================================================================
int em31PillarCk(cEm31 *em31)
{
  int v1;
  char *blockSize;
  double x;
  Vec dst;
  float inv[3][4];

  PSMTXInverse(em31->mat_C, inv);
  v1 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    blockSize = (char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C;
    if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x1F )
    {
      if ( cObjPillar::ckSet((cObjPillar *)((char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C)) )
      {
        PSMTXMultVec(inv, (const Vec *)(blockSize + 0x94), &dst);
        x = dst.x;
        if ( dst.x > -3500.0 && x < 3500.0 && dst.y > -500.0 && dst.y < 500.0 && dst.z > 0.0 && dst.z < 4000.0 )
          break;
      }
    }
    if ( ++v1 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  if ( x >= 0.0 )
    *(uint32_t *)&em31->r_no_0_FC = 0x4000F01;
  else
    *(uint32_t *)&em31->r_no_0_FC = 0x1000F01;
  return 1;
}

//======================================================================
// em31PillarCk2
// FO: 0x000F5BE0 | RVA: 0x000F67E0 | VA: 0x004F67E0 | address: VERIFIED
// 1.1.0 FO: 0x000F5CA0 | RVA: 0x000F68A0 | VA: 0x004F68A0 | code: same
// called by: em31_R1_BridgeVs
//======================================================================
char em31PillarCk2(cEm31 *em31)
{
  int v1;
  char *blockSize;
  double x;
  double z;
  double y;
  Vec dst;
  float inv[3][4];

  PSMTXInverse(em31->mat_C, inv);
  v1 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    blockSize = (char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C;
    if ( (*((uint32_t *)blockSize + 1) & 0x201) != 1
      || blockSize[0x100] != 0x1F
      || !cObjPillar::ckSet((cObjPillar *)((char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C)) )
    {
      goto LABEL_19;
    }
    PSMTXMultVec(inv, (const Vec *)(blockSize + 0x94), &dst);
    x = dst.x;
    z = dst.z;
    y = dst.y;
    if ( dst.x > 0.0 && x < 2500.0 && y > -500.0 && y < 500.0 && z > -1500.0 )
      break;
LABEL_12:
    if ( x > -2500.0 && dst.x < 0.0 && y > -500.0 && y < 500.0 && z > -1500.0 && z < 3500.0 )
      return 2;
LABEL_19:
    if ( ++v1 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  if ( dst.z >= 3500.0 )
  {
    y = dst.y;
    z = dst.z;
    goto LABEL_12;
  }
  return 1;
}

//======================================================================
// em31PillarAtkCk
// FO: 0x000F5DE0 | RVA: 0x000F69E0 | VA: 0x004F69E0 | address: VERIFIED
// 1.1.0 FO: 0x000F5EA0 | RVA: 0x000F6AA0 | VA: 0x004F6AA0 | code: same
// called by: em31AtkCk, em31TailAtkCk, em31_R1_Jump, em31_R1_T_DashAtk
// call: uint32_t __usercall em31PillarAtkCk@<eax>(cEm31 *a1@<edi>, Vec *pos)
//======================================================================
uint32_t em31PillarAtkCk(cEm31 *em31, Vec *pos)
{
  uint32_t result;
  Vec *vec2;
  float *v4;
  double v5;
  double v6;
  cEm31 *pBody;
  float v8;
  uint32_t i;

  result = 0;
  vec2 = pos;
  for ( i = 0; result < ObjMgr.m_nArray_8; i = result )
  {
    v4 = (float *)((char *)ObjMgr.m_Array_4 + result * ObjMgr.m_blockSize_C);
    if ( ((uint32_t)v4[1] & 0x201) == 1 && *((uint8_t *)v4 + 0x100) == 0x1F )
    {
      if ( cObjPillar::ckSet((cObjPillar *)v4) )
      {
        v5 = vec2->x - v4[0x25];
        v6 = vec2->z - v4[0x27];
        v8 = v6 * v6 + v5 * v5;
        if ( v8 < 1000000.0 )
        {
          pBody = em31->pBody_A84;
          if ( pBody )
          {
            cObjPillar::setBreak(
              (cObjPillar *)v4,
              &pBody->pos_94,
              (uint32_t)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x6D),
              (uint32_t)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x6E));
            vec2 = pos;
            SndCall(8u, 0x2Bu, pos, em31->id_100, 0, 0);
          }
        }
      }
    }
    result = i + 1;
  }
  return result;
}

//======================================================================
// em31JumpCk
// FO: 0x000F5F10 | RVA: 0x000F6B10 | VA: 0x004F6B10 | address: VERIFIED
// 1.1.0 FO: 0x000F5FD0 | RVA: 0x000F6BD0 | VA: 0x004F6BD0 | code: same
// called by: em31_R1_Wait, em31_R1_Walk
// call: int __usercall em31JumpCk@<eax>(cEm31 *a1@<edi>)
//======================================================================
int em31JumpCk(cEm31 *em31)
{
  double v1;
  Vec *p_pos;
  double v4;
  int v5;
  char *blockSize;
  cPlayer *player;
  float z;
  float pos_y;
  float v10;
  float v11;
  float rad;
  Vec dst;
  float m[3][4];

  if ( (em31->Be_flg_408 & 1) == 0 || em31->l_pl_378 < 225000000.0 )
    return 0;
  pos_y = em31->pos_94.y - pPL->pos_94.y;
  v1 = pos_y;
  if ( pos_y < 0.0 )
  {
    v10 = -v1;
    v1 = v10;
  }
  if ( v1 > 100.0 )
    return 0;
  p_pos = &pPL->pos_94;
  if ( pPL->pos_94.x > -52000.0 && p_pos->x < -36000.0 && pPL->pos_94.z > 55000.0 && pPL->pos_94.z < 61000.0 )
    return 0;
  if ( p_pos->x > -52000.0 && p_pos->x < -36000.0 && pPL->pos_94.z > 79000.0 )
    return 0;
  dst.x = -43811.0;
  dst.y = 15861.0;
  dst.z = 47353.0;
  v4 = pPL->pos_94.z - 47353.0;
  v11 = v4 * v4 + (p_pos->x - -43811.0) * (p_pos->x - -43811.0);
  if ( v11 < 16000000.0 )
    return 0;
  rad = GetXZAngle(&em31->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em31->pos_94);
  PSMTXInverse(m, m);
  v5 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      blockSize = (char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C;
      if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x1F )
      {
        if ( cObjPillar::ckSet((cObjPillar *)((char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C)) )
        {
          PSMTXMultVec(m, (const Vec *)(blockSize + 0x94), &dst);
          if ( dst.x > -3500.0 && dst.x < 3500.0 && dst.z > 0.0 && em31->l_pl_378 > dst.z * dst.z )
            return 0;
        }
      }
      if ( ++v5 >= ObjMgr.m_nArray_8 )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    player = pPL;
    em31->Target_pos_CC8.x = pPL->pos_94.x;
    em31->Target_pos_CC8.y = player->pos_94.y;
    z = player->pos_94.z;
    em31->Be_flg_408 &= ~0x40u;
    em31->Target_pos_CC8.z = z;
    *(uint32_t *)&em31->r_no_0_FC = 0x801;
    return 1;
  }
}

//======================================================================
// em31AtkRtnCk
// FO: 0x000F6260 | RVA: 0x000F6E60 | VA: 0x004F6E60 | address: VERIFIED
// 1.1.0 FO: 0x000F6320 | RVA: 0x000F6F20 | VA: 0x004F6F20 | code: same
// called by: em31_R1_Wait, em31_R1_Walk
// call: int __usercall em31AtkRtnCk@<eax>(cEm31 *a1@<esi>)
//======================================================================
int em31AtkRtnCk(cEm31 *em31)
{
  double z;
  double x;
  cEm31 *pTen;
  double v5;
  double v6;
  double y;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  bool flag;
  double v15;
  int v16;
  double v17;
  double v18;
  float v19;
  Vec src;
  Vec dst;
  float inv[3][4];

  GetPlPos(&src, 18.0, 0);
  src.y = pPL->pos_94.y;
  PSMTXInverse(em31->mat_C, inv);
  PSMTXMultVec(inv, &src, &dst);
  if ( em31PillarCk(em31) )
    return 1;
  if ( em31->Atk_wait_CD8 > 0.0 )
    return 0;
  z = dst.z;
  x = dst.x;
  if ( pPL->pos_94.y < em31->pos_94.y + 1000.0 && (em31->Be_flg_408 & 0x40) == 0 && x > -2500.0 && x < 2500.0 && z > 3000.0 )
  {
    if ( dst.z < 4000.0 )
    {
      if ( Rnd() % 0xA >= 5 )
      {
        *(uint32_t *)&em31->r_no_0_FC = 0x901;
        return 1;
      }
      *(uint32_t *)&em31->r_no_0_FC = 0xA01;
      return 1;
    }
    x = dst.x;
    z = dst.z;
  }
  pTen = em31->pTen_A88;
  if ( !pTen || pTen->type_101 != 1 || !pTen->Atk_enable_D7A )
    return 0;
  if ( x > -1000.0 && x < 1000.0 && dst.y > 1000.0 && z < 6000.0 )
  {
    *(uint32_t *)&em31->r_no_0_FC = 0xD01;
    return 1;
  }
  if ( em31->Atk_wait2_CEC > 0.0 )
    return 0;
  if ( Rnd() % 0xA >= 5 )
  {
    em31->Atk_wait2_CEC = 15.0;
    em31->Atk_wait2_CEC = 1.0 - pG->deltaTime_70 + 15.0;
    return 0;
  }
  v5 = dst.x;
  v6 = dst.z;
  y = dst.y;
  v8 = 100.0;
  if ( dst.x > -500.0 )
  {
    v9 = dst.x;
    if ( dst.x < 500.0 )
    {
      if ( dst.y > -100.0 && dst.y < 100.0 && v6 > 3000.0 && v6 < 5000.0 )
      {
        if ( Rnd() % 0xA >= 5 )
        {
          *(uint32_t *)&em31->r_no_0_FC = 0xF01;
          return 1;
        }
        goto LABEL_34;
      }
      v9 = dst.x;
      y = dst.y;
    }
    v10 = v9;
    v8 = 100.0;
    v5 = v10;
  }
  v11 = v8;
  v12 = v5;
  v13 = v11;
  if ( v12 <= -800.0 || v12 >= 800.0 || y <= -100.0 || (flag = y < v13, v15 = dst.z, !flag) || v15 <= 0.0 || v15 >= 2000.0 )
  {
    v17 = em31->pos_94.x - src.x;
    v18 = em31->pos_94.z - src.z;
    v19 = v18 * v18 + v17 * v17;
    if ( v19 < 25000000.0 )
    {
      *(uint32_t *)&em31->r_no_0_FC = 0xF01;
      return 1;
    }
    return 0;
  }
  v16 = (Rnd() & 3) - 2;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
LABEL_34:
      *(uint32_t *)&em31->r_no_0_FC = 0xB01;
      return 1;
    }
    em31->Target_pos_CC8 = pPL->pos_94;
    *(uint32_t *)&em31->r_no_0_FC = 0x801;
    return 1;
  }
  else
  {
    *(uint32_t *)&em31->r_no_0_FC = 0x1001;
    return 1;
  }
}

//======================================================================
// em31_R1_Wait
// FO: 0x000F67C0 | RVA: 0x000F73C0 | VA: 0x004F73C0 | address: VERIFIED
// 1.1.0 FO: 0x000F6880 | RVA: 0x000F7480 | VA: 0x004F7480 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Wait(cEm31 *pEm)
{
  uint32_t *pFile;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  cEm31 *pTen;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  int v11;
  double v12;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_45;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( (pEm->Be_flg_408 & 0x40) != 0 )
      v3 = pFile[0x37];
    else
      v3 = pFile[0xA];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v3), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    v4 = Rnd() % 0x3C;
    a1a = (float)(v4 + 0x5A);
    pEm->Timer_40C = a1a;
    if ( v4 + 0x5A > 1 )
      pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v5 = Rnd() % 0x3C;
      a1b = (float)(v5 + 0x78);
      pEm->Timer_40C = a1b;
      if ( v5 + 0x78 > 1 )
        pEm->Timer_40C = a1b + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      v6 = Rnd() % 0x3C;
      a1c = (float)(v6 + 0x96);
      pEm->Timer_40C = a1c;
      if ( v6 + 0x96 > 1 )
        pEm->Timer_40C = a1c + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      v7 = Rnd() % 0x3C;
      a1d = (float)(v7 + 0x2D);
      pEm->Timer_40C = a1d;
      if ( v7 + 0x2D > 1 )
        pEm->Timer_40C = a1d + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 == 0xA )
      pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( !em31AtkRtnCk(pEm) )
  {
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 && (pTen->Be_flg_408 & 0x400) != 0 )
    {
      pEm->Atk_wait_CD8 = 60.0;
      game = pG;
      pEm->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        pEm->Atk_wait_CD8 = 90.0;
        pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 < 2u )
      {
        pEm->Atk_wait_CD8 = 120.0;
        pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
      }
      v11 = Rnd() % 0x3C;
      a1e = (float)(v11 + 0x5A);
      pEm->Timer_40C = a1e;
      if ( v11 + 0x5A > 1 )
        pEm->Timer_40C = a1e + 1.0 - pG->deltaTime_70;
    }
    if ( pEm->Timer_40C <= 0.0 )
    {
      if ( pEm->l_pl_378 <= 64000000.0 )
        goto LABEL_42;
      a1f = pEm->pos_94.y - pPL->pos_94.y;
      v12 = a1f;
      if ( a1f < 0.0 )
      {
        a1g = -v12;
        v12 = a1g;
      }
      if ( pEm->Berserk_wait_CDC > 0.0
        || pEm->Go_rot_A54 >= 0.52359879
        || v12 >= 100.0
        || (pEm->Be_flg_408 & 0x40) != 0
        || pG->dynamicDifficultyLevel_4F98 < 2u )
      {
LABEL_42:
        if ( pEm->Pl_rot_A44 <= 0.7853981852531433 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      }
    }
    else
    {
      pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    }
  }
LABEL_45:
  if ( !em31JumpCk(pEm)
    && !em31BridgeJumpCk(pEm)
    && (pPL->pos_94.x < -49000.0 && pEm->pos_94.x > -39000.0 && pEm->pos_94.x < -35000.0 && pEm->pos_94.z > 55000.0
     || pPL->pos_94.x > -39000.0 && pEm->pos_94.x < -49000.0) )
  {
    pEm->Vs_cnt_D7B = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em31_R1_BridgeVs
// FO: 0x000F6D30 | RVA: 0x000F7930 | VA: 0x004F7930 | address: VERIFIED
// 1.1.0 FO: 0x000F6DF0 | RVA: 0x000F79F0 | VA: 0x004F79F0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_BridgeVs(cEm31 *pEm)
{
  Vec *p_pos;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  char v10;
  double v11;
  uint32_t *pFile;
  int v13;
  int v14;
  bool flag;
  char v16;
  bool flag2;
  char v18;
  bool flag3;
  bool flag4;
  uint32_t *pFile2;
  int v22;
  int v23;
  double v24;
  cEm31 *pTen;
  uint8_t v26;
  cEm31 *pTen2;
  cEm31 *pTen3;
  float start_seq_frame;
  float a3a;
  float a3b;
  float a3c;
  float a3d;
  float v34;
  float add;
  float add2;
  int v37;
  float add3;
  float v39;
  float v40;
  float add4;
  float mukuRet;
  float muku2Ret;
  float muku2Ret2;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;

  p_pos = &pEm->pos_94;
  if ( pEm->pos_94.x <= -44000.0 )
  {
    v3 = 1.5707964;
    v37 = 1;
  }
  else
  {
    v3 = -1.5707964;
    v37 = 0;
  }
  a1a = v3;
  mukuRet = Muku(p_pos, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
  v4 = 0.0;
  v5 = mukuRet;
  if ( mukuRet >= 0.0 )
    v34 = mukuRet;
  else
    v34 = -v5;
  if ( !pEm->r_no_2_FE )
  {
    muku2Ret = Muku2(pEm->ang_A0.y, a1a, 3.1415927);
    v4 = 0.0;
    v6 = muku2Ret;
    if ( muku2Ret < 0.0 )
      v6 = -v6;
    v39 = v6;
    v5 = mukuRet;
    if ( v39 < 0.2617994 )
      pEm->r_no_2_FE = 2;
  }
  pEm->Be_flg_408 &= ~0x40u;
  v7 = v5;
  v8 = v4;
  v9 = v7;
  pEm->Berserk_timer_CE0 = v8;
  pEm->Berserk_wait_CDC = 450.0;
  pEm->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      muku2Ret2 = Muku2(pEm->ang_A0.y, a1a, 3.1415927);
      v40 = fabsf(muku2Ret2);
      v11 = v40;
      if ( v40 > 2.35619455575943 )
      {
        start_seq_frame = 0.0;
        pFile = pEm->pFile_380;
        if ( muku2Ret2 < 0.0 )
        {
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x13]),
            (uint16_t *)((char *)pFile + pFile[0x14]),
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          ++pEm->r_no_2_FE;
          goto LABEL_24;
        }
        v13 = pFile[0x14];
        v14 = pFile[0x13];
        goto LABEL_17;
      }
      flag = v11 < 1.0471976;
      v16 = 0;
      flag2 = v11 == 1.0471976;
      v18 = v10;
      flag3 = muku2Ret2 > 0.0;
      flag4 = 0.0 == muku2Ret2;
      start_seq_frame = 0.0;
      if ( (v18 & 0x41) != 0 )
      {
        pFile = pEm->pFile_380;
        v13 = pFile[0x16];
        v14 = pFile[0x15];
        if ( !flag3 && !flag4 )
          goto LABEL_21;
      }
      else
      {
        pFile = pEm->pFile_380;
        v13 = pFile[0x12];
        v14 = pFile[0x11];
        if ( !flag3 && !flag4 )
        {
LABEL_21:
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + v14),
            (uint16_t *)((char *)pFile + v13),
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          goto LABEL_18;
        }
      }
LABEL_17:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v14),
        (uint16_t *)((char *)pFile + v13),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
LABEL_18:
      ++pEm->r_no_2_FE;
      goto LABEL_24;
    case 1:
LABEL_24:
      if ( MotionMove(pEm, 0) )
        goto LABEL_25;
      return;
    case 2:
      a3a = 3.0;
      pFile2 = pEm->pFile_380;
      v22 = pFile2[0x3F];
      v23 = pFile2[0x3E];
      if ( v8 >= v9 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile2 + v23),
          (uint16_t *)((char *)pFile2 + v22),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          a3a,
          0);
        pEm->TmpU32_414 = 0;
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile2 + v23),
          (uint16_t *)((char *)pFile2 + v22),
          0xAu,
          (MOTION_FLAGS_mb)0x45u,
          a3a,
          0);
        pEm->TmpU32_414 = 1;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_30;
    case 3:
LABEL_30:
      add4 = pG->deltaTime_70 * 0.1963495463132858;
      a1b = Muku2(pEm->ang_A0.y, a1a, add4) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1b;
      pEm->ang_A0.y = LIMIT_ANGLE(a1b);
      MotionMove(pEm, 0);
      if ( v34 < 0.08726646502812704 )
        goto LABEL_31;
      if ( !em31BridgeVsCk(pEm, 1) )
        goto LABEL_33;
      if ( em31PLCraneCk() )
        goto LABEL_35;
      if ( pPL->pos_94.x > -31000.0 || pPL->pos_94.z < 55000.0 )
      {
        pEm->Target_pos_CC8.x = p_pos->x;
        pEm->Target_pos_CC8.y = p_pos->y;
        pEm->Target_pos_CC8.z = p_pos->z;
LABEL_36:
        if ( v37 )
        {
          pEm->Target_pos_CC8.x = -35500.0;
          v24 = 15861.0;
        }
        else
        {
          pEm->Target_pos_CC8.x = -52600.0;
          v24 = 17361.0;
        }
        pEm->Target_pos_CC8.y = v24;
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
      }
      else
      {
        if ( pEm->TmpU32_414 )
        {
          if ( mukuRet < 0.0 )
          {
LABEL_44:
            pEm->r_no_2_FE = 2;
            return;
          }
        }
        else if ( mukuRet > 0.0 )
        {
          goto LABEL_44;
        }
        pTen = pEm->pTen_A88;
        if ( pTen && cEm31::ckAtkEnable(pTen) && em31PillarCk2(pEm) )
        {
          cEm31::setAtk(pEm->pTen_A88, 0);
          pEm->pTen_A88->r_no_3_FF = v26;
          pEm->r_no_2_FE = 8;
        }
      }
      return;
    case 4:
      a3b = v8;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        a3b,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_52;
    case 5:
LABEL_52:
      add3 = pG->deltaTime_70 * 0.1963495463132858;
      a1c = Muku2(pEm->ang_A0.y, a1a, add3) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1c;
      pEm->ang_A0.y = LIMIT_ANGLE(a1c);
      MotionMove(pEm, 0);
      if ( em31BridgeVsCk(pEm, 1) )
      {
        if ( pEm->Atk_wait_CD8 <= 0.0 && (pTen2 = pEm->pTen_A88) != 0 && cEm31::ckAtkEnable(pTen2) )
        {
LABEL_25:
          ++pEm->r_no_2_FE;
        }
        else if ( v34 > 0.1745329300562541 )
        {
          pEm->r_no_2_FE = 2;
        }
      }
      else
      {
LABEL_33:
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      }
      return;
    case 6:
      a3c = v8;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1C)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        a3c,
        0);
      pTen3 = pEm->pTen_A88;
      if ( pTen3 )
        cEm31::setPillarThrow(pTen3);
      ++pEm->Vs_cnt_D7B;
      ++pEm->r_no_2_FE;
      goto LABEL_61;
    case 7:
LABEL_61:
      add = pG->deltaTime_70 * 0.1963495463132858;
      a1d = Muku2(pEm->ang_A0.y, a1a, add) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1d;
      pEm->ang_A0.y = LIMIT_ANGLE(a1d);
      if ( !MotionMove(pEm, 0) )
        return;
      if ( Rnd() % 0xA >= 7 || pEm->Vs_cnt_D7B >= 3u )
      {
LABEL_35:
        pEm->Target_pos_CC8.x = p_pos->x;
        pEm->Target_pos_CC8.y = p_pos->y;
        pEm->Target_pos_CC8.z = p_pos->z;
        goto LABEL_36;
      }
      pEm->r_no_2_FE = 2;
      return;
    case 8:
      a3d = v8;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        a3d,
        0);
      pEm->Timer_40C = 90.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++pEm->r_no_2_FE;
      goto LABEL_66;
    case 9:
LABEL_66:
      add2 = pG->deltaTime_70 * 0.1963495463132858;
      a1e = Muku2(pEm->ang_A0.y, a1a, add2) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1e;
      pEm->ang_A0.y = LIMIT_ANGLE(a1e);
      MotionMove(pEm, 0);
      if ( pEm->Timer_40C <= 0.0 )
LABEL_31:
        pEm->r_no_2_FE = 4;
      else
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      return;
    default:
      return;
  }
}
// F7BE1: variable 'v10' is possibly undefined
// F7E57: variable 'v26' is possibly undefined

//======================================================================
// em31ActEscape
// FO: 0x000F7690 | RVA: 0x000F8290 | VA: 0x004F8290 | address: VERIFIED
// 1.1.0 FO: 0x000F7750 | RVA: 0x000F8350 | VA: 0x004F8350 | code: same
// address taken by: em31_R1_Stamp
//======================================================================
void em31ActEscape(cEm31 *pEm)
{
  pEm->Act_ck_D79 = 1;
  SetPlDamage(pEm, em31plemEscape);
}

//======================================================================
// em31_R1_T_Appear
// FO: 0x000F76C0 | RVA: 0x000F82C0 | VA: 0x004F82C0 | address: VERIFIED
// 1.1.0 FO: 0x000F7780 | RVA: 0x000F8380 | VA: 0x004F8380 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Appear(cEm31 *em31)
{
  uint8_t r_no_2;

  em31SearchBody(em31);
  r_no_2 = em31->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em31->r_no_2_FE = r_no_2 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x5C)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em31, 0);
      if ( (em31->flag_3D0 & 1) != 0 )
        ++em31->r_no_2_FE;
      break;
    case 2:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x5C)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x24u, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x25u, ESP_CORE_FLAG_NO_SUSPEND, em31->EffKindId_CD4, em31, 0);
      cEm::setStatus(em31, EM_STATUS_ACTIVE);
      ++em31->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( MotionMove(em31, 0) )
        *(uint32_t *)&em31->r_no_0_FC = 0x1201;
      break;
    default:
      break;
  }
  em31->yarare_344.flag_24 &= ~1u;
  em31->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Wait
// FO: 0x000F7850 | RVA: 0x000F8450 | VA: 0x004F8450 | address: VERIFIED
// 1.1.0 FO: 0x000F7910 | RVA: 0x000F8510 | VA: 0x004F8510 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Wait(cEm31 *pEm)
{
  cEm31 *pBody;
  uint16_t *pMot;
  uint8_t hokan_time;
  cEm31 *pBody2;
  int v5;
  cEm31 *pBody3;
  uint32_t v7;
  int *p_Hp;

  em31SearchBody(pEm);
  pEm->Atk_enable_D7A = 1;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    pBody = pEm->pBody_A84;
    pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x44));
    pEm->TmpU32_414 = 0;
    if ( pBody )
    {
      if ( !pBody->type_101 && (pBody->Be_flg_408 & 0x40) != 0 )
        pEm->TmpU32_414 = 1;
      if ( cEm31::ckEyeBreak(pBody) )
      {
        pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6A));
        pEm->TmpU32_414 = 0;
      }
    }
    hokan_time = 0xA;
    if ( pEm->r_no_3_FF )
      hokan_time = 0;
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, hokan_time, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  pBody2 = pEm->pBody_A84;
  v5 = 0;
  if ( pBody2 && (!pBody2->type_101 && (pBody2->Be_flg_408 & 0x40) != 0 || cEm31::ckEyeBreak(pBody2)) )
    v5 = 1;
  if ( pEm->TmpU32_414 != v5 )
    pEm->r_no_2_FE = 0;
LABEL_20:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
  pBody3 = pEm->pBody_A84;
  if ( pBody3 && !pBody3->type_101 )
  {
    if ( (pBody3->Be_flg_408 & 0x40) != 0 )
    {
LABEL_27:
      pEm->yarare_344.flag_24 |= 1u;
      pEm->YarareTbl_428[0].flag_24 &= ~1u;
    }
    else if ( !pBody3->type_101 )
    {
      v7 = 0;
      p_Hp = &pBody3->Eyelid_D08[0].Hp_14;
      while ( *p_Hp <= 0 )
      {
        ++v7;
        p_Hp += 7;
        if ( v7 >= 4 )
          goto LABEL_27;
      }
    }
  }
  em31BreathSe(pEm);
}
// F85D2: variable 'v2' is possibly undefined
// F861C: variable 'v5' is possibly undefined

//======================================================================
// em31_R1_T_Stamp
// FO: 0x000F7A40 | RVA: 0x000F8640 | VA: 0x004F8640 | address: VERIFIED
// 1.1.0 FO: 0x000F7B00 | RVA: 0x000F8700 | VA: 0x004F8700 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Stamp(cEm31 *pEm)
{
  uint32_t *pFile;
  MOTION_FLAGS_mb attr;
  int v4;
  uint16_t *pMot;
  uint8_t a1a;

  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
    pFile = pEm->pFile_380;
    attr = 0x41;
    goto LABEL_8;
  }
  pFile = pEm->pFile_380;
  attr = 1;
  if ( pEm->r_no_3_FF != 2 )
  {
LABEL_8:
    v4 = pFile[0x67];
    a1a = 0xA;
    goto LABEL_9;
  }
  v4 = pFile[0x66];
  a1a = 0;
LABEL_9:
  pMot = (uint16_t *)((char *)pFile + v4);
  cEm31::setVoice(pEm, 0x19u, 2);
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, a1a, attr, 0.0, 0);
  ++pEm->r_no_2_FE;
LABEL_10:
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->r_no_3_FF == 2 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1001201;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
  }
LABEL_14:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
  em31BreathSe(pEm);
}

//======================================================================
// em31_R1_T_BerserkStart
// FO: 0x000F7B60 | RVA: 0x000F8760 | VA: 0x004F8760 | address: VERIFIED
// 1.1.0 FO: 0x000F7C20 | RVA: 0x000F8820 | VA: 0x004F8820 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_BerserkStart(cEm31 *pEm)
{
  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(pEm, 0x19u, 2);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
LABEL_7:
  pEm->yarare_344.flag_24 |= 1u;
  pEm->YarareTbl_428[0].flag_24 &= ~1u;
}

//======================================================================
// em31_R1_T_BerserkEnd
// FO: 0x000F7C20 | RVA: 0x000F8820 | VA: 0x004F8820 | address: VERIFIED
// 1.1.0 FO: 0x000F7CE0 | RVA: 0x000F88E0 | VA: 0x004F88E0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_BerserkEnd(cEm31 *pEm)
{
  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x63)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(pEm, 0x37u, 2);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
LABEL_7:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Jump
// FO: 0x000F7CE0 | RVA: 0x000F88E0 | VA: 0x004F88E0 | address: VERIFIED
// 1.1.0 FO: 0x000F7DA0 | RVA: 0x000F89A0 | VA: 0x004F89A0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Jump(cEm31 *pEm)
{
  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4D)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
  }
  else if ( pEm->Motion_1D8.Seq_frame_B8 > 18.700001 && pEm->Motion_1D8.Seq_frame_B8 < 19.299999 )
  {
    cEm31::setVoice(pEm, 0x19u, 2);
  }
LABEL_10:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Catch
// FO: 0x000F7DD0 | RVA: 0x000F89D0 | VA: 0x004F89D0 | address: VERIFIED
// 1.1.0 FO: 0x000F7E90 | RVA: 0x000F8A90 | VA: 0x004F8A90 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Catch(cEm31 *pEm)
{
  Vec dst;
  float inv[3][4];

  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    if ( pEm->pBody_A84 && (PSMTXInverse(pEm->mat_C, inv), PSMTXMultVec(inv, &pPL->pos_94, &dst), dst.z < 3000.0) )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x68)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x69)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x58)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x59)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    cEm31::setVoice(pEm, 0x19u, 2);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
LABEL_11:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_CatchHit
// FO: 0x000F7F40 | RVA: 0x000F8B40 | VA: 0x004F8B40 | address: VERIFIED
// 1.1.0 FO: 0x000F8000 | RVA: 0x000F8C00 | VA: 0x004F8C00 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_CatchHit(cEm31 *em31)
{
  int r_no_2;
  cParts *PartsPtr;

  em31SearchBody(em31);
  r_no_2 = em31->r_no_2_FE;
  em31->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      em31,
      &em31->Motion_1D8,
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x5A)),
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x5B)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x21u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PartsPtr = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 0x28u, &PartsPtr->world_70, em31->id_100, 0, em31);
    ++em31->r_no_2_FE;
  }
  if ( MotionMove(em31, 0) )
    *(uint32_t *)&em31->r_no_0_FC = 0x1001201;
LABEL_7:
  em31->yarare_344.flag_24 &= ~1u;
  em31->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_StepCatch
// FO: 0x000F8050 | RVA: 0x000F8C50 | VA: 0x004F8C50 | address: VERIFIED
// 1.1.0 FO: 0x000F8110 | RVA: 0x000F8D10 | VA: 0x004F8D10 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_StepCatch(cEm31 *pEm)
{
  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4E)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4F)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(pEm, 0x19u, 2);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
LABEL_7:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_StepCatchHit
// FO: 0x000F8110 | RVA: 0x000F8D10 | VA: 0x004F8D10 | address: VERIFIED
// 1.1.0 FO: 0x000F81D0 | RVA: 0x000F8DD0 | VA: 0x004F8DD0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_StepCatchHit(cEm31 *em31)
{
  int r_no_2;
  cParts *PartsPtr;

  em31SearchBody(em31);
  r_no_2 = em31->r_no_2_FE;
  em31->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      em31,
      &em31->Motion_1D8,
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x50)),
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x51)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x21u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PartsPtr = cModel::getPartsPtr(em31, 0);
    SndCall(8u, 0x28u, &PartsPtr->world_70, em31->id_100, 0, em31);
    ++em31->r_no_2_FE;
  }
  if ( MotionMove(em31, 0) )
    *(uint32_t *)&em31->r_no_0_FC = 0x1001201;
LABEL_7:
  em31->yarare_344.flag_24 &= ~1u;
  em31->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_PillarThrow
// FO: 0x000F8220 | RVA: 0x000F8E20 | VA: 0x004F8E20 | address: VERIFIED
// 1.1.0 FO: 0x000F82E0 | RVA: 0x000F8EE0 | VA: 0x004F8EE0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_PillarThrow(cEm31 *pEm)
{
  cEm31 *pBody;
  struct cEm31::cEm31::cObjPillar *v2;
  uint32_t *pFile;
  Vec src;

  em31SearchBody(pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x61)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(pEm, 0x19u, 2);
    pEm->Atk_ck_D78 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
  }
  else
  {
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      pBody = pEm->pBody_A84;
      if ( pBody )
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = 2500.0;
        PSMTXMultVec(pBody->mat_C, &src, &src);
        v2 = (struct cEm31::cEm31::cObjPillar *)SetPillar(
                                                  (cModelData *)((char *)pEm->pFile_380
                                                               + *((uint32_t *)pEm->pFile_380 + 0x7A)),
                                                  (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7B),
                                                  &src,
                                                  &pEm->pBody_A84->ang_A0);
        pEm->pPillar_A9C = v2;
        if ( v2 )
        {
          pFile = pEm->pFile_380;
          cObjPillar::setThrow(
            (cObjPillar *)v2,
            (uint32_t)pFile + pFile[0x7C],
            (uint32_t)pFile + pFile[0x7D],
            (uint32_t)pFile + pFile[0x7E],
            (uint32_t)pFile + pFile[0x75],
            0);
        }
      }
    }
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && pEm->pPillar_A9C )
      pEm->pPillar_A9C = 0;
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      cEm31::setVoice(pEm, 0x19u, 2);
  }
LABEL_16:
  pEm->yarare_344.flag_24 &= ~1u;
  pEm->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Dm_Normal
// FO: 0x000F8420 | RVA: 0x000F9020 | VA: 0x004F9020 | address: VERIFIED
// 1.1.0 FO: 0x000F84E0 | RVA: 0x000F90E0 | VA: 0x004F90E0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Dm_Normal(cEm31 *pEm)
{
  struct cEm31::cEm31::cObjPillar *pPillar;

  pEm->Be_flg_408 |= 0x10u;
  em31SearchBody(pEm);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pPillar = pEm->pPillar_A9C;
    if ( pPillar )
    {
      cObjPillar::setFall(
        (cObjPillar *)pPillar,
        (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7D),
        (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7F));
      pEm->pPillar_A9C = 0;
    }
    pEm->Total_damage_CF0 = 0;
    cEm31::setVoice(pEm, 0x1Cu, 2);
    pEm->yarare_344.flag_24 &= ~1u;
    pEm->YarareTbl_428[0].flag_24 |= 1u;
    pEm->flag_3D0 &= ~1u;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
}

//======================================================================
// em31_R1_T_Down
// FO: 0x000F8530 | RVA: 0x000F9130 | VA: 0x004F9130 | address: VERIFIED
// 1.1.0 FO: 0x000F85F0 | RVA: 0x000F91F0 | VA: 0x004F91F0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Down(cEm31 *em31)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  struct cEm31::cEm31::cObjPillar *pPillar;
  uint8_t Hokan;
  uint16_t *pMot2;
  uint16_t *pMot3;
  uint16_t *pMot4;
  float start_seq_frame;
  float start_seq_framea;
  float start_seq_frameb;
  float start_seq_framec;

  em31->Be_flg_408 |= 0x10u;
  em31SearchBody(em31);
  em31->Atk_enable_D7A = 1;
  switch ( em31->r_no_2_FE )
  {
    case 0:
      pFile = em31->pFile_380;
      start_seq_frame = 0.0;
      pMot = (uint16_t *)((char *)pFile + pFile[0x53]);
      pSeq = (uint16_t *)((char *)pFile + pFile[0x54]);
      if ( em31->r_no_3_FF )
        MotionSetCore(em31, &em31->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      else
        MotionSetCore(em31, &em31->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      em31->Be_flg_408 = em31->Be_flg_408 & 0xFFFFAFFF | 0x1000;
      pPillar = em31->pPillar_A9C;
      if ( pPillar )
      {
        cObjPillar::setFall(
          (cObjPillar *)pPillar,
          (uint32_t)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x7D),
          (uint32_t)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x7F));
        em31->pPillar_A9C = 0;
      }
      em31->Total_damage_CF0 = 0;
      cEm31::setVoice(em31, 0x1Cu, 2);
      em31->yarare_344.flag_24 &= ~1u;
      em31->YarareTbl_428[0].flag_24 |= 1u;
      em31->flag_3D0 &= ~1u;
      ++em31->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      if ( !MotionMove(em31, 0) )
        return;
      em31->Be_flg_408 &= ~0x2000u;
      em31->Hokan_D7C = 0;
      goto LABEL_10;
    case 2:
      Hokan = em31->Hokan_D7C;
      start_seq_framea = 0.0;
      pMot2 = (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x55));
      if ( em31->r_no_3_FF )
        MotionSetCore(em31, &em31->Motion_1D8, pMot2, 0, Hokan, (MOTION_FLAGS_mb)0x45u, start_seq_framea, 0);
      else
        MotionSetCore(em31, &em31->Motion_1D8, pMot2, 0, Hokan, (MOTION_FLAGS_mb)5u, start_seq_framea, 0);
      em31->yarare_344.flag_24 |= 1u;
      em31->YarareTbl_428[0].flag_24 &= ~1u;
      em31->Timer_40C = 0.0;
      ++em31->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( !((int)em31->Timer_40C % 3) )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x17u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      em31->Timer_40C = pG->deltaTime_70 + em31->Timer_40C;
      MotionMove(em31, 0);
      if ( (em31->flag_3D0 & 1) != 0 )
LABEL_10:
        ++em31->r_no_2_FE;
      else
        em31BreathSe(em31);
      return;
    case 4:
      start_seq_frameb = 0.0;
      pMot3 = (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x56));
      if ( em31->r_no_3_FF )
        MotionSetCore(em31, &em31->Motion_1D8, pMot3, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frameb, 0);
      else
        MotionSetCore(em31, &em31->Motion_1D8, pMot3, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frameb, 0);
      if ( (em31->Be_flg_408 & 0x2000) != 0 )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x16u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      em31->yarare_344.flag_24 &= ~1u;
      em31->YarareTbl_428[0].flag_24 |= 1u;
      ++em31->r_no_2_FE;
      goto LABEL_25;
    case 5:
LABEL_25:
      if ( MotionMove(em31, 0) )
        *(uint32_t *)&em31->r_no_0_FC = 0x1201;
      return;
    case 6:
      start_seq_framec = 0.0;
      pMot4 = (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x52));
      if ( em31->r_no_3_FF )
        MotionSetCore(em31, &em31->Motion_1D8, pMot4, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_framec, 0);
      else
        MotionSetCore(em31, &em31->Motion_1D8, pMot4, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_framec, 0);
      em31->yarare_344.flag_24 |= 1u;
      em31->YarareTbl_428[0].flag_24 &= ~1u;
      cEm31::setVoice(em31, 0x1Cu, 2);
      ++em31->r_no_2_FE;
      goto LABEL_31;
    case 7:
LABEL_31:
      if ( !((int)em31->Timer_40C % 3) )
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x17u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      em31->Timer_40C = pG->deltaTime_70 + em31->Timer_40C;
      if ( MotionMove(em31, 0) )
      {
        em31->Hokan_D7C = 0;
        em31->r_no_2_FE = 2;
      }
      else if ( (em31->flag_3D0 & 1) != 0 )
      {
        em31->r_no_2_FE = 4;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em31_R1_T_Dm_Crane
// FO: 0x000F8990 | RVA: 0x000F9590 | VA: 0x004F9590 | address: VERIFIED
// 1.1.0 FO: 0x000F8A50 | RVA: 0x000F9650 | VA: 0x004F9650 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Dm_Crane(cEm31 *pEm)
{
  uint16_t *pMot;
  struct cEm31::cEm31::cObjPillar *pPillar;
  float start_seq_frame;

  pEm->Be_flg_408 |= 0x10u;
  em31SearchBody(pEm);
  pEm->Atk_enable_D7A = 1;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x57));
    if ( pEm->r_no_3_FF )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    pPillar = pEm->pPillar_A9C;
    if ( pPillar )
    {
      cObjPillar::setFall(
        (cObjPillar *)pPillar,
        (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7D),
        (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7F));
      pEm->pPillar_A9C = 0;
    }
    cEm31::setVoice(pEm, 0x1Cu, 2);
    pEm->yarare_344.flag_24 |= 1u;
    pEm->YarareTbl_428[0].flag_24 &= ~1u;
    pEm->flag_3D0 &= ~1u;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    LifeDownSet(pEm, pEm->hp_max_326 / 0x14, 0);
    *(uint16_t *)&pEm->r_no_0_FC = 0x1F01;
    pEm->r_no_2_FE = 2;
  }
}

//======================================================================
// em31_R1_T_Dm_Climb
// FO: 0x000F8AF0 | RVA: 0x000F96F0 | VA: 0x004F96F0 | address: VERIFIED
// 1.1.0 FO: 0x000F8BB0 | RVA: 0x000F97B0 | VA: 0x004F97B0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Dm_Climb(cEm31 *em31)
{
  em31->Be_flg_408 |= 0x10u;
  em31SearchBody(em31);
  switch ( em31->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x55)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em31->Total_damage_CF0 = 0;
      ++em31->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(em31, 0) || em31->Motion_1D8.Seq_frame_B8 > 40.700001 && em31->Motion_1D8.Seq_frame_B8 < 41.299999 )
        goto LABEL_6;
      goto LABEL_12;
    case 2:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x81)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x30u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      ++em31->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      if ( MotionMove(em31, 0) )
      {
LABEL_6:
        ++em31->r_no_2_FE;
      }
      else
      {
        if ( em31->Motion_1D8.Seq_frame_B8 > 77.699997 && em31->Motion_1D8.Seq_frame_B8 < 78.300003 )
          cEm31::setVoice(em31, 0x1Fu, 0x96);
LABEL_12:
        em31BreathSe(em31);
      }
      return;
    case 4:
      MotionSetCore(
        em31,
        &em31->Motion_1D8,
        (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x56)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em31->yarare_344.flag_24 &= ~1u;
      em31->YarareTbl_428[0].flag_24 |= 1u;
      EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x35u, ESP_CORE_FLAG_NONE, 0, em31, 0);
      cEm31::setVoice(em31, 0x37u, 2);
      ++em31->r_no_2_FE;
      goto LABEL_14;
    case 5:
LABEL_14:
      if ( MotionMove(em31, 0) )
      {
        LifeDownSet(em31, em31->hp_max_326 / 0x14, 0);
        *(uint32_t *)&em31->r_no_0_FC = 0x1201;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em31AtkCk
// FO: 0x000F8D80 | RVA: 0x000F9980 | VA: 0x004F9980 | address: VERIFIED
// 1.1.0 FO: 0x000F8E40 | RVA: 0x000F9A40 | VA: 0x004F9A40 | code: same
// called by: em31_R1_Dash, em31_R1_Jump, em31_R1_Kick, em31_R1_Stamp, em31_R1_T_Atk, em31_R1_Walk
// call: int __usercall em31AtkCk@<eax>(cEm31 *a1@<eax>, Vec *a2@<esi>, Vec *pPosOld, int a4)
//======================================================================
int em31AtkCk(cEm31 *em31, Vec *pPos3, Vec *pPosOld, int a4)
{
  ATK_INFO *atkInfo;
  int emAtkHitCkRet;
  cPlayer *player;
  cPlayer *Scale;
  Vec *pos3;

  em31PillarAtkCk(em31, pos3);
  if ( em31->Atk_ck_D78 )
    return 0;
  atkInfo = &stru_7F6890[a4];
  if ( pG->playerHpCur_4FB4 <= 1 )
    atkInfo->flag_A &= ~4u;
  else
    atkInfo->flag_A |= 4u;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F6890[a4], pPos3, pPosOld, 1u);
  if ( !emAtkHitCkRet || (emAtkHitCkRet & 1) == 0 )
    return 0;
  em31->Be_flg_408 |= 0x400u;
  em31->Atk_ck_D78 = 1;
  switch ( a4 )
  {
    case 0:
      SndCall(8u, 0x2Au, &pPL->pos_94, em31->id_100, 0, pPL);
      pPL->pos_94.x = pPos3->x;
      pPL->pos_94.z = pPos3->z;
      SetPlDamage(em31, plem31_dm_Stamp);
      break;
    case 1:
      SndCall(8u, 0x2Au, &pPL->pos_94, em31->id_100, 0, pPL);
      pPL->pos_94.x = pPos3->x;
      pPL->pos_94.z = pPos3->z;
      SetPlDamage(em31, plem31_dm_Stamp);
      pPL->r_no_3_FF = 1;
      break;
    case 2:
      SndCall(8u, 0x2Au, &pPL->pos_94, em31->id_100, 0, pPL);
      pPL->pos_94.x = pPos3->x;
      pPL->pos_94.z = pPos3->z;
      SetPlDamage(em31, plem31_dm_Stamp);
      pPL->r_no_3_FF = 3;
      break;
    case 3:
      EmPlBloodSet2(em31, pPos3, 1u, 0x29u, 0x3Du);
      SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em31->pos_94);
      player = pPL;
      Scale = pPL;
      if ( pG->playerHpCur_4FB4 > 0 )
        goto LABEL_20;
      goto LABEL_19;
    case 4:
      SndCall(8u, 0x2Au, &pPL->pos_94, em31->id_100, 0, pPL);
      SetPlDamage(em31, plem31_dm_Stamp);
      pPL->r_no_3_FF = 2;
      break;
    case 5:
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
      }
      else
      {
        em31PlHeadLost();
      }
      goto LABEL_24;
    case 6:
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
      }
      else
      {
        em31PlHeadLost();
      }
      SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em31->pos_94);
      player = pPL;
      Scale = pPL;
      if ( pG->playerHpCur_4FB4 > 0 )
LABEL_20:
        EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Bu, ESP_CORE_FLAG_NONE, 0, Scale, 0);
      else
LABEL_19:
        EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Au, ESP_CORE_FLAG_NONE, 0, Scale, 0);
      PlSetDamage(8, 0, 0);
      break;
    case 7:
LABEL_24:
      SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
      break;
    default:
      break;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  return 1;
}
// F9A4B: variable 'v10' is possibly undefined

//======================================================================
// em31TailAtkCk
// FO: 0x000F9290 | RVA: 0x000F9E90 | VA: 0x004F9E90 | address: VERIFIED
// 1.1.0 FO: 0x000F9350 | RVA: 0x000F9F50 | VA: 0x004F9F50 | code: same
// called by: cEm31::move
// call: void __usercall em31TailAtkCk(cEm31 *a1@<eax>)
//======================================================================
void em31TailAtkCk(cEm31 *pMod)
{
  cModel **pTail;
  uint32_t v3;
  cObj16 **pTail2;
  uint16_t Ten_se_wait;
  uint16_t v6;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  bool flag;
  int v11;
  cObj16 **pTail3;
  uint8_t Atk_ck;

  if ( !pMod->type_101 && pMod->hp_324 > 0 )
  {
    pTail = pMod->pTail_A8C;
    v3 = 0;
    pTail2 = pMod->pTail_A8C;
    while ( !*pTail2 )
    {
      ++v3;
      ++pTail2;
      if ( v3 >= 4 )
        goto LABEL_12;
    }
    if ( pMod->Ten_se_wait_D04 )
    {
      Ten_se_wait = pMod->Ten_se_wait_D04;
      v6 = (int)(pG->deltaTime_70 * 64.0);
      if ( Ten_se_wait <= v6 )
        pMod->Ten_se_wait_D04 = 0;
      else
        pMod->Ten_se_wait_D04 = Ten_se_wait - v6;
    }
    else
    {
      pMod->Ten_se_wait_D04 = 0x740;
      PartsPtr = cModel::getPartsPtr(pMod, 0);
      SndCall(8u, 9u, &PartsPtr->world_70, pMod->id_100, 0, pMod);
    }
LABEL_12:
    em31SmallTentacleMove(pMod);
    Atk_ck = pMod->Atk_ck_D78;
    pMod->Atk_ck_D78 = 0;
    pTail3 = pMod->pTail_A8C;
    v11 = 4;
    do
    {
      if ( *pTail )
      {
        p_world = &cModel::getPartsPtr(*pTail, 7)->world_70;
        em31PillarAtkCk(pMod, p_world);
        if ( !pMod->Atk_ck_D78 )
        {
          if ( pG->playerHpCur_4FB4 <= 1 )
            stru_7F6900.flag_A &= ~4u;
          else
            stru_7F6900.flag_A |= 4u;
          emAtkHitCkRet = EmAtkHitCk(&stru_7F6900, p_world, &pMod->pos_94, 1u);
          if ( emAtkHitCkRet )
          {
            if ( (emAtkHitCkRet & 1) != 0 )
            {
              pMod->Be_flg_408 |= 0x400u;
              pMod->Atk_ck_D78 = 1;
              SndCall(8u, 0xFu, &pPL->pos_94, pMod->id_100, 0, pPL);
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
            }
          }
        }
      }
      pTail = pTail3 + 1;
      flag = v11-- == 1;
      ++pTail3;
    }
    while ( !flag );
    pMod->Atk_ck_D78 = Atk_ck;
  }
}

//======================================================================
// cEm31::cEm31
// FO: 0x000F94F0 | RVA: 0x000FA0F0 | VA: 0x004FA0F0 | address: VERIFIED
// 1.1.0 FO: 0x000F95B0 | RVA: 0x000FA1B0 | VA: 0x004FA1B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm31 *cEm31::cEm31(cEm31 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm31::`vftable';
  return this;
}

//======================================================================
// cEm31::cEm31_dtor_0
// FO: 0x000F9510 | RVA: 0x000FA110 | VA: 0x004FA110 | address: VERIFIED
// 1.1.0 FO: 0x000F95D0 | RVA: 0x000FA1D0 | VA: 0x004FA1D0 | code: same
// GameCube name: cEm31::~cEm31
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::cEm31_dtor_0(cEm31 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm31_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm31::cEm31_dtor
// FO: 0x000F9530 | RVA: 0x000FA130 | VA: 0x004FA130 | address: VERIFIED
// 1.1.0 FO: 0x000F95F0 | RVA: 0x000FA1F0 | VA: 0x004FA1F0 | code: same
// GameCube name: cEm31::~cEm31
// called by: nobody found
// call: __thiscall
//======================================================================
cEm31 *cEm31::cEm31_dtor(cEm31 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm31_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm31::move
// FO: 0x000F9550 | RVA: 0x000FA150 | VA: 0x004FA150 | address: VERIFIED
// 1.1.0 FO: 0x000F9610 | RVA: 0x000FA210 | VA: 0x004FA210 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm31::move(cEm31 *this)
{
  uint16_t v2;
  uint16_t Flash_timer;

  this->Be_flg_408 &= ~0x100u;
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
      em31DmCkT(this);
    else
      em31DmCk(this);
  }
  this->Be_flg_408 &= 0xFFFF7960;
  if ( this->Atk_wait_CD8 > 0.0 )
    this->Atk_wait_CD8 = this->Atk_wait_CD8 - pG->deltaTime_70;
  if ( this->Atk_wait2_CEC > 0.0 )
    this->Atk_wait2_CEC = this->Atk_wait2_CEC - pG->deltaTime_70;
  if ( (this->Be_flg_408 & 0x40) == 0 && this->Berserk_wait_CDC > 0.0 )
    this->Berserk_wait_CDC = this->Berserk_wait_CDC - pG->deltaTime_70;
  if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    this->Atk_wait_CD8 = 60.0;
    this->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    this->Atk_wait_CD8 = this->Atk_wait_CD8;
  }
  if ( this->Flash_timer_D06 )
  {
    v2 = (int)(pG->deltaTime_70 * 64.0);
    Flash_timer = this->Flash_timer_D06;
    if ( Flash_timer <= v2 )
      this->Flash_timer_D06 = 0;
    else
      this->Flash_timer_D06 = Flash_timer - v2;
  }
  em31RouteCk(this);
  em31_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em31EyelidMove(this);
    if ( this->type_101 == 1 )
      em31TenMatCalc(this);
    else
      cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    if ( !this->type_101 )
    {
      Em31ClothMove2(this, &this->Cloth2_B08);
      if ( (this->Be_flg_408 & 0x200) == 0 )
        PenClothMove3(this, &this->Cloth3_B68, 0, 1);
      if ( this->hp_324 > 0 )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Du, ESP_CORE_FLAG_NONE, 0, this, 0);
    }
    em31TailAtkCk(this);
    em31FootSe(this);
    em31BreathSeStopCk(this);
    em31WeakMove(this);
  }
}

//======================================================================
// em31_R1_Walk
// FO: 0x000F9820 | RVA: 0x000FA420 | VA: 0x004FA420 | address: VERIFIED
// 1.1.0 FO: 0x000F98E0 | RVA: 0x000FA4E0 | VA: 0x004FA4E0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Walk(cEm31 *pEm)
{
  uint32_t *pFile;
  double v2;
  Vec *p_pos;
  double v4;
  cParts *PartsPtr;
  float y;
  float z;
  float v8;
  cParts *part;
  float pos_y;
  float pos_z;
  Vec *p_world;
  float world_z;
  cEm31 *pTen;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float start_seq_frame;
  float pOfs;
  float pOfsa;
  float pOfsb;
  float pOfsc;
  Vec *pOfsd;
  Vec vec2;
  Vec vec3;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_39;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 3.0;
    if ( (pEm->Be_flg_408 & 0x40) != 0 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x38]),
        (uint16_t *)((char *)pFile + pFile[0x39]),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      pEm->Timer_40C = 5.0;
      v2 = 1.0 - pG->deltaTime_70 + 5.0;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xB]),
        (uint16_t *)((char *)pFile + pFile[0xC]),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      pEm->Timer_40C = 2.0;
      v2 = 1.0 - pG->deltaTime_70 + 2.0;
    }
    pEm->Timer_40C = v2;
    ++pEm->r_no_2_FE;
  }
  p_pos = &pEm->pos_94;
  pOfs = pG->deltaTime_70 * 0.04908738657832146;
  pOfsa = Muku(&pEm->pos_94, &pEm->Go_pos_A74, pEm->ang_A0.y, pOfs) + pEm->ang_A0.y;
  pEm->ang_A0.y = pOfsa;
  pEm->ang_A0.y = LIMIT_ANGLE(pOfsa);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Timer_40C <= 0.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      goto LABEL_39;
    }
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    if ( pEm->l_pl_378 > 64000000.0 )
    {
      pOfsb = pEm->pos_94.y - pPL->pos_94.y;
      v4 = pOfsb;
      if ( pOfsb < 0.0 )
      {
        pOfsc = -v4;
        v4 = pOfsc;
      }
      if ( pEm->Berserk_wait_CDC <= 0.0
        && pEm->Go_rot_A54 < 0.52359879
        && v4 < 100.0
        && (pEm->Be_flg_408 & 0x40) == 0
        && pG->dynamicDifficultyLevel_4F98 >= 2u )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x501;
        goto LABEL_39;
      }
    }
  }
  if ( !em31AtkRtnCk(pEm) )
  {
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 7);
      y = pEm->pos_94.y;
      vec2.x = p_pos->x;
      z = pEm->pos_94.z;
      PartsPtr = (cParts *)((char *)PartsPtr + 0x70);
      vec2.y = y;
      vec2.z = z;
      LODWORD(vec3.x) = PartsPtr->__vftable;
      LODWORD(vec3.y) = PartsPtr->be_flag_4;
      v8 = *(float *)&PartsPtr->pNext_8;
      pOfsd = (Vec *)PartsPtr;
      vec3.y = vec3.y + 500.0;
      vec3.z = v8;
      em31AtkCk(pEm, &vec3, &vec2, 0);
      EstSet_0(0, 0xFFFFFFFF, pOfsd, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      part = cModel::getPartsPtr(pEm, 0xD);
      pos_y = pEm->pos_94.y;
      vec2.x = p_pos->x;
      pos_z = pEm->pos_94.z;
      p_world = &part->world_70;
      vec2.y = pos_y;
      vec2.z = pos_z;
      vec3.x = part->world_70.x;
      vec3.y = part->world_70.y;
      world_z = part->world_70.z;
      vec3.y = vec3.y + 500.0;
      vec3.z = world_z;
      em31AtkCk(pEm, &vec3, &vec2, 0);
      EstSet_0(0, 0xFFFFFFFF, p_world, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( pEm->Go_rot_A54 <= 0.7853981852531433 )
    {
      if ( pEm->l_pl_378 >= 12250000.0 )
      {
        pTen = pEm->pTen_A88;
        if ( !pTen || !cEm31::ckAtkHit(pTen) )
          goto LABEL_39;
        pEm->Atk_wait_CD8 = 60.0;
        game = pG;
        pEm->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          pEm->Atk_wait_CD8 = 90.0;
          pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 < 2u )
        {
          pEm->Atk_wait_CD8 = 120.0;
          pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 > 6u )
        {
          pEm->Atk_wait_CD8 = 30.0;
          pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
          pEm->Atk_wait_CD8 = 0.0;
      }
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
LABEL_39:
  if ( !em31JumpCk(pEm)
    && !em31BridgeJumpCk(pEm)
    && (pPL->pos_94.x < -49000.0 && pEm->pos_94.x > -39000.0 && pEm->pos_94.x < -35000.0 && pEm->pos_94.z > 55000.0
     || pPL->pos_94.x > -39000.0 && pEm->pos_94.x < -49000.0) )
  {
    pEm->Vs_cnt_D7B = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em31_R1_Dash
// FO: 0x000F9E30 | RVA: 0x000FAA30 | VA: 0x004FAA30 | address: VERIFIED
// 1.1.0 FO: 0x000F9EF0 | RVA: 0x000FAAF0 | VA: 0x004FAAF0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Dash(cEm31 *pEm)
{
  cEm31 *pTen;
  GLOBAL_WK *game;
  Vec *p_pos;
  double v4;
  double v5;
  cEm31 *pTen2;
  cEm31 *pTen3;
  cParts *PartsPtr;
  float y;
  float z;
  cParts *part;
  float pos_y;
  float pos_z;
  Vec *p_world;
  float world_z;
  float pOfs;
  float pOfsa;
  Vec *pOfsb;
  Vec vec2;
  cUnit v20;

  pEm->Be_flg_408 |= 0x8000u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_30;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3C)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3D)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      3.0,
      0);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1801;
    pEm->Timer_40C = 5.0;
    game = pG;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      pEm->Timer_40C = 3.0;
      pEm->Timer_40C = 1.0 - game->deltaTime_70 + 3.0;
    }
    ++pEm->r_no_2_FE;
  }
  p_pos = &pEm->pos_94;
  pOfs = pG->deltaTime_70 * 0.04908738657832146;
  pOfsa = Muku(&pEm->pos_94, &pEm->Go_pos_A74, pEm->ang_A0.y, pOfs) + pEm->ang_A0.y;
  pEm->ang_A0.y = pOfsa;
  pEm->ang_A0.y = LIMIT_ANGLE(pOfsa);
  v4 = 0.0;
  v5 = 2.35619455575943;
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Timer_40C <= 0.0 || (pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70, pEm->Go_rot_A54 > 2.35619455575943) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      goto LABEL_30;
    }
    v5 = 2.35619455575943;
    v4 = 0.0;
  }
  if ( pEm->Go_rot_A54 <= v5 )
  {
    pTen3 = pEm->pTen_A88;
    if ( pTen3 && pTen3->type_101 == 1 && (pTen3->Be_flg_408 & 0x400) != 0 && v4 < pEm->Timer_40C )
      pEm->Timer_40C = 1.0;
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 7);
      y = pEm->pos_94.y;
      vec2.x = p_pos->x;
      z = pEm->pos_94.z;
      PartsPtr = (cParts *)((char *)PartsPtr + 0x70);
      vec2.y = y;
      vec2.z = z;
      v20 = PartsPtr->cUnit;
      pOfsb = (Vec *)PartsPtr;
      *(float *)&v20.be_flag_4 = *(float *)&v20.be_flag_4 + 500.0;
      em31AtkCk(pEm, (Vec *)&v20, &vec2, 0);
      EstSet_0(0, 0xFFFFFFFF, pOfsb, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      part = cModel::getPartsPtr(pEm, 0xD);
      pos_y = pEm->pos_94.y;
      vec2.x = p_pos->x;
      pos_z = pEm->pos_94.z;
      p_world = &part->world_70;
      vec2.y = pos_y;
      vec2.z = pos_z;
      v20.__vftable = (cUnit_vtbl *)LODWORD(part->world_70.x);
      v20.be_flag_4 = LODWORD(part->world_70.y);
      world_z = part->world_70.z;
      *(float *)&v20.be_flag_4 = *(float *)&v20.be_flag_4 + 500.0;
      *(float *)&v20.pNext_8 = world_z;
      em31AtkCk(pEm, (Vec *)&v20, &vec2, 0);
      EstSet_0(0, 0xFFFFFFFF, p_world, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else if ( Rnd() % 0xA < 5 )
  {
    pTen2 = pEm->pTen_A88;
    if ( pTen2 )
      cEm31::setWait(pTen2);
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
  }
LABEL_30:
  if ( pPL->pos_94.x < -49000.0 && pEm->pos_94.x > -39000.0 && pEm->pos_94.x < -35000.0 && pEm->pos_94.z > 55000.0
    || pPL->pos_94.x > -39000.0 && pEm->pos_94.x < -49000.0 )
  {
    pEm->Vs_cnt_D7B = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em31_R1_Jump
// FO: 0x000FA2E0 | RVA: 0x000FAEE0 | VA: 0x004FAEE0 | address: VERIFIED
// 1.1.0 FO: 0x000FA3A0 | RVA: 0x000FAFA0 | VA: 0x004FAFA0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Jump(cEm31 *em31)
{
  cEm31 *pTen;
  float y;
  float x;
  float z;
  int emAtkHitCkRet;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  Vec b;
  Vec src;

  em31->Be_flg_408 |= 0x80u;
  if ( em31->r_no_2_FE )
  {
    if ( em31->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em31,
      &em31->Motion_1D8,
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x17)),
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x18)),
      0xAu,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    pTen = em31->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1501;
    PSVECSubtract(&em31->Target_pos_CC8, &em31->pos_94, &em31->TmpV_41C);
    EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x18u, ESP_CORE_FLAG_NONE, 0, em31, 0);
    em31->Atk_ck_D78 = 0;
    ++em31->r_no_2_FE;
  }
  if ( (em31->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    PSVECScale(&em31->TmpV_41C, &b, 0.1);
    PSVECAdd(&em31->pos_94, &b, &em31->pos_94);
    PSVECSubtract(&em31->TmpV_41C, &b, &em31->TmpV_41C);
    em31->atari_2B4.m_flag_1A &= 0xFCFFu;
  }
  else
  {
    em31->atari_2B4.m_flag_1A |= 0x300u;
  }
  if ( (em31->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    x = em31->pos_94.x;
    z = em31->pos_94.z;
    src.y = em31->pos_94.y;
    y = src.y;
    src.x = x;
    b.x = x;
    src.y = src.y + 250.0;
    src.z = z;
    b.y = y;
    b.z = z;
    em31PillarAtkCk(em31, &src);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68D0.flag_A &= ~4u;
      else
        stru_7F68D0.flag_A |= 4u;
      emAtkHitCkRet = EmAtkHitCk(&stru_7F68D0, &src, &b, 1u);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          SndCall(8u, 0x2Au, &pPL->pos_94, em31->id_100, 0, pPL);
          SetPlDamage(em31, plem31_dm_Stamp);
          pPL->r_no_3_FF = 2;
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    PartsPtr = cModel::getPartsPtr(em31, 6);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(em31, &src, &b, 0);
    part = cModel::getPartsPtr(em31, 0xC);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(part->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(em31, &src, &b, 0);
    part2 = cModel::getPartsPtr(em31, 0x12);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(part2->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(em31, &src, &b, 0);
    part3 = cModel::getPartsPtr(em31, 0x18);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(part3->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(em31, &src, &b, 0);
  }
  if ( MotionMove(em31, 0) )
  {
    if ( em31->Go_rot_A54 <= 0.7853981852531433 )
      *(uint32_t *)&em31->r_no_0_FC = 0x201;
    else
      *(uint32_t *)&em31->r_no_0_FC = 0x401;
  }
}

//======================================================================
// em31_R1_Stamp
// FO: 0x000FA790 | RVA: 0x000FB390 | VA: 0x004FB390 | address: VERIFIED
// 1.1.0 FO: 0x000FA850 | RVA: 0x000FB450 | VA: 0x004FB450 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Stamp(cEm31 *em31)
{
  uint8_t r_no_3;
  uint32_t *pFile;
  int v3;
  uint16_t *pMot;
  uint16_t *pSeq;
  MOTION_FLAGS_mb attr;
  cEm31 *pTen;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  int v10;
  cParts *PartsPtr;
  double v12;
  float x;
  float y;
  float z;
  cParts *part;
  double v17;
  float pos_x;
  float pos_y;
  float pos_z;
  Vec dst;
  Vec vec2;
  Vec src;
  float inv[3][4];

  PSMTXInverse(em31->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( em31->r_no_2_FE )
  {
    if ( em31->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( dst.x <= -300.0 || dst.x >= 300.0 )
      em31->r_no_3_FF = 2;
    else
      em31->r_no_3_FF = Rnd() % 3;
    r_no_3 = em31->r_no_3_FF;
    pFile = em31->pFile_380;
    if ( r_no_3 == 1 )
    {
      pMot = (uint16_t *)((char *)pFile + pFile[0x25]);
      pSeq = (uint16_t *)((char *)pFile + pFile[0x26]);
      attr = 0x41;
    }
    else
    {
      if ( r_no_3 == 2 )
      {
        v3 = pFile[0x28];
        pMot = (uint16_t *)((char *)pFile + pFile[0x27]);
      }
      else
      {
        v3 = pFile[0x26];
        pMot = (uint16_t *)((char *)pFile + pFile[0x25]);
      }
      pSeq = (uint16_t *)((char *)pFile + v3);
      attr = 1;
    }
    pTen = em31->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
    {
      *(uint16_t *)&pTen->r_no_0_FC = 0x1601;
      pTen->r_no_2_FE = 0;
      pTen->r_no_3_FF = r_no_3;
    }
    MotionSetCore(em31, &em31->Motion_1D8, pMot, pSeq, 0xAu, attr, 0.0, 0);
    *(uint16_t *)&em31->Atk_ck_D78 = 0;
    ++em31->r_no_2_FE;
  }
  if ( MotionMove(em31, 0) )
  {
    if ( !em31->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( em31->Atk_ck_D78 )
    {
      if ( (em31->Be_flg_408 & 0x40) != 0 )
      {
        *(uint32_t *)&em31->r_no_0_FC = 0x601;
      }
      else
      {
        em31->Atk_wait_CD8 = 60.0;
        game = pG;
        em31->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          em31->Atk_wait_CD8 = 90.0;
          em31->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 < 2u )
        {
          em31->Atk_wait_CD8 = 120.0;
          em31->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 > 6u )
        {
          em31->Atk_wait_CD8 = 30.0;
          em31->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
          em31->Atk_wait_CD8 = 0.0;
        *(uint32_t *)&em31->r_no_0_FC = 0x101;
      }
    }
    else
    {
      *(uint32_t *)&em31->r_no_0_FC = 0x201;
    }
  }
  else
  {
    v10 = 1;
    if ( em31->r_no_3_FF == 2 )
      v10 = 2;
    if ( (em31->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( (em31->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(em31, 0xC);
        v12 = 3000.0;
      }
      else
      {
        PartsPtr = cModel::getPartsPtr(em31, 6);
        v12 = -3000.0;
      }
      x = em31->pos_94.x;
      src.x = v12;
      y = em31->pos_94.y;
      vec2.x = x;
      src.y = 0.0;
      z = em31->pos_94.z;
      src.z = 0.0;
      vec2.y = y;
      vec2.z = z;
      PSMTXMultVec(PartsPtr->mat_C, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, 0, 0x29u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      src.y = src.y + 250.0;
      em31AtkCk(em31, &src, &vec2, v10);
    }
    if ( (em31->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      if ( (em31->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        part = cModel::getPartsPtr(em31, 6);
        v17 = -3000.0;
      }
      else
      {
        part = cModel::getPartsPtr(em31, 0xC);
        v17 = 3000.0;
      }
      pos_x = em31->pos_94.x;
      src.x = v17;
      pos_y = em31->pos_94.y;
      vec2.x = pos_x;
      src.y = 0.0;
      pos_z = em31->pos_94.z;
      src.z = 0.0;
      vec2.y = pos_y;
      vec2.z = pos_z;
      PSMTXMultVec(part->mat_C, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, 0, 0x29u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      src.y = src.y + 250.0;
      em31AtkCk(em31, &src, &vec2, v10);
    }
    if ( (em31->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && !em31->Act_ck_D79
      && !em31->Atk_ck_D78
      && dst.x > -2500.0
      && dst.x < 2500.0
      && dst.y > -500.0
      && dst.y < 500.0
      && dst.z > 0.0
      && dst.z < 5000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em31ActEscape,
        (int)em31,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
}
// FB5FB: conditional instruction was optimized away because al.1!=0

//======================================================================
// em31_R1_Kick
// FO: 0x000FAD80 | RVA: 0x000FB980 | VA: 0x004FB980 | address: VERIFIED
// 1.1.0 FO: 0x000FAE40 | RVA: 0x000FBA40 | VA: 0x004FBA40 | code: same
// called by: nobody found
//======================================================================
void em31_R1_Kick(cEm31 *pEm)
{
  uint8_t rndRet;
  uint32_t *pFile;
  MOTION_FLAGS_mb attr;
  uint16_t *pMot;
  uint16_t *pSeq;
  cEm31 *pTen;
  cEm31 *pTen2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  bool flag;
  float y;
  float z;
  float *v13;
  double v14;
  Vec vec2;
  Vec src;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    rndRet = Rnd();
    pFile = pEm->pFile_380;
    rndRet &= 1u;
    pEm->r_no_3_FF = rndRet;
    attr = 1;
    if ( rndRet == 1 )
      attr = 0x41;
    pMot = (uint16_t *)((char *)pFile + pFile[0x23]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x24]);
    pTen = pEm->pTen_A88;
    if ( pTen && pTen->type_101 == 1 )
      *(uint32_t *)&pTen->r_no_0_FC = 0x1201;
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, attr, 0.0, 0);
    pTen2 = pEm->pTen_A88;
    if ( pTen2 )
      cEm31::setVoice(pTen2, 0x19u, 0x5A);
    pEm->Atk_ck_D78 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( !pEm->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( pEm->Atk_ck_D78 )
    {
      if ( (pEm->Be_flg_408 & 0x40) != 0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      }
      else
      {
        pEm->Atk_wait_CD8 = 60.0;
        game = pG;
        pEm->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          pEm->Atk_wait_CD8 = 90.0;
          pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 90.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 < 2u )
        {
          pEm->Atk_wait_CD8 = 120.0;
          pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 120.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 > 6u )
        {
          pEm->Atk_wait_CD8 = 30.0;
          pEm->Atk_wait_CD8 = 1.0 - game->deltaTime_70 + 30.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
          pEm->Atk_wait_CD8 = 0.0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    flag = (pEm->Motion_1D8.Mot_attr_40 & 0x40) == 0;
    y = pEm->pos_94.y;
    z = pEm->pos_94.z;
    vec2.x = pEm->pos_94.x;
    vec2.y = y;
    vec2.z = z;
    if ( flag )
    {
      src.x = 3000.0;
      src.y = 0.0;
      v13 = cModel::getPartsPtr(pEm, 0xC)->mat_C[0];
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(pEm, &src, &vec2, 3);
      src.x = 2500.0;
      src.y = 0.0;
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(pEm, &src, &vec2, 3);
      v14 = 2000.0;
    }
    else
    {
      src.x = -3000.0;
      src.y = 0.0;
      v13 = cModel::getPartsPtr(pEm, 6)->mat_C[0];
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(pEm, &src, &vec2, 3);
      src.x = -2500.0;
      src.y = 0.0;
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(pEm, &src, &vec2, 3);
      v14 = -2000.0;
    }
    src.x = v14;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v13, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(pEm, &src, &vec2, 3);
  }
}
// FBB5E: conditional instruction was optimized away because al.1!=0

//======================================================================
// em31_R1_T_Atk
// FO: 0x000FB200 | RVA: 0x000FBE00 | VA: 0x004FBE00 | address: VERIFIED
// 1.1.0 FO: 0x000FB2C0 | RVA: 0x000FBEC0 | VA: 0x004FBEC0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_Atk(cEm31 *em31)
{
  uint32_t *pFile;
  int v3;
  int v4;
  uint32_t *pFile2;
  uint16_t *pMot;
  uint16_t *pSeq;
  MOTION_FLAGS_mb attr;
  uint32_t *pFile3;
  Vec *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  cParts *part10;
  cParts *part11;
  cParts *part12;
  cParts *part13;
  cParts *part14;
  cParts *part15;
  cParts *part16;
  int pEm;

  em31SearchBody(em31);
  if ( em31->r_no_2_FE )
  {
    if ( em31->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    switch ( em31->r_no_3_FF )
    {
      case 1:
        pFile = em31->pFile_380;
        v3 = pFile[0x49];
        v4 = pFile[0x4A];
        goto LABEL_10;
      case 2:
        pFile = em31->pFile_380;
        v3 = pFile[0x4B];
        v4 = pFile[0x4C];
        goto LABEL_10;
      case 3:
        pFile2 = em31->pFile_380;
        pMot = (uint16_t *)((char *)pFile2 + pFile2[0x4B]);
        pSeq = (uint16_t *)((char *)pFile2 + pFile2[0x4C]);
        attr = 0x41;
        goto LABEL_11;
      case 4:
        pFile3 = em31->pFile_380;
        pMot = (uint16_t *)((char *)pFile3 + pFile3[0x49]);
        pSeq = (uint16_t *)((char *)pFile3 + pFile3[0x4A]);
        attr = 0x41;
        goto LABEL_11;
      default:
        pFile = em31->pFile_380;
        v3 = pFile[0x47];
        v4 = pFile[0x48];
LABEL_10:
        pMot = (uint16_t *)((char *)pFile + v3);
        pSeq = (uint16_t *)((char *)pFile + v4);
        attr = 1;
LABEL_11:
        MotionSetCore(em31, &em31->Motion_1D8, pMot, pSeq, 3u, attr, 0.0, 0);
        EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Au, ESP_CORE_FLAG_NONE, 0, em31, 0);
        cEm31::setVoice(em31, 0x19u, 2);
        em31->Atk_ck_D78 = 0;
        ++em31->r_no_2_FE;
        break;
    }
  }
  if ( MotionMove(em31, 0) )
  {
    if ( !em31->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( em31->r_no_3_FF )
      *(uint32_t *)&em31->r_no_0_FC = 0x1201;
    else
      *(uint32_t *)&em31->r_no_0_FC = 0x1001201;
  }
  else if ( (em31->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm = 5;
    if ( em31->r_no_3_FF )
      pEm = 6;
    em31TenMatCalc(em31);
    PartsPtr = (Vec *)cModel::getPartsPtr(em31, 0);
    part = cModel::getPartsPtr(em31, 2);
    PartsPtr = (Vec *)((char *)PartsPtr + 0x70);
    em31AtkCk(em31, &part->world_70, PartsPtr, pEm);
    part2 = cModel::getPartsPtr(em31, 3);
    em31AtkCk(em31, &part2->world_70, PartsPtr, pEm);
    part3 = cModel::getPartsPtr(em31, 4);
    em31AtkCk(em31, &part3->world_70, PartsPtr, pEm);
    part4 = cModel::getPartsPtr(em31, 5);
    em31AtkCk(em31, &part4->world_70, PartsPtr, pEm);
    part5 = cModel::getPartsPtr(em31, 6);
    em31AtkCk(em31, &part5->world_70, PartsPtr, pEm);
    part6 = cModel::getPartsPtr(em31, 7);
    em31AtkCk(em31, &part6->world_70, PartsPtr, pEm);
    part7 = cModel::getPartsPtr(em31, 8);
    em31AtkCk(em31, &part7->world_70, PartsPtr, pEm);
    part8 = cModel::getPartsPtr(em31, 9);
    em31AtkCk(em31, &part8->world_70, PartsPtr, pEm);
    part9 = cModel::getPartsPtr(em31, 0xA);
    em31AtkCk(em31, &part9->world_70, PartsPtr, pEm);
    part10 = cModel::getPartsPtr(em31, 0xB);
    em31AtkCk(em31, &part10->world_70, PartsPtr, pEm);
    part11 = cModel::getPartsPtr(em31, 0x11);
    em31AtkCk(em31, &part11->world_70, PartsPtr, pEm);
    part12 = cModel::getPartsPtr(em31, 0x20);
    em31AtkCk(em31, &part12->world_70, PartsPtr, pEm);
    part13 = cModel::getPartsPtr(em31, 0x34);
    em31AtkCk(em31, &part13->world_70, PartsPtr, pEm);
    part14 = cModel::getPartsPtr(em31, 0x1C);
    em31AtkCk(em31, &part14->world_70, PartsPtr, pEm);
    part15 = cModel::getPartsPtr(em31, 0x2B);
    em31AtkCk(em31, &part15->world_70, PartsPtr, pEm);
    part16 = cModel::getPartsPtr(em31, 0x3A);
    em31AtkCk(em31, &part16->world_70, PartsPtr, pEm);
  }
LABEL_22:
  em31->yarare_344.flag_24 &= ~1u;
  em31->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_DashAtk
// FO: 0x000FB630 | RVA: 0x000FC230 | VA: 0x004FC230 | address: VERIFIED
// 1.1.0 FO: 0x000FB6F0 | RVA: 0x000FC2F0 | VA: 0x004FC2F0 | code: same
// called by: nobody found
//======================================================================
void em31_R1_T_DashAtk(cEm31 *em31)
{
  Vec *p_world;
  int emAtkHitCkRet;
  Vec *vec2;
  int emAtkHitCkRet2;
  Vec *vec3;
  int emAtkHitCkRet3;
  Vec *vec4;
  int emAtkHitCkRet4;
  Vec *vec5;
  int emAtkHitCkRet5;
  Vec *vec6;
  int emAtkHitCkRet6;
  Vec *vec7;
  int emAtkHitCkRet7;
  Vec *vec8;
  int emAtkHitCkRet8;
  Vec *vec9;
  int emAtkHitCkRet9;
  Vec *vec10;
  int emAtkHitCkRet10;
  Vec *vec11;
  int emAtkHitCkRet11;
  Vec *vec12;
  int emAtkHitCkRet12;
  Vec *vec13;
  int emAtkHitCkRet13;
  Vec *vec14;
  int emAtkHitCkRet14;
  Vec *vec15;
  int emAtkHitCkRet15;
  Vec *vec16;
  int emAtkHitCkRet16;
  cModel *pEm;

  em31SearchBody(em31);
  em31->Atk_enable_D7A = 1;
  if ( em31->r_no_2_FE )
  {
    if ( em31->r_no_2_FE != 1 )
      goto LABEL_173;
  }
  else
  {
    MotionSetCore(
      em31,
      &em31->Motion_1D8,
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x64)),
      (uint16_t *)((char *)em31->pFile_380 + *((uint32_t *)em31->pFile_380 + 0x65)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Au, ESP_CORE_FLAG_NONE, 0, em31, 0);
    em31->Atk_ck_D78 = 0;
    ++em31->r_no_2_FE;
  }
  if ( MotionMove(em31, 0) )
  {
    if ( !em31->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Au, ESP_CORE_FLAG_NONE, 0, em31, 0);
  }
  if ( (em31->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em31TenMatCalc(em31);
    pEm = (cModel *)cModel::getPartsPtr(em31, 0);
    p_world = &cModel::getPartsPtr(em31, 2)->world_70;
    em31PillarAtkCk(em31, p_world);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet = EmAtkHitCk(stru_7F68E0, p_world, &pEm->world_70, 1u);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec2 = &cModel::getPartsPtr(em31, 3)->world_70;
    em31PillarAtkCk(em31, vec2);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet2 = EmAtkHitCk(stru_7F68E0, vec2, &pEm->world_70, 1u);
      if ( emAtkHitCkRet2 )
      {
        if ( (emAtkHitCkRet2 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec3 = &cModel::getPartsPtr(em31, 4)->world_70;
    em31PillarAtkCk(em31, vec3);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet3 = EmAtkHitCk(stru_7F68E0, vec3, &pEm->world_70, 1u);
      if ( emAtkHitCkRet3 )
      {
        if ( (emAtkHitCkRet3 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec4 = &cModel::getPartsPtr(em31, 5)->world_70;
    em31PillarAtkCk(em31, vec4);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet4 = EmAtkHitCk(stru_7F68E0, vec4, &pEm->world_70, 1u);
      if ( emAtkHitCkRet4 )
      {
        if ( (emAtkHitCkRet4 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec5 = &cModel::getPartsPtr(em31, 6)->world_70;
    em31PillarAtkCk(em31, vec5);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet5 = EmAtkHitCk(stru_7F68E0, vec5, &pEm->world_70, 1u);
      if ( emAtkHitCkRet5 )
      {
        if ( (emAtkHitCkRet5 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec6 = &cModel::getPartsPtr(em31, 7)->world_70;
    em31PillarAtkCk(em31, vec6);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet6 = EmAtkHitCk(stru_7F68E0, vec6, &pEm->world_70, 1u);
      if ( emAtkHitCkRet6 )
      {
        if ( (emAtkHitCkRet6 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec7 = &cModel::getPartsPtr(em31, 8)->world_70;
    em31PillarAtkCk(em31, vec7);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet7 = EmAtkHitCk(stru_7F68E0, vec7, &pEm->world_70, 1u);
      if ( emAtkHitCkRet7 )
      {
        if ( (emAtkHitCkRet7 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec8 = &cModel::getPartsPtr(em31, 9)->world_70;
    em31PillarAtkCk(em31, vec8);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet8 = EmAtkHitCk(stru_7F68E0, vec8, &pEm->world_70, 1u);
      if ( emAtkHitCkRet8 )
      {
        if ( (emAtkHitCkRet8 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec9 = &cModel::getPartsPtr(em31, 0xA)->world_70;
    em31PillarAtkCk(em31, vec9);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet9 = EmAtkHitCk(stru_7F68E0, vec9, &pEm->world_70, 1u);
      if ( emAtkHitCkRet9 )
      {
        if ( (emAtkHitCkRet9 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec10 = &cModel::getPartsPtr(em31, 0xB)->world_70;
    em31PillarAtkCk(em31, vec10);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet10 = EmAtkHitCk(stru_7F68E0, vec10, &pEm->world_70, 1u);
      if ( emAtkHitCkRet10 )
      {
        if ( (emAtkHitCkRet10 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec11 = &cModel::getPartsPtr(em31, 0x11)->world_70;
    em31PillarAtkCk(em31, vec11);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet11 = EmAtkHitCk(stru_7F68E0, vec11, &pEm->world_70, 1u);
      if ( emAtkHitCkRet11 )
      {
        if ( (emAtkHitCkRet11 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec12 = &cModel::getPartsPtr(em31, 0x20)->world_70;
    em31PillarAtkCk(em31, vec12);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet12 = EmAtkHitCk(stru_7F68E0, vec12, &pEm->world_70, 1u);
      if ( emAtkHitCkRet12 )
      {
        if ( (emAtkHitCkRet12 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec13 = &cModel::getPartsPtr(em31, 0x34)->world_70;
    em31PillarAtkCk(em31, vec13);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet13 = EmAtkHitCk(stru_7F68E0, vec13, &pEm->world_70, 1u);
      if ( emAtkHitCkRet13 )
      {
        if ( (emAtkHitCkRet13 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec14 = &cModel::getPartsPtr(em31, 0x1C)->world_70;
    em31PillarAtkCk(em31, vec14);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet14 = EmAtkHitCk(stru_7F68E0, vec14, &pEm->world_70, 1u);
      if ( emAtkHitCkRet14 )
      {
        if ( (emAtkHitCkRet14 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec15 = &cModel::getPartsPtr(em31, 0x2B)->world_70;
    em31PillarAtkCk(em31, vec15);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet15 = EmAtkHitCk(stru_7F68E0, vec15, &pEm->world_70, 1u);
      if ( emAtkHitCkRet15 )
      {
        if ( (emAtkHitCkRet15 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    vec16 = &cModel::getPartsPtr(em31, 0x3A)->world_70;
    em31PillarAtkCk(em31, vec16);
    if ( !em31->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      emAtkHitCkRet16 = EmAtkHitCk(stru_7F68E0, vec16, &pEm->world_70, 1u);
      if ( emAtkHitCkRet16 )
      {
        if ( (emAtkHitCkRet16 & 1) != 0 )
        {
          em31->Be_flg_408 |= 0x400u;
          em31->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(em31, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em31, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, em31->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
  }
  if ( em31->Motion_1D8.Seq_frame_B8 > 21.700001 && em31->Motion_1D8.Seq_frame_B8 < 22.299999 )
    cEm31::setVoice(em31, 0x19u, 2);
LABEL_173:
  em31->yarare_344.flag_24 |= 1u;
  em31->YarareTbl_428[0].flag_24 &= ~1u;
}

//======================================================================
// plem31_Climb
// FO: 0x000FCDE0 | RVA: 0x000FD9E0 | VA: 0x004FD9E0 | address: VERIFIED
// 1.1.0 FO: 0x000FCEA0 | RVA: 0x000FDAA0 | VA: 0x004FDAA0 | code: same
// address taken by: em31_R1_Dm_Climb
//======================================================================
void plem31_Climb(cPlayer *player)
{
  cEm *pEmCatch;
  uint32_t *pFile;
  uint32_t *pFile2;
  cObjWep *wepObj;
  cParts *part;
  cObjWep *wepObj2;
  cParts *childParts;
  cObjWep *wepObj3;
  cPlayer *player2;
  cEm *pEmCatch2;
  uint32_t *pFile3;
  cParts *PartsPtr;
  Vec vec2;
  Vec vec3;

  PartsPtr = cModel::getPartsPtr(player, 4);
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  switch ( player->r_no_2_FE )
  {
    case 0:
      player->pos_94.x = 0.0;
      player->pos_94.y = 0.0;
      player->pos_94.z = -7000.0;
      PSMTXMultVec(pEmCatch->mat_C, &player->pos_94, &player->pos_94);
      pFile = player->pFile_380;
      player->ang_A0.y = player->pEmCatch_3C0->ang_A0.y;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x82]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x34u, ESP_CORE_FLAG_NONE, 0, player, 0);
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(player, 0) )
        goto LABEL_4;
      if ( player->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && player->Motion_1D8.Seq_frame_B8 < 16.299999 )
        SndCall(8u, 0x39u, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
      break;
    case 2:
      player->pos_94.x = 0.0;
      player->pos_94.y = 0.0;
      player->pos_94.z = 0.0;
      PSMTXMultVec(pEmCatch->mat_C, &player->pos_94, &player->pos_94);
      pFile2 = player->pFile_380;
      player->ang_A0.y = player->pEmCatch_3C0->ang_A0.y;
      MotionSetCore(player, &player->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x83]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      wepObj = (cObjWep *)cManager_cObj_::create(&ObjMgr, 0xB);
      dword_850218 = wepObj;
      if ( wepObj )
      {
        cModel::modelInit(
          wepObj,
          (cModelData *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x86)),
          (uint32_t)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x85));
        dword_850218->atari_2B4.m_flag_1A &= 0xFCFFu;
        part = cModel::getPartsPtr(pPL, 0xA);
        wepObj2 = dword_850218;
        vec2.x = 0.0;
        childParts = dword_850218->childParts_F4;
        vec2.y = 0.0;
        vec2.z = 0.0;
        childParts->pParent_6C = part;
        vec3.x = 500.0;
        vec3.y = 0.0;
        vec3.z = 0.0;
        cLightInfo::init2(&wepObj2->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
        wepObj3 = dword_850218;
        player2 = pPL;
        dword_850218->be_flag_4 &= ~2u;
        wepObj3->m_pParent_34C = player2;
        EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x31u, ESP_CORE_FLAG_NONE, 0, player, 0);
      }
      ++player->r_no_2_FE;
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( MotionMove(player, 0) )
      {
LABEL_4:
        ++player->r_no_2_FE;
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 24.700001 && player->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        {
          cPlWep::setTrans(player->Wep_7D8, 0, 0);
          if ( dword_850218 )
            dword_850218->be_flag_4 |= 2u;
        }
        if ( player->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && player->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
          SndCall(8u, 0x3Au, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
        if ( player->Motion_1D8.Seq_frame_B8 > 68.699997 && player->Motion_1D8.Seq_frame_B8 < 69.300003 )
          SndCall(8u, 0x3Bu, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
      }
      break;
    case 4:
      cPlWep::setTrans(player->Wep_7D8, 1, 0);
      if ( dword_850218 )
      {
        cObjMgr::destroy(&ObjMgr, dword_850218);
        dword_850218 = 0;
      }
      pEmCatch2 = player->pEmCatch_3C0;
      player->pos_94.x = 0.0;
      player->pos_94.y = 0.0;
      player->pos_94.z = 4500.0;
      PSMTXMultVec(pEmCatch2->mat_C, &player->pos_94, &player->pos_94);
      pFile3 = player->pFile_380;
      player->ang_A0.y = player->pEmCatch_3C0->ang_A0.y;
      MotionSetCore(player, &player->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x84]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x29u, 0x33u, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_25;
    case 5:
LABEL_25:
      if ( MotionMove(player, 0) )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 10.7 && player->Motion_1D8.Seq_frame_B8 < 11.3 )
          SndCall(8u, 0x3Cu, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
        if ( player->Motion_1D8.Seq_frame_B8 > 33.700001 && player->Motion_1D8.Seq_frame_B8 < 34.299999 )
          SndCall(8u, 0x3Du, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
      }
      break;
    default:
      break;
  }
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// cEm31::cEm31_0
// FO: 0x000FD460 | RVA: 0x000FE060 | VA: 0x004FE060 | address: VERIFIED
// 1.1.0 FO: 0x000FD520 | RVA: 0x000FE120 | VA: 0x004FE120 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm31 *cEm31::cEm31_0(cEm31 *em31)
{
  if ( !em31 )
    return 0;
  cEm::cEm(em31);
  em31->__vftable = &cEm31::`vftable';
  return em31;
}

//======================================================================
// Em31Init
// FO: 0x000FD490 | RVA: 0x000FE090 | VA: 0x004FE090 | address: VERIFIED
// 1.1.0 FO: 0x000FD550 | RVA: 0x000FE150 | VA: 0x004FE150 | code: same
// address taken by: prologEm31
//======================================================================
cEm31 *Em31Init(cEm31 *em31)
{
  cEm31 *result;

  if ( em31 )
  {
    result = (cEm31 *)cEm::cEm(em31);
    em31->__vftable = &cEm31::`vftable';
  }
  return result;
}

//======================================================================
// em31_R1_Dm_Climb
// FO: 0x000FD4C0 | RVA: 0x000FE0C0 | VA: 0x004FE0C0 | address: VERIFIED
// 1.1.0 FO: 0x000FD580 | RVA: 0x000FE180 | VA: 0x004FE180 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em31_R1_Dm_Climb(cEm31 *a1)
{
  int r_no_2_FE; // eax
  cEm31 *pTen_A88; // ecx

  a1->Be_flg_408 |= 0x80u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      em31CatchPosSet(a1, 1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SetPlDamage(a1, plem31_Climb);
      pTen_A88 = a1->pTen_A88;
      if ( pTen_A88 )
        cEm31::setClimb(pTen_A88);
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(a1, 0) )
        goto LABEL_11;
      if ( a1->Motion_1D8.Seq_frame_B8 > 40.700001 && a1->Motion_1D8.Seq_frame_B8 < 41.299999 )
        ++a1->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x80)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A |= 0x300u;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(a1, 0) )
LABEL_11:
        ++a1->r_no_2_FE;
      return;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 5:
LABEL_13:
      if ( MotionMove(a1, 0) )
      {
        if ( em31BridgeVsCk(a1, 0) )
        {
          a1->Vs_cnt_D7B = 0;
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
        }
      }
      break;
    default:
      return;
  }
}
// FE31D: positive sp value 4 has been found

//======================================================================
// prologEm31
// FO: 0x000FD700 | RVA: 0x000FE300 | VA: 0x004FE300 | address: VERIFIED
// 1.1.0 FO: 0x000FD7C0 | RVA: 0x000FE3C0 | VA: 0x004FE3C0 | code: same
// called by: nobody found
//======================================================================
void prologEm31()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em31Init;
}

//======================================================================
// dynInit_flt_85021C_plusPi_6FC310
// FO: 0x006FB770 | RVA: 0x006FC370 | VA: 0x00AFC370 | address: VERIFIED
// 1.1.0 FO: 0x006FCAC0 | RVA: 0x006FD6C0 | VA: 0x00AFD6C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85021C_plusPi_6FC310()
{
  flt_85021C = flt_7F6BEC + 3.141592741012573;
}

