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
void __cdecl em3c_R0_Move(cEm3c *pEm)
{
  em3c_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em3c_R1_StartWait
// FO: 0x001640A0 | RVA: 0x00164CA0 | VA: 0x00564CA0 | address: VERIFIED
// 1.1.0 FO: 0x00164160 | RVA: 0x00164D60 | VA: 0x00564D60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_StartWait(cEm3c *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  int v4; // ecx
  int v5; // edx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->Be_flg_408 |= 0x400u;
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->hp_324 = 0x3E8;
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      if ( a1->Wep_type_7E4 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x33]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x34]),
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x19]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x1A]),
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) == 0 )
        return;
      cEm::clearStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
      ++a1->r_no_2_FE;
LABEL_8:
      cEm::setStatus(a1, EM_STATUS_ACTIVE);
      a1->hp_324 = a1->hp_max_326;
      a1->Be_flg_408 |= 0x80u;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      a1->be_flag_4 &= ~0x40000000u;
      v3 = a1->pFile_380;
      if ( a1->Wep_type_7E4 )
      {
        v4 = v3[0x34];
        v5 = v3[0x33];
      }
      else
      {
        v4 = v3[0x1A];
        v5 = v3[0x19];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v3 + v5),
        (uint16_t *)((char *)v3 + v4),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
LABEL_12:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->Go_rot_43C <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
      return;
    case 2u:
      goto LABEL_8;
    case 3u:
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
void __cdecl em3c_plemSurprised(cPlayer *pEm)
{
  cEm *pEmCatch_3C0; // eax
  _DWORD *pFile_380; // eax
  int32_t m_Work0_428; // eax
  float start_seq_frame; // [esp+0h] [ebp-1Ch]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch_3C0->pFile_380;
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
    PSMTXMultVec(pEmCatch_3C0->mat_C, &src, &pEm->pos_94);
    pEm->ang_A0.y = GetXZAngle(&pEm->pos_94, &pEm->pEmCatch_3C0->pos_94);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pFile_380 = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( pG->curPlType_4FC8 == PlayerType_Ashley )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x64]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x63]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    ++pEm->r_no_2_FE;
    pEm->m_Work0_428 = 5;
  }
  m_Work0_428 = pEm->m_Work0_428;
  if ( m_Work0_428 )
    pEm->m_Work0_428 = m_Work0_428 - 1;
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
void __cdecl em3c_subemSurprised()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // eax
  int r_no_2_FE; // ecx
  double v3; // st7
  _DWORD *pFile_380; // eax
  int m_Work0_574; // eax
  float v6; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pSUB->pFile_380 = pEmCatch_3C0->pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      src.x = 400.0;
      src.y = 0.0;
      src.z = 2100.0;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &src, &v0->pos_94);
      v6 = GetXZAngle(&v0->pos_94, &v0->pEmCatch_3C0->pos_94) - 0.1745329300562541;
      v0->ang_A0.y = v6;
      v3 = LIMIT_ANGLE(v6);
      pFile_380 = v0->pFile_380;
      v0->ang_A0.y = v3;
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x64]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x101u,
        0.0,
        0);
      v0->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++v0->r_no_2_FE;
      v0->m_Work0_574 = 0x32;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(v0, 0);
      if ( (v0->pEmCatch_3C0->flag_3D0 & 2) != 0 || (m_Work0_574 = v0->m_Work0_574) == 0 )
        ++v0->r_no_2_FE;
      else
        v0->m_Work0_574 = m_Work0_574 - 1;
      break;
    case 2:
      v0->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x65)),
        0,
        3u,
        (MOTION_FLAGS_mb)0x101u,
        0.0,
        0);
      EstSet_0(v0, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, v0, 0);
      SndCall(8u, 4u, &v0->pos_94, v0->id_100, 0, v0);
      ++v0->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      if ( v0->Motion_1D8.Seq_frame_B8 > 24.700001 && v0->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        SndCall(5u, 5u, &v0->pos_94, 0, 0, v0);
      if ( MotionMove(v0, 0) )
        EndSubDamage();
      break;
    default:
      break;
  }
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// em3c_subemSit
// FO: 0x001646F0 | RVA: 0x001652F0 | VA: 0x005652F0 | address: VERIFIED
// 1.1.0 FO: 0x001647B0 | RVA: 0x001653B0 | VA: 0x005653B0 | code: same
// GameCube name: subemSit
// address taken by: em3c_plemEscapeAction
//======================================================================
void __cdecl em3c_subemSit()
{
  cSubChar *v0; // esi
  int r_no_2_FE; // eax

  v0 = pSUB;
  r_no_2_FE = pSUB->r_no_2_FE;
  pSUB->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      v0->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x46)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 4u, &v0->pos_94, v0->id_100, 0, v0);
      ++v0->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(v0, 0) )
        ++v0->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x47)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++v0->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( MotionMove(v0, 0) && !v0->r_no_3_FF )
        ++v0->r_no_2_FE;
      return;
    case 4:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x48)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++v0->r_no_2_FE;
      goto LABEL_11;
    case 5:
LABEL_11:
      if ( MotionMove(v0, 0) )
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
void __cdecl em3c_R1_CoreAtk(cEm3c *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  cObj16 *pCore_7B8; // ecx
  int v4; // edi
  uint32_t v5; // eax
  cObj16 *v6; // ecx
  int Timer_40C; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
    {
      a1->r_no_3_FF = 0;
      if ( a1->Wep_type_7E4 )
        v2 = pFile_380[0x2A];
      else
        v2 = pFile_380[0x10];
    }
    else
    {
      a1->r_no_3_FF = 1;
      if ( a1->Wep_type_7E4 )
        v2 = pFile_380[0x43];
      else
        v2 = pFile_380[0x29];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    pCore_7B8 = a1->pCore_7B8;
    if ( pCore_7B8 )
    {
      if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
        cObj16::setAtk(pCore_7B8, 0);
      else
        cObj16::setCritical(pCore_7B8);
    }
    a1->Timer_40C = 0x78;
    a1->Atk_ck_7E1 = 0;
    ++a1->r_no_2_FE;
  }
  v4 = 0;
  v5 = MotionMove(a1, 0);
  if ( a1->r_no_3_FF )
  {
    if ( !v5 )
      goto LABEL_19;
    goto LABEL_18;
  }
  Timer_40C = a1->Timer_40C;
  if ( !Timer_40C )
  {
LABEL_18:
    v4 = 1;
    goto LABEL_19;
  }
  a1->Timer_40C = Timer_40C - 1;
LABEL_19:
  v6 = a1->pCore_7B8;
  if ( v6 && cObj16::ckAtkHit(v6) )
    a1->Atk_ck_7E1 = 1;
  if ( v4 )
  {
    if ( a1->Atk_ck_7E1 )
    {
      a1->Atk_wait_7D0 = 0x2D;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        a1->Atk_wait_7D0 = 0x3C;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        a1->Atk_wait_7D0 = 0x4B;
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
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
void __cdecl em3c_plemDmMStar(cPlayer *a1)
{
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
      3u,
      (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
      0.0,
      0);
    PlSetDamageSe(0);
    ++a1->r_no_2_FE;
  }
  if ( !MotionMove(a1, 0) )
    goto LABEL_3;
  EndPlDamage();
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xFu);
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em3c_R0_Damage
// FO: 0x00164B70 | RVA: 0x00165770 | VA: 0x00565770 | address: VERIFIED
// 1.1.0 FO: 0x00164C30 | RVA: 0x00165830 | VA: 0x00565830 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R0_Damage(cEm3c *a1)
{
  a1->Be_flg_408 |= 0x100u;
  em3c_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3c_R1_Dm_Normal
// FO: 0x00164BA0 | RVA: 0x001657A0 | VA: 0x005657A0 | address: VERIFIED
// 1.1.0 FO: 0x00164C60 | RVA: 0x00165860 | VA: 0x00565860 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Dm_Normal(cEm3c *a1)
{
  double v2; // st7
  int v3; // edi
  _DWORD *pFile_380; // edx
  int v5; // edi
  int v6; // eax
  int v7; // ecx
  int v8; // edi
  uint8_t dynamicDifficultyLevel_4F98; // cl
  float v10; // [esp+18h] [ebp+8h]
  float v11; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v10 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v2 = v10;
    if ( v10 < 0.0 )
    {
      v11 = -v2;
      v2 = v11;
    }
    v3 = v2 >= 1.570796370506287;
    if ( (Rnd() & 1) != 0 )
      v3 = 2;
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
    {
      v5 = v3 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = pFile_380[0x3F];
          v7 = pFile_380[0x40];
        }
        else
        {
          v6 = pFile_380[0x3B];
          v7 = pFile_380[0x3C];
        }
      }
      else
      {
        v6 = pFile_380[0x3D];
        v7 = pFile_380[0x3E];
      }
    }
    else
    {
      v8 = v3 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v6 = pFile_380[0x25];
          v7 = pFile_380[0x26];
        }
        else
        {
          v6 = pFile_380[0x21];
          v7 = pFile_380[0x22];
        }
      }
      else
      {
        v6 = pFile_380[0x23];
        v7 = pFile_380[0x24];
      }
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v6),
      (uint16_t *)((char *)pFile_380 + v7),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel_4F98 < 0xAu
      && (a1->L_pl_route_444 <= 7000.0 || a1->Run_wait_484 || dynamicDifficultyLevel_4F98 < 2u || Rnd() % 0xA < 5) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em3c_R0_Die
// FO: 0x00164DA0 | RVA: 0x001659A0 | VA: 0x005659A0 | address: VERIFIED
// 1.1.0 FO: 0x00164E60 | RVA: 0x00165A60 | VA: 0x00565A60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R0_Die(cEm3c *a1)
{
  int r_no_1_FD; // ecx

  r_no_1_FD = a1->r_no_1_FD;
  a1->RckPad0_3C9 = 0;
  em3c_R1_die_tbl[r_no_1_FD](a1);
}

//======================================================================
// em3cAtkCk
// FO: 0x00164DD0 | RVA: 0x001659D0 | VA: 0x005659D0 | address: VERIFIED
// 1.1.0 FO: 0x00164E90 | RVA: 0x00165A90 | VA: 0x00565A90 | code: same
// called by: em3cAtkCk2
//======================================================================
int __usercall em3cAtkCk@<eax>(cEm3c *a1@<eax>, Vec *a2, int arg4)
{
  cParts *PartsAddr; // ebx
  int v5; // eax
  double v6; // st7
  Vec *p_world_70; // ebx
  float a3; // [esp+0h] [ebp-1Ch]
  float a4; // [esp+4h] [ebp-18h]
  char v11; // [esp+14h] [ebp-8h]
  float v12; // [esp+18h] [ebp-4h]
  float v13; // [esp+18h] [ebp-4h]
  float *p_y; // [esp+18h] [ebp-4h]

  PartsAddr = GetPartsAddr(a1->childParts_F4, 0x1Au);
  v5 = EmAtkHitCk((ATK_INFO *)&unk_7F8C58 + arg4, a2, &PartsAddr->world_old2_88, arg4 == 2);
  v11 = v5;
  if ( !v5 )
    return 0;
  a1->Atk_ck_7E1 = 1;
  if ( (v5 & 1) != 0 )
  {
    if ( arg4 )
    {
      if ( pG->curPlType_4FC8 != PlayerType_Ashley || pG->subCostume_4FCB != 2 )
        EmPlBloodSet2(a1, &PartsAddr->world_70, 1u, 0x31u, 6u);
    }
    else if ( pG->curPlType_4FC8 != PlayerType_Ashley || pG->subCostume_4FCB != 2 )
    {
      EmPlBloodSet2(a1, &PartsAddr->world_70, 1u, 0x31u, 0xAu);
    }
    if ( arg4 == 1 && pG->playerHpCur_4FB4 > 0 )
    {
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x31u, 9u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, em3c_plemDmMStar);
      v12 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
      v6 = v12;
      if ( v12 < 0.0 )
      {
        v13 = -v6;
        v6 = v13;
      }
      a4 = 3.1415927;
      a3 = pPL->ang_A0.y;
      p_y = &pPL->ang_A0.y;
      if ( v6 >= 1.570796370506287 )
      {
        *p_y = Muku(&a1->pos_94, &pPL->pos_94, a3, a4) + *p_y;
        pPL->r_no_3_FF = 1;
      }
      else
      {
        *p_y = Muku(&pPL->pos_94, &a1->pos_94, a3, a4) + *p_y;
        pPL->r_no_3_FF = 0;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    p_world_70 = &PartsAddr->world_70;
    if ( arg4 )
      EmSubBloodSet(a1, p_world_70, 1u, 0x31u, 6u);
    else
      EmSubBloodSet(a1, p_world_70, 1u, 0x31u, 0xAu);
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
  return 1;
}

//======================================================================
// em3cAtkCk2
// FO: 0x00165090 | RVA: 0x00165C90 | VA: 0x00565C90 | address: VERIFIED
// 1.1.0 FO: 0x00165150 | RVA: 0x00165D50 | VA: 0x00565D50 | code: same
// called by: em3c_R1_AtkWait, em3c_R1_MoveAtk
//======================================================================
int __usercall em3cAtkCk2@<eax>(int a1@<edi>, cEm3c *a2@<esi>)
{
  cParts *PartsAddr; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  Vec src; // [esp+0h] [ebp-10h] BYREF

  if ( a2->Atk_ck_7E1 )
    return 0;
  if ( (a2->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
    return 0;
  PartsAddr = GetPartsAddr(a2->childParts_F4, 0x1Au);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(PartsAddr->mat_C, &src, &src);
  if ( em3cAtkCk(a2, &src, a1) )
    return 1;
  v4 = GetPartsAddr(a2->childParts_F4, 0x1Au);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 500.0;
  PSMTXMultVec(v4->mat_C, &src, &src);
  if ( em3cAtkCk(a2, &src, a1) )
    return 1;
  v5 = GetPartsAddr(a2->childParts_F4, 0x1Au);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1000.0;
  PSMTXMultVec(v5->mat_C, &src, &src);
  if ( em3cAtkCk(a2, &src, a1) )
    return 1;
  if ( a1 == 2
    && (v6 = GetPartsAddr(a2->childParts_F4, 0x1Au),
        src.x = 0.0,
        src.y = 0.0,
        src.z = 1500.0,
        PSMTXMultVec(v6->mat_C, &src, &src),
        em3cAtkCk(a2, &src, 2)) )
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
//======================================================================
void __usercall em3cRouteCk(cEm3c *a1@<esi>)
{
  double v1; // st7
  float z; // edx
  double v3; // st6
  float x; // eax
  float y; // ecx
  float v6; // edx
  double Pl_rot_42C; // st7
  cPlayer *v8; // eax
  float v9; // [esp+10h] [ebp-38h]
  float v10; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  float v12; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec pos0; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec ab; // [esp+38h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 && !RouteCkTiming(a1) )
  {
    v9 = SQRTF(a1->l_pl_378);
    if ( v9 > 6000.0 )
      v9 = 6000.0;
    v10 = v9 * 0.0001666666648816317;
    switch ( a1->emListIndex_3A0 % 5 )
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
    if ( RouteCkToPos(a1, &pos0, &a1->Pl_pos_448, 0, 0) )
      a1->Be_flg_408 |= 1u;
    v11 = Muku(&a1->pos_94, &a1->Pl_pos_448, a1->ang_A0.y, 3.1415927);
    a1->Pl_dir_428 = v11;
    v3 = v11;
    if ( v11 < 0.0 )
      v3 = -v3;
    v12 = v3;
    a1->Pl_rot_42C = v12;
    if ( !a1->r_no_0_FC )
    {
      a1->Pl_dir_428 = 0.0;
      a1->Pl_rot_42C = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    a1->L_pl_route_444 = RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
    x = a1->Pl_pos_448.x;
    y = a1->Pl_pos_448.y;
    a1->Go_dir_438 = a1->Pl_dir_428;
    v6 = a1->Pl_pos_448.z;
    Pl_rot_42C = a1->Pl_rot_42C;
    a1->Go_pos_460.x = x;
    a1->Go_rot_43C = Pl_rot_42C;
    a1->Go_pos_460.y = y;
    a1->Go_pos_460.z = v6;
    a1->L_go_440 = a1->l_pl_378;
    v8 = pPL;
    a1->Be_flg_408 &= ~4u;
    a1->pEm_46C = v8;
  }
}

//======================================================================
// em3cModelInit
// FO: 0x00165640 | RVA: 0x00166240 | VA: 0x00566240 | address: VERIFIED
// 1.1.0 FO: 0x00165700 | RVA: 0x00166300 | VA: 0x00566300 | code: same
// called by: em3c_R0_Init
//======================================================================
void __usercall em3cModelInit(cEm3c *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  _DWORD *v4; // eax
  int v5; // ecx
  cModelInfo *v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  int v9; // edx
  cModelInfo *v10; // eax
  float m[3][4]; // [esp+4h] [ebp-34h] BYREF

  if ( a1->type_101 == 1 )
  {
    pFile_380 = a1->pFile_380;
  }
  else
  {
    if ( a1->type_101 == 2 )
    {
      pFile_380 = a1->pFile_380;
      v2 = pFile_380[0xA];
      v3 = pFile_380[9];
      goto LABEL_8;
    }
    pFile_380 = a1->pFile_380;
    if ( a1->type_101 == 3 )
    {
      v2 = pFile_380[0xA];
      v3 = pFile_380[9];
      goto LABEL_8;
    }
  }
  v2 = pFile_380[6];
  v3 = pFile_380[5];
LABEL_8:
  cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v3), (uint32_t)pFile_380 + v2);
  a1->pChainmail_7B4 = 0;
  if ( a1->type_101 == 1 )
  {
    v4 = a1->pFile_380;
  }
  else
  {
    if ( a1->type_101 == 2 )
    {
      v4 = a1->pFile_380;
      v5 = v4[0xB];
      goto LABEL_15;
    }
    v4 = a1->pFile_380;
    if ( a1->type_101 == 3 )
    {
      v5 = v4[0xB];
      goto LABEL_15;
    }
  }
  v5 = v4[7];
LABEL_15:
  v6 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)v4 + v5), (uint32_t)v4 + v4[8]);
  a1->pChainmail_7B4 = v6;
  if ( v6 )
    cModel::addModel(a1, v6);
  PSMTXRotRad(m, 0x79, a1->ang_A0.y);
  TransMatrix(m, &a1->pos_94);
  a1->pWeapon_7B0 = 0;
  if ( a1->type_101 == 1 || a1->type_101 == 3 )
  {
    v7 = a1->pFile_380;
    v8 = v7[0xF];
    v9 = v7[0xE];
  }
  else
  {
    v7 = a1->pFile_380;
    v8 = v7[0xD];
    v9 = v7[0xC];
  }
  v10 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)v7 + v9), (uint32_t)v7 + v8);
  a1->pWeapon_7B0 = v10;
  if ( v10 )
    cModel::addModel(a1, v10);
  a1->scale_AC.x = 1.2;
  a1->scale_AC.y = 1.2;
  a1->scale_AC.z = 1.2;
}

//======================================================================
// em3cPartsBombSet
// FO: 0x001657F0 | RVA: 0x001663F0 | VA: 0x005663F0 | address: VERIFIED
// 1.1.0 FO: 0x001658B0 | RVA: 0x001664B0 | VA: 0x005664B0 | code: same
// called by: em3c_R1_Die_Normal
//======================================================================
DWORD __cdecl em3cPartsBombSet(cEm3c *a1, __int16 a2)
{
  unsigned int v2; // edi
  int v3; // esi
  cParts *PartsPtr; // ebx
  DWORD result; // eax
  int v6; // eax
  float *p_x; // esi
  const Vec *v8; // edi
  double v9; // st7
  bool v10; // zf
  int v11; // [esp+Ch] [ebp-8h]
  DWORD v12; // [esp+10h] [ebp-4h]

  v2 = 0;
  v12 = 0;
  do
  {
    v3 = (unsigned __int8)byte_7F8C88[v2];
    PartsPtr = cModel::getPartsPtr(a1, v3);
    result = PartsPtr->flags_1C0;
    if ( (result & 0x1000000) == 0 )
    {
      PartsPtr->flags_1C0 = result | 0x25000002;
      switch ( v3 )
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
      v8 = &em3cPartsOffset[5 * v6];
      v11 = 5;
      do
      {
        PSMTXMultVec(PartsPtr->mat_C, v8, (Vec *)(p_x + 0xFFFFFFF0));
        p_x[0xFFFFFFFF] = fRand1_1() * 50.0;
        *p_x = fRand1_1() * 30.0;
        v9 = fRand1_1();
        ++v8;
        p_x += 3;
        v10 = v11-- == 1;
        p_x[0xFFFFFFFE] = v9 * 50.0;
      }
      while ( !v10 );
      result = v12;
      v2 = v12;
      PartsPtr->field_1A2 = a2 + word_7F8CA4[v12];
    }
    v12 = ++v2;
  }
  while ( v2 < 0x19 );
  return result;
}
// 7F8CA4: using guessed type __int16 word_7F8CA4[26];

//======================================================================
// em3cPartsBombControl
// FO: 0x00165970 | RVA: 0x00166570 | VA: 0x00566570 | address: VERIFIED
// 1.1.0 FO: 0x00165A30 | RVA: 0x00166630 | VA: 0x00566630 | code: same
// called by: cEm3c::move
//======================================================================
void __thiscall em3cPartsBombControl(cEm3c *this)
{
  unsigned int v1; // ebx
  cParts *PartsPtr; // eax
  cParts *v3; // esi
  uint16_t v4; // ax
  Vec *p_unionStart_128; // edi
  _BYTE *v6; // ebx
  float x; // ecx
  bool v8; // zf
  Vec *i; // edi
  unsigned int v10; // ebx
  Vec *v11; // esi
  int v12; // eax
  Vec *v13; // edi
  int v14; // ebx
  Vec *p_z; // esi
  uint32_t Be_flg_408; // eax
  double v17; // st7
  double y; // st6
  double v19; // st7
  cParts *childParts_F4; // esi
  cCoord *pParent_6C; // eax
  unsigned int v22; // [esp+10h] [ebp-94h]
  cEm3c *pMod; // [esp+14h] [ebp-90h]
  int v24; // [esp+18h] [ebp-8Ch]
  float v25; // [esp+1Ch] [ebp-88h]
  float scale; // [esp+1Ch] [ebp-88h]
  int v27; // [esp+1Ch] [ebp-88h]
  unsigned __int8 v28; // [esp+23h] [ebp-81h]
  float v29; // [esp+24h] [ebp-80h]
  float v30; // [esp+24h] [ebp-80h]
  cParts *v31; // [esp+28h] [ebp-7Ch]
  int v32; // [esp+2Ch] [ebp-78h]
  Vec *v33; // [esp+2Ch] [ebp-78h]
  Vec *v34; // [esp+2Ch] [ebp-78h]
  unsigned __int8 v35; // [esp+33h] [ebp-71h]
  Vec axb; // [esp+34h] [ebp-70h] BYREF
  Vec b; // [esp+40h] [ebp-64h] BYREF
  Vec a; // [esp+4Ch] [ebp-58h] BYREF
  Vec src; // [esp+58h] [ebp-4Ch] BYREF
  _BYTE v40[60]; // [esp+64h] [ebp-40h] BYREF

  pMod = this;
  if ( (this->be_flag_4 & 2) != 0 )
  {
    v1 = 0;
    v22 = 0;
    do
    {
      v28 = byte_7F8C88[v1];
      PartsPtr = cModel::getPartsPtr(this, v28);
      v3 = PartsPtr;
      v31 = PartsPtr;
      if ( (PartsPtr->flags_1C0 & 0x1000000) != 0 )
      {
        switch ( v28 )
        {
          case 1u:
            v35 = 1;
            break;
          case 0x10u:
            v35 = 4;
            break;
          case 0x11u:
          case 0x13u:
          case 0x14u:
          case 0x17u:
          case 0x18u:
            v35 = 3;
            break;
          case 0x12u:
          case 0x16u:
            v35 = 2;
            break;
          default:
            v35 = 0;
            break;
        }
        v4 = PartsPtr->field_1A2;
        p_unionStart_128 = &v3->unionStart_128;
        if ( v4 )
        {
          v3->field_1A2 = v4 - 1;
        }
        else
        {
          v6 = (_BYTE *)(v40 - (_BYTE *)p_unionStart_128);
          v32 = 5;
          do
          {
            x = p_unionStart_128->x;
            p_unionStart_128[5].y = p_unionStart_128[5].y - 10.0;
            *(float *)((char *)&p_unionStart_128->x + (_DWORD)v6) = x;
            *(float *)((char *)&p_unionStart_128->y + (_DWORD)v6) = p_unionStart_128->y;
            *(float *)((char *)&p_unionStart_128->z + (_DWORD)v6) = p_unionStart_128->z;
            PSVECAdd(p_unionStart_128, p_unionStart_128 + 5, p_unionStart_128);
            ++p_unionStart_128;
            v8 = v32-- == 1;
            v3->field_1A0 = 0;
          }
          while ( !v8 );
          v24 = 5;
          v33 = 0;
          for ( i = &v3->unionStart_128; ; i = &v31->unionStart_128 )
          {
            while ( 1 )
            {
              v10 = 0;
              v11 = &v3->unionStart_128;
              do
              {
                if ( v33 != (Vec *)v10 )
                {
                  PSVECSubtract(v11, i, &b);
                  v29 = PSVECMag(&b);
                  v12 = (int)v33 + 4 * v35 + v35;
                  v25 = (flt_7F8CD8[4 * v12 + v12 + v10] - v29) * 0.5;
                  scale = 1.0 / v29 * v25;
                  PSVECScale(&b, &b, scale);
                  PSVECAdd(v11, &b, v11);
                  PSVECSubtract(i, &b, i);
                  if ( pMod->pos_94.y > (double)i->y )
                  {
                    i->y = pMod->pos_94.y;
                    v31->field_1A0 |= 1 << (char)v33;
                  }
                  if ( pMod->pos_94.y > (double)v11->y )
                  {
                    v11->y = pMod->pos_94.y;
                    v31->field_1A0 |= 1 << v10;
                  }
                }
                ++v10;
                ++v11;
              }
              while ( v10 < 5 );
              ++i;
              v33 = (Vec *)((char *)v33 + 1);
              if ( (unsigned int)v33 >= 5 )
                break;
              v3 = v31;
            }
            if ( !--v24 )
              break;
            v3 = v31;
            v33 = 0;
          }
          v13 = &v31->unionStart_128;
          v30 = 0.0;
          v14 = 1;
          v34 = (Vec *)v40;
          p_z = (Vec *)&v31->field_15C.z;
          v27 = 5;
          do
          {
            if ( (LOWORD(v13[0xA].x) & (unsigned __int16)v14) != 0 )
            {
              p_z->x = p_z->x * 0.800000011920929;
              p_z->y = (fRand0_1() * 0.2000000029802322 - 0.6000000238418579) * p_z->y;
              p_z->z = p_z->z * 0.800000011920929;
              if ( v28 == 3 )
              {
                Be_flg_408 = pMod->Be_flg_408;
                if ( (Be_flg_408 & 0x10) != 0 && (Be_flg_408 & 0x40) == 0 )
                {
                  SndCall(8u, 8u, &pMod->pos_94, pMod->id_100, 0, pMod);
                  pMod->Be_flg_408 |= 0x40u;
                }
                v13 = &v31->unionStart_128;
              }
            }
            else
            {
              PSVECSubtract(p_z + 0xFFFFFFFB, v34, p_z);
              PSVECScale(p_z, p_z, 0.99900001);
            }
            v17 = p_z->x;
            ++v34;
            y = p_z->y;
            ++p_z;
            v14 = __ROL4__(v14, 1);
            v8 = v27-- == 1;
            v30 = v17 * v17 + y * y + p_z[0xFFFFFFFF].z * p_z[0xFFFFFFFF].z + v30;
          }
          while ( !v8 );
          if ( v30 < 1.0 )
            v31->flags_1C0 &= ~0x1000000u;
          PSVECSubtract(v13, v13 + 1, &a);
          PSVECSubtract(v13 + 2, v13 + 3, &src);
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
          v31->mat_C[0][0] = src.x;
          v31->mat_C[1][0] = src.y;
          v31->mat_C[2][0] = src.z;
          v31->mat_C[0][1] = axb.x;
          v31->mat_C[1][1] = axb.y;
          v31->mat_C[2][1] = axb.z;
          v31->mat_C[0][2] = a.x;
          v31->mat_C[1][2] = a.y;
          v31->mat_C[2][2] = a.z;
          PSVECAdd(v13, v13 + 1, &b);
          PSVECScale(&b, &b, 0.5);
          TransMatrix(v31->mat_C, &b);
          ScaleMatrix(v31->mat_C, &v31->scale_AC);
          v1 = v22;
          v31->world_70 = b;
        }
      }
      this = pMod;
      v22 = ++v1;
    }
    while ( v1 < 0x19 );
    childParts_F4 = pMod->childParts_F4;
    if ( childParts_F4 )
    {
      while ( 1 )
      {
        childParts_F4 = childParts_F4->nextParts_F4;
        if ( !childParts_F4 )
          break;
        if ( (childParts_F4->flags_1C0 & 0x1000000) == 0 )
        {
          pParent_6C = childParts_F4->pParent_6C;
          if ( (LODWORD(pParent_6C[2].mat_C[2][3]) & 0x1000000) != 0 )
          {
            PSMTXConcat(pParent_6C->mat_C, childParts_F4->l_mat_3C, childParts_F4->mat_C);
            childParts_F4->world_70.x = childParts_F4->mat_C[0][3];
            childParts_F4->world_70.y = childParts_F4->mat_C[1][3];
            childParts_F4->world_70.z = childParts_F4->mat_C[2][3];
          }
        }
      }
    }
  }
}
// 7F8CD8: using guessed type float flt_7F8CD8[126];

//======================================================================
// em3cSetDmVal
// FO: 0x001660D0 | RVA: 0x00166CD0 | VA: 0x00566CD0 | address: VERIFIED
// 1.1.0 FO: 0x00166190 | RVA: 0x00166D90 | VA: 0x00566D90 | code: same
// called by: em3cDmCk
//======================================================================
int __usercall em3cSetDmVal@<eax>(cEm3c *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t m_Wep_6; // cl
  int result; // eax
  int16_t parts_no_26; // cx

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, m_pDamageYarare_18->len_28 < 36000000.0);
  parts_no_26 = m_pDamageYarare_18->parts_no_26;
  if ( parts_no_26 == 3 )
    result *= 3;
  if ( a1->m_DmgInfo_328.m_Wep_6 == 0x2E && parts_no_26 == 3 )
    return 0x270F;
  return result;
}

//======================================================================
// em3cSetParasite
// FO: 0x00166150 | RVA: 0x00166D50 | VA: 0x00566D50 | address: VERIFIED
// 1.1.0 FO: 0x00166210 | RVA: 0x00166E10 | VA: 0x00566E10 | code: same
// called by: em3cPartsBombHead
//======================================================================
void __usercall em3cSetParasite(cEm3c *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  uint16_t *v2; // edi
  uint16_t *v3; // ebx
  cObj16 *v4; // eax
  _DWORD *v5; // eax
  cEm *pCore_7B8; // edx
  cObj16 *v7; // edi
  _DWORD *v8; // eax
  cEm *v9; // edx
  cObj16 *v10; // edi
  _DWORD *v11; // eax
  cEm *v12; // edx
  cObj16 *v13; // edi
  _DWORD *v14; // eax
  cEm *v15; // edx
  cObj16 *v16; // edi
  cParts *PartsPtr; // eax
  cObj16 *v18; // eax
  int frame; // [esp+8h] [ebp-50h]
  cModelData *bin; // [esp+Ch] [ebp-4Ch]
  uint16_t *mot_sign_e; // [esp+10h] [ebp-48h]
  _DWORD *tpl; // [esp+14h] [ebp-44h]
  uint16_t *mot_sign; // [esp+18h] [ebp-40h]
  uint16_t *mot_atk4; // [esp+1Ch] [ebp-3Ch]
  uint16_t *mot1; // [esp+20h] [ebp-38h]
  uint16_t *mot_dmg2; // [esp+24h] [ebp-34h]
  uint16_t *mot2; // [esp+28h] [ebp-30h]
  uint16_t *mot_atk3; // [esp+2Ch] [ebp-2Ch]
  uint16_t *mot_dmg; // [esp+30h] [ebp-28h]
  int v30; // [esp+34h] [ebp-24h]
  uint16_t *mot_atk2; // [esp+38h] [ebp-20h]
  float mot_atk2a; // [esp+38h] [ebp-20h]
  Vec pAng; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec pPos; // [esp+48h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x800u;
  frame = (*(unsigned __int16 *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)) >> 2) & 0xFFF;
  pFile_380 = a1->pFile_380;
  if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
  {
    bin = (cModelData *)((char *)pFile_380 + pFile_380[0x4B]);
    tpl = (_DWORD *)((char *)pFile_380 + pFile_380[0x4C]);
    mot1 = (uint16_t *)((char *)pFile_380 + pFile_380[0x4D]);
    mot2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x4E]);
    mot_atk2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x55]);
    mot_atk3 = mot_atk2;
    mot_atk4 = mot_atk2;
    mot_dmg = (uint16_t *)((char *)pFile_380 + pFile_380[0x4F]);
    mot_dmg2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x53]);
    v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x52]);
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x54]);
    mot_sign = (uint16_t *)((char *)pFile_380 + pFile_380[0x50]);
    mot_sign_e = (uint16_t *)((char *)pFile_380 + pFile_380[0x51]);
    v30 = 1;
  }
  else
  {
    bin = (cModelData *)((char *)pFile_380 + pFile_380[0x56]);
    tpl = (_DWORD *)((char *)pFile_380 + pFile_380[0x57]);
    mot1 = (uint16_t *)((char *)pFile_380 + pFile_380[0x58]);
    mot2 = mot1;
    mot_atk2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x5E]);
    mot_atk3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x5C]);
    mot_atk4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x5F]);
    v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x59]);
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x5A]);
    mot_dmg = (uint16_t *)((char *)pFile_380 + pFile_380[0x5B]);
    mot_dmg2 = mot_dmg;
    mot_sign = (uint16_t *)((char *)pFile_380 + pFile_380[0x5D]);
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
    v4 = SetObj16(bin, tpl, a1, a1, 2u, 0xBu, &pPos, &pAng);
  else
    v4 = SetObj16(bin, tpl, a1, a1, 2u, 0xDu, &pPos, &pAng);
  a1->pCore_7B8 = v4;
  if ( v4 )
  {
    cObj16::setMotData(v4, mot1, mot2, v2, v3, mot_atk2, mot_atk3, mot_atk4, mot_dmg, mot_dmg2, mot_sign, mot_sign_e);
    cObj16::setMotData(
      a1->pCore_7B8,
      mot1,
      mot2,
      v2,
      v3,
      mot_atk2,
      mot_atk3,
      mot_atk4,
      mot_dmg,
      mot_dmg2,
      mot_sign,
      mot_sign_e);
    cObj16::setPlDmgMot(
      a1->pCore_7B8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)));
  }
  if ( v30 )
  {
    v5 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pCore_7B8 = (cEm *)a1->pCore_7B8;
    pAng.x = -0.66322511;
    mot_atk2a = 0.01745329300562541 * 0.0;
    pAng.y = mot_atk2a;
    pAng.z = mot_atk2a;
    v7 = SetObj16(
           (cModelData *)((char *)v5 + v5[0x48]),
           (_DWORD *)((char *)v5 + v5[0x49]),
           a1,
           pCore_7B8,
           0x16u,
           0xCu,
           &pPos,
           &pAng);
    if ( v7 )
    {
      MotSetObj16(v7, (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)), (MOTION_FLAGS_mb)4u, 0);
      a1->pTen_7BC[0] = v7;
    }
    v8 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    v9 = (cEm *)a1->pCore_7B8;
    pAng.x = 0.01745329300562541 * 0.0;
    pAng.y = pAng.x;
    pAng.z = 0.61086524;
    v10 = SetObj16(
            (cModelData *)((char *)v8 + v8[0x48]),
            (_DWORD *)((char *)v8 + v8[0x49]),
            a1,
            v9,
            0x17u,
            0xCu,
            &pPos,
            &pAng);
    if ( v10 )
    {
      MotSetObj16(
        v10,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        (MOTION_FLAGS_mb)4u,
        frame);
      a1->pTen_7BC[1] = v10;
    }
    v11 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    v12 = (cEm *)a1->pCore_7B8;
    pAng.x = 0.01745329300562541 * 0.0;
    pAng.y = pAng.x;
    pAng.z = -0.52359879;
    v13 = SetObj16(
            (cModelData *)((char *)v11 + v11[0x48]),
            (_DWORD *)((char *)v11 + v11[0x49]),
            a1,
            v12,
            0x18u,
            0xCu,
            &pPos,
            &pAng);
    if ( v13 )
    {
      MotSetObj16(
        v13,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        (MOTION_FLAGS_mb)4u,
        2 * frame);
      a1->pTen_7BC[2] = v13;
    }
    v14 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    v15 = (cEm *)a1->pCore_7B8;
    pAng.x = 0.01745329300562541 * 0.0;
    pAng.y = pAng.x;
    pAng.z = pAng.x;
    v16 = SetObj16(
            (cModelData *)((char *)v14 + v14[0x48]),
            (_DWORD *)((char *)v14 + v14[0x49]),
            a1,
            v15,
            0x19u,
            0xCu,
            &pPos,
            &pAng);
    if ( v16 )
    {
      MotSetObj16(
        v16,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        (MOTION_FLAGS_mb)4u,
        3 * frame);
      a1->pTen_7BC[3] = v16;
    }
  }
  PartsPtr = cModel::getPartsPtr(a1, 3);
  SndCall(8u, 0x36u, &PartsPtr->world_70, a1->id_100, 0, a1);
  if ( v30 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
  else
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 0xDu, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
  v18 = a1->pCore_7B8;
  if ( v18 )
    EstSet_0(v18, 0xFFFFFFFF, 0, 0, 0x31u, 0x12u, ESP_CORE_FLAG_NONE, a1->EffKindIdCore_7E0, v18, 0);
  a1->YarareTbl_4A0[9].flag_24 |= 1u;
}

//======================================================================
// em3cFootSe
// FO: 0x00166740 | RVA: 0x00167340 | VA: 0x00567340 | address: VERIFIED
// 1.1.0 FO: 0x00166800 | RVA: 0x00167400 | VA: 0x00567400 | code: same
// called by: nobody found
//======================================================================
void __usercall em3cFootSe(cEm3c *a1@<esi>)
{
  unsigned __int8 v1; // al
  cParts *PartsPtr; // eax

  v1 = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
  if ( v1 )
  {
    if ( (unsigned int)v1 - 1 <= 1 )
    {
      BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      SndCall(8u, 0, &PartsPtr->world_70, a1->id_100, 0, a1);
    }
  }
}

//======================================================================
// em3cFindCk
// FO: 0x00166790 | RVA: 0x00167390 | VA: 0x00567390 | address: VERIFIED
// 1.1.0 FO: 0x00166850 | RVA: 0x00167450 | VA: 0x00567450 | code: same
// called by: em3c_R1_Wait
//======================================================================
int __usercall em3cFindCk@<eax>(cEm3c *a1@<edx>)
{
  uint32_t Be_flg_408; // ecx
  double v3; // st3
  double v4; // st5
  double v5; // st3
  double v6; // st4
  double v7; // st5
  float v8; // [esp+0h] [ebp-4h]

  Be_flg_408 = a1->Be_flg_408;
  if ( (Be_flg_408 & 0x80u) != 0 || (Be_flg_408 & 1) == 0 )
    return 0;
  if ( a1->Pl_rot_42C >= 1.0471976 || a1->l_pl_378 >= 100000000.0 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0
      && (v3 = a1->pos_94.x - pG->SeInfo_4F3C.pos_0.x,
          v4 = v3 * v3,
          v5 = a1->pos_94.y - pG->SeInfo_4F3C.pos_0.y,
          v6 = v4,
          v7 = a1->pos_94.z - pG->SeInfo_4F3C.pos_0.z,
          v8 = v5 * v5 + v6 + v7 * v7,
          v8 < 625000000.0)
      && a1->L_pl_route_444 < 25000.0
      || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->L_pl_route_444 < 25000.0
      || a1->m_DmgInfo_328.m_Flag_4
      || a1->m_DmgInfo_328.m_Timer_5 )
    {
      a1->Be_flg_408 = Be_flg_408 | 0x80;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    a1->Be_flg_408 = Be_flg_408 | 0x80;
    return 1;
  }
}

//======================================================================
// em3cDmCk
// FO: 0x001668F0 | RVA: 0x001674F0 | VA: 0x005674F0 | address: VERIFIED
// 1.1.0 FO: 0x001669B0 | RVA: 0x001675B0 | VA: 0x005675B0 | code: same
// called by: cEm3c::move
//======================================================================
void __usercall em3cDmCk(cEm3c *result@<eax>)
{
  uint8_t m_Wep_6; // cl
  YARARE_INFO *m_pDamageYarare_18; // edx
  int16_t parts_no_26; // cx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  int16_t hp_324; // cx
  cParts *PartsPtr; // eax
  uint32_t Be_flg_408; // edi
  int Head_hp_7D4; // eax
  cEm3c *v15; // [esp-4h] [ebp-10h]
  YARARE_INFO *v16; // [esp+4h] [ebp-8h]
  bool v17; // [esp+Bh] [ebp-1h]

  if ( result->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = result->m_DmgInfo_328.m_Wep_6;
    result->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14 && m_Wep_6 != 0x16 && m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
    {
      m_pDamageYarare_18 = result->m_DmgInfo_328.m_pDamageYarare_18;
      v16 = m_pDamageYarare_18;
      v17 = m_pDamageYarare_18->len_28 < 36000000.0;
      result->m_DmgInfo_328.m_Timer_5 = 1;
      if ( m_Wep_6 == 0x10 )
        result->m_DmgInfo_328.m_Timer_5 = 0x11;
      result->Be_flg_408 |= 0x80u;
      parts_no_26 = m_pDamageYarare_18->parts_no_26;
      v5 = parts_no_26 == 3;
      if ( parts_no_26 == 5 )
        v5 = 2;
      switch ( result->m_DmgInfo_328.m_Wep_6 )
      {
        case 7u:
        case 8u:
        case 0x21u:
          v15 = result;
          if ( v17 )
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
        case 0xDu:
        case 0x12u:
        case 0x13u:
        case 0x29u:
        case 0x2Du:
          v6 = v5 - 1;
          v15 = result;
          if ( !v6 )
            goto LABEL_27;
          if ( v6 == 1 )
          {
LABEL_19:
            SndCall(8u, 0xFu, &result->pos_94, result->id_100, 0, v15);
            EmDmBloodSet2(result, 0x31u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
LABEL_14:
            SndCall(8u, 0xEu, &result->pos_94, result->id_100, 0, v15);
            EmDmBloodSet2(result, 0x31u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
        case 0x17u:
        case 0x2Au:
        case 0x2Eu:
          break;
        default:
          v9 = v5 - 1;
          v15 = result;
          if ( v9 )
          {
            if ( v9 == 1 )
            {
LABEL_26:
              SndCall(8u, 0xFu, &result->pos_94, result->id_100, 0, v15);
              EmDmBloodSet2(result, 0x31u, 0, 0, ESP_CORE_FLAG_NONE, 0);
            }
            else
            {
LABEL_22:
              SndCall(8u, 0xEu, &result->pos_94, result->id_100, 0, v15);
              EmDmBloodSet2(result, 0x31u, 0, 0, ESP_CORE_FLAG_NONE, 0);
            }
          }
          else
          {
LABEL_27:
            SndCall(8u, 0x38u, &result->pos_94, result->id_100, 0, v15);
            EmDmBloodSet2(result, 0x31u, 0x14u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
      }
      if ( (result->Be_flg_408 & 0x400) == 0 )
      {
        v10 = em3cSetDmVal(result);
        LifeDownSet(result, v10, 0);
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
        hp_324 = result->hp_324;
        if ( hp_324 > 0 )
        {
          Be_flg_408 = result->Be_flg_408;
          if ( (Be_flg_408 & 0x300) != 0 )
            return;
          if ( v16->parts_no_26 == 5 )
          {
            if ( result->pCore_7B8 )
              SndCall(8u, 0x37u, &result->pos_94, result->id_100, 0, result);
            result->Head_hp_7D4 -= v10;
            Head_hp_7D4 = result->Head_hp_7D4;
            --result->Head_cnt_7D8;
            if ( Head_hp_7D4 > 0 )
            {
              if ( result->Head_cnt_7D8 > 0 || (result->Be_flg_408 & 0x200) != 0 )
                return;
              result->Head_cnt_7D8 = Rnd() % 3 + 1;
            }
            *(_DWORD *)&result->r_no_0_FC = 0x202;
            return;
          }
          if ( hp_324 >= result->hp_max_326 / 2 || (Be_flg_408 & 0x800) != 0 )
          {
            switch ( result->m_DmgInfo_328.m_Wep_6 )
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
              case 0x1Bu:
              case 0x1Du:
              case 0x26u:
              case 0x27u:
              case 0x28u:
              case 0x2Bu:
                return;
              case 7u:
              case 8u:
              case 0x21u:
                if ( v17 && Rnd() % 0xA >= 5 )
                  goto LABEL_58;
                break;
              default:
                if ( (Rnd() & 3) != 0 )
                  goto LABEL_61;
LABEL_58:
                *(_DWORD *)&result->r_no_0_FC = 2;
                break;
            }
          }
          else
          {
LABEL_61:
            *(_DWORD *)&result->r_no_0_FC = 0x102;
          }
        }
        else
        {
          if ( result->pCore_7B8 )
          {
            SndCall(8u, 0x3Du, &result->pos_94, result->id_100, 0, result);
            if ( (unsigned __int8)(result->type_101 - 2) > 1u )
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
          *(_DWORD *)&result->r_no_0_FC = 3;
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
//======================================================================
void __thiscall cEm3c::move(cEm3c *this)
{
  int Fire_timer_47C; // eax
  int Atk_wait_7D0; // eax
  int Run_wait_484; // eax
  double v5; // st6
  double v6; // st5
  double v7; // st6
  double v8; // st5
  int HeadOffTimer_7AC; // eax
  int v10; // eax
  cParts *PartsPtr; // eax
  cParts *v12; // eax
  unsigned __int8 v13; // al
  cParts *v14; // eax
  int Core_se_wait_480; // eax
  cObj16 *pCore_7B8; // eax
  cParts *v17; // eax
  cObj16 *v18; // ecx
  cParts *v19; // eax
  float y; // edx
  float z; // eax
  float v22; // [esp+Ch] [ebp-48h]
  float src; // [esp+10h] [ebp-44h]
  float v24; // [esp+10h] [ebp-44h]
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( this->r_no_0_FC )
    em3cDmCk(this);
  Fire_timer_47C = this->Fire_timer_47C;
  this->Be_flg_408 &= 0xFFFFF8F8;
  if ( Fire_timer_47C )
    this->Fire_timer_47C = Fire_timer_47C - 1;
  Atk_wait_7D0 = this->Atk_wait_7D0;
  if ( Atk_wait_7D0 )
    this->Atk_wait_7D0 = Atk_wait_7D0 - 1;
  Run_wait_484 = this->Run_wait_484;
  if ( Run_wait_484 )
    this->Run_wait_484 = Run_wait_484 - 1;
  if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && this->Atk_wait_7D0 < 5 )
    this->Atk_wait_7D0 = 5;
  em3cRouteCk(this);
  em3c_R0_move_tbl[this->r_no_0_FC](this);
  cModel::partsWorldCalc(this);
  v5 = this->pos_old_110.x - this->pos_94.x;
  v6 = this->pos_old_110.z - this->pos_94.z;
  src = v6 * v6 + v5 * v5;
  v22 = SQRTF(src);
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  cSatMgr::check(&SatMgr, this, 0);
  v7 = this->pos_94.x - this->pos_old_110.x;
  v8 = this->pos_94.z - this->pos_old_110.z;
  v24 = v8 * v8 + v7 * v7;
  if ( v22 * 0.5 <= SQRTF(v24) )
    this->HoseiCnt_7DC = 0;
  else
    ++this->HoseiCnt_7DC;
  em3cPartsBombControl(this);
  HeadOffTimer_7AC = this->HeadOffTimer_7AC;
  if ( HeadOffTimer_7AC )
  {
    v10 = HeadOffTimer_7AC - 1;
    this->HeadOffTimer_7AC = v10;
    if ( !v10 )
    {
      PartsPtr = cModel::getPartsPtr(this, 3);
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
      v12 = cModel::getPartsPtr(this, 4);
      v12->scale_AC.x = 0.0;
      v12->scale_AC.y = 0.0;
      v12->scale_AC.z = 0.0;
    }
  }
  v13 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v13 && (unsigned int)v13 - 1 <= 1 )
  {
    BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
    v14 = cModel::getPartsPtr(this, 0);
    SndCall(8u, 0, &v14->world_70, this->id_100, 0, this);
  }
  if ( this->pCore_7B8 )
  {
    Core_se_wait_480 = this->Core_se_wait_480;
    if ( Core_se_wait_480 )
    {
      this->Core_se_wait_480 = Core_se_wait_480 - 1;
    }
    else if ( this->hp_324 > 0 )
    {
      this->Core_se_wait_480 = 0x1E;
      if ( (unsigned __int8)(this->type_101 - 2) > 1u )
        SndCall(8u, 0x3Au, &this->pos_94, this->id_100, 0, this);
      else
        SndCall(8u, 0x30u, &this->pos_94, this->id_100, 0, this);
    }
  }
  pCore_7B8 = this->pCore_7B8;
  if ( pCore_7B8 )
  {
    if ( pCore_7B8->childParts_F4 && (pCore_7B8->be_flag_4 & 0x201) == 1 )
    {
      v17 = cModel::getPartsPtr(this, 2);
      PSMTXInverse(v17->mat_C, inv);
      v18 = this->pCore_7B8;
      if ( (unsigned __int8)(this->type_101 - 2) > 1u )
        v19 = cModel::getPartsPtr(v18, 0x15);
      else
        v19 = cModel::getPartsPtr(v18, 9);
      PSMTXMultVec(inv, &v19->world_70, &dst);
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
// called by: nobody found
//======================================================================
void __cdecl em3c_R0_Init(cEm3c *pEm)
{
  int v2; // eax
  float *v3; // edi
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  double Distance3; // st7
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+20h] [ebp-44h]
  Vec *v9; // [esp+34h] [ebp-30h]
  unsigned int v10; // [esp+38h] [ebp-2Ch]
  int v11; // [esp+3Ch] [ebp-28h]
  int v12; // [esp+40h] [ebp-24h]
  Vec *v1; // [esp+44h] [ebp-20h]
  Vec a4; // [esp+48h] [ebp-1Ch] BYREF
  Vec a5; // [esp+54h] [ebp-10h] BYREF

  pEm->RckPad0_3C9 = 1;
  em3cModelInit(pEm);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 2u);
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
  EspDataLoad((uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 4), 0x31u, ESP_DATALOAD_MULTI_OK);
  pEm->Be_flg_408 = 0;
  pEm->HeadOffTimer_7AC = 0;
  pEm->Fire_timer_47C = 0;
  pEm->Atk_wait_7D0 = 0;
  pEm->Core_se_wait_480 = 0x3C;
  pEm->Run_wait_484 = 0x12C;
  pEm->Set_pos_488 = pEm->pos_94;
  pEm->Set_ang_494 = pEm->ang_A0;
  pEm->Head_hp_7D4 = ((unsigned int)((unsigned __int64)(0x92492493LL * pEm->hp_max_326) >> 0x20) >> 0x1F)
                   + ((int)((unsigned __int64)(0x92492493LL * pEm->hp_max_326) >> 0x20) >> 3)
                   + Rnd() % 0x19
                   + 1;
  pEm->Head_cnt_7D8 = Rnd() % 3 + 1;
  pEm->Wep_type_7E4 = pEm->type_101 == 1 || pEm->type_101 == 3;
  pEm->Armor_type_7E5 = (unsigned __int8)(pEm->type_101 - 2) <= 1u;
  pEm->EffKindIdCore_7E0 = EspPullCoreKind();
  v2 = 0;
  v3 = flt_7F8CD8;
  v12 = 5;
  do
  {
    v4 = 0;
    v10 = 0;
    v9 = (Vec *)((char *)em3cPartsOffset + v2);
    v11 = v2;
    do
    {
      v5 = 0;
      v1 = v9;
      do
      {
        if ( v4 == v5 )
        {
          Distance3 = 0.0;
        }
        else
        {
          Distance3 = GetDistance3((Vec *)((char *)em3cPartsOffset + v2), v1);
          v2 = v11;
          v4 = v10;
        }
        ++v1;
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
    *(_DWORD *)&pEm->r_no_0_FC = 1;
  }
  else
  {
    if ( pEm->set_395 != 2 )
    {
      cEm::setStatus(pEm, EM_STATUS_ACTIVE);
      *(_DWORD *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_20;
    }
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV2);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->be_flag_4 |= 0x10000u;
    pEm->Be_flg_408 |= 0x400u;
    *(_DWORD *)&pEm->r_no_0_FC = 0x101;
  }
  pEm->be_flag_4 |= 0x40000000u;
LABEL_20:
  pFile_380 = pEm->pFile_380;
  start_seq_frame = 0.0;
  if ( pEm->Wep_type_7E4 )
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
  else
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
  MotionMove(pEm, 0);
  em3c_R1_move_tbl[pEm->r_no_1_FD](pEm);
}
// 7F8CD8: using guessed type float flt_7F8CD8[126];

//======================================================================
// em3c_R1_MoveAtk
// FO: 0x00167A30 | RVA: 0x00168630 | VA: 0x00568630 | address: VERIFIED
// 1.1.0 FO: 0x00167B10 | RVA: 0x00168710 | VA: 0x00568710 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_MoveAtk(cEm3c *a1)
{
  double v1; // st7
  BOOL v2; // edi
  _DWORD *pFile_380; // eax
  int Timer_40C; // eax
  double v5; // st7
  EST_ID v6; // [esp-2Ch] [ebp-60h]
  cEm3c *v7; // [esp-20h] [ebp-54h]
  float a3; // [esp+0h] [ebp-34h]
  float v9; // [esp+14h] [ebp-20h]
  float v10; // [esp+14h] [ebp-20h]
  float v11; // [esp+14h] [ebp-20h]
  Vec a2; // [esp+18h] [ebp-1Ch] BYREF
  Vec src; // [esp+24h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_25;
  }
  GetPlPos(&a2, 18.0, 0);
  v9 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
  v1 = v9;
  if ( v9 < 0.0 )
    v1 = -v1;
  v10 = v1;
  v2 = v10 >= 0.2617994;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    v2 = 0;
  if ( Rnd() % 0xA >= 5 )
    v2 = 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    v2 = 0;
  a1->Timer_40C = 0x14;
  if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    a1->Timer_40C = 0xA;
  if ( pG->dynamicDifficultyLevel_4F98 > 7u )
    a1->Timer_40C = 0x1E;
  pFile_380 = a1->pFile_380;
  a3 = 0.0;
  if ( !a1->Wep_type_7E4 )
  {
    if ( v2 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1F]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x20]),
        5u,
        (MOTION_FLAGS_mb)5u,
        a3,
        0);
      a1->Atk_type_7E3 = 1;
      a1->Timer_40C = 0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 0x22u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      goto LABEL_24;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]),
      5u,
      (MOTION_FLAGS_mb)5u,
      a3,
      0);
    v7 = a1;
    v6 = 0x21;
LABEL_23:
    a1->Atk_type_7E3 = 0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, v6, ESP_CORE_FLAG_NONE, 0, v7, 0);
    goto LABEL_24;
  }
  if ( !v2 )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x37]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x38]),
      5u,
      (MOTION_FLAGS_mb)5u,
      a3,
      0);
    v7 = a1;
    v6 = 0x24;
    goto LABEL_23;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x39]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x3A]),
    5u,
    (MOTION_FLAGS_mb)5u,
    a3,
    0);
  a1->Atk_type_7E3 = 1;
  a1->Timer_40C = 0;
  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 0x25u, ESP_CORE_FLAG_NONE, 0, a1, 0);
LABEL_24:
  a1->Atk_ck_7E1 = 0;
  ++a1->r_no_2_FE;
LABEL_25:
  Timer_40C = a1->Timer_40C;
  if ( Timer_40C )
  {
    a1->Timer_40C = Timer_40C - 1;
    v11 = Muku(&a1->pos_94, &a1->Pl_pos_448, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = v11;
    a1->ang_A0.y = LIMIT_ANGLE(v11);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Atk_ck_7E1 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->Atk_ck_7E1) || a1->l_pl_378 < 6250000.0 )
    {
      a1->Atk_wait_7D0 = 0x2D;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        a1->Atk_wait_7D0 = 0x3C;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        a1->Atk_wait_7D0 = 0x4B;
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
  else
  {
    em3cAtkCk2(a1->Atk_type_7E3, a1);
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    {
      src.x = 100.0;
      src.y = 0.0;
      if ( a1->Wep_type_7E4 )
        v5 = 1000.0;
      else
        v5 = 1150.0;
      src.z = v5;
      PSMTXMultVec(a1->mat_C, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, &a1->ang_A0, 0x31u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// em3c_R1_Die_Normal
// FO: 0x00167EB0 | RVA: 0x00168AB0 | VA: 0x00568AB0 | address: VERIFIED
// 1.1.0 FO: 0x00167F90 | RVA: 0x00168B90 | VA: 0x00568B90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Die_Normal(cEm3c *a1)
{
  cModelInfo *pChainmail_7B4; // eax
  cObj16 *pCore_7B8; // ecx
  int Timer_40C; // eax
  int v5; // eax
  double invisible_factor_154; // st7
  float v7; // [esp+Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 )
        a1->be_flag_4 |= 0x4000u;
      return;
    }
  }
  else
  {
    a1->Timer_40C = 0x3C;
    if ( a1->r_no_3_FF )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 5u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 0, ESP_CORE_FLAG_NONE, 0, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x31u, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
    pChainmail_7B4 = a1->pChainmail_7B4;
    if ( pChainmail_7B4 )
      pChainmail_7B4->be_flag_4 &= ~8u;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pCore_7B8 = a1->pCore_7B8;
    if ( pCore_7B8 )
    {
      cObj16::clearLostWait(pCore_7B8);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdCore_7E0, a1->pCore_7B8, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdCore_7E0, a1->pCore_7B8);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdCore_7E0, a1->pCore_7B8);
      a1->pCore_7B8 = 0;
    }
    em3cPartsBombSet(a1, 0);
    ++a1->r_no_2_FE;
  }
  Timer_40C = a1->Timer_40C;
  if ( Timer_40C )
  {
    v5 = Timer_40C - 1;
    a1->Timer_40C = v5;
    if ( !v5 )
    {
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      cEm::setStatus(a1, EM_STATUS_ITEMSET);
      EmSetDropItem(a1);
      if ( !a1->r_no_3_FF )
        SndCall(8u, 0x3Eu, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
  else
  {
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    invisible_factor_154 = a1->invisible_factor_154;
    a1->ot_type_12F = 1;
    v7 = invisible_factor_154 - pG->deltaTime_70 * 0.02857000008225441;
    a1->invisible_factor_154 = v7;
    if ( v7 < 0.0 )
    {
      a1->be_flag_4 &= ~2u;
      a1->invisible_factor_154 = 0.0;
      ++a1->r_no_2_FE;
    }
  }
}

//======================================================================
// em3cPartsBombHead
// FO: 0x00168110 | RVA: 0x00168D10 | VA: 0x00568D10 | address: VERIFIED
// 1.1.0 FO: 0x001681F0 | RVA: 0x00168DF0 | VA: 0x00568DF0 | code: same
// called by: em3c_R1_Dm_Big, em3c_R1_Dm_Head
//======================================================================
void __thiscall em3cPartsBombHead(cEm3c *this)
{
  bool v2; // zf
  cParts *PartsPtr; // edi
  DWORD flags_1C0; // eax
  Vec *v5; // ebx
  float *p_x; // edi
  double v7; // st7
  int v8; // [esp+4h] [ebp-18h]
  cParts *v9; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  this->YarareTbl_4A0[0].flag_24 &= ~1u;
  v2 = (this->Be_flg_408 & 0x10) == 0;
  this->Head_hp_7D4 = 0;
  if ( v2 )
  {
    PartsPtr = cModel::getPartsPtr(this, 3);
    flags_1C0 = PartsPtr->flags_1C0;
    v9 = PartsPtr;
    if ( (flags_1C0 & 0x1000000) == 0 )
    {
      PartsPtr->flags_1C0 = flags_1C0 | 0x25000002;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 10.0;
      PSMTXMultVecSR(this->mat_C, &src, &src);
      v5 = em3cPartsOffset;
      p_x = &PartsPtr->field_168.x;
      v8 = 5;
      do
      {
        PSMTXMultVec(v9->mat_C, v5, (Vec *)(p_x + 0xFFFFFFF0));
        p_x[0xFFFFFFFF] = fRand1_1() * 10.0 + src.x;
        *p_x = fRand1_1() * 10.0 + src.y;
        v7 = fRand1_1();
        ++v5;
        p_x += 3;
        v2 = v8-- == 1;
        p_x[0xFFFFFFFE] = v7 * 10.0 + src.z;
      }
      while ( !v2 );
      v9->field_1A2 = 0;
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
BOOL __cdecl em3cStayCk(cEm3c *a1)
{
  unsigned int v1; // ebx
  uint32_t i; // edi
  cEm3c *v3; // esi

  v1 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v3 = (cEm3c *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1
      && v3->id_100 == 0x3C
      && v3->hp_324 > 0
      && v3 != a1
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && a1->L_pl_route_444 > (double)v3->L_pl_route_444 )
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
  return a1->l_pl_378 <= 25000000.0 || (a1->Be_flg_408 & 1) != 0;
}

//======================================================================
// em3cDoorOpenCk
// FO: 0x001683C0 | RVA: 0x00168FC0 | VA: 0x00568FC0 | address: VERIFIED
// 1.1.0 FO: 0x001684A0 | RVA: 0x001690A0 | VA: 0x005690A0 | code: same
// called by: em3c_R1_Run, em3c_R1_Walk
//======================================================================
void __fastcall em3cDoorOpenCk(cEm3c *a1)
{
  uint32_t i; // ebx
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
  cEm3c *v12; // [esp+18h] [ebp-18h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v12 = a1;
  if ( a1->HoseiCnt_7DC % 0xAu == 5 )
  {
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      v2 = (cEmDoor *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
      if ( (v2->be_flag_4 & 0x201) != 1 )
        continue;
      if ( v2->id_100 != 0x51 )
        continue;
      if ( v2->hp_324 <= 0 )
        continue;
      p_pos_94 = &a1->pos_94;
      v4 = a1->pos_94.x - v2->pos_94.x;
      v5 = v4 * v4;
      v6 = a1->pos_94.y - v2->pos_94.y;
      v7 = v5;
      v8 = a1->pos_94.z - v2->pos_94.z;
      v13 = v6 * v6 + v7 + v8 * v8;
      if ( v13 > 6250000.0 )
        continue;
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
LABEL_17:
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
          goto LABEL_17;
        }
      }
      a1 = v12;
    }
  }
}

//======================================================================
// em3cAtkSuspend
// FO: 0x00168650 | RVA: 0x00169250 | VA: 0x00569250 | address: VERIFIED
// 1.1.0 FO: 0x00168730 | RVA: 0x00169330 | VA: 0x00569330 | code: same
// called by: em3c_R1_AtkWait, em3c_plemEscape
//======================================================================
char __usercall em3cAtkSuspend@<al>(cEm3c *a1@<edi>, int a2)
{
  int v2; // eax
  uint32_t i; // esi
  cEm3c *v4; // ecx

  if ( a2 )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
    pPL->setNoSuspend(pPL, 1);
    a1->setNoSuspend(a1, 1);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 1);
    EffectEventDelete();
    LOBYTE(v2) = (_BYTE)pG;
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  }
  else
  {
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    pPL->setNoSuspend(pPL, 0);
    a1->setNoSuspend(a1, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    LOBYTE(v2) = (_BYTE)pG;
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  }
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v4 = (cEm3c *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    v2 = v4->be_flag_4 & 0x201;
    if ( v2 == 1 && v4->id_100 == 0x3C && v4 != a1 && v4->r_no_0_FC == 1 )
    {
      LOBYTE(v2) = v4->r_no_1_FD;
      if ( (unsigned __int8)v2 <= 1u )
        LOBYTE(v2) = ((int (__stdcall *)(bool))v4->setNoSuspend)(a2 != 0);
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
void __cdecl em3c_plemEscape(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cParts *PartsPtr; // eax
  Vec *p_world_70; // [esp-8h] [ebp-14h]
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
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
    if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x65]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(1u, 5u, &a1->pos_94, a1->id_100, 0, a1);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x60]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PartsPtr = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
      p_world_70 = &cModel::getPartsPtr(a1, 4)->world_70;
      SndCall(1u, 0x44u, p_world_70, 0, 0, a1);
    }
    a1->atari_2B4.m_flag_1A |= 0x300u;
    ++a1->r_no_2_FE;
  }
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 24.700001 && a1->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
    {
      SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &a1->pos_94, a1->id_100, 0, 0);
    }
    if ( a1->Motion_1D8.Seq_frame_B8 > 60.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 61.29999923706055 )
    {
      SndCall(1u, 6u, &a1->pos_94, a1->id_100, 0, a1);
      SndCall(1u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &a1->pos_94, a1->id_100, 0, 0);
    }
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 10.7 && a1->Motion_1D8.Seq_frame_B8 < 11.3 )
      SndCall(1u, 0x4Fu, &a1->pos_94, 0, 0, a1);
    if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
      SndCall(5u, 0x14u, &a1->pos_94, 0, 0, a1);
    if ( a1->Motion_1D8.Seq_frame_B8 > 36.700001 && a1->Motion_1D8.Seq_frame_B8 < 37.299999
      || a1->Motion_1D8.Seq_frame_B8 > 49.700001 && a1->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
    {
      SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
    }
    if ( a1->Motion_1D8.Seq_frame_B8 > 37.700001 && a1->Motion_1D8.Seq_frame_B8 < 38.299999
      || a1->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
    {
      SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
    }
  }
  if ( MotionMove(a1, 0) )
  {
    em3cAtkSuspend((cEm3c *)a1->pEmCatch_3C0, 0);
    EndPlDamage();
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em3c_R1_Wait
// FO: 0x00168C50 | RVA: 0x00169850 | VA: 0x00569850 | address: VERIFIED
// 1.1.0 FO: 0x00168D30 | RVA: 0x00169930 | VA: 0x00569930 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Wait(cEm3c *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
      v2 = pFile_380[0x2A];
    else
      v2 = pFile_380[0x10];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  em3cFindCk(a1);
  if ( SLOBYTE(a1->Be_flg_408) < 0 && !em3cStayCk(a1) && !a1->Atk_wait_7D0 )
  {
    if ( a1->Go_rot_43C <= 2.0943952 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
}

//======================================================================
// em3c_R1_Walk
// FO: 0x00168D40 | RVA: 0x00169940 | VA: 0x00569940 | address: VERIFIED
// 1.1.0 FO: 0x00168E20 | RVA: 0x00169A20 | VA: 0x00569A20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Walk(cEm3c *a1)
{
  _DWORD *pFile_380; // ecx
  int v2; // edx
  __int16 v3; // ax
  uint16_t *v4; // edx
  double v5; // st7
  int v6; // eax
  int v7; // edx
  __int16 v8; // ax
  double v9; // st6
  double v10; // st5
  double v11; // st7
  uint8_t dynamicDifficultyLevel_4F98; // cl
  float start_seq_frame; // [esp+0h] [ebp-34h]
  float v14; // [esp+18h] [ebp-1Ch]
  float v15; // [esp+1Ch] [ebp-18h]
  float v16; // [esp+1Ch] [ebp-18h]
  float v17; // [esp+20h] [ebp-14h]
  Vec a2; // [esp+24h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_34;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
    {
      v2 = pFile_380[0x2B];
      v3 = *(_WORD *)((char *)pFile_380 + v2);
      v4 = (uint16_t *)((char *)pFile_380 + v2);
      v5 = (double)(unsigned int)(__int64)((double)(v3 & 0x3FFF) * (double)a1->r_no_3_FF * 0.00390625);
      v6 = pFile_380[0x2C];
    }
    else
    {
      v7 = pFile_380[0x11];
      v8 = *(_WORD *)((char *)pFile_380 + v7);
      v4 = (uint16_t *)((char *)pFile_380 + v7);
      v5 = (double)(unsigned int)(__int64)((double)a1->r_no_3_FF * (double)(v8 & 0x3FFF) * 0.00390625);
      v6 = pFile_380[0x12];
    }
    start_seq_frame = v5;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      v4,
      (uint16_t *)((char *)pFile_380 + v6),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    ++a1->r_no_2_FE;
  }
  if ( !a1->Motion_1D8.Hokan_cnt_C5 )
  {
    v15 = Muku(&a1->pos_94, &a1->Go_pos_460, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
    a1->ang_A0.y = v15;
    a1->ang_A0.y = LIMIT_ANGLE(v15);
  }
  if ( MotionMove(a1, 0) && em3cStayCk(a1) || a1->Atk_wait_7D0 && a1->l_pl_378 < 6250000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
    goto LABEL_34;
  }
  GetPlPos(&a2, 18.0, 0);
  v9 = a1->pos_94.x - a2.x;
  v10 = a1->pos_94.z - a2.z;
  v16 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
  v11 = v16;
  if ( v16 < 0.0 )
    v11 = -v11;
  v17 = v11;
  if ( v17 >= 1.570796370506287 || (v14 = v10 * v10 + v9 * v9, v14 >= 4000000.0) )
  {
    if ( a1->Go_rot_43C > 2.0943952 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
      goto LABEL_34;
    }
    dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel_4F98 < 0xAu )
    {
      if ( a1->L_pl_route_444 <= 7000.0 || a1->Run_wait_484 || dynamicDifficultyLevel_4F98 < 2u )
        goto LABEL_34;
      if ( Rnd() % 0xA >= 5 )
      {
        a1->Run_wait_484 = 0x96;
        goto LABEL_34;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    goto LABEL_34;
  }
  if ( (unsigned __int8)(a1->type_101 - 2) <= 1u
    && a1->pCore_7B8
    && (Rnd() & 1) != 0
    && cObj16::ckAtkEnable(a1->pCore_7B8) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
  }
LABEL_34:
  em3cDoorOpenCk(a1);
}

//======================================================================
// em3c_R1_Run
// FO: 0x00169120 | RVA: 0x00169D20 | VA: 0x00569D20 | address: VERIFIED
// 1.1.0 FO: 0x00169200 | RVA: 0x00169E00 | VA: 0x00569E00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Run(cEm3c *a1)
{
  _DWORD *pFile_380; // ecx
  int v2; // edx
  __int16 v3; // ax
  uint16_t *v4; // edx
  double v5; // st7
  int v6; // eax
  int v7; // edx
  __int16 v8; // ax
  double v9; // st6
  double v10; // st5
  double v11; // st7
  float start_seq_frame; // [esp+0h] [ebp-34h]
  float v13; // [esp+18h] [ebp-1Ch]
  float v14; // [esp+1Ch] [ebp-18h]
  float v15; // [esp+1Ch] [ebp-18h]
  float v16; // [esp+20h] [ebp-14h]
  Vec a2; // [esp+24h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_31;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
    {
      v2 = pFile_380[0x2D];
      v3 = *(_WORD *)((char *)pFile_380 + v2);
      v4 = (uint16_t *)((char *)pFile_380 + v2);
      v5 = (double)(unsigned int)(__int64)((double)(v3 & 0x3FFF) * (double)a1->r_no_3_FF * 0.00390625);
      v6 = pFile_380[0x2E];
    }
    else
    {
      v7 = pFile_380[0x13];
      v8 = *(_WORD *)((char *)pFile_380 + v7);
      v4 = (uint16_t *)((char *)pFile_380 + v7);
      v5 = (double)(unsigned int)(__int64)((double)a1->r_no_3_FF * (double)(v8 & 0x3FFF) * 0.00390625);
      v6 = pFile_380[0x14];
    }
    start_seq_frame = v5;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      v4,
      (uint16_t *)((char *)pFile_380 + v6),
      5u,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    ++a1->r_no_2_FE;
  }
  if ( !a1->Motion_1D8.Hokan_cnt_C5 )
  {
    v14 = Muku(&a1->pos_94, &a1->Go_pos_460, a1->ang_A0.y, 0.065449849) + a1->ang_A0.y;
    a1->ang_A0.y = v14;
    a1->ang_A0.y = LIMIT_ANGLE(v14);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->l_pl_378 < 9000000.0 && (a1->Be_flg_408 & 1) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
      goto LABEL_31;
    }
    if ( em3cStayCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      goto LABEL_31;
    }
  }
  if ( a1->Atk_wait_7D0 && a1->l_pl_378 < 6250000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  GetPlPos(&a2, 18.0, 0);
  v9 = a1->pos_94.x - a2.x;
  v10 = a1->pos_94.z - a2.z;
  v15 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
  v11 = v15;
  if ( v15 < 0.0 )
    v11 = -v11;
  v16 = v11;
  if ( v16 >= 1.570796370506287 || (v13 = v10 * v10 + v9 * v9, v13 >= 4000000.0) )
  {
    if ( a1->Go_rot_43C > 2.0943952 )
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
  else if ( (unsigned __int8)(a1->type_101 - 2) <= 1u
         && a1->pCore_7B8
         && (Rnd() & 1) != 0
         && cObj16::ckAtkEnable(a1->pCore_7B8) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
  }
LABEL_31:
  em3cDoorOpenCk(a1);
}

//======================================================================
// em3c_R1_Turn180
// FO: 0x001694D0 | RVA: 0x0016A0D0 | VA: 0x0056A0D0 | address: VERIFIED
// 1.1.0 FO: 0x001695B0 | RVA: 0x0016A1B0 | VA: 0x0056A1B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Turn180(cEm3c *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  float v5; // [esp+10h] [ebp-4h]
  float v6; // [esp+1Ch] [ebp+8h]
  float v7; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
    {
      v3 = pFile_380[0x36];
      v4 = pFile_380[0x35];
    }
    else
    {
      v3 = pFile_380[0x1C];
      v4 = pFile_380[0x1B];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      (uint16_t *)((char *)pFile_380 + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->TmpF_414 = a1->ang_A0.y + 3.141592741012573;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v6 = Muku(&a1->pos_94, &a1->Go_pos_460, a1->TmpF_414, 0.098174773);
    v5 = a1->TmpF_414 + v6;
    a1->TmpF_414 = v5;
    a1->TmpF_414 = LIMIT_ANGLE(v5);
    v7 = a1->ang_A0.y + v6;
    a1->ang_A0.y = v7;
    a1->ang_A0.y = LIMIT_ANGLE(v7);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( em3cStayCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em3c_R1_Dm_Big
// FO: 0x00169660 | RVA: 0x0016A260 | VA: 0x0056A260 | address: VERIFIED
// 1.1.0 FO: 0x00169740 | RVA: 0x0016A340 | VA: 0x0056A340 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Dm_Big(cEm3c *a1)
{
  _DWORD *pFile_380; // edx
  int v2; // eax
  int v3; // ecx
  uint8_t dynamicDifficultyLevel_4F98; // cl
  int Timer_40C; // eax
  int v6; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
    {
      v2 = pFile_380[0x3F];
      v3 = pFile_380[0x40];
    }
    else
    {
      v2 = pFile_380[0x25];
      v3 = pFile_380[0x26];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v2),
      (uint16_t *)((char *)pFile_380 + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Timer_40C = 0x3C;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel_4F98 < 0xAu
      && (a1->L_pl_route_444 <= 7000.0 || a1->Run_wait_484 || dynamicDifficultyLevel_4F98 < 2u || Rnd() % 0xA < 5) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else if ( a1->hp_324 < a1->hp_max_326 / 2 && (a1->Be_flg_408 & 0x800) == 0 )
  {
    Timer_40C = a1->Timer_40C;
    if ( Timer_40C )
    {
      v6 = Timer_40C - 1;
      a1->Timer_40C = v6;
      if ( !v6 )
        em3cPartsBombHead(a1);
    }
  }
}

//======================================================================
// em3c_R1_Dm_Head
// FO: 0x001697E0 | RVA: 0x0016A3E0 | VA: 0x0056A3E0 | address: VERIFIED
// 1.1.0 FO: 0x001698C0 | RVA: 0x0016A4C0 | VA: 0x0056A4C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_Dm_Head(cEm3c *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  uint8_t dynamicDifficultyLevel_4F98; // cl

  a1->Be_flg_408 |= 0x200u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_7E4 )
    {
      v2 = pFile_380[0x42];
      v3 = pFile_380[0x41];
    }
    else
    {
      v2 = pFile_380[0x28];
      v3 = pFile_380[0x27];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v2),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
    if ( dynamicDifficultyLevel_4F98 < 0xAu
      && (a1->L_pl_route_444 <= 7000.0 || a1->Run_wait_484 || dynamicDifficultyLevel_4F98 < 2u || Rnd() % 0xA < 5) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->Head_hp_7D4 <= 0 )
  {
    em3cPartsBombHead(a1);
  }
}

//======================================================================
// cEm3c::cEm3c
// FO: 0x00169950 | RVA: 0x0016A550 | VA: 0x0056A550 | address: VERIFIED
// 1.1.0 FO: 0x00169A30 | RVA: 0x0016A630 | VA: 0x0056A630 | code: same
// called by: nobody found
//======================================================================
cEm3c *__thiscall cEm3c::cEm3c(cEm3c *this)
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
//======================================================================
void __thiscall cEm3c::cEm3c_dtor_0(cEm3c *this)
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
//======================================================================
cEm3c *__thiscall cEm3c::cEm3c_dtor(cEm3c *this, int a2)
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
void __cdecl em3c_plemEscapeAction(cEm3c *pEm)
{
  double v2; // st4
  double v3; // st7
  double v4; // st4
  double v5; // st5
  float pEma; // [esp+Ch] [ebp+8h]

  pEm->TmpU32_418 = 0;
  pEm->Act_ck_7E2 = 1;
  pPL->m_DmgInfo_328.m_Timer_5 = 2;
  SetPlDamage(pEm, em3c_plemEscape);
  if ( pSUB )
  {
    if ( pSUB->hp_324 > 0 )
    {
      v2 = pEm->pos_94.y - pSUB->pos_94.y;
      v3 = v2 * v2;
      v4 = pEm->pos_94.x - pSUB->pos_94.x;
      v5 = pEm->pos_94.z - pSUB->pos_94.z;
      pEma = v5 * v5 + v4 * v4 + v3;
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
//======================================================================
cEm3c *__stdcall cEm3c::cEm3c_0(cEm3c *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm3c::`vftable';
  return a1;
}

//======================================================================
// Em3cInit
// FO: 0x00169AC0 | RVA: 0x0016A6C0 | VA: 0x0056A6C0 | address: VERIFIED
// 1.1.0 FO: 0x00169BA0 | RVA: 0x0016A7A0 | VA: 0x0056A7A0 | code: same
// address taken by: prologEm3c
//======================================================================
cEm3c *__cdecl Em3cInit(cEm3c *a1)
{
  cEm3c *result; // eax

  if ( a1 )
  {
    result = (cEm3c *)cEm::cEm(a1);
    a1->__vftable = &cEm3c::`vftable';
  }
  return result;
}

//======================================================================
// em3c_R1_AtkWait
// FO: 0x00169AF0 | RVA: 0x0016A6F0 | VA: 0x0056A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00169BD0 | RVA: 0x0016A7D0 | VA: 0x0056A7D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3c_R1_AtkWait(cEm3c *pEm)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  int Timer_40C; // eax
  int v9; // eax
  _DWORD *v10; // eax
  double v11; // st7
  int v12; // eax
  ActionButton::DISP_FLAG v13; // al
  ActionButton::DISP_FLAG v14; // cl
  float start_seq_frame; // [esp+0h] [ebp-64h]
  float v16; // [esp+14h] [ebp-50h]
  Vec dst; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-34h] BYREF

  pEm->Be_flg_408 |= 0x400u;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pFile_380 = pEm->pFile_380;
      if ( pEm->Wep_type_7E4 )
        v2 = pFile_380[0x47];
      else
        v2 = pFile_380[0x45];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      pEm->TmpU32_418 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1u:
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
          v3 = pEm->pos_94.x - pSUB->pos_94.x;
          v4 = v3 * v3;
          v5 = pEm->pos_94.y - pSUB->pos_94.y;
          v6 = v4;
          v7 = pEm->pos_94.z - pSUB->pos_94.z;
          v16 = v5 * v5 + v6 + v7 * v7;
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
      Timer_40C = pEm->Timer_40C;
      if ( Timer_40C )
      {
        v9 = Timer_40C - 1;
        pEm->Timer_40C = v9;
        if ( !v9 )
          pEm->TmpU32_418 = (Rnd() & 1) + 1;
      }
      else
      {
        ++pEm->r_no_2_FE;
      }
      break;
    case 2u:
      goto LABEL_14;
    case 3u:
      goto LABEL_27;
    case 4u:
      v10 = pEm->pFile_380;
      start_seq_frame = 0.0;
      if ( pEm->Wep_type_7E4 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)v10 + v10[0x2F]),
          (uint16_t *)((char *)v10 + v10[0x30]),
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
          (uint16_t *)((char *)v10 + v10[0x15]),
          (uint16_t *)((char *)v10 + v10[0x16]),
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
    case 5u:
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
      v12 = pEm->Timer_40C;
      if ( v12 )
        pEm->Timer_40C = v12 - 1;
      else
        *(_DWORD *)&pEm->r_no_0_FC = 0x1000003;
      break;
    default:
      break;
  }
  if ( !pEm->Act_ck_7E2 )
  {
    if ( pEm->TmpU32_418 == 1 )
    {
      v13 = DISP_L_R;
      v14 = DISP_0x12;
    }
    else
    {
      if ( pEm->TmpU32_418 != 2 )
        return;
      v13 = DISP_A_B;
      v14 = DISP_A_B;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_5,
      em3c_plemEscapeAction,
      (int)pEm,
      ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
      v13,
      v14,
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
// 7F9000: using guessed type float flt_7F9000;
// 85025C: using guessed type float flt_85025C;

