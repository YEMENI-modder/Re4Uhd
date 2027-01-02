// em3c/em3c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 45 | FO 0x00164070 .. 0x006FB950

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em3c_R0_move_tbl[4])(cEm3c *) = { &em3c_R0_Init, &em3c_R0_Move, &em3c_R0_Damage, &em3c_R0_Die }; // EXE VA 0x00BF7C18 (1.1.0: 0x00BF8C18) LIKELY
void (__cdecl *em3c_R1_move_tbl[8])(cEm3c *) = // EXE VA 0x00BF7C28 (1.1.0: 0x00BF8C28) LIKELY
{
  &em3c_R1_StartWait,
  &em3c_R1_AtkWait,
  &em3c_R1_Wait,
  &em3c_R1_Walk,
  &em3c_R1_Run,
  &em3c_R1_Turn180,
  &em3c_R1_MoveAtk,
  &em3c_R1_CoreAtk
};
void (__cdecl *em3c_R1_dm_tbl[3])(cEm3c *) = { &em3c_R1_Dm_Normal, &em3c_R1_Dm_Big, &em3c_R1_Dm_Head }; // EXE VA 0x00BF7C48 (1.1.0: 0x00BF8C48) LIKELY
void (__cdecl *em3c_R1_die_tbl[1])(cEm3c *) = { &em3c_R1_Die_Normal }; // EXE VA 0x00BF7C54 (1.1.0: 0x00BF8C54) LIKELY
_UNKNOWN unk_7F8C58; // weak | EXE VA 0x00BF7C58 (1.1.0: 0x00BF8C58) VERIFIED
char byte_7F8C88[28] = // EXE VA 0x00BF7C88 (1.1.0: 0x00BF8C88) VERIFIED
{
  '\x01',
  '\x03',
  '\x05',
  '\x06',
  '\a',
  '\b',
  '\t',
  '\n',
  '\v',
  '\f',
  '\r',
  '\x0E',
  '\x0F',
  '\x10',
  '\x11',
  '\x12',
  '\x13',
  '\x14',
  '\x16',
  '\x17',
  '\x18',
  '\x1B',
  '\x1C',
  '\x1D',
  '\x1E',
  '\0',
  '\0',
  '\0'
}; // weak
__int16 word_7F8CA4[26] = { 3, 2, 6, 5, 4, 3, 2, 1, 6, 5, 4, 3, 2, 1, 4, 5, 6, 7, 4, 5, 6, 5, 5, 5, 4, 0 }; // weak | EXE VA 0x00BF7CA4 (1.1.0: 0x00BF8CA4) VERIFIED
float flt_7F8CD8[126] = // EXE VA 0x00BF7CD8 (1.1.0: 0x00BF8CD8) VERIFIED
{
  1.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0
}; // weak
Vec em3cPartsOffset[25] = // EXE VA 0x00BF7ED0 (1.1.0: 0x00BF8ED0) LIKELY
{
  { 0.0, 0.0, 300.0 },
  { 0.0, 0.0, -300.0 },
  { 300.0, 0.0, 0.0 },
  { -300.0, 0.0, 0.0 },
  { 0.0, 300.0, 0.0 },
  { 0.0, 0.0, 300.0 },
  { 0.0, 0.0, -300.0 },
  { 300.0, 0.0, 0.0 },
  { -300.0, 0.0, 0.0 },
  { 0.0, 600.0, 0.0 },
  { 0.0, 0.0, 200.0 },
  { 0.0, 0.0, -200.0 },
  { 200.0, 0.0, 0.0 },
  { -200.0, 0.0, 0.0 },
  { 0.0, -500.0, 0.0 },
  { 0.0, 0.0, 200.0 },
  { 0.0, 0.0, -200.0 },
  { 200.0, 0.0, 0.0 },
  { -200.0, 0.0, 0.0 },
  { 0.0, -600.0, 0.0 },
  { 0.0, 0.0, 2000.0 },
  { 0.0, 0.0, -500.0 },
  { 200.0, 0.0, 0.0 },
  { -200.0, 0.0, 0.0 },
  { 0.0, 300.0, 0.0 }
};
float flt_7F9000 = 1.5707964; // weak | EXE VA 0x00BF8000 (1.1.0: 0x00BF9000) VERIFIED
float flt_85025C; // weak | EXE VA 0x00C4C9DC (1.1.0: 0x00C5025C) VERIFIED

//======================================================================
// em3c_R0_Move
// FO: 0x00164070 | RVA: 0x00164C70 | VA: 0x00564C70 | address: VERIFIED
// 1.1.0 FO: 0x00164130 | RVA: 0x00164D30 | VA: 0x00564D30 | code: same
// called by: nobody found
//======================================================================
void em3c_R0_Move(cEm3c *pEm)
{
  em3c_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em3c_R1_StartWait
// FO: 0x001640A0 | RVA: 0x00164CA0 | VA: 0x00564CA0 | address: VERIFIED
// 1.1.0 FO: 0x00164160 | RVA: 0x00164D60 | VA: 0x00564D60 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_StartWait(cEm3c *pEm)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  uint32_t *pFile2;
  int v4;
  int v5;
  float start_seq_frame;

  pEm->Be_flg_408 |= 0x400u;
  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      pEm->hp_324 = 0x3E8;
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      pFile = pEm->pFile_380;
      start_seq_frame = 0.0;
      if ( pEm->Wep_type_7E4 )
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x33]),
          (uint16_t *)((char *)pFile + pFile[0x34]),
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x19]),
          (uint16_t *)((char *)pFile + pFile[0x1A]),
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      MotionMove(pEm, 0);
      if ( (pEm->flag_3D0 & 1) == 0 )
        return;
      cEm::clearStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
      ++pEm->r_no_2_FE;
LABEL_8:
      cEm::setStatus(pEm, EM_STATUS_ACTIVE);
      pEm->hp_324 = pEm->hp_max_326;
      pEm->Be_flg_408 |= 0x80u;
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      pEm->be_flag_4 &= ~0x40000000u;
      pFile2 = pEm->pFile_380;
      if ( pEm->Wep_type_7E4 )
      {
        v4 = pFile2[0x34];
        v5 = pFile2[0x33];
      }
      else
      {
        v4 = pFile2[0x1A];
        v5 = pFile2[0x19];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile2 + v5),
        (uint16_t *)((char *)pFile2 + v4),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
LABEL_12:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->Go_rot_43C <= 2.0943952 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      }
      return;
    case 2:
      goto LABEL_8;
    case 3:
      goto LABEL_12;
    default:
      return;
  }
}

//======================================================================
// em3c_plemSurprised
// FO: 0x00164290 | RVA: 0x00164E90 | VA: 0x00564E90 | address: VERIFIED
// 1.1.0 FO: 0x00164350 | RVA: 0x00164F50 | VA: 0x00564F50 | code: same
// GameCube name: plemSurprised
// address taken by: em3c_R1_AtkWait
//======================================================================
void em3c_plemSurprised(cPlayer *pEm)
{
  cEm *pEmCatch;
  uint32_t *pFile;
  int32_t Work0;
  float start_seq_frame;
  Vec src;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1800.0;
    PSMTXMultVec(pEmCatch->mat_C, &src, &pEm->pos_94);
    pEm->ang_A0.y = GetXZAngle(&pEm->pos_94, &pEm->pEmCatch_3C0->pos_94);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( pG->curPlType_4FC8 == PlayerType_Ashley )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x64]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x63]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    ++pEm->r_no_2_FE;
    pEm->m_Work0_428 = 5;
  }
  Work0 = pEm->m_Work0_428;
  if ( Work0 )
    pEm->m_Work0_428 = Work0 - 1;
  else
    pEm->atari_2B4.m_flag_1A |= 0x300u;
  MotionMove(pEm, 0);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em3c_subemSurprised
// FO: 0x00164430 | RVA: 0x00165030 | VA: 0x00565030 | address: VERIFIED
// 1.1.0 FO: 0x001644F0 | RVA: 0x001650F0 | VA: 0x005650F0 | code: same
// GameCube name: subemSurprised
// address taken by: em3c_R1_AtkWait
//======================================================================
void em3c_subemSurprised()
{
  cSubChar *partner;
  cEm *pEmCatch;
  int r_no_2;
  double limitAngleRet;
  uint32_t *pFile;
  int Work0;
  float v6;
  Vec src;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pSUB->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      src.x = 400.0;
      src.y = 0.0;
      src.z = 2100.0;
      PSMTXMultVec(pEmCatch->mat_C, &src, &partner->pos_94);
      v6 = GetXZAngle(&partner->pos_94, &partner->pEmCatch_3C0->pos_94) - 0.1745329300562541;
      partner->ang_A0.y = v6;
      limitAngleRet = LIMIT_ANGLE(v6);
      pFile = partner->pFile_380;
      partner->ang_A0.y = limitAngleRet;
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x64]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x101u,
        0.0,
        0);
      partner->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++partner->r_no_2_FE;
      partner->m_Work0_574 = 0x32;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(partner, 0);
      if ( (partner->pEmCatch_3C0->flag_3D0 & 2) != 0 || (Work0 = partner->m_Work0_574) == 0 )
        ++partner->r_no_2_FE;
      else
        partner->m_Work0_574 = Work0 - 1;
      break;
    case 2:
      partner->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x65)),
        0,
        3u,
        (MOTION_FLAGS_mb)0x101u,
        0.0,
        0);
      EstSet_0(partner, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, partner, 0);
      SndCall(8u, 4u, &partner->pos_94, partner->id_100, 0, partner);
      ++partner->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      if ( partner->Motion_1D8.Seq_frame_B8 > 24.700001 && partner->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        SndCall(5u, 5u, &partner->pos_94, 0, 0, partner);
      if ( MotionMove(partner, 0) )
        EndSubDamage();
      break;
    default:
      break;
  }
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// em3c_subemSit
// FO: 0x001646F0 | RVA: 0x001652F0 | VA: 0x005652F0 | address: VERIFIED
// 1.1.0 FO: 0x001647B0 | RVA: 0x001653B0 | VA: 0x005653B0 | code: same
// GameCube name: subemSit
// address taken by: em3c_plemEscapeAction
//======================================================================
void em3c_subemSit()
{
  cSubChar *partner;
  int r_no_2;

  partner = pSUB;
  r_no_2 = pSUB->r_no_2_FE;
  pSUB->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      partner->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x46)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 4u, &partner->pos_94, partner->id_100, 0, partner);
      ++partner->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(partner, 0) )
        ++partner->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x47)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++partner->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( MotionMove(partner, 0) && !partner->r_no_3_FF )
        ++partner->r_no_2_FE;
      return;
    case 4:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x48)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++partner->r_no_2_FE;
      goto LABEL_11;
    case 5:
LABEL_11:
      if ( MotionMove(partner, 0) )
        EndSubDamage();
      break;
    default:
      return;
  }
}

//======================================================================
// em3c_R1_CoreAtk
// FO: 0x00164890 | RVA: 0x00165490 | VA: 0x00565490 | address: VERIFIED
// 1.1.0 FO: 0x00164950 | RVA: 0x00165550 | VA: 0x00565550 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_CoreAtk(cEm3c *pEm)
{
  uint32_t *pFile;
  int v2;
  cObj16 *pCore;
  int v4;
  uint32_t motionMoveRet;
  cObj16 *pCore2;
  int Timer;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( (uint8_t)(pEm->type_101 - 2) > 1u )
    {
      pEm->r_no_3_FF = 0;
      if ( pEm->Wep_type_7E4 )
        v2 = pFile[0x2A];
      else
        v2 = pFile[0x10];
    }
    else
    {
      pEm->r_no_3_FF = 1;
      if ( pEm->Wep_type_7E4 )
        v2 = pFile[0x43];
      else
        v2 = pFile[0x29];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    pCore = pEm->pCore_7B8;
    if ( pCore )
    {
      if ( (uint8_t)(pEm->type_101 - 2) > 1u )
        cObj16::setAtk(pCore, 0);
      else
        cObj16::setCritical(pCore);
    }
    pEm->Timer_40C = 0x78;
    pEm->Atk_ck_7E1 = 0;
    ++pEm->r_no_2_FE;
  }
  v4 = 0;
  motionMoveRet = MotionMove(pEm, 0);
  if ( pEm->r_no_3_FF )
  {
    if ( !motionMoveRet )
      goto LABEL_19;
    goto LABEL_18;
  }
  Timer = pEm->Timer_40C;
  if ( !Timer )
  {
LABEL_18:
    v4 = 1;
    goto LABEL_19;
  }
  pEm->Timer_40C = Timer - 1;
LABEL_19:
  pCore2 = pEm->pCore_7B8;
  if ( pCore2 && cObj16::ckAtkHit(pCore2) )
    pEm->Atk_ck_7E1 = 1;
  if ( v4 )
  {
    if ( pEm->Atk_ck_7E1 )
    {
      pEm->Atk_wait_7D0 = 0x2D;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        pEm->Atk_wait_7D0 = 0x3C;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        pEm->Atk_wait_7D0 = 0x4B;
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em3c_plemDmMStar
// FO: 0x00164A70 | RVA: 0x00165670 | VA: 0x00565670 | address: VERIFIED
// 1.1.0 FO: 0x00164B30 | RVA: 0x00165730 | VA: 0x00565730 | code: same
// GameCube name: plemDmMStar
// address taken by: em3cAtkCk
//======================================================================
void em3c_plemDmMStar(cPlayer *pEm)
{
  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 2u);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
LABEL_3:
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x61)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
      3u,
      (MOTION_FLAGS_mb)(pEm->r_no_3_FF != 0 ? 0x41 : 1),
      0.0,
      0);
    PlSetDamageSe(0);
    ++pEm->r_no_2_FE;
  }
  if ( !MotionMove(pEm, 0) )
    goto LABEL_3;
  EndPlDamage();
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em3c_R0_Damage
// FO: 0x00164B70 | RVA: 0x00165770 | VA: 0x00565770 | address: VERIFIED
// 1.1.0 FO: 0x00164C30 | RVA: 0x00165830 | VA: 0x00565830 | code: same
// called by: nobody found
//======================================================================
void em3c_R0_Damage(cEm3c *em3c)
{
  em3c->Be_flg_408 |= 0x100u;
  em3c_R1_dm_tbl[em3c->r_no_1_FD](em3c);
}

//======================================================================
// em3c_R1_Dm_Normal
// FO: 0x00164BA0 | RVA: 0x001657A0 | VA: 0x005657A0 | address: VERIFIED
// 1.1.0 FO: 0x00164C60 | RVA: 0x00165860 | VA: 0x00565860 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Dm_Normal(cEm3c *pEm)
{
  double v2;
  int v3;
  uint32_t *pFile;
  int v5;
  int v6;
  int v7;
  int v8;
  uint8_t dynamicDifficultyLevel;
  float mukuRet;
  float v11;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    mukuRet = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
    v2 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v11 = -v2;
      v2 = v11;
    }
    v3 = v2 >= 1.570796370506287;
    if ( (Rnd() & 1) != 0 )
      v3 = 2;
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_7E4 )
    {
      v5 = v3 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = pFile[0x3F];
          v7 = pFile[0x40];
        }
        else
        {
          v6 = pFile[0x3B];
          v7 = pFile[0x3C];
        }
      }
      else
      {
        v6 = pFile[0x3D];
        v7 = pFile[0x3E];
      }
    }
    else
    {
      v8 = v3 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v6 = pFile[0x25];
          v7 = pFile[0x26];
        }
        else
        {
          v6 = pFile[0x21];
          v7 = pFile[0x22];
        }
      }
      else
      {
        v6 = pFile[0x23];
        v7 = pFile[0x24];
      }
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v6),
      (uint16_t *)((char *)pFile + v7),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel < 0xAu
      && (pEm->L_pl_route_444 <= 7000.0 || pEm->Run_wait_484 || dynamicDifficultyLevel < 2u || Rnd() % 0xA < 5) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em3c_R0_Die
// FO: 0x00164DA0 | RVA: 0x001659A0 | VA: 0x005659A0 | address: VERIFIED
// 1.1.0 FO: 0x00164E60 | RVA: 0x00165A60 | VA: 0x00565A60 | code: same
// called by: nobody found
//======================================================================
void em3c_R0_Die(cEm3c *em3c)
{
  int r_no_1;

  r_no_1 = em3c->r_no_1_FD;
  em3c->RckPad0_3C9 = 0;
  em3c_R1_die_tbl[r_no_1](em3c);
}

//======================================================================
// em3cAtkCk
// FO: 0x00164DD0 | RVA: 0x001659D0 | VA: 0x005659D0 | address: VERIFIED
// 1.1.0 FO: 0x00164E90 | RVA: 0x00165A90 | VA: 0x00565A90 | code: same
// called by: em3cAtkCk2
// call: int __usercall em3cAtkCk@<eax>(cEm3c *a1@<eax>, Vec *a2, int arg4)
//======================================================================
int em3cAtkCk(cEm3c *em3c, Vec *pPos3, int arg4)
{
  cParts *PartsAddr;
  int emAtkHitCkRet;
  double v6;
  Vec *p_world;
  float ang_y;
  float dy;
  char v11;
  float mukuRet;
  float v13;
  float *p_y;

  PartsAddr = GetPartsAddr(em3c->childParts_F4, 0x1Au);
  emAtkHitCkRet = EmAtkHitCk((ATK_INFO *)&unk_7F8C58 + arg4, pPos3, &PartsAddr->world_old2_88, arg4 == 2);
  v11 = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  em3c->Atk_ck_7E1 = 1;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    if ( arg4 )
    {
      if ( pG->curPlType_4FC8 != PlayerType_Ashley || pG->subCostume_4FCB != 2 )
        EmPlBloodSet2(em3c, &PartsAddr->world_70, 1u, 0x31u, 6u);
    }
    else if ( pG->curPlType_4FC8 != PlayerType_Ashley || pG->subCostume_4FCB != 2 )
    {
      EmPlBloodSet2(em3c, &PartsAddr->world_70, 1u, 0x31u, 0xAu);
    }
    if ( arg4 == 1 && pG->playerHpCur_4FB4 > 0 )
    {
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x31u, 9u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em3c, em3c_plemDmMStar);
      mukuRet = Muku(&pPL->pos_94, &em3c->pos_94, pPL->ang_A0.y, 3.1415927);
      v6 = mukuRet;
      if ( mukuRet < 0.0 )
      {
        v13 = -v6;
        v6 = v13;
      }
      dy = 3.1415927;
      ang_y = pPL->ang_A0.y;
      p_y = &pPL->ang_A0.y;
      if ( v6 >= 1.570796370506287 )
      {
        *p_y = Muku(&em3c->pos_94, &pPL->pos_94, ang_y, dy) + *p_y;
        pPL->r_no_3_FF = 1;
      }
      else
      {
        *p_y = Muku(&pPL->pos_94, &em3c->pos_94, ang_y, dy) + *p_y;
        pPL->r_no_3_FF = 0;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    p_world = &PartsAddr->world_70;
    if ( arg4 )
      EmSubBloodSet(em3c, p_world, 1u, 0x31u, 6u);
    else
      EmSubBloodSet(em3c, p_world, 1u, 0x31u, 0xAu);
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  SndCall(8u, 9u, &em3c->pos_94, em3c->id_100, 0, em3c);
  return 1;
}

//======================================================================
// em3cAtkCk2
// FO: 0x00165090 | RVA: 0x00165C90 | VA: 0x00565C90 | address: VERIFIED
// 1.1.0 FO: 0x00165150 | RVA: 0x00165D50 | VA: 0x00565D50 | code: same
// called by: em3c_R1_AtkWait, em3c_R1_MoveAtk
// call: int __usercall em3cAtkCk2@<eax>(int a1@<edi>, cEm3c *a2@<esi>)
//======================================================================
int em3cAtkCk2(int arg4, cEm3c *em3c)
{
  cParts *PartsAddr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  Vec src;

  if ( em3c->Atk_ck_7E1 )
    return 0;
  if ( (em3c->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
    return 0;
  PartsAddr = GetPartsAddr(em3c->childParts_F4, 0x1Au);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(PartsAddr->mat_C, &src, &src);
  if ( em3cAtkCk(em3c, &src, arg4) )
    return 1;
  part = GetPartsAddr(em3c->childParts_F4, 0x1Au);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 500.0;
  PSMTXMultVec(part->mat_C, &src, &src);
  if ( em3cAtkCk(em3c, &src, arg4) )
    return 1;
  part2 = GetPartsAddr(em3c->childParts_F4, 0x1Au);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1000.0;
  PSMTXMultVec(part2->mat_C, &src, &src);
  if ( em3cAtkCk(em3c, &src, arg4) )
    return 1;
  if ( arg4 == 2
    && (part3 = GetPartsAddr(em3c->childParts_F4, 0x1Au),
        src.x = 0.0,
        src.y = 0.0,
        src.z = 1500.0,
        PSMTXMultVec(part3->mat_C, &src, &src),
        em3cAtkCk(em3c, &src, 2)) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

//======================================================================
// em3cRouteCk
// FO: 0x00165250 | RVA: 0x00165E50 | VA: 0x00565E50 | address: VERIFIED
// 1.1.0 FO: 0x00165310 | RVA: 0x00165F10 | VA: 0x00565F10 | code: same
// called by: cEm3c::move
// call: void __usercall em3cRouteCk(cEm3c *a1@<esi>)
//======================================================================
void em3cRouteCk(cEm3c *em3c)
{
  double v1;
  float z;
  double v3;
  float x;
  float y;
  float Pl_pos_z;
  double Pl_rot;
  cPlayer *player;
  float sqrtfRet;
  float v10;
  float mukuRet;
  float v12;
  Vec a;
  Vec pos0;
  Vec b;
  Vec ab;

  if ( em3c->hp_324 > 0 && !RouteCkTiming(em3c) )
  {
    sqrtfRet = SQRTF(em3c->l_pl_378);
    if ( sqrtfRet > 6000.0 )
      sqrtfRet = 6000.0;
    v10 = sqrtfRet * 0.0001666666648816317;
    switch ( em3c->emListIndex_3A0 % 5 )
    {
      case 1:
        ab.x = v10 * 1500.0;
        ab.y = 500.0;
        v1 = 0.0;
        break;
      case 2:
        ab.x = v10 * -1500.0;
        ab.y = 500.0;
        v1 = 0.0;
        break;
      case 3:
        ab.x = v10 * 2000.0;
        ab.y = 500.0;
        v1 = 0.0;
        break;
      case 4:
        ab.x = v10 * -2000.0;
        ab.y = 500.0;
        v1 = 0.0;
        break;
      default:
        v1 = 0.0;
        ab.x = 0.0;
        ab.y = 500.0;
        break;
    }
    ab.z = v1;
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
    pos0 = ab;
    if ( RouteCkToPos(em3c, &pos0, &em3c->Pl_pos_448, 0, 0) )
      em3c->Be_flg_408 |= 1u;
    mukuRet = Muku(&em3c->pos_94, &em3c->Pl_pos_448, em3c->ang_A0.y, 3.1415927);
    em3c->Pl_dir_428 = mukuRet;
    v3 = mukuRet;
    if ( mukuRet < 0.0 )
      v3 = -v3;
    v12 = v3;
    em3c->Pl_rot_42C = v12;
    if ( !em3c->r_no_0_FC )
    {
      em3c->Pl_dir_428 = 0.0;
      em3c->Pl_rot_42C = 0.0;
      em3c->l_pl_378 = 100000000.0;
    }
    em3c->L_pl_route_444 = RouteCkPosToPosDis(&em3c->pos_94, &pPL->pos_94);
    x = em3c->Pl_pos_448.x;
    y = em3c->Pl_pos_448.y;
    em3c->Go_dir_438 = em3c->Pl_dir_428;
    Pl_pos_z = em3c->Pl_pos_448.z;
    Pl_rot = em3c->Pl_rot_42C;
    em3c->Go_pos_460.x = x;
    em3c->Go_rot_43C = Pl_rot;
    em3c->Go_pos_460.y = y;
    em3c->Go_pos_460.z = Pl_pos_z;
    em3c->L_go_440 = em3c->l_pl_378;
    player = pPL;
    em3c->Be_flg_408 &= ~4u;
    em3c->pEm_46C = player;
  }
}

//======================================================================
// em3cModelInit
// FO: 0x00165640 | RVA: 0x00166240 | VA: 0x00566240 | address: VERIFIED
// 1.1.0 FO: 0x00165700 | RVA: 0x00166300 | VA: 0x00566300 | code: same
// called by: em3c_R0_Init
// call: void __usercall em3cModelInit(cEm3c *a1@<esi>)
//======================================================================
void em3cModelInit(cEm3c *em3c)
{
  uint32_t *pFile;
  int v2;
  int v3;
  uint32_t *pFile2;
  int v5;
  cModelInfo *modelInfo;
  uint32_t *pFile3;
  int v8;
  int v9;
  cModelInfo *modelInfo2;
  float m[3][4];

  if ( em3c->type_101 == 1 )
  {
    pFile = em3c->pFile_380;
  }
  else
  {
    if ( em3c->type_101 == 2 )
    {
      pFile = em3c->pFile_380;
      v2 = pFile[0xA];
      v3 = pFile[9];
      goto LABEL_8;
    }
    pFile = em3c->pFile_380;
    if ( em3c->type_101 == 3 )
    {
      v2 = pFile[0xA];
      v3 = pFile[9];
      goto LABEL_8;
    }
  }
  v2 = pFile[6];
  v3 = pFile[5];
LABEL_8:
  cModel::modelInit(em3c, (cModelData *)((char *)pFile + v3), (uint32_t)pFile + v2);
  em3c->pChainmail_7B4 = 0;
  if ( em3c->type_101 == 1 )
  {
    pFile2 = em3c->pFile_380;
  }
  else
  {
    if ( em3c->type_101 == 2 )
    {
      pFile2 = em3c->pFile_380;
      v5 = pFile2[0xB];
      goto LABEL_15;
    }
    pFile2 = em3c->pFile_380;
    if ( em3c->type_101 == 3 )
    {
      v5 = pFile2[0xB];
      goto LABEL_15;
    }
  }
  v5 = pFile2[7];
LABEL_15:
  modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile2 + v5), (uint32_t)pFile2 + pFile2[8]);
  em3c->pChainmail_7B4 = modelInfo;
  if ( modelInfo )
    cModel::addModel(em3c, modelInfo);
  PSMTXRotRad(m, 0x79, em3c->ang_A0.y);
  TransMatrix(m, &em3c->pos_94);
  em3c->pWeapon_7B0 = 0;
  if ( em3c->type_101 == 1 || em3c->type_101 == 3 )
  {
    pFile3 = em3c->pFile_380;
    v8 = pFile3[0xF];
    v9 = pFile3[0xE];
  }
  else
  {
    pFile3 = em3c->pFile_380;
    v8 = pFile3[0xD];
    v9 = pFile3[0xC];
  }
  modelInfo2 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile3 + v9), (uint32_t)pFile3 + v8);
  em3c->pWeapon_7B0 = modelInfo2;
  if ( modelInfo2 )
    cModel::addModel(em3c, modelInfo2);
  em3c->scale_AC.x = 1.2;
  em3c->scale_AC.y = 1.2;
  em3c->scale_AC.z = 1.2;
}

//======================================================================
// em3cPartsBombSet
// FO: 0x001657F0 | RVA: 0x001663F0 | VA: 0x005663F0 | address: VERIFIED
// 1.1.0 FO: 0x001658B0 | RVA: 0x001664B0 | VA: 0x005664B0 | code: same
// called by: em3c_R1_Die_Normal
//======================================================================
DWORD em3cPartsBombSet(cEm3c *em3c, int16_t a2)
{
  uint32_t v2;
  int idx2;
  cParts *PartsPtr;
  DWORD result;
  int v6;
  float *p_x;
  const Vec *src2;
  double fRand1Ret;
  bool flag;
  int v11;
  DWORD v12;

  v2 = 0;
  v12 = 0;
  do
  {
    idx2 = (uint8_t)byte_7F8C88[v2];
    PartsPtr = cModel::getPartsPtr(em3c, idx2);
    result = PartsPtr->flags_1C0;
    if ( (result & 0x1000000) == 0 )
    {
      PartsPtr->flags_1C0 = result | 0x25000002;
      switch ( idx2 )
      {
        case 1:
          v6 = 1;
          break;
        case 0x10:
          v6 = 4;
          break;
        case 0x11:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
          v6 = 3;
          break;
        case 0x12:
        case 0x16:
          v6 = 2;
          break;
        default:
          v6 = 0;
          break;
      }
      p_x = &PartsPtr->field_168.x;
      src2 = &em3cPartsOffset[5 * v6];
      v11 = 5;
      do
      {
        PSMTXMultVec(PartsPtr->mat_C, src2, (Vec *)(p_x + 0xFFFFFFF0));
        p_x[-1] = fRand1_1() * 50.0;
        *p_x = fRand1_1() * 30.0;
        fRand1Ret = fRand1_1();
        ++src2;
        p_x += 3;
        flag = v11-- == 1;
        p_x[-2] = fRand1Ret * 50.0;
      }
      while ( !flag );
      result = v12;
      v2 = v12;
      PartsPtr->field_1A2 = a2 + word_7F8CA4[v12];
    }
    v12 = ++v2;
  }
  while ( v2 < 0x19 );
  return result;
}

//======================================================================
// em3cPartsBombControl
// FO: 0x00165970 | RVA: 0x00166570 | VA: 0x00566570 | address: VERIFIED
// 1.1.0 FO: 0x00165A30 | RVA: 0x00166630 | VA: 0x00566630 | code: same
// called by: cEm3c::move
// call: __thiscall
//======================================================================
void em3cPartsBombControl(cEm3c *this)
{
  uint32_t v1;
  cParts *PartsPtr;
  cParts *part;
  uint16_t v4;
  Vec *p_unionStart;
  uint8_t *v6;
  float x;
  bool flag;
  Vec *i;
  uint32_t v10;
  Vec *p_unionStart2;
  int v12;
  Vec *p_unionStart3;
  int __rol4__Ret;
  Vec *p_z;
  uint32_t Be_flg;
  double v17;
  double y;
  double v19;
  cParts *childParts;
  cCoord *pParent;
  uint32_t v22;
  cEm3c *pMod;
  int v24;
  float v25;
  float scale;
  int v27;
  uint8_t idx2;
  float pSVECMagRet;
  float v30;
  cParts *part2;
  int v32;
  Vec *vec2;
  Vec *vec3;
  uint8_t v35;
  Vec axb;
  Vec b;
  Vec a;
  Vec src;
  uint8_t v40[60];

  pMod = this;
  if ( (this->be_flag_4 & 2) != 0 )
  {
    v1 = 0;
    v22 = 0;
    do
    {
      idx2 = byte_7F8C88[v1];
      PartsPtr = cModel::getPartsPtr(this, idx2);
      part = PartsPtr;
      part2 = PartsPtr;
      if ( (PartsPtr->flags_1C0 & 0x1000000) != 0 )
      {
        switch ( idx2 )
        {
          case 1:
            v35 = 1;
            break;
          case 0x10:
            v35 = 4;
            break;
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x18:
            v35 = 3;
            break;
          case 0x12:
          case 0x16:
            v35 = 2;
            break;
          default:
            v35 = 0;
            break;
        }
        v4 = PartsPtr->field_1A2;
        p_unionStart = &part->unionStart_128;
        if ( v4 )
        {
          part->field_1A2 = v4 - 1;
        }
        else
        {
          v6 = (uint8_t *)(v40 - (uint8_t *)p_unionStart);
          v32 = 5;
          do
          {
            x = p_unionStart->x;
            p_unionStart[5].y = p_unionStart[5].y - 10.0;
            *(float *)((char *)&p_unionStart->x + (uint32_t)v6) = x;
            *(float *)((char *)&p_unionStart->y + (uint32_t)v6) = p_unionStart->y;
            *(float *)((char *)&p_unionStart->z + (uint32_t)v6) = p_unionStart->z;
            PSVECAdd(p_unionStart, p_unionStart + 5, p_unionStart);
            ++p_unionStart;
            flag = v32-- == 1;
            part->field_1A0 = 0;
          }
          while ( !flag );
          v24 = 5;
          vec2 = 0;
          for ( i = &part->unionStart_128; ; i = &part2->unionStart_128 )
          {
            while ( 1 )
            {
              v10 = 0;
              p_unionStart2 = &part->unionStart_128;
              do
              {
                if ( vec2 != (Vec *)v10 )
                {
                  PSVECSubtract(p_unionStart2, i, &b);
                  pSVECMagRet = PSVECMag(&b);
                  v12 = (int)vec2 + 4 * v35 + v35;
                  v25 = (flt_7F8CD8[4 * v12 + v12 + v10] - pSVECMagRet) * 0.5;
                  scale = 1.0 / pSVECMagRet * v25;
                  PSVECScale(&b, &b, scale);
                  PSVECAdd(p_unionStart2, &b, p_unionStart2);
                  PSVECSubtract(i, &b, i);
                  if ( pMod->pos_94.y > (double)i->y )
                  {
                    i->y = pMod->pos_94.y;
                    part2->field_1A0 |= 1 << (char)vec2;
                  }
                  if ( pMod->pos_94.y > (double)p_unionStart2->y )
                  {
                    p_unionStart2->y = pMod->pos_94.y;
                    part2->field_1A0 |= 1 << v10;
                  }
                }
                ++v10;
                ++p_unionStart2;
              }
              while ( v10 < 5 );
              ++i;
              vec2 = (Vec *)((char *)vec2 + 1);
              if ( (uint32_t)vec2 >= 5 )
                break;
              part = part2;
            }
            if ( !--v24 )
              break;
            part = part2;
            vec2 = 0;
          }
          p_unionStart3 = &part2->unionStart_128;
          v30 = 0.0;
          __rol4__Ret = 1;
          vec3 = (Vec *)v40;
          p_z = (Vec *)&part2->field_15C.z;
          v27 = 5;
          do
          {
            if ( (LOWORD(p_unionStart3[0xA].x) & (uint16_t)__rol4__Ret) != 0 )
            {
              p_z->x = p_z->x * 0.800000011920929;
              p_z->y = (fRand0_1() * 0.2000000029802322 - 0.6000000238418579) * p_z->y;
              p_z->z = p_z->z * 0.800000011920929;
              if ( idx2 == 3 )
              {
                Be_flg = pMod->Be_flg_408;
                if ( (Be_flg & 0x10) != 0 && (Be_flg & 0x40) == 0 )
                {
                  SndCall(8u, 8u, &pMod->pos_94, pMod->id_100, 0, pMod);
                  pMod->Be_flg_408 |= 0x40u;
                }
                p_unionStart3 = &part2->unionStart_128;
              }
            }
            else
            {
              PSVECSubtract(p_z + 0xFFFFFFFB, vec3, p_z);
              PSVECScale(p_z, p_z, 0.99900001);
            }
            v17 = p_z->x;
            ++vec3;
            y = p_z->y;
            ++p_z;
            __rol4__Ret = __ROL4__(__rol4__Ret, 1);
            flag = v27-- == 1;
            v30 = v17 * v17 + y * y + p_z[-1].z * p_z[-1].z + v30;
          }
          while ( !flag );
          if ( v30 < 1.0 )
            part2->flags_1C0 &= ~0x1000000u;
          PSVECSubtract(p_unionStart3, p_unionStart3 + 1, &a);
          PSVECSubtract(p_unionStart3 + 2, p_unionStart3 + 3, &src);
          PSVECCrossProduct(&a, &src, &axb);
          PSVECCrossProduct(&axb, &a, &src);
          v19 = 0.0;
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
          {
            src.z = 0.0;
            src.y = 0.0;
            src.x = 0.0;
          }
          else
          {
            PSVECNormalize(&src, &src);
            v19 = 0.0;
          }
          if ( v19 == axb.x && v19 == axb.y && v19 == axb.z )
          {
            axb.z = v19;
            axb.y = v19;
            axb.x = v19;
          }
          else
          {
            PSVECNormalize(&axb, &axb);
            v19 = 0.0;
          }
          if ( v19 == a.x && v19 == a.y && v19 == a.z )
          {
            a.z = v19;
            a.y = v19;
            a.x = v19;
          }
          else
          {
            PSVECNormalize(&a, &a);
          }
          part2->mat_C[0][0] = src.x;
          part2->mat_C[1][0] = src.y;
          part2->mat_C[2][0] = src.z;
          part2->mat_C[0][1] = axb.x;
          part2->mat_C[1][1] = axb.y;
          part2->mat_C[2][1] = axb.z;
          part2->mat_C[0][2] = a.x;
          part2->mat_C[1][2] = a.y;
          part2->mat_C[2][2] = a.z;
          PSVECAdd(p_unionStart3, p_unionStart3 + 1, &b);
          PSVECScale(&b, &b, 0.5);
          TransMatrix(part2->mat_C, &b);
          ScaleMatrix(part2->mat_C, &part2->scale_AC);
          v1 = v22;
          part2->world_70 = b;
        }
      }
      this = pMod;
      v22 = ++v1;
    }
    while ( v1 < 0x19 );
    childParts = pMod->childParts_F4;
    if ( childParts )
    {
      while ( 1 )
      {
        childParts = childParts->nextParts_F4;
        if ( !childParts )
          break;
        if ( (childParts->flags_1C0 & 0x1000000) == 0 )
        {
          pParent = childParts->pParent_6C;
          if ( (LODWORD(pParent[2].mat_C[2][3]) & 0x1000000) != 0 )
          {
            PSMTXConcat(pParent->mat_C, childParts->l_mat_3C, childParts->mat_C);
            childParts->world_70.x = childParts->mat_C[0][3];
            childParts->world_70.y = childParts->mat_C[1][3];
            childParts->world_70.z = childParts->mat_C[2][3];
          }
        }
      }
    }
  }
}

//======================================================================
// em3cSetDmVal
// FO: 0x001660D0 | RVA: 0x00166CD0 | VA: 0x00566CD0 | address: VERIFIED
// 1.1.0 FO: 0x00166190 | RVA: 0x00166D90 | VA: 0x00566D90 | code: same
// called by: em3cDmCk
// call: int __usercall em3cSetDmVal@<eax>(cEm3c *a1@<esi>)
//======================================================================
int em3cSetDmVal(cEm3c *pEm)
{
  YARARE_INFO *pDamageYarare;
  uint8_t Wep;
  int result;
  int16_t parts_no;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, pDamageYarare->len_28 < 36000000.0);
  parts_no = pDamageYarare->parts_no_26;
  if ( parts_no == 3 )
    result *= 3;
  if ( pEm->m_DmgInfo_328.m_Wep_6 == 0x2E && parts_no == 3 )
    return 0x270F;
  return result;
}

//======================================================================
// em3cSetParasite
// FO: 0x00166150 | RVA: 0x00166D50 | VA: 0x00566D50 | address: VERIFIED
// 1.1.0 FO: 0x00166210 | RVA: 0x00166E10 | VA: 0x00566E10 | code: same
// called by: em3cPartsBombHead
// call: void __usercall em3cSetParasite(cEm3c *a1@<esi>)
//======================================================================
void em3cSetParasite(cEm3c *em3c)
{
  uint32_t *pFile;
  uint16_t *mot32;
  uint16_t *mot_atk;
  cObj16 *obj16;
  uint32_t *pFile2;
  cEm *pCore;
  cObj16 *obj162;
  uint32_t *pFile3;
  cEm *pCore2;
  cObj16 *obj163;
  uint32_t *pFile4;
  cEm *pCore3;
  cObj16 *obj164;
  uint32_t *pFile5;
  cEm *pCore4;
  cObj16 *obj165;
  cParts *PartsPtr;
  cObj16 *pCore5;
  int frame;
  cModelData *bin;
  uint16_t *mot_sign_e;
  uint32_t *tpl;
  uint16_t *mot_sign;
  uint16_t *mot_atk4;
  uint16_t *mot1;
  uint16_t *mot_dmg2;
  uint16_t *mot2;
  uint16_t *mot_atk3;
  uint16_t *mot_dmg;
  int v30;
  uint16_t *mot_atk2;
  float mot_atk2a;
  Vec pAng;
  Vec pPos;

  em3c->Be_flg_408 |= 0x800u;
  frame = (*(uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x4A)) >> 2) & 0xFFF;
  pFile = em3c->pFile_380;
  if ( (uint8_t)(em3c->type_101 - 2) > 1u )
  {
    bin = (cModelData *)((char *)pFile + pFile[0x4B]);
    tpl = (uint32_t *)((char *)pFile + pFile[0x4C]);
    mot1 = (uint16_t *)((char *)pFile + pFile[0x4D]);
    mot2 = (uint16_t *)((char *)pFile + pFile[0x4E]);
    mot_atk2 = (uint16_t *)((char *)pFile + pFile[0x55]);
    mot_atk3 = mot_atk2;
    mot_atk4 = mot_atk2;
    mot_dmg = (uint16_t *)((char *)pFile + pFile[0x4F]);
    mot_dmg2 = (uint16_t *)((char *)pFile + pFile[0x53]);
    mot32 = (uint16_t *)((char *)pFile + pFile[0x52]);
    mot_atk = (uint16_t *)((char *)pFile + pFile[0x54]);
    mot_sign = (uint16_t *)((char *)pFile + pFile[0x50]);
    mot_sign_e = (uint16_t *)((char *)pFile + pFile[0x51]);
    v30 = 1;
  }
  else
  {
    bin = (cModelData *)((char *)pFile + pFile[0x56]);
    tpl = (uint32_t *)((char *)pFile + pFile[0x57]);
    mot1 = (uint16_t *)((char *)pFile + pFile[0x58]);
    mot2 = mot1;
    mot_atk2 = (uint16_t *)((char *)pFile + pFile[0x5E]);
    mot_atk3 = (uint16_t *)((char *)pFile + pFile[0x5C]);
    mot_atk4 = (uint16_t *)((char *)pFile + pFile[0x5F]);
    mot32 = (uint16_t *)((char *)pFile + pFile[0x59]);
    mot_atk = (uint16_t *)((char *)pFile + pFile[0x5A]);
    mot_dmg = (uint16_t *)((char *)pFile + pFile[0x5B]);
    mot_dmg2 = mot_dmg;
    mot_sign = (uint16_t *)((char *)pFile + pFile[0x5D]);
    mot_sign_e = mot_sign;
    v30 = 0;
  }
  pPos.x = 0.0;
  pPos.y = 200.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( v30 )
    obj16 = SetObj16(bin, tpl, em3c, em3c, 2u, 0xBu, &pPos, &pAng);
  else
    obj16 = SetObj16(bin, tpl, em3c, em3c, 2u, 0xDu, &pPos, &pAng);
  em3c->pCore_7B8 = obj16;
  if ( obj16 )
  {
    cObj16::setMotData(obj16, mot1, mot2, mot32, mot_atk, mot_atk2, mot_atk3, mot_atk4, mot_dmg, mot_dmg2, mot_sign, mot_sign_e);
    cObj16::setMotData(
      em3c->pCore_7B8,
      mot1,
      mot2,
      mot32,
      mot_atk,
      mot_atk2,
      mot_atk3,
      mot_atk4,
      mot_dmg,
      mot_dmg2,
      mot_sign,
      mot_sign_e);
    cObj16::setPlDmgMot(
      em3c->pCore_7B8,
      (uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x61)),
      (uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x62)));
  }
  if ( v30 )
  {
    pFile2 = em3c->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pCore = (cEm *)em3c->pCore_7B8;
    pAng.x = -0.66322511;
    mot_atk2a = 0.01745329300562541 * 0.0;
    pAng.y = mot_atk2a;
    pAng.z = mot_atk2a;
    obj162 = SetObj16(
           (cModelData *)((char *)pFile2 + pFile2[0x48]),
           (uint32_t *)((char *)pFile2 + pFile2[0x49]),
           em3c,
           pCore,
           0x16u,
           0xCu,
           &pPos,
           &pAng);
    if ( obj162 )
    {
      MotSetObj16(obj162, (uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x4A)), (MOTION_FLAGS_mb)4u, 0);
      em3c->pTen_7BC[0] = obj162;
    }
    pFile3 = em3c->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pCore2 = (cEm *)em3c->pCore_7B8;
    pAng.x = 0.01745329300562541 * 0.0;
    pAng.y = pAng.x;
    pAng.z = 0.61086524;
    obj163 = SetObj16(
            (cModelData *)((char *)pFile3 + pFile3[0x48]),
            (uint32_t *)((char *)pFile3 + pFile3[0x49]),
            em3c,
            pCore2,
            0x17u,
            0xCu,
            &pPos,
            &pAng);
    if ( obj163 )
    {
      MotSetObj16(
        obj163,
        (uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x4A)),
        (MOTION_FLAGS_mb)4u,
        frame);
      em3c->pTen_7BC[1] = obj163;
    }
    pFile4 = em3c->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pCore3 = (cEm *)em3c->pCore_7B8;
    pAng.x = 0.01745329300562541 * 0.0;
    pAng.y = pAng.x;
    pAng.z = -0.52359879;
    obj164 = SetObj16(
            (cModelData *)((char *)pFile4 + pFile4[0x48]),
            (uint32_t *)((char *)pFile4 + pFile4[0x49]),
            em3c,
            pCore3,
            0x18u,
            0xCu,
            &pPos,
            &pAng);
    if ( obj164 )
    {
      MotSetObj16(
        obj164,
        (uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x4A)),
        (MOTION_FLAGS_mb)4u,
        2 * frame);
      em3c->pTen_7BC[2] = obj164;
    }
    pFile5 = em3c->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pCore4 = (cEm *)em3c->pCore_7B8;
    pAng.x = 0.01745329300562541 * 0.0;
    pAng.y = pAng.x;
    pAng.z = pAng.x;
    obj165 = SetObj16(
            (cModelData *)((char *)pFile5 + pFile5[0x48]),
            (uint32_t *)((char *)pFile5 + pFile5[0x49]),
            em3c,
            pCore4,
            0x19u,
            0xCu,
            &pPos,
            &pAng);
    if ( obj165 )
    {
      MotSetObj16(
        obj165,
        (uint16_t *)((char *)em3c->pFile_380 + *((uint32_t *)em3c->pFile_380 + 0x4A)),
        (MOTION_FLAGS_mb)4u,
        3 * frame);
      em3c->pTen_7BC[3] = obj165;
    }
  }
  PartsPtr = cModel::getPartsPtr(em3c, 3);
  SndCall(8u, 0x36u, &PartsPtr->world_70, em3c->id_100, 0, em3c);
  if ( v30 )
    EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, em3c, 0);
  else
    EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 0xDu, ESP_CORE_FLAG_NO_SUSPEND, 0, em3c, 0);
  pCore5 = em3c->pCore_7B8;
  if ( pCore5 )
    EstSet_0(pCore5, 0xFFFFFFFF, 0, 0, 0x31u, 0x12u, ESP_CORE_FLAG_NONE, em3c->EffKindIdCore_7E0, pCore5, 0);
  em3c->YarareTbl_4A0[9].flag_24 |= 1u;
}

//======================================================================
// em3cFootSe
// FO: 0x00166740 | RVA: 0x00167340 | VA: 0x00567340 | address: VERIFIED
// 1.1.0 FO: 0x00166800 | RVA: 0x00167400 | VA: 0x00567400 | code: same
// called by: nobody found
// call: void __usercall em3cFootSe(cEm3c *a1@<esi>)
//======================================================================
void em3cFootSe(cEm3c *pMod)
{
  uint8_t v1;
  cParts *PartsPtr;

  v1 = BYTE2(pMod->Motion_1D8.Seq_old_B0.data);
  if ( v1 )
  {
    if ( (uint32_t)v1 - 1 <= 1 )
    {
      BYTE2(pMod->Motion_1D8.Seq_old_B0.data) = 0;
      PartsPtr = cModel::getPartsPtr(pMod, 0);
      SndCall(8u, 0, &PartsPtr->world_70, pMod->id_100, 0, pMod);
    }
  }
}

//======================================================================
// em3cFindCk
// FO: 0x00166790 | RVA: 0x00167390 | VA: 0x00567390 | address: VERIFIED
// 1.1.0 FO: 0x00166850 | RVA: 0x00167450 | VA: 0x00567450 | code: same
// called by: em3c_R1_Wait
// call: int __usercall em3cFindCk@<eax>(cEm3c *a1@<edx>)
//======================================================================
int em3cFindCk(cEm3c *em3c)
{
  uint32_t Be_flg;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  float v8;

  Be_flg = em3c->Be_flg_408;
  if ( (Be_flg & 0x80u) != 0 || (Be_flg & 1) == 0 )
    return 0;
  if ( em3c->Pl_rot_42C >= 1.0471976 || em3c->l_pl_378 >= 100000000.0 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0
      && (pos_x = em3c->pos_94.x - pG->SeInfo_4F3C.pos_0.x,
          v4 = pos_x * pos_x,
          pos_y = em3c->pos_94.y - pG->SeInfo_4F3C.pos_0.y,
          v6 = v4,
          pos_z = em3c->pos_94.z - pG->SeInfo_4F3C.pos_0.z,
          v8 = pos_y * pos_y + v6 + pos_z * pos_z,
          v8 < 625000000.0)
      && em3c->L_pl_route_444 < 25000.0
      || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && em3c->L_pl_route_444 < 25000.0
      || em3c->m_DmgInfo_328.m_Flag_4
      || em3c->m_DmgInfo_328.m_Timer_5 )
    {
      em3c->Be_flg_408 = Be_flg | 0x80;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    em3c->Be_flg_408 = Be_flg | 0x80;
    return 1;
  }
}

//======================================================================
// em3cDmCk
// FO: 0x001668F0 | RVA: 0x001674F0 | VA: 0x005674F0 | address: VERIFIED
// 1.1.0 FO: 0x001669B0 | RVA: 0x001675B0 | VA: 0x005675B0 | code: same
// called by: cEm3c::move
// call: void __usercall em3cDmCk(cEm3c *result@<eax>)
//======================================================================
void em3cDmCk(cEm3c *result)
{
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  int16_t parts_no;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int em3cSetDmValRet;
  int16_t hp;
  cParts *PartsPtr;
  uint32_t Be_flg;
  int Head_hp;
  cEm3c *em3c;
  YARARE_INFO *yarareInfo;
  bool flag;

  if ( result->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = result->m_DmgInfo_328.m_Wep_6;
    result->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14 && Wep != 0x16 && Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
    {
      pDamageYarare = result->m_DmgInfo_328.m_pDamageYarare_18;
      yarareInfo = pDamageYarare;
      flag = pDamageYarare->len_28 < 36000000.0;
      result->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep == 0x10 )
        result->m_DmgInfo_328.m_Timer_5 = 0x11;
      result->Be_flg_408 |= 0x80u;
      parts_no = pDamageYarare->parts_no_26;
      v5 = parts_no == 3;
      if ( parts_no == 5 )
        v5 = 2;
      switch ( result->m_DmgInfo_328.m_Wep_6 )
      {
        case 7:
        case 8:
        case 0x21:
          em3c = result;
          if ( flag )
          {
            v7 = v5 - 1;
            if ( !v7 )
              goto LABEL_27;
            if ( v7 != 1 )
              goto LABEL_14;
            goto LABEL_19;
          }
          v8 = v5 - 1;
          if ( !v8 )
            goto LABEL_27;
          if ( v8 == 1 )
            goto LABEL_26;
          goto LABEL_22;
        case 0xD:
        case 0x12:
        case 0x13:
        case 0x29:
        case 0x2D:
          v6 = v5 - 1;
          em3c = result;
          if ( !v6 )
            goto LABEL_27;
          if ( v6 == 1 )
          {
LABEL_19:
            SndCall(8u, 0xFu, &result->pos_94, result->id_100, 0, em3c);
            EmDmBloodSet2(result, 0x31u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
LABEL_14:
            SndCall(8u, 0xEu, &result->pos_94, result->id_100, 0, em3c);
            EmDmBloodSet2(result, 0x31u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
        case 0x17:
        case 0x2A:
        case 0x2E:
          break;
        default:
          v9 = v5 - 1;
          em3c = result;
          if ( v9 )
          {
            if ( v9 == 1 )
            {
LABEL_26:
              SndCall(8u, 0xFu, &result->pos_94, result->id_100, 0, em3c);
              EmDmBloodSet2(result, 0x31u, 0, 0, ESP_CORE_FLAG_NONE, 0);
            }
            else
            {
LABEL_22:
              SndCall(8u, 0xEu, &result->pos_94, result->id_100, 0, em3c);
              EmDmBloodSet2(result, 0x31u, 0, 0, ESP_CORE_FLAG_NONE, 0);
            }
          }
          else
          {
LABEL_27:
            SndCall(8u, 0x38u, &result->pos_94, result->id_100, 0, em3c);
            EmDmBloodSet2(result, 0x31u, 0x14u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
      }
      if ( (result->Be_flg_408 & 0x400) == 0 )
      {
        em3cSetDmValRet = em3cSetDmVal(result);
        LifeDownSet(result, em3cSetDmValRet, 0);
        if ( result->pCore_7B8 )
        {
          if ( result->m_DmgInfo_328.m_Wep_6 == 0x17 )
            result->hp_324 = 0;
          if ( result->pCore_7B8 )
          {
            if ( result->m_DmgInfo_328.m_Wep_6 == 0x2A )
              result->hp_324 = 0;
            if ( result->pCore_7B8 && result->m_DmgInfo_328.m_Wep_6 == 0x2E )
              result->hp_324 = 0;
          }
        }
        hp = result->hp_324;
        if ( hp > 0 )
        {
          Be_flg = result->Be_flg_408;
          if ( (Be_flg & 0x300) != 0 )
            return;
          if ( yarareInfo->parts_no_26 == 5 )
          {
            if ( result->pCore_7B8 )
              SndCall(8u, 0x37u, &result->pos_94, result->id_100, 0, result);
            result->Head_hp_7D4 -= em3cSetDmValRet;
            Head_hp = result->Head_hp_7D4;
            --result->Head_cnt_7D8;
            if ( Head_hp > 0 )
            {
              if ( result->Head_cnt_7D8 > 0 || (result->Be_flg_408 & 0x200) != 0 )
                return;
              result->Head_cnt_7D8 = Rnd() % 3 + 1;
            }
            *(uint32_t *)&result->r_no_0_FC = 0x202;
            return;
          }
          if ( hp >= result->hp_max_326 / 2 || (Be_flg & 0x800) != 0 )
          {
            switch ( result->m_DmgInfo_328.m_Wep_6 )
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
              case 0x1B:
              case 0x1D:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x2B:
                return;
              case 7:
              case 8:
              case 0x21:
                if ( flag && Rnd() % 0xA >= 5 )
                  goto LABEL_58;
                break;
              default:
                if ( (Rnd() & 3) != 0 )
                  goto LABEL_61;
LABEL_58:
                *(uint32_t *)&result->r_no_0_FC = 2;
                break;
            }
          }
          else
          {
LABEL_61:
            *(uint32_t *)&result->r_no_0_FC = 0x102;
          }
        }
        else
        {
          if ( result->pCore_7B8 )
          {
            SndCall(8u, 0x3Du, &result->pos_94, result->id_100, 0, result);
            if ( (uint8_t)(result->type_101 - 2) > 1u )
            {
              EstSet_0(result, 0xFFFFFFFF, 0, 0, 0x31u, 0x15u, ESP_CORE_FLAG_NONE, 0, result, 0);
            }
            else
            {
              PartsPtr = cModel::getPartsPtr(result->pCore_7B8, 9);
              EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x31u, 0x26u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            }
          }
          EmSetDie(result);
          EmSetDieCnt(result);
          *(uint32_t *)&result->r_no_0_FC = 3;
        }
      }
    }
  }
}

//======================================================================
// cEm3c::move
// FO: 0x00166EC0 | RVA: 0x00167AC0 | VA: 0x00567AC0 | address: VERIFIED
// 1.1.0 FO: 0x00166F80 | RVA: 0x00167B80 | VA: 0x00567B80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3c::move(cEm3c *this)
{
  int Fire_timer;
  int Atk_wait;
  int Run_wait;
  double pos_x;
  double pos_z;
  double pos_old_x;
  double pos_old_z;
  int HeadOffTimer;
  int v10;
  cParts *PartsPtr;
  cParts *part;
  uint8_t v13;
  cParts *part2;
  int Core_se_wait;
  cObj16 *pCore;
  cParts *part3;
  cObj16 *pCore2;
  cParts *part4;
  float y;
  float z;
  float sqrtfRet;
  float src;
  float src2;
  Vec dst;
  float inv[3][4];

  if ( this->r_no_0_FC )
    em3cDmCk(this);
  Fire_timer = this->Fire_timer_47C;
  this->Be_flg_408 &= 0xFFFFF8F8;
  if ( Fire_timer )
    this->Fire_timer_47C = Fire_timer - 1;
  Atk_wait = this->Atk_wait_7D0;
  if ( Atk_wait )
    this->Atk_wait_7D0 = Atk_wait - 1;
  Run_wait = this->Run_wait_484;
  if ( Run_wait )
    this->Run_wait_484 = Run_wait - 1;
  if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && this->Atk_wait_7D0 < 5 )
    this->Atk_wait_7D0 = 5;
  em3cRouteCk(this);
  em3c_R0_move_tbl[this->r_no_0_FC](this);
  cModel::partsWorldCalc(this);
  pos_x = this->pos_old_110.x - this->pos_94.x;
  pos_z = this->pos_old_110.z - this->pos_94.z;
  src = pos_z * pos_z + pos_x * pos_x;
  sqrtfRet = SQRTF(src);
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  cSatMgr::check(&SatMgr, this, 0);
  pos_old_x = this->pos_94.x - this->pos_old_110.x;
  pos_old_z = this->pos_94.z - this->pos_old_110.z;
  src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
  if ( sqrtfRet * 0.5 <= SQRTF(src2) )
    this->HoseiCnt_7DC = 0;
  else
    ++this->HoseiCnt_7DC;
  em3cPartsBombControl(this);
  HeadOffTimer = this->HeadOffTimer_7AC;
  if ( HeadOffTimer )
  {
    v10 = HeadOffTimer - 1;
    this->HeadOffTimer_7AC = v10;
    if ( !v10 )
    {
      PartsPtr = cModel::getPartsPtr(this, 3);
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
      part = cModel::getPartsPtr(this, 4);
      part->scale_AC.x = 0.0;
      part->scale_AC.y = 0.0;
      part->scale_AC.z = 0.0;
    }
  }
  v13 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v13 && (uint32_t)v13 - 1 <= 1 )
  {
    BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
    part2 = cModel::getPartsPtr(this, 0);
    SndCall(8u, 0, &part2->world_70, this->id_100, 0, this);
  }
  if ( this->pCore_7B8 )
  {
    Core_se_wait = this->Core_se_wait_480;
    if ( Core_se_wait )
    {
      this->Core_se_wait_480 = Core_se_wait - 1;
    }
    else if ( this->hp_324 > 0 )
    {
      this->Core_se_wait_480 = 0x1E;
      if ( (uint8_t)(this->type_101 - 2) > 1u )
        SndCall(8u, 0x3Au, &this->pos_94, this->id_100, 0, this);
      else
        SndCall(8u, 0x30u, &this->pos_94, this->id_100, 0, this);
    }
  }
  pCore = this->pCore_7B8;
  if ( pCore )
  {
    if ( pCore->childParts_F4 && (pCore->be_flag_4 & 0x201) == 1 )
    {
      part3 = cModel::getPartsPtr(this, 2);
      PSMTXInverse(part3->mat_C, inv);
      pCore2 = this->pCore_7B8;
      if ( (uint8_t)(this->type_101 - 2) > 1u )
        part4 = cModel::getPartsPtr(pCore2, 0x15);
      else
        part4 = cModel::getPartsPtr(pCore2, 9);
      PSMTXMultVec(inv, &part4->world_70, &dst);
      y = dst.y;
      z = dst.z;
      this->YarareTbl_4A0[0xA].offset_0.x = dst.x;
      this->YarareTbl_4A0[0xA].flag_24 |= 1u;
      this->YarareTbl_4A0[0xA].offset_0.y = y;
      this->YarareTbl_4A0[0xA].offset_0.z = z;
    }
    else
    {
      this->YarareTbl_4A0[0xA].flag_24 &= ~1u;
    }
  }
  else
  {
    this->YarareTbl_4A0[0xA].flag_24 &= ~1u;
  }
}

//======================================================================
// em3c_R0_Init
// FO: 0x001672B0 | RVA: 0x00167EB0 | VA: 0x00567EB0 | address: VERIFIED
// 1.1.0 FO: 0x00167370 | RVA: 0x00167F70 | VA: 0x00567F70 | code: changed
// 1.0.6 code: src_106/em3c/em3c.cpp
// called by: nobody found
//======================================================================
void em3c_R0_Init(cEm3c *pEm)
{
  int v2;
  float *v3;
  uint32_t v4;
  uint32_t v5;
  double Distance3;
  uint32_t *pFile;
  float start_seq_frame;
  Vec *vec2;
  uint32_t v10;
  int v11;
  int v12;
  Vec *vec3;
  Vec vec4;
  Vec vec5;

  pEm->RckPad0_3C9 = 1;
  em3cModelInit(pEm);
  vec4.x = 0.0;
  vec4.y = 0.0;
  vec4.z = 0.0;
  vec5.x = 1000.0;
  vec5.y = 1000.0;
  vec5.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec4, &vec5, 2u);
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_parts1_404 = 0;
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, -900.0, 0.0, 550.0, 450.0, 450.0, 1800.0, 1, 0x2000u, 0xAu);
  YarareInit(pEm, 0.0, 0.0, 0.0, 200.0, 250.0, 2, 1u);
  YarareAdd(pEm, pEm->YarareTbl_4A0, 0.0, 0.0, 0.0, 150.0, 100.0, 5, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[1], -300.0, 0.0, 0.0, 120.0, 300.0, 8, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[2], -300.0, 0.0, 0.0, 100.0, 300.0, 9, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[3], 0.0, 0.0, 0.0, 120.0, 300.0, 0xE, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[4], 0.0, 0.0, 0.0, 100.0, 300.0, 0xF, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[5], 0.0, -400.0, 0.0, 150.0, 400.0, 0x13, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[6], 0.0, -400.0, 0.0, 130.0, 400.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[7], 0.0, -400.0, 0.0, 150.0, 400.0, 0x17, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[8], 0.0, -400.0, 0.0, 130.0, 400.0, 0x18, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[9], 0.0, 300.0, 0.0, 150.0, 50.0, 3, 0);
  YarareAdd(pEm, &pEm->YarareTbl_4A0[0xA], 0.0, 0.0, 0.0, 300.0, 0.0, 3, 0);
  EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 4), 0x31u, ESP_DATALOAD_MULTI_OK);
  pEm->Be_flg_408 = 0;
  pEm->HeadOffTimer_7AC = 0;
  pEm->Fire_timer_47C = 0;
  pEm->Atk_wait_7D0 = 0;
  pEm->Core_se_wait_480 = 0x3C;
  pEm->Run_wait_484 = 0x12C;
  pEm->Set_pos_488 = pEm->pos_94;
  pEm->Set_ang_494 = pEm->ang_A0;
  pEm->Head_hp_7D4 = ((uint32_t)((uint64_t)(0x92492493LL * pEm->hp_max_326) >> 0x20) >> 0x1F)
                   + ((int)((uint64_t)(0x92492493LL * pEm->hp_max_326) >> 0x20) >> 3)
                   + Rnd() % 0x19
                   + 1;
  pEm->Head_cnt_7D8 = Rnd() % 3 + 1;
  pEm->Wep_type_7E4 = pEm->type_101 == 1 || pEm->type_101 == 3;
  pEm->Armor_type_7E5 = (uint8_t)(pEm->type_101 - 2) <= 1u;
  pEm->EffKindIdCore_7E0 = EspPullCoreKind();
  v2 = 0;
  v3 = flt_7F8CD8;
  v12 = 5;
  do
  {
    v4 = 0;
    v10 = 0;
    vec2 = (Vec *)((char *)em3cPartsOffset + v2);
    v11 = v2;
    do
    {
      v5 = 0;
      vec3 = vec2;
      do
      {
        if ( v4 == v5 )
        {
          Distance3 = 0.0;
        }
        else
        {
          Distance3 = GetDistance3((Vec *)((char *)em3cPartsOffset + v2), vec3);
          v2 = v11;
          v4 = v10;
        }
        ++vec3;
        *v3 = Distance3;
        ++v5;
        ++v3;
      }
      while ( v5 < 5 );
      ++v4;
      v2 += 0xC;
      v10 = v4;
      v11 = v2;
    }
    while ( v4 < 5 );
    --v12;
  }
  while ( v12 );
  if ( pEm->set_395 == 1 )
  {
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->Be_flg_408 |= 0x400u;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
  else
  {
    if ( pEm->set_395 != 2 )
    {
      cEm::setStatus(pEm, EM_STATUS_ACTIVE);
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_20;
    }
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV2);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->be_flag_4 |= 0x10000u;
    pEm->Be_flg_408 |= 0x400u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  pEm->be_flag_4 |= 0x40000000u;
LABEL_20:
  pFile = pEm->pFile_380;
  start_seq_frame = 0.0;
  if ( pEm->Wep_type_7E4 )
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x2A]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
  else
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x10]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
  MotionMove(pEm, 0);
  em3c_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em3c_R1_MoveAtk
// FO: 0x00167A30 | RVA: 0x00168630 | VA: 0x00568630 | address: VERIFIED
// 1.1.0 FO: 0x00167B10 | RVA: 0x00168710 | VA: 0x00568710 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_MoveAtk(cEm3c *em3c)
{
  double v1;
  BOOL v2;
  uint32_t *pFile;
  int Timer;
  double v5;
  EST_ID id2;
  cEm3c *Core_pEm;
  float start_seq_frame;
  float mukuRet;
  float v10;
  float v11;
  Vec vec2;
  Vec src;

  if ( em3c->r_no_2_FE )
  {
    if ( em3c->r_no_2_FE != 1 )
      return;
    goto LABEL_25;
  }
  GetPlPos(&vec2, 18.0, 0);
  mukuRet = Muku(&em3c->pos_94, &vec2, em3c->ang_A0.y, 3.1415927);
  v1 = mukuRet;
  if ( mukuRet < 0.0 )
    v1 = -v1;
  v10 = v1;
  v2 = v10 >= 0.2617994;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    v2 = 0;
  if ( Rnd() % 0xA >= 5 )
    v2 = 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    v2 = 0;
  em3c->Timer_40C = 0x14;
  if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    em3c->Timer_40C = 0xA;
  if ( pG->dynamicDifficultyLevel_4F98 > 7u )
    em3c->Timer_40C = 0x1E;
  pFile = em3c->pFile_380;
  start_seq_frame = 0.0;
  if ( !em3c->Wep_type_7E4 )
  {
    if ( v2 )
    {
      MotionSetCore(
        em3c,
        &em3c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x1F]),
        (uint16_t *)((char *)pFile + pFile[0x20]),
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      em3c->Atk_type_7E3 = 1;
      em3c->Timer_40C = 0;
      EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 0x22u, ESP_CORE_FLAG_NONE, 0, em3c, 0);
      goto LABEL_24;
    }
    MotionSetCore(
      em3c,
      &em3c->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x1D]),
      (uint16_t *)((char *)pFile + pFile[0x1E]),
      5u,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    Core_pEm = em3c;
    id2 = 0x21;
LABEL_23:
    em3c->Atk_type_7E3 = 0;
    EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, id2, ESP_CORE_FLAG_NONE, 0, Core_pEm, 0);
    goto LABEL_24;
  }
  if ( !v2 )
  {
    MotionSetCore(
      em3c,
      &em3c->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x37]),
      (uint16_t *)((char *)pFile + pFile[0x38]),
      5u,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    Core_pEm = em3c;
    id2 = 0x24;
    goto LABEL_23;
  }
  MotionSetCore(
    em3c,
    &em3c->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x39]),
    (uint16_t *)((char *)pFile + pFile[0x3A]),
    5u,
    (MOTION_FLAGS_mb)5u,
    start_seq_frame,
    0);
  em3c->Atk_type_7E3 = 1;
  em3c->Timer_40C = 0;
  EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 0x25u, ESP_CORE_FLAG_NONE, 0, em3c, 0);
LABEL_24:
  em3c->Atk_ck_7E1 = 0;
  ++em3c->r_no_2_FE;
LABEL_25:
  Timer = em3c->Timer_40C;
  if ( Timer )
  {
    em3c->Timer_40C = Timer - 1;
    v11 = Muku(&em3c->pos_94, &em3c->Pl_pos_448, em3c->ang_A0.y, 0.098174773) + em3c->ang_A0.y;
    em3c->ang_A0.y = v11;
    em3c->ang_A0.y = LIMIT_ANGLE(v11);
  }
  if ( MotionMove(em3c, 0) )
  {
    if ( em3c->Atk_ck_7E1 || (GameAddPoint(LVADD_ESCAPEATTACK), em3c->Atk_ck_7E1) || em3c->l_pl_378 < 6250000.0 )
    {
      em3c->Atk_wait_7D0 = 0x2D;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        em3c->Atk_wait_7D0 = 0x3C;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        em3c->Atk_wait_7D0 = 0x4B;
      *(uint32_t *)&em3c->r_no_0_FC = 0x201;
    }
    else
    {
      *(uint32_t *)&em3c->r_no_0_FC = 0x301;
    }
  }
  else
  {
    em3cAtkCk2(em3c->Atk_type_7E3, em3c);
    if ( (em3c->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    {
      src.x = 100.0;
      src.y = 0.0;
      if ( em3c->Wep_type_7E4 )
        v5 = 1000.0;
      else
        v5 = 1150.0;
      src.z = v5;
      PSMTXMultVec(em3c->mat_C, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, &em3c->ang_A0, 0x31u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// em3c_R1_Die_Normal
// FO: 0x00167EB0 | RVA: 0x00168AB0 | VA: 0x00568AB0 | address: VERIFIED
// 1.1.0 FO: 0x00167F90 | RVA: 0x00168B90 | VA: 0x00568B90 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Die_Normal(cEm3c *em3c)
{
  cModelInfo *pChainmail;
  cObj16 *pCore;
  int Timer;
  int v5;
  double invisible_factor;
  float v7;

  if ( em3c->r_no_2_FE )
  {
    if ( em3c->r_no_2_FE != 1 )
    {
      if ( em3c->r_no_2_FE == 2 )
        em3c->be_flag_4 |= 0x4000u;
      return;
    }
  }
  else
  {
    em3c->Timer_40C = 0x3C;
    if ( em3c->r_no_3_FF )
    {
      EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 5u, ESP_CORE_FLAG_NONE, 0, em3c, 0);
    }
    else
    {
      EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 0, ESP_CORE_FLAG_NONE, 0, em3c, 0);
      EstSet_0(em3c, 0xFFFFFFFF, 0, 0, 0x31u, 3u, ESP_CORE_FLAG_NONE, 0, em3c, 0);
    }
    SndCall(8u, 4u, &em3c->pos_94, em3c->id_100, 0, em3c);
    pChainmail = em3c->pChainmail_7B4;
    if ( pChainmail )
      pChainmail->be_flag_4 &= ~8u;
    em3c->atari_2B4.m_flag_1A &= 0xFCFFu;
    pCore = em3c->pCore_7B8;
    if ( pCore )
    {
      cObj16::clearLostWait(pCore);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em3c->EffKindIdCore_7E0, em3c->pCore_7B8, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em3c->EffKindIdCore_7E0, em3c->pCore_7B8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em3c->EffKindIdCore_7E0, em3c->pCore_7B8);
      em3c->pCore_7B8 = 0;
    }
    em3cPartsBombSet(em3c, 0);
    ++em3c->r_no_2_FE;
  }
  Timer = em3c->Timer_40C;
  if ( Timer )
  {
    v5 = Timer - 1;
    em3c->Timer_40C = v5;
    if ( !v5 )
    {
      cEm::clearStatus(em3c, EM_STATUS_ACTIVE);
      cEm::setStatus(em3c, EM_STATUS_ITEMSET);
      EmSetDropItem(em3c);
      if ( !em3c->r_no_3_FF )
        SndCall(8u, 0x3Eu, &em3c->pos_94, em3c->id_100, 0, em3c);
    }
  }
  else
  {
    cEm::clearStatus(em3c, EM_STATUS_ACTIVE);
    invisible_factor = em3c->invisible_factor_154;
    em3c->ot_type_12F = 1;
    v7 = invisible_factor - pG->deltaTime_70 * 0.02857000008225441;
    em3c->invisible_factor_154 = v7;
    if ( v7 < 0.0 )
    {
      em3c->be_flag_4 &= ~2u;
      em3c->invisible_factor_154 = 0.0;
      ++em3c->r_no_2_FE;
    }
  }
}

//======================================================================
// em3cPartsBombHead
// FO: 0x00168110 | RVA: 0x00168D10 | VA: 0x00568D10 | address: VERIFIED
// 1.1.0 FO: 0x001681F0 | RVA: 0x00168DF0 | VA: 0x00568DF0 | code: same
// called by: em3c_R1_Dm_Big, em3c_R1_Dm_Head
// call: __thiscall
//======================================================================
void em3cPartsBombHead(cEm3c *this)
{
  bool flag;
  cParts *PartsPtr;
  DWORD flags;
  Vec *src2;
  float *p_x;
  double fRand1Ret;
  int v8;
  cParts *part;
  Vec src;

  this->YarareTbl_4A0[0].flag_24 &= ~1u;
  flag = (this->Be_flg_408 & 0x10) == 0;
  this->Head_hp_7D4 = 0;
  if ( flag )
  {
    PartsPtr = cModel::getPartsPtr(this, 3);
    flags = PartsPtr->flags_1C0;
    part = PartsPtr;
    if ( (flags & 0x1000000) == 0 )
    {
      PartsPtr->flags_1C0 = flags | 0x25000002;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 10.0;
      PSMTXMultVecSR(this->mat_C, &src, &src);
      src2 = em3cPartsOffset;
      p_x = &PartsPtr->field_168.x;
      v8 = 5;
      do
      {
        PSMTXMultVec(part->mat_C, src2, (Vec *)(p_x + 0xFFFFFFF0));
        p_x[-1] = fRand1_1() * 10.0 + src.x;
        *p_x = fRand1_1() * 10.0 + src.y;
        fRand1Ret = fRand1_1();
        ++src2;
        p_x += 3;
        flag = v8-- == 1;
        p_x[-2] = fRand1Ret * 10.0 + src.z;
      }
      while ( !flag );
      part->field_1A2 = 0;
      this->Be_flg_408 |= 0x10u;
      this->HeadOffTimer_7AC = 0x2D;
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x31u, 4u, ESP_CORE_FLAG_NONE, 0, this, 0);
      SndCall(8u, 7u, &this->pos_94, this->id_100, 0, this);
      em3cSetParasite(this);
    }
  }
}

//======================================================================
// em3cStayCk
// FO: 0x001682B0 | RVA: 0x00168EB0 | VA: 0x00568EB0 | address: VERIFIED
// 1.1.0 FO: 0x00168390 | RVA: 0x00168F90 | VA: 0x00568F90 | code: same
// called by: em3c_R1_Run, em3c_R1_Turn180, em3c_R1_Wait, em3c_R1_Walk
//======================================================================
BOOL em3cStayCk(cEm3c *em3c)
{
  uint32_t v1;
  uint32_t i;
  cEm3c *em3c2;

  v1 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em3c2 = (cEm3c *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (em3c2->be_flag_4 & 0x201) == 1
      && em3c2->id_100 == EM_KNIGHT
      && em3c2->hp_324 > 0
      && em3c2 != em3c
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && em3c->L_pl_route_444 > (double)em3c2->L_pl_route_444 )
    {
      ++v1;
    }
  }
  if ( pG->dynamicDifficultyLevel_4F98 >= 3u )
  {
    if ( v1 < 2 )
      return 0;
  }
  else if ( !v1 )
  {
    return 0;
  }
  return em3c->l_pl_378 <= 25000000.0 || (em3c->Be_flg_408 & 1) != 0;
}

//======================================================================
// em3cDoorOpenCk
// FO: 0x001683C0 | RVA: 0x00168FC0 | VA: 0x00568FC0 | address: VERIFIED
// 1.1.0 FO: 0x001684A0 | RVA: 0x001690A0 | VA: 0x005690A0 | code: same
// called by: em3c_R1_Run, em3c_R1_Walk
// call: __fastcall
//======================================================================
void em3cDoorOpenCk(cEm3c *em3c)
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
  cEm3c *em3c2;
  float v13;
  float v14;
  Vec dst;

  em3c2 = em3c;
  if ( em3c->HoseiCnt_7DC % 0xAu == 5 )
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
      p_pos = &em3c->pos_94;
      pos_x = em3c->pos_94.x - emDoor->pos_94.x;
      v5 = pos_x * pos_x;
      pos_y = em3c->pos_94.y - emDoor->pos_94.y;
      v7 = v5;
      pos_z = em3c->pos_94.z - emDoor->pos_94.z;
      v13 = pos_y * pos_y + v7 + pos_z * pos_z;
      if ( v13 > 6250000.0 )
        continue;
      v14 = Muku2(emDoor->base_dir_7A0, em3c->ang_A0.y, 3.1415927);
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
      em3c = em3c2;
    }
  }
}

//======================================================================
// em3cAtkSuspend
// FO: 0x00168650 | RVA: 0x00169250 | VA: 0x00569250 | address: VERIFIED
// 1.1.0 FO: 0x00168730 | RVA: 0x00169330 | VA: 0x00569330 | code: same
// called by: em3c_R1_AtkWait, em3c_plemEscape
// call: char __usercall em3cAtkSuspend@<al>(cEm3c *a1@<edi>, int a2)
//======================================================================
char em3cAtkSuspend(cEm3c *em3c, int a2)
{
  int v2;
  uint32_t i;
  cEm3c *em3c2;

  if ( a2 )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
    pPL->setNoSuspend(pPL, 1);
    em3c->setNoSuspend(em3c, 1);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 1);
    EffectEventDelete();
    LOBYTE(v2) = (uint8_t)pG;
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  }
  else
  {
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    pPL->setNoSuspend(pPL, 0);
    em3c->setNoSuspend(em3c, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    LOBYTE(v2) = (uint8_t)pG;
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  }
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em3c2 = (cEm3c *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    v2 = em3c2->be_flag_4 & 0x201;
    if ( v2 == 1 && em3c2->id_100 == EM_KNIGHT && em3c2 != em3c && em3c2->r_no_0_FC == 1 )
    {
      LOBYTE(v2) = em3c2->r_no_1_FD;
      if ( (uint8_t)v2 <= 1u )
        LOBYTE(v2) = ((int (__stdcall *)(bool))em3c2->setNoSuspend)(a2 != 0);
    }
  }
  return v2;
}

//======================================================================
// em3c_plemEscape
// FO: 0x001687B0 | RVA: 0x001693B0 | VA: 0x005693B0 | address: VERIFIED
// 1.1.0 FO: 0x00168890 | RVA: 0x00169490 | VA: 0x00569490 | code: same
// address taken by: em3c_plemEscapeAction
//======================================================================
void em3c_plemEscape(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cParts *PartsPtr;
  Vec *p_world;
  float start_seq_frame;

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
    if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x65]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, player, 0);
      SndCall(1u, 5u, &player->pos_94, player->id_100, 0, player);
    }
    else
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x60]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, player, 0);
      PartsPtr = cModel::getPartsPtr(player, 4);
      SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, player);
      p_world = &cModel::getPartsPtr(player, 4)->world_70;
      SndCall(1u, 0x44u, p_world, 0, 0, player);
    }
    player->atari_2B4.m_flag_1A |= 0x300u;
    ++player->r_no_2_FE;
  }
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    if ( player->Motion_1D8.Seq_frame_B8 > 24.700001 && player->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
    {
      SndCall(5u, 5u, &player->pos_94, 0, 0, player);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &player->pos_94, player->id_100, 0, 0);
    }
    if ( player->Motion_1D8.Seq_frame_B8 > 60.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 61.29999923706055 )
    {
      SndCall(1u, 6u, &player->pos_94, player->id_100, 0, player);
      SndCall(1u, 0x12u, &player->pos_94, player->id_100, 0, player);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &player->pos_94, player->id_100, 0, 0);
    }
  }
  else
  {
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
  }
  if ( MotionMove(player, 0) )
  {
    em3cAtkSuspend((cEm3c *)player->pEmCatch_3C0, 0);
    EndPlDamage();
  }
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em3c_R1_Wait
// FO: 0x00168C50 | RVA: 0x00169850 | VA: 0x00569850 | address: VERIFIED
// 1.1.0 FO: 0x00168D30 | RVA: 0x00169930 | VA: 0x00569930 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Wait(cEm3c *pEm)
{
  uint32_t *pFile;
  int v2;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_7E4 )
      v2 = pFile[0x2A];
    else
      v2 = pFile[0x10];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  em3cFindCk(pEm);
  if ( SLOBYTE(pEm->Be_flg_408) < 0 && !em3cStayCk(pEm) && !pEm->Atk_wait_7D0 )
  {
    if ( pEm->Go_rot_43C <= 2.0943952 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
  }
}

//======================================================================
// em3c_R1_Walk
// FO: 0x00168D40 | RVA: 0x00169940 | VA: 0x00569940 | address: VERIFIED
// 1.1.0 FO: 0x00168E20 | RVA: 0x00169A20 | VA: 0x00569A20 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Walk(cEm3c *pEm)
{
  uint32_t *pFile;
  int v2;
  int16_t v3;
  uint16_t *pMot;
  double v5;
  int v6;
  int v7;
  int16_t v8;
  double v9;
  double v10;
  double v11;
  uint8_t dynamicDifficultyLevel;
  float start_seq_frame;
  float v14;
  float v15;
  float mukuRet;
  float v17;
  Vec vec2;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_34;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_7E4 )
    {
      v2 = pFile[0x2B];
      v3 = *(uint16_t *)((char *)pFile + v2);
      pMot = (uint16_t *)((char *)pFile + v2);
      v5 = (double)(uint32_t)(int64_t)((double)(v3 & 0x3FFF) * (double)pEm->r_no_3_FF * 0.00390625);
      v6 = pFile[0x2C];
    }
    else
    {
      v7 = pFile[0x11];
      v8 = *(uint16_t *)((char *)pFile + v7);
      pMot = (uint16_t *)((char *)pFile + v7);
      v5 = (double)(uint32_t)(int64_t)((double)pEm->r_no_3_FF * (double)(v8 & 0x3FFF) * 0.00390625);
      v6 = pFile[0x12];
    }
    start_seq_frame = v5;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      pMot,
      (uint16_t *)((char *)pFile + v6),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( !pEm->Motion_1D8.Hokan_cnt_C5 )
  {
    v15 = Muku(&pEm->pos_94, &pEm->Go_pos_460, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
    pEm->ang_A0.y = v15;
    pEm->ang_A0.y = LIMIT_ANGLE(v15);
  }
  if ( MotionMove(pEm, 0) && em3cStayCk(pEm) || pEm->Atk_wait_7D0 && pEm->l_pl_378 < 6250000.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    goto LABEL_34;
  }
  GetPlPos(&vec2, 18.0, 0);
  v9 = pEm->pos_94.x - vec2.x;
  v10 = pEm->pos_94.z - vec2.z;
  mukuRet = Muku(&pEm->pos_94, &vec2, pEm->ang_A0.y, 3.1415927);
  v11 = mukuRet;
  if ( mukuRet < 0.0 )
    v11 = -v11;
  v17 = v11;
  if ( v17 >= 1.570796370506287 || (v14 = v10 * v10 + v9 * v9, v14 >= 4000000.0) )
  {
    if ( pEm->Go_rot_43C > 2.0943952 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      goto LABEL_34;
    }
    dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel < 0xAu )
    {
      if ( pEm->L_pl_route_444 <= 7000.0 || pEm->Run_wait_484 || dynamicDifficultyLevel < 2u )
        goto LABEL_34;
      if ( Rnd() % 0xA >= 5 )
      {
        pEm->Run_wait_484 = 0x96;
        goto LABEL_34;
      }
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    goto LABEL_34;
  }
  if ( (uint8_t)(pEm->type_101 - 2) <= 1u
    && pEm->pCore_7B8
    && (Rnd() & 1) != 0
    && cObj16::ckAtkEnable(pEm->pCore_7B8) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
  }
LABEL_34:
  em3cDoorOpenCk(pEm);
}

//======================================================================
// em3c_R1_Run
// FO: 0x00169120 | RVA: 0x00169D20 | VA: 0x00569D20 | address: VERIFIED
// 1.1.0 FO: 0x00169200 | RVA: 0x00169E00 | VA: 0x00569E00 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Run(cEm3c *pEm)
{
  uint32_t *pFile;
  int v2;
  int16_t v3;
  uint16_t *pMot;
  double v5;
  int v6;
  int v7;
  int16_t v8;
  double v9;
  double v10;
  double v11;
  float start_seq_frame;
  float v13;
  float v14;
  float mukuRet;
  float v16;
  Vec vec2;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_31;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_7E4 )
    {
      v2 = pFile[0x2D];
      v3 = *(uint16_t *)((char *)pFile + v2);
      pMot = (uint16_t *)((char *)pFile + v2);
      v5 = (double)(uint32_t)(int64_t)((double)(v3 & 0x3FFF) * (double)pEm->r_no_3_FF * 0.00390625);
      v6 = pFile[0x2E];
    }
    else
    {
      v7 = pFile[0x13];
      v8 = *(uint16_t *)((char *)pFile + v7);
      pMot = (uint16_t *)((char *)pFile + v7);
      v5 = (double)(uint32_t)(int64_t)((double)pEm->r_no_3_FF * (double)(v8 & 0x3FFF) * 0.00390625);
      v6 = pFile[0x14];
    }
    start_seq_frame = v5;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      pMot,
      (uint16_t *)((char *)pFile + v6),
      5u,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( !pEm->Motion_1D8.Hokan_cnt_C5 )
  {
    v14 = Muku(&pEm->pos_94, &pEm->Go_pos_460, pEm->ang_A0.y, 0.065449849) + pEm->ang_A0.y;
    pEm->ang_A0.y = v14;
    pEm->ang_A0.y = LIMIT_ANGLE(v14);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->l_pl_378 < 9000000.0 && (pEm->Be_flg_408 & 1) != 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      goto LABEL_31;
    }
    if ( em3cStayCk(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_31;
    }
  }
  if ( pEm->Atk_wait_7D0 && pEm->l_pl_378 < 6250000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  GetPlPos(&vec2, 18.0, 0);
  v9 = pEm->pos_94.x - vec2.x;
  v10 = pEm->pos_94.z - vec2.z;
  mukuRet = Muku(&pEm->pos_94, &vec2, pEm->ang_A0.y, 3.1415927);
  v11 = mukuRet;
  if ( mukuRet < 0.0 )
    v11 = -v11;
  v16 = v11;
  if ( v16 >= 1.570796370506287 || (v13 = v10 * v10 + v9 * v9, v13 >= 4000000.0) )
  {
    if ( pEm->Go_rot_43C > 2.0943952 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
  }
  else if ( (uint8_t)(pEm->type_101 - 2) <= 1u
         && pEm->pCore_7B8
         && (Rnd() & 1) != 0
         && cObj16::ckAtkEnable(pEm->pCore_7B8) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
  }
LABEL_31:
  em3cDoorOpenCk(pEm);
}

//======================================================================
// em3c_R1_Turn180
// FO: 0x001694D0 | RVA: 0x0016A0D0 | VA: 0x0056A0D0 | address: VERIFIED
// 1.1.0 FO: 0x001695B0 | RVA: 0x0016A1B0 | VA: 0x0056A1B0 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Turn180(cEm3c *pEm)
{
  uint32_t *pFile;
  int v3;
  int v4;
  float v5;
  float mukuRet;
  float v7;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_7E4 )
    {
      v3 = pFile[0x36];
      v4 = pFile[0x35];
    }
    else
    {
      v3 = pFile[0x1C];
      v4 = pFile[0x1B];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      (uint16_t *)((char *)pFile + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->TmpF_414 = pEm->ang_A0.y + 3.141592741012573;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    mukuRet = Muku(&pEm->pos_94, &pEm->Go_pos_460, pEm->TmpF_414, 0.098174773);
    v5 = pEm->TmpF_414 + mukuRet;
    pEm->TmpF_414 = v5;
    pEm->TmpF_414 = LIMIT_ANGLE(v5);
    v7 = pEm->ang_A0.y + mukuRet;
    pEm->ang_A0.y = v7;
    pEm->ang_A0.y = LIMIT_ANGLE(v7);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( em3cStayCk(pEm) )
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em3c_R1_Dm_Big
// FO: 0x00169660 | RVA: 0x0016A260 | VA: 0x0056A260 | address: VERIFIED
// 1.1.0 FO: 0x00169740 | RVA: 0x0016A340 | VA: 0x0056A340 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Dm_Big(cEm3c *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  uint8_t dynamicDifficultyLevel;
  int Timer;
  int v6;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_7E4 )
    {
      v2 = pFile[0x3F];
      v3 = pFile[0x40];
    }
    else
    {
      v2 = pFile[0x25];
      v3 = pFile[0x26];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v2),
      (uint16_t *)((char *)pFile + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->Timer_40C = 0x3C;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel < 0xAu
      && (pEm->L_pl_route_444 <= 7000.0 || pEm->Run_wait_484 || dynamicDifficultyLevel < 2u || Rnd() % 0xA < 5) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
  else if ( pEm->hp_324 < pEm->hp_max_326 / 2 && (pEm->Be_flg_408 & 0x800) == 0 )
  {
    Timer = pEm->Timer_40C;
    if ( Timer )
    {
      v6 = Timer - 1;
      pEm->Timer_40C = v6;
      if ( !v6 )
        em3cPartsBombHead(pEm);
    }
  }
}

//======================================================================
// em3c_R1_Dm_Head
// FO: 0x001697E0 | RVA: 0x0016A3E0 | VA: 0x0056A3E0 | address: VERIFIED
// 1.1.0 FO: 0x001698C0 | RVA: 0x0016A4C0 | VA: 0x0056A4C0 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_Dm_Head(cEm3c *em3c)
{
  uint32_t *pFile;
  int v2;
  int v3;
  uint8_t dynamicDifficultyLevel;

  em3c->Be_flg_408 |= 0x200u;
  if ( em3c->r_no_2_FE )
  {
    if ( em3c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em3c->pFile_380;
    if ( em3c->Wep_type_7E4 )
    {
      v2 = pFile[0x42];
      v3 = pFile[0x41];
    }
    else
    {
      v2 = pFile[0x28];
      v3 = pFile[0x27];
    }
    MotionSetCore(
      em3c,
      &em3c->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v2),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x11u, &em3c->pos_94, em3c->id_100, 0, em3c);
    ++em3c->r_no_2_FE;
  }
  if ( MotionMove(em3c, 0) )
  {
    dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel < 0xAu
      && (em3c->L_pl_route_444 <= 7000.0 || em3c->Run_wait_484 || dynamicDifficultyLevel < 2u || Rnd() % 0xA < 5) )
    {
      *(uint32_t *)&em3c->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em3c->r_no_0_FC = 0x401;
    }
  }
  else if ( (em3c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && em3c->Head_hp_7D4 <= 0 )
  {
    em3cPartsBombHead(em3c);
  }
}

//======================================================================
// cEm3c::cEm3c
// FO: 0x00169950 | RVA: 0x0016A550 | VA: 0x0056A550 | address: VERIFIED
// 1.1.0 FO: 0x00169A30 | RVA: 0x0016A630 | VA: 0x0056A630 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3c *cEm3c::cEm3c(cEm3c *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm3c::`vftable';
  return this;
}

//======================================================================
// cEm3c::cEm3c_dtor_0
// FO: 0x00169970 | RVA: 0x0016A570 | VA: 0x0056A570 | address: VERIFIED
// 1.1.0 FO: 0x00169A50 | RVA: 0x0016A650 | VA: 0x0056A650 | code: same
// GameCube name: cEm3c::~cEm3c
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3c::cEm3c_dtor_0(cEm3c *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm3c::cEm3c_dtor
// FO: 0x00169990 | RVA: 0x0016A590 | VA: 0x0056A590 | address: VERIFIED
// 1.1.0 FO: 0x00169A70 | RVA: 0x0016A670 | VA: 0x0056A670 | code: same
// GameCube name: cEm3c::~cEm3c
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3c *cEm3c::cEm3c_dtor(cEm3c *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em3c_plemEscapeAction
// FO: 0x001699B0 | RVA: 0x0016A5B0 | VA: 0x0056A5B0 | address: VERIFIED
// 1.1.0 FO: 0x00169A90 | RVA: 0x0016A690 | VA: 0x0056A690 | code: same
// address taken by: em3c_R1_AtkWait
//======================================================================
void em3c_plemEscapeAction(cEm3c *pEm)
{
  double pos_y;
  double v3;
  double pos_x;
  double pos_z;
  float pEma;

  pEm->TmpU32_418 = 0;
  pEm->Act_ck_7E2 = 1;
  pPL->m_DmgInfo_328.m_Timer_5 = 2;
  SetPlDamage(pEm, em3c_plemEscape);
  if ( pSUB )
  {
    if ( pSUB->hp_324 > 0 )
    {
      pos_y = pEm->pos_94.y - pSUB->pos_94.y;
      v3 = pos_y * pos_y;
      pos_x = pEm->pos_94.x - pSUB->pos_94.x;
      pos_z = pEm->pos_94.z - pSUB->pos_94.z;
      pEma = pos_z * pos_z + pos_x * pos_x + v3;
      if ( pEma < 16000000.0 )
        SetSubDamage(pEm, em3c_subemSit);
    }
  }
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// cEm3c::cEm3c_0
// FO: 0x00169A90 | RVA: 0x0016A690 | VA: 0x0056A690 | address: VERIFIED
// 1.1.0 FO: 0x00169B70 | RVA: 0x0016A770 | VA: 0x0056A770 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm3c *cEm3c::cEm3c_0(cEm3c *em3c)
{
  if ( !em3c )
    return 0;
  cEm::cEm(em3c);
  em3c->__vftable = &cEm3c::`vftable';
  return em3c;
}

//======================================================================
// Em3cInit
// FO: 0x00169AC0 | RVA: 0x0016A6C0 | VA: 0x0056A6C0 | address: VERIFIED
// 1.1.0 FO: 0x00169BA0 | RVA: 0x0016A7A0 | VA: 0x0056A7A0 | code: same
// address taken by: prologEm3c
//======================================================================
cEm3c *Em3cInit(cEm3c *em3c)
{
  cEm3c *result;

  if ( em3c )
  {
    result = (cEm3c *)cEm::cEm(em3c);
    em3c->__vftable = &cEm3c::`vftable';
  }
  return result;
}

//======================================================================
// em3c_R1_AtkWait
// FO: 0x00169AF0 | RVA: 0x0016A6F0 | VA: 0x0056A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00169BD0 | RVA: 0x0016A7D0 | VA: 0x0056A7D0 | code: same
// called by: nobody found
//======================================================================
void em3c_R1_AtkWait(cEm3c *pEm)
{
  uint32_t *pFile;
  int v2;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  int Timer;
  int v9;
  uint32_t *pFile2;
  double v11;
  int Timer2;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  float start_seq_frame;
  float v16;
  Vec dst;
  Vec src;
  float inv[3][4];

  pEm->Be_flg_408 |= 0x400u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pFile = pEm->pFile_380;
      if ( pEm->Wep_type_7E4 )
        v2 = pFile[0x47];
      else
        v2 = pFile[0x45];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      pEm->TmpU32_418 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      MotionMove(pEm, 0);
      if ( pG->playerHpCur_4FB4 <= 0 )
        break;
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      if ( dst.x < -1000.0 || dst.x > 1000.0 || dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 3000.0 )
        break;
      ++pEm->r_no_2_FE;
      pEm->be_flag_4 &= ~0x40000000u;
LABEL_14:
      pEm->hp_324 = 0;
      EmSetDie(pEm);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      SetPlDamage(pEm, em3c_plemSurprised);
      if ( pSUB )
      {
        if ( pSUB->hp_324 > 0 )
        {
          pos_x = pEm->pos_94.x - pSUB->pos_94.x;
          v4 = pos_x * pos_x;
          pos_y = pEm->pos_94.y - pSUB->pos_94.y;
          v6 = v4;
          pos_z = pEm->pos_94.z - pSUB->pos_94.z;
          v16 = pos_y * pos_y + v6 + pos_z * pos_z;
          if ( v16 < 25000000.0 )
            SetSubDamage(pEm, em3c_subemSurprised);
        }
      }
      em3cAtkSuspend(pEm, 1);
      pEm->Timer_40C = 0x19;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        pEm->Timer_40C = 0x1E;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        pEm->Timer_40C = 0x1E;
      if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        pEm->Timer_40C = 0x17;
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
        pEm->Timer_40C = 0x15;
      ++pEm->r_no_2_FE;
LABEL_27:
      MotionMove(pEm, 0);
      Timer = pEm->Timer_40C;
      if ( Timer )
      {
        v9 = Timer - 1;
        pEm->Timer_40C = v9;
        if ( !v9 )
          pEm->TmpU32_418 = (Rnd() & 1) + 1;
      }
      else
      {
        ++pEm->r_no_2_FE;
      }
      break;
    case 2:
      goto LABEL_14;
    case 3:
      goto LABEL_27;
    case 4:
      pFile2 = pEm->pFile_380;
      start_seq_frame = 0.0;
      if ( pEm->Wep_type_7E4 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x2F]),
          (uint16_t *)((char *)pFile2 + pFile2[0x30]),
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x31u, 0x23u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x15]),
          (uint16_t *)((char *)pFile2 + pFile2[0x16]),
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x31u, 0x20u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      pEm->Timer_40C = 0x3C;
      pEm->Act_ck_7E2 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_35;
    case 5:
LABEL_35:
      MotionMove(pEm, 0);
      if ( em3cAtkCk2(2, pEm) == 1 )
        em3cAtkSuspend(pEm, 0);
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pEm->TmpU32_418 = 0;
      if ( pEm->Atk_ck_7E1 )
      {
        pEm->Act_ck_7E2 = 1;
        pEm->flag_3D0 |= 2u;
      }
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        src.x = 100.0;
        src.y = 0.0;
        if ( pEm->Wep_type_7E4 )
          v11 = 1000.0;
        else
          v11 = 1150.0;
        src.z = v11;
        PSMTXMultVec(pEm->mat_C, &src, &src);
        EstSet_0(0, 0xFFFFFFFF, &src, &pEm->ang_A0, 0x31u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      Timer2 = pEm->Timer_40C;
      if ( Timer2 )
        pEm->Timer_40C = Timer2 - 1;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x1000003;
      break;
    default:
      break;
  }
  if ( !pEm->Act_ck_7E2 )
  {
    if ( pEm->TmpU32_418 == 1 )
    {
      dispFlag2 = DISP_L_R;
      dispFlagWii = DISP_0x12;
    }
    else
    {
      if ( pEm->TmpU32_418 != 2 )
        return;
      dispFlag2 = DISP_A_B;
      dispFlagWii = DISP_A_B;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_5,
      em3c_plemEscapeAction,
      (int)pEm,
      ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
      dispFlag2,
      dispFlagWii,
      ACT_FUNC_NORMAL,
      0);
  }
}

//======================================================================
// prologEm3c
// FO: 0x0016A060 | RVA: 0x0016AC60 | VA: 0x0056AC60 | address: VERIFIED
// 1.1.0 FO: 0x0016A140 | RVA: 0x0016AD40 | VA: 0x0056AD40 | code: same
// called by: nobody found
//======================================================================
void prologEm3c()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em3cInit;
}

//======================================================================
// dynInit_flt_85025C_plusPi_6FC550
// FO: 0x006FB950 | RVA: 0x006FC550 | VA: 0x00AFC550 | address: VERIFIED
// 1.1.0 FO: 0x006FCCA0 | RVA: 0x006FD8A0 | VA: 0x00AFD8A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85025C_plusPi_6FC550()
{
  flt_85025C = flt_7F9000 + 3.141592741012573;
}

