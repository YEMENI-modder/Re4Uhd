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
//======================================================================
BOOL __thiscall FixedFrame::operator==(unsigned __int16 *this, int a2)
{
  int v2; // ecx

  v2 = *this;
  return (unsigned __int16)v2 < (unsigned __int16)(int)(((double)a2 + pG->deltaTime_70) * 64.0)
      && v2 + (unsigned __int16)(int)(64.0 * pG->deltaTime_70) > (unsigned __int16)((_WORD)a2 << 6);
}

//======================================================================
// compare_1257E0
// FO: 0x00124BE0 | RVA: 0x001257E0 | VA: 0x005257E0 | address: VERIFIED
// 1.1.0 FO: 0x00124CA0 | RVA: 0x001258A0 | VA: 0x005258A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall compare_1257E0(unsigned __int16 *this)
{
  return *this >> 6;
}

//======================================================================
// em36_R0_Move
// FO: 0x00124C10 | RVA: 0x00125810 | VA: 0x00525810 | address: VERIFIED
// 1.1.0 FO: 0x00124CD0 | RVA: 0x001258D0 | VA: 0x005258D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R0_Move(cEm36 *a1)
{
  em36_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em36_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}
// 125910: using guessed type int __cdecl em36_R1_br_Dummy_nullsub(_DWORD);

//======================================================================
// em36_R1_R307Bed
// FO: 0x00124C60 | RVA: 0x00125860 | VA: 0x00525860 | address: VERIFIED
// 1.1.0 FO: 0x00124D20 | RVA: 0x00125920 | VA: 0x00525920 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_R307Bed(cEm36 *a1)
{
  int r_no_2_FE; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( !r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x88)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->pos_94.x = -8906.54;
    a1->pos_94.y = 1005.07;
    a1->pos_94.z = -4882.0601;
    a1->ang_A0.y = 1.8358682;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// em36_R1_R307Appear
// FO: 0x00124D30 | RVA: 0x00125930 | VA: 0x00525930 | address: VERIFIED
// 1.1.0 FO: 0x00124DF0 | RVA: 0x001259F0 | VA: 0x005259F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_R307Appear(cEm36 *a1)
{
  int r_no_2_FE; // eax
  uint32_t flag_3D0; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
    }
    else
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
    }
    ++a1->r_no_2_FE;
    a1->pos_94.x = -6050.54;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = -3660.0;
    a1->ang_A0.y = 1.573289;
  }
  MotionMove(a1, 0);
  flag_3D0 = a1->flag_3D0;
  if ( (flag_3D0 & 1) != 0 )
  {
    a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
    a1->flags_408 |= 0x200u;
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
    a1->atari_2B4.m_flag_1A |= 0x300u;
  }
}

//======================================================================
// em36_R1_R309Appear
// FO: 0x00124EC0 | RVA: 0x00125AC0 | VA: 0x00525AC0 | address: VERIFIED
// 1.1.0 FO: 0x00124F80 | RVA: 0x00125B80 | VA: 0x00525B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_R309Appear(cEm36 *a1)
{
  int r_no_2_FE; // eax
  uint32_t flag_3D0; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  flag_3D0 = a1->flag_3D0;
  if ( (flag_3D0 & 1) != 0 )
  {
    a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
    a1->flags_408 |= 0x200u;
    a1->field_BD0 = 300.0;
    a1->field_BD0 = 1.0 - pG->deltaTime_70 + 300.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em36_R1_R308Appear
// FO: 0x00124FB0 | RVA: 0x00125BB0 | VA: 0x00525BB0 | address: VERIFIED
// 1.1.0 FO: 0x00125070 | RVA: 0x00125C70 | VA: 0x00525C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_R308Appear(cEm36 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  uint32_t flag_3D0; // eax
  int16_t hp_max_326; // dx

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      pFile_380 = a1->pFile_380;
      a1->pos_94.x = -1767.99;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = -4187.1201;
      a1->ang_A0.y = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x97]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x98]),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      a1->hp_324 = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(a1, 0);
      flag_3D0 = a1->flag_3D0;
      if ( (flag_3D0 & 1) != 0 )
      {
        hp_max_326 = a1->hp_max_326;
        a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
        a1->hp_324 = hp_max_326;
        cEm::setStatus(a1, EM_STATUS_ACTIVE);
        a1->flags_408 |= 0x200u;
        ++a1->r_no_2_FE;
      }
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x99)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9A)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      }
      else
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(a1, 0) )
      {
        if ( (a1->flags_B44 & 0xC) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1001;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x1601;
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
void __cdecl em36_R1_R310Appear(cEm36 *a1)
{
  uint32_t flag_3D0; // eax
  bool v2; // zf

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->pos_94.x = -7148.9302;
      a1->hp_324 = 0;
      a1->pos_94.y = 899.44;
      a1->pos_94.z = -29680.91;
      a1->ang_A0.y = 3.1415927;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)),
        0,
        (MOTION_FLAGS_mb)0x100u,
        0.0,
        0);
      MotionMove(a1, 0);
      flag_3D0 = a1->flag_3D0;
      if ( (flag_3D0 & 1) == 0 )
        return;
      a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      a1->hp_324 = a1->hp_max_326;
      cEm::setStatus(a1, EM_STATUS_ACTIVE);
      a1->flags_408 |= 0x200u;
      ++a1->r_no_2_FE;
LABEL_5:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      }
      else
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      }
      a1->deltaTimeRelated_40C = 98.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 98.0;
      ++a1->r_no_2_FE;
LABEL_9:
      v2 = (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      if ( !v2 )
        a1->flags_408 |= 0x40u;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        a1->flags_408 |= 0x2000u;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_A60 > 2.35619455575943 )
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        if ( a1->l_pl_378 > 9000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      return;
    case 2u:
      goto LABEL_5;
    case 3u:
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
void __cdecl em36_R1_Threat(cEm36 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x32)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( a1->field_A60 > 2.35619455575943 )
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->flags_408 |= 0x2000u;
  }
}

//======================================================================
// plem36_Stamp
// FO: 0x001255F0 | RVA: 0x001261F0 | VA: 0x005261F0 | address: VERIFIED
// 1.1.0 FO: 0x001256B0 | RVA: 0x001262B0 | VA: 0x005262B0 | code: same
// address taken by: em36AtkCk2
//======================================================================
void __cdecl plem36_Stamp(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]
  cPlayer *v5; // [esp+4h] [ebp-Ch]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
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
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7F]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x34u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetDamageSe(0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x80]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x33u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetDamageSe(0xD);
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 4.6999998 && a1->Motion_1D8.Seq_frame_B8 < 5.3000002 )
      SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( a1->Motion_1D8.Seq_frame_B8 > 87.699997 && a1->Motion_1D8.Seq_frame_B8 < 88.300003
        || a1->Motion_1D8.Seq_frame_B8 > 116.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 117.3000030517578 )
      {
        SndCall(5u, 0, &a1->pos_94, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 106.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 107.3000030517578
        || a1->Motion_1D8.Seq_frame_B8 > 130.7 && a1->Motion_1D8.Seq_frame_B8 < 131.3 )
      {
        SndCall(5u, 1u, &a1->pos_94, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
      {
        SndCall(1u, 4u, &a1->pos_94, 0, 0, a1);
        v5 = pPL;
        PartsPtr = cModel::getPartsPtr(a1, 0);
        SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, v5);
      }
    }
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em36_R1_Catch
// FO: 0x00125960 | RVA: 0x00126560 | VA: 0x00526560 | address: VERIFIED
// 1.1.0 FO: 0x00125A20 | RVA: 0x00126620 | VA: 0x00526620 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Catch(cEm36 *a1)
{
  double v1; // st6
  _DWORD *pFile_380; // eax
  double y; // st7
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx
  bool v6; // c0
  float a3; // [esp+0h] [ebp-28h]
  float v8; // [esp+10h] [ebp-18h]
  float v9; // [esp+10h] [ebp-18h]
  float v10; // [esp+14h] [ebp-14h]
  float v11; // [esp+14h] [ebp-14h]
  float v12; // [esp+14h] [ebp-14h]
  float v13; // [esp+14h] [ebp-14h]
  Vec a2; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( (a1->flags_B44 & 0x10) != 0 )
      a2 = pPL->pos_94;
    else
      GetPlPos(&a2, 18.0, 0);
    v10 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
    v1 = v10;
    if ( v10 < 0.0 )
    {
      v11 = -v1;
      v1 = v11;
    }
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v1 >= 1.570796370506287 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x37]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x38]),
        5u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      v12 = a1->ang_A0.y + 3.141592741012573;
      a1->field_418 = v12;
      y = LIMIT_ANGLE(v12);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x35]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x36]),
        5u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      y = a1->ang_A0.y;
    }
    a1->field_418 = y;
    a1->deltaTimeRelated_40C = 20.0;
    v4 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    v5 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - v4->deltaTime_70 + 5.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - v4->deltaTime_70 + 30.0;
    }
    a1->deltaTimeRelated_410 = 18.0;
    a1->deltaTimeRelated_410 = 1.0 - v4->deltaTime_70 + 18.0;
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
  }
  v6 = a1->deltaTimeRelated_410 > 0.0;
  a2 = pPL->pos_94;
  if ( v6 )
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (a1->flags_B44 & 0x10) != 0 )
      a2 = pPL->pos_94;
    else
      GetPlPos(&a2, a1->deltaTimeRelated_410, 0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v13 = Muku(&a1->pos_94, &a2, a1->field_418, 0.12566371);
    v8 = a1->field_418 + v13;
    a1->field_418 = v8;
    a1->field_418 = LIMIT_ANGLE(v8);
    v9 = a1->ang_A0.y + v13;
    a1->ang_A0.y = v9;
    a1->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->field_A60 > 2.35619455575943 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// plem36_CatchHit
// FO: 0x00125D80 | RVA: 0x00126980 | VA: 0x00526980 | address: VERIFIED
// 1.1.0 FO: 0x00125E40 | RVA: 0x00126A40 | VA: 0x00526A40 | code: same
// address taken by: em36_R1_CatchHit
//======================================================================
void __cdecl plem36_CatchHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  int32_t m_Work0_428; // eax
  cPlayer *v4; // ecx
  cEm *pEmCatch_3C0; // eax
  cParts *PartsPtr; // eax
  cParts *v7; // eax
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x78]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      ++a1->r_no_2_FE;
      a1->m_Work0_428 = 0xA;
      a1->m_Work1_42C = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
      {
        a1->m_Work0_428 = m_Work0_428 - 1;
        EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      else
      {
        MotionMove(a1, 0);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xFu, 1u);
      v4 = pPL;
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC == 1 || pEmCatch_3C0->r_no_1_FD == 0xB )
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 24.700001 && a1->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        {
          PartsPtr = cModel::getPartsPtr(pPL, 4);
          a1->m_Work1_42C = SndCall(8u, 0x37u, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
          v4 = pPL;
        }
        a1->r_no_2_FE = v4->pEmCatch_3C0->r_no_2_FE;
      }
      else
      {
        SndStop(a1->m_Work1_42C, 0);
        VibSetClearType(1u);
LABEL_25:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
LABEL_26:
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      pFile2_384 = a1->pFile2_384;
      a1->Catch_at_adj_3B0.y = y;
      a1->Catch_at_adj_3B0.z = z;
      a1->pFile_380 = pFile2_384;
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7A]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pG->playerHpCur_4FB4 = 0;
      PlSetDamageSe(0xD);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x31u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      MotionMove(a1, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 91.699997 && a1->Motion_1D8.Seq_frame_B8 < 92.300003 )
        SndCall(5u, 4u, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 125.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 126.3000030517578 )
        SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
      goto LABEL_26;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x79]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      VibSetClearType(1u);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x30u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndStop(a1->m_Work1_42C, 0);
      v7 = cModel::getPartsPtr(pPL, 4);
      SndCall(8u, 0x3Bu, &v7->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_24;
    case 5:
LABEL_24:
      if ( MotionMove(a1, 0) )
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
void __cdecl em36_R1_LongCatch(cEm36 *a1)
{
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // ecx
  bool v3; // c0
  int v4; // et2
  int v5; // et2
  int v6; // et2
  float v7; // [esp+Ch] [ebp-18h]
  float v8; // [esp+10h] [ebp-14h]
  float v9; // [esp+10h] [ebp-14h]
  float v10; // [esp+10h] [ebp-14h]
  float v11; // [esp+10h] [ebp-14h]
  float v12; // [esp+10h] [ebp-14h]
  Vec a2; // [esp+14h] [ebp-10h] BYREF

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x39)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3A)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_418 = a1->ang_A0.y;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->deltaTimeRelated_40C = 20.0;
    v1 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    v2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 5.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 30.0;
    }
    a1->deltaTimeRelated_410 = 18.0;
    a1->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 18.0;
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
  }
  v3 = a1->deltaTimeRelated_410 > 0.0;
  a2 = pPL->pos_94;
  if ( v3 )
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (a1->flags_B44 & 0x10) != 0 )
      a2 = pPL->pos_94;
    else
      GetPlPos(&a2, a1->deltaTimeRelated_410, 0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v7 = Muku(&a1->pos_94, &a2, a1->field_418, 0.12566371);
    v8 = a1->field_418 + v7;
    a1->field_418 = v8;
    a1->field_418 = LIMIT_ANGLE(v8);
    v9 = v7 + a1->ang_A0.y;
    a1->ang_A0.y = v9;
    a1->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    v4 = Rnd() % 0x96;
    v10 = (float)(v4 + 0x96);
    a1->field_BCC = v10;
    if ( v4 + 0x96 > 1 )
      a1->field_BCC = v10 + 1.0 - pG->deltaTime_70;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v5 = Rnd() % 0x96;
      v11 = (float)(v5 + 0x12C);
      a1->field_BCC = v11;
      if ( v5 + 0x12C > 1 )
        a1->field_BCC = v11 + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      v6 = Rnd() % 0x96;
      v12 = (float)(v6 + 0x5A);
      a1->field_BCC = v12;
      if ( v6 + 0x5A > 1 )
        a1->field_BCC = v12 + 1.0 - pG->deltaTime_70;
    }
    if ( a1->field_A60 > 2.35619455575943 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// plem36_LongCatchHit
// FO: 0x001266A0 | RVA: 0x001272A0 | VA: 0x005272A0 | address: VERIFIED
// 1.1.0 FO: 0x00126760 | RVA: 0x00127360 | VA: 0x00527360 | code: same
// address taken by: em36_R1_LongCatchHit
//======================================================================
void __cdecl plem36_LongCatchHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( pPL->r_no_3_FF )
      {
        pPL->r_no_3_FF = 0;
      }
      else
      {
        pEmCatch_3C0 = pPL->pEmCatch_3C0;
        if ( pEmCatch_3C0->r_no_0_FC == 1 && pEmCatch_3C0->r_no_1_FD == 0xD )
        {
          a1->r_no_2_FE = pEmCatch_3C0->r_no_2_FE;
        }
        else
        {
LABEL_12:
          EndPlDamage();
          cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
LABEL_13:
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      pFile2_384 = a1->pFile2_384;
      a1->Catch_at_adj_3B0.y = y;
      a1->Catch_at_adj_3B0.z = z;
      a1->pFile_380 = pFile2_384;
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7A]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      MotionMove(a1, 0);
      goto LABEL_13;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x79]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 5:
LABEL_11:
      if ( MotionMove(a1, 0) )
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
void __cdecl plem36_SpineCatchHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  int32_t m_Work0_428; // eax
  uint32_t v4; // eax
  cParts *PartsPtr; // eax
  float y; // edx
  float z; // eax
  void *pFile2_384; // ecx
  float start_seq_frame; // [esp+4h] [ebp-10h]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_23;
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x9F]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x44u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xA0]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x45u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
    ++a1->r_no_2_FE;
    a1->m_Work0_428 = 0xA;
  }
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 )
  {
    a1->m_Work0_428 = m_Work0_428 - 1;
    v4 = EmCatchMotionMove(a1, 1.0, 1.0);
  }
  else
  {
    v4 = MotionMove(a1, 0);
  }
  if ( v4 && pG->playerHpCur_4FB4 > 0 )
  {
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 6.699999809265137 && a1->Motion_1D8.Seq_frame_B8 < 7.300000190734863 )
    {
      if ( pG->playerHpCur_4FB4 > 0 )
        PlSetDamageSe(0);
      else
        PlSetDamageSe(0xD);
    }
    if ( pG->playerHpCur_4FB4 > 0
      && a1->Motion_1D8.Seq_frame_B8 > 61.70000076293945
      && a1->Motion_1D8.Seq_frame_B8 < 62.29999923706055 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 4);
      SndCall(8u, 0x3Eu, &PartsPtr->world_70, 0x36u, 0, a1);
    }
  }
LABEL_23:
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em36_R1_LostCatch
// FO: 0x00126B90 | RVA: 0x00127790 | VA: 0x00527790 | address: VERIFIED
// 1.1.0 FO: 0x00126C50 | RVA: 0x00127850 | VA: 0x00527850 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_LostCatch(cEm36 *a1)
{
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // ecx
  bool v3; // c0
  float v4; // [esp+10h] [ebp-18h]
  float v5; // [esp+14h] [ebp-14h]
  float v6; // [esp+14h] [ebp-14h]
  Vec a2; // [esp+18h] [ebp-10h] BYREF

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_418 = a1->ang_A0.y;
    a1->deltaTimeRelated_40C = 20.0;
    v1 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    v2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 5.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 30.0;
    }
    a1->deltaTimeRelated_410 = 18.0;
    a1->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 18.0;
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
  }
  v3 = a1->deltaTimeRelated_410 > 0.0;
  a2 = pPL->pos_94;
  if ( v3 )
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (a1->flags_B44 & 0x10) != 0 )
      a2 = pPL->pos_94;
    else
      GetPlPos(&a2, a1->deltaTimeRelated_410, 0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v4 = Muku(&a1->pos_94, &a2, a1->field_418, 0.12566371);
    v5 = a1->field_418 + v4;
    a1->field_418 = v5;
    a1->field_418 = LIMIT_ANGLE(v5);
    v6 = v4 + a1->ang_A0.y;
    a1->ang_A0.y = v6;
    a1->ang_A0.y = LIMIT_ANGLE(v6);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A60 > 2.35619455575943 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em36_R1_D_Catch
// FO: 0x00126EA0 | RVA: 0x00127AA0 | VA: 0x00527AA0 | address: VERIFIED
// 1.1.0 FO: 0x00126F60 | RVA: 0x00127B60 | VA: 0x00527B60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_D_Catch(cEm36 *a1)
{
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  float a1a; // [esp+14h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x64)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x65)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 20.0;
    v2 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - v2->deltaTime_70 + 5.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - v2->deltaTime_70 + 30.0;
    }
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &a1->field_A88, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_BC8 = 30.0;
    a1->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1001;
  }
LABEL_13:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
    a1->flags_408 |= 0x100u;
}

//======================================================================
// plem36_D_CatchHit
// FO: 0x001270C0 | RVA: 0x00127CC0 | VA: 0x00527CC0 | address: VERIFIED
// 1.1.0 FO: 0x00127180 | RVA: 0x00127D80 | VA: 0x00527D80 | code: same
// address taken by: em36_R1_D_CatchHit
//======================================================================
void __cdecl plem36_D_CatchHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  int32_t v4; // eax
  cEm *pEmCatch_3C0; // eax
  int32_t m_Work0_428; // eax
  cParts *v7; // eax
  int32_t v8; // eax
  uint32_t v9; // eax
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7B]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xFu, 1u);
      PartsPtr = cModel::getPartsPtr(pPL, 4);
      v4 = SndCall(8u, 0x37u, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
      ++a1->r_no_2_FE;
      a1->m_Work1_42C = v4;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(a1, 1.0, 1.0);
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC == 1 && pEmCatch_3C0->r_no_1_FD == 0x15 )
      {
        a1->r_no_2_FE = pEmCatch_3C0->r_no_2_FE;
      }
      else
      {
        SndStop(a1->m_Work1_42C, 0);
        VibSetClearType(1u);
LABEL_19:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
LABEL_20:
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      pFile2_384 = a1->pFile2_384;
      a1->Catch_at_adj_3B0.y = y;
      a1->Catch_at_adj_3B0.z = z;
      a1->pFile_380 = pFile2_384;
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7D]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->m_Work0_428 = 0xA;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x43u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
      {
        a1->m_Work0_428 = m_Work0_428 - 1;
        EmCatchMotionMove(a1, 1.0, 1.0);
      }
      else
      {
        MotionMove(a1, 0);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 16.299999 )
        SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
      goto LABEL_20;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x7C]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x32u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      VibSetClearType(1u);
      SndStop(a1->m_Work1_42C, 0);
      v7 = cModel::getPartsPtr(pPL, 4);
      SndCall(8u, 0x3Bu, &v7->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
      ++a1->r_no_2_FE;
      a1->m_Work0_428 = 0xA;
      goto LABEL_15;
    case 5:
LABEL_15:
      v8 = a1->m_Work0_428;
      if ( v8 )
      {
        a1->m_Work0_428 = v8 - 1;
        v9 = EmCatchMotionMove(a1, 1.0, 1.0);
      }
      else
      {
        v9 = MotionMove(a1, 0);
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
void __cdecl em36_R1_Wakeup(cEm36 *a1)
{
  uint32_t flags_408; // ecx

  a1->flags_408 |= 0x40u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6B)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x80000000) == 0 )
    a1->flags_408 &= ~0x20u;
  else
    a1->flags_408 |= 0x20u;
  if ( MotionMove(a1, 0) )
  {
    a1->flags_408 &= ~0x20u;
    flags_408 = a1->flags_408;
    if ( a1->type_101 > 1u
      || (flags_408 & 4) != 0
      || a1->field_BD0 > 0.0
      || (flags_408 & 1) == 0
      || a1->l_pl_378 <= 25000000.0
      || a1->l_pl_378 >= 100000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
}

//======================================================================
// em36_R0_Damage
// FO: 0x00127620 | RVA: 0x00128220 | VA: 0x00528220 | address: VERIFIED
// 1.1.0 FO: 0x001276E0 | RVA: 0x001282E0 | VA: 0x005282E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R0_Damage(cEm36 *a1)
{
  a1->flags_408 |= 8u;
  em36_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em36_R1_Dm_Down
// FO: 0x00127650 | RVA: 0x00128250 | VA: 0x00528250 | address: VERIFIED
// 1.1.0 FO: 0x00127710 | RVA: 0x00128310 | VA: 0x00528310 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Dm_Down(cEm36 *a1)
{
  int v1; // edx
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( v1 < 5 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x5E]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x5E]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    SndStop(a1->SndHandleId_BDC, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_B44 & 0xC) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1601;
  }
}

//======================================================================
// em36_R1_Dm_DownJump
// FO: 0x00127750 | RVA: 0x00128350 | VA: 0x00528350 | address: VERIFIED
// 1.1.0 FO: 0x00127810 | RVA: 0x00128410 | VA: 0x00528410 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Dm_DownJump(cEm36 *a1)
{
  a1->flags_408 |= 0x30u;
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
  if ( MotionMove(a1, 0) )
  {
    if ( a1->hp_324 > 0 )
    {
      if ( Rnd() % 0xA < 3 )
      {
        if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
          *(_DWORD *)&a1->r_no_0_FC = 0x1401;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x1301;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1001;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x103;
    }
  }
}

//======================================================================
// em36_R0_Die
// FO: 0x00127850 | RVA: 0x00128450 | VA: 0x00528450 | address: VERIFIED
// 1.1.0 FO: 0x00127910 | RVA: 0x00128510 | VA: 0x00528510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R0_Die(cEm36 *a1)
{
  a1->flags_408 |= 8u;
  em36_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em36RouteCk
// FO: 0x00127880 | RVA: 0x00128480 | VA: 0x00528480 | address: VERIFIED
// 1.1.0 FO: 0x00127940 | RVA: 0x00128540 | VA: 0x00528540 | code: same
// called by: cEm36::move
//======================================================================
void __usercall em36RouteCk(cEm36 *a1@<esi>)
{
  Vec *p_pos_94; // edi
  double v2; // st6
  Vec *v3; // ebx
  double v4; // st6
  double v5; // st5
  double v6; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  float v10; // edx
  float v11; // eax
  float v12; // ecx
  double v13; // st7
  cPlayer *v14; // edx
  uint32_t flags_408; // ecx
  float v16; // edx
  float v17; // eax
  double v18; // st7
  float v19; // edx
  double v20; // st7
  float v21; // [esp+10h] [ebp-20h]
  float v22; // [esp+10h] [ebp-20h]
  float v23; // [esp+10h] [ebp-20h]
  float v24; // [esp+10h] [ebp-20h]
  Vec pos0; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+20h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    RouteCkToPos(a1, &pPL->pos_94, &a1->field_A70, 0, 0);
    p_pos_94 = &a1->pos_94;
    v21 = Muku(&a1->pos_94, &a1->field_A70, a1->ang_A0.y, 3.1415927);
    a1->field_A48 = v21;
    v2 = v21;
    if ( v21 < 0.0 )
      v2 = -v2;
    v22 = v2;
    a1->field_A4C = v22;
    if ( !a1->r_no_0_FC )
    {
      a1->field_A48 = 0.0;
      a1->field_A4C = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    pos0.x = p_pos_94->x;
    pos0.y = a1->pos_94.y + 1300.0;
    pos0.z = a1->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1300.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      a1->flags_408 |= 1u;
    pos0.x = p_pos_94->x;
    pos0.y = a1->pos_94.y + 1300.0;
    pos0.z = a1->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1300.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x4000u) )
      a1->flags_408 |= 0x1000u;
    pos0.x = p_pos_94->x;
    pos0.y = a1->pos_94.y + 500.0;
    pos0.z = a1->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      a1->flags_408 |= 0x800u;
    a1->field_A68 = RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
    v3 = &a1->field_A7C;
    if ( pSUB )
    {
      RouteCkToEm(a1, pSUB, &a1->field_A7C, 0);
      a1->field_A6C = RouteCkPosToPosDis(&a1->pos_94, &pSUB->pos_94);
      v4 = p_pos_94->x - pSUB->pos_94.x;
      v5 = a1->pos_94.z - pSUB->pos_94.z;
      a1->field_A58 = v5 * v5 + v4 * v4;
      v23 = Muku(&a1->pos_94, &a1->field_A7C, a1->ang_A0.y, 3.1415927);
      a1->field_A50 = v23;
      v6 = v23;
      if ( v23 < 0.0 )
        v6 = -v6;
      v24 = v6;
      a1->field_A54 = v24;
      if ( !a1->r_no_0_FC )
      {
        a1->field_A50 = 0.0;
        a1->field_A54 = 0.0;
        a1->field_A58 = 100000000.0;
      }
      pos0.x = p_pos_94->x;
      pos0.y = a1->pos_94.y + 1500.0;
      pos0.z = a1->pos_94.z;
      pos1.x = pSUB->pos_94.x;
      pos1.y = pSUB->pos_94.y + 1500.0;
      pos1.z = pSUB->pos_94.z;
      if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        a1->flags_408 |= 2u;
    }
    else
    {
      x = a1->field_A70.x;
      y = a1->field_A70.y;
      a1->field_A6C = 100000000.0;
      z = a1->field_A70.z;
      a1->flags_408 &= ~4u;
      a1->field_A58 = 1.0e16;
      v3->x = x;
      a1->field_A50 = 0.0;
      a1->field_A7C.y = y;
      a1->field_A54 = 0.0;
      a1->field_A7C.z = z;
    }
    v10 = a1->field_A70.x;
    v11 = a1->field_A70.y;
    a1->field_A5C = a1->field_A48;
    v12 = a1->field_A70.z;
    v13 = a1->field_A4C;
    a1->field_A88.x = v10;
    a1->field_A60 = v13;
    a1->field_A88.y = v11;
    a1->field_A88.z = v12;
    a1->field_A64 = a1->l_pl_378;
    v14 = pPL;
    a1->flags_408 &= ~4u;
    flags_408 = a1->flags_408;
    a1->playerPtr_A94 = v14;
    if ( pSUB && (pG->Flags_STATUS_0_501C[0] & STA_ASHLEY_HIDE) == 0 && a1->field_A6C + 1000.0 < a1->field_A68 )
    {
      v16 = v3->x;
      v17 = a1->field_A7C.y;
      a1->field_A5C = a1->field_A50;
      v18 = a1->field_A54;
      a1->field_A88.x = v16;
      v19 = a1->field_A7C.z;
      a1->field_A60 = v18;
      v20 = a1->field_A58;
      a1->field_A88.y = v17;
      a1->field_A64 = v20;
      a1->field_A88.z = v19;
      a1->flags_408 = flags_408 | 4;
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
//======================================================================
int __usercall em36GetDmPosType@<eax>(cEm36 *a1@<eax>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  int result; // eax

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  if ( !m_pDamageYarare_18 )
    return 0;
  switch ( m_pDamageYarare_18->parts_no_26 )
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
//======================================================================
BOOL __usercall em36RegeneCk@<eax>(cEm36 *pEm@<ecx>)
{
  if ( pEm->field_B50 > 0.0 || pEm->field_B54 > 0.0 || (pEm->flags_B44 & 3) == 0 )
    return 0;
  *(_DWORD *)&pEm->r_no_0_FC = 0x1701;
  return 1;
}

//======================================================================
// em36YarareCk
// FO: 0x00127F60 | RVA: 0x00128B60 | VA: 0x00528B60 | address: VERIFIED
// 1.1.0 FO: 0x00128020 | RVA: 0x00128C20 | VA: 0x00528C20 | code: same
// called by: cEm36::move
//======================================================================
cEm36 *__usercall em36YarareCk@<eax>(cEm36 *result@<eax>)
{
  uint32_t flags_B44; // edx
  uint32_t v2; // edx

  flags_B44 = result->flags_B44;
  if ( (flags_B44 & 0x10) != 0 )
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
  if ( (flags_B44 & 0x20) != 0 )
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
  v2 = result->flags_B44;
  if ( (v2 & 1) != 0 )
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
  if ( (v2 & 2) != 0 )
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
  if ( (v2 & 4) != 0 )
    result->yarareInfo_430[0x11].flag_24 &= ~1u;
  else
    result->yarareInfo_430[0x11].flag_24 |= 1u;
  if ( (v2 & 8) != 0 )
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
//======================================================================
int __usercall em36CatchCk@<eax>(cEm36 *a1@<edi>)
{
  uint32_t flags_408; // ebx
  float x; // eax
  float z; // edx
  float v5; // eax
  float rad; // [esp+Ch] [ebp-8Ch]
  Vec dst; // [esp+10h] [ebp-88h] BYREF
  Vec pos1; // [esp+1Ch] [ebp-7Ch] BYREF
  Vec src; // [esp+28h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+34h] [ebp-64h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || a1->hp_324 <= 0
    || (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
  {
    return 0;
  }
  flags_408 = a1->flags_408;
  if ( (flags_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  if ( (flags_408 & 0x800) == 0 )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1700.0 || dst.x <= -400.0 || dst.x >= 400.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v5 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v5;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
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
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em36BiteCk
// FO: 0x00128500 | RVA: 0x00129100 | VA: 0x00529100 | address: VERIFIED
// 1.1.0 FO: 0x001285C0 | RVA: 0x001291C0 | VA: 0x005291C0 | code: same
// called by: em36_R1_br_D_Catch, em36_R1_br_LostCatch
//======================================================================
int __usercall em36BiteCk@<eax>(cEm36 *a1@<edi>)
{
  uint32_t flags_408; // ebx
  float x; // eax
  float z; // edx
  float v5; // eax
  float rad; // [esp+Ch] [ebp-8Ch]
  Vec dst; // [esp+10h] [ebp-88h] BYREF
  Vec pos1; // [esp+1Ch] [ebp-7Ch] BYREF
  Vec src; // [esp+28h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+34h] [ebp-64h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || a1->hp_324 <= 0
    || (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
  {
    return 0;
  }
  flags_408 = a1->flags_408;
  if ( (flags_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  if ( (flags_408 & 0x800) == 0 )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1000.0 || dst.x <= -400.0 || dst.x >= 400.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v5 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v5;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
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
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em36LongCatchCk
// FO: 0x00128910 | RVA: 0x00129510 | VA: 0x00529510 | address: VERIFIED
// 1.1.0 FO: 0x001289D0 | RVA: 0x001295D0 | VA: 0x005295D0 | code: same
// called by: em36_R1_br_LongCatch
//======================================================================
int __usercall em36LongCatchCk@<eax>(cEm36 *a1@<edi>)
{
  uint32_t flags_408; // ebx
  cParts *PartsPtr; // eax
  cPlayer *v4; // ebx
  double v5; // st6
  double v6; // st5
  float x; // ecx
  float z; // eax
  float v9; // eax
  double v10; // st7
  double v11; // st6
  float rad; // [esp+Ch] [ebp-54h]
  float v13; // [esp+10h] [ebp-50h]
  float v14; // [esp+10h] [ebp-50h]
  float v15; // [esp+10h] [ebp-50h]
  float v16; // [esp+10h] [ebp-50h]
  Vec src; // [esp+14h] [ebp-4Ch] BYREF
  Vec dst; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || a1->hp_324 <= 0
    || (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
  {
    return 0;
  }
  flags_408 = a1->flags_408;
  if ( (flags_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  if ( (flags_408 & 0x800) == 0 )
    return 0;
  PartsPtr = cModel::getPartsPtr(a1, 0xA);
  v4 = pPL;
  v5 = PartsPtr->world_70.x - pPL->pos_94.x;
  v6 = PartsPtr->world_70.z - pPL->pos_94.z;
  v13 = v6 * v6 + v5 * v5;
  if ( v13 > 250000.0 )
    return 0;
  v14 = a1->pos_94.y - pPL->pos_94.y;
  if ( fabsf(v14) > 500.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = x;
  src.z = z;
  dst.x = v4->pos_94.x;
  dst.y = v4->pos_94.y;
  v9 = v4->pos_94.z;
  src.y = src.y + 500.0;
  dst.y = dst.y + 500.0;
  dst.z = v9;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  v10 = a1->pos_94.z - pPL->pos_94.z;
  v11 = a1->pos_94.x - pPL->pos_94.x;
  v15 = v10 * v10 + v11 * v11;
  v16 = SQRTF(v15);
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 500.0;
  dst.z = v16;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &dst, &dst);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 500.0;
  dst.z = v16;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &dst, &dst);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em36BetweenHitCk
// FO: 0x00128D00 | RVA: 0x00129900 | VA: 0x00529900 | address: VERIFIED
// 1.1.0 FO: 0x00128DC0 | RVA: 0x001299C0 | VA: 0x005299C0 | code: same
// called by: em36_R1_LongCatchHit
//======================================================================
BOOL __cdecl em36BetweenHitCk(cEm36 *a1)
{
  float x; // ecx
  float z; // eax
  float v3; // eax
  Vec pos0; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+Ch] [ebp-10h] BYREF

  x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = a1->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v3 = pPL->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v3;
  return cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0)
      || cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) != 0;
}

//======================================================================
// em36WeakInit
// FO: 0x00128E00 | RVA: 0x00129A00 | VA: 0x00529A00 | address: VERIFIED
// 1.1.0 FO: 0x00128EC0 | RVA: 0x00129AC0 | VA: 0x00529AC0 | code: same
// called by: em36_R0_Init
//======================================================================
int __usercall em36WeakInit@<eax>(cEm36 *a1@<esi>)
{
  int v1; // edi
  uint32_t flag_3D0; // eax
  uint32_t *v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // eax
  uint32_t v7; // ecx
  bool v8; // zf
  bool v9; // cc
  cObj00 *v10; // eax
  EM_LIST *v12; // [esp+8h] [ebp-1Ch]
  int v13; // [esp+14h] [ebp-10h]
  int v14; // [esp+18h] [ebp-Ch]
  int v15; // [esp+1Ch] [ebp-8h]
  int v16; // [esp+20h] [ebp-4h]

  v12 = &pG->Em_list_5410[a1->emListIndex_3A0];
  v15 = 0;
  v1 = Rnd() & 3;
  v14 = v1;
  v13 = Rnd() & 3;
  if ( Rnd() % 0xA >= 5 || pG->dynamicDifficultyLevel_4F98 > 7u )
    v13 = v1;
  if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    v14 = (Rnd() % 0xA >= 5) + 2;
  flag_3D0 = a1->flag_3D0;
  if ( (flag_3D0 & 0x4000000) != 0 && (flag_3D0 & 0xF8000000) == 0 )
    a1->flag_3D0 = flag_3D0 | 0x8000000;
  v16 = 0;
  v3 = &a1->someStruct_A98[0].field_8;
  v4 = 0xFFFFFFFF;
  do
  {
    v5 = v4 + 1;
    v6 = 0x80000000 >> (v4 + 1);
    v7 = a1->flag_3D0;
    if ( (v7 & 0x4000000) != 0 )
    {
      v8 = (v7 & v6) == 0;
      goto LABEL_17;
    }
    v9 = a1->type_101 <= 1u;
    a1->flag_3D0 = v7 & ~v6;
    if ( v9 )
    {
      if ( v5 == v14 || v5 == v13 )
        goto LABEL_27;
      if ( pG->dynamicDifficultyLevel_4F98 < 0xAu )
      {
        v8 = v5 == 4;
LABEL_17:
        if ( v8 )
          goto LABEL_27;
      }
    }
    v10 = SetObj00(
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x81)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x82),
            &stru_7F7CC8[v16],
            &stru_7F8034[v16]);
    v3[-2u] = (uint32_t)v10;
    if ( v10 )
    {
      v10->LightInfo_164.EnableMask_50 = 0x80;
      OyaSetObj00((cObj00 *)v3[-2u], a1, (unsigned __int8)byte_7F7CC1[v4]);
      MotSetObj00((cObj00 *)v3[-2u], (uint32_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x83)), 4u, 0);
      *(_WORD *)(v3[-2u] + 0x2CE) &= 0xFCFFu;
    }
    *((_WORD *)v3 - 2) = 1000;
    switch ( v4 )
    {
      case 0u:
        *v3 = 1;
        break;
      case 1u:
        *v3 = 2;
        break;
      case 2u:
        *v3 = 3;
        break;
      case 3u:
        *v3 = 4;
        break;
      default:
        *v3 = 0;
        break;
    }
    v15 += 1000;
    a1->yarareInfo_430[*v3].flag_24 |= 1u;
    a1->flag_3D0 |= 0x80000000 >> (v4 + 1);
    v5 = v4 + 1;
LABEL_27:
    ++v16;
    v4 = v5;
    v3 += 3;
  }
  while ( v5 + 1 < 5 );
  a1->flag_3D0 |= 0x4000000u;
  v12->flag_4 = a1->flag_3D0;
  a1->hp_324 = v15;
  a1->hp_max_326 = v15;
  return v15;
}

//======================================================================
// em36WeakMove
// FO: 0x00129100 | RVA: 0x00129D00 | VA: 0x00529D00 | address: VERIFIED
// 1.1.0 FO: 0x001291C0 | RVA: 0x00129DC0 | VA: 0x00529DC0 | code: same
// called by: cEm36::move
//======================================================================
void __usercall em36WeakMove(cEm36 *a1@<edi>)
{
  cEm36_someStruct_mb *someStruct_A98; // esi
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  uint16_t *p_flag_24; // eax
  int v5; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  someStruct_A98 = a1->someStruct_A98;
  v5 = 5;
  do
  {
    if ( someStruct_A98->obj00ptr_0 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 0);
      PSMTXInverse(PartsPtr->mat_C, inv);
      v3 = cModel::getPartsPtr(someStruct_A98->obj00ptr_0, 0);
      PSMTXMultVec(inv, &v3->world_70, &dst);
      a1->yarareInfo_430[someStruct_A98->field_8].offset_0 = dst;
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && someStruct_A98->field_4 > 0 && a1->hp_324 > 0 )
      {
        someStruct_A98->obj00ptr_0->be_flag_4 |= 2u;
        a1->yarareInfo_430[someStruct_A98->field_8].flag_24 |= 1u;
        someStruct_A98->obj00ptr_0->kindid_12E = 0;
      }
      else
      {
        someStruct_A98->obj00ptr_0->be_flag_4 &= ~2u;
        p_flag_24 = &a1->yarareInfo_430[someStruct_A98->field_8].flag_24;
        *p_flag_24 &= ~1u;
        someStruct_A98->obj00ptr_0->kindid_12E = 1;
      }
    }
    ++someStruct_A98;
    --v5;
  }
  while ( v5 );
}

//======================================================================
// em36SlopeMove
// FO: 0x00129250 | RVA: 0x00129E50 | VA: 0x00529E50 | address: VERIFIED
// 1.1.0 FO: 0x00129310 | RVA: 0x00129F10 | VA: 0x00529F10 | code: same
// called by: cEm36::move
//======================================================================
void __thiscall em36SlopeMove(cEm36 *this)
{
  double v2; // st7
  uint16_t *v3; // edi
  uint16_t v4; // cx
  __int16 v5; // ax
  double v6; // st7
  double x; // st6
  float *v8; // edi
  Vec *p_pos_94; // esi
  float v10; // [esp+18h] [ebp-64h]
  float v11; // [esp+18h] [ebp-64h]
  float y; // [esp+1Ch] [ebp-60h]
  float v13; // [esp+1Ch] [ebp-60h]
  float v14; // [esp+1Ch] [ebp-60h]
  float v15; // [esp+1Ch] [ebp-60h]
  float v16; // [esp+20h] [ebp-5Ch]
  float Floor; // [esp+20h] [ebp-5Ch]
  float v18; // [esp+20h] [ebp-5Ch]
  float v19; // [esp+20h] [ebp-5Ch]
  Vec b; // [esp+24h] [ebp-58h] BYREF
  Vec dst; // [esp+30h] [ebp-4Ch] BYREF
  Vec src; // [esp+3Ch] [ebp-40h] BYREF
  float a1[3][4]; // [esp+48h] [ebp-34h] BYREF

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
  v13 = (src.z - dst.z) * (src.z - dst.z) + (src.x - dst.x) * (src.x - dst.x);
  v2 = SQRTF(v13);
  v14 = atan2f(v2, v18);
  v3 = &this->field_B70;
  v15 = -v14;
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
  v8 = this->mat_C[0];
  v11 = v10 * 0.1000000014901161 + this->field_B74 * 0.8999999761581421;
  this->field_B74 = v11;
  b.z = v11;
  b.x = v6;
  b.y = v6;
  PSMTXMultVecSR(this->mat_C, &b, &b);
  p_pos_94 = &this->pos_94;
  PSVECAdd(p_pos_94, &b, p_pos_94);
  PSMTXConcat((const float (*)[4])v8, a1, (float (*)[4])v8);
  TransMatrix((float (*)[4])v8, p_pos_94);
}

//======================================================================
// em36SetDmVal
// FO: 0x001295F0 | RVA: 0x0012A1F0 | VA: 0x0052A1F0 | address: VERIFIED
// 1.1.0 FO: 0x001296B0 | RVA: 0x0012A2B0 | VA: 0x0052A2B0 | code: same
// called by: em36DmCk
//======================================================================
int __usercall em36SetDmVal@<eax>(cEm36 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // ebx
  EM_LIST *v2; // edi
  uint8_t m_Wep_6; // cl
  int result; // eax
  uint8_t v5; // cl
  int v6; // ecx

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v2 = &pG->Em_list_5410[a1->emListIndex_3A0];
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, m_pDamageYarare_18->len_28 < 16000000.0);
  v5 = a1->m_DmgInfo_328.m_Wep_6;
  if ( v5 >= 9u && (v5 <= 0xAu || v5 == 0x28) && (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
  {
    v6 = 0;
    if ( a1->someStruct_A98[0].obj00ptr_0 )
    {
      if ( m_pDamageYarare_18 == &a1->yarareInfo_430[a1->someStruct_A98[0].field_8] )
      {
        a1->someStruct_A98[0].field_4 = 0;
        a1->flag_3D0 &= ~0x80000000;
        v2->flag_4 = a1->flag_3D0;
        a1->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 = a1->someStruct_A98[0].field_4;
    }
    if ( a1->someStruct_A98[1].obj00ptr_0 )
    {
      if ( m_pDamageYarare_18 == &a1->yarareInfo_430[a1->someStruct_A98[1].field_8] )
      {
        a1->someStruct_A98[1].field_4 = 0;
        a1->flag_3D0 &= ~0x40000000u;
        v2->flag_4 = a1->flag_3D0;
        a1->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += a1->someStruct_A98[1].field_4;
    }
    if ( a1->someStruct_A98[2].obj00ptr_0 )
    {
      if ( m_pDamageYarare_18 == &a1->yarareInfo_430[a1->someStruct_A98[2].field_8] )
      {
        a1->someStruct_A98[2].field_4 = 0;
        a1->flag_3D0 &= ~0x20000000u;
        v2->flag_4 = a1->flag_3D0;
        a1->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += a1->someStruct_A98[2].field_4;
    }
    if ( a1->someStruct_A98[3].obj00ptr_0 )
    {
      if ( m_pDamageYarare_18 == &a1->yarareInfo_430[a1->someStruct_A98[3].field_8] )
      {
        a1->someStruct_A98[3].field_4 = 0;
        a1->flag_3D0 &= ~0x10000000u;
        v2->flag_4 = a1->flag_3D0;
        a1->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += a1->someStruct_A98[3].field_4;
    }
    if ( a1->someStruct_A98[4].obj00ptr_0 )
    {
      if ( m_pDamageYarare_18 == &a1->yarareInfo_430[a1->someStruct_A98[4].field_8] )
      {
        a1->someStruct_A98[4].field_4 = 0;
        a1->flag_3D0 &= ~0x8000000u;
        v2->flag_4 = a1->flag_3D0;
        a1->hp_324 -= 0x3E8;
        result = 0;
      }
      v6 += a1->someStruct_A98[4].field_4;
    }
    if ( v6 <= 0 )
    {
      a1->hp_324 = 0;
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
//======================================================================
void __thiscall cEm36::setR307Appear(cEm36 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x1B01;
}

//======================================================================
// em36SetHitMark
// FO: 0x001298B0 | RVA: 0x0012A4B0 | VA: 0x0052A4B0 | address: VERIFIED
// 1.1.0 FO: 0x00129970 | RVA: 0x0012A570 | VA: 0x0052A570 | code: same
// called by: em36BloodSet
//======================================================================
void __fastcall em36SetHitMark(cEm36 *a1, int a2)
{
  YARARE_INFO *m_pDamageYarare_18; // ebx
  float *v4; // edi
  bool v5; // zf
  double v6; // st7
  unsigned __int16 *EstAddr; // eax
  unsigned __int16 *v8; // edi
  unsigned int v9; // esi
  float z; // eax
  char *v11; // ecx
  float ida; // [esp+14h] [ebp-68h]
  float idb; // [esp+14h] [ebp-68h]
  float idc; // [esp+14h] [ebp-68h]
  float idd; // [esp+14h] [ebp-68h]
  EST_ID id; // [esp+14h] [ebp-68h]
  Vec v18; // [esp+18h] [ebp-64h] BYREF
  Vec a_b; // [esp+24h] [ebp-58h] BYREF
  Vec b; // [esp+30h] [ebp-4Ch] BYREF
  Vec a; // [esp+3Ch] [ebp-40h] BYREF
  float dst[3][4]; // [esp+48h] [ebp-34h] BYREF

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  if ( (m_pDamageYarare_18->flag_24 & 0x4000) != 0 )
  {
    v4 = cModel::getPartsPtr(a1, m_pDamageYarare_18->parts_no_26 - 1)->mat_C[0];
    PSMTXInverse((const float (*)[4])v4, dst);
    PSMTXMultVec(dst, &m_pDamageYarare_18->cross_C, &v18);
    PSMTXMultVec((const float (*)[4])v4, &m_pDamageYarare_18->offset_0, &b);
    PSMTXCopy((const float (*)[4])v4, dst);
    PSMTXInverse((const float (*)[4])v4, dst);
    PSMTXMultVec(dst, &m_pDamageYarare_18->cross_C, &a);
    v5 = (m_pDamageYarare_18->flag_24 & 2) == 0;
    b = a;
    if ( v5 )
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
    EstAddr = (unsigned __int16 *)EspGetEstAddr(0x2Du, id, 1);
    v8 = EstAddr;
    if ( EstAddr )
    {
      v9 = 0;
      if ( *EstAddr )
      {
        z = a.z;
        v11 = (char *)v8 + 0x37;
        do
        {
          *(Vec *)(v11 + 5) = v18;
          v5 = v11[0xFFFFFFFA] == 0x16;
          *v11 = LOBYTE(m_pDamageYarare_18->parts_no_26) - 1;
          if ( !v5 )
          {
            *(float *)(v11 + 0x51) = a.x;
            *(float *)(v11 + 0x55) = a.y;
            *(float *)(v11 + 0x59) = z;
          }
          ++v9;
          v11 += 0x12C;
        }
        while ( v9 < *v8 );
      }
    }
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, id, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1, 0);
  }
}

//======================================================================
// em36AtkRtnCk
// FO: 0x00129B00 | RVA: 0x0012A700 | VA: 0x0052A700 | address: VERIFIED
// 1.1.0 FO: 0x00129BC0 | RVA: 0x0012A7C0 | VA: 0x0052A7C0 | code: same
// called by: em36_R1_Dash, em36_R1_Turn, em36_R1_Walk
//======================================================================
int __usercall em36AtkRtnCk@<eax>(cEm36 *a1@<esi>)
{
  cSubChar *v1; // eax
  double v2; // st6
  double v3; // st5
  double v4; // st7
  uint32_t v5; // eax
  int result; // eax
  GLOBAL_WK *v7; // edx
  cPlayer *v8; // eax
  double v9; // st6
  double v10; // st5
  double v11; // st7
  uint32_t flags_408; // ecx
  bool v13; // cc
  uint8_t v14; // al
  uint8_t v15; // al
  uint8_t v16; // al
  uint32_t v17; // eax
  uint32_t v18; // ecx
  uint32_t flags_B44; // eax
  float v20; // [esp+Ch] [ebp-18h]
  float v21; // [esp+Ch] [ebp-18h]
  float v22; // [esp+10h] [ebp-14h]
  float v23; // [esp+10h] [ebp-14h]
  float v24; // [esp+10h] [ebp-14h]
  Vec pPos; // [esp+14h] [ebp-10h] BYREF

  if ( (a1->flags_408 & 4) == 0 || (v1 = pSUB) == 0 )
  {
    v7 = pG;
    if ( (a1->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      v8 = pPL;
      pPos = pPL->pos_94;
    }
    else
    {
      GetPlPos(&pPos, 18.0, 0);
      v7 = pG;
      v8 = pPL;
    }
    v9 = a1->pos_94.x - pPos.x;
    v10 = a1->pos_94.z - pPos.z;
    v21 = v10 * v10 + v9 * v9;
    v24 = a1->pos_94.y - v8->pos_94.y;
    if ( v24 < 0.0 )
      v24 = -v24;
    v11 = v21;
    if ( a1->field_BCC > 0.0 )
      goto LABEL_43;
    flags_408 = a1->flags_408;
    if ( (flags_408 & 1) == 0
      || (a1->flags_B44 & 3) != 0
      || v11 <= 2250000.0
      || v11 >= 12250000.0
      || v24 >= 250.0
      || (flags_408 & 0x800) == 0
      || a1->field_A4C >= 0.7853981852531433 )
    {
      goto LABEL_43;
    }
    if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
    {
      if ( v7->dynamicDifficultyLevel_4F98 < 0xAu )
      {
        v13 = Rnd() % 0xA < 8;
LABEL_36:
        if ( !v13 && pG->dynamicDifficultyLevel_4F98 >= 2u )
          goto LABEL_38;
        v14 = Rnd();
        FixedFrame::operator=(&a1->field_BCC, v14 % 0x96 + 0x96);
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          v15 = Rnd();
          FixedFrame::operator=(&a1->field_BCC, v15 % 0x96 + 0x12C);
        }
        if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        {
          v16 = Rnd();
          FixedFrame::operator=(&a1->field_BCC, v16 % 0x96 + 0x5A);
        }
LABEL_43:
        if ( v21 < 2250000.0 && v24 < 500.0 )
        {
          if ( (a1->flags_408 & 1) != 0 && (a1->flags_B44 & 3) == 0 && Rnd() % 0xA >= 5 )
          {
            v17 = a1->flags_408;
            if ( (v17 & 4) == 0 && (v17 & 0x800) != 0 )
            {
              result = 1;
              if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
                *(_DWORD *)&a1->r_no_0_FC = 0xA01;
              else
                *(_DWORD *)&a1->r_no_0_FC = 0x901;
              return result;
            }
          }
          v18 = a1->flags_408;
          if ( (v18 & 0x1000) != 0 )
          {
            flags_B44 = a1->flags_B44;
            if ( (flags_B44 & 1) == 0 || (flags_B44 & 2) == 0 )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x801;
              return 1;
            }
          }
          if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x901;
            return 1;
          }
          if ( (v18 & 1) != 0 && (a1->flags_B44 & 3) != 0 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0xF01;
            return 1;
          }
        }
        return 0;
      }
    }
    else if ( v7->dynamicDifficultyLevel_4F98 < 0xAu )
    {
      v13 = Rnd() % 0xA < 4;
      goto LABEL_36;
    }
LABEL_38:
    *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    return 1;
  }
  if ( (a1->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
  {
    pPos = pSUB->pos_94;
  }
  else
  {
    GetPlPos(&pPos, 18.0, pSUB);
    v1 = pSUB;
  }
  v22 = a1->pos_94.y - v1->pos_94.y;
  v4 = v22;
  if ( v22 < 0.0 )
  {
    v23 = -v4;
    v4 = v23;
  }
  if ( (a1->flags_408 & 2) == 0 )
    return 0;
  v3 = a1->pos_94.z - pPos.z;
  v2 = a1->pos_94.x - pPos.x;
  v20 = v3 * v3 + v2 * v2;
  if ( v20 >= 2250000.0 || v4 >= 500.0 )
    return 0;
  v5 = a1->flags_B44;
  if ( (v5 & 1) != 0 && (v5 & 2) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1701;
    return 1;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    return 1;
  }
}

//======================================================================
// em36PartsSet
// FO: 0x0012A0D0 | RVA: 0x0012ACD0 | VA: 0x0052ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0012A190 | RVA: 0x0012AD90 | VA: 0x0052AD90 | code: same
// called by: nobody found
//======================================================================
void __usercall em36PartsSet(cEm36 *pEm@<esi>, int a2, int a3@<eax>)
{
  uint8_t type_101; // dl
  bool v4; // zf
  _DWORD *pFile_380; // eax
  int v6; // ecx
  cModelData *v7; // ecx
  int v8; // edx
  cModelInfo *v9; // edi
  int v10; // eax

  type_101 = pEm->type_101;
  if ( (unsigned __int8)(type_101 - 2) > 1u )
  {
    switch ( a2 )
    {
      case 0:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[5];
        else
          v6 = pFile_380[6];
        goto LABEL_46;
      case 1:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[7];
        else
          v6 = pFile_380[8];
        goto LABEL_46;
      case 2:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[9];
        else
          v6 = pFile_380[0xA];
        goto LABEL_46;
      case 3:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0xB];
        else
          v6 = pFile_380[0xC];
        goto LABEL_46;
      case 4:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0xD];
        else
          v6 = pFile_380[0xE];
        goto LABEL_46;
      case 5:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0xF];
        else
          v6 = pFile_380[0x10];
        goto LABEL_46;
      case 6:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x11];
        else
          v6 = pFile_380[0x12];
LABEL_46:
        v7 = (cModelData *)((char *)pFile_380 + v6);
        if ( type_101 == 1 )
        {
          v8 = pFile_380[0x14];
        }
        else if ( (unsigned __int8)(type_101 - 2) > 1u )
        {
          v8 = pFile_380[0x13];
        }
        else
        {
          v8 = pFile_380[0x24];
        }
        v9 = cModInfoMgr::create(&ModInfoMgr, v7, (uint32_t)pFile_380 + v8);
        if ( v9 )
        {
          v10 = *(&pEm->field_B28 + a2);
          if ( v10 )
            cModel::swapModelInfo(pEm, *(cModelData **)(v10 + 0xC), v9);
          else
            cModel::addModel(pEm, v9);
          *(&pEm->field_B28 + a2) = (uint32_t)v9;
          v9->be_flag_4 |= 8u;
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
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x16];
        else
          v6 = pFile_380[0x17];
        goto LABEL_46;
      case 1:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x18];
        else
          v6 = pFile_380[0x19];
        goto LABEL_46;
      case 2:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x1A];
        else
          v6 = pFile_380[0x1B];
        goto LABEL_46;
      case 3:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x1C];
        else
          v6 = pFile_380[0x1D];
        goto LABEL_46;
      case 4:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x1E];
        else
          v6 = pFile_380[0x1F];
        goto LABEL_46;
      case 5:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x20];
        else
          v6 = pFile_380[0x21];
        goto LABEL_46;
      case 6:
        v4 = a3 == 0;
        pFile_380 = pEm->pFile_380;
        if ( v4 )
          v6 = pFile_380[0x22];
        else
          v6 = pFile_380[0x23];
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
//======================================================================
void __thiscall em36RegeneTenMove(cEm36 *this)
{
  double v2; // st7
  unsigned int v3; // edi
  unsigned int v4; // ebx
  float v5; // ecx
  int v6; // eax
  unsigned __int8 v7; // dl
  float v8; // ecx
  _DWORD *pFile_380; // eax
  cObj16 *v10; // edi
  unsigned __int16 v11; // cx
  uint16_t v12; // ax
  uint32_t frame; // [esp+4h] [ebp-30h]
  unsigned int v14; // [esp+8h] [ebp-2Ch]
  cEm36_someStruct_mb *v15; // [esp+Ch] [ebp-28h]
  int v16; // [esp+10h] [ebp-24h]
  char v17; // [esp+17h] [ebp-1Dh]
  Vec pPos; // [esp+18h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+24h] [ebp-10h] BYREF

  if ( this->hp_324 > 0 )
  {
    v2 = 300.0;
    v3 = 0;
    v16 = (*(unsigned __int16 *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x8F)) >> 2) & 0xFFF;
    v17 = 0;
    v14 = 0;
    do
    {
      switch ( v3 )
      {
        case 0u:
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
        case 1u:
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
        case 2u:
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
        case 3u:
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
        case 4u:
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
        case 5u:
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
              v15 = &this->someStruct_A98[v3 + 5];
              do
              {
                if ( !v15->obj00ptr_0 )
                {
                  v5 = *(float *)&dword_7F7D08[6 * v3 + 3 * v3 + 3 * v4];
                  v6 = 3 * (v3 + v4 + 2 * v3);
                  LODWORD(pPos.y) = dword_7F7D0C[v6];
                  LODWORD(pAng.x) = dword_7F8070[v6];
                  LODWORD(pAng.z) = dword_7F8078[v6];
                  v7 = byte_7F7E04[v3];
                  pPos.x = v5;
                  LODWORD(pPos.z) = dword_7F7D10[v6];
                  v8 = *(float *)&dword_7F8074[v6];
                  pFile_380 = this->pFile_380;
                  pAng.y = v8;
                  v10 = SetObj16(
                          (cModelData *)((char *)pFile_380 + pFile_380[0x8D]),
                          (_DWORD *)((char *)pFile_380 + pFile_380[0x8E]),
                          this,
                          this,
                          v7,
                          0x11u,
                          &pPos,
                          &pAng);
                  if ( v10 )
                  {
                    MotSetObj16(
                      v10,
                      (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x8F)),
                      (MOTION_FLAGS_mb)4u,
                      frame);
                    v15->obj00ptr_0 = (cObj00 *)v10;
                  }
                  v3 = v14;
                }
                v15 = (cEm36_someStruct_mb *)((char *)v15 + 4);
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
// 7F7D08: using guessed type int dword_7F7D08[];
// 7F7D0C: using guessed type int dword_7F7D0C[];
// 7F7D10: using guessed type int dword_7F7D10[];
// 7F8070: using guessed type int dword_7F8070[];
// 7F8074: using guessed type int dword_7F8074[];
// 7F8078: using guessed type int dword_7F8078[];

//======================================================================
// em36RegeneTenClear
// FO: 0x0012AC10 | RVA: 0x0012B810 | VA: 0x0052B810 | address: VERIFIED
// 1.1.0 FO: 0x0012ACD0 | RVA: 0x0012B8D0 | VA: 0x0052B8D0 | code: same
// called by: em36RegeneCk2, em36_R1_Die_Down, em36_R1_Die_Normal, em36_R1_RegeneArm, em36_R1_RegeneArm2, em36_R1_RegeneFoot
//======================================================================
void __usercall em36RegeneTenClear(int a1@<eax>, int a2@<ecx>)
{
  cObj16 **v2; // esi
  int v3; // edi

  v2 = (cObj16 **)(a2 + 4 * (3 * a1 + 0x1B3) + 0x408);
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
//======================================================================
void __usercall em36BloodSet(cEm36 *a1@<esi>)
{
  int v1; // edx
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

  switch ( a1->m_DmgInfo_328.m_Wep_6 )
  {
    case 5u:
    case 6u:
    case 9u:
    case 0xAu:
    case 0xDu:
    case 0xFu:
    case 0x12u:
    case 0x13u:
    case 0x15u:
    case 0x18u:
    case 0x1Cu:
    case 0x28u:
    case 0x29u:
    case 0x2Cu:
    case 0x2Du:
      goto LABEL_6;
    case 7u:
    case 8u:
    case 0x21u:
      if ( a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
        goto LABEL_8;
LABEL_6:
      EmDmBloodSet2(a1, 0x2Du, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
      v1 = 1;
      break;
    case 0xBu:
    case 0xCu:
    case 0x1Bu:
    case 0x1Du:
    case 0x27u:
      EmDmBloodSet2(a1, 0x2Du, 2u, 0, ESP_CORE_FLAG_NONE, 0);
      em36SetHitMark(a1, 0);
      if ( (Rnd() & 3) == 0 )
      {
        if ( EmGetDmPos(a1, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x2Du, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      return;
    case 0x10u:
    case 0x1Au:
      EmDmBloodSet2(a1, 0x2Du, 2u, 0, ESP_CORE_FLAG_NONE, 0);
      return;
    case 0x14u:
    case 0x16u:
    case 0x17u:
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
    case 0x2Au:
      return;
    default:
LABEL_8:
      EmDmBloodSet2(a1, 0x2Du, 0, 0, ESP_CORE_FLAG_NONE, 0);
      v1 = 0;
      break;
  }
  em36SetHitMark(a1, v1);
}

//======================================================================
// em36FindCk
// FO: 0x0012AE40 | RVA: 0x0012BA40 | VA: 0x0052BA40 | address: VERIFIED
// 1.1.0 FO: 0x0012AF00 | RVA: 0x0012BB00 | VA: 0x0052BB00 | code: same
// called by: em36_R1_Wait
//======================================================================
int __thiscall em36FindCk(cEm36 *this)
{
  uint32_t flags_408; // edx
  BOOL v2; // esi
  double v3; // st3
  double v4; // st5
  double v5; // st3
  double v6; // st4
  double v7; // st5
  float v9; // [esp+4h] [ebp-4h]

  flags_408 = this->flags_408;
  v2 = 0;
  if ( (flags_408 & 0x200) != 0 )
    return 0;
  if ( (flags_408 & 1) != 0 )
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
    v3 = this->pos_94.x - pG->SeInfo_4F3C.pos_0.x;
    v4 = v3 * v3;
    v5 = this->pos_94.y - pG->SeInfo_4F3C.pos_0.y;
    v6 = v4;
    v7 = this->pos_94.z - pG->SeInfo_4F3C.pos_0.z;
    v9 = v5 * v5 + v6 + v7 * v7;
    if ( v9 < 625000000.0 && (flags_408 & 1) != 0 && this->field_A68 < 25000.0 )
      v2 = 1;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && this->field_A68 < 25000.0 )
    v2 = 1;
  if ( !this->m_DmgInfo_328.m_Flag_4 && !this->m_DmgInfo_328.m_Timer_5 && !v2 )
    return 0;
  this->flags_408 = flags_408 | 0x200;
  return 1;
}

//======================================================================
// cEm36::ckFindPL
// FO: 0x0012AFF0 | RVA: 0x0012BBF0 | VA: 0x0052BBF0 | address: VERIFIED
// 1.1.0 FO: 0x0012B0B0 | RVA: 0x0012BCB0 | VA: 0x0052BCB0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm36::ckFindPL(cEm36 *this)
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
//======================================================================
void __thiscall cEm36::setFindPL(cEm36 *this)
{
  this->flags_408 |= 0x200u;
}

//======================================================================
// em36JumpDownCk
// FO: 0x0012B040 | RVA: 0x0012BC40 | VA: 0x0052BC40 | address: VERIFIED
// 1.1.0 FO: 0x0012B100 | RVA: 0x0012BD00 | VA: 0x0052BD00 | code: same
// called by: em36_R1_Dash, em36_R1_Walk
//======================================================================
int __usercall em36JumpDownCk@<eax>(cEm36 *a1@<esi>)
{
  double v2; // st7
  float v3; // [esp+Ch] [ebp-30h]
  float v4; // [esp+Ch] [ebp-30h]
  float dst_dir; // [esp+10h] [ebp-2Ch]
  Vec pNorm; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  dst.z = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x102010) == 0 )
    return 0;
  dst_dir = atan2f(-pNorm.z, -pNorm.x);
  v3 = Muku2(a1->ang_A0.y, dst_dir, 3.1415927);
  v2 = v3;
  if ( v3 < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  if ( v2 > 0.52359879 )
    return 0;
  a1->field_B78 = dst_dir;
  *(_DWORD *)&a1->r_no_0_FC = 0x401;
  return 1;
}

//======================================================================
// em36FanceOverCk
// FO: 0x0012B190 | RVA: 0x0012BD90 | VA: 0x0052BD90 | address: VERIFIED
// 1.1.0 FO: 0x0012B250 | RVA: 0x0012BE50 | VA: 0x0052BE50 | code: same
// called by: em36_R1_Dash, em36_R1_Walk
//======================================================================
int __usercall em36FanceOverCk@<eax>(cEm36 *a1@<esi>)
{
  float rad; // [esp+8h] [ebp-8Ch]
  int v3; // [esp+8h] [ebp-8Ch]
  Vec pCross; // [esp+Ch] [ebp-88h] BYREF
  Vec pNorm; // [esp+18h] [ebp-7Ch] BYREF
  Vec src; // [esp+24h] [ebp-70h] BYREF
  Vec dst; // [esp+30h] [ebp-64h] BYREF
  Vec v8; // [esp+3Ch] [ebp-58h] BYREF
  Vec pos0; // [esp+48h] [ebp-4Ch] BYREF
  Vec pos1; // [esp+54h] [ebp-40h] BYREF
  float m[3][4]; // [esp+60h] [ebp-34h] BYREF

  if ( (pG->Flags_STATUS_2_5024[0] & STA_NO_FENCE) != 0 || a1->field_BD8 % 0xA != 5 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 800.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0) & 0x20) == 0 )
    return 0;
  rad = atan2f(-pNorm.z, -pNorm.x);
  a1->ang_A0.y = rad;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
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
  a1->field_B7C = a1->pos_94;
  if ( (v3 & 1) != 0 )
  {
    v8.x = -300.0;
    v8.y = 0.0;
    v8.z = 0.0;
    PSMTXMultVec(m, &v8, &a1->field_B7C);
  }
  if ( (v3 & 2) != 0 )
  {
    v8.x = 300.0;
    v8.y = 0.0;
    v8.z = 0.0;
    PSMTXMultVec(m, &v8, &a1->field_B7C);
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x501;
  return 1;
}

//======================================================================
// em36BreathSe
// FO: 0x0012B4D0 | RVA: 0x0012C0D0 | VA: 0x0052C0D0 | address: VERIFIED
// 1.1.0 FO: 0x0012B590 | RVA: 0x0012C190 | VA: 0x0052C190 | code: same
// called by: em36_R1_D_Turn, em36_R1_D_Wait, em36_R1_D_Walk, em36_R1_Dash, em36_R1_FanceOver, em36_R1_JumpDown, em36_R1_Turn, em36_R1_Wait (+1 more)
//======================================================================
int __usercall em36BreathSe@<eax>(cEm36 *a1@<esi>)
{
  int result; // eax
  int v2; // ecx

  if ( a1->field_BE0 )
  {
    result = a1->field_BE0;
    v2 = (unsigned __int16)(int)(pG->deltaTime_70 * 64.0);
    if ( (unsigned __int16)result <= (unsigned __int16)v2 )
    {
      a1->field_BE0 = 0;
    }
    else
    {
      result -= v2;
      a1->field_BE0 = result;
    }
  }
  else
  {
    a1->field_BE0 = (Rnd() % 0x1E + 0x3B) << 6;
    result = SndCall(8u, 0x1Fu, &a1->pos_94, a1->id_100, 0, a1);
    a1->SndHandleId_BDC = result;
  }
  return result;
}

//======================================================================
// em36VoiceSet
// FO: 0x0012B5B0 | RVA: 0x0012C1B0 | VA: 0x0052C1B0 | address: VERIFIED
// 1.1.0 FO: 0x0012B670 | RVA: 0x0012C270 | VA: 0x0052C270 | code: same
// called by: em36BreathSeStopCk, em36_R1_CatchHit, em36_R1_D_CatchHit, em36_R1_Die_Down, em36_R1_Die_Normal, subem36_Stamp
//======================================================================
uint32_t __usercall em36VoiceSet@<eax>(__int16 a1@<ax>, int a2@<esi>, uint16_t call_no)
{
  cParts *PartsPtr; // eax
  uint32_t result; // eax

  SndStop(*(_DWORD *)(a2 + 0xBDC), 0);
  PartsPtr = cModel::getPartsPtr((cModel *)a2, 3);
  result = SndCall(8u, call_no, &PartsPtr->world_70, *(_BYTE *)(a2 + 0x100), 0, (cModel *)a2);
  *(_DWORD *)(a2 + 0xBDC) = result;
  *(_WORD *)(a2 + 0xBE0) = a1 << 6;
  return result;
}

//======================================================================
// em36SpineScaleMove
// FO: 0x0012B620 | RVA: 0x0012C220 | VA: 0x0052C220 | address: VERIFIED
// 1.1.0 FO: 0x0012B6E0 | RVA: 0x0012C2E0 | VA: 0x0052C2E0 | code: same
// called by: cEm36::move
//======================================================================
char __thiscall em36SpineScaleMove(cEm36 *this)
{
  uint8_t type_101; // al
  uint32_t v3; // eax
  bool v4; // cf
  unsigned int v5; // ebx
  uint32_t *v6; // edi
  cParts *PartsPtr; // eax
  uint32_t flags_408; // ecx
  cParts *v9; // edx
  BOOL v10; // eax
  char v11; // dl
  char v12; // cl
  double v13; // st7
  uint32_t v14; // ecx
  Vec *v16; // [esp-8h] [ebp-34h]
  Vec *p_scale_AC; // [esp-4h] [ebp-30h]
  float per; // [esp+0h] [ebp-2Ch]
  int v19; // [esp+10h] [ebp-1Ch]
  cParts *v20; // [esp+14h] [ebp-18h]
  int v21; // [esp+18h] [ebp-14h]
  Vec pos1; // [esp+1Ch] [ebp-10h] BYREF

  type_101 = this->type_101;
  v4 = type_101 == 2;
  LOBYTE(v3) = type_101 - 2;
  if ( v4 || (_BYTE)v3 == 1 )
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
      PartsPtr = cModel::getPartsPtr(this, (unsigned __int8)byte_7F7E0C[v21]);
      flags_408 = this->flags_408;
      v9 = PartsPtr;
      v20 = PartsPtr;
      v10 = (flags_408 & 0x2000) != 0;
      if ( (flags_408 & 0x10000) != 0 )
      {
        v11 = byte_7F7E0C[v21];
        if ( v11 != 0x31 && v11 != 0x32 && v11 != 0x33 )
          v10 = 0;
        v9 = v20;
      }
      if ( ((flags_408 & 0x20000) == 0 || (v12 = byte_7F7E0C[v21], v12 == 0x34) || v12 == 0x35 || v12 == 0x36) && v10 )
      {
        v19 = 1;
        v13 = *(float *)v6 * 0.800000011920929 + 0.2000000029802322;
      }
      else
      {
        v13 = *(float *)v6 * 0.800000011920929;
      }
      *(float *)v6 = v13;
      v14 = this->flags_408;
      per = *(float *)v6;
      p_scale_AC = &v9->scale_AC;
      if ( (v14 & 0x4000) != 0 )
      {
        PosToPos(&pos1, &stru_7F7EC8[v5], p_scale_AC, per);
      }
      else
      {
        if ( (v14 & 0x8000) != 0 )
          v16 = &stru_7F7F70[v5];
        else
          v16 = &stru_7F7E20[v5];
        PosToPos(&pos1, v16, p_scale_AC, per);
      }
      ++v21;
      ++v5;
      ++v6;
    }
    while ( v5 < 0xE );
    v3 = this->flags_408;
    if ( (v3 & 0x80000) != 0 )
    {
      v3 &= ~0x40000u;
      this->flags_408 = v3;
    }
    else if ( v19 )
    {
      if ( (v3 & 0x40000) == 0 )
      {
        this->flags_408 = v3 | 0x40000;
        LOBYTE(v3) = SndCall(8u, 0x32u, &this->pos_94, this->id_100, 0, this);
      }
    }
    else if ( (v3 & 0x40000) != 0 )
    {
      this->flags_408 = v3 & 0xFFFBFFFF;
      LOBYTE(v3) = SndCall(8u, 0x33u, &this->pos_94, this->id_100, 0, this);
    }
  }
  return v3;
}

//======================================================================
// em36CrashCk
// FO: 0x0012B870 | RVA: 0x0012C470 | VA: 0x0052C470 | address: VERIFIED
// 1.1.0 FO: 0x0012B930 | RVA: 0x0012C530 | VA: 0x0052C530 | code: same
// called by: em36DmCk
//======================================================================
int __usercall em36CrashCk@<eax>(cEm36 *a1@<esi>)
{
  int result; // eax
  double v2; // st7
  float y; // ecx
  float z; // edx
  float a4; // [esp+4h] [ebp-1Ch]
  Vec a2; // [esp+10h] [ebp-10h] BYREF

  if ( a1->m_DmgInfo_328.m_Flag_4 || a1->hp_324 <= 0 || (a1->flags_408 & 0x20) != 0 )
    return 0;
  if ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, &a2) != DMG_TYPE_PUSH )
    return 0;
  if ( (a1->flags_408 & 0x100) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x502;
    return 1;
  }
  else
  {
    a4 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
    v2 = fabsf(a4);
    result = 1;
    if ( v2 >= 1.570796370506287 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1000701;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
    y = a2.y;
    a1->field_B7C.x = a2.x;
    z = a2.z;
    a1->field_B7C.y = y;
    a1->field_B7C.z = z;
  }
  return result;
}

//======================================================================
// em36ScaleCompress
// FO: 0x0012B9D0 | RVA: 0x0012C5D0 | VA: 0x0052C5D0 | address: VERIFIED
// 1.1.0 FO: 0x0012BA90 | RVA: 0x0012C690 | VA: 0x0052C690 | code: same
// called by: cEm36::move
//======================================================================
void __thiscall em36ScaleCompress(cEm36 *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  float a[3][4]; // [esp+10h] [ebp-34h] BYREF

  if ( (this->flags_408 & 0x100000) != 0 )
  {
    PSMTXIdentity(a);
    a2.x = 1.0;
    a2.y = this->field_B8C;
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
// em36_R0_Init
// FO: 0x0012BA90 | RVA: 0x0012C690 | VA: 0x0052C690 | address: VERIFIED
// 1.1.0 FO: 0x0012BB50 | RVA: 0x0012C750 | VA: 0x0052C750 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R0_Init(cEm36 *a1)
{
  uint8_t type_101; // al
  bool v2; // cc
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  uint8_t v6; // dl
  _DWORD *v7; // eax
  int v8; // ecx
  cModelData *v9; // ecx
  int v10; // edx
  cModelInfo *v11; // edi
  uint32_t v12; // eax
  uint8_t v13; // dl
  _DWORD *v14; // eax
  int v15; // ecx
  cModelData *v16; // ecx
  int v17; // edx
  cModelInfo *v18; // edi
  uint32_t v19; // eax
  uint8_t v20; // dl
  _DWORD *v21; // eax
  int v22; // ecx
  cModelData *v23; // ecx
  int v24; // edx
  cModelInfo *v25; // edi
  uint32_t v26; // eax
  uint8_t v27; // dl
  _DWORD *v28; // eax
  int v29; // ecx
  cModelData *v30; // ecx
  int v31; // edx
  cModelInfo *v32; // edi
  uint32_t v33; // eax
  uint8_t v34; // dl
  _DWORD *v35; // eax
  int v36; // ecx
  cModelData *v37; // ecx
  int v38; // edx
  cModelInfo *v39; // edi
  uint32_t v40; // eax
  uint8_t v41; // dl
  _DWORD *v42; // eax
  int v43; // ecx
  cModelData *v44; // ecx
  int v45; // edx
  cModelInfo *v46; // edi
  uint32_t v47; // eax
  uint8_t v48; // dl
  _DWORD *v49; // eax
  int v50; // ecx
  cModelData *v51; // ecx
  int v52; // edx
  cModelInfo *v53; // edi
  uint32_t v54; // eax
  _DWORD *v55; // eax
  int v56; // et2
  int v57; // et2
  _DWORD *v58; // eax
  int v59; // ecx
  float v60; // [esp+34h] [ebp-20h]
  float v61; // [esp+34h] [ebp-20h]
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  type_101 = a1->type_101;
  if ( type_101 == 1 )
  {
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x14];
  }
  else
  {
    v2 = (unsigned __int8)(type_101 - 2) <= 1u;
    pFile_380 = a1->pFile_380;
    if ( v2 )
    {
      v4 = pFile_380[0x24];
      v5 = pFile_380[0x15];
      goto LABEL_6;
    }
    v4 = pFile_380[0x13];
  }
  v5 = pFile_380[4];
LABEL_6:
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v5), (uint32_t)pFile_380 + v4) )
  {
    v6 = a1->type_101;
    v7 = a1->pFile_380;
    if ( (unsigned __int8)(v6 - 2) > 1u )
      v8 = v7[5];
    else
      v8 = v7[0x16];
    v9 = (cModelData *)((char *)v7 + v8);
    if ( v6 == 1 )
    {
      v10 = v7[0x14];
    }
    else if ( (unsigned __int8)(v6 - 2) > 1u )
    {
      v10 = v7[0x13];
    }
    else
    {
      v10 = v7[0x24];
    }
    v11 = cModInfoMgr::create(&ModInfoMgr, v9, (uint32_t)v7 + v10);
    if ( v11 )
    {
      v12 = a1->field_B28;
      if ( v12 )
        cModel::swapModelInfo(a1, *(cModelData **)(v12 + 0xC), v11);
      else
        cModel::addModel(a1, v11);
      a1->field_B28 = (uint32_t)v11;
      v11->be_flag_4 |= 8u;
    }
    v13 = a1->type_101;
    v14 = a1->pFile_380;
    if ( (unsigned __int8)(v13 - 2) > 1u )
      v15 = v14[7];
    else
      v15 = v14[0x18];
    v16 = (cModelData *)((char *)v14 + v15);
    if ( v13 == 1 )
    {
      v17 = v14[0x14];
    }
    else if ( (unsigned __int8)(v13 - 2) > 1u )
    {
      v17 = v14[0x13];
    }
    else
    {
      v17 = v14[0x24];
    }
    v18 = cModInfoMgr::create(&ModInfoMgr, v16, (uint32_t)v14 + v17);
    if ( v18 )
    {
      v19 = a1->field_B2C;
      if ( v19 )
        cModel::swapModelInfo(a1, *(cModelData **)(v19 + 0xC), v18);
      else
        cModel::addModel(a1, v18);
      a1->field_B2C = (uint32_t)v18;
      v18->be_flag_4 |= 8u;
    }
    v20 = a1->type_101;
    v21 = a1->pFile_380;
    if ( (unsigned __int8)(v20 - 2) > 1u )
      v22 = v21[9];
    else
      v22 = v21[0x1A];
    v23 = (cModelData *)((char *)v21 + v22);
    if ( v20 == 1 )
    {
      v24 = v21[0x14];
    }
    else if ( (unsigned __int8)(v20 - 2) > 1u )
    {
      v24 = v21[0x13];
    }
    else
    {
      v24 = v21[0x24];
    }
    v25 = cModInfoMgr::create(&ModInfoMgr, v23, (uint32_t)v21 + v24);
    if ( v25 )
    {
      v26 = a1->field_B30;
      if ( v26 )
        cModel::swapModelInfo(a1, *(cModelData **)(v26 + 0xC), v25);
      else
        cModel::addModel(a1, v25);
      a1->field_B30 = (uint32_t)v25;
      v25->be_flag_4 |= 8u;
    }
    v27 = a1->type_101;
    v28 = a1->pFile_380;
    if ( (unsigned __int8)(v27 - 2) > 1u )
      v29 = v28[0xB];
    else
      v29 = v28[0x1C];
    v30 = (cModelData *)((char *)v28 + v29);
    if ( v27 == 1 )
    {
      v31 = v28[0x14];
    }
    else if ( (unsigned __int8)(v27 - 2) > 1u )
    {
      v31 = v28[0x13];
    }
    else
    {
      v31 = v28[0x24];
    }
    v32 = cModInfoMgr::create(&ModInfoMgr, v30, (uint32_t)v28 + v31);
    if ( v32 )
    {
      v33 = a1->field_B34;
      if ( v33 )
        cModel::swapModelInfo(a1, *(cModelData **)(v33 + 0xC), v32);
      else
        cModel::addModel(a1, v32);
      a1->field_B34 = (uint32_t)v32;
      v32->be_flag_4 |= 8u;
    }
    v34 = a1->type_101;
    v35 = a1->pFile_380;
    if ( (unsigned __int8)(v34 - 2) > 1u )
      v36 = v35[0xD];
    else
      v36 = v35[0x1E];
    v37 = (cModelData *)((char *)v35 + v36);
    if ( v34 == 1 )
    {
      v38 = v35[0x14];
    }
    else if ( (unsigned __int8)(v34 - 2) > 1u )
    {
      v38 = v35[0x13];
    }
    else
    {
      v38 = v35[0x24];
    }
    v39 = cModInfoMgr::create(&ModInfoMgr, v37, (uint32_t)v35 + v38);
    if ( v39 )
    {
      v40 = a1->field_B38;
      if ( v40 )
        cModel::swapModelInfo(a1, *(cModelData **)(v40 + 0xC), v39);
      else
        cModel::addModel(a1, v39);
      a1->field_B38 = (uint32_t)v39;
      v39->be_flag_4 |= 8u;
    }
    v41 = a1->type_101;
    v42 = a1->pFile_380;
    if ( (unsigned __int8)(v41 - 2) > 1u )
      v43 = v42[0xF];
    else
      v43 = v42[0x20];
    v44 = (cModelData *)((char *)v42 + v43);
    if ( v41 == 1 )
    {
      v45 = v42[0x14];
    }
    else if ( (unsigned __int8)(v41 - 2) > 1u )
    {
      v45 = v42[0x13];
    }
    else
    {
      v45 = v42[0x24];
    }
    v46 = cModInfoMgr::create(&ModInfoMgr, v44, (uint32_t)v42 + v45);
    if ( v46 )
    {
      v47 = a1->field_B3C;
      if ( v47 )
        cModel::swapModelInfo(a1, *(cModelData **)(v47 + 0xC), v46);
      else
        cModel::addModel(a1, v46);
      a1->field_B3C = (uint32_t)v46;
      v46->be_flag_4 |= 8u;
    }
    v48 = a1->type_101;
    v49 = a1->pFile_380;
    if ( (unsigned __int8)(v48 - 2) > 1u )
      v50 = v49[0x11];
    else
      v50 = v49[0x22];
    v51 = (cModelData *)((char *)v49 + v50);
    if ( v48 == 1 )
    {
      v52 = v49[0x14];
    }
    else if ( (unsigned __int8)(v48 - 2) > 1u )
    {
      v52 = v49[0x13];
    }
    else
    {
      v52 = v49[0x24];
    }
    v53 = cModInfoMgr::create(&ModInfoMgr, v51, (uint32_t)v49 + v52);
    if ( v53 )
    {
      v54 = a1->field_B40;
      if ( v54 )
        cModel::swapModelInfo(a1, *(cModelData **)(v54 + 0xC), v53);
      else
        cModel::addModel(a1, v53);
      a1->field_B40 = (uint32_t)v53;
      v53->be_flag_4 |= 8u;
    }
    v55 = a1->pFile_380;
    a1->pXFlip_2AC = (int16_t *)&unk_7F7BD0;
    EspDataLoad((uint32_t)v55 + v55[0x25], 0x2Du, ESP_DATALOAD_MULTI_OK);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a1->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    a5.x = 2000.0;
    a5.y = 2000.0;
    a5.z = 2000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 400.0, 300.0, 300.0, 1000.0, 1, 0x2000u, 0xAu);
    a1->State_30C.m_LightFlag_4 |= 1u;
    YarareInit(a1, 0.0, 30.0, 40.0, 190.0, 50.0, 2, 1u);
    YarareAdd(a1, a1->yarareInfo_430, 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(a1, &a1->yarareInfo_430[1], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(a1, &a1->yarareInfo_430[2], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(a1, &a1->yarareInfo_430[3], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(a1, &a1->yarareInfo_430[4], 0.0, 0.0, 0.0, 100.0, 0.0, 1, 0);
    YarareAdd(a1, &a1->yarareInfo_430[5], 35.0, -150.0, 70.0, 180.0, 50.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[6], -35.0, -150.0, 70.0, 180.0, 50.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[7], 50.0, 0.0, 0.0, 180.0, 0.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[8], -50.0, 0.0, 0.0, 180.0, 0.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[9], 70.0, 125.0, -60.0, 130.0, 0.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0xA], -70.0, 125.0, -60.0, 130.0, 0.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0xB], 50.0, -100.0, 0.0, 180.0, 0.0, 0x12, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0xC], -50.0, -100.0, 0.0, 180.0, 0.0, 0x12, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0xD], 0.0, 0.0, 0.0, 95.0, 100.0, 4, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0xE], 0.0, 10.0, 30.0, 110.0, 80.0, 5, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0xF], 0.0, 50.0, -20.0, 110.0, 35.0, 5, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0x10], -10.0, -300.0, 20.0, 130.0, 200.0, 0x13, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0x11], 0.0, -500.0, 0.0, 85.0, 550.0, 0x14, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0x12], 10.0, -300.0, 20.0, 130.0, 200.0, 0x17, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0x13], 0.0, -500.0, 0.0, 85.0, 550.0, 0x18, 1u);
    YarareAdd(a1, &a1->yarareInfo_430[0x14], -80.0, 0.0, 0.0, 95.0, 80.0, 7, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x15], -110.0, 5.0, 0.0, 80.0, 130.0, 8, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x16], -230.0, 5.0, 5.0, 78.0, 200.0, 9, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x17], -200.0, 10.0, 10.0, 60.0, 150.0, 0xA, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x18], -50.0, -10.0, 15.0, 80.0, 0.0, 0xB, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x19], 0.0, 0.0, 0.0, 95.0, 80.0, 0xD, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x1A], -20.0, 5.0, 0.0, 80.0, 130.0, 0xE, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x1B], 30.0, 5.0, 5.0, 78.0, 200.0, 0xF, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x1C], 50.0, 10.0, 10.0, 60.0, 150.0, 0x10, 3u);
    YarareAdd(a1, &a1->yarareInfo_430[0x1D], 50.0, -10.0, 15.0, 80.0, 0.0, 0x11, 3u);
    em36WeakInit(a1);
    a1->target_offset0_388.x = 0.0;
    a1->target_parts0_394 = 2;
    a1->target_offset0_388.y = 0.0;
    a1->target_parts1_404 = 2;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->field_B88 = 0.0;
    *(_DWORD *)a1->unk_BE8 = 0x44434241;
    a1->field_BEC = 0x45;
    a1->flags_408 = 0;
    a1->field_BC8 = 0.0;
    v56 = Rnd() % 0x96;
    v60 = (float)(v56 + 0x96);
    a1->field_BCC = v60;
    if ( v56 + 0x96 > 1 )
      a1->field_BCC = v60 + 1.0 - pG->deltaTime_70;
    v57 = Rnd() % 0x258;
    v61 = (float)(v57 + 0x1C2);
    a1->field_BD0 = v61;
    if ( v57 + 0x1C2 > 1 )
      a1->field_BD0 = v61 + 1.0 - pG->deltaTime_70;
    a1->field_BE6 = 0;
    a1->field_B8C = 1.0;
    a1->field_B90 = 0;
    a1->field_B94 = 0;
    a1->field_B98 = 0;
    a1->field_B9C = 0;
    a1->field_BA0 = 0;
    a1->field_BA4 = 0;
    a1->field_BA8 = 0;
    a1->field_BAC = 0;
    a1->field_BB0 = 0;
    a1->field_BB4 = 0;
    a1->field_BB8 = 0;
    a1->field_BBC = 0;
    a1->field_BC0 = 0;
    a1->field_BC4 = 0;
    a1->field_AD4 = 0;
    a1->field_AD8 = 0;
    a1->field_ADC = 0;
    a1->field_AE0 = 0;
    a1->field_AE4 = 0;
    a1->field_AE8 = 0;
    a1->field_AEC = 0;
    a1->field_AF0 = 0;
    a1->field_AF4 = 0;
    a1->field_AF8 = 0;
    a1->field_AFC = 0;
    a1->field_B00 = 0;
    a1->field_B04 = 0;
    a1->field_B08 = 0;
    a1->field_B0C = 0;
    a1->field_B10 = 0;
    a1->field_B14 = 0;
    a1->field_B18 = 0;
    a1->field_B1C = 0;
    a1->field_B20 = 0;
    a1->field_B24 = 0;
    switch ( a1->set_395 )
    {
      case 1u:
        *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
        goto LABEL_116;
      case 2u:
        if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
        {
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
        }
        else
        {
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
        }
        *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
        cEm::setStatus(a1, EM_STATUS_ACTIVE);
        goto LABEL_116;
      case 3u:
        *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        v58 = a1->pFile_380;
        v59 = v58[0x97];
        goto LABEL_117;
      case 4u:
        *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
          0,
          0,
          (MOTION_FLAGS_mb)0x100u,
          0.0,
          0);
        goto LABEL_118;
      default:
        if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
        {
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
        }
        else
        {
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
        }
        cEm::setStatus(a1, EM_STATUS_ACTIVE);
        *(_DWORD *)&a1->r_no_0_FC = 1;
LABEL_116:
        v58 = a1->pFile_380;
        v59 = v58[0x26];
LABEL_117:
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v58 + v59), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
LABEL_118:
        MotionMove(a1, 0);
        em36_R1_move_tbl[2 * a1->r_no_1_FD](a1);
        em36_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
        break;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em36() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}
// 125910: using guessed type int __cdecl em36_R1_br_Dummy_nullsub(_DWORD);

//======================================================================
// em36_R1_Wait
// FO: 0x0012CE40 | RVA: 0x0012DA40 | VA: 0x0052DA40 | address: VERIFIED
// 1.1.0 FO: 0x0012CF00 | RVA: 0x0012DB00 | VA: 0x0052DB00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Wait(cEm36 *a1)
{
  double v1; // st7

  v1 = 0.0;
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( pG->playerHpCur_4FB4 > 0 && (em36FindCk(a1), (a1->flags_408 & 0x200) != 0) )
  {
    v1 = 0.0;
    if ( a1->field_BC8 <= 0.0 )
    {
      if ( a1->field_A60 > 2.35619455575943 )
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      if ( a1->l_pl_378 > 9000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
  }
  else
  {
    v1 = 0.0;
  }
LABEL_12:
  if ( v1 >= a1->field_B50 && v1 >= a1->field_B54 && (a1->flags_B44 & 3) != 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x1701;
  else
    em36BreathSe(a1);
}

//======================================================================
// em36_R1_Turn
// FO: 0x0012CFA0 | RVA: 0x0012DBA0 | VA: 0x0052DBA0 | address: VERIFIED
// 1.1.0 FO: 0x0012D060 | RVA: 0x0012DC60 | VA: 0x0052DC60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Turn(cEm36 *a1)
{
  uint32_t flags_408; // ecx
  float v2; // [esp+Ch] [ebp-18h]
  float v3; // [esp+Ch] [ebp-18h]
  float v4; // [esp+10h] [ebp-14h]
  float v5; // [esp+10h] [ebp-14h]
  Vec pPos; // [esp+14h] [ebp-10h] BYREF

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      em36BreathSe(a1);
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v4 = a1->ang_A0.y + 3.141592741012573;
    a1->field_418 = v4;
    a1->field_418 = LIMIT_ANGLE(v4);
    ++a1->r_no_2_FE;
  }
  v5 = Muku(&a1->pos_94, &a1->field_A88, a1->field_418, 0.098174773);
  v2 = a1->field_418 + v5;
  a1->field_418 = v2;
  a1->field_418 = LIMIT_ANGLE(v2);
  v3 = v5 + a1->ang_A0.y;
  a1->ang_A0.y = v3;
  a1->ang_A0.y = LIMIT_ANGLE(v3);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->type_101 > 1u
      || (flags_408 = a1->flags_408, (flags_408 & 4) != 0)
      || a1->field_BD0 > 0.0
      || (flags_408 & 1) == 0
      || a1->l_pl_378 <= 25000000.0
      || a1->l_pl_378 >= 100000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
      em36BreathSe(a1);
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      em36BreathSe(a1);
    }
  }
  else
  {
    if ( (a1->flags_B44 & 0x10) != 0 )
      pPos = pPL->pos_94;
    else
      GetPlPos(&pPos, 18.0, 0);
    em36AtkRtnCk(a1);
    em36BreathSe(a1);
  }
}

//======================================================================
// em36_R1_JumpDown
// FO: 0x0012D240 | RVA: 0x0012DE40 | VA: 0x0052DE40 | address: VERIFIED
// 1.1.0 FO: 0x0012D300 | RVA: 0x0012DF00 | VA: 0x0052DF00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_JumpDown(cEm36 *a1)
{
  uint8_t r_no_2_FE; // al
  uint32_t v2; // edi
  float x; // ecx
  float z; // eax
  _DWORD *pFile_380; // eax
  float v6; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  Vec a2; // [esp+1Ch] [ebp-10h] BYREF

  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x90)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x91)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->field_41C = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v6 = Muku2(a1->ang_A0.y, a1->field_B78, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v6;
      a1->ang_A0.y = LIMIT_ANGLE(v6);
      a1->flags_408 |= 0x440u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      v2 = MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x20000000) == 0 )
      {
        x = a1->pos_94.x;
        z = a1->pos_94.z;
        a2.y = a1->pos_old_110.y;
        a2.x = x;
        a2.z = z;
        Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
        if ( Floor <= (double)a1->pos_94.y )
        {
          if ( v2 )
          {
            MotionSetCore(
              a1,
              &a1->Motion_1D8,
              (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x92)),
              0,
              3u,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            a1->r_no_2_FE = 2;
          }
        }
        else
        {
          pFile_380 = a1->pFile_380;
          a1->pos_94.y = Floor;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x92]),
            0,
            3u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          a1->r_no_2_FE = 2;
        }
      }
      break;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( MotionMove(a1, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
        {
          if ( a1->field_A60 > 2.35619455575943 )
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 1;
        }
      }
      break;
    default:
      break;
  }
  em36BreathSe(a1);
}

//======================================================================
// em36_R1_FanceOver
// FO: 0x0012D520 | RVA: 0x0012E120 | VA: 0x0052E120 | address: VERIFIED
// 1.1.0 FO: 0x0012D5E0 | RVA: 0x0012E1E0 | VA: 0x0052E1E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_FanceOver(cEm36 *a1)
{
  Vec b; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PSVECSubtract(&a1->field_B7C, &a1->pos_94, &a1->field_B7C);
    a1->field_B7C.y = 0.0;
    ++a1->r_no_2_FE;
  }
  PSMTXRotRad(m, 0x79, a1->ang_A0.y);
  PSMTXMultVecSR(m, &a1->field_B7C, &a1->field_B7C);
  PSVECScale(&a1->field_B7C, &b, 0.2);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  PSVECSubtract(&a1->field_B7C, &b, &a1->field_B7C);
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_B44 & 0xC) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1601;
  }
LABEL_9:
  em36BreathSe(a1);
}

//======================================================================
// em36_R1_Crash
// FO: 0x0012D6A0 | RVA: 0x0012E2A0 | VA: 0x0052E2A0 | address: VERIFIED
// 1.1.0 FO: 0x0012D760 | RVA: 0x0012E360 | VA: 0x0052E360 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Crash(cEm36 *a1)
{
  int v1; // edx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  MOTION_FLAGS_mb v4; // [esp-4h] [ebp-10h]
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v4 = v1 < 5 ? 1 : 0x41;
    if ( a1->r_no_3_FF )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x59]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x5A]),
        5u,
        v4,
        start_seq_frame,
        0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x95]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x96]),
        5u,
        v4,
        start_seq_frame,
        0);
      a1->deltaTimeRelated_40C = 20.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    }
    SndStop(a1->SndHandleId_BDC, 0);
    PartsPtr = cModel::getPartsPtr(a1, 3);
    a1->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->field_BE0 = 0x80;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
}

//======================================================================
// subem36_Stamp
// FO: 0x0012D820 | RVA: 0x0012E420 | VA: 0x0052E420 | address: VERIFIED
// 1.1.0 FO: 0x0012D8E0 | RVA: 0x0012E4E0 | VA: 0x0052E4E0 | code: same
// address taken by: em36AtkCk2
//======================================================================
void __cdecl subem36_Stamp()
{
  cSubChar *v0; // esi
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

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
    LifeDownSet(v0, 0x30C, 0);
    v0->atari_2B4.m_flag_1A |= 0x300u;
    pFile_380 = v0->pFile_380;
    start_seq_frame = 0.0;
    if ( pG->subHpCur_4FB8 > 0 )
    {
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8B]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      em36VoiceSet(2, (int)v0, 9u);
      EstSet_0(v0, 0xFFFFFFFF, 0, 0, 0x2Du, 0x41u, ESP_CORE_FLAG_NONE, 0, v0, 0);
    }
    else
    {
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8C]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      em36VoiceSet(2, (int)v0, 0xDu);
      EstSet_0(v0, 0xFFFFFFFF, 0, 0, 0x2Du, 0x42u, ESP_CORE_FLAG_NONE, 0, v0, 0);
    }
    ++v0->r_no_2_FE;
  }
  if ( MotionMove(v0, 0) && pG->subHpCur_4FB8 > 0 )
    EndSubDamage();
  if ( v0->Motion_1D8.Seq_frame_B8 <= 4.6999998 )
  {
    v0->pFile_380 = v0->pFile2_384;
  }
  else
  {
    if ( v0->Motion_1D8.Seq_frame_B8 < 5.3000002 )
      SndCall(5u, 5u, &v0->pos_94, 0, 0, v0);
    v0->pFile_380 = v0->pFile2_384;
  }
}

//======================================================================
// em36_R1_br_Catch
// FO: 0x0012DA10 | RVA: 0x0012E610 | VA: 0x0052E610 | address: VERIFIED
// 1.1.0 FO: 0x0012DAD0 | RVA: 0x0012E6D0 | VA: 0x0052E6D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_br_Catch(cEm36 *a1)
{
  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36CatchCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
    }
  }
}

//======================================================================
// em36_R1_CatchHit
// FO: 0x0012DA70 | RVA: 0x0012E670 | VA: 0x0052E670 | address: VERIFIED
// 1.1.0 FO: 0x0012DB30 | RVA: 0x0012E730 | VA: 0x0052E730 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_CatchHit(cEm36 *a1)
{
  GLOBAL_WK *v1; // eax
  uint32_t v2; // eax
  uint8_t type_101; // al
  uint8_t v4; // al

  a1->flags_408 |= 0x10u;
  a1->field_BE6 = 2;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -328.60999, 0.0, 648.33002, plem36_CatchHit);
      PlGachaInit();
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1);
      if ( (a1->flags_B44 & 0x10) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
      SndStop(a1->SndHandleId_BDC, 0);
      a1->field_BE0 = 0x80;
      a1->field_41C = 0;
      a1->field_420 = 0;
      a1->deltaTimeRelated_40C = 25.0;
      v1 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
      a1->deltaTimeRelated_410 = 10.0;
      a1->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        PlGachaMove();
        LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      if ( a1->deltaTimeRelated_410 <= 0.0 )
      {
        v2 = MotionMove(a1, 0);
      }
      else
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        v2 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v2 )
      {
        a1->r_no_2_FE = 2 * (pG->playerHpCur_4FB4 > 1) + 2;
      }
      else if ( PlGachaGet() <= 0x1E || pG->playerHpCur_4FB4 <= 1 )
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
          em36VoiceSet(2, (int)a1, 0xBu);
      }
      else
      {
        a1->r_no_2_FE = 4;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -285.13, 0.0, 307.29999, plem36_CatchHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      if ( (a1->flags_B44 & 0x10) == 0 )
      {
        type_101 = a1->type_101;
        if ( type_101 < 2u || type_101 > 3u )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Du, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 3u:
LABEL_25:
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A &= ~4u;
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -285.13, 0.0, 307.29999, plem36_CatchHit);
      pPL->r_no_2_FE = 4;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      if ( (a1->flags_B44 & 0x10) == 0 )
      {
        v4 = a1->type_101;
        if ( v4 < 2u || v4 > 3u )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlGachaInit();
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 5u:
LABEL_32:
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A &= ~4u;
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        SndStop(a1->SndHandleId_BDC, 0);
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
void __cdecl em36_R1_br_LongCatch(cEm36 *a1)
{
  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36LongCatchCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0xD01;
    }
  }
}

//======================================================================
// em36_R1_LongCatchHit
// FO: 0x0012E200 | RVA: 0x0012EE00 | VA: 0x0052EE00 | address: VERIFIED
// 1.1.0 FO: 0x0012E2C0 | RVA: 0x0012EEC0 | VA: 0x0052EEC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_LongCatchHit(cEm36 *a1)
{
  cParts *PartsPtr; // eax
  int v3; // et2
  int v4; // et2
  int v5; // et2
  cParts *v6; // eax
  float a1a; // [esp+28h] [ebp+8h]
  float a1b; // [esp+28h] [ebp+8h]
  float a1c; // [esp+28h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  a1->field_BE6 = 2;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(a1, 0.0, 2u, 186.17, 0.0, 3266.8601, plem36_LongCatchHit);
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    SndCall(8u, 0x24u, &PartsPtr->world_70, a1->id_100, 0, pPL);
    PlGachaInit();
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x24u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->deltaTimeRelated_40C = 25.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
    ++a1->r_no_2_FE;
  }
  if ( EmCatchMotionMove(a1, 1.0, 1.0) )
  {
    v3 = Rnd() % 0x96;
    a1a = (float)(v3 + 0x96);
    a1->field_BCC = a1a;
    if ( v3 + 0x96 > 1 )
      a1->field_BCC = a1a + 1.0 - pG->deltaTime_70;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v4 = Rnd() % 0x96;
      a1b = (float)(v4 + 0x12C);
      a1->field_BCC = a1b;
      if ( v4 + 0x12C > 1 )
        a1->field_BCC = a1b + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      v5 = Rnd() % 0x96;
      a1c = (float)(v5 + 0x5A);
      a1->field_BCC = a1c;
      if ( v5 + 0x5A > 1 )
        a1->field_BCC = a1c + 1.0 - pG->deltaTime_70;
    }
    if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
    pPL->r_no_3_FF = 1;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    v6 = cModel::getPartsPtr(pPL, 3);
    SndCall(8u, 0x23u, &v6->world_70, a1->id_100, 0, pPL);
  }
  if ( em36BetweenHitCk(a1) )
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
}

//======================================================================
// em36_R1_SpineCatchHit
// FO: 0x0012E550 | RVA: 0x0012F150 | VA: 0x0052F150 | address: VERIFIED
// 1.1.0 FO: 0x0012E610 | RVA: 0x0012F210 | VA: 0x0052F210 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_SpineCatchHit(cEm36 *a1)
{
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v2; // eax
  uint32_t v3; // eax
  float start_seq_frame; // [esp+10h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  a1->field_BE6 = 2;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    LifeDownSet2(pPL, 0x44C, 0, 0);
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x9D]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x9E]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    a1->m_DmgInfo_328.m_Timer_5 = 0x5A;
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(a1, 0.0, 2u, -50.16, 0.0, 887.10999, plem36_SpineCatchHit);
    SndCall(8u, 0x35u, &a1->pos_94, a1->id_100, 0, a1);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    a1->deltaTimeRelated_40C = 10.0;
    v2 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    a1->deltaTimeRelated_410 = 45.0;
    a1->deltaTimeRelated_410 = 1.0 - v2->deltaTime_70 + 45.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    v3 = MotionMove(a1, 0);
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    v3 = EmCatchMotionMove(a1, 1.0, 1.0);
  }
  if ( a1->deltaTimeRelated_410 > 0.0 )
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    a1->flags_408 |= 0x6000u;
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    a1->flags_408 |= 0x6000u;
  if ( v3 )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      a1->atari_2B4.m_flag_1A &= ~4u;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
    }
  }
}

//======================================================================
// em36_R1_br_LostCatch
// FO: 0x0012E7E0 | RVA: 0x0012F3E0 | VA: 0x0052F3E0 | address: VERIFIED
// 1.1.0 FO: 0x0012E8A0 | RVA: 0x0012F4A0 | VA: 0x0052F4A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_br_LostCatch(cEm36 *a1)
{
  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36BiteCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
}

//======================================================================
// em36_R1_RegeneArm
// FO: 0x0012E840 | RVA: 0x0012F440 | VA: 0x0052F440 | address: VERIFIED
// 1.1.0 FO: 0x0012E900 | RVA: 0x0012F500 | VA: 0x0052F500 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_RegeneArm(cEm36 *a1)
{
  uint32_t flags_B44; // eax
  _DWORD *pFile_380; // eax
  uint32_t flags_408; // ecx
  uint8_t v4; // dl
  _DWORD *v5; // eax
  int v6; // ecx
  cModelData *v7; // ecx
  int v8; // edx
  cModelInfo *v9; // edi
  uint32_t v10; // eax
  int v11; // eax
  uint8_t type_101; // dl
  _DWORD *v13; // eax
  int v14; // ecx
  cModelData *v15; // ecx
  int v16; // edx
  cModelInfo *v17; // edi
  uint32_t v18; // eax
  uint8_t v19; // dl
  _DWORD *v20; // eax
  int v21; // ecx
  cModelData *v22; // ecx
  int v23; // edx
  cModelInfo *v24; // edi
  uint32_t v25; // eax
  uint8_t v26; // dl
  _DWORD *v27; // eax
  int v28; // ecx
  cModelData *v29; // ecx
  int v30; // edx
  cModelInfo *v31; // edi
  uint32_t v32; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x50u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flags_B44 = a1->flags_B44;
    if ( (flags_B44 & 2) != 0 && (flags_B44 & 1) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x55)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x11u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
    }
    else
    {
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      if ( (a1->flags_B44 & 2) != 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x52]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x53]),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0xEu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x52]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x53]),
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0xDu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      }
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->type_101 > 1u
      || (flags_408 = a1->flags_408, (flags_408 & 4) != 0)
      || a1->field_BD0 > 0.0
      || (flags_408 & 1) == 0
      || a1->l_pl_378 <= 25000000.0
      || a1->l_pl_378 >= 100000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
    {
      a1->flags_B44 &= ~1u;
      type_101 = a1->type_101;
      v13 = a1->pFile_380;
      if ( (unsigned __int8)(type_101 - 2) > 1u )
        v14 = v13[9];
      else
        v14 = v13[0x1A];
      v15 = (cModelData *)((char *)v13 + v14);
      if ( type_101 == 1 )
      {
        v16 = v13[0x14];
      }
      else if ( (unsigned __int8)(type_101 - 2) > 1u )
      {
        v16 = v13[0x13];
      }
      else
      {
        v16 = v13[0x24];
      }
      v17 = cModInfoMgr::create(&ModInfoMgr, v15, (uint32_t)v13 + v16);
      if ( v17 )
      {
        v18 = a1->field_B30;
        if ( v18 )
          cModel::swapModelInfo(a1, *(cModelData **)(v18 + 0xC), v17);
        else
          cModel::addModel(a1, v17);
        a1->field_B30 = (uint32_t)v17;
        v17->be_flag_4 |= 8u;
      }
      v11 = 2;
      goto LABEL_49;
    }
    a1->flags_B44 &= ~2u;
    v4 = a1->type_101;
    v5 = a1->pFile_380;
    if ( (unsigned __int8)(v4 - 2) > 1u )
      v6 = v5[0xB];
    else
      v6 = v5[0x1C];
    v7 = (cModelData *)((char *)v5 + v6);
    if ( v4 == 1 )
    {
      v8 = v5[0x14];
    }
    else if ( (unsigned __int8)(v4 - 2) > 1u )
    {
      v8 = v5[0x13];
    }
    else
    {
      v8 = v5[0x24];
    }
    v9 = cModInfoMgr::create(&ModInfoMgr, v7, (uint32_t)v5 + v8);
    if ( v9 )
    {
      v10 = a1->field_B34;
      if ( v10 )
      {
        cModel::swapModelInfo(a1, *(cModelData **)(v10 + 0xC), v9);
        a1->field_B34 = (uint32_t)v9;
        v9->be_flag_4 |= 8u;
        v11 = 3;
LABEL_49:
        em36RegeneTenClear(v11, (int)a1);
        goto LABEL_50;
      }
      cModel::addModel(a1, v9);
      a1->field_B34 = (uint32_t)v9;
      v9->be_flag_4 |= 8u;
    }
    v11 = 3;
    goto LABEL_49;
  }
LABEL_50:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      a1->flags_B44 &= ~1u;
      v19 = a1->type_101;
      v20 = a1->pFile_380;
      if ( (unsigned __int8)(v19 - 2) > 1u )
        v21 = v20[9];
      else
        v21 = v20[0x1A];
      v22 = (cModelData *)((char *)v20 + v21);
      if ( v19 == 1 )
      {
        v23 = v20[0x14];
      }
      else if ( (unsigned __int8)(v19 - 2) > 1u )
      {
        v23 = v20[0x13];
      }
      else
      {
        v23 = v20[0x24];
      }
      v24 = cModInfoMgr::create(&ModInfoMgr, v22, (uint32_t)v20 + v23);
      if ( v24 )
      {
        v25 = a1->field_B30;
        if ( v25 )
          cModel::swapModelInfo(a1, *(cModelData **)(v25 + 0xC), v24);
        else
          cModel::addModel(a1, v24);
        a1->field_B30 = (uint32_t)v24;
        v24->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(2, (int)a1);
    }
    else
    {
      a1->flags_B44 &= ~2u;
      v26 = a1->type_101;
      v27 = a1->pFile_380;
      if ( (unsigned __int8)(v26 - 2) > 1u )
        v28 = v27[0xB];
      else
        v28 = v27[0x1C];
      v29 = (cModelData *)((char *)v27 + v28);
      if ( v26 == 1 )
      {
        v30 = v27[0x14];
      }
      else if ( (unsigned __int8)(v26 - 2) > 1u )
      {
        v30 = v27[0x13];
      }
      else
      {
        v30 = v27[0x24];
      }
      v31 = cModInfoMgr::create(&ModInfoMgr, v29, (uint32_t)v27 + v30);
      if ( v31 )
      {
        v32 = a1->field_B34;
        if ( v32 )
          cModel::swapModelInfo(a1, *(cModelData **)(v32 + 0xC), v31);
        else
          cModel::addModel(a1, v31);
        a1->field_B34 = (uint32_t)v31;
        v31->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(3, (int)a1);
    }
  }
}

//======================================================================
// em36_R1_RegeneArm2
// FO: 0x0012ED40 | RVA: 0x0012F940 | VA: 0x0052F940 | address: VERIFIED
// 1.1.0 FO: 0x0012EE00 | RVA: 0x0012FA00 | VA: 0x0052FA00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_RegeneArm2(cEm36 *a1)
{
  uint32_t flags_B44; // eax
  _DWORD *pFile_380; // eax
  uint8_t v3; // dl
  _DWORD *v4; // eax
  int v5; // ecx
  cModelData *v6; // ecx
  int v7; // edx
  cModelInfo *v8; // edi
  uint32_t v9; // eax
  int v10; // eax
  uint8_t type_101; // dl
  _DWORD *v12; // eax
  int v13; // ecx
  cModelData *v14; // ecx
  int v15; // edx
  cModelInfo *v16; // edi
  uint32_t v17; // eax
  uint8_t v18; // dl
  _DWORD *v19; // eax
  int v20; // ecx
  cModelData *v21; // ecx
  int v22; // edx
  cModelInfo *v23; // edi
  uint32_t v24; // eax
  uint8_t v25; // dl
  _DWORD *v26; // eax
  int v27; // ecx
  cModelData *v28; // ecx
  int v29; // edx
  cModelInfo *v30; // edi
  uint32_t v31; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0xD0u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flags_B44 = a1->flags_B44;
    if ( (flags_B44 & 2) != 0 && (flags_B44 & 1) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6F)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Fu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
    }
    else
    {
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      if ( (a1->flags_B44 & 2) != 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6C]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6D]),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Du, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6C]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6D]),
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Eu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      }
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_B44 & 0xC) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1901;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1601;
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
    {
      a1->flags_B44 &= ~1u;
      type_101 = a1->type_101;
      v12 = a1->pFile_380;
      if ( (unsigned __int8)(type_101 - 2) > 1u )
        v13 = v12[9];
      else
        v13 = v12[0x1A];
      v14 = (cModelData *)((char *)v12 + v13);
      if ( type_101 == 1 )
      {
        v15 = v12[0x14];
      }
      else if ( (unsigned __int8)(type_101 - 2) > 1u )
      {
        v15 = v12[0x13];
      }
      else
      {
        v15 = v12[0x24];
      }
      v16 = cModInfoMgr::create(&ModInfoMgr, v14, (uint32_t)v12 + v15);
      if ( v16 )
      {
        v17 = a1->field_B30;
        if ( v17 )
          cModel::swapModelInfo(a1, *(cModelData **)(v17 + 0xC), v16);
        else
          cModel::addModel(a1, v16);
        a1->field_B30 = (uint32_t)v16;
        v16->be_flag_4 |= 8u;
      }
      v10 = 2;
      goto LABEL_44;
    }
    a1->flags_B44 &= ~2u;
    v3 = a1->type_101;
    v4 = a1->pFile_380;
    if ( (unsigned __int8)(v3 - 2) > 1u )
      v5 = v4[0xB];
    else
      v5 = v4[0x1C];
    v6 = (cModelData *)((char *)v4 + v5);
    if ( v3 == 1 )
    {
      v7 = v4[0x14];
    }
    else if ( (unsigned __int8)(v3 - 2) > 1u )
    {
      v7 = v4[0x13];
    }
    else
    {
      v7 = v4[0x24];
    }
    v8 = cModInfoMgr::create(&ModInfoMgr, v6, (uint32_t)v4 + v7);
    if ( v8 )
    {
      v9 = a1->field_B34;
      if ( v9 )
      {
        cModel::swapModelInfo(a1, *(cModelData **)(v9 + 0xC), v8);
        a1->field_B34 = (uint32_t)v8;
        v8->be_flag_4 |= 8u;
        v10 = 3;
LABEL_44:
        em36RegeneTenClear(v10, (int)a1);
        goto LABEL_45;
      }
      cModel::addModel(a1, v8);
      a1->field_B34 = (uint32_t)v8;
      v8->be_flag_4 |= 8u;
    }
    v10 = 3;
    goto LABEL_44;
  }
LABEL_45:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      a1->flags_B44 &= ~1u;
      v18 = a1->type_101;
      v19 = a1->pFile_380;
      if ( (unsigned __int8)(v18 - 2) > 1u )
        v20 = v19[9];
      else
        v20 = v19[0x1A];
      v21 = (cModelData *)((char *)v19 + v20);
      if ( v18 == 1 )
      {
        v22 = v19[0x14];
      }
      else if ( (unsigned __int8)(v18 - 2) > 1u )
      {
        v22 = v19[0x13];
      }
      else
      {
        v22 = v19[0x24];
      }
      v23 = cModInfoMgr::create(&ModInfoMgr, v21, (uint32_t)v19 + v22);
      if ( v23 )
      {
        v24 = a1->field_B30;
        if ( v24 )
          cModel::swapModelInfo(a1, *(cModelData **)(v24 + 0xC), v23);
        else
          cModel::addModel(a1, v23);
        a1->field_B30 = (uint32_t)v23;
        v23->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(2, (int)a1);
    }
    else
    {
      a1->flags_B44 &= ~2u;
      v25 = a1->type_101;
      v26 = a1->pFile_380;
      if ( (unsigned __int8)(v25 - 2) > 1u )
        v27 = v26[0xB];
      else
        v27 = v26[0x1C];
      v28 = (cModelData *)((char *)v26 + v27);
      if ( v25 == 1 )
      {
        v29 = v26[0x14];
      }
      else if ( (unsigned __int8)(v25 - 2) > 1u )
      {
        v29 = v26[0x13];
      }
      else
      {
        v29 = v26[0x24];
      }
      v30 = cModInfoMgr::create(&ModInfoMgr, v28, (uint32_t)v26 + v29);
      if ( v30 )
      {
        v31 = a1->field_B34;
        if ( v31 )
          cModel::swapModelInfo(a1, *(cModelData **)(v31 + 0xC), v30);
        else
          cModel::addModel(a1, v30);
        a1->field_B34 = (uint32_t)v30;
        v30->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(3, (int)a1);
    }
  }
}

//======================================================================
// em36_R1_RegeneFoot
// FO: 0x0012F1E0 | RVA: 0x0012FDE0 | VA: 0x0052FDE0 | address: VERIFIED
// 1.1.0 FO: 0x0012F2A0 | RVA: 0x0012FEA0 | VA: 0x0052FEA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_RegeneFoot(cEm36 *a1)
{
  uint32_t flags_B44; // eax
  uint8_t v2; // dl
  _DWORD *v3; // eax
  int v4; // ecx
  cModelData *v5; // ecx
  int v6; // edx
  cModelInfo *v7; // edi
  uint32_t v8; // eax
  int v9; // eax
  uint8_t type_101; // dl
  _DWORD *pFile_380; // eax
  int v12; // ecx
  cModelData *v13; // ecx
  int v14; // edx
  cModelInfo *v15; // edi
  uint32_t v16; // eax
  uint8_t v17; // dl
  _DWORD *v18; // eax
  int v19; // ecx
  cModelData *v20; // ecx
  int v21; // edx
  cModelInfo *v22; // edi
  uint32_t v23; // eax
  uint8_t v24; // dl
  _DWORD *v25; // eax
  int v26; // ecx
  cModelData *v27; // ecx
  int v28; // edx
  cModelInfo *v29; // edi
  uint32_t v30; // eax

  a1->flags_408 |= 0xD0u;
  if ( !a1->r_no_2_FE )
  {
    flags_B44 = a1->flags_B44;
    if ( (flags_B44 & 4) != 0 )
    {
      if ( (flags_B44 & 8) != 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x72)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x40u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
LABEL_10:
        ++a1->r_no_2_FE;
        goto LABEL_11;
      }
    }
    else if ( (flags_B44 & 8) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x70)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x71)),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x10u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      goto LABEL_10;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x70)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x71)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0xFu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
    goto LABEL_10;
  }
  if ( a1->r_no_2_FE != 1 )
    return;
LABEL_11:
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_B44 & 3) != 0 && a1->field_B50 <= 0.0 && a1->field_B54 <= 0.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1801;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1601;
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
    {
      a1->flags_B44 &= ~4u;
      type_101 = a1->type_101;
      pFile_380 = a1->pFile_380;
      if ( (unsigned __int8)(type_101 - 2) > 1u )
        v12 = pFile_380[0xD];
      else
        v12 = pFile_380[0x1E];
      v13 = (cModelData *)((char *)pFile_380 + v12);
      if ( type_101 == 1 )
      {
        v14 = pFile_380[0x14];
      }
      else if ( (unsigned __int8)(type_101 - 2) > 1u )
      {
        v14 = pFile_380[0x13];
      }
      else
      {
        v14 = pFile_380[0x24];
      }
      v15 = cModInfoMgr::create(&ModInfoMgr, v13, (uint32_t)pFile_380 + v14);
      if ( v15 )
      {
        v16 = a1->field_B38;
        if ( v16 )
          cModel::swapModelInfo(a1, *(cModelData **)(v16 + 0xC), v15);
        else
          cModel::addModel(a1, v15);
        a1->field_B38 = (uint32_t)v15;
        v15->be_flag_4 |= 8u;
      }
      v9 = 4;
      goto LABEL_46;
    }
    a1->flags_B44 &= ~8u;
    v2 = a1->type_101;
    v3 = a1->pFile_380;
    if ( (unsigned __int8)(v2 - 2) > 1u )
      v4 = v3[0xF];
    else
      v4 = v3[0x20];
    v5 = (cModelData *)((char *)v3 + v4);
    if ( v2 == 1 )
    {
      v6 = v3[0x14];
    }
    else if ( (unsigned __int8)(v2 - 2) > 1u )
    {
      v6 = v3[0x13];
    }
    else
    {
      v6 = v3[0x24];
    }
    v7 = cModInfoMgr::create(&ModInfoMgr, v5, (uint32_t)v3 + v6);
    if ( v7 )
    {
      v8 = a1->field_B3C;
      if ( v8 )
      {
        cModel::swapModelInfo(a1, *(cModelData **)(v8 + 0xC), v7);
        a1->field_B3C = (uint32_t)v7;
        v7->be_flag_4 |= 8u;
        v9 = 5;
LABEL_46:
        em36RegeneTenClear(v9, (int)a1);
        goto LABEL_47;
      }
      cModel::addModel(a1, v7);
      a1->field_B3C = (uint32_t)v7;
      v7->be_flag_4 |= 8u;
    }
    v9 = 5;
    goto LABEL_46;
  }
LABEL_47:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      a1->flags_B44 &= ~4u;
      v17 = a1->type_101;
      v18 = a1->pFile_380;
      if ( (unsigned __int8)(v17 - 2) > 1u )
        v19 = v18[0xD];
      else
        v19 = v18[0x1E];
      v20 = (cModelData *)((char *)v18 + v19);
      if ( v17 == 1 )
      {
        v21 = v18[0x14];
      }
      else if ( (unsigned __int8)(v17 - 2) > 1u )
      {
        v21 = v18[0x13];
      }
      else
      {
        v21 = v18[0x24];
      }
      v22 = cModInfoMgr::create(&ModInfoMgr, v20, (uint32_t)v18 + v21);
      if ( v22 )
      {
        v23 = a1->field_B38;
        if ( v23 )
          cModel::swapModelInfo(a1, *(cModelData **)(v23 + 0xC), v22);
        else
          cModel::addModel(a1, v22);
        a1->field_B38 = (uint32_t)v22;
        v22->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(4, (int)a1);
    }
    else
    {
      a1->flags_B44 &= ~8u;
      v24 = a1->type_101;
      v25 = a1->pFile_380;
      if ( (unsigned __int8)(v24 - 2) > 1u )
        v26 = v25[0xF];
      else
        v26 = v25[0x20];
      v27 = (cModelData *)((char *)v25 + v26);
      if ( v24 == 1 )
      {
        v28 = v25[0x14];
      }
      else if ( (unsigned __int8)(v24 - 2) > 1u )
      {
        v28 = v25[0x13];
      }
      else
      {
        v28 = v25[0x24];
      }
      v29 = cModInfoMgr::create(&ModInfoMgr, v27, (uint32_t)v25 + v28);
      if ( v29 )
      {
        v30 = a1->field_B3C;
        if ( v30 )
          cModel::swapModelInfo(a1, *(cModelData **)(v30 + 0xC), v29);
        else
          cModel::addModel(a1, v29);
        a1->field_B3C = (uint32_t)v29;
        v29->be_flag_4 |= 8u;
      }
      em36RegeneTenClear(5, (int)a1);
    }
  }
}

//======================================================================
// em36_R1_D_Wait
// FO: 0x0012F6C0 | RVA: 0x001302C0 | VA: 0x005302C0 | address: VERIFIED
// 1.1.0 FO: 0x0012F780 | RVA: 0x00130380 | VA: 0x00530380 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_D_Wait(cEm36 *a1)
{
  uint8_t type_101; // al
  uint8_t v2; // al
  uint32_t flags_B44; // ecx
  double v4; // st6
  double v5; // st5
  float v6; // [esp+10h] [ebp-14h]
  Vec pPos; // [esp+14h] [ebp-10h] BYREF

  a1->flags_408 |= 0xB0u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    type_101 = a1->type_101;
    if ( type_101 == 2 || type_101 == 3 || Rnd() % 0xA >= 5 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x76)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    v2 = a1->type_101;
    if ( (v2 == 2 || v2 == 3) && a1->l_pl_378 > 2250000.0 && pG->playerHpCur_4FB4 > 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1101;
    else
      a1->r_no_2_FE = 0;
    goto LABEL_20;
  }
  if ( a1->field_B58 <= 0.0 && a1->field_B5C <= 0.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1901;
LABEL_20:
    em36BreathSe(a1);
    return;
  }
  flags_B44 = a1->flags_B44;
  if ( (flags_B44 & 0xC) == 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1601;
    goto LABEL_20;
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    goto LABEL_20;
  if ( a1->field_BC8 > 0.0 )
  {
    if ( a1->field_A4C > 0.52359879 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    goto LABEL_20;
  }
  if ( (flags_B44 & 0x10) != 0 )
    pPos = pPL->pos_94;
  else
    GetPlPos(&pPos, 10.0, 0);
  v4 = a1->pos_94.x - pPos.x;
  v5 = a1->pos_94.z - pPos.z;
  v6 = v5 * v5 + v4 * v4;
  if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
  {
    if ( (a1->flags_408 & 1) == 0 || v6 >= 36000000.0 || a1->field_A4C >= 0.52359879 )
      goto LABEL_20;
    a1->field_BC8 = 90.0;
    a1->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1401;
  }
  else
  {
    if ( (a1->flags_408 & 1) == 0 || v6 >= 2250000.0 )
      goto LABEL_20;
    a1->field_BC8 = 90.0;
    a1->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  }
}

//======================================================================
// em36_R1_D_Walk
// FO: 0x0012FA60 | RVA: 0x00130660 | VA: 0x00530660 | address: VERIFIED
// 1.1.0 FO: 0x0012FB20 | RVA: 0x00130720 | VA: 0x00530720 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_D_Walk(cEm36 *a1)
{
  double v1; // st5
  float v2; // [esp+14h] [ebp-14h]
  float v3; // [esp+14h] [ebp-14h]
  Vec pPos; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0xB0u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_3;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA1)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA2)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  v2 = Muku(&a1->pos_94, &a1->field_A88, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v2;
  a1->ang_A0.y = LIMIT_ANGLE(v2);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A4C <= 0.52359879 )
    {
      if ( pG->playerHpCur_4FB4 <= 0 || a1->l_pl_378 < 1000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1001;
      }
      else if ( a1->field_B58 > 0.0 || FixedFrame::operator bool(&a1->field_B5C) )
      {
        if ( (a1->flags_B44 & 0xC) == 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1601;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1901;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    }
    goto LABEL_3;
  }
  if ( a1->field_BC8 > 0.0 )
  {
LABEL_3:
    em36BreathSe(a1);
    return;
  }
  if ( (a1->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
    pPos = pPL->pos_94;
  else
    GetPlPos(&pPos, 10.0, 0);
  v1 = a1->pos_94.z - pPos.z;
  v3 = v1 * v1 + (a1->pos_94.x - pPos.x) * (a1->pos_94.x - pPos.x);
  if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
  {
    if ( (a1->flags_408 & 1) == 0 || v3 >= 36000000.0 || a1->field_A4C >= 0.52359879 )
      goto LABEL_3;
    a1->field_BC8 = 90.0;
    a1->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1401;
  }
  else
  {
    if ( (a1->flags_408 & 1) == 0 || v3 >= 2250000.0 )
      goto LABEL_3;
    a1->field_BC8 = 90.0;
    a1->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  }
}

//======================================================================
// em36_R1_D_Turn
// FO: 0x0012FDF0 | RVA: 0x001309F0 | VA: 0x005309F0 | address: VERIFIED
// 1.1.0 FO: 0x0012FEB0 | RVA: 0x00130AB0 | VA: 0x00530AB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_D_Turn(cEm36 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  double v4; // st6
  double v5; // st5
  float a3; // [esp+0h] [ebp-28h]
  float v7; // [esp+10h] [ebp-18h]
  float v8; // [esp+10h] [ebp-18h]
  float v9; // [esp+10h] [ebp-18h]
  float v10; // [esp+14h] [ebp-14h]
  float v11; // [esp+14h] [ebp-14h]
  Vec pPos; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0xB0u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
LABEL_3:
      em36BreathSe(a1);
      return;
    }
  }
  else
  {
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    v2 = pFile_380[0x75];
    v3 = pFile_380[0x74];
    if ( a1->field_A48 >= 0.0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v2),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
      v10 = a1->ang_A0.y + 1.570796370506287;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v2),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      v10 = a1->ang_A0.y - 1.570796370506287;
    }
    a1->field_418 = v10;
    a1->field_418 = LIMIT_ANGLE(v10);
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v11 = Muku(&a1->pos_94, &a1->field_A88, a1->field_418, 0.098174773);
    v7 = v11 + a1->field_418;
    a1->field_418 = v7;
    a1->field_418 = LIMIT_ANGLE(v7);
    v8 = a1->ang_A0.y + v11;
    a1->ang_A0.y = v8;
    a1->ang_A0.y = LIMIT_ANGLE(v8);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_B58 > 0.0 || a1->field_B5C > 0.0 )
    {
      if ( a1->field_A4C <= 0.52359879 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1001;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1901;
    }
    goto LABEL_3;
  }
  if ( a1->field_BC8 > 0.0 )
    goto LABEL_3;
  if ( (a1->flags_B44 & 0x10) != 0 || pG->dynamicDifficultyLevel_4F98 < 3u )
    pPos = pPL->pos_94;
  else
    GetPlPos(&pPos, 10.0, 0);
  if ( (a1->flags_408 & 1) == 0 )
    goto LABEL_3;
  v4 = a1->pos_94.x - pPos.x;
  v5 = a1->pos_94.z - pPos.z;
  v9 = v5 * v5 + v4 * v4;
  if ( v9 >= 16000000.0 || a1->field_A4C >= 0.52359879 )
    goto LABEL_3;
  if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
    *(_DWORD *)&a1->r_no_0_FC = 0x1401;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x1301;
}

//======================================================================
// em36_R1_br_D_Catch
// FO: 0x00130170 | RVA: 0x00130D70 | VA: 0x00530D70 | address: VERIFIED
// 1.1.0 FO: 0x00130230 | RVA: 0x00130E30 | VA: 0x00530E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_br_D_Catch(cEm36 *a1)
{
  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em36BiteCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
}

//======================================================================
// em36_R1_D_CatchHit
// FO: 0x001301D0 | RVA: 0x00130DD0 | VA: 0x00530DD0 | address: VERIFIED
// 1.1.0 FO: 0x00130290 | RVA: 0x00130E90 | VA: 0x00530E90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_D_CatchHit(cEm36 *a1)
{
  uint32_t v1; // eax

  a1->flags_408 |= 0x10u;
  a1->field_BE6 = 2;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x66)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -101.71, 0.0, 555.66998, plem36_D_CatchHit);
      em36VoiceSet(2, (int)a1, 0xBu);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Bu, ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1, 0);
      PlGachaInit();
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PlGachaMove();
      LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
      if ( EmCatchMotionMove(a1, 1.0, 1.0) )
      {
        a1->r_no_2_FE = 2 * (pG->playerHpCur_4FB4 > 1) + 2;
      }
      else if ( PlGachaGet() > 0x1E && pG->playerHpCur_4FB4 > 1 )
      {
        a1->r_no_2_FE = 4;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x69)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -19.959999, 0.0, 405.95001, plem36_D_CatchHit);
      pPL->r_no_2_FE = 2;
      pG->playerHpCur_4FB4 = 0;
      PlSetDamageSe(0xD);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Eu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x67)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, 89.730003, 0.0, 328.37, plem36_D_CatchHit);
      pPL->r_no_2_FE = 4;
      PlGachaInit();
      SndStop(a1->SndHandleId_BDC, 0);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BE8[0], a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 5u:
LABEL_13:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        v1 = MotionMove(a1, 0);
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        v1 = EmCatchMotionMove(a1, 1.0, 1.0);
      }
      if ( v1 )
      {
        a1->atari_2B4.m_flag_1A &= ~4u;
        a1->field_BC8 = 90.0;
        a1->field_BC8 = 1.0 - pG->deltaTime_70 + 90.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x1001;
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
void __cdecl em36_R1_Dm_Normal(cEm36 *a1)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  uint8_t v3; // al
  double v4; // st6
  uint16_t *v5; // ecx
  uint16_t *v6; // eax
  MOTION_FLAGS_mb v7; // dx
  _DWORD *pFile_380; // edx
  int v9; // eax
  int v10; // ecx
  _DWORD *v11; // edx
  _DWORD *v12; // edx
  uint32_t flags_408; // ecx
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
    m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
    if ( m_pDamageYarare_18 )
    {
      switch ( m_pDamageYarare_18->parts_no_26 )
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
    a1->r_no_3_FF = v3;
    a1a = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v4 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v4;
      v4 = a1b;
    }
    v5 = 0;
    if ( v4 >= 1.570796370506287 )
    {
      switch ( a1->r_no_3_FF )
      {
        case 1u:
          pFile_380 = a1->pFile_380;
          v9 = pFile_380[0x59];
          v10 = pFile_380[0x5A];
          goto LABEL_29;
        case 2u:
          v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B));
          goto LABEL_30;
        case 3u:
          v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B));
          v7 = 0x41;
          break;
        case 4u:
          pFile_380 = a1->pFile_380;
          v9 = pFile_380[0x4E];
          v10 = pFile_380[0x4F];
          goto LABEL_29;
        case 5u:
          v12 = a1->pFile_380;
          v6 = (uint16_t *)((char *)v12 + v12[0x4E]);
          v5 = (uint16_t *)((char *)v12 + v12[0x4F]);
          v7 = 0x41;
          break;
        default:
          pFile_380 = a1->pFile_380;
          v9 = pFile_380[0x5C];
          v10 = pFile_380[0x5D];
LABEL_29:
          v6 = (uint16_t *)((char *)pFile_380 + v9);
          v5 = (uint16_t *)((char *)pFile_380 + v10);
LABEL_30:
          v7 = 1;
          break;
      }
    }
    else
    {
      switch ( a1->r_no_3_FF )
      {
        case 1u:
          v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x58));
          goto LABEL_30;
        case 2u:
          v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A));
          goto LABEL_30;
        case 3u:
          v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A));
          v7 = 0x41;
          break;
        case 4u:
          pFile_380 = a1->pFile_380;
          v9 = pFile_380[0x4C];
          v10 = pFile_380[0x4D];
          goto LABEL_29;
        case 5u:
          v11 = a1->pFile_380;
          v6 = (uint16_t *)((char *)v11 + v11[0x4C]);
          v5 = (uint16_t *)((char *)v11 + v11[0x4D]);
          v7 = 0x41;
          break;
        default:
          v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5B));
          goto LABEL_30;
      }
    }
    MotionSetCore(a1, &a1->Motion_1D8, v6, v5, 3u, v7, 0.0, 0);
    ++a1->r_no_2_FE;
  }
  if ( (unsigned __int8)(a1->r_no_3_FF - 4) <= 1u )
    a1->flags_408 |= 0x40u;
  if ( MotionMove(a1, 0) )
  {
    if ( (unsigned __int8)(a1->r_no_3_FF - 4) > 1u )
    {
      if ( a1->type_101 > 1u
        || (flags_408 = a1->flags_408, (flags_408 & 4) != 0)
        || a1->field_BD0 > 0.0
        || (flags_408 & 1) == 0
        || a1->l_pl_378 <= 25000000.0
        || a1->l_pl_378 >= 100000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA000101;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
    }
    else
    {
      a1->flags_408 |= 0x20u;
      *(_DWORD *)&a1->r_no_0_FC = 0xA001001;
    }
  }
}

//======================================================================
// em36_R1_Dm_Big
// FO: 0x00130B50 | RVA: 0x00131750 | VA: 0x00531750 | address: VERIFIED
// 1.1.0 FO: 0x00130C10 | RVA: 0x00131810 | VA: 0x00531810 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Dm_Big(cEm36 *a1)
{
  int v1; // edx
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  cParts *PartsPtr; // eax
  uint32_t flags_408; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x200010u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  if ( Rnd() % 0xA < 5 )
  {
    v4 = Rnd() % 0xA;
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( v4 >= 5 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x49]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      goto LABEL_12;
    }
    v3 = pFile_380[0x49];
LABEL_11:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_12;
  }
  v1 = Rnd() % 0xA;
  pFile_380 = a1->pFile_380;
  start_seq_frame = 0.0;
  if ( v1 < 5 )
  {
    v3 = pFile_380[0x48];
    goto LABEL_11;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x48]),
    0,
    3u,
    (MOTION_FLAGS_mb)0x41u,
    start_seq_frame,
    0);
LABEL_12:
  SndStop(a1->SndHandleId_BDC, 0);
  PartsPtr = cModel::getPartsPtr(a1, 3);
  a1->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, a1->id_100, 0, a1);
  a1->field_BE0 = 0x80;
  SndCall(8u, 0x2Au, &a1->pos_94, a1->id_100, 0, a1);
  if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
    SndCall(8u, 0x36u, &a1->pos_94, a1->id_100, 0, a1);
  a1->deltaTimeRelated_40C = 60.0;
  a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
  ++a1->r_no_2_FE;
LABEL_15:
  a1->flags_408 |= 0x80000u;
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    switch ( Rnd() % 6 )
    {
      case 0:
        a1->flags_408 |= 0x2000u;
        break;
      case 1:
        a1->flags_408 |= 0x6000u;
        break;
      case 2:
        a1->flags_408 |= 0xA000u;
        break;
      case 3:
        a1->flags_408 |= 0x22000u;
        break;
      case 4:
        a1->flags_408 |= 0x12000u;
        break;
      default:
        a1->flags_408 &= ~0x2000u;
        break;
    }
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->type_101 > 1u
      || (flags_408 = a1->flags_408, (flags_408 & 4) != 0)
      || a1->field_BD0 > 0.0
      || (flags_408 & 1) == 0
      || a1->l_pl_378 <= 25000000.0
      || a1->l_pl_378 >= 100000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA000101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
}

//======================================================================
// em36_R1_Dm_Weak
// FO: 0x00130EB0 | RVA: 0x00131AB0 | VA: 0x00531AB0 | address: VERIFIED
// 1.1.0 FO: 0x00130F70 | RVA: 0x00131B70 | VA: 0x00531B70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Dm_Weak(cEm36 *a1)
{
  int v1; // edx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  uint32_t flags_408; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( v1 < 5 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x93]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x94]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x93]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x94]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    SndStop(a1->SndHandleId_BDC, 0);
    PartsPtr = cModel::getPartsPtr(a1, 3);
    a1->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->field_BE0 = 0x80;
    if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
      SndCall(8u, 0x36u, &a1->pos_94, a1->id_100, 0, a1);
    a1->deltaTimeRelated_40C = 60.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->type_101 <= 1u )
    {
      flags_408 = a1->flags_408;
      if ( (flags_408 & 4) == 0
        && a1->field_BD0 <= 0.0
        && (flags_408 & 1) != 0
        && a1->l_pl_378 > 25000000.0
        && a1->l_pl_378 < 100000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0xA000101;
  }
  a1->flags_408 |= 0x80000u;
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    switch ( Rnd() % 6 )
    {
      case 0:
        a1->flags_408 |= 0x2000u;
        break;
      case 1:
        a1->flags_408 |= 0x6000u;
        break;
      case 2:
        a1->flags_408 |= 0xA000u;
        break;
      case 3:
        a1->flags_408 |= 0x22000u;
        break;
      case 4:
        a1->flags_408 |= 0x12000u;
        break;
      default:
        a1->flags_408 &= ~0x2000u;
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
void __cdecl em36_R1_Dm_DownWeak(cEm36 *a1)
{
  int v1; // edx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0xA;
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( v1 < 5 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x60]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x61]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x60]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x61]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    SndStop(a1->SndHandleId_BDC, 0);
    PartsPtr = cModel::getPartsPtr(a1, 3);
    a1->SndHandleId_BDC = SndCall(8u, 0x38u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->field_BE0 = 0x80;
    if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
      SndCall(8u, 0x36u, &a1->pos_94, a1->id_100, 0, a1);
    a1->deltaTimeRelated_40C = 60.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_B44 & 0xC) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1601;
  }
  else
  {
    a1->flags_408 |= 0x80000u;
    if ( a1->deltaTimeRelated_40C > 0.0 )
    {
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      switch ( Rnd() % 6 )
      {
        case 0:
          a1->flags_408 |= 0x2000u;
          break;
        case 1:
          a1->flags_408 |= 0x6000u;
          break;
        case 2:
          a1->flags_408 |= 0xA000u;
          break;
        case 3:
          a1->flags_408 |= 0x22000u;
          break;
        case 4:
          a1->flags_408 |= 0x12000u;
          break;
        default:
          a1->flags_408 &= ~0x2000u;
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
void __cdecl em36_R1_Die_Normal(cEm36 *a1)
{
  int data_high; // eax
  uint8_t type_101; // dl
  _DWORD *pFile_380; // eax
  int v5; // ecx
  cModelData *v6; // ecx
  int v7; // edx
  cModelInfo *v8; // edi
  uint32_t v9; // eax
  uint32_t v10; // eax
  uint32_t v11; // eax
  uint32_t v12; // eax
  uint32_t v13; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  float pEm; // [esp+14h] [ebp+8h]
  float pEma; // [esp+14h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x56)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em36VoiceSet(2, (int)a1, 0x38u);
      if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
        SndCall(8u, 0x36u, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 1.0;
      a1->deltaTimeRelated_410 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( MotionMove(a1, 0) )
      {
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        cEm::setStatus(a1, EM_STATUS_ITEMSET);
        EmSetDropItem(a1);
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++a1->r_no_2_FE;
      }
      else
      {
        data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
        if ( (data_high & 1) != 0 && (((unsigned __int8)data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
        {
          type_101 = a1->type_101;
          pFile_380 = a1->pFile_380;
          if ( (unsigned __int8)(type_101 - 2) > 1u )
            v5 = pFile_380[0x12];
          else
            v5 = pFile_380[0x23];
          v6 = (cModelData *)((char *)pFile_380 + v5);
          if ( type_101 == 1 )
          {
            v7 = pFile_380[0x14];
          }
          else if ( (unsigned __int8)(type_101 - 2) > 1u )
          {
            v7 = pFile_380[0x13];
          }
          else
          {
            v7 = pFile_380[0x24];
          }
          v8 = cModInfoMgr::create(&ModInfoMgr, v6, (uint32_t)pFile_380 + v7);
          if ( v8 )
          {
            v9 = a1->field_B40;
            if ( v9 )
              cModel::swapModelInfo(a1, *(cModelData **)(v9 + 0xC), v8);
            else
              cModel::addModel(a1, v8);
            a1->field_B40 = (uint32_t)v8;
            v8->be_flag_4 |= 8u;
          }
          v10 = a1->field_B28;
          if ( v10 )
            *(_DWORD *)(v10 + 4) &= ~8u;
          v11 = a1->field_B2C;
          if ( v11 )
            *(_DWORD *)(v11 + 4) &= ~8u;
          v12 = a1->field_B30;
          if ( v12 )
            *(_DWORD *)(v12 + 4) &= ~8u;
          v13 = a1->field_B34;
          if ( v13 )
            *(_DWORD *)(v13 + 4) &= ~8u;
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1);
          EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_BEC, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_BEC, a1);
          SndCall(8u, 0x25u, &a1->pos_94, a1->id_100, 0, a1);
          em36RegeneTenClear(1, (int)a1);
          em36RegeneTenClear(0, (int)a1);
          em36RegeneTenClear(2, (int)a1);
          em36RegeneTenClear(3, (int)a1);
          em36RegeneTenClear(4, (int)a1);
          em36RegeneTenClear(5, (int)a1);
          a1->deltaTimeRelated_414 = 151.0;
          a1->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 151.0;
          a1->deltaTimeRelated_40C = 0.0;
        }
        a1->flags_408 |= 0x80000u;
        if ( a1->deltaTimeRelated_40C > 0.0 )
        {
          switch ( Rnd() % 6 )
          {
            case 0:
              a1->flags_408 |= 0x2000u;
              break;
            case 1:
              a1->flags_408 |= 0x6000u;
              break;
            case 2:
              a1->flags_408 |= 0xA000u;
              break;
            case 3:
              a1->flags_408 |= 0x22000u;
              break;
            case 4:
              a1->flags_408 |= 0x12000u;
              break;
            default:
              a1->flags_408 &= ~0x2000u;
              break;
          }
        }
      }
      break;
    case 2u:
      a1->deltaTimeRelated_40C = 0.0;
      a1->deltaTimeRelated_410 = 150.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 150.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x47u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0x3Fu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 |= 0x100000u;
      a1->field_B8C = 1.0;
      ++a1->r_no_2_FE;
      goto LABEL_40;
    case 3u:
LABEL_40:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        pEm = a1->field_B8C - 0.003000000026077032;
        a1->field_B8C = pEm;
        if ( pEm < 0.1000000014901161 )
          a1->field_B8C = 0.1;
        a1->pos_94.y = a1->pos_94.y - 6.0;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      TransMatrix(a1->mat_C, &a1->pos_94);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
      {
        pEma = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        a1->invisible_factor_154 = pEma;
        if ( pEma <= 0.0 )
        {
          be_flag_4 = a1->be_flag_4;
          a1->invisible_factor_154 = 0.0;
          ++a1->r_no_2_FE;
          a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
        }
      }
      else
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  if ( a1->deltaTimeRelated_414 > 0.0 )
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
    if ( !((int)a1->deltaTimeRelated_414 % 0x1E) )
      SndCall(8u, 0x27u, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em36_R1_Die_Down
// FO: 0x00131B50 | RVA: 0x00132750 | VA: 0x00532750 | address: VERIFIED
// 1.1.0 FO: 0x00131C10 | RVA: 0x00132810 | VA: 0x00532810 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Die_Down(cEm36 *a1)
{
  int data_high; // eax
  uint8_t type_101; // dl
  _DWORD *pFile_380; // eax
  int v5; // ecx
  cModelData *v6; // ecx
  int v7; // edx
  cModelInfo *v8; // edi
  uint32_t v9; // eax
  uint32_t v10; // eax
  uint32_t v11; // eax
  uint32_t v12; // eax
  uint32_t v13; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  float pEm; // [esp+14h] [ebp+8h]
  float pEma; // [esp+14h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x89)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8A)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em36VoiceSet(2, (int)a1, 0x38u);
      if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
        SndCall(8u, 0x36u, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 1.0;
      a1->deltaTimeRelated_410 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( MotionMove(a1, 0) )
      {
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        cEm::setStatus(a1, EM_STATUS_ITEMSET);
        EmSetDropItem(a1);
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++a1->r_no_2_FE;
      }
      else
      {
        data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
        if ( (data_high & 1) != 0 && (((unsigned __int8)data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
        {
          type_101 = a1->type_101;
          pFile_380 = a1->pFile_380;
          if ( (unsigned __int8)(type_101 - 2) > 1u )
            v5 = pFile_380[0x12];
          else
            v5 = pFile_380[0x23];
          v6 = (cModelData *)((char *)pFile_380 + v5);
          if ( type_101 == 1 )
          {
            v7 = pFile_380[0x14];
          }
          else if ( (unsigned __int8)(type_101 - 2) > 1u )
          {
            v7 = pFile_380[0x13];
          }
          else
          {
            v7 = pFile_380[0x24];
          }
          v8 = cModInfoMgr::create(&ModInfoMgr, v6, (uint32_t)pFile_380 + v7);
          if ( v8 )
          {
            v9 = a1->field_B40;
            if ( v9 )
              cModel::swapModelInfo(a1, *(cModelData **)(v9 + 0xC), v8);
            else
              cModel::addModel(a1, v8);
            a1->field_B40 = (uint32_t)v8;
            v8->be_flag_4 |= 8u;
          }
          v10 = a1->field_B28;
          if ( v10 )
            *(_DWORD *)(v10 + 4) &= ~8u;
          v11 = a1->field_B2C;
          if ( v11 )
            *(_DWORD *)(v11 + 4) &= ~8u;
          v12 = a1->field_B30;
          if ( v12 )
            *(_DWORD *)(v12 + 4) &= ~8u;
          v13 = a1->field_B34;
          if ( v13 )
            *(_DWORD *)(v13 + 4) &= ~8u;
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->unk_BEA[0], a1);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BEB, a1);
          EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_BEC, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_BEC, a1);
          SndCall(8u, 0x25u, &a1->pos_94, a1->id_100, 0, a1);
          em36RegeneTenClear(1, (int)a1);
          em36RegeneTenClear(0, (int)a1);
          em36RegeneTenClear(2, (int)a1);
          em36RegeneTenClear(3, (int)a1);
          em36RegeneTenClear(4, (int)a1);
          em36RegeneTenClear(5, (int)a1);
          a1->deltaTimeRelated_414 = 151.0;
          a1->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 151.0;
          a1->deltaTimeRelated_40C = 0.0;
        }
        a1->flags_408 |= 0x80000u;
        if ( a1->deltaTimeRelated_40C > 0.0 )
        {
          switch ( Rnd() % 6 )
          {
            case 0:
              a1->flags_408 |= 0x2000u;
              break;
            case 1:
              a1->flags_408 |= 0x6000u;
              break;
            case 2:
              a1->flags_408 |= 0xA000u;
              break;
            case 3:
              a1->flags_408 |= 0x22000u;
              break;
            case 4:
              a1->flags_408 |= 0x12000u;
              break;
            default:
              a1->flags_408 &= ~0x2000u;
              break;
          }
        }
      }
      break;
    case 2u:
      a1->deltaTimeRelated_40C = 0.0;
      a1->deltaTimeRelated_410 = 150.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 150.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x47u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0x3Fu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 |= 0x100000u;
      a1->field_B8C = 1.0;
      ++a1->r_no_2_FE;
      goto LABEL_40;
    case 3u:
LABEL_40:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        pEm = a1->field_B8C - 0.003000000026077032;
        a1->field_B8C = pEm;
        if ( pEm < 0.1000000014901161 )
          a1->field_B8C = 0.1;
        a1->pos_94.y = a1->pos_94.y - 6.0;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      TransMatrix(a1->mat_C, &a1->pos_94);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
      {
        pEma = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        a1->invisible_factor_154 = pEma;
        if ( pEma <= 0.0 )
        {
          be_flag_4 = a1->be_flag_4;
          a1->invisible_factor_154 = 0.0;
          ++a1->r_no_2_FE;
          a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
        }
      }
      else
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  if ( a1->deltaTimeRelated_414 > 0.0 )
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
    if ( !((int)a1->deltaTimeRelated_414 % 0x1E) )
      SndCall(8u, 0x27u, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em36AtkCk2
// FO: 0x00132270 | RVA: 0x00132E70 | VA: 0x00532E70 | address: VERIFIED
// 1.1.0 FO: 0x00132330 | RVA: 0x00132F30 | VA: 0x00532F30 | code: same
// called by: em36AtkCk, em36_R1_Atk, em36_R1_D_SpineAtk, em36_R1_SpineAtk
//======================================================================
int __usercall em36AtkCk2@<eax>(cEm36 *a1@<esi>, int a2, Vec *a3@<edi>, Vec *pPosOld)
{
  int v5; // eax
  char v6; // bl

  if ( a1->field_BED )
    return 0;
  v5 = EmAtkHitCk(&stru_7F7BB0[a2], a3, pPosOld, 0);
  v6 = v5;
  if ( !v5 )
    return 0;
  if ( (v5 & 1) != 0 )
  {
    a1->field_BED = 1;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        SndCall(8u, 0x35u, &pPL->pos_94, a1->id_100, 0, pPL);
        EmPlBloodSet2(a1, a3, 1u, 0x2Du, 0x46u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
    }
    else
    {
      SndCall(8u, 0x1Bu, &pPL->pos_94, a1->id_100, 0, pPL);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, plem36_Stamp);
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
        SndCall(8u, 0x35u, &pSUB->pos_94, a1->id_100, 0, pSUB);
        EmSubBloodSet(a1, a3, 1u, 0x2Du, 0x46u);
        a1->field_BED = 1;
        return 1;
      }
    }
    else
    {
      SndCall(8u, 0x1Bu, &a1->pos_94, a1->id_100, 0, a1);
      SetSubDamage(a1, subem36_Stamp);
      SubCharSetFace(1);
    }
    a1->field_BED = 1;
  }
  return 1;
}

//======================================================================
// em36LostParts
// FO: 0x00132470 | RVA: 0x00133070 | VA: 0x00533070 | address: VERIFIED
// 1.1.0 FO: 0x00132530 | RVA: 0x00133130 | VA: 0x00533130 | code: same
// called by: em36DmCk
//======================================================================
int __usercall em36LostParts@<eax>(cEm36 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  int v2; // eax
  uint32_t flags_B44; // eax
  uint8_t type_101; // dl
  _DWORD *pFile_380; // eax
  int v6; // ecx
  cModelData *v7; // ecx
  int v8; // edx
  cModelInfo *v9; // edi
  uint32_t v10; // eax
  int result; // eax
  uint32_t v12; // eax
  uint8_t v13; // dl
  _DWORD *v14; // eax
  int v15; // ecx
  cModelData *v16; // ecx
  int v17; // edx
  cModelInfo *v18; // edi
  uint32_t v19; // eax
  uint32_t v20; // eax
  uint8_t v21; // dl
  _DWORD *v22; // eax
  int v23; // ecx
  cModelData *v24; // ecx
  int v25; // edx
  cModelInfo *v26; // edi
  uint32_t v27; // eax
  uint32_t v28; // eax
  uint8_t v29; // dl
  _DWORD *v30; // eax
  int v31; // ecx
  cModelData *v32; // ecx
  int v33; // edx
  cModelInfo *v34; // edi
  uint32_t v35; // eax
  uint32_t v36; // eax
  uint8_t v37; // dl
  _DWORD *v38; // eax
  int v39; // ecx
  cModelData *v40; // ecx
  int v41; // edx
  cModelInfo *v42; // edi
  uint32_t v43; // eax
  uint32_t v44; // eax
  uint8_t v45; // dl
  _DWORD *v46; // eax
  int v47; // ecx
  cModelData *v48; // ecx
  int v49; // edx
  cModelInfo *v50; // edi
  uint32_t v51; // eax
  cParts *PartsPtr; // eax

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  if ( m_pDamageYarare_18 )
  {
    switch ( m_pDamageYarare_18->parts_no_26 )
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
      flags_B44 = a1->flags_B44;
      if ( (flags_B44 & 0x10) != 0 )
        goto LABEL_100;
      a1->flags_B44 = flags_B44 | 0x10;
      type_101 = a1->type_101;
      pFile_380 = a1->pFile_380;
      if ( (unsigned __int8)(type_101 - 2) > 1u )
        v6 = pFile_380[8];
      else
        v6 = pFile_380[0x19];
      v7 = (cModelData *)((char *)pFile_380 + v6);
      if ( type_101 == 1 )
      {
        v8 = pFile_380[0x14];
      }
      else if ( (unsigned __int8)(type_101 - 2) > 1u )
      {
        v8 = pFile_380[0x13];
      }
      else
      {
        v8 = pFile_380[0x24];
      }
      v9 = cModInfoMgr::create(&ModInfoMgr, v7, (uint32_t)pFile_380 + v8);
      if ( v9 )
      {
        v10 = a1->field_B2C;
        if ( v10 )
          cModel::swapModelInfo(a1, *(cModelData **)(v10 + 0xC), v9);
        else
          cModel::addModel(a1, v9);
        a1->field_B2C = (uint32_t)v9;
        v9->be_flag_4 |= 8u;
      }
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x12u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      SndCall(8u, 0x18u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_BE4 = 0x16C0;
      a1->field_B4C = 450.0;
      a1->field_B4C = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 2:
      v12 = a1->flags_B44;
      if ( (v12 & 1) != 0 )
        goto LABEL_100;
      a1->flags_B44 = v12 | 1;
      v13 = a1->type_101;
      v14 = a1->pFile_380;
      if ( (unsigned __int8)(v13 - 2) > 1u )
        v15 = v14[0xA];
      else
        v15 = v14[0x1B];
      v16 = (cModelData *)((char *)v14 + v15);
      if ( v13 == 1 )
      {
        v17 = v14[0x14];
      }
      else if ( (unsigned __int8)(v13 - 2) > 1u )
      {
        v17 = v14[0x13];
      }
      else
      {
        v17 = v14[0x24];
      }
      v18 = cModInfoMgr::create(&ModInfoMgr, v16, (uint32_t)v14 + v17);
      if ( v18 )
      {
        v19 = a1->field_B30;
        if ( v19 )
          cModel::swapModelInfo(a1, *(cModelData **)(v19 + 0xC), v18);
        else
          cModel::addModel(a1, v18);
        a1->field_B30 = (uint32_t)v18;
        v18->be_flag_4 |= 8u;
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Bu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x35u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      SndCall(8u, 0x18u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_BE4 = 0x16C0;
      a1->field_B50 = 450.0;
      a1->field_B50 = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 3:
      v20 = a1->flags_B44;
      if ( (v20 & 2) != 0 )
        goto LABEL_100;
      a1->flags_B44 = v20 | 2;
      v21 = a1->type_101;
      v22 = a1->pFile_380;
      if ( (unsigned __int8)(v21 - 2) > 1u )
        v23 = v22[0xC];
      else
        v23 = v22[0x1D];
      v24 = (cModelData *)((char *)v22 + v23);
      if ( v21 == 1 )
      {
        v25 = v22[0x14];
      }
      else if ( (unsigned __int8)(v21 - 2) > 1u )
      {
        v25 = v22[0x13];
      }
      else
      {
        v25 = v22[0x24];
      }
      v26 = cModInfoMgr::create(&ModInfoMgr, v24, (uint32_t)v22 + v25);
      if ( v26 )
      {
        v27 = a1->field_B34;
        if ( v27 )
          cModel::swapModelInfo(a1, *(cModelData **)(v27 + 0xC), v26);
        else
          cModel::addModel(a1, v26);
        a1->field_B34 = (uint32_t)v26;
        v26->be_flag_4 |= 8u;
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Cu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x36u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      SndCall(8u, 0x18u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_BE4 = 0x16C0;
      a1->field_B54 = 450.0;
      a1->field_B54 = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 4:
      v28 = a1->flags_B44;
      if ( (v28 & 4) != 0 )
        goto LABEL_100;
      a1->flags_B44 = v28 | 4;
      v29 = a1->type_101;
      v30 = a1->pFile_380;
      if ( (unsigned __int8)(v29 - 2) > 1u )
        v31 = v30[0xE];
      else
        v31 = v30[0x1F];
      v32 = (cModelData *)((char *)v30 + v31);
      if ( v29 == 1 )
      {
        v33 = v30[0x14];
      }
      else if ( (unsigned __int8)(v29 - 2) > 1u )
      {
        v33 = v30[0x13];
      }
      else
      {
        v33 = v30[0x24];
      }
      v34 = cModInfoMgr::create(&ModInfoMgr, v32, (uint32_t)v30 + v33);
      if ( v34 )
      {
        v35 = a1->field_B38;
        if ( v35 )
          cModel::swapModelInfo(a1, *(cModelData **)(v35 + 0xC), v34);
        else
          cModel::addModel(a1, v34);
        a1->field_B38 = (uint32_t)v34;
        v34->be_flag_4 |= 8u;
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Du, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x37u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      SndCall(8u, 0x18u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_BE4 = 0x16C0;
      a1->field_B58 = 450.0;
      a1->field_B58 = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    case 5:
      v36 = a1->flags_B44;
      if ( (v36 & 8) != 0 )
        goto LABEL_100;
      a1->flags_B44 = v36 | 8;
      v37 = a1->type_101;
      v38 = a1->pFile_380;
      if ( (unsigned __int8)(v37 - 2) > 1u )
        v39 = v38[0x10];
      else
        v39 = v38[0x21];
      v40 = (cModelData *)((char *)v38 + v39);
      if ( v37 == 1 )
      {
        v41 = v38[0x14];
      }
      else if ( (unsigned __int8)(v37 - 2) > 1u )
      {
        v41 = v38[0x13];
      }
      else
      {
        v41 = v38[0x24];
      }
      v42 = cModInfoMgr::create(&ModInfoMgr, v40, (uint32_t)v38 + v41);
      if ( v42 )
      {
        v43 = a1->field_B3C;
        if ( v43 )
          cModel::swapModelInfo(a1, *(cModelData **)(v43 + 0xC), v42);
        else
          cModel::addModel(a1, v42);
        a1->field_B3C = (uint32_t)v42;
        v42->be_flag_4 |= 8u;
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x1Eu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x38u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      SndCall(8u, 0x18u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_BE4 = 0x16C0;
      a1->field_B5C = 450.0;
      a1->field_B5C = 1.0 - pG->deltaTime_70 + 450.0;
      result = 1;
      break;
    default:
      v44 = a1->flags_B44;
      if ( (v44 & 0x20) != 0 )
      {
LABEL_100:
        result = 0;
      }
      else
      {
        a1->flags_B44 = v44 | 0x20;
        v45 = a1->type_101;
        v46 = a1->pFile_380;
        if ( (unsigned __int8)(v45 - 2) > 1u )
          v47 = v46[6];
        else
          v47 = v46[0x17];
        v48 = (cModelData *)((char *)v46 + v47);
        if ( v45 == 1 )
        {
          v49 = v46[0x14];
        }
        else if ( (unsigned __int8)(v45 - 2) > 1u )
        {
          v49 = v46[0x13];
        }
        else
        {
          v49 = v46[0x24];
        }
        v50 = cModInfoMgr::create(&ModInfoMgr, v48, (uint32_t)v46 + v49);
        if ( v50 )
        {
          v51 = a1->field_B28;
          if ( v51 )
            cModel::swapModelInfo(a1, *(cModelData **)(v51 + 0xC), v50);
          else
            cModel::addModel(a1, v50);
          a1->field_B28 = (uint32_t)v50;
          v50->be_flag_4 |= 8u;
        }
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 1u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Bu, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
        SndCall(8u, 0x18u, &a1->pos_94, a1->id_100, 0, a1);
        a1->field_BE4 = 0x16C0;
        a1->deltaTimeRelated_B48 = 450.0;
        a1->deltaTimeRelated_B48 = 1.0 - pG->deltaTime_70 + 450.0;
        PartsPtr = cModel::getPartsPtr(a1, 0x2D);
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
//======================================================================
void __usercall em36RegeneCk2(cEm36 *a1@<esi>)
{
  uint8_t type_101; // dl
  _DWORD *pFile_380; // eax
  int v3; // ecx
  cModelData *v4; // ecx
  int v5; // edx
  cModelInfo *v6; // edi
  uint32_t v7; // eax
  uint8_t v8; // al
  cParts *PartsPtr; // eax
  uint8_t v10; // dl
  _DWORD *v11; // eax
  int v12; // ecx
  cModelData *v13; // ecx
  int v14; // edx
  cModelInfo *v15; // edi
  uint32_t v16; // eax
  unsigned int v17; // eax
  uint16_t v18; // ax
  unsigned __int16 v19; // dx

  if ( a1->hp_324 > 0 )
  {
    if ( (a1->flags_B44 & 0x10) != 0 )
    {
      if ( FixedFrame::operator==(&a1->field_B4C, 9) )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x39u, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      if ( a1->field_B4C <= 0.0 )
      {
        a1->flags_B44 &= ~0x10u;
        type_101 = a1->type_101;
        pFile_380 = a1->pFile_380;
        if ( (unsigned __int8)(type_101 - 2) > 1u )
          v3 = pFile_380[7];
        else
          v3 = pFile_380[0x18];
        v4 = (cModelData *)((char *)pFile_380 + v3);
        if ( type_101 == 1 )
        {
          v5 = pFile_380[0x14];
        }
        else if ( (unsigned __int8)(type_101 - 2) > 1u )
        {
          v5 = pFile_380[0x13];
        }
        else
        {
          v5 = pFile_380[0x24];
        }
        v6 = cModInfoMgr::create(&ModInfoMgr, v4, (uint32_t)pFile_380 + v5);
        if ( v6 )
        {
          v7 = a1->field_B2C;
          if ( v7 )
            cModel::swapModelInfo(a1, *(cModelData **)(v7 + 0xC), v6);
          else
            cModel::addModel(a1, v6);
          a1->field_B2C = (uint32_t)v6;
          v6->be_flag_4 |= 8u;
        }
        em36RegeneTenClear(1, (int)a1);
        SndCall(8u, 0x17u, &a1->pos_94, a1->id_100, 0, a1);
        v8 = a1->type_101;
        if ( v8 < 2u || v8 > 3u )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 8u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_BE9, a1, 0);
      }
    }
    if ( (a1->flags_B44 & 0x20) != 0 )
    {
      if ( a1->deltaTimeRelated_B48 <= 45.0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0x2D);
        PartsPtr->scale_AC.x = PartsPtr->scale_AC.x * 0.9200000166893005 + 0.004000000189989805;
        PartsPtr->scale_AC.y = 0.9200000166893005 * PartsPtr->scale_AC.y + 0.004000000189989805;
      }
      if ( FixedFrame::operator==(&a1->deltaTimeRelated_B48, 9) )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Du, 0x3Au, ESP_CORE_FLAG_NONE, a1->field_BEC, a1, 0);
      if ( a1->deltaTimeRelated_B48 <= 0.0 )
      {
        a1->flags_B44 &= ~0x20u;
        v10 = a1->type_101;
        v11 = a1->pFile_380;
        if ( (unsigned __int8)(v10 - 2) > 1u )
          v12 = v11[5];
        else
          v12 = v11[0x16];
        v13 = (cModelData *)((char *)v11 + v12);
        if ( v10 == 1 )
        {
          v14 = v11[0x14];
        }
        else if ( (unsigned __int8)(v10 - 2) > 1u )
        {
          v14 = v11[0x13];
        }
        else
        {
          v14 = v11[0x24];
        }
        v15 = cModInfoMgr::create(&ModInfoMgr, v13, (uint32_t)v11 + v14);
        if ( v15 )
        {
          v16 = a1->field_B28;
          if ( v16 )
            cModel::swapModelInfo(a1, *(cModelData **)(v16 + 0xC), v15);
          else
            cModel::addModel(a1, v15);
          a1->field_B28 = (uint32_t)v15;
          v15->be_flag_4 |= 8u;
        }
        em36RegeneTenClear(0, (int)a1);
        SndCall(8u, 0x17u, &a1->pos_94, a1->id_100, 0, a1);
      }
    }
    v17 = a1->field_BE4;
    if ( (_WORD)v17 )
    {
      if ( (int)(v17 >> 6) % 0x1E == 1 )
        SndCall(8u, 0x27u, &a1->pos_94, a1->id_100, 0, a1);
      v18 = a1->field_BE4;
      v19 = (int)(pG->deltaTime_70 * 64.0);
      if ( v18 <= v19 )
        a1->field_BE4 = 0;
      else
        a1->field_BE4 = v18 - v19;
    }
  }
}

//======================================================================
// em36DoorOpenCk
// FO: 0x001331F0 | RVA: 0x00133DF0 | VA: 0x00533DF0 | address: VERIFIED
// 1.1.0 FO: 0x001332B0 | RVA: 0x00133EB0 | VA: 0x00533EB0 | code: same
// called by: em36_R1_Dash, em36_R1_Walk
//======================================================================
void __fastcall em36DoorOpenCk(cEm36 *a1)
{
  uint32_t v1; // ebx
  cEmDoor *v2; // esi
  Vec *p_pos_94; // edi
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  double z; // st7
  uint32_t v11; // eax
  cEm36 *v12; // [esp+18h] [ebp-18h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v1 = 0;
  v12 = a1;
  while ( v1 < EmMgr.m_nArray_8 )
  {
    v2 = (cEmDoor *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) != 1 )
      goto LABEL_24;
    if ( v2->id_100 != 0x51 )
      goto LABEL_24;
    if ( v2->hp_324 <= 0 )
      goto LABEL_24;
    p_pos_94 = &a1->pos_94;
    v4 = a1->pos_94.x - v2->pos_94.x;
    v5 = v4 * v4;
    v6 = a1->pos_94.y - v2->pos_94.y;
    v7 = v5;
    v8 = a1->pos_94.z - v2->pos_94.z;
    v13 = v6 * v6 + v7 + v8 * v8;
    if ( v13 > 6250000.0 )
      goto LABEL_24;
    v14 = Muku2(v2->base_dir_7A0, a1->ang_A0.y, 3.1415927);
    v9 = v14;
    if ( v14 < 0.0 )
    {
      v14 = -v9;
      v9 = v14;
    }
    if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
    {
      PSMTXMultVec(v2->base_im_7D4, p_pos_94, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_16:
          if ( v2->Width_42C >= (double)dst.x && -v2->Width_42C <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
          {
            v11 = cEmDoor::ckOpen(v2) - 1;
            if ( v11 )
            {
              if ( v11 - 1 >= 2 )
                cEmDoor::setOpen(v2, p_pos_94, 0, 0, 0);
            }
          }
        }
      }
      else if ( dst.z <= 0.0 && z >= -800.0 )
      {
        goto LABEL_16;
      }
    }
    a1 = v12;
LABEL_24:
    ++v1;
  }
}

//======================================================================
// em36BreathSeStopCk
// FO: 0x00133470 | RVA: 0x00134070 | VA: 0x00534070 | address: VERIFIED
// 1.1.0 FO: 0x00133530 | RVA: 0x00134130 | VA: 0x00534130 | code: same
// called by: nobody found
//======================================================================
void __usercall em36BreathSeStopCk(cEm36 *pEm@<eax>)
{
  unsigned __int8 v2; // al
  unsigned int v3; // eax

  v2 = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 >= 6 && (v3 <= 0xE || v3 == 0x38) )
    {
      em36VoiceSet(2, (int)pEm, v3);
      BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
    }
  }
}

//======================================================================
// em36DmCk
// FO: 0x001334C0 | RVA: 0x001340C0 | VA: 0x005340C0 | address: VERIFIED
// 1.1.0 FO: 0x00133580 | RVA: 0x00134180 | VA: 0x00534180 | code: same
// called by: cEm36::move
//======================================================================
void __usercall em36DmCk(cEm36 *a1@<eax>)
{
  uint32_t v2; // eax
  uint32_t v3; // eax
  uint8_t m_Wep_6; // al
  cEm36 *m_pDamageYarare_18; // edi
  bool v6; // bl
  int v7; // eax
  uint8_t v8; // al
  uint32_t v9; // eax
  uint32_t flags_408; // ecx
  unsigned int v11; // ecx
  cEm36_someStruct_mb *someStruct_A98; // eax
  unsigned int v13; // ecx
  cEm36_someStruct_mb *v14; // eax

  if ( em36CrashCk(a1) )
    return;
  if ( a1->hp_324 <= 0 )
    goto LABEL_18;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
    goto LABEL_19;
  if ( a1->m_DmgInfo_328.m_Timer_5 )
  {
LABEL_18:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
LABEL_19:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 == 0x19 || m_Wep_6 == 0x1F || m_Wep_6 == 0x20 )
      return;
    a1->m_DmgInfo_328.m_Timer_5 = 1;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    a1->flags_408 |= 0x200u;
    m_pDamageYarare_18 = (cEm36 *)a1->m_DmgInfo_328.m_pDamageYarare_18;
    v6 = m_pDamageYarare_18->mat_C[1][3] < 36000000.0;
    v7 = em36SetDmVal(a1);
    LifeDownSet2(a1, v7, 0, 0);
    SndCall(8u, 0x1Cu, &a1->pos_94, a1->id_100, 0, a1);
    v8 = a1->m_DmgInfo_328.m_Wep_6;
    if ( v8 == 0xD || v8 == 0x12 )
      a1->hp_324 = 0;
    if ( a1->hp_324 > 0 )
    {
      flags_408 = a1->flags_408;
      if ( (flags_408 & 0x40) != 0 )
      {
LABEL_57:
        em36BloodSet(a1);
        return;
      }
      if ( (flags_408 & 0x100) == 0 )
      {
        if ( (flags_408 & 0x20) != 0 )
        {
          switch ( v8 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 0xBu:
            case 0xCu:
            case 0x10u:
            case 0x11u:
            case 0x14u:
            case 0x15u:
            case 0x1Bu:
            case 0x1Du:
            case 0x26u:
            case 0x27u:
            case 0x2Bu:
              if ( Rnd() % 0xA != 5 )
                goto LABEL_43;
              goto LABEL_42;
            case 5u:
            case 6u:
            case 0xFu:
            case 0x2Cu:
              goto LABEL_42;
            case 7u:
            case 8u:
            case 0x21u:
              if ( v6 )
                goto LABEL_42;
              goto LABEL_44;
            case 9u:
            case 0xAu:
            case 0x28u:
              if ( !STA_CK(STA_THERMO_GRAPH_IDX) )
                goto LABEL_42;
              v11 = 0;
              someStruct_A98 = a1->someStruct_A98;
              break;
            case 0xDu:
            case 0xEu:
            case 0x12u:
            case 0x13u:
            case 0x29u:
            case 0x2Du:
              goto LABEL_43;
            default:
              goto LABEL_44;
          }
          do
          {
            if ( someStruct_A98->obj00ptr_0
              && m_pDamageYarare_18 == (cEm36 *)&a1->yarareInfo_430[someStruct_A98->field_8] )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x402;
              return;
            }
            ++v11;
            ++someStruct_A98;
          }
          while ( v11 < 5 );
LABEL_42:
          if ( !em36LostParts(a1) )
LABEL_43:
            em36BloodSet(a1);
LABEL_44:
          *(_DWORD *)&a1->r_no_0_FC = 0x302;
        }
        else
        {
          switch ( v8 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 0xBu:
            case 0xCu:
            case 0x10u:
            case 0x11u:
            case 0x14u:
            case 0x15u:
            case 0x1Bu:
            case 0x1Du:
            case 0x26u:
            case 0x27u:
            case 0x2Bu:
              if ( Rnd() % 0xA != 5 || !em36LostParts(a1) )
                goto LABEL_57;
              goto LABEL_62;
            case 5u:
            case 6u:
            case 0xFu:
            case 0x1Cu:
            case 0x2Cu:
              goto LABEL_60;
            case 7u:
            case 8u:
            case 0x21u:
              if ( v6 )
                goto LABEL_60;
              return;
            case 9u:
            case 0xAu:
            case 0x28u:
              if ( !STA_CK(STA_THERMO_GRAPH_IDX) )
                goto LABEL_60;
              v13 = 0;
              v14 = a1->someStruct_A98;
              break;
            case 0xDu:
            case 0x12u:
            case 0x13u:
            case 0x17u:
            case 0x29u:
            case 0x2Au:
            case 0x2Du:
              em36BloodSet(a1);
              *(_DWORD *)&a1->r_no_0_FC = 0x102;
              return;
            case 0xEu:
              goto LABEL_57;
            default:
              return;
          }
          do
          {
            if ( v14->obj00ptr_0 && m_pDamageYarare_18 == (cEm36 *)&a1->yarareInfo_430[v14->field_8] )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x202;
              return;
            }
            ++v13;
            ++v14;
          }
          while ( v13 < 5 );
LABEL_60:
          if ( !em36LostParts(a1) )
            em36BloodSet(a1);
LABEL_62:
          *(_DWORD *)&a1->r_no_0_FC = 2;
        }
        return;
      }
      switch ( v8 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0xBu:
        case 0xCu:
        case 0xDu:
        case 0xEu:
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x1Bu:
        case 0x1Du:
        case 0x26u:
        case 0x27u:
        case 0x29u:
        case 0x2Bu:
        case 0x2Du:
          goto LABEL_37;
        case 5u:
        case 6u:
        case 9u:
        case 0xAu:
        case 0xFu:
        case 0x28u:
        case 0x2Cu:
          goto LABEL_36;
        case 7u:
        case 8u:
        case 0x21u:
          if ( v6 )
          {
LABEL_36:
            if ( !em36LostParts(a1) )
LABEL_37:
              em36BloodSet(a1);
          }
          break;
        default:
          break;
      }
    }
    else
    {
      EmSetDie(a1);
      EmReserveDropItem(a1);
      EmSetDieCnt(a1);
      v9 = a1->flags_408;
      if ( (v9 & 0x100) == 0 )
      {
        if ( (v9 & 0x20) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x103;
        else
          *(_DWORD *)&a1->r_no_0_FC = 3;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x502;
    return;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( a1->deltaTimeRelated_BD4 > 0.0 )
        goto LABEL_18;
      a1->deltaTimeRelated_BD4 = 120.0;
      a1->deltaTimeRelated_BD4 = 1.0 - pG->deltaTime_70 + 120.0;
      a1->flags_408 |= 0x200u;
      LifeDownSet2(a1, 0x3E8, 0, 0);
      if ( a1->hp_324 > 0 )
      {
        v3 = a1->flags_408;
        if ( (v3 & 0x40) == 0 )
        {
          if ( (v3 & 0x100) != 0 )
            goto LABEL_9;
          if ( (v3 & 0x20) != 0 )
            *(_DWORD *)&a1->r_no_0_FC = 0x302;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x102;
        }
      }
      else
      {
        EmSetDie(a1);
        EmReserveDropItem(a1);
        EmSetDieCnt(a1);
        v2 = a1->flags_408;
        if ( (v2 & 0x100) != 0 )
        {
LABEL_9:
          *(_DWORD *)&a1->r_no_0_FC = 0x502;
          return;
        }
        if ( (v2 & 0x20) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x103;
        else
          *(_DWORD *)&a1->r_no_0_FC = 3;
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
//======================================================================
void __thiscall cEm36::move(cEm36 *this)
{
  float *p_deltaTimeRelated_B48; // ecx
  int v3; // edx
  uint8_t v4; // al
  uint8_t v5; // al
  double v6; // st7
  double v7; // st6
  char v8; // cl
  SAT_TYPE m_flag_1A; // di
  double v10; // st7
  double v11; // st6
  unsigned __int8 v12; // al
  unsigned int v13; // edi
  cParts *PartsPtr; // eax
  float v15; // [esp+Ch] [ebp-Ch]
  float src; // [esp+10h] [ebp-8h]
  float v17; // [esp+10h] [ebp-8h]

  if ( this->r_no_0_FC )
    em36DmCk(this);
  this->flags_408 &= 0xFFD40220;
  if ( this->field_BC8 > 0.0 )
    this->field_BC8 = this->field_BC8 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_BD4 > 0.0 )
    this->deltaTimeRelated_BD4 = this->deltaTimeRelated_BD4 - pG->deltaTime_70;
  p_deltaTimeRelated_B48 = &this->deltaTimeRelated_B48;
  v3 = 7;
  do
  {
    if ( *p_deltaTimeRelated_B48 > 0.0 )
      *p_deltaTimeRelated_B48 = *p_deltaTimeRelated_B48 - pG->deltaTime_70;
    ++p_deltaTimeRelated_B48;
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
    v6 = this->pos_old_110.z - this->pos_94.z;
    v7 = this->pos_old_110.x - this->pos_94.x;
    src = v6 * v6 + v7 * v7;
    v15 = SQRTF(src);
    v8 = HIBYTE(this->Motion_1D8.Seq_old_B0.data) & 0x20;
    if ( v8 )
      this->atari_2B4.m_flag_1A |= 8u;
    else
      this->atari_2B4.m_flag_1A &= ~8u;
    m_flag_1A = this->atari_2B4.m_flag_1A;
    if ( v8 )
      this->atari_2B4.m_flag_1A &= ~0x100u;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->flags_408 & 0x400) != 0 )
      cSatMgr::checkAir(&SatMgr, this, 0x1C2810u);
    else
      cSatMgr::check(&SatMgr, this, 0);
    v10 = this->pos_94.z - this->pos_old_110.z;
    this->atari_2B4.m_flag_1A = m_flag_1A;
    v11 = this->pos_94.x - this->pos_old_110.x;
    v17 = v10 * v10 + v11 * v11;
    if ( v15 * 0.5 <= SQRTF(v17) )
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
      v13 = v12 - 1;
      if ( v13 >= 6 && (v13 <= 0xE || v12 == 0x39) )
      {
        SndStop(this->SndHandleId_BDC, 0);
        PartsPtr = cModel::getPartsPtr(this, 3);
        this->SndHandleId_BDC = SndCall(8u, v13, &PartsPtr->world_70, this->id_100, 0, this);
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
void __cdecl em36_R1_Walk(cEm36 *a1)
{
  double v1; // st7
  uint32_t flags_408; // ecx
  _DWORD *pFile_380; // eax
  int v5; // ecx
  int v6; // edx
  int v7; // et2
  Vec *p_pos_94; // esi
  cEm36 *a3; // [esp+0h] [ebp-10h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1a; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_26;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
    {
      v5 = pFile_380[0x28];
      v6 = pFile_380[0x27];
    }
    else
    {
      v5 = pFile_380[0x2E];
      v6 = pFile_380[0x2D];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v6),
      (uint16_t *)((char *)pFile_380 + v5),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v7 = Rnd() % 6;
    a1a = (float)(v7 + 6);
    a1->deltaTimeRelated_40C = a1a;
    if ( v7 + 6 > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    a1->deltaTimeRelated_410 = 0.0;
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &a1->field_A88, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(a1, 0) && (a1->flags_408 & 1) != 0 )
  {
    v1 = 0.0;
    if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      a1->field_BC8 = 30.0;
      a1->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      goto LABEL_26;
    }
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
  if ( em36AtkRtnCk(a1) )
    goto LABEL_25;
  if ( a1->field_A60 > 2.35619455575943 )
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  if ( a1->type_101 > 1u || (flags_408 = a1->flags_408, (flags_408 & 4) != 0) )
  {
LABEL_25:
    v1 = 0.0;
  }
  else
  {
    v1 = 0.0;
    if ( a1->field_BD0 <= 0.0 && (flags_408 & 1) != 0 && a1->l_pl_378 > 25000000.0 && a1->l_pl_378 < 100000000.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
LABEL_26:
  if ( v1 >= a1->field_B50 && v1 >= a1->field_B54 && (a1->flags_B44 & 3) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1701;
  }
  else if ( pG->playerHpCur_4FB4 > 0 )
  {
    em36DoorOpenCk(a1);
    if ( !em36JumpDownCk(a1) && !em36FanceOverCk(a1) )
    {
      em36BreathSe(a1);
      if ( (unsigned __int8)(a1->type_101 - 2) <= 1u )
      {
        if ( FixedFrame::operator bool(&a1->deltaTimeRelated_410) )
        {
          a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        }
        else
        {
          a3 = a1;
          a1->deltaTimeRelated_410 = 59.0;
          p_pos_94 = &a1->pos_94;
          p_pos_94[0x4A].y = 1.0 - pG->deltaTime_70 + 59.0;
          SndCall(8u, 0x2Eu, p_pos_94, LOBYTE(p_pos_94[9].x), 0, a3);
        }
      }
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
}

//======================================================================
// em36_R1_Dash
// FO: 0x001342A0 | RVA: 0x00134EA0 | VA: 0x00534EA0 | address: VERIFIED
// 1.1.0 FO: 0x00134360 | RVA: 0x00134F60 | VA: 0x00534F60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_Dash(cEm36 *a1)
{
  int v2; // et2
  int v3; // et2
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_19;
  }
  else
  {
    if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
    {
      v2 = Rnd() % 0x1C2;
      a1a = (float)(v2 + 0x1C2);
      a1->field_BD0 = a1a;
      if ( v2 + 0x1C2 > 1 )
        a1->field_BD0 = a1a + 1.0 - pG->deltaTime_70;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    v3 = Rnd() % 3;
    a1b = (float)(v3 + 4);
    a1->deltaTimeRelated_40C = a1b;
    if ( v3 + 4 > 1 )
      a1->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1c = Muku(&a1->pos_94, &a1->field_A88, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( MotionMove(a1, 0) && (a1->flags_408 & 1) != 0 )
  {
    if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      a1->field_BC8 = 30.0;
      a1->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      goto LABEL_19;
    }
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
  if ( !em36AtkRtnCk(a1) && a1->field_A60 > 2.35619455575943 )
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
LABEL_19:
  if ( a1->field_B50 <= 0.0 && a1->field_B54 <= 0.0 && (a1->flags_B44 & 3) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1701;
  }
  else if ( pG->playerHpCur_4FB4 > 0 )
  {
    em36DoorOpenCk(a1);
    if ( !em36JumpDownCk(a1) && !em36FanceOverCk(a1) )
      em36BreathSe(a1);
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
}

//======================================================================
// em36AtkCk
// FO: 0x00134590 | RVA: 0x00135190 | VA: 0x00535190 | address: VERIFIED
// 1.1.0 FO: 0x00134650 | RVA: 0x00135250 | VA: 0x00535250 | code: same
// called by: nobody found
//======================================================================
int __usercall em36AtkCk@<eax>(cEm36 *pEm@<ecx>, int em_atk_no, int part_no@<eax>)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(pEm, part_no);
  return em36AtkCk2(pEm, em_atk_no, &PartsPtr->world_70, &PartsPtr->world_old_7C);
}

//======================================================================
// cEm36::cEm36
// FO: 0x001345C0 | RVA: 0x001351C0 | VA: 0x005351C0 | address: VERIFIED
// 1.1.0 FO: 0x00134680 | RVA: 0x00135280 | VA: 0x00535280 | code: same
// called by: nobody found
//======================================================================
cEm36 *__thiscall cEm36::cEm36(cEm36 *this)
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
//======================================================================
void __thiscall cEm36::cEm36_dtor_0(cEm36 *this)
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
//======================================================================
cEm36 *__thiscall cEm36::cEm36_dtor(cEm36 *this, int a2)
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
void __cdecl em36_R1_Atk(cEm36 *a1)
{
  double v1; // st7
  uint32_t flags_B44; // eax
  MOTION_FLAGS_mb v3; // di
  double v4; // st6
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v6; // eax
  double v7; // st7
  GLOBAL_WK *v8; // ecx
  bool v9; // c0
  cParts *v10; // eax
  cParts *v11; // eax
  cParts *v12; // eax
  cParts *v13; // eax
  cParts *v14; // eax
  cParts *PartsPtr; // eax
  cParts *v16; // eax
  cParts *v17; // eax
  cParts *v18; // eax
  float a3; // [esp+0h] [ebp-30h]
  float a3a; // [esp+0h] [ebp-30h]
  float a3b; // [esp+0h] [ebp-30h]
  float v22; // [esp+10h] [ebp-20h]
  float v23; // [esp+10h] [ebp-20h]
  float v24; // [esp+10h] [ebp-20h]
  Vec world_70; // [esp+14h] [ebp-1Ch] BYREF
  Vec a2; // [esp+20h] [ebp-10h] BYREF

  v1 = 18.0;
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flags_B44 = a1->flags_B44;
    v3 = ((flags_B44 & 1) << 6) | 1;
    if ( (a1->flags_408 & 4) != 0 && pSUB )
    {
      if ( (flags_B44 & 0x10) != 0 )
        a2 = pSUB->pos_94;
      else
        GetPlPos(&a2, 18.0, pSUB);
    }
    else if ( (flags_B44 & 0x10) != 0 )
    {
      a2 = pPL->pos_94;
    }
    else
    {
      GetPlPos(&a2, 18.0, 0);
    }
    v22 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
    v4 = v22;
    if ( v22 < 0.0 )
    {
      v23 = -v4;
      v4 = v23;
    }
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v4 >= 1.570796370506287 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x46]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x47]),
        5u,
        v3,
        a3,
        0);
      a1->deltaTimeRelated_40C = 0.0;
      v7 = 1.0;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x44]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x45]),
        5u,
        v3,
        a3,
        0);
      a1->deltaTimeRelated_40C = 20.0;
      v6 = pG;
      v7 = 1.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
      v8 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 3u )
      {
        a1->deltaTimeRelated_40C = 5.0;
        a1->deltaTimeRelated_40C = 1.0 - v6->deltaTime_70 + 5.0;
      }
      if ( v8->dynamicDifficultyLevel_4F98 > 7u )
      {
        a1->deltaTimeRelated_40C = 30.0;
        a1->deltaTimeRelated_40C = 1.0 - v6->deltaTime_70 + 30.0;
      }
    }
    a1->deltaTimeRelated_410 = 23.0;
    a1->deltaTimeRelated_410 = v7 - pG->deltaTime_70 + 23.0;
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
    v1 = 18.0;
  }
  v9 = a1->deltaTimeRelated_410 > 0.0;
  a2 = pPL->pos_94;
  if ( v9 )
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    if ( (a1->flags_408 & 4) != 0 && pSUB )
    {
      if ( (a1->flags_B44 & 0x10) != 0 )
      {
        a2 = pSUB->pos_94;
      }
      else
      {
        a3a = v1;
        GetPlPos(&a2, a3a, pSUB);
      }
    }
    else if ( (a1->flags_B44 & 0x10) != 0 )
    {
      a2 = pPL->pos_94;
    }
    else
    {
      a3b = v1;
      GetPlPos(&a2, a3b, 0);
    }
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    v24 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 0.13659099) + a1->ang_A0.y;
    a1->ang_A0.y = v24;
    a1->ang_A0.y = LIMIT_ANGLE(v24);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_BED || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_BED) )
    {
      a1->field_BC8 = 0.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0xD);
        em36AtkCk2(a1, 0, &PartsPtr->world_70, &PartsPtr->world_old_7C);
        v16 = cModel::getPartsPtr(a1, 0xE);
        em36AtkCk2(a1, 0, &v16->world_70, &v16->world_old_7C);
        v17 = cModel::getPartsPtr(a1, 0xF);
        em36AtkCk2(a1, 0, &v17->world_70, &v17->world_old_7C);
        v18 = cModel::getPartsPtr(a1, 0x10);
        em36AtkCk2(a1, 0, &v18->world_70, &v18->world_old_7C);
        v14 = cModel::getPartsPtr(a1, 0xE);
      }
      else
      {
        v10 = cModel::getPartsPtr(a1, 7);
        em36AtkCk2(a1, 0, &v10->world_70, &v10->world_old_7C);
        v11 = cModel::getPartsPtr(a1, 8);
        em36AtkCk2(a1, 0, &v11->world_70, &v11->world_old_7C);
        v12 = cModel::getPartsPtr(a1, 9);
        em36AtkCk2(a1, 0, &v12->world_70, &v12->world_old_7C);
        v13 = cModel::getPartsPtr(a1, 0xA);
        em36AtkCk2(a1, 0, &v13->world_70, &v13->world_old_7C);
        v14 = cModel::getPartsPtr(a1, 8);
      }
      world_70 = v14->world_70;
      world_70.y = a1->pos_94.y + 500.0;
      em36AtkCk2(a1, 0, &world_70, &v14->world_old_7C);
    }
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      a1->flags_408 |= 0x2A000u;
    else
      a1->flags_408 |= 0x1A000u;
  }
}

//======================================================================
// em36_R1_SpineAtk
// FO: 0x00134CF0 | RVA: 0x001358F0 | VA: 0x005358F0 | address: VERIFIED
// 1.1.0 FO: 0x00134DB0 | RVA: 0x001359B0 | VA: 0x005359B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_SpineAtk(cEm36 *a1)
{
  cParts *PartsPtr; // eax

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA3)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA4)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_410 = 23.0;
    a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 23.0;
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_BED || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_BED) )
    {
      a1->field_BC8 = 0.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->flags_408 |= 0xA000u;
    PartsPtr = cModel::getPartsPtr(a1, 0);
    em36AtkCk2(a1, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
  }
}

//======================================================================
// em36_R1_D_SpineAtk
// FO: 0x00134E40 | RVA: 0x00135A40 | VA: 0x00535A40 | address: VERIFIED
// 1.1.0 FO: 0x00134F00 | RVA: 0x00135B00 | VA: 0x00535B00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em36_R1_D_SpineAtk(cEm36 *a1)
{
  cParts *PartsPtr; // eax

  a1->flags_408 |= 0xB0u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA5)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA6)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_410 = 23.0;
    a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 23.0;
    a1->field_BED = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_BC8 = 30.0;
    a1->field_BC8 = 1.0 - pG->deltaTime_70 + 30.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1001;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->flags_408 |= 0xA000u;
    PartsPtr = cModel::getPartsPtr(a1, 0);
    em36AtkCk2(a1, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
  }
}

//======================================================================
// cEm36::cEm36_0
// FO: 0x00134F80 | RVA: 0x00135B80 | VA: 0x00535B80 | address: VERIFIED
// 1.1.0 FO: 0x00135040 | RVA: 0x00135C40 | VA: 0x00535C40 | code: same
// called by: nobody found
//======================================================================
cEm36 *__stdcall cEm36::cEm36_0(cEm36 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm36::`vftable';
  return a1;
}

//======================================================================
// Em36Init
// FO: 0x00134FB0 | RVA: 0x00135BB0 | VA: 0x00535BB0 | address: VERIFIED
// 1.1.0 FO: 0x00135070 | RVA: 0x00135C70 | VA: 0x00535C70 | code: same
// address taken by: prologEm36
//======================================================================
cEm36 *__cdecl Em36Init(cEm36 *a1)
{
  cEm36 *result; // eax

  if ( a1 )
  {
    result = (cEm36 *)cEm::cEm(a1);
    a1->__vftable = &cEm36::`vftable';
    a1->Motion_1D8.Mot_flag_44 |= 0x800000u;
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
// 7F801C: using guessed type float flt_7F801C;
// 850234: using guessed type float flt_850234;

//======================================================================
// dynInit_v0_6FC3D0
// FO: 0x006FB830 | RVA: 0x006FC430 | VA: 0x00AFC430 | address: VERIFIED
// 1.1.0 FO: 0x006FCB80 | RVA: 0x006FD780 | VA: 0x00AFD780 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_6FC3D0()
{
  float v0; // [esp+0h] [ebp-4h]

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

