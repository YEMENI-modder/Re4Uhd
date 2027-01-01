// em36/em36.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 101 | FO 0x00124B30 .. 0x006FB830

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em36_R0_move_tbl[4])(cEm36 *a1) = { &em36_R0_Init, &em36_R0_Move, &em36_R0_Damage, &em36_R0_Die }; // EXE VA 0x00BF6A88 (1.1.0: 0x00BF7A88) LIKELY
void (__cdecl *em36_R1_move_tbl[2])(cEm36 *a1) = { &em36_R1_br_Dummy_nullsub, &em36_R1_Wait }; // EXE VA 0x00BF6A98 (1.1.0: 0x00BF7A98) LIKELY
void (__cdecl *em36_R1_move_tbl_4[2])(cEm36 *a1) = { &em36_R1_Wait, &em36_R1_br_Dummy_nullsub }; // EXE VA 0x00BF6A9C (1.1.0: 0x00BF7A9C) LIKELY
void (__cdecl *em36_R1_dm_tbl[6])(cEm36 *a1) = // EXE VA 0x00BF6B90 (1.1.0: 0x00BF7B90) LIKELY
{
  &em36_R1_Dm_Normal,
  &em36_R1_Dm_Big,
  &em36_R1_Dm_Weak,
  &em36_R1_Dm_Down,
  &em36_R1_Dm_DownWeak,
  &em36_R1_Dm_DownJump
};
void (__cdecl *em36_R1_die_tbl[2])(cEm36 *a1) = { &em36_R1_Die_Normal, &em36_R1_Die_Down }; // EXE VA 0x00BF6BA8 (1.1.0: 0x00BF7BA8) LIKELY
ATK_INFO stru_7F7BB0[2] = // EXE VA 0x00BF6BB0 (1.1.0: 0x00BF7BB0) VERIFIED
{
  { 400.0, PL_DM_AUTO, 780u, 0u, 10u, 0u, 0u },
  { 1500.0, PL_DM_AUTO, 780u, 0u, 10u, 0u, 0u }
};
_UNKNOWN unk_7F7BD0; // weak | EXE VA 0x00BF6BD0 (1.1.0: 0x00BF7BD0) VERIFIED
char byte_7F7CC1[7] = { '\x02', '-', '\0', '\x02', '\0', '\0', '\0' }; // weak | EXE VA 0x00BF6CC1 (1.1.0: 0x00BF7CC1) VERIFIED
Vec stru_7F7CC8[5] = // EXE VA 0x00BF6CC8 (1.1.0: 0x00BF7CC8) VERIFIED
{
  { -129.0, -59.0, 146.0 },
  { 121.0, -30.0, 234.0 },
  { -130.0, 43.0, 214.0 },
  { 138.0, -65.0, 190.0 },
  { 97.0, -65.0, -182.0 }
};
int dword_7F7D08[] = { 0 }; // weak | EXE VA 0x00BF6D08 (1.1.0: 0x00BF7D08) VERIFIED
int dword_7F7D0C[] = { 0 }; // weak | EXE VA 0x00BF6D0C (1.1.0: 0x00BF7D0C) VERIFIED
int dword_7F7D10[] = { 0 }; // weak | EXE VA 0x00BF6D10 (1.1.0: 0x00BF7D10) VERIFIED
char byte_7F7E04[8] = { '\x01', '\x04', '\a', '\r', '\x13', '\x17', '\0', '\0' }; // weak | EXE VA 0x00BF6E04 (1.1.0: 0x00BF7E04) VERIFIED
char byte_7F7E0C[] = { '.' }; // weak | EXE VA 0x00BF6E0C (1.1.0: 0x00BF7E0C) VERIFIED
Vec stru_7F7E20[14] = // EXE VA 0x00BF6E20 (1.1.0: 0x00BF7E20) VERIFIED
{
  { 3.0, 3.0, 3.0 },
  { 2.0, 2.0, 2.0 },
  { 1.5, 1.5, 1.5 },
  { 4.0, 4.0, 4.0 },
  { 4.0, 4.0, 4.0 },
  { 3.0, 3.0, 3.0 },
  { 4.0, 4.0, 4.0 },
  { 4.0, 4.0, 4.0 },
  { 3.0, 3.0, 3.0 },
  { 2.0, 1.5, 2.0 },
  { 2.0, 1.5, 2.0 },
  { 2.0, 1.5, 2.0 },
  { 2.0, 1.5, 2.0 },
  { 4.0, 4.0, 4.0 }
};
Vec stru_7F7EC8[14] = // EXE VA 0x00BF6EC8 (1.1.0: 0x00BF7EC8) VERIFIED
{
  { 6.0, 6.0, 6.0 },
  { 2.0, 2.0, 2.0 },
  { 1.5, 1.5, 1.5 },
  { 4.0, 4.0, 4.0 },
  { 4.0, 4.0, 4.0 },
  { 3.0, 3.0, 3.0 },
  { 4.0, 4.0, 4.0 },
  { 4.0, 4.0, 4.0 },
  { 3.0, 3.0, 3.0 },
  { 2.0, 1.5, 2.0 },
  { 2.0, 1.5, 2.0 },
  { 2.0, 1.5, 2.0 },
  { 2.0, 1.5, 2.0 },
  { 6.0, 6.0, 6.0 }
};
Vec stru_7F7F70[14] = // EXE VA 0x00BF6F70 (1.1.0: 0x00BF7F70) VERIFIED
{
  { 8.0, 8.0, 8.0 },
  { 4.0, 4.0, 4.0 },
  { 3.0, 3.0, 3.0 },
  { 8.0, 8.0, 8.0 },
  { 8.0, 8.0, 8.0 },
  { 6.0, 6.0, 6.0 },
  { 8.0, 8.0, 8.0 },
  { 8.0, 8.0, 8.0 },
  { 6.0, 6.0, 6.0 },
  { 4.0, 3.0, 4.0 },
  { 4.0, 3.0, 4.0 },
  { 4.0, 3.0, 4.0 },
  { 4.0, 3.0, 4.0 },
  { 8.0, 8.0, 8.0 }
};
float flt_7F801C = 1.5707964; // weak | EXE VA 0x00BF701C (1.1.0: 0x00BF801C) VERIFIED
Vec stru_7F8034[5] = // EXE VA 0x00BF7034 (1.1.0: 0x00BF8034) LIKELY
{
  { -0.47123891, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.17453294, 0.0, 0.0 },
  { 0.17453294, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 }
};
int dword_7F8070[] = { 1057360530 }; // weak | EXE VA 0x00BF7070 (1.1.0: 0x00BF8070) VERIFIED
int dword_7F8074[] = { 0 }; // weak | EXE VA 0x00BF7074 (1.1.0: 0x00BF8074) VERIFIED
int dword_7F8078[] = { 0 }; // weak | EXE VA 0x00BF7078 (1.1.0: 0x00BF8078) VERIFIED
float flt_850234; // weak | EXE VA 0x00C4C9B4 (1.1.0: 0x00C50234) VERIFIED

//======================================================================
// BOOL __thiscall FixedFrame::operator==(unsigned __int16 *this, int a2)
// FO: 0x00124B30 | RVA: 0x00125730 | VA: 0x00525730 | address: VERIFIED
// 1.1.0 FO: 0x00124BF0 | RVA: 0x001257F0 | VA: 0x005257F0 | code: same
// called by: Message::code09, MessageDisplay::move, SceAtCheck, SeAtCheck, cEm38::move, cEmWep::move, em36SlopeMove, em38RootMove (+4 more)
// call: __thiscall
//======================================================================
BOOL FixedFrame::operator==(uint16_t *this, int a2)
{
  int v2;

  v2 = *this;
  return (uint16_t)v2 < (uint16_t)(int)(((double)a2 + pG->deltaTime_70) * 64.0)
      && v2 + (uint16_t)(int)(64.0 * pG->deltaTime_70) > (uint16_t)((uint16_t)a2 << 6);
}

//======================================================================
// compare_1257E0
// FO: 0x00124BE0 | RVA: 0x001257E0 | VA: 0x005257E0 | address: VERIFIED
// 1.1.0 FO: 0x00124CA0 | RVA: 0x001258A0 | VA: 0x005258A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int compare_1257E0(uint16_t *this)
{
  return *this >> 6;
}

//======================================================================
// em36_R0_Move
// FO: 0x00124C10 | RVA: 0x00125810 | VA: 0x00525810 | address: VERIFIED
// 1.1.0 FO: 0x00124CD0 | RVA: 0x001258D0 | VA: 0x005258D0 | code: same
// called by: nobody found
//======================================================================
void em36_R0_Move(cEm36 *em36)
{
  em36_R1_move_tbl[2 * em36->r_no_1_FD](em36);
  em36_R1_move_tbl_4[2 * em36->r_no_1_FD](em36);
}

//======================================================================
// em36_R1_R307Bed
// FO: 0x00124C60 | RVA: 0x00125860 | VA: 0x00525860 | address: VERIFIED
// 1.1.0 FO: 0x00124D20 | RVA: 0x00125920 | VA: 0x00525920 | code: same
// called by: nobody found
//======================================================================
void em36_R1_R307Bed(cEm36 *pEm)
{
  int r_no_2;

  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( !r_no_2 )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x88)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->pos_94.x = -8906.54;
    pEm->pos_94.y = 1005.07;
    pEm->pos_94.z = -4882.0601;
    pEm->ang_A0.y = 1.8358682;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( r_no_2 == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// em36_R1_R307Appear
// FO: 0x00124D30 | RVA: 0x00125930 | VA: 0x00525930 | address: VERIFIED
// 1.1.0 FO: 0x00124DF0 | RVA: 0x001259F0 | VA: 0x005259F0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_R307Appear(cEm36 *em36)
{
  int r_no_2;
  uint32_t flag;

  r_no_2 = em36->r_no_2_FE;
  em36->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em36,
      &em36->Motion_1D8,
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x26)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( (uint8_t)(em36->type_101 - 2) > 1u )
    {
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
    }
    else
    {
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
    }
    ++em36->r_no_2_FE;
    em36->pos_94.x = -6050.54;
    em36->pos_94.y = 0.0;
    em36->pos_94.z = -3660.0;
    em36->ang_A0.y = 1.573289;
  }
  MotionMove(em36, 0);
  flag = em36->flag_3D0;
  if ( (flag & 1) != 0 )
  {
    em36->flag_3D0 = flag & 0xFFFFFFFE;
    em36->flags_408 |= 0x200u;
    cEm::setStatus(em36, EM_STATUS_ACTIVE);
    *(uint32_t *)&em36->r_no_0_FC = 0x101;
    em36->atari_2B4.m_flag_1A |= 0x300u;
  }
}

//======================================================================
// em36_R1_R309Appear
// FO: 0x00124EC0 | RVA: 0x00125AC0 | VA: 0x00525AC0 | address: VERIFIED
// 1.1.0 FO: 0x00124F80 | RVA: 0x00125B80 | VA: 0x00525B80 | code: same
// called by: nobody found
//======================================================================
void em36_R1_R309Appear(cEm36 *pEm)
{
  int r_no_2;
  uint32_t flag;

  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x26)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  flag = pEm->flag_3D0;
  if ( (flag & 1) != 0 )
  {
    pEm->flag_3D0 = flag & 0xFFFFFFFE;
    pEm->flags_408 |= 0x200u;
    pEm->field_BD0 = 300.0;
    pEm->field_BD0 = 1.0 - pG->deltaTime_70 + 300.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em36_R1_R308Appear
// FO: 0x00124FB0 | RVA: 0x00125BB0 | VA: 0x00525BB0 | address: VERIFIED
// 1.1.0 FO: 0x00125070 | RVA: 0x00125C70 | VA: 0x00525C70 | code: same
// called by: nobody found
//======================================================================
void em36_R1_R308Appear(cEm36 *em36)
{
  int r_no_2;
  uint32_t *pFile;
  uint32_t flag;
  int16_t hp_max;

  r_no_2 = em36->r_no_2_FE;
  em36->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      pFile = em36->pFile_380;
      em36->pos_94.x = -1767.99;
      em36->pos_94.y = 0.0;
      em36->pos_94.z = -4187.1201;
      em36->ang_A0.y = 0.0;
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x97]),
        (uint16_t *)((char *)pFile + pFile[0x98]),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em36->r_no_2_FE;
      em36->hp_324 = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(em36, 0);
      flag = em36->flag_3D0;
      if ( (flag & 1) != 0 )
      {
        hp_max = em36->hp_max_326;
        em36->flag_3D0 = flag & 0xFFFFFFFE;
        em36->hp_324 = hp_max;
        cEm::setStatus(em36, EM_STATUS_ACTIVE);
        em36->flags_408 |= 0x200u;
        ++em36->r_no_2_FE;
      }
      return;
    case 2:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x99)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x9A)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (uint8_t)(em36->type_101 - 2) > 1u )
      {
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      }
      else
      {
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      }
      ++em36->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(em36, 0) )
      {
        if ( (em36->flags_B44 & 0xC) != 0 )
          *(uint32_t *)&em36->r_no_0_FC = 0x1001;
        else
          *(uint32_t *)&em36->r_no_0_FC = 0x1601;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em36_R1_R310Appear
// FO: 0x001251F0 | RVA: 0x00125DF0 | VA: 0x00525DF0 | address: VERIFIED
// 1.1.0 FO: 0x001252B0 | RVA: 0x00125EB0 | VA: 0x00525EB0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_R310Appear(cEm36 *em36)
{
  uint32_t flag;
  bool flag2;

  switch ( em36->r_no_2_FE )
  {
    case 0:
      em36->pos_94.x = -7148.9302;
      em36->hp_324 = 0;
      em36->pos_94.y = 899.44;
      em36->pos_94.z = -29680.91;
      em36->ang_A0.y = 3.1415927;
      em36->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++em36->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x9B)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x9C)),
        0,
        (MOTION_FLAGS_mb)0x100u,
        0.0,
        0);
      MotionMove(em36, 0);
      flag = em36->flag_3D0;
      if ( (flag & 1) == 0 )
        return;
      em36->flag_3D0 = flag & 0xFFFFFFFE;
      em36->atari_2B4.m_flag_1A |= 0x300u;
      em36->hp_324 = em36->hp_max_326;
      cEm::setStatus(em36, EM_STATUS_ACTIVE);
      em36->flags_408 |= 0x200u;
      ++em36->r_no_2_FE;
LABEL_5:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x9B)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x9C)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (uint8_t)(em36->type_101 - 2) > 1u )
      {
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      }
      else
      {
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      }
      em36->deltaTimeRelated_40C = 98.0;
      em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 98.0;
      ++em36->r_no_2_FE;
LABEL_9:
      flag2 = (em36->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0;
      em36->m_DmgInfo_328.m_Timer_5 = 2;
      if ( !flag2 )
        em36->flags_408 |= 0x40u;
      if ( em36->deltaTimeRelated_40C <= 0.0 )
        em36->flags_408 |= 0x2000u;
      else
        em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( MotionMove(em36, 0) )
      {
        if ( em36->field_A60 > 2.35619455575943 )
          *(uint32_t *)&em36->r_no_0_FC = 0x301;
        if ( em36->l_pl_378 > 9000000.0 )
          *(uint32_t *)&em36->r_no_0_FC = 0x101;
      }
      return;
    case 2:
      goto LABEL_5;
    case 3:
      goto LABEL_9;
    default:
      return;
  }
}

//======================================================================
// em36_R1_Threat
// FO: 0x001254F0 | RVA: 0x001260F0 | VA: 0x005260F0 | address: VERIFIED
// 1.1.0 FO: 0x001255B0 | RVA: 0x001261B0 | VA: 0x005261B0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Threat(cEm36 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x31)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x32)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( pEm->field_A60 > 2.35619455575943 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm->flags_408 |= 0x2000u;
  }
}

//======================================================================
// plem36_Stamp
// FO: 0x001255F0 | RVA: 0x001261F0 | VA: 0x005261F0 | address: VERIFIED
// 1.1.0 FO: 0x001256B0 | RVA: 0x001262B0 | VA: 0x005262B0 | code: same
// address taken by: em36AtkCk2
//======================================================================
void plem36_Stamp(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  cParts *PartsPtr;
  float start_seq_frame;
  cPlayer *player2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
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
        (uint16_t *)((char *)pFile + pFile[0x7F]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x34u, ESP_CORE_FLAG_NONE, 0, player, 0);
      PlSetDamageSe(0);
    }
    else
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x80]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x33u, ESP_CORE_FLAG_NONE, 0, player, 0);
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
// em36_R1_Catch
// FO: 0x00125960 | RVA: 0x00126560 | VA: 0x00526560 | address: VERIFIED
// 1.1.0 FO: 0x00125A20 | RVA: 0x00126620 | VA: 0x00526620 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Catch(cEm36 *pEm)
{
  double v1;
  uint32_t *pFile;
  double y;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  bool flag;
  float start_seq_frame;
  float v8;
  float v9;
  float mukuRet;
  float v11;
  float v12;
  float mukuRet2;
  Vec pos3;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( (pEm->flags_B44 & 0x10) != 0 )
      pos3 = pPL->pos_94;
    else
      GetPlPos(&pos3, 18.0, 0);
    mukuRet = Muku(&pEm->pos_94, &pos3, pEm->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v11 = -v1;
      v1 = v11;
    }
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    if ( v1 >= 1.570796370506287 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x37]),
        (uint16_t *)((char *)pFile + pFile[0x38]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      v12 = pEm->ang_A0.y + 3.141592741012573;
      pEm->field_418 = v12;
      y = LIMIT_ANGLE(v12);
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x35]),
        (uint16_t *)((char *)pFile + pFile[0x36]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      y = pEm->ang_A0.y;
    }
    pEm->field_418 = y;
    pEm->deltaTimeRelated_40C = 20.0;
    game = pG;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      pEm->deltaTimeRelated_40C = 5.0;
      pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 5.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      pEm->deltaTimeRelated_40C = 30.0;
      pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 30.0;
    }
    pEm->deltaTimeRelated_410 = 18.0;
    pEm->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 18.0;
    pEm->field_BED = 0;
    ++pEm->r_no_2_FE;
  }
  flag = pEm->deltaTimeRelated_410 > 0.0;
  pos3 = pPL->pos_94;
  if ( flag )
  {
    pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (pEm->flags_B44 & 0x10) != 0 )
      pos3 = pPL->pos_94;
    else
      GetPlPos(&pos3, pEm->deltaTimeRelated_410, 0);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    mukuRet2 = Muku(&pEm->pos_94, &pos3, pEm->field_418, 0.12566371);
    v8 = pEm->field_418 + mukuRet2;
    pEm->field_418 = v8;
    pEm->field_418 = LIMIT_ANGLE(v8);
    v9 = pEm->ang_A0.y + mukuRet2;
    pEm->ang_A0.y = v9;
    pEm->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(pEm, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( pEm->field_A60 > 2.35619455575943 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}

//======================================================================
// plem36_CatchHit
// FO: 0x00125D80 | RVA: 0x00126980 | VA: 0x00526980 | address: VERIFIED
// 1.1.0 FO: 0x00125E40 | RVA: 0x00126A40 | VA: 0x00526A40 | code: same
// address taken by: em36_R1_CatchHit
//======================================================================
void plem36_CatchHit(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  int32_t Work0;
  cPlayer *player2;
  cEm *pEmCatch;
  cParts *PartsPtr;
  cParts *part;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x78]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&player->atari_2B4, 480.00003, 400.0, 0xA);
      ++player->r_no_2_FE;
      player->m_Work0_428 = 0xA;
      player->m_Work1_42C = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      Work0 = player->m_Work0_428;
      if ( Work0 )
      {
        player->m_Work0_428 = Work0 - 1;
        EmCatchMotionMove(player, 0.30000001, 0.2);
      }
      else
      {
        MotionMove(player, 0);
      }
      if ( player->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && player->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xFu, 1u);
      player2 = pPL;
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC == 1 || pEmCatch->r_no_1_FD == 0xB )
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 24.700001 && player->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        {
          PartsPtr = cModel::getPartsPtr(pPL, 4);
          player->m_Work1_42C = SndCall(8u, 0x37u, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
          player2 = pPL;
        }
        player->r_no_2_FE = player2->pEmCatch_3C0->r_no_2_FE;
      }
      else
      {
        SndStop(player->m_Work1_42C, 0);
        VibSetClearType(1u);
LABEL_25:
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
LABEL_26:
      y = player->pos_94.y;
      z = player->pos_94.z;
      player->Catch_at_adj_3B0.x = player->pos_94.x;
      pFile2 = player->pFile2_384;
      player->Catch_at_adj_3B0.y = y;
      player->Catch_at_adj_3B0.z = z;
      player->pFile_380 = pFile2;
      return;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x7A]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pG->playerHpCur_4FB4 = 0;
      PlSetDamageSe(0xD);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x31u, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      MotionMove(player, 0);
      if ( player->Motion_1D8.Seq_frame_B8 > 91.699997 && player->Motion_1D8.Seq_frame_B8 < 92.300003 )
        SndCall(5u, 4u, &player->pos_94, 0, 0, player);
      if ( player->Motion_1D8.Seq_frame_B8 > 125.6999969482422 && player->Motion_1D8.Seq_frame_B8 < 126.3000030517578 )
        SndCall(5u, 5u, &player->pos_94, 0, 0, player);
      goto LABEL_26;
    case 4:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x79]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      VibSetClearType(1u);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x30u, ESP_CORE_FLAG_NONE, 0, player, 0);
      SndStop(player->m_Work1_42C, 0);
      part = cModel::getPartsPtr(pPL, 4);
      SndCall(8u, 0x3Bu, &part->world_70, player->pEmCatch_3C0->id_100, 0, player);
      ++player->r_no_2_FE;
      goto LABEL_24;
    case 5:
LABEL_24:
      if ( MotionMove(player, 0) )
        goto LABEL_25;
      goto LABEL_26;
    default:
      goto LABEL_26;
  }
}

//======================================================================
// em36_R1_LongCatch
// FO: 0x00126240 | RVA: 0x00126E40 | VA: 0x00526E40 | address: VERIFIED
// 1.1.0 FO: 0x00126300 | RVA: 0x00126F00 | VA: 0x00526F00 | code: same
// called by: nobody found
//======================================================================
void em36_R1_LongCatch(cEm36 *em36)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  bool flag;
  int v4;
  int v5;
  int v6;
  float mukuRet;
  float v8;
  float ang_y;
  float v10;
  float v11;
  float v12;
  Vec pos3;

  em36->flags_408 |= 0x10u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em36,
      &em36->Motion_1D8,
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x39)),
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x3A)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em36->field_418 = em36->ang_A0.y;
    EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 7u, ESP_CORE_FLAG_NONE, 0, em36, 0);
    em36->deltaTimeRelated_40C = 20.0;
    game = pG;
    em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      em36->deltaTimeRelated_40C = 5.0;
      em36->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 5.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      em36->deltaTimeRelated_40C = 30.0;
      em36->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 30.0;
    }
    em36->deltaTimeRelated_410 = 18.0;
    em36->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 18.0;
    em36->field_BED = 0;
    ++em36->r_no_2_FE;
  }
  flag = em36->deltaTimeRelated_410 > 0.0;
  pos3 = pPL->pos_94;
  if ( flag )
  {
    em36->deltaTimeRelated_410 = em36->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (em36->flags_B44 & 0x10) != 0 )
      pos3 = pPL->pos_94;
    else
      GetPlPos(&pos3, em36->deltaTimeRelated_410, 0);
  }
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    mukuRet = Muku(&em36->pos_94, &pos3, em36->field_418, 0.12566371);
    v8 = em36->field_418 + mukuRet;
    em36->field_418 = v8;
    em36->field_418 = LIMIT_ANGLE(v8);
    ang_y = mukuRet + em36->ang_A0.y;
    em36->ang_A0.y = ang_y;
    em36->ang_A0.y = LIMIT_ANGLE(ang_y);
  }
  if ( MotionMove(em36, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    v4 = Rnd() % 0x96;
    v10 = (float)(v4 + 0x96);
    em36->field_BCC = v10;
    if ( v4 + 0x96 > 1 )
      em36->field_BCC = v10 + 1.0 - pG->deltaTime_70;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v5 = Rnd() % 0x96;
      v11 = (float)(v5 + 0x12C);
      em36->field_BCC = v11;
      if ( v5 + 0x12C > 1 )
        em36->field_BCC = v11 + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      v6 = Rnd() % 0x96;
      v12 = (float)(v6 + 0x5A);
      em36->field_BCC = v12;
      if ( v6 + 0x5A > 1 )
        em36->field_BCC = v12 + 1.0 - pG->deltaTime_70;
    }
    if ( em36->field_A60 > 2.35619455575943 )
      *(uint32_t *)&em36->r_no_0_FC = 0x301;
    *(uint32_t *)&em36->r_no_0_FC = 0x101;
  }
}

//======================================================================
// plem36_LongCatchHit
// FO: 0x001266A0 | RVA: 0x001272A0 | VA: 0x005272A0 | address: VERIFIED
// 1.1.0 FO: 0x00126760 | RVA: 0x00127360 | VA: 0x00527360 | code: same
// address taken by: em36_R1_LongCatchHit
//======================================================================
void plem36_LongCatchHit(cPlayer *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = pEm->r_no_2_FE;
  pFile = pEm->pEmCatch_3C0->pFile_380;
  pEm->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&pEm->atari_2B4, 480.00003, 400.0, 0xA);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(pEm, 1.0, 1.0);
      if ( pPL->r_no_3_FF )
      {
        pPL->r_no_3_FF = 0;
      }
      else
      {
        pEmCatch = pPL->pEmCatch_3C0;
        if ( pEmCatch->r_no_0_FC == 1 && pEmCatch->r_no_1_FD == 0xD )
        {
          pEm->r_no_2_FE = pEmCatch->r_no_2_FE;
        }
        else
        {
LABEL_12:
          EndPlDamage();
          cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
LABEL_13:
      y = pEm->pos_94.y;
      z = pEm->pos_94.z;
      pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
      pFile2 = pEm->pFile2_384;
      pEm->Catch_at_adj_3B0.y = y;
      pEm->Catch_at_adj_3B0.z = z;
      pEm->pFile_380 = pFile2;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x7A]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      MotionMove(pEm, 0);
      goto LABEL_13;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x79]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_11;
    case 5:
LABEL_11:
      if ( MotionMove(pEm, 0) )
        goto LABEL_12;
      goto LABEL_13;
    default:
      goto LABEL_13;
  }
}

//======================================================================
// plem36_SpineCatchHit
// FO: 0x001268F0 | RVA: 0x001274F0 | VA: 0x005274F0 | address: VERIFIED
// 1.1.0 FO: 0x001269B0 | RVA: 0x001275B0 | VA: 0x005275B0 | code: same
// address taken by: em36_R1_SpineCatchHit
//======================================================================
void plem36_SpineCatchHit(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  int32_t Work0;
  uint32_t v4;
  cParts *PartsPtr;
  float y;
  float z;
  void *pFile2;
  float start_seq_frame;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_23;
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x9F]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x44u, ESP_CORE_FLAG_NONE, 0, player, 0);
    }
    else
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xA0]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x45u, ESP_CORE_FLAG_NONE, 0, player, 0);
    }
    cAtariInfo::set(&player->atari_2B4, 480.00003, 400.0, 0xA);
    ++player->r_no_2_FE;
    player->m_Work0_428 = 0xA;
  }
  Work0 = player->m_Work0_428;
  if ( Work0 )
  {
    player->m_Work0_428 = Work0 - 1;
    v4 = EmCatchMotionMove(player, 1.0, 1.0);
  }
  else
  {
    v4 = MotionMove(player, 0);
  }
  if ( v4 && pG->playerHpCur_4FB4 > 0 )
  {
    EndPlDamage();
    cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  }
  else
  {
    if ( player->Motion_1D8.Seq_frame_B8 > 6.699999809265137 && player->Motion_1D8.Seq_frame_B8 < 7.300000190734863 )
    {
      if ( pG->playerHpCur_4FB4 > 0 )
        PlSetDamageSe(0);
      else
        PlSetDamageSe(0xD);
    }
    if ( pG->playerHpCur_4FB4 > 0
      && player->Motion_1D8.Seq_frame_B8 > 61.70000076293945
      && player->Motion_1D8.Seq_frame_B8 < 62.29999923706055 )
    {
      PartsPtr = cModel::getPartsPtr(player, 4);
      SndCall(8u, 0x3Eu, &PartsPtr->world_70, 0x36u, 0, player);
    }
  }
LABEL_23:
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em36_R1_LostCatch
// FO: 0x00126B90 | RVA: 0x00127790 | VA: 0x00527790 | address: VERIFIED
// 1.1.0 FO: 0x00126C50 | RVA: 0x00127850 | VA: 0x00527850 | code: same
// called by: nobody found
//======================================================================
void em36_R1_LostCatch(cEm36 *pEm)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  bool flag;
  float mukuRet;
  float v5;
  float ang_y;
  Vec pos3;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->field_418 = pEm->ang_A0.y;
    pEm->deltaTimeRelated_40C = 20.0;
    game = pG;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      pEm->deltaTimeRelated_40C = 5.0;
      pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 5.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      pEm->deltaTimeRelated_40C = 30.0;
      pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 30.0;
    }
    pEm->deltaTimeRelated_410 = 18.0;
    pEm->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 18.0;
    pEm->field_BED = 0;
    ++pEm->r_no_2_FE;
  }
  flag = pEm->deltaTimeRelated_410 > 0.0;
  pos3 = pPL->pos_94;
  if ( flag )
  {
    pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (pEm->flags_B44 & 0x10) != 0 )
      pos3 = pPL->pos_94;
    else
      GetPlPos(&pos3, pEm->deltaTimeRelated_410, 0);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    mukuRet = Muku(&pEm->pos_94, &pos3, pEm->field_418, 0.12566371);
    v5 = pEm->field_418 + mukuRet;
    pEm->field_418 = v5;
    pEm->field_418 = LIMIT_ANGLE(v5);
    ang_y = mukuRet + pEm->ang_A0.y;
    pEm->ang_A0.y = ang_y;
    pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_A60 > 2.35619455575943 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em36_R1_D_Catch
// FO: 0x00126EA0 | RVA: 0x00127AA0 | VA: 0x00527AA0 | address: VERIFIED
// 1.1.0 FO: 0x00126F60 | RVA: 0x00127B60 | VA: 0x00527B60 | code: same
// called by: nobody found
//======================================================================
void em36_R1_D_Catch(cEm36 *pEm)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float a1a;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x64)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x65)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_40C = 20.0;
    game = pG;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      pEm->deltaTimeRelated_40C = 5.0;
      pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 5.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 7u )
    {
      pEm->deltaTimeRelated_40C = 30.0;
      pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 30.0;
    }
    pEm->field_BED = 0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&pEm->pos_94, &pEm->field_A88, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->field_BC8 = 30.0;
    pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
  }
LABEL_13:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
    pEm->flags_408 |= 0x100u;
}

//======================================================================
// plem36_D_CatchHit
// FO: 0x001270C0 | RVA: 0x00127CC0 | VA: 0x00527CC0 | address: VERIFIED
// 1.1.0 FO: 0x00127180 | RVA: 0x00127D80 | VA: 0x00527D80 | code: same
// address taken by: em36_R1_D_CatchHit
//======================================================================
void plem36_D_CatchHit(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  cParts *PartsPtr;
  int32_t sndCallRet;
  cEm *pEmCatch;
  int32_t Work0;
  cParts *part;
  int32_t Work02;
  uint32_t v9;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x7B]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&player->atari_2B4, 480.00003, 400.0, 0xA);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xFu, 1u);
      PartsPtr = cModel::getPartsPtr(pPL, 4);
      sndCallRet = SndCall(8u, 0x37u, &PartsPtr->world_70, player->pEmCatch_3C0->id_100, 0, player);
      ++player->r_no_2_FE;
      player->m_Work1_42C = sndCallRet;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(player, 1.0, 1.0);
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC == 1 && pEmCatch->r_no_1_FD == 0x15 )
      {
        player->r_no_2_FE = pEmCatch->r_no_2_FE;
      }
      else
      {
        SndStop(player->m_Work1_42C, 0);
        VibSetClearType(1u);
LABEL_19:
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
LABEL_20:
      y = player->pos_94.y;
      z = player->pos_94.z;
      player->Catch_at_adj_3B0.x = player->pos_94.x;
      pFile2 = player->pFile2_384;
      player->Catch_at_adj_3B0.y = y;
      player->Catch_at_adj_3B0.z = z;
      player->pFile_380 = pFile2;
      return;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x7D]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      player->m_Work0_428 = 0xA;
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x43u, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      Work0 = player->m_Work0_428;
      if ( Work0 )
      {
        player->m_Work0_428 = Work0 - 1;
        EmCatchMotionMove(player, 1.0, 1.0);
      }
      else
      {
        MotionMove(player, 0);
      }
      if ( player->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && player->Motion_1D8.Seq_frame_B8 < 16.299999 )
        SndCall(5u, 5u, &player->pos_94, 0, 0, player);
      goto LABEL_20;
    case 4:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x7C]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Du, 0x32u, ESP_CORE_FLAG_NONE, 0, player, 0);
      VibSetClearType(1u);
      SndStop(player->m_Work1_42C, 0);
      part = cModel::getPartsPtr(pPL, 4);
      SndCall(8u, 0x3Bu, &part->world_70, player->pEmCatch_3C0->id_100, 0, player);
      ++player->r_no_2_FE;
      player->m_Work0_428 = 0xA;
      goto LABEL_15;
    case 5:
LABEL_15:
      Work02 = player->m_Work0_428;
      if ( Work02 )
      {
        player->m_Work0_428 = Work02 - 1;
        v9 = EmCatchMotionMove(player, 1.0, 1.0);
      }
      else
      {
        v9 = MotionMove(player, 0);
      }
      if ( v9 )
        goto LABEL_19;
      goto LABEL_20;
    default:
      goto LABEL_20;
  }
}

//======================================================================
// em36_R1_Wakeup
// FO: 0x001274E0 | RVA: 0x001280E0 | VA: 0x005280E0 | address: VERIFIED
// 1.1.0 FO: 0x001275A0 | RVA: 0x001281A0 | VA: 0x005281A0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Wakeup(cEm36 *pEm)
{
  uint32_t flags;

  pEm->flags_408 |= 0x40u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6B)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x80000000) == 0 )
    pEm->flags_408 &= ~0x20u;
  else
    pEm->flags_408 |= 0x20u;
  if ( MotionMove(pEm, 0) )
  {
    pEm->flags_408 &= ~0x20u;
    flags = pEm->flags_408;
    if ( pEm->type_101 > 1u
      || (flags & 4) != 0
      || pEm->field_BD0 > 0.0
      || (flags & 1) == 0
      || pEm->l_pl_378 <= 25000000.0
      || pEm->l_pl_378 >= 100000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    }
  }
}

//======================================================================
// em36_R0_Damage
// FO: 0x00127620 | RVA: 0x00128220 | VA: 0x00528220 | address: VERIFIED
// 1.1.0 FO: 0x001276E0 | RVA: 0x001282E0 | VA: 0x005282E0 | code: same
// called by: nobody found
//======================================================================
void em36_R0_Damage(cEm36 *em36)
{
  em36->flags_408 |= 8u;
  em36_R1_dm_tbl[em36->r_no_1_FD](em36);
}

//======================================================================
// em36_R1_Dm_Down
// FO: 0x00127650 | RVA: 0x00128250 | VA: 0x00528250 | address: VERIFIED
// 1.1.0 FO: 0x00127710 | RVA: 0x00128310 | VA: 0x00528310 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dm_Down(cEm36 *pEm)
{
  int v1;
  uint32_t *pFile;
  float start_seq_frame;

  pEm->flags_408 |= 0x30u;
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
        (uint16_t *)((char *)pFile + pFile[0x5E]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x5E]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    SndStop(pEm->SndHandleId_BDC, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( (pEm->flags_B44 & 0xC) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x1601;
  }
}

//======================================================================
// em36_R1_Dm_DownJump
// FO: 0x00127750 | RVA: 0x00128350 | VA: 0x00528350 | address: VERIFIED
// 1.1.0 FO: 0x00127810 | RVA: 0x00128410 | VA: 0x00528410 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dm_DownJump(cEm36 *pEm)
{
  pEm->flags_408 |= 0x30u;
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
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->hp_324 > 0 )
    {
      if ( Rnd() % 0xA < 3 )
      {
        if ( (uint8_t)(pEm->type_101 - 2) > 1u )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x1301;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x103;
    }
  }
}

//======================================================================
// em36_R0_Die
// FO: 0x00127850 | RVA: 0x00128450 | VA: 0x00528450 | address: VERIFIED
// 1.1.0 FO: 0x00127910 | RVA: 0x00128510 | VA: 0x00528510 | code: same
// called by: nobody found
//======================================================================
void em36_R0_Die(cEm36 *em36)
{
  em36->flags_408 |= 8u;
  em36_R1_die_tbl[em36->r_no_1_FD](em36);
}

//======================================================================
// em36RouteCk
// FO: 0x00127880 | RVA: 0x00128480 | VA: 0x00528480 | address: VERIFIED
// 1.1.0 FO: 0x00127940 | RVA: 0x00128540 | VA: 0x00528540 | code: same
// called by: cEm36::move
// call: void __usercall em36RouteCk(cEm36 *a1@<esi>)
//======================================================================
void em36RouteCk(cEm36 *pMy)
{
  Vec *p_pos;
  double v2;
  Vec *vec2;
  double pos_x;
  double pos_z;
  double v6;
  float x;
  float y;
  float z;
  float v10;
  float v11;
  float v12;
  double v13;
  cPlayer *player;
  uint32_t flags;
  float v16;
  float v17;
  double v18;
  float v19;
  double v20;
  float mukuRet;
  float v22;
  float mukuRet2;
  float v24;
  Vec pos0;
  Vec pos1;

  if ( pMy->hp_324 > 0 )
  {
    RouteCkToPos(pMy, &pPL->pos_94, &pMy->field_A70, 0, 0);
    p_pos = &pMy->pos_94;
    mukuRet = Muku(&pMy->pos_94, &pMy->field_A70, pMy->ang_A0.y, 3.1415927);
    pMy->field_A48 = mukuRet;
    v2 = mukuRet;
    if ( mukuRet < 0.0 )
      v2 = -v2;
    v22 = v2;
    pMy->field_A4C = v22;
    if ( !pMy->r_no_0_FC )
    {
      pMy->field_A48 = 0.0;
      pMy->field_A4C = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    pos0.x = p_pos->x;
    pos0.y = pMy->pos_94.y + 1300.0;
    pos0.z = pMy->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1300.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      pMy->flags_408 |= 1u;
    pos0.x = p_pos->x;
    pos0.y = pMy->pos_94.y + 1300.0;
    pos0.z = pMy->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1300.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x4000u) )
      pMy->flags_408 |= 0x1000u;
    pos0.x = p_pos->x;
    pos0.y = pMy->pos_94.y + 500.0;
    pos0.z = pMy->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      pMy->flags_408 |= 0x800u;
    pMy->field_A68 = RouteCkPosToPosDis(&pMy->pos_94, &pPL->pos_94);
    vec2 = &pMy->field_A7C;
    if ( pSUB )
    {
      RouteCkToEm(pMy, pSUB, &pMy->field_A7C, 0);
      pMy->field_A6C = RouteCkPosToPosDis(&pMy->pos_94, &pSUB->pos_94);
      pos_x = p_pos->x - pSUB->pos_94.x;
      pos_z = pMy->pos_94.z - pSUB->pos_94.z;
      pMy->field_A58 = pos_z * pos_z + pos_x * pos_x;
      mukuRet2 = Muku(&pMy->pos_94, &pMy->field_A7C, pMy->ang_A0.y, 3.1415927);
      pMy->field_A50 = mukuRet2;
      v6 = mukuRet2;
      if ( mukuRet2 < 0.0 )
        v6 = -v6;
      v24 = v6;
      pMy->field_A54 = v24;
      if ( !pMy->r_no_0_FC )
      {
        pMy->field_A50 = 0.0;
        pMy->field_A54 = 0.0;
        pMy->field_A58 = 100000000.0;
      }
      pos0.x = p_pos->x;
      pos0.y = pMy->pos_94.y + 1500.0;
      pos0.z = pMy->pos_94.z;
      pos1.x = pSUB->pos_94.x;
      pos1.y = pSUB->pos_94.y + 1500.0;
      pos1.z = pSUB->pos_94.z;
      if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        pMy->flags_408 |= 2u;
    }
    else
    {
      x = pMy->field_A70.x;
      y = pMy->field_A70.y;
      pMy->field_A6C = 100000000.0;
      z = pMy->field_A70.z;
      pMy->flags_408 &= ~4u;
      pMy->field_A58 = 1.0e16;
      vec2->x = x;
      pMy->field_A50 = 0.0;
      pMy->field_A7C.y = y;
      pMy->field_A54 = 0.0;
      pMy->field_A7C.z = z;
    }
    v10 = pMy->field_A70.x;
    v11 = pMy->field_A70.y;
    pMy->field_A5C = pMy->field_A48;
    v12 = pMy->field_A70.z;
    v13 = pMy->field_A4C;
    pMy->field_A88.x = v10;
    pMy->field_A60 = v13;
    pMy->field_A88.y = v11;
    pMy->field_A88.z = v12;
    pMy->field_A64 = pMy->l_pl_378;
    player = pPL;
    pMy->flags_408 &= ~4u;
    flags = pMy->flags_408;
    pMy->playerPtr_A94 = player;
    if ( pSUB && (pG->Flags_STATUS_0_501C[0] & STA_ASHLEY_HIDE) == 0 && pMy->field_A6C + 1000.0 < pMy->field_A68 )
    {
      v16 = vec2->x;
      v17 = pMy->field_A7C.y;
      pMy->field_A5C = pMy->field_A50;
      v18 = pMy->field_A54;
      pMy->field_A88.x = v16;
      v19 = pMy->field_A7C.z;
      pMy->field_A60 = v18;
      v20 = pMy->field_A58;
      pMy->field_A88.y = v17;
      pMy->field_A64 = v20;
      pMy->field_A88.z = v19;
      pMy->flags_408 = flags | 4;
    }
  }
}

//======================================================================
// em36NeckMove
// FO: 0x00127E10 | RVA: 0x00128A10 | VA: 0x00528A10 | address: VERIFIED
// 1.1.0 FO: 0x00127ED0 | RVA: 0x00128AD0 | VA: 0x00528AD0 | code: same
// called by: nobody found
//======================================================================
void em36NeckMove()
{
  ;
}

//======================================================================
// em36GetDmPosType
// FO: 0x00127E40 | RVA: 0x00128A40 | VA: 0x00528A40 | address: VERIFIED
// 1.1.0 FO: 0x00127F00 | RVA: 0x00128B00 | VA: 0x00528B00 | code: same
// called by: nobody found
// call: int __usercall em36GetDmPosType@<eax>(cEm36 *a1@<eax>)
//======================================================================
int em36GetDmPosType(cEm36 *em36)
{
  YARARE_INFO *pDamageYarare;
  int result;

  pDamageYarare = em36->m_DmgInfo_328.m_pDamageYarare_18;
  if ( !pDamageYarare )
    return 0;
  switch ( pDamageYarare->parts_no_26 )
  {
    case 4:
    case 5:
      result = 1;
      break;
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
      result = 2;
      break;
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
      result = 3;
      break;
    case 0x13:
    case 0x14:
      result = 4;
      break;
    case 0x17:
    case 0x18:
      result = 5;
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// em36RegeneCk
// FO: 0x00127F10 | RVA: 0x00128B10 | VA: 0x00528B10 | address: VERIFIED
// 1.1.0 FO: 0x00127FD0 | RVA: 0x00128BD0 | VA: 0x00528BD0 | code: same
// called by: nobody found
// call: BOOL __usercall em36RegeneCk@<eax>(cEm36 *pEm@<ecx>)
//======================================================================
BOOL em36RegeneCk(cEm36 *pEm)
{
  if ( pEm->field_B50 > 0.0 || pEm->field_B54 > 0.0 || (pEm->flags_B44 & 3) == 0 )
    return 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
  return 1;
}

//======================================================================
// em36YarareCk
// FO: 0x00127F60 | RVA: 0x00128B60 | VA: 0x00528B60 | address: VERIFIED
// 1.1.0 FO: 0x00128020 | RVA: 0x00128C20 | VA: 0x00528C20 | code: same
// called by: cEm36::move
// call: cEm36 *__usercall em36YarareCk@<eax>(cEm36 *result@<eax>)
//======================================================================
cEm36 *em36YarareCk(cEm36 *result)
{
  uint32_t flags;
  uint32_t flags2;

  flags = result->flags_B44;
  if ( (flags & 0x10) != 0 )
  {
    result->yarareInfo_430[0xD].flag_24 &= ~1u;
    result->yarareInfo_430[0xE].flag_24 &= ~1u;
    result->yarareInfo_430[0xF].flag_24 &= ~1u;
  }
  else
  {
    result->yarareInfo_430[0xD].flag_24 |= 1u;
    result->yarareInfo_430[0xE].flag_24 |= 1u;
    result->yarareInfo_430[0xF].flag_24 |= 1u;
  }
  if ( (flags & 0x20) != 0 )
  {
    result->yarare_344.flag_24 &= ~1u;
    result->yarareInfo_430[5].flag_24 &= ~1u;
    result->yarareInfo_430[6].flag_24 &= ~1u;
  }
  else
  {
    result->yarare_344.flag_24 |= 1u;
    result->yarareInfo_430[5].flag_24 |= 1u;
    result->yarareInfo_430[6].flag_24 |= 1u;
  }
  flags2 = result->flags_B44;
  if ( (flags2 & 1) != 0 )
  {
    result->yarareInfo_430[0x15].flag_24 &= ~1u;
    result->yarareInfo_430[0x16].flag_24 &= ~1u;
    result->yarareInfo_430[0x17].flag_24 &= ~1u;
    result->yarareInfo_430[0x18].flag_24 &= ~1u;
  }
  else
  {
    result->yarareInfo_430[0x15].flag_24 |= 1u;
    result->yarareInfo_430[0x16].flag_24 |= 1u;
    result->yarareInfo_430[0x17].flag_24 |= 1u;
    result->yarareInfo_430[0x18].flag_24 |= 1u;
  }
  if ( (flags2 & 2) != 0 )
  {
    result->yarareInfo_430[0x1A].flag_24 &= ~1u;
    result->yarareInfo_430[0x1B].flag_24 &= ~1u;
    result->yarareInfo_430[0x1C].flag_24 &= ~1u;
    result->yarareInfo_430[0x1D].flag_24 &= ~1u;
  }
  else
  {
    result->yarareInfo_430[0x1A].flag_24 |= 1u;
    result->yarareInfo_430[0x1B].flag_24 |= 1u;
    result->yarareInfo_430[0x1C].flag_24 |= 1u;
    result->yarareInfo_430[0x1D].flag_24 |= 1u;
  }
  if ( (flags2 & 4) != 0 )
    result->yarareInfo_430[0x11].flag_24 &= ~1u;
  else
    result->yarareInfo_430[0x11].flag_24 |= 1u;
  if ( (flags2 & 8) != 0 )
    result->yarareInfo_430[0x13].flag_24 &= ~1u;
  else
    result->yarareInfo_430[0x13].flag_24 |= 1u;
  return result;
}

//======================================================================
// em36CatchCk
// FO: 0x001280F0 | RVA: 0x00128CF0 | VA: 0x00528CF0 | address: VERIFIED
// 1.1.0 FO: 0x001281B0 | RVA: 0x00128DB0 | VA: 0x00528DB0 | code: same
// called by: em36_R1_br_Catch
// call: int __usercall em36CatchCk@<eax>(cEm36 *a1@<edi>)
//======================================================================
int em36CatchCk(cEm36 *em36)
{
  uint32_t flags;
  float x;
  float z;
  float pos_z;
  float rad;
  Vec dst;
  Vec pos1;
  Vec src;
  float inv[3][4];
  float m[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || em36->hp_324 <= 0
    || (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
  {
    return 0;
  }
  flags = em36->flags_408;
  if ( (flags & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  if ( (flags & 0x800) == 0 )
    return 0;
  PSMTXInverse(em36->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1700.0 || dst.x <= -400.0 || dst.x >= 400.0 )
    return 0;
  x = em36->pos_94.x;
  z = em36->pos_94.z;
  src.y = em36->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&em36->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em36->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em36->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em36BiteCk
// FO: 0x00128500 | RVA: 0x00129100 | VA: 0x00529100 | address: VERIFIED
// 1.1.0 FO: 0x001285C0 | RVA: 0x001291C0 | VA: 0x005291C0 | code: same
// called by: em36_R1_br_D_Catch, em36_R1_br_LostCatch
// call: int __usercall em36BiteCk@<eax>(cEm36 *a1@<edi>)
//======================================================================
int em36BiteCk(cEm36 *em36)
{
  uint32_t flags;
  float x;
  float z;
  float pos_z;
  float rad;
  Vec dst;
  Vec pos1;
  Vec src;
  float inv[3][4];
  float m[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || em36->hp_324 <= 0
    || (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
  {
    return 0;
  }
  flags = em36->flags_408;
  if ( (flags & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  if ( (flags & 0x800) == 0 )
    return 0;
  PSMTXInverse(em36->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1000.0 || dst.x <= -400.0 || dst.x >= 400.0 )
    return 0;
  x = em36->pos_94.x;
  z = em36->pos_94.z;
  src.y = em36->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&em36->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em36->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em36->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em36LongCatchCk
// FO: 0x00128910 | RVA: 0x00129510 | VA: 0x00529510 | address: VERIFIED
// 1.1.0 FO: 0x001289D0 | RVA: 0x001295D0 | VA: 0x005295D0 | code: same
// called by: em36_R1_br_LongCatch
// call: int __usercall em36LongCatchCk@<eax>(cEm36 *a1@<edi>)
//======================================================================
int em36LongCatchCk(cEm36 *em36)
{
  uint32_t flags;
  cParts *PartsPtr;
  cPlayer *player;
  double pos_x;
  double pos_z;
  float x;
  float z;
  float pos_z2;
  double pos_z3;
  double pos_x2;
  float rad;
  float v13;
  float pos_y;
  float src2;
  float sqrtfRet;
  Vec src;
  Vec dst;
  float m[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || em36->hp_324 <= 0
    || (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
  {
    return 0;
  }
  flags = em36->flags_408;
  if ( (flags & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  if ( (flags & 0x800) == 0 )
    return 0;
  PartsPtr = cModel::getPartsPtr(em36, 0xA);
  player = pPL;
  pos_x = PartsPtr->world_70.x - pPL->pos_94.x;
  pos_z = PartsPtr->world_70.z - pPL->pos_94.z;
  v13 = pos_z * pos_z + pos_x * pos_x;
  if ( v13 > 250000.0 )
    return 0;
  pos_y = em36->pos_94.y - pPL->pos_94.y;
  if ( fabsf(pos_y) > 500.0 )
    return 0;
  x = em36->pos_94.x;
  z = em36->pos_94.z;
  src.y = em36->pos_94.y;
  src.x = x;
  src.z = z;
  dst.x = player->pos_94.x;
  dst.y = player->pos_94.y;
  pos_z2 = player->pos_94.z;
  src.y = src.y + 500.0;
  dst.y = dst.y + 500.0;
  dst.z = pos_z2;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  pos_z3 = em36->pos_94.z - pPL->pos_94.z;
  pos_x2 = em36->pos_94.x - pPL->pos_94.x;
  src2 = pos_z3 * pos_z3 + pos_x2 * pos_x2;
  sqrtfRet = SQRTF(src2);
  rad = GetXZAngle(&em36->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em36->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 500.0;
  dst.z = sqrtfRet;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &dst, &dst);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 500.0;
  dst.z = sqrtfRet;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &dst, &dst);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em36->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em36BetweenHitCk
// FO: 0x00128D00 | RVA: 0x00129900 | VA: 0x00529900 | address: VERIFIED
// 1.1.0 FO: 0x00128DC0 | RVA: 0x001299C0 | VA: 0x005299C0 | code: same
// called by: em36_R1_LongCatchHit
//======================================================================
BOOL em36BetweenHitCk(cEm36 *em36)
{
  float x;
  float z;
  float pos_z;
  Vec pos0;
  Vec pos1;

  x = em36->pos_94.x;
  z = em36->pos_94.z;
  pos0.y = em36->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  return cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0)
      || cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) != 0;
}

//======================================================================
// em36WeakInit
// FO: 0x00128E00 | RVA: 0x00129A00 | VA: 0x00529A00 | address: VERIFIED
// 1.1.0 FO: 0x00128EC0 | RVA: 0x00129AC0 | VA: 0x00529AC0 | code: same
// called by: em36_R0_Init
// call: int __usercall em36WeakInit@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36WeakInit(cEm36 *pEm)
{
  int v1;
  uint32_t flag;
  uint32_t *v3;
  uint32_t v4;
  uint32_t v5;
  uint32_t v6;
  uint32_t flag2;
  bool flag3;
  bool flag4;
  cObj00 *obj00;
  EM_LIST *p_Em_list;
  int v13;
  int v14;
  int v15;
  int v16;

  p_Em_list = &pG->Em_list_5410[pEm->emListIndex_3A0];
  v15 = 0;
  v1 = Rnd() & 3;
  v14 = v1;
  v13 = Rnd() & 3;
  if ( Rnd() % 0xA >= 5 || pG->dynamicDifficultyLevel_4F98 > 7u )
    v13 = v1;
  if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    v14 = (Rnd() % 0xA >= 5) + 2;
  flag = pEm->flag_3D0;
  if ( (flag & 0x4000000) != 0 && (flag & 0xF8000000) == 0 )
    pEm->flag_3D0 = flag | 0x8000000;
  v16 = 0;
  v3 = &pEm->someStruct_A98[0].field_8;
  v4 = 0xFFFFFFFF;
  do
  {
    v5 = v4 + 1;
    v6 = 0x80000000 >> (v4 + 1);
    flag2 = pEm->flag_3D0;
    if ( (flag2 & 0x4000000) != 0 )
    {
      flag3 = (flag2 & v6) == 0;
      goto LABEL_17;
    }
    flag4 = pEm->type_101 <= 1u;
    pEm->flag_3D0 = flag2 & ~v6;
    if ( flag4 )
    {
      if ( v5 == v14 || v5 == v13 )
        goto LABEL_27;
      if ( pG->dynamicDifficultyLevel_4F98 < 0xAu )
      {
        flag3 = v5 == 4;
LABEL_17:
        if ( flag3 )
          goto LABEL_27;
      }
    }
    obj00 = SetObj00(
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x81)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x82),
            &stru_7F7CC8[v16],
            &stru_7F8034[v16]);
    v3[-2u] = (uint32_t)obj00;
    if ( obj00 )
    {
      obj00->LightInfo_164.EnableMask_50 = 0x80;
      OyaSetObj00((cObj00 *)v3[-2u], pEm, (uint8_t)byte_7F7CC1[v4]);
      MotSetObj00((cObj00 *)v3[-2u], (uint32_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x83)), 4u, 0);
      *(uint16_t *)(v3[-2u] + 0x2CE) &= 0xFCFFu;
    }
    *((uint16_t *)v3 - 2) = 1000;
    switch ( v4 )
    {
      case 0:
        *v3 = 1;
        break;
      case 1:
        *v3 = 2;
        break;
      case 2:
        *v3 = 3;
        break;
      case 3:
        *v3 = 4;
        break;
      default:
        *v3 = 0;
        break;
    }
    v15 += 1000;
    pEm->yarareInfo_430[*v3].flag_24 |= 1u;
    pEm->flag_3D0 |= 0x80000000 >> (v4 + 1);
    v5 = v4 + 1;
LABEL_27:
    ++v16;
    v4 = v5;
    v3 += 3;
  }
  while ( v5 + 1 < 5 );
  pEm->flag_3D0 |= 0x4000000u;
  p_Em_list->flag_4 = pEm->flag_3D0;
  pEm->hp_324 = v15;
  pEm->hp_max_326 = v15;
  return v15;
}

//======================================================================
// em36WeakMove
// FO: 0x00129100 | RVA: 0x00129D00 | VA: 0x00529D00 | address: VERIFIED
// 1.1.0 FO: 0x001291C0 | RVA: 0x00129DC0 | VA: 0x00529DC0 | code: same
// called by: cEm36::move
// call: void __usercall em36WeakMove(cEm36 *a1@<edi>)
//======================================================================
void em36WeakMove(cEm36 *em36)
{
  cEm36_someStruct_mb *someStruct;
  cParts *PartsPtr;
  cParts *part;
  uint16_t *p_flag;
  int v5;
  Vec dst;
  float inv[3][4];

  someStruct = em36->someStruct_A98;
  v5 = 5;
  do
  {
    if ( someStruct->obj00ptr_0 )
    {
      PartsPtr = cModel::getPartsPtr(em36, 0);
      PSMTXInverse(PartsPtr->mat_C, inv);
      part = cModel::getPartsPtr(someStruct->obj00ptr_0, 0);
      PSMTXMultVec(inv, &part->world_70, &dst);
      em36->yarareInfo_430[someStruct->field_8].offset_0 = dst;
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && someStruct->field_4 > 0 && em36->hp_324 > 0 )
      {
        someStruct->obj00ptr_0->be_flag_4 |= 2u;
        em36->yarareInfo_430[someStruct->field_8].flag_24 |= 1u;
        someStruct->obj00ptr_0->kindid_12E = 0;
      }
      else
      {
        someStruct->obj00ptr_0->be_flag_4 &= ~2u;
        p_flag = &em36->yarareInfo_430[someStruct->field_8].flag_24;
        *p_flag &= ~1u;
        someStruct->obj00ptr_0->kindid_12E = 1;
      }
    }
    ++someStruct;
    --v5;
  }
  while ( v5 );
}

//======================================================================
// em36SlopeMove
// FO: 0x00129250 | RVA: 0x00129E50 | VA: 0x00529E50 | address: VERIFIED
// 1.1.0 FO: 0x00129310 | RVA: 0x00129F10 | VA: 0x00529F10 | code: same
// called by: cEm36::move
// call: __thiscall
//======================================================================
void em36SlopeMove(cEm36 *this)
{
  double sqrtfRet;
  uint16_t *v3;
  uint16_t v4;
  int16_t v5;
  double v6;
  double x;
  float *mat;
  Vec *p_pos;
  float v10;
  float v11;
  float y;
  float src2;
  float atan2fRet;
  float v15;
  float v16;
  float Floor;
  float v18;
  float v19;
  Vec b;
  Vec dst;
  Vec src;
  float a1[3][4];

  if ( SLOBYTE(this->flags_408) >= 0 )
  {
    v3 = &this->field_B70;
    v15 = 0.0;
    v5 = 0x780;
LABEL_15:
    *v3 = v5;
    goto LABEL_16;
  }
  v16 = this->atari_2B4.m_radius_C * this->scale_AC.z - 100.0;
  src.x = 0.0;
  src.y = 1000.0;
  src.z = v16;
  dst.x = 0.0;
  dst.y = 1000.0;
  dst.z = -v16;
  PSMTXMultVec(this->mat_C, &src, &src);
  PSMTXMultVec(this->mat_C, &dst, &dst);
  Floor = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
  y = cSatMgr::getFloor(&SatMgr, &dst, 0, 600.0, 100000.0, 0);
  if ( -100000.0 == Floor )
    Floor = this->pos_94.y;
  if ( y == -100000.0 )
    y = this->pos_94.y;
  v18 = Floor - y;
  if ( v18 <= 1500.0 )
  {
    if ( v18 < -1500.0 )
      v18 = -1500.0;
  }
  else
  {
    v18 = 1500.0;
  }
  src2 = (src.z - dst.z) * (src.z - dst.z) + (src.x - dst.x) * (src.x - dst.x);
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, v18);
  v3 = &this->field_B70;
  v15 = -atan2fRet;
  if ( this->field_B70 )
  {
    v4 = (int)(pG->deltaTime_70 * 64.0);
    if ( *v3 <= v4 )
    {
      *v3 = 0;
      goto LABEL_16;
    }
    v5 = *v3 - v4;
    goto LABEL_15;
  }
LABEL_16:
  this->field_B64.x = this->field_B64.x * 0.949999988079071 + v15 * 0.05000000074505806;
  RotMatrix(a1, &this->field_B64);
  v6 = 0.0;
  x = this->field_B64.x;
  if ( x <= 0.0 )
  {
    v19 = x + 0.1000000014901161;
    if ( v19 > 0.0 )
LABEL_20:
      v19 = 0.0;
  }
  else
  {
    v19 = x - 0.1000000014901161;
    if ( v19 < 0.0 )
      goto LABEL_20;
  }
  if ( !*v3 || (v6 = 0.0, FixedFrame::operator==(v3, 0x1E)) )
    v19 = v6;
  v10 = v19 * 150.0;
  mat = this->mat_C[0];
  v11 = v10 * 0.1000000014901161 + this->field_B74 * 0.8999999761581421;
  this->field_B74 = v11;
  b.z = v11;
  b.x = v6;
  b.y = v6;
  PSMTXMultVecSR(this->mat_C, &b, &b);
  p_pos = &this->pos_94;
  PSVECAdd(p_pos, &b, p_pos);
  PSMTXConcat((const float (*)[4])mat, a1, (float (*)[4])mat);
  TransMatrix((float (*)[4])mat, p_pos);
}

//======================================================================
// em36SetDmVal
// FO: 0x001295F0 | RVA: 0x0012A1F0 | VA: 0x0052A1F0 | address: VERIFIED
// 1.1.0 FO: 0x001296B0 | RVA: 0x0012A2B0 | VA: 0x0052A2B0 | code: same
// called by: em36DmCk
// call: int __usercall em36SetDmVal@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36SetDmVal(cEm36 *pEm)
{
  YARARE_INFO *pDamageYarare;
  EM_LIST *p_Em_list;
  uint8_t Wep;
  int result;
  uint8_t Wep2;
  int v6;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  p_Em_list = &pG->Em_list_5410[pEm->emListIndex_3A0];
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, pDamageYarare->len_28 < 16000000.0);
  Wep2 = pEm->m_DmgInfo_328.m_Wep_6;
  if ( Wep2 >= 9u && (Wep2 <= 0xAu || Wep2 == 0x28) && (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
  {
    v6 = 0;
    if ( pEm->someStruct_A98[0].obj00ptr_0 )
    {
      if ( pDamageYarare == &pEm->yarareInfo_430[pEm->someStruct_A98[0].field_8] )
      {
        pEm->someStruct_A98[0].field_4 = 0;
        pEm->flag_3D0 &= ~0x80000000;
        p_Em_list->flag_4 = pEm->flag_3D0;
        pEm->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 = pEm->someStruct_A98[0].field_4;
    }
    if ( pEm->someStruct_A98[1].obj00ptr_0 )
    {
      if ( pDamageYarare == &pEm->yarareInfo_430[pEm->someStruct_A98[1].field_8] )
      {
        pEm->someStruct_A98[1].field_4 = 0;
        pEm->flag_3D0 &= ~0x40000000u;
        p_Em_list->flag_4 = pEm->flag_3D0;
        pEm->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += pEm->someStruct_A98[1].field_4;
    }
    if ( pEm->someStruct_A98[2].obj00ptr_0 )
    {
      if ( pDamageYarare == &pEm->yarareInfo_430[pEm->someStruct_A98[2].field_8] )
      {
        pEm->someStruct_A98[2].field_4 = 0;
        pEm->flag_3D0 &= ~0x20000000u;
        p_Em_list->flag_4 = pEm->flag_3D0;
        pEm->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += pEm->someStruct_A98[2].field_4;
    }
    if ( pEm->someStruct_A98[3].obj00ptr_0 )
    {
      if ( pDamageYarare == &pEm->yarareInfo_430[pEm->someStruct_A98[3].field_8] )
      {
        pEm->someStruct_A98[3].field_4 = 0;
        pEm->flag_3D0 &= ~0x10000000u;
        p_Em_list->flag_4 = pEm->flag_3D0;
        pEm->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += pEm->someStruct_A98[3].field_4;
    }
    if ( pEm->someStruct_A98[4].obj00ptr_0 )
    {
      if ( pDamageYarare == &pEm->yarareInfo_430[pEm->someStruct_A98[4].field_8] )
      {
        pEm->someStruct_A98[4].field_4 = 0;
        pEm->flag_3D0 &= ~0x8000000u;
        p_Em_list->flag_4 = pEm->flag_3D0;
        pEm->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += pEm->someStruct_A98[4].field_4;
    }
    if ( v6 <= 0 )
    {
      pEm->hp_324 = 0;
      return 0;
    }
  }
  return result;
}

//======================================================================
// cEm36::setR307Appear
// FO: 0x001298A0 | RVA: 0x0012A4A0 | VA: 0x0052A4A0 | address: VERIFIED
// 1.1.0 FO: 0x00129960 | RVA: 0x0012A560 | VA: 0x0052A560 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm36::setR307Appear(cEm36 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x1B01;
}

//======================================================================
// em36SetHitMark
// FO: 0x001298B0 | RVA: 0x0012A4B0 | VA: 0x0052A4B0 | address: VERIFIED
// 1.1.0 FO: 0x00129970 | RVA: 0x0012A570 | VA: 0x0052A570 | code: same
// called by: em36BloodSet
// call: __fastcall
//======================================================================
void em36SetHitMark(cEm36 *em36, int a2)
{
  YARARE_INFO *pDamageYarare;
  float *v4;
  bool flag;
  double v6;
  uint16_t *EstAddr;
  uint16_t *EstAddr2;
  uint32_t v9;
  float z;
  char *v11;
  float ida;
  float idb;
  float idc;
  float idd;
  EST_ID id;
  Vec vec2;
  Vec a_b;
  Vec b;
  Vec a;
  float dst[3][4];

  pDamageYarare = em36->m_DmgInfo_328.m_pDamageYarare_18;
  if ( (pDamageYarare->flag_24 & 0x4000) != 0 )
  {
    v4 = cModel::getPartsPtr(em36, pDamageYarare->parts_no_26 - 1)->mat_C[0];
    PSMTXInverse((const float (*)[4])v4, dst);
    PSMTXMultVec(dst, &pDamageYarare->cross_C, &vec2);
    PSMTXMultVec((const float (*)[4])v4, &pDamageYarare->offset_0, &b);
    PSMTXCopy((const float (*)[4])v4, dst);
    PSMTXInverse((const float (*)[4])v4, dst);
    PSMTXMultVec(dst, &pDamageYarare->cross_C, &a);
    flag = (pDamageYarare->flag_24 & 2) == 0;
    b = a;
    if ( flag )
    {
      b.x = 0.0;
      b.z = 0.0;
      PSVECSubtract(&a, &b, &a_b);
      a.x = 0.0;
      idd = atan2f(a_b.z, a_b.x);
      a.y = idd * 57.29577791868205;
      v6 = 0.0;
    }
    else
    {
      b.y = 0.0;
      b.z = 0.0;
      PSVECSubtract(&a, &b, &a_b);
      ida = a_b.z * a_b.z + a_b.x * a_b.x;
      idb = SQRTF(ida);
      idc = atan2f(idb, a_b.y);
      a.x = -idc * 57.29577791868205;
      v6 = 0.0;
      a.y = 0.0;
    }
    a.z = v6;
    id = 4 - (a2 != 0);
    EstAddr = (uint16_t *)EspGetEstAddr(0x2Du, id, 1);
    EstAddr2 = EstAddr;
    if ( EstAddr )
    {
      v9 = 0;
      if ( *EstAddr )
      {
        z = a.z;
        v11 = (char *)EstAddr2 + 0x37;
        do
        {
          *(Vec *)(v11 + 5) = vec2;
          flag = v11[-6] == 0x16;
          *v11 = LOBYTE(pDamageYarare->parts_no_26) - 1;
          if ( !flag )
          {
            *(float *)(v11 + 0x51) = a.x;
            *(float *)(v11 + 0x55) = a.y;
            *(float *)(v11 + 0x59) = z;
          }
          ++v9;
          v11 += 0x12C;
        }
        while ( v9 < *EstAddr2 );
      }
    }
    EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, id, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36, 0);
  }
}

//======================================================================
// em36AtkRtnCk
// FO: 0x00129B00 | RVA: 0x0012A700 | VA: 0x0052A700 | address: VERIFIED
// 1.1.0 FO: 0x00129BC0 | RVA: 0x0012A7C0 | VA: 0x0052A7C0 | code: same
// called by: em36_R1_Dash, em36_R1_Turn, em36_R1_Walk
// call: int __usercall em36AtkRtnCk@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36AtkRtnCk(cEm36 *em36)
{
  cSubChar *partner;
  double v2;
  double v3;
  double v4;
  uint32_t flags;
  int result;
  GLOBAL_WK *game;
  cPlayer *player;
  double v9;
  double v10;
  double v11;
  uint32_t flags2;
  bool flag;
  uint8_t rndRet;
  uint8_t rndRet2;
  uint8_t rndRet3;
  uint32_t flags3;
  uint32_t flags4;
  uint32_t flags5;
  float v20;
  float v21;
  float pos_y;
  float v23;
  float v24;
  Vec pPos;

  if ( (em36->flags_408 & 4) == 0 || (partner = pSUB) == 0 )
  {
    game = pG;
    if ( (em36->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      player = pPL;
      pPos = pPL->pos_94;
    }
    else
    {
      GetPlPos(&pPos, 18.0, 0);
      game = pG;
      player = pPL;
    }
    v9 = em36->pos_94.x - pPos.x;
    v10 = em36->pos_94.z - pPos.z;
    v21 = v10 * v10 + v9 * v9;
    v24 = em36->pos_94.y - player->pos_94.y;
    if ( v24 < 0.0 )
      v24 = -v24;
    v11 = v21;
    if ( em36->field_BCC > 0.0 )
      goto LABEL_43;
    flags2 = em36->flags_408;
    if ( (flags2 & 1) == 0
      || (em36->flags_B44 & 3) != 0
      || v11 <= 2250000.0
      || v11 >= 12250000.0
      || v24 >= 250.0
      || (flags2 & 0x800) == 0
      || em36->field_A4C >= 0.7853981852531433 )
    {
      goto LABEL_43;
    }
    if ( (uint8_t)(em36->type_101 - 2) > 1u )
    {
      if ( game->dynamicDifficultyLevel_4F98 < 0xAu )
      {
        flag = Rnd() % 0xA < 8;
LABEL_36:
        if ( !flag && pG->dynamicDifficultyLevel_4F98 >= 2u )
          goto LABEL_38;
        rndRet = Rnd();
        FixedFrame::operator=(&em36->field_BCC, rndRet % 0x96 + 0x96);
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          rndRet2 = Rnd();
          FixedFrame::operator=(&em36->field_BCC, rndRet2 % 0x96 + 0x12C);
        }
        if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        {
          rndRet3 = Rnd();
          FixedFrame::operator=(&em36->field_BCC, rndRet3 % 0x96 + 0x5A);
        }
LABEL_43:
        if ( v21 < 2250000.0 && v24 < 500.0 )
        {
          if ( (em36->flags_408 & 1) != 0 && (em36->flags_B44 & 3) == 0 && Rnd() % 0xA >= 5 )
          {
            flags3 = em36->flags_408;
            if ( (flags3 & 4) == 0 && (flags3 & 0x800) != 0 )
            {
              result = 1;
              if ( (uint8_t)(em36->type_101 - 2) > 1u )
                *(uint32_t *)&em36->r_no_0_FC = 0xA01;
              else
                *(uint32_t *)&em36->r_no_0_FC = 0x901;
              return result;
            }
          }
          flags4 = em36->flags_408;
          if ( (flags4 & 0x1000) != 0 )
          {
            flags5 = em36->flags_B44;
            if ( (flags5 & 1) == 0 || (flags5 & 2) == 0 )
            {
              *(uint32_t *)&em36->r_no_0_FC = 0x801;
              return 1;
            }
          }
          if ( (uint8_t)(em36->type_101 - 2) <= 1u )
          {
            *(uint32_t *)&em36->r_no_0_FC = 0x901;
            return 1;
          }
          if ( (flags4 & 1) != 0 && (em36->flags_B44 & 3) != 0 )
          {
            *(uint32_t *)&em36->r_no_0_FC = 0xF01;
            return 1;
          }
        }
        return 0;
      }
    }
    else if ( game->dynamicDifficultyLevel_4F98 < 0xAu )
    {
      flag = Rnd() % 0xA < 4;
      goto LABEL_36;
    }
LABEL_38:
    *(uint32_t *)&em36->r_no_0_FC = 0xC01;
    return 1;
  }
  if ( (em36->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
  {
    pPos = pSUB->pos_94;
  }
  else
  {
    GetPlPos(&pPos, 18.0, pSUB);
    partner = pSUB;
  }
  pos_y = em36->pos_94.y - partner->pos_94.y;
  v4 = pos_y;
  if ( pos_y < 0.0 )
  {
    v23 = -v4;
    v4 = v23;
  }
  if ( (em36->flags_408 & 2) == 0 )
    return 0;
  v3 = em36->pos_94.z - pPos.z;
  v2 = em36->pos_94.x - pPos.x;
  v20 = v3 * v3 + v2 * v2;
  if ( v20 >= 2250000.0 || v4 >= 500.0 )
    return 0;
  flags = em36->flags_B44;
  if ( (flags & 1) != 0 && (flags & 2) != 0 )
  {
    *(uint32_t *)&em36->r_no_0_FC = 0x1701;
    return 1;
  }
  else
  {
    *(uint32_t *)&em36->r_no_0_FC = 0x801;
    return 1;
  }
}

//======================================================================
// em36PartsSet
// FO: 0x0012A0D0 | RVA: 0x0012ACD0 | VA: 0x0052ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0012A190 | RVA: 0x0012AD90 | VA: 0x0052AD90 | code: same
// called by: nobody found
// call: void __usercall em36PartsSet(cEm36 *pEm@<esi>, int a2, int a3@<eax>)
//======================================================================
void em36PartsSet(cEm36 *pEm, int a2, int a3)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v6;
  cModelData *binPtr;
  int v8;
  cModelInfo *modelInfo;
  int v10;

  type2 = pEm->type_101;
  if ( (uint8_t)(type2 - 2) > 1u )
  {
    switch ( a2 )
    {
      case 0:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[5];
        else
          v6 = pFile[6];
        goto LABEL_46;
      case 1:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[7];
        else
          v6 = pFile[8];
        goto LABEL_46;
      case 2:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[9];
        else
          v6 = pFile[0xA];
        goto LABEL_46;
      case 3:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0xB];
        else
          v6 = pFile[0xC];
        goto LABEL_46;
      case 4:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0xD];
        else
          v6 = pFile[0xE];
        goto LABEL_46;
      case 5:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0xF];
        else
          v6 = pFile[0x10];
        goto LABEL_46;
      case 6:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x11];
        else
          v6 = pFile[0x12];
LABEL_46:
        binPtr = (cModelData *)((char *)pFile + v6);
        if ( type2 == 1 )
        {
          v8 = pFile[0x14];
        }
        else if ( (uint8_t)(type2 - 2) > 1u )
        {
          v8 = pFile[0x13];
        }
        else
        {
          v8 = pFile[0x24];
        }
        modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v8);
        if ( modelInfo )
        {
          v10 = *(&pEm->field_B28 + a2);
          if ( v10 )
            cModel::swapModelInfo(pEm, *(cModelData **)(v10 + 0xC), modelInfo);
          else
            cModel::addModel(pEm, modelInfo);
          *(&pEm->field_B28 + a2) = (uint32_t)modelInfo;
          modelInfo->be_flag_4 |= 8u;
        }
        break;
      default:
        return;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x16];
        else
          v6 = pFile[0x17];
        goto LABEL_46;
      case 1:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x18];
        else
          v6 = pFile[0x19];
        goto LABEL_46;
      case 2:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x1A];
        else
          v6 = pFile[0x1B];
        goto LABEL_46;
      case 3:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x1C];
        else
          v6 = pFile[0x1D];
        goto LABEL_46;
      case 4:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x1E];
        else
          v6 = pFile[0x1F];
        goto LABEL_46;
      case 5:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x20];
        else
          v6 = pFile[0x21];
        goto LABEL_46;
      case 6:
        flag = a3 == 0;
        pFile = pEm->pFile_380;
        if ( flag )
          v6 = pFile[0x22];
        else
          v6 = pFile[0x23];
        goto LABEL_46;
      default:
        return;
    }
  }
}

//======================================================================
// em36RegeneTenMove
// FO: 0x0012A390 | RVA: 0x0012AF90 | VA: 0x0052AF90 | address: VERIFIED
// 1.1.0 FO: 0x0012A450 | RVA: 0x0012B050 | VA: 0x0052B050 | code: same
// called by: cEm36::move
// call: __thiscall
//======================================================================
void em36RegeneTenMove(cEm36 *this)
{
  double v2;
  uint32_t v3;
  uint32_t v4;
  float v5;
  int v6;
  uint8_t parts_no;
  float v8;
  uint32_t *pFile;
  cObj16 *obj16;
  uint16_t v11;
  uint16_t v12;
  uint32_t frame;
  uint32_t v14;
  cEm36_someStruct_mb *em36SomeStruct;
  int v16;
  char v17;
  Vec pPos;
  Vec pAng;

  if ( this->hp_324 > 0 )
  {
    v2 = 300.0;
    v3 = 0;
    v16 = (*(uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x8F)) >> 2) & 0xFFF;
    v17 = 0;
    v14 = 0;
    do
    {
      switch ( v3 )
      {
        case 0:
          if ( (this->flags_B44 & 0x20) != 0 )
          {
            if ( v2 < this->deltaTimeRelated_B48 )
            {
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Au, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            else
            {
              v17 = 1;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x21u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x23u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            if ( FixedFrame::operator==(&this->deltaTimeRelated_B48, 0x12C) )
            {
              SndCall(8u, 0x13u, &this->pos_94, this->id_100, 0, this);
              this->field_BE2 = 0x740;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x22u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            goto LABEL_58;
          }
          break;
        case 1:
          if ( (this->flags_B44 & 0x10) != 0 )
          {
            if ( v2 < this->field_B4C )
            {
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x29u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            else
            {
              v17 = 1;
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x20u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            if ( FixedFrame::operator==(&this->field_B4C, 0x12C) )
            {
              SndCall(8u, 0x13u, &this->pos_94, this->id_100, 0, this);
              this->field_BE2 = 0x740;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Fu, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
              goto LABEL_52;
            }
            goto LABEL_58;
          }
          break;
        case 2:
          if ( (this->flags_B44 & 1) != 0 )
          {
            if ( v2 < this->field_B50 )
            {
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x25u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            else
            {
              v17 = 1;
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x14u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            if ( FixedFrame::operator==(&this->field_B50, 0x12C) )
            {
              SndCall(8u, 0x13u, &this->pos_94, this->id_100, 0, this);
              this->field_BE2 = 0x740;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x13u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
              goto LABEL_52;
            }
            goto LABEL_58;
          }
          break;
        case 3:
          if ( (this->flags_B44 & 2) != 0 )
          {
            if ( v2 < this->field_B54 )
            {
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x26u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            else
            {
              v17 = 1;
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x16u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            if ( FixedFrame::operator==(&this->field_B54, 0x12C) )
            {
              SndCall(8u, 0x13u, &this->pos_94, this->id_100, 0, this);
              this->field_BE2 = 0x740;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x15u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
              goto LABEL_52;
            }
            goto LABEL_58;
          }
          break;
        case 4:
          if ( (this->flags_B44 & 4) != 0 )
          {
            if ( v2 < this->field_B58 )
            {
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x27u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            else
            {
              v17 = 1;
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x18u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            if ( FixedFrame::operator==(&this->field_B58, 0x12C) )
            {
              SndCall(8u, 0x13u, &this->pos_94, this->id_100, 0, this);
              this->field_BE2 = 0x740;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x17u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
              goto LABEL_52;
            }
            goto LABEL_58;
          }
          break;
        case 5:
          if ( (this->flags_B44 & 8) != 0 )
          {
            if ( v2 < this->field_B5C )
            {
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x28u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            else
            {
              v17 = 1;
              if ( !(this->field_BE7 % 3) )
                EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Au, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
            }
            if ( FixedFrame::operator==(&this->field_B5C, 0x12C) )
            {
              SndCall(8u, 0x13u, &this->pos_94, this->id_100, 0, this);
              this->field_BE2 = 0x740;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x2Du, 0x19u, ESP_CORE_FLAG_NONE, this->field_BEC, this, 0);
LABEL_52:
              v4 = 0;
              frame = 0;
              em36SomeStruct = &this->someStruct_A98[v3 + 5];
              do
              {
                if ( !em36SomeStruct->obj00ptr_0 )
                {
                  v5 = *(float *)&dword_7F7D08[6 * v3 + 3 * v3 + 3 * v4];
                  v6 = 3 * (v3 + v4 + 2 * v3);
                  LODWORD(pPos.y) = dword_7F7D0C[v6];
                  LODWORD(pAng.x) = dword_7F8070[v6];
                  LODWORD(pAng.z) = dword_7F8078[v6];
                  parts_no = byte_7F7E04[v3];
                  pPos.x = v5;
                  LODWORD(pPos.z) = dword_7F7D10[v6];
                  v8 = *(float *)&dword_7F8074[v6];
                  pFile = this->pFile_380;
                  pAng.y = v8;
                  obj16 = SetObj16(
                          (cModelData *)((char *)pFile + pFile[0x8D]),
                          (uint32_t *)((char *)pFile + pFile[0x8E]),
                          this,
                          this,
                          parts_no,
                          0x11u,
                          &pPos,
                          &pAng);
                  if ( obj16 )
                  {
                    MotSetObj16(
                      obj16,
                      (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x8F)),
                      (MOTION_FLAGS_mb)4u,
                      frame);
                    em36SomeStruct->obj00ptr_0 = (cObj00 *)obj16;
                  }
                  v3 = v14;
                }
                em36SomeStruct = (cEm36_someStruct_mb *)((char *)em36SomeStruct + 4);
                frame += v16;
                ++v4;
              }
              while ( v4 < 3 );
            }
LABEL_58:
            v2 = 300.0;
          }
          break;
        default:
          break;
      }
      v14 = ++v3;
    }
    while ( v3 < 7 );
    if ( v17 )
    {
      if ( this->field_BE2 )
      {
        v11 = (int)(pG->deltaTime_70 * 64.0);
        v12 = this->field_BE2;
        if ( v12 <= v11 )
          this->field_BE2 = 0;
        else
          this->field_BE2 = v12 - v11;
      }
      else
      {
        this->field_BE2 = 0x740;
        SndCall(8u, 0x14u, &this->pos_94, this->id_100, 0, this);
      }
    }
  }
}

//======================================================================
// em36RegeneTenClear
// FO: 0x0012AC10 | RVA: 0x0012B810 | VA: 0x0052B810 | address: VERIFIED
// 1.1.0 FO: 0x0012ACD0 | RVA: 0x0012B8D0 | VA: 0x0052B8D0 | code: same
// called by: em36RegeneCk2, em36_R1_Die_Down, em36_R1_Die_Normal, em36_R1_RegeneArm, em36_R1_RegeneArm2, em36_R1_RegeneFoot
// call: void __usercall em36RegeneTenClear(int a1@<eax>, int a2@<ecx>)
//======================================================================
void em36RegeneTenClear(int a1, int em36)
{
  cObj16 **v2;
  int v3;

  v2 = (cObj16 **)(em36 + 4 * (3 * a1 + 0x1B3) + 0x408);
  v3 = 3;
  do
  {
    if ( *v2 )
    {
      cObj16::clearLostWait(*v2);
      *v2 = 0;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}

//======================================================================
// em36BloodSet
// FO: 0x0012AC50 | RVA: 0x0012B850 | VA: 0x0052B850 | address: VERIFIED
// 1.1.0 FO: 0x0012AD10 | RVA: 0x0012B910 | VA: 0x0052B910 | code: same
// called by: em36DmCk
// call: void __usercall em36BloodSet(cEm36 *a1@<esi>)
//======================================================================
void em36BloodSet(cEm36 *pEm)
{
  int v1;
  Vec pAng;
  Vec pPos;

  switch ( pEm->m_DmgInfo_328.m_Wep_6 )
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
      goto LABEL_6;
    case 7:
    case 8:
    case 0x21:
      if ( pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
        goto LABEL_8;
LABEL_6:
      EmDmBloodSet2(pEm, 0x2Du, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
      v1 = 1;
      break;
    case 0xB:
    case 0xC:
    case 0x1B:
    case 0x1D:
    case 0x27:
      EmDmBloodSet2(pEm, 0x2Du, 2u, 0, ESP_CORE_FLAG_NONE, 0);
      em36SetHitMark(pEm, 0);
      if ( (Rnd() & 3) == 0 )
      {
        if ( EmGetDmPos(pEm, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x2Du, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      return;
    case 0x10:
    case 0x1A:
      EmDmBloodSet2(pEm, 0x2Du, 2u, 0, ESP_CORE_FLAG_NONE, 0);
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
LABEL_8:
      EmDmBloodSet2(pEm, 0x2Du, 0, 0, ESP_CORE_FLAG_NONE, 0);
      v1 = 0;
      break;
  }
  em36SetHitMark(pEm, v1);
}

//======================================================================
// em36FindCk
// FO: 0x0012AE40 | RVA: 0x0012BA40 | VA: 0x0052BA40 | address: VERIFIED
// 1.1.0 FO: 0x0012AF00 | RVA: 0x0012BB00 | VA: 0x0052BB00 | code: same
// called by: em36_R1_Wait
// call: __thiscall
//======================================================================
int em36FindCk(cEm36 *this)
{
  uint32_t flags;
  BOOL v2;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  float v9;

  flags = this->flags_408;
  v2 = 0;
  if ( (flags & 0x200) != 0 )
    return 0;
  if ( (flags & 1) != 0 )
  {
    if ( this->l_pl_378 < 225000000.0 )
      v2 = this->field_A4C < 1.0471976;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SE_FOOT) != 0 && this->l_pl_378 < 25000000.0 )
      v2 = 1;
    if ( this->l_pl_378 < 12250000.0 )
      v2 = 1;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0 )
  {
    pos_x = this->pos_94.x - pG->SeInfo_4F3C.pos_0.x;
    v4 = pos_x * pos_x;
    pos_y = this->pos_94.y - pG->SeInfo_4F3C.pos_0.y;
    v6 = v4;
    pos_z = this->pos_94.z - pG->SeInfo_4F3C.pos_0.z;
    v9 = pos_y * pos_y + v6 + pos_z * pos_z;
    if ( v9 < 625000000.0 && (flags & 1) != 0 && this->field_A68 < 25000.0 )
      v2 = 1;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && this->field_A68 < 25000.0 )
    v2 = 1;
  if ( !this->m_DmgInfo_328.m_Flag_4 && !this->m_DmgInfo_328.m_Timer_5 && !v2 )
    return 0;
  this->flags_408 = flags | 0x200;
  return 1;
}

//======================================================================
// cEm36::ckFindPL
// FO: 0x0012AFF0 | RVA: 0x0012BBF0 | VA: 0x0052BBF0 | address: VERIFIED
// 1.1.0 FO: 0x0012B0B0 | RVA: 0x0012BCB0 | VA: 0x0052BCB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm36::ckFindPL(cEm36 *this)
{
  if ( this->hp_324 > 0 && cEm::checkStatus(this, EM_STATUS_ACTIVE) )
    return (this->flags_408 >> 9) & 1;
  else
    return 0;
}

//======================================================================
// cEm36::setFindPL
// FO: 0x0012B030 | RVA: 0x0012BC30 | VA: 0x0052BC30 | address: VERIFIED
// 1.1.0 FO: 0x0012B0F0 | RVA: 0x0012BCF0 | VA: 0x0052BCF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm36::setFindPL(cEm36 *this)
{
  this->flags_408 |= 0x200u;
}

//======================================================================
// em36JumpDownCk
// FO: 0x0012B040 | RVA: 0x0012BC40 | VA: 0x0052BC40 | address: VERIFIED
// 1.1.0 FO: 0x0012B100 | RVA: 0x0012BD00 | VA: 0x0052BD00 | code: same
// called by: em36_R1_Dash, em36_R1_Walk
// call: int __usercall em36JumpDownCk@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36JumpDownCk(cEm36 *em36)
{
  double v2;
  float muku2Ret;
  float v4;
  float dst_dir;
  Vec pNorm;
  Vec src;
  Vec dst;

  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  dst.z = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  PSMTXMultVec(em36->mat_C, &src, &src);
  PSMTXMultVec(em36->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x102010) == 0 )
    return 0;
  dst_dir = atan2f(-pNorm.z, -pNorm.x);
  muku2Ret = Muku2(em36->ang_A0.y, dst_dir, 3.1415927);
  v2 = muku2Ret;
  if ( muku2Ret < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  if ( v2 > 0.52359879 )
    return 0;
  em36->field_B78 = dst_dir;
  *(uint32_t *)&em36->r_no_0_FC = 0x401;
  return 1;
}

//======================================================================
// em36FanceOverCk
// FO: 0x0012B190 | RVA: 0x0012BD90 | VA: 0x0052BD90 | address: VERIFIED
// 1.1.0 FO: 0x0012B250 | RVA: 0x0012BE50 | VA: 0x0052BE50 | code: same
// called by: em36_R1_Dash, em36_R1_Walk
// call: int __usercall em36FanceOverCk@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36FanceOverCk(cEm36 *em36)
{
  float rad;
  int v3;
  Vec pCross;
  Vec pNorm;
  Vec src;
  Vec dst;
  Vec vec2;
  Vec pos0;
  Vec pos1;
  float m[3][4];

  if ( (pG->Flags_STATUS_2_5024[0] & STA_NO_FENCE) != 0 || em36->field_BD8 % 0xA != 5 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 800.0;
  PSMTXMultVec(em36->mat_C, &src, &src);
  PSMTXMultVec(em36->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0) & 0x20) == 0 )
    return 0;
  rad = atan2f(-pNorm.z, -pNorm.x);
  em36->ang_A0.y = rad;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em36->pos_94);
  pos0.x = 300.0;
  pos0.y = 1200.0;
  pos0.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 1200.0;
  pos1.z = 800.0;
  PSMTXMultVec(m, &pos0, &pos0);
  PSMTXMultVec(m, &pos1, &pos1);
  v3 = cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x20u) != 0;
  pos0.x = -300.0;
  pos0.y = 1200.0;
  pos0.z = 0.0;
  pos1.x = -300.0;
  pos1.y = 1200.0;
  pos1.z = 800.0;
  PSMTXMultVec(m, &pos0, &pos0);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x20u) )
    v3 |= 2u;
  if ( v3 == 3 )
    return 0;
  em36->field_B7C = em36->pos_94;
  if ( (v3 & 1) != 0 )
  {
    vec2.x = -300.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    PSMTXMultVec(m, &vec2, &em36->field_B7C);
  }
  if ( (v3 & 2) != 0 )
  {
    vec2.x = 300.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    PSMTXMultVec(m, &vec2, &em36->field_B7C);
  }
  *(uint32_t *)&em36->r_no_0_FC = 0x501;
  return 1;
}

//======================================================================
// em36BreathSe
// FO: 0x0012B4D0 | RVA: 0x0012C0D0 | VA: 0x0052C0D0 | address: VERIFIED
// 1.1.0 FO: 0x0012B590 | RVA: 0x0012C190 | VA: 0x0052C190 | code: same
// called by: em36_R1_D_Turn, em36_R1_D_Wait, em36_R1_D_Walk, em36_R1_Dash, em36_R1_FanceOver, em36_R1_JumpDown, em36_R1_Turn, em36_R1_Wait (+1 more)
// call: int __usercall em36BreathSe@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36BreathSe(cEm36 *pMod)
{
  int result;
  int v2;

  if ( pMod->field_BE0 )
  {
    result = pMod->field_BE0;
    v2 = (uint16_t)(int)(pG->deltaTime_70 * 64.0);
    if ( (uint16_t)result <= (uint16_t)v2 )
    {
      pMod->field_BE0 = 0;
    }
    else
    {
      result -= v2;
      pMod->field_BE0 = result;
    }
  }
  else
  {
    pMod->field_BE0 = (Rnd() % 0x1E + 0x3B) << 6;
    result = SndCall(8u, 0x1Fu, &pMod->pos_94, pMod->id_100, 0, pMod);
    pMod->SndHandleId_BDC = result;
  }
  return result;
}

//======================================================================
// em36VoiceSet
// FO: 0x0012B5B0 | RVA: 0x0012C1B0 | VA: 0x0052C1B0 | address: VERIFIED
// 1.1.0 FO: 0x0012B670 | RVA: 0x0012C270 | VA: 0x0052C270 | code: same
// called by: em36BreathSeStopCk, em36_R1_CatchHit, em36_R1_D_CatchHit, em36_R1_Die_Down, em36_R1_Die_Normal, subem36_Stamp
// call: uint32_t __usercall em36VoiceSet@<eax>(int16_t a1@<ax>, int a2@<esi>, uint16_t call_no)
//======================================================================
uint32_t em36VoiceSet(int16_t a1, int pMod, uint16_t call_no)
{
  cParts *PartsPtr;
  uint32_t result;

  SndStop(*(uint32_t *)(pMod + 0xBDC), 0);
  PartsPtr = cModel::getPartsPtr((cModel *)pMod, 3);
  result = SndCall(8u, call_no, &PartsPtr->world_70, *(uint8_t *)(pMod + 0x100), 0, (cModel *)pMod);
  *(uint32_t *)(pMod + 0xBDC) = result;
  *(uint16_t *)(pMod + 0xBE0) = a1 << 6;
  return result;
}

//======================================================================
// em36SpineScaleMove
// FO: 0x0012B620 | RVA: 0x0012C220 | VA: 0x0052C220 | address: VERIFIED
// 1.1.0 FO: 0x0012B6E0 | RVA: 0x0012C2E0 | VA: 0x0052C2E0 | code: same
// called by: cEm36::move
// call: __thiscall
//======================================================================
char em36SpineScaleMove(cEm36 *this)
{
  uint8_t type2;
  uint32_t flags;
  bool flag;
  uint32_t v5;
  uint32_t *v6;
  cParts *PartsPtr;
  uint32_t flags2;
  cParts *part;
  BOOL v10;
  char v11;
  char v12;
  double v13;
  uint32_t flags3;
  Vec *pos22;
  Vec *p_scale;
  float per;
  int v19;
  cParts *part2;
  int v21;
  Vec pos1;

  type2 = this->type_101;
  flag = type2 == 2;
  LOBYTE(flags) = type2 - 2;
  if ( flag || (uint8_t)flags == 1 )
  {
    pos1.x = 1.0;
    v5 = 0;
    pos1.y = 1.0;
    pos1.z = 1.0;
    v19 = 0;
    v21 = 0;
    v6 = &this->field_B90;
    do
    {
      PartsPtr = cModel::getPartsPtr(this, (uint8_t)byte_7F7E0C[v21]);
      flags2 = this->flags_408;
      part = PartsPtr;
      part2 = PartsPtr;
      v10 = (flags2 & 0x2000) != 0;
      if ( (flags2 & 0x10000) != 0 )
      {
        v11 = byte_7F7E0C[v21];
        if ( v11 != 0x31 && v11 != 0x32 && v11 != 0x33 )
          v10 = 0;
        part = part2;
      }
      if ( ((flags2 & 0x20000) == 0 || (v12 = byte_7F7E0C[v21], v12 == 0x34) || v12 == 0x35 || v12 == 0x36) && v10 )
      {
        v19 = 1;
        v13 = *(float *)v6 * 0.800000011920929 + 0.2000000029802322;
      }
      else
      {
        v13 = *(float *)v6 * 0.800000011920929;
      }
      *(float *)v6 = v13;
      flags3 = this->flags_408;
      per = *(float *)v6;
      p_scale = &part->scale_AC;
      if ( (flags3 & 0x4000) != 0 )
      {
        PosToPos(&pos1, &stru_7F7EC8[v5], p_scale, per);
      }
      else
      {
        if ( (flags3 & 0x8000) != 0 )
          pos22 = &stru_7F7F70[v5];
        else
          pos22 = &stru_7F7E20[v5];
        PosToPos(&pos1, pos22, p_scale, per);
      }
      ++v21;
      ++v5;
      ++v6;
    }
    while ( v5 < 0xE );
    flags = this->flags_408;
    if ( (flags & 0x80000) != 0 )
    {
      flags &= ~0x40000u;
      this->flags_408 = flags;
    }
    else if ( v19 )
    {
      if ( (flags & 0x40000) == 0 )
      {
        this->flags_408 = flags | 0x40000;
        LOBYTE(flags) = SndCall(8u, 0x32u, &this->pos_94, this->id_100, 0, this);
      }
    }
    else if ( (flags & 0x40000) != 0 )
    {
      this->flags_408 = flags & 0xFFFBFFFF;
      LOBYTE(flags) = SndCall(8u, 0x33u, &this->pos_94, this->id_100, 0, this);
    }
  }
  return flags;
}

//======================================================================
// em36CrashCk
// FO: 0x0012B870 | RVA: 0x0012C470 | VA: 0x0052C470 | address: VERIFIED
// 1.1.0 FO: 0x0012B930 | RVA: 0x0012C530 | VA: 0x0052C530 | code: same
// called by: em36DmCk
// call: int __usercall em36CrashCk@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36CrashCk(cEm36 *em36)
{
  int result;
  double v2;
  float y;
  float z;
  float mukuRet;
  Vec vec2;

  if ( em36->m_DmgInfo_328.m_Flag_4 || em36->hp_324 <= 0 || (em36->flags_408 & 0x20) != 0 )
    return 0;
  if ( cDmgMgr::hitCheck(&DmgMgr, &em36->pos_94, &vec2) != DMG_TYPE_PUSH )
    return 0;
  if ( (em36->flags_408 & 0x100) != 0 )
  {
    *(uint32_t *)&em36->r_no_0_FC = 0x502;
    return 1;
  }
  else
  {
    mukuRet = Muku(&em36->pos_94, &vec2, em36->ang_A0.y, 3.1415927);
    v2 = fabsf(mukuRet);
    result = 1;
    if ( v2 >= 1.570796370506287 )
      *(uint32_t *)&em36->r_no_0_FC = 0x1000701;
    else
      *(uint32_t *)&em36->r_no_0_FC = 0x701;
    y = vec2.y;
    em36->field_B7C.x = vec2.x;
    z = vec2.z;
    em36->field_B7C.y = y;
    em36->field_B7C.z = z;
  }
  return result;
}

//======================================================================
// em36ScaleCompress
// FO: 0x0012B9D0 | RVA: 0x0012C5D0 | VA: 0x0052C5D0 | address: VERIFIED
// 1.1.0 FO: 0x0012BA90 | RVA: 0x0012C690 | VA: 0x0052C690 | code: same
// called by: cEm36::move
// call: __thiscall
//======================================================================
void em36ScaleCompress(cEm36 *this)
{
  cParts *i;
  Vec vec2;
  float a[3][4];

  if ( (this->flags_408 & 0x100000) != 0 )
  {
    PSMTXIdentity(a);
    vec2.x = 1.0;
    vec2.y = this->field_B8C;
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
// em36_R0_Init
// FO: 0x0012BA90 | RVA: 0x0012C690 | VA: 0x0052C690 | address: VERIFIED
// 1.1.0 FO: 0x0012BB50 | RVA: 0x0012C750 | VA: 0x0052C750 | code: same
// called by: nobody found
//======================================================================
void em36_R0_Init(cEm36 *em362)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v4;
  int v5;
  uint8_t type3;
  uint32_t *pFile2;
  int v8;
  cModelData *binPtr;
  int v10;
  cModelInfo *modelInfo;
  uint32_t v12;
  uint8_t type4;
  uint32_t *pFile3;
  int v15;
  cModelData *binPtr2;
  int v17;
  cModelInfo *modelInfo2;
  uint32_t v19;
  uint8_t type5;
  uint32_t *pFile4;
  int v22;
  cModelData *binPtr3;
  int v24;
  cModelInfo *modelInfo3;
  uint32_t v26;
  uint8_t type6;
  uint32_t *pFile5;
  int v29;
  cModelData *binPtr4;
  int v31;
  cModelInfo *modelInfo4;
  uint32_t v33;
  uint8_t type7;
  uint32_t *pFile6;
  int v36;
  cModelData *binPtr5;
  int v38;
  cModelInfo *modelInfo5;
  uint32_t v40;
  uint8_t type8;
  uint32_t *pFile7;
  int v43;
  cModelData *binPtr6;
  int v45;
  cModelInfo *modelInfo6;
  uint32_t v47;
  uint8_t type9;
  uint32_t *pFile8;
  int v50;
  cModelData *binPtr7;
  int v52;
  cModelInfo *modelInfo7;
  uint32_t v54;
  uint32_t *pFile9;
  int v56;
  int v57;
  uint32_t *pFile10;
  int v59;
  float v60;
  float v61;
  Vec vec2;
  Vec vec3;

  type2 = em362->type_101;
  if ( type2 == 1 )
  {
    pFile = em362->pFile_380;
    v4 = pFile[0x14];
  }
  else
  {
    flag = (uint8_t)(type2 - 2) <= 1u;
    pFile = em362->pFile_380;
    if ( flag )
    {
      v4 = pFile[0x24];
      v5 = pFile[0x15];
      goto LABEL_6;
    }
    v4 = pFile[0x13];
  }
  v5 = pFile[4];
LABEL_6:
  if ( cModel::modelInit(em362, (cModelData *)((char *)pFile + v5), (uint32_t)pFile + v4) )
  {
    type3 = em362->type_101;
    pFile2 = em362->pFile_380;
    if ( (uint8_t)(type3 - 2) > 1u )
      v8 = pFile2[5];
    else
      v8 = pFile2[0x16];
    binPtr = (cModelData *)((char *)pFile2 + v8);
    if ( type3 == 1 )
    {
      v10 = pFile2[0x14];
    }
    else if ( (uint8_t)(type3 - 2) > 1u )
    {
      v10 = pFile2[0x13];
    }
    else
    {
      v10 = pFile2[0x24];
    }
    modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile2 + v10);
    if ( modelInfo )
    {
      v12 = em362->field_B28;
      if ( v12 )
        cModel::swapModelInfo(em362, *(cModelData **)(v12 + 0xC), modelInfo);
      else
        cModel::addModel(em362, modelInfo);
      em362->field_B28 = (uint32_t)modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type4 = em362->type_101;
    pFile3 = em362->pFile_380;
    if ( (uint8_t)(type4 - 2) > 1u )
      v15 = pFile3[7];
    else
      v15 = pFile3[0x18];
    binPtr2 = (cModelData *)((char *)pFile3 + v15);
    if ( type4 == 1 )
    {
      v17 = pFile3[0x14];
    }
    else if ( (uint8_t)(type4 - 2) > 1u )
    {
      v17 = pFile3[0x13];
    }
    else
    {
      v17 = pFile3[0x24];
    }
    modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile3 + v17);
    if ( modelInfo2 )
    {
      v19 = em362->field_B2C;
      if ( v19 )
        cModel::swapModelInfo(em362, *(cModelData **)(v19 + 0xC), modelInfo2);
      else
        cModel::addModel(em362, modelInfo2);
      em362->field_B2C = (uint32_t)modelInfo2;
      modelInfo2->be_flag_4 |= 8u;
    }
    type5 = em362->type_101;
    pFile4 = em362->pFile_380;
    if ( (uint8_t)(type5 - 2) > 1u )
      v22 = pFile4[9];
    else
      v22 = pFile4[0x1A];
    binPtr3 = (cModelData *)((char *)pFile4 + v22);
    if ( type5 == 1 )
    {
      v24 = pFile4[0x14];
    }
    else if ( (uint8_t)(type5 - 2) > 1u )
    {
      v24 = pFile4[0x13];
    }
    else
    {
      v24 = pFile4[0x24];
    }
    modelInfo3 = cModInfoMgr::create(&ModInfoMgr, binPtr3, (uint32_t)pFile4 + v24);
    if ( modelInfo3 )
    {
      v26 = em362->field_B30;
      if ( v26 )
        cModel::swapModelInfo(em362, *(cModelData **)(v26 + 0xC), modelInfo3);
      else
        cModel::addModel(em362, modelInfo3);
      em362->field_B30 = (uint32_t)modelInfo3;
      modelInfo3->be_flag_4 |= 8u;
    }
    type6 = em362->type_101;
    pFile5 = em362->pFile_380;
    if ( (uint8_t)(type6 - 2) > 1u )
      v29 = pFile5[0xB];
    else
      v29 = pFile5[0x1C];
    binPtr4 = (cModelData *)((char *)pFile5 + v29);
    if ( type6 == 1 )
    {
      v31 = pFile5[0x14];
    }
    else if ( (uint8_t)(type6 - 2) > 1u )
    {
      v31 = pFile5[0x13];
    }
    else
    {
      v31 = pFile5[0x24];
    }
    modelInfo4 = cModInfoMgr::create(&ModInfoMgr, binPtr4, (uint32_t)pFile5 + v31);
    if ( modelInfo4 )
    {
      v33 = em362->field_B34;
      if ( v33 )
        cModel::swapModelInfo(em362, *(cModelData **)(v33 + 0xC), modelInfo4);
      else
        cModel::addModel(em362, modelInfo4);
      em362->field_B34 = (uint32_t)modelInfo4;
      modelInfo4->be_flag_4 |= 8u;
    }
    type7 = em362->type_101;
    pFile6 = em362->pFile_380;
    if ( (uint8_t)(type7 - 2) > 1u )
      v36 = pFile6[0xD];
    else
      v36 = pFile6[0x1E];
    binPtr5 = (cModelData *)((char *)pFile6 + v36);
    if ( type7 == 1 )
    {
      v38 = pFile6[0x14];
    }
    else if ( (uint8_t)(type7 - 2) > 1u )
    {
      v38 = pFile6[0x13];
    }
    else
    {
      v38 = pFile6[0x24];
    }
    modelInfo5 = cModInfoMgr::create(&ModInfoMgr, binPtr5, (uint32_t)pFile6 + v38);
    if ( modelInfo5 )
    {
      v40 = em362->field_B38;
      if ( v40 )
        cModel::swapModelInfo(em362, *(cModelData **)(v40 + 0xC), modelInfo5);
      else
        cModel::addModel(em362, modelInfo5);
      em362->field_B38 = (uint32_t)modelInfo5;
      modelInfo5->be_flag_4 |= 8u;
    }
    type8 = em362->type_101;
    pFile7 = em362->pFile_380;
    if ( (uint8_t)(type8 - 2) > 1u )
      v43 = pFile7[0xF];
    else
      v43 = pFile7[0x20];
    binPtr6 = (cModelData *)((char *)pFile7 + v43);
    if ( type8 == 1 )
    {
      v45 = pFile7[0x14];
    }
    else if ( (uint8_t)(type8 - 2) > 1u )
    {
      v45 = pFile7[0x13];
    }
    else
    {
      v45 = pFile7[0x24];
    }
    modelInfo6 = cModInfoMgr::create(&ModInfoMgr, binPtr6, (uint32_t)pFile7 + v45);
    if ( modelInfo6 )
    {
      v47 = em362->field_B3C;
      if ( v47 )
        cModel::swapModelInfo(em362, *(cModelData **)(v47 + 0xC), modelInfo6);
      else
        cModel::addModel(em362, modelInfo6);
      em362->field_B3C = (uint32_t)modelInfo6;
      modelInfo6->be_flag_4 |= 8u;
    }
    type9 = em362->type_101;
    pFile8 = em362->pFile_380;
    if ( (uint8_t)(type9 - 2) > 1u )
      v50 = pFile8[0x11];
    else
      v50 = pFile8[0x22];
    binPtr7 = (cModelData *)((char *)pFile8 + v50);
    if ( type9 == 1 )
    {
      v52 = pFile8[0x14];
    }
    else if ( (uint8_t)(type9 - 2) > 1u )
    {
      v52 = pFile8[0x13];
    }
    else
    {
      v52 = pFile8[0x24];
    }
    modelInfo7 = cModInfoMgr::create(&ModInfoMgr, binPtr7, (uint32_t)pFile8 + v52);
    if ( modelInfo7 )
    {
      v54 = em362->field_B40;
      if ( v54 )
        cModel::swapModelInfo(em362, *(cModelData **)(v54 + 0xC), modelInfo7);
      else
        cModel::addModel(em362, modelInfo7);
      em362->field_B40 = (uint32_t)modelInfo7;
      modelInfo7->be_flag_4 |= 8u;
    }
    pFile9 = em362->pFile_380;
    em362->pXFlip_2AC = (int16_t *)&unk_7F7BD0;
    EspDataLoad((uint32_t)pFile9 + pFile9[0x25], 0x2Du, ESP_DATALOAD_MULTI_OK);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    em362->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    vec3.x = 2000.0;
    vec3.y = 2000.0;
    vec3.z = 2000.0;
    cLightInfo::init2(&em362->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    cAtariInfo::init0(&em362->atari_2B4, 0.0, 0.0, 0.0, 400.0, 300.0, 300.0, 1000.0, 1, 0x2000u, 0xAu);
    em362->State_30C.m_LightFlag_4 |= 1u;
    YarareInit(em362, 0.0, 30.0, 40.0, 190.0, 50.0, 2, 1u);
    YarareAdd(em362, em362->yarareInfo_430, 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(em362, &em362->yarareInfo_430[1], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(em362, &em362->yarareInfo_430[2], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(em362, &em362->yarareInfo_430[3], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(em362, &em362->yarareInfo_430[4], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(em362, &em362->yarareInfo_430[5], 35.0, -150.0, 70.0, 180.0, 50.0, 3, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[6], -35.0, -150.0, 70.0, 180.0, 50.0, 3, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[7], 50.0, 0.0, 0.0, 180.0, 0.0, 3, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[8], -50.0, 0.0, 0.0, 180.0, 0.0, 3, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[9], 70.0, 125.0, -60.0, 130.0, 0.0, 3, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0xA], -70.0, 125.0, -60.0, 130.0, 0.0, 3, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0xB], 50.0, -100.0, 0.0, 180.0, 0.0, 0x12, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0xC], -50.0, -100.0, 0.0, 180.0, 0.0, 0x12, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0xD], 0.0, 0.0, 0.0, 95.0, 100.0, 4, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0xE], 0.0, 10.0, 30.0, 110.0, 80.0, 5, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0xF], 0.0, 50.0, -20.0, 110.0, 35.0, 5, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0x10], -10.0, -300.0, 20.0, 130.0, 200.0, 0x13, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0x11], 0.0, -500.0, 0.0, 85.0, 550.0, 0x14, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0x12], 10.0, -300.0, 20.0, 130.0, 200.0, 0x17, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0x13], 0.0, -500.0, 0.0, 85.0, 550.0, 0x18, 1u);
    YarareAdd(em362, &em362->yarareInfo_430[0x14], -80.0, 0.0, 0.0, 95.0, 80.0, 7, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x15], -110.0, 5.0, 0.0, 80.0, 130.0, 8, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x16], -230.0, 5.0, 5.0, 78.0, 200.0, 9, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x17], -200.0, 10.0, 10.0, 60.0, 150.0, 0xA, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x18], -50.0, -10.0, 15.0, 80.0, 0.0, 0xB, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x19], 0.0, 0.0, 0.0, 95.0, 80.0, 0xD, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x1A], -20.0, 5.0, 0.0, 80.0, 130.0, 0xE, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x1B], 30.0, 5.0, 5.0, 78.0, 200.0, 0xF, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x1C], 50.0, 10.0, 10.0, 60.0, 150.0, 0x10, 3u);
    YarareAdd(em362, &em362->yarareInfo_430[0x1D], 50.0, -10.0, 15.0, 80.0, 0.0, 0x11, 3u);
    em36WeakInit(em362);
    em362->target_offset0_388.x = 0.0;
    em362->target_parts0_394 = 2;
    em362->target_offset0_388.y = 0.0;
    em362->target_parts1_404 = 2;
    em362->target_offset0_388.z = 0.0;
    em362->target_offset1_3F8.x = 0.0;
    em362->target_offset1_3F8.y = 0.0;
    em362->target_offset1_3F8.z = 0.0;
    em362->field_B88 = 0.0;
    *(uint32_t *)em362->unk_BE8 = 0x44434241;
    em362->field_BEC = 0x45;
    em362->flags_408 = 0;
    em362->field_BC8 = 0.0;
    v56 = Rnd() % 0x96;
    v60 = (float)(v56 + 0x96);
    em362->field_BCC = v60;
    if ( v56 + 0x96 > 1 )
      em362->field_BCC = v60 + 1.0 - pG->deltaTime_70;
    v57 = Rnd() % 0x258;
    v61 = (float)(v57 + 0x1C2);
    em362->field_BD0 = v61;
    if ( v57 + 0x1C2 > 1 )
      em362->field_BD0 = v61 + 1.0 - pG->deltaTime_70;
    em362->field_BE6 = 0;
    em362->field_B8C = 1.0;
    em362->field_B90 = 0;
    em362->field_B94 = 0;
    em362->field_B98 = 0;
    em362->field_B9C = 0;
    em362->field_BA0 = 0;
    em362->field_BA4 = 0;
    em362->field_BA8 = 0;
    em362->field_BAC = 0;
    em362->field_BB0 = 0;
    em362->field_BB4 = 0;
    em362->field_BB8 = 0;
    em362->field_BBC = 0;
    em362->field_BC0 = 0;
    em362->field_BC4 = 0;
    em362->field_AD4 = 0;
    em362->field_AD8 = 0;
    em362->field_ADC = 0;
    em362->field_AE0 = 0;
    em362->field_AE4 = 0;
    em362->field_AE8 = 0;
    em362->field_AEC = 0;
    em362->field_AF0 = 0;
    em362->field_AF4 = 0;
    em362->field_AF8 = 0;
    em362->field_AFC = 0;
    em362->field_B00 = 0;
    em362->field_B04 = 0;
    em362->field_B08 = 0;
    em362->field_B0C = 0;
    em362->field_B10 = 0;
    em362->field_B14 = 0;
    em362->field_B18 = 0;
    em362->field_B1C = 0;
    em362->field_B20 = 0;
    em362->field_B24 = 0;
    switch ( em362->set_395 )
    {
      case 1:
        *(uint32_t *)&em362->r_no_0_FC = 0x1A01;
        goto LABEL_116;
      case 2:
        if ( (uint8_t)(em362->type_101 - 2) > 1u )
        {
          EstSet_0(em362, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em362->field_BE9, em362, 0);
          EstSet_0(em362, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em362->unk_BEA[0], em362, 0);
        }
        else
        {
          EstSet_0(em362, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em362->unk_BEA[0], em362, 0);
        }
        *(uint32_t *)&em362->r_no_0_FC = 0x1C01;
        cEm::setStatus(em362, EM_STATUS_ACTIVE);
        goto LABEL_116;
      case 3:
        *(uint32_t *)&em362->r_no_0_FC = 0x1D01;
        cEm::clearStatus(em362, EM_STATUS_ACTIVE);
        pFile10 = em362->pFile_380;
        v59 = pFile10[0x97];
        goto LABEL_117;
      case 4:
        *(uint32_t *)&em362->r_no_0_FC = 0x1E01;
        cEm::clearStatus(em362, EM_STATUS_ACTIVE);
        MotionSetCore(
          em362,
          &em362->Motion_1D8,
          (uint16_t *)((char *)em362->pFile_380 + *((uint32_t *)em362->pFile_380 + 0x9B)),
          0,
          0,
          (MOTION_FLAGS_mb)0x100u,
          0.0,
          0);
        goto LABEL_118;
      default:
        if ( (uint8_t)(em362->type_101 - 2) > 1u )
        {
          EstSet_0(em362, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em362->field_BE9, em362, 0);
          EstSet_0(em362, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em362->unk_BEA[0], em362, 0);
        }
        else
        {
          EstSet_0(em362, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em362->unk_BEA[0], em362, 0);
        }
        cEm::setStatus(em362, EM_STATUS_ACTIVE);
        *(uint32_t *)&em362->r_no_0_FC = 1;
LABEL_116:
        pFile10 = em362->pFile_380;
        v59 = pFile10[0x26];
LABEL_117:
        MotionSetCore(em362, &em362->Motion_1D8, (uint16_t *)((char *)pFile10 + v59), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
LABEL_118:
        MotionMove(em362, 0);
        em36_R1_move_tbl[2 * em362->r_no_1_FD](em362);
        em36_R1_move_tbl_4[2 * em362->r_no_1_FD](em362);
        break;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em36() ModelInit failed.");
    em362->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em36_R1_Wait
// FO: 0x0012CE40 | RVA: 0x0012DA40 | VA: 0x0052DA40 | address: VERIFIED
// 1.1.0 FO: 0x0012CF00 | RVA: 0x0012DB00 | VA: 0x0052DB00 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Wait(cEm36 *pEm)
{
  double v1;

  v1 = 0.0;
  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x26)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pG->playerHpCur_4FB4 > 0 && (em36FindCk(pEm), (pEm->flags_408 & 0x200) != 0) )
  {
    v1 = 0.0;
    if ( pEm->field_BC8 <= 0.0 )
    {
      if ( pEm->field_A60 > 2.35619455575943 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      if ( pEm->l_pl_378 > 9000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
  }
  else
  {
    v1 = 0.0;
  }
LABEL_12:
  if ( v1 >= pEm->field_B50 && v1 >= pEm->field_B54 && (pEm->flags_B44 & 3) != 0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
  else
    em36BreathSe(pEm);
}

//======================================================================
// em36_R1_Turn
// FO: 0x0012CFA0 | RVA: 0x0012DBA0 | VA: 0x0052DBA0 | address: VERIFIED
// 1.1.0 FO: 0x0012D060 | RVA: 0x0012DC60 | VA: 0x0052DC60 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Turn(cEm36 *pEm)
{
  uint32_t flags;
  float v2;
  float ang_y;
  float v4;
  float mukuRet;
  Vec pPos;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      em36BreathSe(pEm);
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2B)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v4 = pEm->ang_A0.y + 3.141592741012573;
    pEm->field_418 = v4;
    pEm->field_418 = LIMIT_ANGLE(v4);
    ++pEm->r_no_2_FE;
  }
  mukuRet = Muku(&pEm->pos_94, &pEm->field_A88, pEm->field_418, 0.098174773);
  v2 = pEm->field_418 + mukuRet;
  pEm->field_418 = v2;
  pEm->field_418 = LIMIT_ANGLE(v2);
  ang_y = mukuRet + pEm->ang_A0.y;
  pEm->ang_A0.y = ang_y;
  pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->type_101 > 1u
      || (flags = pEm->flags_408, (flags & 4) != 0)
      || pEm->field_BD0 > 0.0
      || (flags & 1) == 0
      || pEm->l_pl_378 <= 25000000.0
      || pEm->l_pl_378 >= 100000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      em36BreathSe(pEm);
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      em36BreathSe(pEm);
    }
  }
  else
  {
    if ( (pEm->flags_B44 & 0x10) != 0 )
      pPos = pPL->pos_94;
    else
      GetPlPos(&pPos, 18.0, 0);
    em36AtkRtnCk(pEm);
    em36BreathSe(pEm);
  }
}

//======================================================================
// em36_R1_JumpDown
// FO: 0x0012D240 | RVA: 0x0012DE40 | VA: 0x0052DE40 | address: VERIFIED
// 1.1.0 FO: 0x0012D300 | RVA: 0x0012DF00 | VA: 0x0052DF00 | code: same
// called by: nobody found
//======================================================================
void em36_R1_JumpDown(cEm36 *pEm)
{
  uint8_t r_no_2;
  uint32_t motionMoveRet;
  float x;
  float z;
  uint32_t *pFile;
  float v6;
  float Floor;
  Vec vec2;

  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x90)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x91)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->field_41C = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v6 = Muku2(pEm->ang_A0.y, pEm->field_B78, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = v6;
      pEm->ang_A0.y = LIMIT_ANGLE(v6);
      pEm->flags_408 |= 0x440u;
      cEm::setStatus(pEm, EM_STATUS_IK_OFF);
      motionMoveRet = MotionMove(pEm, 0);
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x20000000) == 0 )
      {
        x = pEm->pos_94.x;
        z = pEm->pos_94.z;
        vec2.y = pEm->pos_old_110.y;
        vec2.x = x;
        vec2.z = z;
        Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0);
        if ( Floor <= (double)pEm->pos_94.y )
        {
          if ( motionMoveRet )
          {
            MotionSetCore(
              pEm,
              &pEm->Motion_1D8,
              (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x92)),
              0,
              3u,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            pEm->r_no_2_FE = 2;
          }
        }
        else
        {
          pFile = pEm->pFile_380;
          pEm->pos_94.y = Floor;
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x92]),
            0,
            3u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(pEm, 0);
          pEm->r_no_2_FE = 2;
        }
      }
      break;
    case 2:
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(pEm, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
        {
          if ( pEm->field_A60 > 2.35619455575943 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x301;
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 1;
        }
      }
      break;
    default:
      break;
  }
  em36BreathSe(pEm);
}

//======================================================================
// em36_R1_FanceOver
// FO: 0x0012D520 | RVA: 0x0012E120 | VA: 0x0052E120 | address: VERIFIED
// 1.1.0 FO: 0x0012D5E0 | RVA: 0x0012E1E0 | VA: 0x0052E1E0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_FanceOver(cEm36 *pEm)
{
  Vec b;
  float m[3][4];

  pEm->flags_408 |= 0x40u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x33)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x34)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PSVECSubtract(&pEm->field_B7C, &pEm->pos_94, &pEm->field_B7C);
    pEm->field_B7C.y = 0.0;
    ++pEm->r_no_2_FE;
  }
  PSMTXRotRad(m, 0x79, pEm->ang_A0.y);
  PSMTXMultVecSR(m, &pEm->field_B7C, &pEm->field_B7C);
  PSVECScale(&pEm->field_B7C, &b, 0.2);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->field_B7C, &b, &pEm->field_B7C);
  if ( MotionMove(pEm, 0) )
  {
    if ( (pEm->flags_B44 & 0xC) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x1601;
  }
LABEL_9:
  em36BreathSe(pEm);
}

//======================================================================
// em36_R1_Crash
// FO: 0x0012D6A0 | RVA: 0x0012E2A0 | VA: 0x0052E2A0 | address: VERIFIED
// 1.1.0 FO: 0x0012D760 | RVA: 0x0012E360 | VA: 0x0052E360 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Crash(cEm36 *em36)
{
  int v1;
  uint32_t *pFile;
  cParts *PartsPtr;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;

  em36->flags_408 |= 0x10u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile = em36->pFile_380;
    start_seq_frame = 0.0;
    attr = v1 < 5 ? 1 : 0x41;
    if ( em36->r_no_3_FF )
    {
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x59]),
        (uint16_t *)((char *)pFile + pFile[0x5A]),
        5u,
        attr,
        start_seq_frame,
        0);
    }
    else
    {
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x95]),
        (uint16_t *)((char *)pFile + pFile[0x96]),
        5u,
        attr,
        start_seq_frame,
        0);
      em36->deltaTimeRelated_40C = 20.0;
      em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    }
    SndStop(em36->SndHandleId_BDC, 0);
    PartsPtr = cModel::getPartsPtr(em36, 3);
    em36->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, em36->id_100, 0, em36);
    em36->field_BE0 = 0x80;
    ++em36->r_no_2_FE;
  }
  if ( MotionMove(em36, 0) )
    *(uint32_t *)&em36->r_no_0_FC = 0x101;
}

//======================================================================
// subem36_Stamp
// FO: 0x0012D820 | RVA: 0x0012E420 | VA: 0x0052E420 | address: VERIFIED
// 1.1.0 FO: 0x0012D8E0 | RVA: 0x0012E4E0 | VA: 0x0052E4E0 | code: same
// address taken by: em36AtkCk2
//======================================================================
void subem36_Stamp()
{
  cSubChar *partner;
  uint32_t *pFile;
  float start_seq_frame;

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
    LifeDownSet(partner, 0x30C, 0);
    partner->atari_2B4.m_flag_1A |= 0x300u;
    pFile = partner->pFile_380;
    start_seq_frame = 0.0;
    if ( pG->subHpCur_4FB8 > 0 )
    {
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8B]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      em36VoiceSet(2, (int)partner, 9u);
      EstSet_0(partner, 0xFFFFFFFF, 0, 0, 0x2Du, 0x41u, ESP_CORE_FLAG_NONE, 0, partner, 0);
    }
    else
    {
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8C]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      em36VoiceSet(2, (int)partner, 0xDu);
      EstSet_0(partner, 0xFFFFFFFF, 0, 0, 0x2Du, 0x42u, ESP_CORE_FLAG_NONE, 0, partner, 0);
    }
    ++partner->r_no_2_FE;
  }
  if ( MotionMove(partner, 0) && pG->subHpCur_4FB8 > 0 )
    EndSubDamage();
  if ( partner->Motion_1D8.Seq_frame_B8 <= 4.6999998 )
  {
    partner->pFile_380 = partner->pFile2_384;
  }
  else
  {
    if ( partner->Motion_1D8.Seq_frame_B8 < 5.3000002 )
      SndCall(5u, 5u, &partner->pos_94, 0, 0, partner);
    partner->pFile_380 = partner->pFile2_384;
  }
}

//======================================================================
// em36_R1_br_Catch
// FO: 0x0012DA10 | RVA: 0x0012E610 | VA: 0x0052E610 | address: VERIFIED
// 1.1.0 FO: 0x0012DAD0 | RVA: 0x0012E6D0 | VA: 0x0052E6D0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_br_Catch(cEm36 *em36)
{
  if ( em36->hp_324 > 0 && (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36CatchCk(em36) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(uint32_t *)&em36->r_no_0_FC = 0xB01;
    }
  }
}

//======================================================================
// em36_R1_CatchHit
// FO: 0x0012DA70 | RVA: 0x0012E670 | VA: 0x0052E670 | address: VERIFIED
// 1.1.0 FO: 0x0012DB30 | RVA: 0x0012E730 | VA: 0x0052E730 | code: same
// called by: nobody found
//======================================================================
void em36_R1_CatchHit(cEm36 *em36)
{
  GLOBAL_WK *game;
  uint32_t v2;
  uint8_t type2;
  uint8_t type3;

  em36->flags_408 |= 0x10u;
  em36->field_BE6 = 2;
  switch ( em36->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x3B)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em36, 0.0, 2u, -328.60999, 0.0, 648.33002, plem36_CatchHit);
      PlGachaInit();
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36);
      if ( (em36->flags_B44 & 0x10) != 0 )
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Fu, ESP_CORE_FLAG_NONE, 0, em36, 0);
      else
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      SndCall(8u, 0xEu, &em36->pos_94, em36->id_100, 0, em36);
      SndStop(em36->SndHandleId_BDC, 0);
      em36->field_BE0 = 0x80;
      em36->field_41C = 0;
      em36->field_420 = 0;
      em36->deltaTimeRelated_40C = 25.0;
      game = pG;
      em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
      em36->deltaTimeRelated_410 = 10.0;
      em36->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 10.0;
      ++em36->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( em36->deltaTimeRelated_40C <= 0.0 )
      {
        PlGachaMove();
        LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
      }
      else
      {
        em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      if ( em36->deltaTimeRelated_410 <= 0.0 )
      {
        v2 = MotionMove(em36, 0);
      }
      else
      {
        em36->deltaTimeRelated_410 = em36->deltaTimeRelated_410 - pG->deltaTime_70;
        v2 = EmCatchMotionMove(em36, 0.30000001, 0.2);
      }
      if ( v2 )
      {
        em36->r_no_2_FE = 2 * (pG->playerHpCur_4FB4 > 1) + 2;
      }
      else if ( PlGachaGet() <= 0x1E || pG->playerHpCur_4FB4 <= 1 )
      {
        if ( em36->Motion_1D8.Seq_frame_B8 > 22.700001 && em36->Motion_1D8.Seq_frame_B8 < 23.299999 )
          em36VoiceSet(2, (int)em36, 0xBu);
      }
      else
      {
        em36->r_no_2_FE = 4;
      }
      return;
    case 2:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x3E)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x3F)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em36, 0.0, 2u, -285.13, 0.0, 307.29999, plem36_CatchHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      if ( (em36->flags_B44 & 0x10) == 0 )
      {
        type2 = em36->type_101;
        if ( type2 < 2u || type2 > 3u )
          EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      }
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Du, ESP_CORE_FLAG_NONE, 0, em36, 0);
      ++em36->r_no_2_FE;
      goto LABEL_25;
    case 3:
LABEL_25:
      if ( MotionMove(em36, 0) )
      {
        em36->atari_2B4.m_flag_1A &= ~4u;
        *(uint32_t *)&em36->r_no_0_FC = 0x601;
      }
      return;
    case 4:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x3C)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x3D)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em36, 0.0, 2u, -285.13, 0.0, 307.29999, plem36_CatchHit);
      pPL->r_no_2_FE = 4;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      if ( (em36->flags_B44 & 0x10) == 0 )
      {
        type3 = em36->type_101;
        if ( type3 < 2u || type3 > 3u )
          EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      }
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0xCu, ESP_CORE_FLAG_NONE, 0, em36, 0);
      PlGachaInit();
      ++em36->r_no_2_FE;
      goto LABEL_32;
    case 5:
LABEL_32:
      if ( MotionMove(em36, 0) )
      {
        em36->atari_2B4.m_flag_1A &= ~4u;
        *(uint32_t *)&em36->r_no_0_FC = 0x101;
      }
      else if ( (em36->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        SndStop(em36->SndHandleId_BDC, 0);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em36_R1_br_LongCatch
// FO: 0x0012E1A0 | RVA: 0x0012EDA0 | VA: 0x0052EDA0 | address: VERIFIED
// 1.1.0 FO: 0x0012E260 | RVA: 0x0012EE60 | VA: 0x0052EE60 | code: same
// called by: nobody found
//======================================================================
void em36_R1_br_LongCatch(cEm36 *em36)
{
  if ( em36->hp_324 > 0 && (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36LongCatchCk(em36) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(uint32_t *)&em36->r_no_0_FC = 0xD01;
    }
  }
}

//======================================================================
// em36_R1_LongCatchHit
// FO: 0x0012E200 | RVA: 0x0012EE00 | VA: 0x0052EE00 | address: VERIFIED
// 1.1.0 FO: 0x0012E2C0 | RVA: 0x0012EEC0 | VA: 0x0052EEC0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_LongCatchHit(cEm36 *em36)
{
  cParts *PartsPtr;
  int v3;
  int v4;
  int v5;
  cParts *part;
  float a1a;
  float a1b;
  float a1c;

  em36->flags_408 |= 0x10u;
  em36->m_DmgInfo_328.m_Timer_5 = 2;
  em36->field_BE6 = 2;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em36,
      &em36->Motion_1D8,
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x42)),
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x43)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(em36, 0.0, 2u, 186.17, 0.0, 3266.8601, plem36_LongCatchHit);
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    SndCall(8u, 0x24u, &PartsPtr->world_70, em36->id_100, 0, pPL);
    PlGachaInit();
    EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x24u, ESP_CORE_FLAG_NONE, 0, em36, 0);
    em36->deltaTimeRelated_40C = 25.0;
    em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
    ++em36->r_no_2_FE;
  }
  if ( EmCatchMotionMove(em36, 1.0, 1.0) )
  {
    v3 = Rnd() % 0x96;
    a1a = (float)(v3 + 0x96);
    em36->field_BCC = a1a;
    if ( v3 + 0x96 > 1 )
      em36->field_BCC = a1a + 1.0 - pG->deltaTime_70;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v4 = Rnd() % 0x96;
      a1b = (float)(v4 + 0x12C);
      em36->field_BCC = a1b;
      if ( v4 + 0x12C > 1 )
        em36->field_BCC = a1b + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      v5 = Rnd() % 0x96;
      a1c = (float)(v5 + 0x5A);
      em36->field_BCC = a1c;
      if ( v5 + 0x5A > 1 )
        em36->field_BCC = a1c + 1.0 - pG->deltaTime_70;
    }
    if ( (uint8_t)(em36->type_101 - 2) > 1u )
      *(uint32_t *)&em36->r_no_0_FC = 0xB01;
    else
      *(uint32_t *)&em36->r_no_0_FC = 0xE01;
    pPL->r_no_3_FF = 1;
  }
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    part = cModel::getPartsPtr(pPL, 3);
    SndCall(8u, 0x23u, &part->world_70, em36->id_100, 0, pPL);
  }
  if ( em36BetweenHitCk(em36) )
    *(uint32_t *)&em36->r_no_0_FC = 0x701;
}

//======================================================================
// em36_R1_SpineCatchHit
// FO: 0x0012E550 | RVA: 0x0012F150 | VA: 0x0052F150 | address: VERIFIED
// 1.1.0 FO: 0x0012E610 | RVA: 0x0012F210 | VA: 0x0052F210 | code: same
// called by: nobody found
//======================================================================
void em36_R1_SpineCatchHit(cEm36 *em36)
{
  uint32_t *pFile;
  GLOBAL_WK *game;
  uint32_t v3;
  float start_seq_frame;

  em36->flags_408 |= 0x10u;
  em36->field_BE6 = 2;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    LifeDownSet2(pPL, 0x44C, 0, 0);
    pFile = em36->pFile_380;
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x9D]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x9E]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    em36->m_DmgInfo_328.m_Timer_5 = 0x5A;
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(em36, 0.0, 2u, -50.16, 0.0, 887.10999, plem36_SpineCatchHit);
    SndCall(8u, 0x35u, &em36->pos_94, em36->id_100, 0, em36);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    em36->deltaTimeRelated_40C = 10.0;
    game = pG;
    em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    em36->deltaTimeRelated_410 = 45.0;
    em36->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 45.0;
    ++em36->r_no_2_FE;
  }
  if ( em36->deltaTimeRelated_40C <= 0.0 )
  {
    v3 = MotionMove(em36, 0);
  }
  else
  {
    em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
    v3 = EmCatchMotionMove(em36, 1.0, 1.0);
  }
  if ( em36->deltaTimeRelated_410 > 0.0 )
  {
    em36->deltaTimeRelated_410 = em36->deltaTimeRelated_410 - pG->deltaTime_70;
    em36->flags_408 |= 0x6000u;
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    em36->flags_408 |= 0x6000u;
  if ( v3 )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      em36->atari_2B4.m_flag_1A &= ~4u;
      *(uint32_t *)&em36->r_no_0_FC = 0x601;
    }
  }
}

//======================================================================
// em36_R1_br_LostCatch
// FO: 0x0012E7E0 | RVA: 0x0012F3E0 | VA: 0x0052F3E0 | address: VERIFIED
// 1.1.0 FO: 0x0012E8A0 | RVA: 0x0012F4A0 | VA: 0x0052F4A0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_br_LostCatch(cEm36 *em36)
{
  if ( em36->hp_324 > 0 && (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36BiteCk(em36) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(uint32_t *)&em36->r_no_0_FC = 0x1501;
    }
  }
}

//======================================================================
// em36_R1_RegeneArm
// FO: 0x0012E840 | RVA: 0x0012F440 | VA: 0x0052F440 | address: VERIFIED
// 1.1.0 FO: 0x0012E900 | RVA: 0x0012F500 | VA: 0x0052F500 | code: same
// called by: nobody found
//======================================================================
void em36_R1_RegeneArm(cEm36 *em36)
{
  uint32_t flags;
  uint32_t *pFile;
  uint32_t flags2;
  uint8_t type2;
  uint32_t *pFile2;
  int v6;
  cModelData *binPtr;
  int v8;
  cModelInfo *modelInfo;
  uint32_t v10;
  int v11;
  uint8_t type3;
  uint32_t *pFile3;
  int v14;
  cModelData *binPtr2;
  int v16;
  cModelInfo *modelInfo2;
  uint32_t v18;
  uint8_t type4;
  uint32_t *pFile4;
  int v21;
  cModelData *binPtr3;
  int v23;
  cModelInfo *modelInfo3;
  uint32_t v25;
  uint8_t type5;
  uint32_t *pFile5;
  int v28;
  cModelData *binPtr4;
  int v30;
  cModelInfo *modelInfo4;
  uint32_t v32;
  float start_seq_frame;

  em36->flags_408 |= 0x50u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flags = em36->flags_B44;
    if ( (flags & 2) != 0 && (flags & 1) != 0 )
    {
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x54)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x55)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x11u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
    }
    else
    {
      pFile = em36->pFile_380;
      start_seq_frame = 0.0;
      if ( (em36->flags_B44 & 2) != 0 )
      {
        MotionSetCore(
          em36,
          &em36->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x52]),
          (uint16_t *)((char *)pFile + pFile[0x53]),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0xEu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      }
      else
      {
        MotionSetCore(
          em36,
          &em36->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x52]),
          (uint16_t *)((char *)pFile + pFile[0x53]),
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0xDu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      }
    }
    ++em36->r_no_2_FE;
  }
  if ( MotionMove(em36, 0) )
  {
    if ( em36->type_101 > 1u
      || (flags2 = em36->flags_408, (flags2 & 4) != 0)
      || em36->field_BD0 > 0.0
      || (flags2 & 1) == 0
      || em36->l_pl_378 <= 25000000.0
      || em36->l_pl_378 >= 100000000.0 )
    {
      *(uint32_t *)&em36->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&em36->r_no_0_FC = 0x201;
    }
    return;
  }
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em36->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
    {
      em36->flags_B44 &= ~1u;
      type3 = em36->type_101;
      pFile3 = em36->pFile_380;
      if ( (uint8_t)(type3 - 2) > 1u )
        v14 = pFile3[9];
      else
        v14 = pFile3[0x1A];
      binPtr2 = (cModelData *)((char *)pFile3 + v14);
      if ( type3 == 1 )
      {
        v16 = pFile3[0x14];
      }
      else if ( (uint8_t)(type3 - 2) > 1u )
      {
        v16 = pFile3[0x13];
      }
      else
      {
        v16 = pFile3[0x24];
      }
      modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile3 + v16);
      if ( modelInfo2 )
      {
        v18 = em36->field_B30;
        if ( v18 )
          cModel::swapModelInfo(em36, *(cModelData **)(v18 + 0xC), modelInfo2);
        else
          cModel::addModel(em36, modelInfo2);
        em36->field_B30 = (uint32_t)modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
      v11 = 2;
      goto LABEL_49;
    }
    em36->flags_B44 &= ~2u;
    type2 = em36->type_101;
    pFile2 = em36->pFile_380;
    if ( (uint8_t)(type2 - 2) > 1u )
      v6 = pFile2[0xB];
    else
      v6 = pFile2[0x1C];
    binPtr = (cModelData *)((char *)pFile2 + v6);
    if ( type2 == 1 )
    {
      v8 = pFile2[0x14];
    }
    else if ( (uint8_t)(type2 - 2) > 1u )
    {
      v8 = pFile2[0x13];
    }
    else
    {
      v8 = pFile2[0x24];
    }
    modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile2 + v8);
    if ( modelInfo )
    {
      v10 = em36->field_B34;
      if ( v10 )
      {
        cModel::swapModelInfo(em36, *(cModelData **)(v10 + 0xC), modelInfo);
        em36->field_B34 = (uint32_t)modelInfo;
        modelInfo->be_flag_4 |= 8u;
        v11 = 3;
LABEL_49:
        em36RegeneTenClear(v11, (int)em36);
        goto LABEL_50;
      }
      cModel::addModel(em36, modelInfo);
      em36->field_B34 = (uint32_t)modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    v11 = 3;
    goto LABEL_49;
  }
LABEL_50:
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (em36->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em36->flags_B44 &= ~1u;
      type4 = em36->type_101;
      pFile4 = em36->pFile_380;
      if ( (uint8_t)(type4 - 2) > 1u )
        v21 = pFile4[9];
      else
        v21 = pFile4[0x1A];
      binPtr3 = (cModelData *)((char *)pFile4 + v21);
      if ( type4 == 1 )
      {
        v23 = pFile4[0x14];
      }
      else if ( (uint8_t)(type4 - 2) > 1u )
      {
        v23 = pFile4[0x13];
      }
      else
      {
        v23 = pFile4[0x24];
      }
      modelInfo3 = cModInfoMgr::create(&ModInfoMgr, binPtr3, (uint32_t)pFile4 + v23);
      if ( modelInfo3 )
      {
        v25 = em36->field_B30;
        if ( v25 )
          cModel::swapModelInfo(em36, *(cModelData **)(v25 + 0xC), modelInfo3);
        else
          cModel::addModel(em36, modelInfo3);
        em36->field_B30 = (uint32_t)modelInfo3;
        modelInfo3->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(2, (int)em36);
    }
    else
    {
      em36->flags_B44 &= ~2u;
      type5 = em36->type_101;
      pFile5 = em36->pFile_380;
      if ( (uint8_t)(type5 - 2) > 1u )
        v28 = pFile5[0xB];
      else
        v28 = pFile5[0x1C];
      binPtr4 = (cModelData *)((char *)pFile5 + v28);
      if ( type5 == 1 )
      {
        v30 = pFile5[0x14];
      }
      else if ( (uint8_t)(type5 - 2) > 1u )
      {
        v30 = pFile5[0x13];
      }
      else
      {
        v30 = pFile5[0x24];
      }
      modelInfo4 = cModInfoMgr::create(&ModInfoMgr, binPtr4, (uint32_t)pFile5 + v30);
      if ( modelInfo4 )
      {
        v32 = em36->field_B34;
        if ( v32 )
          cModel::swapModelInfo(em36, *(cModelData **)(v32 + 0xC), modelInfo4);
        else
          cModel::addModel(em36, modelInfo4);
        em36->field_B34 = (uint32_t)modelInfo4;
        modelInfo4->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(3, (int)em36);
    }
  }
}

//======================================================================
// em36_R1_RegeneArm2
// FO: 0x0012ED40 | RVA: 0x0012F940 | VA: 0x0052F940 | address: VERIFIED
// 1.1.0 FO: 0x0012EE00 | RVA: 0x0012FA00 | VA: 0x0052FA00 | code: same
// called by: nobody found
//======================================================================
void em36_R1_RegeneArm2(cEm36 *em36)
{
  uint32_t flags;
  uint32_t *pFile;
  uint8_t type2;
  uint32_t *pFile2;
  int v5;
  cModelData *binPtr;
  int v7;
  cModelInfo *modelInfo;
  uint32_t v9;
  int v10;
  uint8_t type3;
  uint32_t *pFile3;
  int v13;
  cModelData *binPtr2;
  int v15;
  cModelInfo *modelInfo2;
  uint32_t v17;
  uint8_t type4;
  uint32_t *pFile4;
  int v20;
  cModelData *binPtr3;
  int v22;
  cModelInfo *modelInfo3;
  uint32_t v24;
  uint8_t type5;
  uint32_t *pFile5;
  int v27;
  cModelData *binPtr4;
  int v29;
  cModelInfo *modelInfo4;
  uint32_t v31;
  float start_seq_frame;

  em36->flags_408 |= 0xD0u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flags = em36->flags_B44;
    if ( (flags & 2) != 0 && (flags & 1) != 0 )
    {
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x6E)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x6F)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Fu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
    }
    else
    {
      pFile = em36->pFile_380;
      start_seq_frame = 0.0;
      if ( (em36->flags_B44 & 2) != 0 )
      {
        MotionSetCore(
          em36,
          &em36->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x6C]),
          (uint16_t *)((char *)pFile + pFile[0x6D]),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Du, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      }
      else
      {
        MotionSetCore(
          em36,
          &em36->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x6C]),
          (uint16_t *)((char *)pFile + pFile[0x6D]),
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Eu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      }
    }
    ++em36->r_no_2_FE;
  }
  if ( MotionMove(em36, 0) )
  {
    if ( (em36->flags_B44 & 0xC) != 0 )
      *(uint32_t *)&em36->r_no_0_FC = 0x1901;
    else
      *(uint32_t *)&em36->r_no_0_FC = 0x1601;
    return;
  }
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em36->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
    {
      em36->flags_B44 &= ~1u;
      type3 = em36->type_101;
      pFile3 = em36->pFile_380;
      if ( (uint8_t)(type3 - 2) > 1u )
        v13 = pFile3[9];
      else
        v13 = pFile3[0x1A];
      binPtr2 = (cModelData *)((char *)pFile3 + v13);
      if ( type3 == 1 )
      {
        v15 = pFile3[0x14];
      }
      else if ( (uint8_t)(type3 - 2) > 1u )
      {
        v15 = pFile3[0x13];
      }
      else
      {
        v15 = pFile3[0x24];
      }
      modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile3 + v15);
      if ( modelInfo2 )
      {
        v17 = em36->field_B30;
        if ( v17 )
          cModel::swapModelInfo(em36, *(cModelData **)(v17 + 0xC), modelInfo2);
        else
          cModel::addModel(em36, modelInfo2);
        em36->field_B30 = (uint32_t)modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
      v10 = 2;
      goto LABEL_44;
    }
    em36->flags_B44 &= ~2u;
    type2 = em36->type_101;
    pFile2 = em36->pFile_380;
    if ( (uint8_t)(type2 - 2) > 1u )
      v5 = pFile2[0xB];
    else
      v5 = pFile2[0x1C];
    binPtr = (cModelData *)((char *)pFile2 + v5);
    if ( type2 == 1 )
    {
      v7 = pFile2[0x14];
    }
    else if ( (uint8_t)(type2 - 2) > 1u )
    {
      v7 = pFile2[0x13];
    }
    else
    {
      v7 = pFile2[0x24];
    }
    modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile2 + v7);
    if ( modelInfo )
    {
      v9 = em36->field_B34;
      if ( v9 )
      {
        cModel::swapModelInfo(em36, *(cModelData **)(v9 + 0xC), modelInfo);
        em36->field_B34 = (uint32_t)modelInfo;
        modelInfo->be_flag_4 |= 8u;
        v10 = 3;
LABEL_44:
        em36RegeneTenClear(v10, (int)em36);
        goto LABEL_45;
      }
      cModel::addModel(em36, modelInfo);
      em36->field_B34 = (uint32_t)modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    v10 = 3;
    goto LABEL_44;
  }
LABEL_45:
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (em36->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em36->flags_B44 &= ~1u;
      type4 = em36->type_101;
      pFile4 = em36->pFile_380;
      if ( (uint8_t)(type4 - 2) > 1u )
        v20 = pFile4[9];
      else
        v20 = pFile4[0x1A];
      binPtr3 = (cModelData *)((char *)pFile4 + v20);
      if ( type4 == 1 )
      {
        v22 = pFile4[0x14];
      }
      else if ( (uint8_t)(type4 - 2) > 1u )
      {
        v22 = pFile4[0x13];
      }
      else
      {
        v22 = pFile4[0x24];
      }
      modelInfo3 = cModInfoMgr::create(&ModInfoMgr, binPtr3, (uint32_t)pFile4 + v22);
      if ( modelInfo3 )
      {
        v24 = em36->field_B30;
        if ( v24 )
          cModel::swapModelInfo(em36, *(cModelData **)(v24 + 0xC), modelInfo3);
        else
          cModel::addModel(em36, modelInfo3);
        em36->field_B30 = (uint32_t)modelInfo3;
        modelInfo3->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(2, (int)em36);
    }
    else
    {
      em36->flags_B44 &= ~2u;
      type5 = em36->type_101;
      pFile5 = em36->pFile_380;
      if ( (uint8_t)(type5 - 2) > 1u )
        v27 = pFile5[0xB];
      else
        v27 = pFile5[0x1C];
      binPtr4 = (cModelData *)((char *)pFile5 + v27);
      if ( type5 == 1 )
      {
        v29 = pFile5[0x14];
      }
      else if ( (uint8_t)(type5 - 2) > 1u )
      {
        v29 = pFile5[0x13];
      }
      else
      {
        v29 = pFile5[0x24];
      }
      modelInfo4 = cModInfoMgr::create(&ModInfoMgr, binPtr4, (uint32_t)pFile5 + v29);
      if ( modelInfo4 )
      {
        v31 = em36->field_B34;
        if ( v31 )
          cModel::swapModelInfo(em36, *(cModelData **)(v31 + 0xC), modelInfo4);
        else
          cModel::addModel(em36, modelInfo4);
        em36->field_B34 = (uint32_t)modelInfo4;
        modelInfo4->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(3, (int)em36);
    }
  }
}

//======================================================================
// em36_R1_RegeneFoot
// FO: 0x0012F1E0 | RVA: 0x0012FDE0 | VA: 0x0052FDE0 | address: VERIFIED
// 1.1.0 FO: 0x0012F2A0 | RVA: 0x0012FEA0 | VA: 0x0052FEA0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_RegeneFoot(cEm36 *em36)
{
  uint32_t flags;
  uint8_t type2;
  uint32_t *pFile;
  int v4;
  cModelData *binPtr;
  int v6;
  cModelInfo *modelInfo;
  uint32_t v8;
  int v9;
  uint8_t type3;
  uint32_t *pFile2;
  int v12;
  cModelData *binPtr2;
  int v14;
  cModelInfo *modelInfo2;
  uint32_t v16;
  uint8_t type4;
  uint32_t *pFile3;
  int v19;
  cModelData *binPtr3;
  int v21;
  cModelInfo *modelInfo3;
  uint32_t v23;
  uint8_t type5;
  uint32_t *pFile4;
  int v26;
  cModelData *binPtr4;
  int v28;
  cModelInfo *modelInfo4;
  uint32_t v30;

  em36->flags_408 |= 0xD0u;
  if ( !em36->r_no_2_FE )
  {
    flags = em36->flags_B44;
    if ( (flags & 4) != 0 )
    {
      if ( (flags & 8) != 0 )
      {
        MotionSetCore(
          em36,
          &em36->Motion_1D8,
          (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x72)),
          (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x73)),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x40u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
LABEL_10:
        ++em36->r_no_2_FE;
        goto LABEL_11;
      }
    }
    else if ( (flags & 8) != 0 )
    {
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x70)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x71)),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x10u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      goto LABEL_10;
    }
    MotionSetCore(
      em36,
      &em36->Motion_1D8,
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x70)),
      (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x71)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0xFu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
    goto LABEL_10;
  }
  if ( em36->r_no_2_FE != 1 )
    return;
LABEL_11:
  if ( MotionMove(em36, 0) )
  {
    if ( (em36->flags_B44 & 3) != 0 && em36->field_B50 <= 0.0 && em36->field_B54 <= 0.0 )
      *(uint32_t *)&em36->r_no_0_FC = 0x1801;
    else
      *(uint32_t *)&em36->r_no_0_FC = 0x1601;
    return;
  }
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em36->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
    {
      em36->flags_B44 &= ~4u;
      type3 = em36->type_101;
      pFile2 = em36->pFile_380;
      if ( (uint8_t)(type3 - 2) > 1u )
        v12 = pFile2[0xD];
      else
        v12 = pFile2[0x1E];
      binPtr2 = (cModelData *)((char *)pFile2 + v12);
      if ( type3 == 1 )
      {
        v14 = pFile2[0x14];
      }
      else if ( (uint8_t)(type3 - 2) > 1u )
      {
        v14 = pFile2[0x13];
      }
      else
      {
        v14 = pFile2[0x24];
      }
      modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile2 + v14);
      if ( modelInfo2 )
      {
        v16 = em36->field_B38;
        if ( v16 )
          cModel::swapModelInfo(em36, *(cModelData **)(v16 + 0xC), modelInfo2);
        else
          cModel::addModel(em36, modelInfo2);
        em36->field_B38 = (uint32_t)modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
      v9 = 4;
      goto LABEL_46;
    }
    em36->flags_B44 &= ~8u;
    type2 = em36->type_101;
    pFile = em36->pFile_380;
    if ( (uint8_t)(type2 - 2) > 1u )
      v4 = pFile[0xF];
    else
      v4 = pFile[0x20];
    binPtr = (cModelData *)((char *)pFile + v4);
    if ( type2 == 1 )
    {
      v6 = pFile[0x14];
    }
    else if ( (uint8_t)(type2 - 2) > 1u )
    {
      v6 = pFile[0x13];
    }
    else
    {
      v6 = pFile[0x24];
    }
    modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v6);
    if ( modelInfo )
    {
      v8 = em36->field_B3C;
      if ( v8 )
      {
        cModel::swapModelInfo(em36, *(cModelData **)(v8 + 0xC), modelInfo);
        em36->field_B3C = (uint32_t)modelInfo;
        modelInfo->be_flag_4 |= 8u;
        v9 = 5;
LABEL_46:
        em36RegeneTenClear(v9, (int)em36);
        goto LABEL_47;
      }
      cModel::addModel(em36, modelInfo);
      em36->field_B3C = (uint32_t)modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    v9 = 5;
    goto LABEL_46;
  }
LABEL_47:
  if ( (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (em36->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em36->flags_B44 &= ~4u;
      type4 = em36->type_101;
      pFile3 = em36->pFile_380;
      if ( (uint8_t)(type4 - 2) > 1u )
        v19 = pFile3[0xD];
      else
        v19 = pFile3[0x1E];
      binPtr3 = (cModelData *)((char *)pFile3 + v19);
      if ( type4 == 1 )
      {
        v21 = pFile3[0x14];
      }
      else if ( (uint8_t)(type4 - 2) > 1u )
      {
        v21 = pFile3[0x13];
      }
      else
      {
        v21 = pFile3[0x24];
      }
      modelInfo3 = cModInfoMgr::create(&ModInfoMgr, binPtr3, (uint32_t)pFile3 + v21);
      if ( modelInfo3 )
      {
        v23 = em36->field_B38;
        if ( v23 )
          cModel::swapModelInfo(em36, *(cModelData **)(v23 + 0xC), modelInfo3);
        else
          cModel::addModel(em36, modelInfo3);
        em36->field_B38 = (uint32_t)modelInfo3;
        modelInfo3->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(4, (int)em36);
    }
    else
    {
      em36->flags_B44 &= ~8u;
      type5 = em36->type_101;
      pFile4 = em36->pFile_380;
      if ( (uint8_t)(type5 - 2) > 1u )
        v26 = pFile4[0xF];
      else
        v26 = pFile4[0x20];
      binPtr4 = (cModelData *)((char *)pFile4 + v26);
      if ( type5 == 1 )
      {
        v28 = pFile4[0x14];
      }
      else if ( (uint8_t)(type5 - 2) > 1u )
      {
        v28 = pFile4[0x13];
      }
      else
      {
        v28 = pFile4[0x24];
      }
      modelInfo4 = cModInfoMgr::create(&ModInfoMgr, binPtr4, (uint32_t)pFile4 + v28);
      if ( modelInfo4 )
      {
        v30 = em36->field_B3C;
        if ( v30 )
          cModel::swapModelInfo(em36, *(cModelData **)(v30 + 0xC), modelInfo4);
        else
          cModel::addModel(em36, modelInfo4);
        em36->field_B3C = (uint32_t)modelInfo4;
        modelInfo4->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(5, (int)em36);
    }
  }
}

//======================================================================
// em36_R1_D_Wait
// FO: 0x0012F6C0 | RVA: 0x001302C0 | VA: 0x005302C0 | address: VERIFIED
// 1.1.0 FO: 0x0012F780 | RVA: 0x00130380 | VA: 0x00530380 | code: same
// called by: nobody found
//======================================================================
void em36_R1_D_Wait(cEm36 *pEm)
{
  uint8_t type2;
  uint8_t type3;
  uint32_t flags;
  double v4;
  double v5;
  float v6;
  Vec pPos;

  pEm->flags_408 |= 0xB0u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    type2 = pEm->type_101;
    if ( type2 == 2 || type2 == 3 || Rnd() % 0xA >= 5 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x76)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x77)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    type3 = pEm->type_101;
    if ( (type3 == 2 || type3 == 3) && pEm->l_pl_378 > 2250000.0 && pG->playerHpCur_4FB4 > 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1101;
    else
      pEm->r_no_2_FE = 0;
    goto LABEL_20;
  }
  if ( pEm->field_B58 <= 0.0 && pEm->field_B5C <= 0.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
LABEL_20:
    em36BreathSe(pEm);
    return;
  }
  flags = pEm->flags_B44;
  if ( (flags & 0xC) == 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1601;
    goto LABEL_20;
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    goto LABEL_20;
  if ( pEm->field_BC8 > 0.0 )
  {
    if ( pEm->field_A4C > 0.52359879 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
    goto LABEL_20;
  }
  if ( (flags & 0x10) != 0 )
    pPos = pPL->pos_94;
  else
    GetPlPos(&pPos, 10.0, 0);
  v4 = pEm->pos_94.x - pPos.x;
  v5 = pEm->pos_94.z - pPos.z;
  v6 = v5 * v5 + v4 * v4;
  if ( (uint8_t)(pEm->type_101 - 2) > 1u )
  {
    if ( (pEm->flags_408 & 1) == 0 || v6 >= 36000000.0 || pEm->field_A4C >= 0.52359879 )
      goto LABEL_20;
    pEm->field_BC8 = 90.0;
    pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
  }
  else
  {
    if ( (pEm->flags_408 & 1) == 0 || v6 >= 2250000.0 )
      goto LABEL_20;
    pEm->field_BC8 = 90.0;
    pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1301;
  }
}

//======================================================================
// em36_R1_D_Walk
// FO: 0x0012FA60 | RVA: 0x00130660 | VA: 0x00530660 | address: VERIFIED
// 1.1.0 FO: 0x0012FB20 | RVA: 0x00130720 | VA: 0x00530720 | code: same
// called by: nobody found
//======================================================================
void em36_R1_D_Walk(cEm36 *pEm)
{
  double v1;
  float v2;
  float v3;
  Vec pPos;

  pEm->flags_408 |= 0xB0u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_3;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA1)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA2)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  v2 = Muku(&pEm->pos_94, &pEm->field_A88, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v2;
  pEm->ang_A0.y = LIMIT_ANGLE(v2);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_A4C <= 0.52359879 )
    {
      if ( pG->playerHpCur_4FB4 <= 0 || pEm->l_pl_378 < 1000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
      }
      else if ( pEm->field_B58 > 0.0 || FixedFrame::operator bool(&pEm->field_B5C) )
      {
        if ( (pEm->flags_B44 & 0xC) == 0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1601;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
    }
    goto LABEL_3;
  }
  if ( pEm->field_BC8 > 0.0 )
  {
LABEL_3:
    em36BreathSe(pEm);
    return;
  }
  if ( (pEm->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
    pPos = pPL->pos_94;
  else
    GetPlPos(&pPos, 10.0, 0);
  v1 = pEm->pos_94.z - pPos.z;
  v3 = v1 * v1 + (pEm->pos_94.x - pPos.x) * (pEm->pos_94.x - pPos.x);
  if ( (uint8_t)(pEm->type_101 - 2) > 1u )
  {
    if ( (pEm->flags_408 & 1) == 0 || v3 >= 36000000.0 || pEm->field_A4C >= 0.52359879 )
      goto LABEL_3;
    pEm->field_BC8 = 90.0;
    pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
  }
  else
  {
    if ( (pEm->flags_408 & 1) == 0 || v3 >= 2250000.0 )
      goto LABEL_3;
    pEm->field_BC8 = 90.0;
    pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1301;
  }
}

//======================================================================
// em36_R1_D_Turn
// FO: 0x0012FDF0 | RVA: 0x001309F0 | VA: 0x005309F0 | address: VERIFIED
// 1.1.0 FO: 0x0012FEB0 | RVA: 0x00130AB0 | VA: 0x00530AB0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_D_Turn(cEm36 *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  double v4;
  double v5;
  float start_seq_frame;
  float v7;
  float v8;
  float v9;
  float v10;
  float mukuRet;
  Vec pPos;

  pEm->flags_408 |= 0xB0u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
LABEL_3:
      em36BreathSe(pEm);
      return;
    }
  }
  else
  {
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    v2 = pFile[0x75];
    v3 = pFile[0x74];
    if ( pEm->field_A48 >= 0.0 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v2),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      v10 = pEm->ang_A0.y + 1.570796370506287;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v2),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      v10 = pEm->ang_A0.y - 1.570796370506287;
    }
    pEm->field_418 = v10;
    pEm->field_418 = LIMIT_ANGLE(v10);
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    mukuRet = Muku(&pEm->pos_94, &pEm->field_A88, pEm->field_418, 0.098174773);
    v7 = mukuRet + pEm->field_418;
    pEm->field_418 = v7;
    pEm->field_418 = LIMIT_ANGLE(v7);
    v8 = pEm->ang_A0.y + mukuRet;
    pEm->ang_A0.y = v8;
    pEm->ang_A0.y = LIMIT_ANGLE(v8);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_B58 > 0.0 || pEm->field_B5C > 0.0 )
    {
      if ( pEm->field_A4C <= 0.52359879 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
    }
    goto LABEL_3;
  }
  if ( pEm->field_BC8 > 0.0 )
    goto LABEL_3;
  if ( (pEm->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
    pPos = pPL->pos_94;
  else
    GetPlPos(&pPos, 10.0, 0);
  if ( (pEm->flags_408 & 1) == 0 )
    goto LABEL_3;
  v4 = pEm->pos_94.x - pPos.x;
  v5 = pEm->pos_94.z - pPos.z;
  v9 = v5 * v5 + v4 * v4;
  if ( v9 >= 16000000.0 || pEm->field_A4C >= 0.52359879 )
    goto LABEL_3;
  if ( (uint8_t)(pEm->type_101 - 2) > 1u )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
  else
    *(uint32_t *)&pEm->r_no_0_FC = 0x1301;
}

//======================================================================
// em36_R1_br_D_Catch
// FO: 0x00130170 | RVA: 0x00130D70 | VA: 0x00530D70 | address: VERIFIED
// 1.1.0 FO: 0x00130230 | RVA: 0x00130E30 | VA: 0x00530E30 | code: same
// called by: nobody found
//======================================================================
void em36_R1_br_D_Catch(cEm36 *em36)
{
  if ( em36->hp_324 > 0 && (em36->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36BiteCk(em36) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(uint32_t *)&em36->r_no_0_FC = 0x1501;
    }
  }
}

//======================================================================
// em36_R1_D_CatchHit
// FO: 0x001301D0 | RVA: 0x00130DD0 | VA: 0x00530DD0 | address: VERIFIED
// 1.1.0 FO: 0x00130290 | RVA: 0x00130E90 | VA: 0x00530E90 | code: same
// called by: nobody found
//======================================================================
void em36_R1_D_CatchHit(cEm36 *em36)
{
  uint32_t v1;

  em36->flags_408 |= 0x10u;
  em36->field_BE6 = 2;
  switch ( em36->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x66)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em36, 0.0, 2u, -101.71, 0.0, 555.66998, plem36_D_CatchHit);
      em36VoiceSet(2, (int)em36, 0xBu);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Bu, ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36, 0);
      PlGachaInit();
      ++em36->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PlGachaMove();
      LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
      if ( EmCatchMotionMove(em36, 1.0, 1.0) )
      {
        em36->r_no_2_FE = 2 * (pG->playerHpCur_4FB4 > 1) + 2;
      }
      else if ( PlGachaGet() > 0x1E && pG->playerHpCur_4FB4 > 1 )
      {
        em36->r_no_2_FE = 4;
      }
      return;
    case 2:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x69)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em36, 0.0, 2u, -19.959999, 0.0, 405.95001, plem36_D_CatchHit);
      pPL->r_no_2_FE = 2;
      pG->playerHpCur_4FB4 = 0;
      PlSetDamageSe(0xD);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Eu, ESP_CORE_FLAG_NONE, 0, em36, 0);
      em36->deltaTimeRelated_40C = 10.0;
      em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em36->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( em36->deltaTimeRelated_40C <= 0.0 )
      {
        MotionMove(em36, 0);
      }
      else
      {
        em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(em36, 1.0, 1.0);
      }
      return;
    case 4:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x67)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x68)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em36, 0.0, 2u, 89.730003, 0.0, 328.37, plem36_D_CatchHit);
      pPL->r_no_2_FE = 4;
      PlGachaInit();
      SndStop(em36->SndHandleId_BDC, 0);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BE8[0], em36);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Cu, ESP_CORE_FLAG_NONE, 0, em36, 0);
      em36->deltaTimeRelated_40C = 10.0;
      em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em36->r_no_2_FE;
      goto LABEL_13;
    case 5:
LABEL_13:
      if ( em36->deltaTimeRelated_40C <= 0.0 )
      {
        v1 = MotionMove(em36, 0);
      }
      else
      {
        em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
        v1 = EmCatchMotionMove(em36, 1.0, 1.0);
      }
      if ( v1 )
      {
        em36->atari_2B4.m_flag_1A &= ~4u;
        em36->field_BC8 = 90.0;
        em36->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
        *(uint32_t *)&em36->r_no_0_FC = 0x1001;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em36_R1_Dm_Normal
// FO: 0x00130720 | RVA: 0x00131320 | VA: 0x00531320 | address: VERIFIED
// 1.1.0 FO: 0x001307E0 | RVA: 0x001313E0 | VA: 0x005313E0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dm_Normal(cEm36 *pEm)
{
  YARARE_INFO *pDamageYarare;
  uint8_t v3;
  double v4;
  uint16_t *pSeq;
  uint16_t *pMot;
  MOTION_FLAGS_mb attr;
  uint32_t *pFile;
  int v9;
  int v10;
  uint32_t *pFile2;
  uint32_t *pFile3;
  uint32_t flags;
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
    pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    if ( pDamageYarare )
    {
      switch ( pDamageYarare->parts_no_26 )
      {
        case 4:
        case 5:
          v3 = 1;
          break;
        case 7:
        case 8:
        case 9:
        case 0xA:
        case 0xB:
          v3 = 2;
          break;
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
          v3 = 3;
          break;
        case 0x13:
        case 0x14:
          v3 = 4;
          break;
        case 0x17:
        case 0x18:
          v3 = 5;
          break;
        default:
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      v3 = 0;
    }
    pEm->r_no_3_FF = v3;
    a1a = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
    v4 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v4;
      v4 = a1b;
    }
    pSeq = 0;
    if ( v4 >= 1.570796370506287 )
    {
      switch ( pEm->r_no_3_FF )
      {
        case 1:
          pFile = pEm->pFile_380;
          v9 = pFile[0x59];
          v10 = pFile[0x5A];
          goto LABEL_29;
        case 2:
          pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4B));
          goto LABEL_30;
        case 3:
          pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4B));
          attr = 0x41;
          break;
        case 4:
          pFile = pEm->pFile_380;
          v9 = pFile[0x4E];
          v10 = pFile[0x4F];
          goto LABEL_29;
        case 5:
          pFile3 = pEm->pFile_380;
          pMot = (uint16_t *)((char *)pFile3 + pFile3[0x4E]);
          pSeq = (uint16_t *)((char *)pFile3 + pFile3[0x4F]);
          attr = 0x41;
          break;
        default:
          pFile = pEm->pFile_380;
          v9 = pFile[0x5C];
          v10 = pFile[0x5D];
LABEL_29:
          pMot = (uint16_t *)((char *)pFile + v9);
          pSeq = (uint16_t *)((char *)pFile + v10);
LABEL_30:
          attr = 1;
          break;
      }
    }
    else
    {
      switch ( pEm->r_no_3_FF )
      {
        case 1:
          pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x58));
          goto LABEL_30;
        case 2:
          pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4A));
          goto LABEL_30;
        case 3:
          pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4A));
          attr = 0x41;
          break;
        case 4:
          pFile = pEm->pFile_380;
          v9 = pFile[0x4C];
          v10 = pFile[0x4D];
          goto LABEL_29;
        case 5:
          pFile2 = pEm->pFile_380;
          pMot = (uint16_t *)((char *)pFile2 + pFile2[0x4C]);
          pSeq = (uint16_t *)((char *)pFile2 + pFile2[0x4D]);
          attr = 0x41;
          break;
        default:
          pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5B));
          goto LABEL_30;
      }
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 3u, attr, 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( (uint8_t)(pEm->r_no_3_FF - 4) <= 1u )
    pEm->flags_408 |= 0x40u;
  if ( MotionMove(pEm, 0) )
  {
    if ( (uint8_t)(pEm->r_no_3_FF - 4) > 1u )
    {
      if ( pEm->type_101 > 1u
        || (flags = pEm->flags_408, (flags & 4) != 0)
        || pEm->field_BD0 > 0.0
        || (flags & 1) == 0
        || pEm->l_pl_378 <= 25000000.0
        || pEm->l_pl_378 >= 100000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xA000101;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
    }
    else
    {
      pEm->flags_408 |= 0x20u;
      *(uint32_t *)&pEm->r_no_0_FC = 0xA001001;
    }
  }
}

//======================================================================
// em36_R1_Dm_Big
// FO: 0x00130B50 | RVA: 0x00131750 | VA: 0x00531750 | address: VERIFIED
// 1.1.0 FO: 0x00130C10 | RVA: 0x00131810 | VA: 0x00531810 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dm_Big(cEm36 *em36)
{
  int v1;
  uint32_t *pFile;
  int v3;
  int v4;
  cParts *PartsPtr;
  uint32_t flags;
  float start_seq_frame;

  em36->flags_408 |= 0x200010u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  if ( Rnd() % 0xA < 5 )
  {
    v4 = Rnd() % 0xA;
    pFile = em36->pFile_380;
    start_seq_frame = 0.0;
    if ( v4 >= 5 )
    {
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x49]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      goto LABEL_12;
    }
    v3 = pFile[0x49];
LABEL_11:
    MotionSetCore(
      em36,
      &em36->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_12;
  }
  v1 = Rnd() % 0xA;
  pFile = em36->pFile_380;
  start_seq_frame = 0.0;
  if ( v1 < 5 )
  {
    v3 = pFile[0x48];
    goto LABEL_11;
  }
  MotionSetCore(
    em36,
    &em36->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x48]),
    0,
    3u,
    (MOTION_FLAGS_mb)0x41u,
    start_seq_frame,
    0);
LABEL_12:
  SndStop(em36->SndHandleId_BDC, 0);
  PartsPtr = cModel::getPartsPtr(em36, 3);
  em36->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, em36->id_100, 0, em36);
  em36->field_BE0 = 0x80;
  SndCall(8u, 0x2Au, &em36->pos_94, em36->id_100, 0, em36);
  if ( (uint8_t)(em36->type_101 - 2) <= 1u )
    SndCall(8u, 0x36u, &em36->pos_94, em36->id_100, 0, em36);
  em36->deltaTimeRelated_40C = 60.0;
  em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
  ++em36->r_no_2_FE;
LABEL_15:
  em36->flags_408 |= 0x80000u;
  if ( em36->deltaTimeRelated_40C > 0.0 )
  {
    em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
    switch ( Rnd() % 6 )
    {
      case 0:
        em36->flags_408 |= 0x2000u;
        break;
      case 1:
        em36->flags_408 |= 0x6000u;
        break;
      case 2:
        em36->flags_408 |= 0xA000u;
        break;
      case 3:
        em36->flags_408 |= 0x22000u;
        break;
      case 4:
        em36->flags_408 |= 0x12000u;
        break;
      default:
        em36->flags_408 &= ~0x2000u;
        break;
    }
  }
  if ( MotionMove(em36, 0) )
  {
    if ( em36->type_101 > 1u
      || (flags = em36->flags_408, (flags & 4) != 0)
      || em36->field_BD0 > 0.0
      || (flags & 1) == 0
      || em36->l_pl_378 <= 25000000.0
      || em36->l_pl_378 >= 100000000.0 )
    {
      *(uint32_t *)&em36->r_no_0_FC = 0xA000101;
    }
    else
    {
      *(uint32_t *)&em36->r_no_0_FC = 0x201;
    }
  }
}

//======================================================================
// em36_R1_Dm_Weak
// FO: 0x00130EB0 | RVA: 0x00131AB0 | VA: 0x00531AB0 | address: VERIFIED
// 1.1.0 FO: 0x00130F70 | RVA: 0x00131B70 | VA: 0x00531B70 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dm_Weak(cEm36 *em36)
{
  int v1;
  uint32_t *pFile;
  cParts *PartsPtr;
  uint32_t flags;
  float start_seq_frame;

  em36->flags_408 |= 0x10u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile = em36->pFile_380;
    start_seq_frame = 0.0;
    if ( v1 < 5 )
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x93]),
        (uint16_t *)((char *)pFile + pFile[0x94]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x93]),
        (uint16_t *)((char *)pFile + pFile[0x94]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    SndStop(em36->SndHandleId_BDC, 0);
    PartsPtr = cModel::getPartsPtr(em36, 3);
    em36->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, em36->id_100, 0, em36);
    em36->field_BE0 = 0x80;
    if ( (uint8_t)(em36->type_101 - 2) <= 1u )
      SndCall(8u, 0x36u, &em36->pos_94, em36->id_100, 0, em36);
    em36->deltaTimeRelated_40C = 60.0;
    em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++em36->r_no_2_FE;
  }
  if ( MotionMove(em36, 0) )
  {
    if ( em36->type_101 <= 1u )
    {
      flags = em36->flags_408;
      if ( (flags & 4) == 0
        && em36->field_BD0 <= 0.0
        && (flags & 1) != 0
        && em36->l_pl_378 > 25000000.0
        && em36->l_pl_378 < 100000000.0 )
      {
        *(uint32_t *)&em36->r_no_0_FC = 0x201;
        return;
      }
    }
    *(uint32_t *)&em36->r_no_0_FC = 0xA000101;
  }
  em36->flags_408 |= 0x80000u;
  if ( em36->deltaTimeRelated_40C > 0.0 )
  {
    em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
    switch ( Rnd() % 6 )
    {
      case 0:
        em36->flags_408 |= 0x2000u;
        break;
      case 1:
        em36->flags_408 |= 0x6000u;
        break;
      case 2:
        em36->flags_408 |= 0xA000u;
        break;
      case 3:
        em36->flags_408 |= 0x22000u;
        break;
      case 4:
        em36->flags_408 |= 0x12000u;
        break;
      default:
        em36->flags_408 &= ~0x2000u;
        break;
    }
  }
}

//======================================================================
// em36_R1_Dm_DownWeak
// FO: 0x00131190 | RVA: 0x00131D90 | VA: 0x00531D90 | address: VERIFIED
// 1.1.0 FO: 0x00131250 | RVA: 0x00131E50 | VA: 0x00531E50 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dm_DownWeak(cEm36 *em36)
{
  int v1;
  uint32_t *pFile;
  cParts *PartsPtr;
  float start_seq_frame;

  em36->flags_408 |= 0x30u;
  if ( em36->r_no_2_FE )
  {
    if ( em36->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile = em36->pFile_380;
    start_seq_frame = 0.0;
    if ( v1 < 5 )
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x60]),
        (uint16_t *)((char *)pFile + pFile[0x61]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x60]),
        (uint16_t *)((char *)pFile + pFile[0x61]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    SndStop(em36->SndHandleId_BDC, 0);
    PartsPtr = cModel::getPartsPtr(em36, 3);
    em36->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, em36->id_100, 0, em36);
    em36->field_BE0 = 0x80;
    if ( (uint8_t)(em36->type_101 - 2) <= 1u )
      SndCall(8u, 0x36u, &em36->pos_94, em36->id_100, 0, em36);
    em36->deltaTimeRelated_40C = 60.0;
    em36->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++em36->r_no_2_FE;
  }
  if ( MotionMove(em36, 0) )
  {
    if ( (em36->flags_B44 & 0xC) != 0 )
      *(uint32_t *)&em36->r_no_0_FC = 0x1001;
    else
      *(uint32_t *)&em36->r_no_0_FC = 0x1601;
  }
  else
  {
    em36->flags_408 |= 0x80000u;
    if ( em36->deltaTimeRelated_40C > 0.0 )
    {
      em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
      switch ( Rnd() % 6 )
      {
        case 0:
          em36->flags_408 |= 0x2000u;
          break;
        case 1:
          em36->flags_408 |= 0x6000u;
          break;
        case 2:
          em36->flags_408 |= 0xA000u;
          break;
        case 3:
          em36->flags_408 |= 0x22000u;
          break;
        case 4:
          em36->flags_408 |= 0x12000u;
          break;
        default:
          em36->flags_408 &= ~0x2000u;
          break;
      }
    }
  }
}

//======================================================================
// em36_R1_Die_Normal
// FO: 0x00131430 | RVA: 0x00132030 | VA: 0x00532030 | address: VERIFIED
// 1.1.0 FO: 0x001314F0 | RVA: 0x001320F0 | VA: 0x005320F0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Die_Normal(cEm36 *em36)
{
  int data_high;
  uint8_t type2;
  uint32_t *pFile;
  int v5;
  cModelData *binPtr;
  int v7;
  cModelInfo *modelInfo;
  uint32_t v9;
  uint32_t v10;
  uint32_t v11;
  uint32_t v12;
  uint32_t v13;
  UNIT_BE_FLAG be_flag;
  float pEm;
  float pEma;

  switch ( em36->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x56)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x57)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Cu, ESP_CORE_FLAG_NONE, 0, em36, 0);
      em36VoiceSet(2, (int)em36, 0x38u);
      if ( (uint8_t)(em36->type_101 - 2) <= 1u )
        SndCall(8u, 0x36u, &em36->pos_94, em36->id_100, 0, em36);
      em36->deltaTimeRelated_40C = 1.0;
      em36->deltaTimeRelated_410 = 0.0;
      ++em36->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(em36, 0) )
      {
        cEm::clearStatus(em36, EM_STATUS_ACTIVE);
        cEm::setStatus(em36, EM_STATUS_ITEMSET);
        EmSetDropItem(em36);
        em36->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++em36->r_no_2_FE;
      }
      else
      {
        data_high = HIBYTE(em36->Motion_1D8.Seq_AC.data);
        if ( (data_high & 1) != 0 && (((uint8_t)data_high ^ HIBYTE(em36->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
        {
          type2 = em36->type_101;
          pFile = em36->pFile_380;
          if ( (uint8_t)(type2 - 2) > 1u )
            v5 = pFile[0x12];
          else
            v5 = pFile[0x23];
          binPtr = (cModelData *)((char *)pFile + v5);
          if ( type2 == 1 )
          {
            v7 = pFile[0x14];
          }
          else if ( (uint8_t)(type2 - 2) > 1u )
          {
            v7 = pFile[0x13];
          }
          else
          {
            v7 = pFile[0x24];
          }
          modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v7);
          if ( modelInfo )
          {
            v9 = em36->field_B40;
            if ( v9 )
              cModel::swapModelInfo(em36, *(cModelData **)(v9 + 0xC), modelInfo);
            else
              cModel::addModel(em36, modelInfo);
            em36->field_B40 = (uint32_t)modelInfo;
            modelInfo->be_flag_4 |= 8u;
          }
          v10 = em36->field_B28;
          if ( v10 )
            *(uint32_t *)(v10 + 4) &= ~8u;
          v11 = em36->field_B2C;
          if ( v11 )
            *(uint32_t *)(v11 + 4) &= ~8u;
          v12 = em36->field_B30;
          if ( v12 )
            *(uint32_t *)(v12 + 4) &= ~8u;
          v13 = em36->field_B34;
          if ( v13 )
            *(uint32_t *)(v13 + 4) &= ~8u;
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36);
          EffectEspDelete(ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, em36->field_BEC, em36);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, em36->field_BEC, em36);
          SndCall(8u, 0x25u, &em36->pos_94, em36->id_100, 0, em36);
          em36RegeneTenClear(1, (int)em36);
          em36RegeneTenClear(0, (int)em36);
          em36RegeneTenClear(2, (int)em36);
          em36RegeneTenClear(3, (int)em36);
          em36RegeneTenClear(4, (int)em36);
          em36RegeneTenClear(5, (int)em36);
          em36->deltaTimeRelated_414 = 151.0;
          em36->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 151.0;
          em36->deltaTimeRelated_40C = 0.0;
        }
        em36->flags_408 |= 0x80000u;
        if ( em36->deltaTimeRelated_40C > 0.0 )
        {
          switch ( Rnd() % 6 )
          {
            case 0:
              em36->flags_408 |= 0x2000u;
              break;
            case 1:
              em36->flags_408 |= 0x6000u;
              break;
            case 2:
              em36->flags_408 |= 0xA000u;
              break;
            case 3:
              em36->flags_408 |= 0x22000u;
              break;
            case 4:
              em36->flags_408 |= 0x12000u;
              break;
            default:
              em36->flags_408 &= ~0x2000u;
              break;
          }
        }
      }
      break;
    case 2:
      em36->deltaTimeRelated_40C = 0.0;
      em36->deltaTimeRelated_410 = 150.0;
      em36->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 150.0;
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x47u, ESP_CORE_FLAG_NONE, 0, em36, 0);
      SndCall(8u, 0x3Fu, &em36->pos_94, em36->id_100, 0, em36);
      em36->flags_408 |= 0x100000u;
      em36->field_B8C = 1.0;
      ++em36->r_no_2_FE;
      goto LABEL_40;
    case 3:
LABEL_40:
      if ( em36->deltaTimeRelated_40C <= 0.0 )
      {
        pEm = em36->field_B8C - 0.003000000026077032;
        em36->field_B8C = pEm;
        if ( pEm < 0.1000000014901161 )
          em36->field_B8C = 0.1;
        em36->pos_94.y = em36->pos_94.y - 6.0;
      }
      else
      {
        em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      TransMatrix(em36->mat_C, &em36->pos_94);
      if ( em36->deltaTimeRelated_410 <= 0.0 )
      {
        pEma = em36->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        em36->invisible_factor_154 = pEma;
        if ( pEma <= 0.0 )
        {
          be_flag = em36->be_flag_4;
          em36->invisible_factor_154 = 0.0;
          ++em36->r_no_2_FE;
          em36->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
        }
      }
      else
      {
        em36->deltaTimeRelated_410 = em36->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  if ( em36->deltaTimeRelated_414 > 0.0 )
  {
    em36->deltaTimeRelated_414 = em36->deltaTimeRelated_414 - pG->deltaTime_70;
    if ( !((int)em36->deltaTimeRelated_414 % 0x1E) )
      SndCall(8u, 0x27u, &em36->pos_94, em36->id_100, 0, em36);
  }
}

//======================================================================
// em36_R1_Die_Down
// FO: 0x00131B50 | RVA: 0x00132750 | VA: 0x00532750 | address: VERIFIED
// 1.1.0 FO: 0x00131C10 | RVA: 0x00132810 | VA: 0x00532810 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Die_Down(cEm36 *em36)
{
  int data_high;
  uint8_t type2;
  uint32_t *pFile;
  int v5;
  cModelData *binPtr;
  int v7;
  cModelInfo *modelInfo;
  uint32_t v9;
  uint32_t v10;
  uint32_t v11;
  uint32_t v12;
  uint32_t v13;
  UNIT_BE_FLAG be_flag;
  float pEm;
  float pEma;

  switch ( em36->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em36,
        &em36->Motion_1D8,
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x89)),
        (uint16_t *)((char *)em36->pFile_380 + *((uint32_t *)em36->pFile_380 + 0x8A)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Cu, ESP_CORE_FLAG_NONE, 0, em36, 0);
      em36VoiceSet(2, (int)em36, 0x38u);
      if ( (uint8_t)(em36->type_101 - 2) <= 1u )
        SndCall(8u, 0x36u, &em36->pos_94, em36->id_100, 0, em36);
      em36->deltaTimeRelated_40C = 1.0;
      em36->deltaTimeRelated_410 = 0.0;
      ++em36->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(em36, 0) )
      {
        cEm::clearStatus(em36, EM_STATUS_ACTIVE);
        cEm::setStatus(em36, EM_STATUS_ITEMSET);
        EmSetDropItem(em36);
        em36->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++em36->r_no_2_FE;
      }
      else
      {
        data_high = HIBYTE(em36->Motion_1D8.Seq_AC.data);
        if ( (data_high & 1) != 0 && (((uint8_t)data_high ^ HIBYTE(em36->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
        {
          type2 = em36->type_101;
          pFile = em36->pFile_380;
          if ( (uint8_t)(type2 - 2) > 1u )
            v5 = pFile[0x12];
          else
            v5 = pFile[0x23];
          binPtr = (cModelData *)((char *)pFile + v5);
          if ( type2 == 1 )
          {
            v7 = pFile[0x14];
          }
          else if ( (uint8_t)(type2 - 2) > 1u )
          {
            v7 = pFile[0x13];
          }
          else
          {
            v7 = pFile[0x24];
          }
          modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v7);
          if ( modelInfo )
          {
            v9 = em36->field_B40;
            if ( v9 )
              cModel::swapModelInfo(em36, *(cModelData **)(v9 + 0xC), modelInfo);
            else
              cModel::addModel(em36, modelInfo);
            em36->field_B40 = (uint32_t)modelInfo;
            modelInfo->be_flag_4 |= 8u;
          }
          v10 = em36->field_B28;
          if ( v10 )
            *(uint32_t *)(v10 + 4) &= ~8u;
          v11 = em36->field_B2C;
          if ( v11 )
            *(uint32_t *)(v11 + 4) &= ~8u;
          v12 = em36->field_B30;
          if ( v12 )
            *(uint32_t *)(v12 + 4) &= ~8u;
          v13 = em36->field_B34;
          if ( v13 )
            *(uint32_t *)(v13 + 4) &= ~8u;
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->unk_BEA[0], em36);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BEB, em36);
          EffectEspDelete(ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, em36->field_BEC, em36);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, em36->field_BEC, em36);
          SndCall(8u, 0x25u, &em36->pos_94, em36->id_100, 0, em36);
          em36RegeneTenClear(1, (int)em36);
          em36RegeneTenClear(0, (int)em36);
          em36RegeneTenClear(2, (int)em36);
          em36RegeneTenClear(3, (int)em36);
          em36RegeneTenClear(4, (int)em36);
          em36RegeneTenClear(5, (int)em36);
          em36->deltaTimeRelated_414 = 151.0;
          em36->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 151.0;
          em36->deltaTimeRelated_40C = 0.0;
        }
        em36->flags_408 |= 0x80000u;
        if ( em36->deltaTimeRelated_40C > 0.0 )
        {
          switch ( Rnd() % 6 )
          {
            case 0:
              em36->flags_408 |= 0x2000u;
              break;
            case 1:
              em36->flags_408 |= 0x6000u;
              break;
            case 2:
              em36->flags_408 |= 0xA000u;
              break;
            case 3:
              em36->flags_408 |= 0x22000u;
              break;
            case 4:
              em36->flags_408 |= 0x12000u;
              break;
            default:
              em36->flags_408 &= ~0x2000u;
              break;
          }
        }
      }
      break;
    case 2:
      em36->deltaTimeRelated_40C = 0.0;
      em36->deltaTimeRelated_410 = 150.0;
      em36->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 150.0;
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x47u, ESP_CORE_FLAG_NONE, 0, em36, 0);
      SndCall(8u, 0x3Fu, &em36->pos_94, em36->id_100, 0, em36);
      em36->flags_408 |= 0x100000u;
      em36->field_B8C = 1.0;
      ++em36->r_no_2_FE;
      goto LABEL_40;
    case 3:
LABEL_40:
      if ( em36->deltaTimeRelated_40C <= 0.0 )
      {
        pEm = em36->field_B8C - 0.003000000026077032;
        em36->field_B8C = pEm;
        if ( pEm < 0.1000000014901161 )
          em36->field_B8C = 0.1;
        em36->pos_94.y = em36->pos_94.y - 6.0;
      }
      else
      {
        em36->deltaTimeRelated_40C = em36->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      TransMatrix(em36->mat_C, &em36->pos_94);
      if ( em36->deltaTimeRelated_410 <= 0.0 )
      {
        pEma = em36->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        em36->invisible_factor_154 = pEma;
        if ( pEma <= 0.0 )
        {
          be_flag = em36->be_flag_4;
          em36->invisible_factor_154 = 0.0;
          ++em36->r_no_2_FE;
          em36->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
        }
      }
      else
      {
        em36->deltaTimeRelated_410 = em36->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  if ( em36->deltaTimeRelated_414 > 0.0 )
  {
    em36->deltaTimeRelated_414 = em36->deltaTimeRelated_414 - pG->deltaTime_70;
    if ( !((int)em36->deltaTimeRelated_414 % 0x1E) )
      SndCall(8u, 0x27u, &em36->pos_94, em36->id_100, 0, em36);
  }
}

//======================================================================
// em36AtkCk2
// FO: 0x00132270 | RVA: 0x00132E70 | VA: 0x00532E70 | address: VERIFIED
// 1.1.0 FO: 0x00132330 | RVA: 0x00132F30 | VA: 0x00532F30 | code: same
// called by: em36AtkCk, em36_R1_Atk, em36_R1_D_SpineAtk, em36_R1_SpineAtk
// call: int __usercall em36AtkCk2@<eax>(cEm36 *a1@<esi>, int a2, Vec *a3@<edi>, Vec *pPosOld)
//======================================================================
int em36AtkCk2(cEm36 *em36, int a2, Vec *pPos3, Vec *pPosOld)
{
  int emAtkHitCkRet;
  char v6;

  if ( em36->field_BED )
    return 0;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F7BB0[a2], pPos3, pPosOld, 0);
  v6 = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    em36->field_BED = 1;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        SndCall(8u, 0x35u, &pPL->pos_94, em36->id_100, 0, pPL);
        EmPlBloodSet2(em36, pPos3, 1u, 0x2Du, 0x46u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
    }
    else
    {
      SndCall(8u, 0x1Bu, &pPL->pos_94, em36->id_100, 0, pPL);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em36, plem36_Stamp);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    QuakeExec(0, 0, 5, 22.0, 2u);
  }
  if ( (v6 & 2) != 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        SndCall(8u, 0x35u, &pSUB->pos_94, em36->id_100, 0, pSUB);
        EmSubBloodSet(em36, pPos3, 1u, 0x2Du, 0x46u);
        em36->field_BED = 1;
        return 1;
      }
    }
    else
    {
      SndCall(8u, 0x1Bu, &em36->pos_94, em36->id_100, 0, em36);
      SetSubDamage(em36, subem36_Stamp);
      SubCharSetFace(1);
    }
    em36->field_BED = 1;
  }
  return 1;
}

//======================================================================
// em36LostParts
// FO: 0x00132470 | RVA: 0x00133070 | VA: 0x00533070 | address: VERIFIED
// 1.1.0 FO: 0x00132530 | RVA: 0x00133130 | VA: 0x00533130 | code: same
// called by: em36DmCk
// call: int __usercall em36LostParts@<eax>(cEm36 *a1@<esi>)
//======================================================================
int em36LostParts(cEm36 *em36)
{
  YARARE_INFO *pDamageYarare;
  int v2;
  uint32_t flags;
  uint8_t type2;
  uint32_t *pFile;
  int v6;
  cModelData *binPtr;
  int v8;
  cModelInfo *modelInfo;
  uint32_t v10;
  int result;
  uint32_t flags2;
  uint8_t type3;
  uint32_t *pFile2;
  int v15;
  cModelData *binPtr2;
  int v17;
  cModelInfo *modelInfo2;
  uint32_t v19;
  uint32_t flags3;
  uint8_t type4;
  uint32_t *pFile3;
  int v23;
  cModelData *binPtr3;
  int v25;
  cModelInfo *modelInfo3;
  uint32_t v27;
  uint32_t flags4;
  uint8_t type5;
  uint32_t *pFile4;
  int v31;
  cModelData *binPtr4;
  int v33;
  cModelInfo *modelInfo4;
  uint32_t v35;
  uint32_t flags5;
  uint8_t type6;
  uint32_t *pFile5;
  int v39;
  cModelData *binPtr5;
  int v41;
  cModelInfo *modelInfo5;
  uint32_t v43;
  uint32_t flags6;
  uint8_t type7;
  uint32_t *pFile6;
  int v47;
  cModelData *binPtr6;
  int v49;
  cModelInfo *modelInfo6;
  uint32_t v51;
  cParts *PartsPtr;

  pDamageYarare = em36->m_DmgInfo_328.m_pDamageYarare_18;
  if ( pDamageYarare )
  {
    switch ( pDamageYarare->parts_no_26 )
    {
      case 4:
      case 5:
        v2 = 1;
        break;
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
        v2 = 2;
        break;
      case 0xD:
      case 0xE:
      case 0xF:
      case 0x10:
      case 0x11:
        v2 = 3;
        break;
      case 0x13:
      case 0x14:
        v2 = 4;
        break;
      case 0x17:
      case 0x18:
        v2 = 5;
        break;
      default:
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v2 = 0;
  }
  switch ( v2 )
  {
    case 1:
      flags = em36->flags_B44;
      if ( (flags & 0x10) != 0 )
        goto LABEL_100;
      em36->flags_B44 = flags | 0x10;
      type2 = em36->type_101;
      pFile = em36->pFile_380;
      if ( (uint8_t)(type2 - 2) > 1u )
        v6 = pFile[8];
      else
        v6 = pFile[0x19];
      binPtr = (cModelData *)((char *)pFile + v6);
      if ( type2 == 1 )
      {
        v8 = pFile[0x14];
      }
      else if ( (uint8_t)(type2 - 2) > 1u )
      {
        v8 = pFile[0x13];
      }
      else
      {
        v8 = pFile[0x24];
      }
      modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v8);
      if ( modelInfo )
      {
        v10 = em36->field_B2C;
        if ( v10 )
          cModel::swapModelInfo(em36, *(cModelData **)(v10 + 0xC), modelInfo);
        else
          cModel::addModel(em36, modelInfo);
        em36->field_B2C = (uint32_t)modelInfo;
        modelInfo->be_flag_4 |= 8u;
      }
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x12u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      SndCall(8u, 0x18u, &em36->pos_94, em36->id_100, 0, em36);
      em36->field_BE4 = 0x16C0;
      em36->field_B4C = 450.0;
      em36->field_B4C = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 2:
      flags2 = em36->flags_B44;
      if ( (flags2 & 1) != 0 )
        goto LABEL_100;
      em36->flags_B44 = flags2 | 1;
      type3 = em36->type_101;
      pFile2 = em36->pFile_380;
      if ( (uint8_t)(type3 - 2) > 1u )
        v15 = pFile2[0xA];
      else
        v15 = pFile2[0x1B];
      binPtr2 = (cModelData *)((char *)pFile2 + v15);
      if ( type3 == 1 )
      {
        v17 = pFile2[0x14];
      }
      else if ( (uint8_t)(type3 - 2) > 1u )
      {
        v17 = pFile2[0x13];
      }
      else
      {
        v17 = pFile2[0x24];
      }
      modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile2 + v17);
      if ( modelInfo2 )
      {
        v19 = em36->field_B30;
        if ( v19 )
          cModel::swapModelInfo(em36, *(cModelData **)(v19 + 0xC), modelInfo2);
        else
          cModel::addModel(em36, modelInfo2);
        em36->field_B30 = (uint32_t)modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Bu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x35u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      SndCall(8u, 0x18u, &em36->pos_94, em36->id_100, 0, em36);
      em36->field_BE4 = 0x16C0;
      em36->field_B50 = 450.0;
      em36->field_B50 = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 3:
      flags3 = em36->flags_B44;
      if ( (flags3 & 2) != 0 )
        goto LABEL_100;
      em36->flags_B44 = flags3 | 2;
      type4 = em36->type_101;
      pFile3 = em36->pFile_380;
      if ( (uint8_t)(type4 - 2) > 1u )
        v23 = pFile3[0xC];
      else
        v23 = pFile3[0x1D];
      binPtr3 = (cModelData *)((char *)pFile3 + v23);
      if ( type4 == 1 )
      {
        v25 = pFile3[0x14];
      }
      else if ( (uint8_t)(type4 - 2) > 1u )
      {
        v25 = pFile3[0x13];
      }
      else
      {
        v25 = pFile3[0x24];
      }
      modelInfo3 = cModInfoMgr::create(&ModInfoMgr, binPtr3, (uint32_t)pFile3 + v25);
      if ( modelInfo3 )
      {
        v27 = em36->field_B34;
        if ( v27 )
          cModel::swapModelInfo(em36, *(cModelData **)(v27 + 0xC), modelInfo3);
        else
          cModel::addModel(em36, modelInfo3);
        em36->field_B34 = (uint32_t)modelInfo3;
        modelInfo3->be_flag_4 |= 8u;
      }
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Cu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x36u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      SndCall(8u, 0x18u, &em36->pos_94, em36->id_100, 0, em36);
      em36->field_BE4 = 0x16C0;
      em36->field_B54 = 450.0;
      em36->field_B54 = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 4:
      flags4 = em36->flags_B44;
      if ( (flags4 & 4) != 0 )
        goto LABEL_100;
      em36->flags_B44 = flags4 | 4;
      type5 = em36->type_101;
      pFile4 = em36->pFile_380;
      if ( (uint8_t)(type5 - 2) > 1u )
        v31 = pFile4[0xE];
      else
        v31 = pFile4[0x1F];
      binPtr4 = (cModelData *)((char *)pFile4 + v31);
      if ( type5 == 1 )
      {
        v33 = pFile4[0x14];
      }
      else if ( (uint8_t)(type5 - 2) > 1u )
      {
        v33 = pFile4[0x13];
      }
      else
      {
        v33 = pFile4[0x24];
      }
      modelInfo4 = cModInfoMgr::create(&ModInfoMgr, binPtr4, (uint32_t)pFile4 + v33);
      if ( modelInfo4 )
      {
        v35 = em36->field_B38;
        if ( v35 )
          cModel::swapModelInfo(em36, *(cModelData **)(v35 + 0xC), modelInfo4);
        else
          cModel::addModel(em36, modelInfo4);
        em36->field_B38 = (uint32_t)modelInfo4;
        modelInfo4->be_flag_4 |= 8u;
      }
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Du, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x37u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      SndCall(8u, 0x18u, &em36->pos_94, em36->id_100, 0, em36);
      em36->field_BE4 = 0x16C0;
      em36->field_B58 = 450.0;
      em36->field_B58 = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 5:
      flags5 = em36->flags_B44;
      if ( (flags5 & 8) != 0 )
        goto LABEL_100;
      em36->flags_B44 = flags5 | 8;
      type6 = em36->type_101;
      pFile5 = em36->pFile_380;
      if ( (uint8_t)(type6 - 2) > 1u )
        v39 = pFile5[0x10];
      else
        v39 = pFile5[0x21];
      binPtr5 = (cModelData *)((char *)pFile5 + v39);
      if ( type6 == 1 )
      {
        v41 = pFile5[0x14];
      }
      else if ( (uint8_t)(type6 - 2) > 1u )
      {
        v41 = pFile5[0x13];
      }
      else
      {
        v41 = pFile5[0x24];
      }
      modelInfo5 = cModInfoMgr::create(&ModInfoMgr, binPtr5, (uint32_t)pFile5 + v41);
      if ( modelInfo5 )
      {
        v43 = em36->field_B3C;
        if ( v43 )
          cModel::swapModelInfo(em36, *(cModelData **)(v43 + 0xC), modelInfo5);
        else
          cModel::addModel(em36, modelInfo5);
        em36->field_B3C = (uint32_t)modelInfo5;
        modelInfo5->be_flag_4 |= 8u;
      }
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Eu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x38u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      SndCall(8u, 0x18u, &em36->pos_94, em36->id_100, 0, em36);
      em36->field_BE4 = 0x16C0;
      em36->field_B5C = 450.0;
      em36->field_B5C = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    default:
      flags6 = em36->flags_B44;
      if ( (flags6 & 0x20) != 0 )
      {
LABEL_100:
        result = 0;
      }
      else
      {
        em36->flags_B44 = flags6 | 0x20;
        type7 = em36->type_101;
        pFile6 = em36->pFile_380;
        if ( (uint8_t)(type7 - 2) > 1u )
          v47 = pFile6[6];
        else
          v47 = pFile6[0x17];
        binPtr6 = (cModelData *)((char *)pFile6 + v47);
        if ( type7 == 1 )
        {
          v49 = pFile6[0x14];
        }
        else if ( (uint8_t)(type7 - 2) > 1u )
        {
          v49 = pFile6[0x13];
        }
        else
        {
          v49 = pFile6[0x24];
        }
        modelInfo6 = cModInfoMgr::create(&ModInfoMgr, binPtr6, (uint32_t)pFile6 + v49);
        if ( modelInfo6 )
        {
          v51 = em36->field_B28;
          if ( v51 )
            cModel::swapModelInfo(em36, *(cModelData **)(v51 + 0xC), modelInfo6);
          else
            cModel::addModel(em36, modelInfo6);
          em36->field_B28 = (uint32_t)modelInfo6;
          modelInfo6->be_flag_4 |= 8u;
        }
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 1u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Bu, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
        SndCall(8u, 0x18u, &em36->pos_94, em36->id_100, 0, em36);
        em36->field_BE4 = 0x16C0;
        em36->deltaTimeRelated_B48 = 450.0;
        em36->deltaTimeRelated_B48 = 1.0 - pG->deltaTime_70 + 450.0;
        PartsPtr = cModel::getPartsPtr(em36, 0x2D);
        PartsPtr->scale_AC.x = 1.0;
        PartsPtr->scale_AC.y = 1.0;
        PartsPtr->scale_AC.z = 1.0;
        result = 1;
      }
      break;
  }
  return result;
}

//======================================================================
// em36RegeneCk2
// FO: 0x00132E20 | RVA: 0x00133A20 | VA: 0x00533A20 | address: VERIFIED
// 1.1.0 FO: 0x00132EE0 | RVA: 0x00133AE0 | VA: 0x00533AE0 | code: same
// called by: cEm36::move
// call: void __usercall em36RegeneCk2(cEm36 *a1@<esi>)
//======================================================================
void em36RegeneCk2(cEm36 *em36)
{
  uint8_t type2;
  uint32_t *pFile;
  int v3;
  cModelData *binPtr;
  int v5;
  cModelInfo *modelInfo;
  uint32_t v7;
  uint8_t type3;
  cParts *PartsPtr;
  uint8_t type4;
  uint32_t *pFile2;
  int v12;
  cModelData *binPtr2;
  int v14;
  cModelInfo *modelInfo2;
  uint32_t v16;
  uint32_t v17;
  uint16_t v18;
  uint16_t v19;

  if ( em36->hp_324 > 0 )
  {
    if ( (em36->flags_B44 & 0x10) != 0 )
    {
      if ( FixedFrame::operator==(&em36->field_B4C, 9) )
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x39u, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      if ( em36->field_B4C <= 0.0 )
      {
        em36->flags_B44 &= ~0x10u;
        type2 = em36->type_101;
        pFile = em36->pFile_380;
        if ( (uint8_t)(type2 - 2) > 1u )
          v3 = pFile[7];
        else
          v3 = pFile[0x18];
        binPtr = (cModelData *)((char *)pFile + v3);
        if ( type2 == 1 )
        {
          v5 = pFile[0x14];
        }
        else if ( (uint8_t)(type2 - 2) > 1u )
        {
          v5 = pFile[0x13];
        }
        else
        {
          v5 = pFile[0x24];
        }
        modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v5);
        if ( modelInfo )
        {
          v7 = em36->field_B2C;
          if ( v7 )
            cModel::swapModelInfo(em36, *(cModelData **)(v7 + 0xC), modelInfo);
          else
            cModel::addModel(em36, modelInfo);
          em36->field_B2C = (uint32_t)modelInfo;
          modelInfo->be_flag_4 |= 8u;
        }
        em36RegeneTenClear(1, (int)em36);
        SndCall(8u, 0x17u, &em36->pos_94, em36->id_100, 0, em36);
        type3 = em36->type_101;
        if ( type3 < 2u || type3 > 3u )
          EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, em36->field_BE9, em36, 0);
      }
    }
    if ( (em36->flags_B44 & 0x20) != 0 )
    {
      if ( em36->deltaTimeRelated_B48 <= 45.0 )
      {
        PartsPtr = cModel::getPartsPtr(em36, 0x2D);
        PartsPtr->scale_AC.x = PartsPtr->scale_AC.x * 0.9200000166893005 + 0.004000000189989805;
        PartsPtr->scale_AC.y = 0.9200000166893005 * PartsPtr->scale_AC.y + 0.004000000189989805;
      }
      if ( FixedFrame::operator==(&em36->deltaTimeRelated_B48, 9) )
        EstSet_0(em36, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Au, ESP_CORE_FLAG_NONE, em36->field_BEC, em36, 0);
      if ( em36->deltaTimeRelated_B48 <= 0.0 )
      {
        em36->flags_B44 &= ~0x20u;
        type4 = em36->type_101;
        pFile2 = em36->pFile_380;
        if ( (uint8_t)(type4 - 2) > 1u )
          v12 = pFile2[5];
        else
          v12 = pFile2[0x16];
        binPtr2 = (cModelData *)((char *)pFile2 + v12);
        if ( type4 == 1 )
        {
          v14 = pFile2[0x14];
        }
        else if ( (uint8_t)(type4 - 2) > 1u )
        {
          v14 = pFile2[0x13];
        }
        else
        {
          v14 = pFile2[0x24];
        }
        modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile2 + v14);
        if ( modelInfo2 )
        {
          v16 = em36->field_B28;
          if ( v16 )
            cModel::swapModelInfo(em36, *(cModelData **)(v16 + 0xC), modelInfo2);
          else
            cModel::addModel(em36, modelInfo2);
          em36->field_B28 = (uint32_t)modelInfo2;
          modelInfo2->be_flag_4 |= 8u;
        }
        em36RegeneTenClear(0, (int)em36);
        SndCall(8u, 0x17u, &em36->pos_94, em36->id_100, 0, em36);
      }
    }
    v17 = em36->field_BE4;
    if ( (uint16_t)v17 )
    {
      if ( (int)(v17 >> 6) % 0x1E == 1 )
        SndCall(8u, 0x27u, &em36->pos_94, em36->id_100, 0, em36);
      v18 = em36->field_BE4;
      v19 = (int)(pG->deltaTime_70 * 64.0);
      if ( v18 <= v19 )
        em36->field_BE4 = 0;
      else
        em36->field_BE4 = v18 - v19;
    }
  }
}

//======================================================================
// em36DoorOpenCk
// FO: 0x001331F0 | RVA: 0x00133DF0 | VA: 0x00533DF0 | address: VERIFIED
// 1.1.0 FO: 0x001332B0 | RVA: 0x00133EB0 | VA: 0x00533EB0 | code: same
// called by: em36_R1_Dash, em36_R1_Walk
// call: __fastcall
//======================================================================
void em36DoorOpenCk(cEm36 *em36)
{
  uint32_t v1;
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
  cEm36 *em362;
  float v13;
  float v14;
  Vec dst;

  v1 = 0;
  em362 = em36;
  while ( v1 < EmMgr.m_nArray_8 )
  {
    emDoor = (cEmDoor *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (emDoor->be_flag_4 & 0x201) != 1 )
      goto LABEL_24;
    if ( emDoor->id_100 != EM_DOOR )
      goto LABEL_24;
    if ( emDoor->hp_324 <= 0 )
      goto LABEL_24;
    p_pos = &em36->pos_94;
    pos_x = em36->pos_94.x - emDoor->pos_94.x;
    v5 = pos_x * pos_x;
    pos_y = em36->pos_94.y - emDoor->pos_94.y;
    v7 = v5;
    pos_z = em36->pos_94.z - emDoor->pos_94.z;
    v13 = pos_y * pos_y + v7 + pos_z * pos_z;
    if ( v13 > 6250000.0 )
      goto LABEL_24;
    v14 = Muku2(emDoor->base_dir_7A0, em36->ang_A0.y, 3.1415927);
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
LABEL_16:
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
        goto LABEL_16;
      }
    }
    em36 = em362;
LABEL_24:
    ++v1;
  }
}

//======================================================================
// em36BreathSeStopCk
// FO: 0x00133470 | RVA: 0x00134070 | VA: 0x00534070 | address: VERIFIED
// 1.1.0 FO: 0x00133530 | RVA: 0x00134130 | VA: 0x00534130 | code: same
// called by: nobody found
// call: void __usercall em36BreathSeStopCk(cEm36 *pEm@<eax>)
//======================================================================
void em36BreathSeStopCk(cEm36 *pEm)
{
  uint8_t v2;
  uint32_t call_no;

  v2 = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    call_no = v2 - 1;
    if ( call_no >= 6 && (call_no <= 0xE || call_no == 0x38) )
    {
      em36VoiceSet(2, (int)pEm, call_no);
      BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
    }
  }
}

//======================================================================
// em36DmCk
// FO: 0x001334C0 | RVA: 0x001340C0 | VA: 0x005340C0 | address: VERIFIED
// 1.1.0 FO: 0x00133580 | RVA: 0x00134180 | VA: 0x00534180 | code: same
// called by: cEm36::move
// call: void __usercall em36DmCk(cEm36 *a1@<eax>)
//======================================================================
void em36DmCk(cEm36 *em36)
{
  uint32_t flags;
  uint32_t flags2;
  uint8_t Wep;
  cEm36 *pDamageYarare;
  bool flag;
  int em36SetDmValRet;
  uint8_t Wep2;
  uint32_t flags3;
  uint32_t flags4;
  uint32_t v11;
  cEm36_someStruct_mb *someStruct;
  uint32_t v13;
  cEm36_someStruct_mb *someStruct2;

  if ( em36CrashCk(em36) )
    return;
  if ( em36->hp_324 <= 0 )
    goto LABEL_18;
  if ( em36->m_DmgInfo_328.m_Flag_4 )
    goto LABEL_19;
  if ( em36->m_DmgInfo_328.m_Timer_5 )
  {
LABEL_18:
    if ( !em36->m_DmgInfo_328.m_Flag_4 )
      return;
LABEL_19:
    Wep = em36->m_DmgInfo_328.m_Wep_6;
    em36->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep == 0x19 || Wep == 0x1F || Wep == 0x20 )
      return;
    em36->m_DmgInfo_328.m_Timer_5 = 1;
    if ( Wep == 0x10 )
      em36->m_DmgInfo_328.m_Timer_5 = 0x11;
    em36->flags_408 |= 0x200u;
    pDamageYarare = (cEm36 *)em36->m_DmgInfo_328.m_pDamageYarare_18;
    flag = pDamageYarare->mat_C[1][3] < 36000000.0;
    em36SetDmValRet = em36SetDmVal(em36);
    LifeDownSet2(em36, em36SetDmValRet, 0, 0);
    SndCall(8u, 0x1Cu, &em36->pos_94, em36->id_100, 0, em36);
    Wep2 = em36->m_DmgInfo_328.m_Wep_6;
    if ( Wep2 == 0xD || Wep2 == 0x12 )
      em36->hp_324 = 0;
    if ( em36->hp_324 > 0 )
    {
      flags4 = em36->flags_408;
      if ( (flags4 & 0x40) != 0 )
      {
LABEL_57:
        em36BloodSet(em36);
        return;
      }
      if ( (flags4 & 0x100) == 0 )
      {
        if ( (flags4 & 0x20) != 0 )
        {
          switch ( Wep2 )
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
            case 0x14:
            case 0x15:
            case 0x1B:
            case 0x1D:
            case 0x26:
            case 0x27:
            case 0x2B:
              if ( Rnd() % 0xA != 5 )
                goto LABEL_43;
              goto LABEL_42;
            case 5:
            case 6:
            case 0xF:
            case 0x2C:
              goto LABEL_42;
            case 7:
            case 8:
            case 0x21:
              if ( flag )
                goto LABEL_42;
              goto LABEL_44;
            case 9:
            case 0xA:
            case 0x28:
              if ( !STA_CK(STA_THERMO_GRAPH_IDX) )
                goto LABEL_42;
              v11 = 0;
              someStruct = em36->someStruct_A98;
              break;
            case 0xD:
            case 0xE:
            case 0x12:
            case 0x13:
            case 0x29:
            case 0x2D:
              goto LABEL_43;
            default:
              goto LABEL_44;
          }
          do
          {
            if ( someStruct->obj00ptr_0
              && pDamageYarare == (cEm36 *)&em36->yarareInfo_430[someStruct->field_8] )
            {
              *(uint32_t *)&em36->r_no_0_FC = 0x402;
              return;
            }
            ++v11;
            ++someStruct;
          }
          while ( v11 < 5 );
LABEL_42:
          if ( !em36LostParts(em36) )
LABEL_43:
            em36BloodSet(em36);
LABEL_44:
          *(uint32_t *)&em36->r_no_0_FC = 0x302;
        }
        else
        {
          switch ( Wep2 )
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
            case 0x14:
            case 0x15:
            case 0x1B:
            case 0x1D:
            case 0x26:
            case 0x27:
            case 0x2B:
              if ( Rnd() % 0xA != 5 || !em36LostParts(em36) )
                goto LABEL_57;
              goto LABEL_62;
            case 5:
            case 6:
            case 0xF:
            case 0x1C:
            case 0x2C:
              goto LABEL_60;
            case 7:
            case 8:
            case 0x21:
              if ( flag )
                goto LABEL_60;
              return;
            case 9:
            case 0xA:
            case 0x28:
              if ( !STA_CK(STA_THERMO_GRAPH_IDX) )
                goto LABEL_60;
              v13 = 0;
              someStruct2 = em36->someStruct_A98;
              break;
            case 0xD:
            case 0x12:
            case 0x13:
            case 0x17:
            case 0x29:
            case 0x2A:
            case 0x2D:
              em36BloodSet(em36);
              *(uint32_t *)&em36->r_no_0_FC = 0x102;
              return;
            case 0xE:
              goto LABEL_57;
            default:
              return;
          }
          do
          {
            if ( someStruct2->obj00ptr_0 && pDamageYarare == (cEm36 *)&em36->yarareInfo_430[someStruct2->field_8] )
            {
              *(uint32_t *)&em36->r_no_0_FC = 0x202;
              return;
            }
            ++v13;
            ++someStruct2;
          }
          while ( v13 < 5 );
LABEL_60:
          if ( !em36LostParts(em36) )
            em36BloodSet(em36);
LABEL_62:
          *(uint32_t *)&em36->r_no_0_FC = 2;
        }
        return;
      }
      switch ( Wep2 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x1B:
        case 0x1D:
        case 0x26:
        case 0x27:
        case 0x29:
        case 0x2B:
        case 0x2D:
          goto LABEL_37;
        case 5:
        case 6:
        case 9:
        case 0xA:
        case 0xF:
        case 0x28:
        case 0x2C:
          goto LABEL_36;
        case 7:
        case 8:
        case 0x21:
          if ( flag )
          {
LABEL_36:
            if ( !em36LostParts(em36) )
LABEL_37:
              em36BloodSet(em36);
          }
          break;
        default:
          break;
      }
    }
    else
    {
      EmSetDie(em36);
      EmReserveDropItem(em36);
      EmSetDieCnt(em36);
      flags3 = em36->flags_408;
      if ( (flags3 & 0x100) == 0 )
      {
        if ( (flags3 & 0x20) != 0 )
          *(uint32_t *)&em36->r_no_0_FC = 0x103;
        else
          *(uint32_t *)&em36->r_no_0_FC = 3;
        return;
      }
    }
    *(uint32_t *)&em36->r_no_0_FC = 0x502;
    return;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &em36->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( em36->deltaTimeRelated_BD4 > 0.0 )
        goto LABEL_18;
      em36->deltaTimeRelated_BD4 = 120.0;
      em36->deltaTimeRelated_BD4 = 1.0 - pG->deltaTime_70 + 120.0;
      em36->flags_408 |= 0x200u;
      LifeDownSet2(em36, 0x3E8, 0, 0);
      if ( em36->hp_324 > 0 )
      {
        flags2 = em36->flags_408;
        if ( (flags2 & 0x40) == 0 )
        {
          if ( (flags2 & 0x100) != 0 )
            goto LABEL_9;
          if ( (flags2 & 0x20) != 0 )
            *(uint32_t *)&em36->r_no_0_FC = 0x302;
          else
            *(uint32_t *)&em36->r_no_0_FC = 0x102;
        }
      }
      else
      {
        EmSetDie(em36);
        EmReserveDropItem(em36);
        EmSetDieCnt(em36);
        flags = em36->flags_408;
        if ( (flags & 0x100) != 0 )
        {
LABEL_9:
          *(uint32_t *)&em36->r_no_0_FC = 0x502;
          return;
        }
        if ( (flags & 0x20) != 0 )
          *(uint32_t *)&em36->r_no_0_FC = 0x103;
        else
          *(uint32_t *)&em36->r_no_0_FC = 3;
      }
      break;
    default:
      goto LABEL_18;
  }
}

//======================================================================
// cEm36::move
// FO: 0x00133AB0 | RVA: 0x001346B0 | VA: 0x005346B0 | address: VERIFIED
// 1.1.0 FO: 0x00133B70 | RVA: 0x00134770 | VA: 0x00534770 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm36::move(cEm36 *this)
{
  float *p_deltaTimeRelated;
  int v3;
  uint8_t v4;
  uint8_t v5;
  double pos_z;
  double pos_x;
  char v8;
  SAT_TYPE flag;
  double pos_old_z;
  double pos_old_x;
  uint8_t v12;
  uint32_t call_no;
  cParts *PartsPtr;
  float sqrtfRet;
  float src;
  float src2;

  if ( this->r_no_0_FC )
    em36DmCk(this);
  this->flags_408 &= 0xFFD40220;
  if ( this->field_BC8 > 0.0 )
    this->field_BC8 = this->field_BC8 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_BD4 > 0.0 )
    this->deltaTimeRelated_BD4 = this->deltaTimeRelated_BD4 - pG->deltaTime_70;
  p_deltaTimeRelated = &this->deltaTimeRelated_B48;
  v3 = 7;
  do
  {
    if ( *p_deltaTimeRelated > 0.0 )
      *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
    ++p_deltaTimeRelated;
    --v3;
  }
  while ( v3 );
  v4 = this->field_BE6;
  ++this->field_BE7;
  if ( v4 )
  {
    v5 = v4 - 1;
    this->field_BE6 = v5;
    if ( !v5 )
      this->atari_2B4.m_flag_1A &= ~4u;
  }
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  em36RouteCk(this);
  if ( (this->flags_408 & 1) != 0 )
  {
    if ( this->field_BCC > 0.0 )
      this->field_BCC = this->field_BCC - pG->deltaTime_70;
    if ( this->field_BD0 > 0.0 )
      this->field_BD0 = this->field_BD0 - pG->deltaTime_70;
  }
  em36_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
    {
      this->flags_408 |= 0xA0u;
      cEm::setStatus(this, EM_STATUS_IK_OFF);
    }
    em36SlopeMove(this);
    cModel::partsWorldCalc(this);
    em36ScaleCompress(this);
    pos_z = this->pos_old_110.z - this->pos_94.z;
    pos_x = this->pos_old_110.x - this->pos_94.x;
    src = pos_z * pos_z + pos_x * pos_x;
    sqrtfRet = SQRTF(src);
    v8 = HIBYTE(this->Motion_1D8.Seq_old_B0.data) & 0x20;
    if ( v8 )
      this->atari_2B4.m_flag_1A |= 8u;
    else
      this->atari_2B4.m_flag_1A &= ~8u;
    flag = this->atari_2B4.m_flag_1A;
    if ( v8 )
      this->atari_2B4.m_flag_1A &= ~0x100u;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->flags_408 & 0x400) != 0 )
      cSatMgr::checkAir(&SatMgr, this, 0x1C2810u);
    else
      cSatMgr::check(&SatMgr, this, 0);
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    this->atari_2B4.m_flag_1A = flag;
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    if ( sqrtfRet * 0.5 <= SQRTF(src2) )
      this->field_BD8 = 0;
    else
      ++this->field_BD8;
    em36YarareCk(this);
    em36WeakMove(this);
    em36RegeneCk2(this);
    em36RegeneTenMove(this);
    v12 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
    if ( v12 )
    {
      call_no = v12 - 1;
      if ( call_no >= 6 && (call_no <= 0xE || v12 == 0x39) )
      {
        SndStop(this->SndHandleId_BDC, 0);
        PartsPtr = cModel::getPartsPtr(this, 3);
        this->SndHandleId_BDC = SndCall(8u, call_no, &PartsPtr->world_70, this->id_100, 0, this);
        this->field_BE0 = 0x80;
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
      }
    }
    em36SpineScaleMove(this);
  }
}

//======================================================================
// em36_R1_Walk
// FO: 0x00133EA0 | RVA: 0x00134AA0 | VA: 0x00534AA0 | address: VERIFIED
// 1.1.0 FO: 0x00133F60 | RVA: 0x00134B60 | VA: 0x00534B60 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Walk(cEm36 *pEm)
{
  double v1;
  uint32_t flags;
  uint32_t *pFile;
  int v5;
  int v6;
  int v7;
  Vec *p_pos;
  cEm36 *pMod;
  float a1b;
  float a1a;

  v1 = 0.0;
  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_26;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( (uint8_t)(pEm->type_101 - 2) > 1u )
    {
      v5 = pFile[0x28];
      v6 = pFile[0x27];
    }
    else
    {
      v5 = pFile[0x2E];
      v6 = pFile[0x2D];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v6),
      (uint16_t *)((char *)pFile + v5),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v7 = Rnd() % 6;
    a1a = (float)(v7 + 6);
    pEm->deltaTimeRelated_40C = a1a;
    if ( v7 + 6 > 1 )
      pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    pEm->deltaTimeRelated_410 = 0.0;
    ++pEm->r_no_2_FE;
  }
  a1b = Muku(&pEm->pos_94, &pEm->field_A88, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(pEm, 0) && (pEm->flags_408 & 1) != 0 )
  {
    v1 = 0.0;
    if ( pEm->deltaTimeRelated_40C <= 0.0 )
    {
      pEm->field_BC8 = 30.0;
      pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      goto LABEL_26;
    }
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
  }
  if ( em36AtkRtnCk(pEm) )
    goto LABEL_25;
  if ( pEm->field_A60 > 2.35619455575943 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  if ( pEm->type_101 > 1u || (flags = pEm->flags_408, (flags & 4) != 0) )
  {
LABEL_25:
    v1 = 0.0;
  }
  else
  {
    v1 = 0.0;
    if ( pEm->field_BD0 <= 0.0 && (flags & 1) != 0 && pEm->l_pl_378 > 25000000.0 && pEm->l_pl_378 < 100000000.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
LABEL_26:
  if ( v1 >= pEm->field_B50 && v1 >= pEm->field_B54 && (pEm->flags_B44 & 3) != 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
  }
  else if ( pG->playerHpCur_4FB4 > 0 )
  {
    em36DoorOpenCk(pEm);
    if ( !em36JumpDownCk(pEm) && !em36FanceOverCk(pEm) )
    {
      em36BreathSe(pEm);
      if ( (uint8_t)(pEm->type_101 - 2) <= 1u )
      {
        if ( FixedFrame::operator bool(&pEm->deltaTimeRelated_410) )
        {
          pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
        }
        else
        {
          pMod = pEm;
          pEm->deltaTimeRelated_410 = 59.0;
          p_pos = &pEm->pos_94;
          p_pos[0x4A].y = 1.0 - pG->deltaTime_70 + 59.0;
          SndCall(8u, 0x2Eu, p_pos, LOBYTE(p_pos[9].x), 0, pMod);
        }
      }
    }
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
}

//======================================================================
// em36_R1_Dash
// FO: 0x001342A0 | RVA: 0x00134EA0 | VA: 0x00534EA0 | address: VERIFIED
// 1.1.0 FO: 0x00134360 | RVA: 0x00134F60 | VA: 0x00534F60 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Dash(cEm36 *pEm)
{
  int v2;
  int v3;
  float a1a;
  float a1b;
  float a1c;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_19;
  }
  else
  {
    if ( (uint8_t)(pEm->type_101 - 2) > 1u )
    {
      v2 = Rnd() % 0x1C2;
      a1a = (float)(v2 + 0x1C2);
      pEm->field_BD0 = a1a;
      if ( v2 + 0x1C2 > 1 )
        pEm->field_BD0 = a1a + 1.0 - pG->deltaTime_70;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2F)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x30)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    v3 = Rnd() % 3;
    a1b = (float)(v3 + 4);
    pEm->deltaTimeRelated_40C = a1b;
    if ( v3 + 4 > 1 )
      pEm->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1c = Muku(&pEm->pos_94, &pEm->field_A88, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( MotionMove(pEm, 0) && (pEm->flags_408 & 1) != 0 )
  {
    if ( pEm->deltaTimeRelated_40C <= 0.0 )
    {
      pEm->field_BC8 = 30.0;
      pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      goto LABEL_19;
    }
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
  }
  if ( !em36AtkRtnCk(pEm) && pEm->field_A60 > 2.35619455575943 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
LABEL_19:
  if ( pEm->field_B50 <= 0.0 && pEm->field_B54 <= 0.0 && (pEm->flags_B44 & 3) != 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
  }
  else if ( pG->playerHpCur_4FB4 > 0 )
  {
    em36DoorOpenCk(pEm);
    if ( !em36JumpDownCk(pEm) && !em36FanceOverCk(pEm) )
      em36BreathSe(pEm);
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
}

//======================================================================
// em36AtkCk
// FO: 0x00134590 | RVA: 0x00135190 | VA: 0x00535190 | address: VERIFIED
// 1.1.0 FO: 0x00134650 | RVA: 0x00135250 | VA: 0x00535250 | code: same
// called by: nobody found
// call: int __usercall em36AtkCk@<eax>(cEm36 *pEm@<ecx>, int em_atk_no, int part_no@<eax>)
//======================================================================
int em36AtkCk(cEm36 *pEm, int em_atk_no, int part_no)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(pEm, part_no);
  return em36AtkCk2(pEm, em_atk_no, &PartsPtr->world_70, &PartsPtr->world_old_7C);
}

//======================================================================
// cEm36::cEm36
// FO: 0x001345C0 | RVA: 0x001351C0 | VA: 0x005351C0 | address: VERIFIED
// 1.1.0 FO: 0x00134680 | RVA: 0x00135280 | VA: 0x00535280 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm36 *cEm36::cEm36(cEm36 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm36::`vftable';
  return this;
}

//======================================================================
// cEm36::cEm36_dtor_0
// FO: 0x001345E0 | RVA: 0x001351E0 | VA: 0x005351E0 | address: VERIFIED
// 1.1.0 FO: 0x001346A0 | RVA: 0x001352A0 | VA: 0x005352A0 | code: same
// GameCube name: cEm36::~cEm36
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm36::cEm36_dtor_0(cEm36 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm36_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm36::cEm36_dtor
// FO: 0x00134600 | RVA: 0x00135200 | VA: 0x00535200 | address: VERIFIED
// 1.1.0 FO: 0x001346C0 | RVA: 0x001352C0 | VA: 0x005352C0 | code: same
// GameCube name: cEm36::~cEm36
// called by: nobody found
// call: __thiscall
//======================================================================
cEm36 *cEm36::cEm36_dtor(cEm36 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm36_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em36_R1_Atk
// FO: 0x00134620 | RVA: 0x00135220 | VA: 0x00535220 | address: VERIFIED
// 1.1.0 FO: 0x001346E0 | RVA: 0x001352E0 | VA: 0x005352E0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_Atk(cEm36 *pEm)
{
  double v1;
  uint32_t flags;
  MOTION_FLAGS_mb attr;
  double v4;
  uint32_t *pFile;
  GLOBAL_WK *game;
  double v7;
  GLOBAL_WK *game2;
  bool flag;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *PartsPtr;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  float start_seq_frame;
  float a3a;
  float a3b;
  float mukuRet;
  float v23;
  float v24;
  Vec world;
  Vec pos3;

  v1 = 18.0;
  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flags = pEm->flags_B44;
    attr = ((flags & 1) << 6) | 1;
    if ( (pEm->flags_408 & 4) != 0 && pSUB )
    {
      if ( (flags & 0x10) != 0 )
        pos3 = pSUB->pos_94;
      else
        GetPlPos(&pos3, 18.0, pSUB);
    }
    else if ( (flags & 0x10) != 0 )
    {
      pos3 = pPL->pos_94;
    }
    else
    {
      GetPlPos(&pos3, 18.0, 0);
    }
    mukuRet = Muku(&pEm->pos_94, &pos3, pEm->ang_A0.y, 3.1415927);
    v4 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v23 = -v4;
      v4 = v23;
    }
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    if ( v4 >= 1.570796370506287 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x46]),
        (uint16_t *)((char *)pFile + pFile[0x47]),
        5u,
        attr,
        start_seq_frame,
        0);
      pEm->deltaTimeRelated_40C = 0.0;
      v7 = 1.0;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x44]),
        (uint16_t *)((char *)pFile + pFile[0x45]),
        5u,
        attr,
        start_seq_frame,
        0);
      pEm->deltaTimeRelated_40C = 20.0;
      game = pG;
      v7 = 1.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 3u )
      {
        pEm->deltaTimeRelated_40C = 5.0;
        pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 5.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 > 7u )
      {
        pEm->deltaTimeRelated_40C = 30.0;
        pEm->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 30.0;
      }
    }
    pEm->deltaTimeRelated_410 = 23.0;
    pEm->deltaTimeRelated_410 = v7 - pG->deltaTime_70 + 23.0;
    pEm->field_BED = 0;
    ++pEm->r_no_2_FE;
    v1 = 18.0;
  }
  flag = pEm->deltaTimeRelated_410 > 0.0;
  pos3 = pPL->pos_94;
  if ( flag )
  {
    pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (pEm->flags_408 & 4) != 0 && pSUB )
    {
      if ( (pEm->flags_B44 & 0x10) != 0 )
      {
        pos3 = pSUB->pos_94;
      }
      else
      {
        a3a = v1;
        GetPlPos(&pos3, a3a, pSUB);
      }
    }
    else if ( (pEm->flags_B44 & 0x10) != 0 )
    {
      pos3 = pPL->pos_94;
    }
    else
    {
      a3b = v1;
      GetPlPos(&pos3, a3b, 0);
    }
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    v24 = Muku(&pEm->pos_94, &pos3, pEm->ang_A0.y, 0.13659099) + pEm->ang_A0.y;
    pEm->ang_A0.y = v24;
    pEm->ang_A0.y = LIMIT_ANGLE(v24);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_BED || (GameAddPoint(LVADD_ESCAPEATTACK), pEm->field_BED) )
    {
      pEm->field_BC8 = 0.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
  }
  else
  {
    if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(pEm, 0xD);
        em36AtkCk2(pEm, 0, &PartsPtr->world_70, &PartsPtr->world_old_7C);
        part6 = cModel::getPartsPtr(pEm, 0xE);
        em36AtkCk2(pEm, 0, &part6->world_70, &part6->world_old_7C);
        part7 = cModel::getPartsPtr(pEm, 0xF);
        em36AtkCk2(pEm, 0, &part7->world_70, &part7->world_old_7C);
        part8 = cModel::getPartsPtr(pEm, 0x10);
        em36AtkCk2(pEm, 0, &part8->world_70, &part8->world_old_7C);
        part5 = cModel::getPartsPtr(pEm, 0xE);
      }
      else
      {
        part = cModel::getPartsPtr(pEm, 7);
        em36AtkCk2(pEm, 0, &part->world_70, &part->world_old_7C);
        part2 = cModel::getPartsPtr(pEm, 8);
        em36AtkCk2(pEm, 0, &part2->world_70, &part2->world_old_7C);
        part3 = cModel::getPartsPtr(pEm, 9);
        em36AtkCk2(pEm, 0, &part3->world_70, &part3->world_old_7C);
        part4 = cModel::getPartsPtr(pEm, 0xA);
        em36AtkCk2(pEm, 0, &part4->world_70, &part4->world_old_7C);
        part5 = cModel::getPartsPtr(pEm, 8);
      }
      world = part5->world_70;
      world.y = pEm->pos_94.y + 500.0;
      em36AtkCk2(pEm, 0, &world, &part5->world_old_7C);
    }
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      pEm->flags_408 |= 0x2A000u;
    else
      pEm->flags_408 |= 0x1A000u;
  }
}

//======================================================================
// em36_R1_SpineAtk
// FO: 0x00134CF0 | RVA: 0x001358F0 | VA: 0x005358F0 | address: VERIFIED
// 1.1.0 FO: 0x00134DB0 | RVA: 0x001359B0 | VA: 0x005359B0 | code: same
// called by: nobody found
//======================================================================
void em36_R1_SpineAtk(cEm36 *pEm)
{
  cParts *PartsPtr;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA3)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA4)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_410 = 23.0;
    pEm->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 23.0;
    pEm->field_BED = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_BED || (GameAddPoint(LVADD_ESCAPEATTACK), pEm->field_BED) )
    {
      pEm->field_BC8 = 0.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm->flags_408 |= 0xA000u;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    em36AtkCk2(pEm, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
  }
}

//======================================================================
// em36_R1_D_SpineAtk
// FO: 0x00134E40 | RVA: 0x00135A40 | VA: 0x00535A40 | address: VERIFIED
// 1.1.0 FO: 0x00134F00 | RVA: 0x00135B00 | VA: 0x00535B00 | code: same
// called by: nobody found
//======================================================================
void em36_R1_D_SpineAtk(cEm36 *pEm)
{
  cParts *PartsPtr;

  pEm->flags_408 |= 0xB0u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA5)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA6)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_410 = 23.0;
    pEm->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 23.0;
    pEm->field_BED = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->field_BC8 = 30.0;
    pEm->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm->flags_408 |= 0xA000u;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    em36AtkCk2(pEm, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
  }
}

//======================================================================
// cEm36::cEm36_0
// FO: 0x00134F80 | RVA: 0x00135B80 | VA: 0x00535B80 | address: VERIFIED
// 1.1.0 FO: 0x00135040 | RVA: 0x00135C40 | VA: 0x00535C40 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm36 *cEm36::cEm36_0(cEm36 *em36)
{
  if ( !em36 )
    return 0;
  cEm::cEm(em36);
  em36->__vftable = &cEm36::`vftable';
  return em36;
}

//======================================================================
// Em36Init
// FO: 0x00134FB0 | RVA: 0x00135BB0 | VA: 0x00535BB0 | address: VERIFIED
// 1.1.0 FO: 0x00135070 | RVA: 0x00135C70 | VA: 0x00535C70 | code: same
// address taken by: prologEm36
//======================================================================
cEm36 *Em36Init(cEm36 *em36)
{
  cEm36 *result;

  if ( em36 )
  {
    result = (cEm36 *)cEm::cEm(em36);
    em36->__vftable = &cEm36::`vftable';
    em36->Motion_1D8.Mot_flag_44 |= 0x800000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x800000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm36
// FO: 0x00135000 | RVA: 0x00135C00 | VA: 0x00535C00 | address: VERIFIED
// 1.1.0 FO: 0x001350C0 | RVA: 0x00135CC0 | VA: 0x00535CC0 | code: same
// called by: nobody found
//======================================================================
void prologEm36()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em36Init;
}

//======================================================================
// dynInit_flt_850234_plusPi_6FC3B0
// FO: 0x006FB810 | RVA: 0x006FC410 | VA: 0x00AFC410 | address: VERIFIED
// 1.1.0 FO: 0x006FCB60 | RVA: 0x006FD760 | VA: 0x00AFD760 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850234_plusPi_6FC3B0()
{
  flt_850234 = flt_7F801C + 3.141592741012573;
}

//======================================================================
// dynInit_v0_6FC3D0
// FO: 0x006FB830 | RVA: 0x006FC430 | VA: 0x00AFC430 | address: VERIFIED
// 1.1.0 FO: 0x006FCB80 | RVA: 0x006FD780 | VA: 0x00AFD780 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_6FC3D0()
{
  float v0;

  v0 = 0.01745329300562541 * 0.0;
  stru_7F8034[0].y = v0;
  stru_7F8034[0].z = v0;
  stru_7F8034[1].x = v0;
  stru_7F8034[1].y = v0;
  stru_7F8034[1].z = v0;
  stru_7F8034[2].y = v0;
  stru_7F8034[2].z = v0;
  stru_7F8034[3].y = v0;
  stru_7F8034[3].z = v0;
  stru_7F8034[4].x = v0;
  stru_7F8034[4].y = v0;
  stru_7F8034[4].z = v0;
}

