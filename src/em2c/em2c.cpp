// em2c/em2c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 122 | FO 0x000BD430 .. 0x006FB6D0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN loc_506D90; // weak
void (__cdecl *em2c_R0_move_tbl[4])(cEm2c *a1) = { &em2c_R0_Init, &em2c_R0_Move, &em2c_R0_Damage, &em2c_R0_Die }; // EXE VA 0x00BF4B40 (1.1.0: 0x00BF5B40) LIKELY
void (__cdecl *em2c_R1_move_tbl[2])(cEm2c *a1) = { &em2c_R1_br_Dummy_nullsub, &em2c_R1_Wait }; // EXE VA 0x00BF4B50 (1.1.0: 0x00BF5B50) LIKELY
void (__cdecl *em2c_R1_move_tbl_4[2])(cEm2c *a1) = { &em2c_R1_Wait, &em2c_R1_br_Dummy_nullsub }; // EXE VA 0x00BF4B54 (1.1.0: 0x00BF5B54) LIKELY
void (__cdecl *em2c_R1_dm_tbl[9])(cEm2c *a1) = // EXE VA 0x00BF4C80 (1.1.0: 0x00BF5C80) LIKELY
{
  &em2c_R1_Dm_Normal,
  &em2c_R1_Dm_Down,
  &em2c_R1_Dm_Jump,
  &em2c_R1_Dm_Wall,
  &em2c_R1_Dm_Guard,
  &em2c_R1_Dm_Freeze,
  &em2c_R1_Dm_C_Freeze,
  &em2c_R1_Dm_F_Normal,
  &em2c_R1_Dm_F_Blow
};
void (__cdecl *em2c_R1_die_tbl[5])(cEm2c *a1) = // EXE VA 0x00BF4CA4 (1.1.0: 0x00BF5CA4) LIKELY
{
  &em2c_R1_Die_Lost,
  &em2c_R1_Die_Normal,
  &em2c_R1_Die_Freeze,
  &em2c_R1_Die_Down,
  &em2c_R1_Die_Wall
};
_UNKNOWN unk_7F5CB8; // weak | EXE VA 0x00BF4CB8 (1.1.0: 0x00BF5CB8) VERIFIED
ATK_INFO stru_7F5DA8[8] = // EXE VA 0x00BF4DA8 (1.1.0: 0x00BF5DA8) VERIFIED
{
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 300u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 650u, 0u, 10u, 0u, 0u }
};
uint8_t em2cClothP[20] = // EXE VA 0x00BF4E28 (1.1.0: 0x00BF5E28) VERIFIED
{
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
  73u,
  74u,
  75u,
  76u
};
uint8_t em2cClothUp[20] = // EXE VA 0x00BF4E3C (1.1.0: 0x00BF5E3C) VERIFIED
{
  255u,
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
  73u,
  74u,
  75u
};
uint8_t em2cClothDp[20] = // EXE VA 0x00BF4E50 (1.1.0: 0x00BF5E50) VERIFIED
{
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
  73u,
  74u,
  75u,
  76u,
  255u
};
float em2cClothMax[20] = // EXE VA 0x00BF4E68 (1.1.0: 0x00BF5E68) VERIFIED
{
  0.30000001,
  0.40000001,
  0.52999997,
  0.60000002,
  0.69999999,
  0.80000001,
  0.89999998,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0,
  1.0
};
float flt_7F5EBC = 1.5707964; // weak | EXE VA 0x00BF4EBC (1.1.0: 0x00BF5EBC) VERIFIED
float flt_7F5F8C[] = { 5000.0 }; // weak | EXE VA 0x00BF4F8C (1.1.0: 0x00BF5F8C) VERIFIED
float flt_7F5F9C[] = { 1.1799999 }; // weak | EXE VA 0x00BF4F9C (1.1.0: 0x00BF5F9C) VERIFIED
Vec vec = { -21390.0, 886.0, -8534.0 }; // idb | EXE VA 0x00BF4FAC (1.1.0: 0x00BF5FAC) LIKELY
float flt_7F5FD8[3] = { -3.04, 2.75, 0.0 }; // weak | EXE VA 0x00BF4FD8 (1.1.0: 0x00BF5FD8) VERIFIED
Vec newPos[2] = { { -20544.0, 886.0, -31480.0 }, { -19194.0, 886.0, -7630.0 } }; // EXE VA 0x00BF4FE4 (1.1.0: 0x00BF5FE4) LIKELY
float flt_850200; // weak | EXE VA 0x00C4C980 (1.1.0: 0x00C50200) VERIFIED

//======================================================================
// call_acos_BE030
// FO: 0x000BD430 | RVA: 0x000BE030 | VA: 0x004BE030 | address: VERIFIED
// 1.1.0 FO: 0x000BD4F0 | RVA: 0x000BE0F0 | VA: 0x004BE0F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_acos_BE030(float a1)
{
  return (float)acos(a1);
}

//======================================================================
// unsigned __int16 *__thiscall FixedFrame::operator--(unsigned __int16 *this, unsigned __int16 *a2, int a3)
// FO: 0x000BD450 | RVA: 0x000BE050 | VA: 0x004BE050 | address: VERIFIED
// 1.1.0 FO: 0x000BD510 | RVA: 0x000BE110 | VA: 0x004BE110 | code: same
// called by: Message::code09, SeAtCheck, cEm32::move, cEm38::move, cEmWep::move, em38RootMove, idSysMove00, idSysMove01 (+2 more)
//======================================================================
unsigned __int16 *__thiscall FixedFrame::operator--(unsigned __int16 *this, unsigned __int16 *a2, int a3)
{
  unsigned __int16 v3; // dx
  double v4; // st7
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // dx

  v3 = *this;
  v4 = pG->deltaTime_70 * 64.0;
  *a2 = *this;
  v5 = (int)v4;
  if ( v3 <= v5 )
  {
    *this = 0;
    return a2;
  }
  else
  {
    v6 = v3 - v5;
    *this = v6;
    return a2;
  }
}

//======================================================================
// sub_BE0D0
// FO: 0x000BD4D0 | RVA: 0x000BE0D0 | VA: 0x004BE0D0 | address: VERIFIED
// 1.1.0 FO: 0x000BD590 | RVA: 0x000BE190 | VA: 0x004BE190 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__thiscall sub_BE0D0(_WORD *this, __int16 a2)
{
  *this = a2 << 6;
  return this;
}

//======================================================================
// compare_BE0F0
// FO: 0x000BD4F0 | RVA: 0x000BE0F0 | VA: 0x004BE0F0 | address: VERIFIED
// 1.1.0 FO: 0x000BD5B0 | RVA: 0x000BE1B0 | VA: 0x004BE1B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_BE0F0(_WORD *this)
{
  return *this != 0;
}

//======================================================================
// acosf
// FO: 0x000BD500 | RVA: 0x000BE100 | VA: 0x004BE100 | address: VERIFIED
// 1.1.0 FO: 0x000BD5C0 | RVA: 0x000BE1C0 | VA: 0x004BE1C0 | code: same
// called by: em3dGetTargetEm, emMineHomingEm, emRock_R1_Fall, emRock_R1_Throw2, penClothAtCkBorder
//======================================================================
float __cdecl acosf(float a1)
{
  double v1; // st7
  float v4; // [esp+8h] [ebp+8h]

  v1 = -1.0;
  if ( a1 < -1.0 || (v1 = 1.0, a1 > 1.0) )
  {
    v4 = v1;
    return acos(v4);
  }
  else
  {
    return acos(a1);
  }
}

//======================================================================
// em2cInitRtnSet
// FO: 0x000BD580 | RVA: 0x000BE180 | VA: 0x004BE180 | address: VERIFIED
// 1.1.0 FO: 0x000BD640 | RVA: 0x000BE240 | VA: 0x004BE240 | code: same
// called by: em2c_R0_Init
//======================================================================
void __usercall em2cInitRtnSet(cEm2c *a1@<esi>)
{
  int v1; // et2
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  _DWORD *pFile_380; // eax
  int v5; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]
  float v7; // [esp+Ch] [ebp-4h]

  a1->flags_408 = 0;
  a1->deltaTimeRelated_948 = 0.0;
  a1->deltaTimeRelated_94C = 0.0;
  a1->field_960 = 1.0;
  a1->field_964.y = 1.0;
  a1->field_914.x = 0.0;
  a1->field_914.y = 0.0;
  a1->field_914.z = 0.0;
  a1->field_964.x = 0.0;
  a1->field_964.z = 0.0;
  v1 = Rnd() % 0x5A;
  v7 = (float)(v1 + 0x5A);
  a1->field_938 = v7;
  if ( v1 + 0x5A > 1 )
    a1->field_938 = v7 + 1.0 - pG->deltaTime_70;
  a1->field_93C = 0.0;
  a1->field_95C = 0;
  a1->deltaTimeRelated_954 = 0.0;
  a1->deltaTimeRelated_978 = 0.0;
  a1->field_AC4 = 5;
  a1->deltaTimeRelated_940 = 0.0;
  a1->field_98C = 0.0;
  a1->deltaTimeRelated_97C = 0.0;
  a1->deltaTimeRelated_944 = 0.0;
  a1->deltaTimeRelated_980 = 0.0;
  a1->tailPartNo_994 = 0;
  a1->field_ABC = 0x740;
  a1->field_788 = a1->pos_94;
  cEm::setStatus(a1, EM_STATUS_ACTIVE);
  if ( a1->type_101 == 1 )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    if ( a1->set_395 == 3 )
      *(_DWORD *)&a1->r_no_0_FC = 0x2501;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x2401;
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x87];
    goto LABEL_13;
  }
  if ( a1->set_395 == 1 )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pFile_380 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 0x2101;
    v5 = pFile_380[0x49];
LABEL_13:
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v5), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    return;
  }
  start_seq_frame = 0.0;
  if ( a1->set_395 == 2 )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    v3 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 0x2301;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)v3 + v3[0x49]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
  }
  else
  {
    v2 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)v2 + v2[7]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
  }
}

//======================================================================
// em2c_R0_Move
// FO: 0x000BD810 | RVA: 0x000BE410 | VA: 0x004BE410 | address: VERIFIED
// 1.1.0 FO: 0x000BD8D0 | RVA: 0x000BE4D0 | VA: 0x004BE4D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R0_Move(cEm2c *a1)
{
  ((void (__cdecl *)())em2c_R1_move_tbl[2 * a1->r_no_1_FD])();
  em2c_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em2c_R1_Ambush
// FO: 0x000BD860 | RVA: 0x000BE460 | VA: 0x004BE460 | address: VERIFIED
// 1.1.0 FO: 0x000BD920 | RVA: 0x000BE520 | VA: 0x004BE520 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Ambush(cEm2c *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  float a3; // [esp+0h] [ebp-14h]

  a1->flags_408 |= 0x180u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(a1, 0);
      if ( a1->l_pl_378 < 100000000.0 )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      v1 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
      a3 = 0.0;
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0x10];
      v4 = pFile_380[0xF];
      if ( v1 >= 0.0 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v4),
          (uint16_t *)((char *)pFile_380 + v3),
          5u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v4),
          (uint16_t *)((char *)pFile_380 + v3),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          a3,
          0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 9u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
      SndCall(8u, 0x40u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_74C <= 2.0943952 )
        {
          if ( (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
            *(_DWORD *)&a1->r_no_0_FC = 0x201;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_SideStep
// FO: 0x000BDA70 | RVA: 0x000BE670 | VA: 0x004BE670 | address: VERIFIED
// 1.1.0 FO: 0x000BDB30 | RVA: 0x000BE730 | VA: 0x004BE730 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_SideStep(cEm2c *a1)
{
  double v1; // st7
  int v2; // et2
  int v3; // edx
  float v4; // [esp+10h] [ebp-24h]
  float v5; // [esp+10h] [ebp-24h]
  int v6; // [esp+14h] [ebp-20h]
  float v7; // [esp+14h] [ebp-20h]
  Vec src; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  a1->flags_408 |= 0x180u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    v6 = Rnd() & 1;
    dst.y = 500.0;
    dst.z = 0.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
      v6 = 1;
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 500.0;
    dst.z = 0.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) || !v6 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 9u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    SndStop(a1->SndHandleId_AB8, 0);
    a1->field_ABC = 0x80;
    SndCall(8u, 0x40u, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( (a1->flags_408 & 1) != 0 && a1->field_73C < 0.52359879 )
  {
    v4 = Muku(&a1->pos_94, &a1->field_75C, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = v4;
    a1->ang_A0.y = LIMIT_ANGLE(v4);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_74C > 2.0943952 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
      return;
    }
    if ( (Rnd() & 1) == 0 || a1->field_74C >= 0.52359879 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
      return;
    }
    goto LABEL_49;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (a1->flags_408 & 1) != 0 )
  {
    v7 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = v7;
    if ( v7 < 0.0 )
    {
      v7 = -v1;
      v1 = v7;
    }
    v5 = 12250000.0;
    if ( v1 > 1.570796370506287 )
      v5 = 4000000.0;
    if ( v5 <= (double)a1->l_pl_378 || a1->field_73C >= 0.52359879 )
    {
      if ( (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
LABEL_49:
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    else
    {
      if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
      {
        if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (a1->flags_408 & 0x800) == 0 )
          goto LABEL_33;
        v1 = v7;
      }
      if ( a1->l_pl_378 < 6250000.0 && v1 < 1.570796370506287 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
      if ( Rnd() % 0xA >= 8 && v7 < 1.221730510393779 )
      {
        if ( Rnd() % 0xA < 9 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
          return;
        }
LABEL_33:
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
        return;
      }
      v2 = Rnd() % 3;
      v3 = v2 - 1;
      if ( v2 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      }
      else if ( v3 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      }
    }
  }
}

//======================================================================
// em2c_R1_Threat
// FO: 0x000BE080 | RVA: 0x000BEC80 | VA: 0x004BEC80 | address: VERIFIED
// 1.1.0 FO: 0x000BE140 | RVA: 0x000BED40 | VA: 0x004BED40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Threat(cEm2c *a1)
{
  double v2; // st7
  int v3; // et2
  int v4; // edx
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 0x50000u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x44)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_95C = 0;
    a1->deltaTimeRelated_40C = 20.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.15707964) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_408 & 1) == 0 )
      goto LABEL_22;
    a1c = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = a1c;
    if ( a1c < 0.0 )
    {
      a1d = -v2;
      v2 = a1d;
    }
    a1a = 12250000.0;
    if ( v2 > 1.570796370506287 )
      a1a = 4000000.0;
    if ( a1a > (double)a1->l_pl_378 && a1->field_73C < 0.52359879 )
    {
      if ( a1->l_pl_378 >= 6250000.0 || v2 >= 1.570796370506287 )
      {
        v3 = Rnd() % 3;
        v4 = v3 - 1;
        if ( v3 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
        else if ( v4 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA01;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
      }
    }
    else
    {
LABEL_22:
      if ( (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      else if ( a1->field_74C <= 2.0943952 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
    }
  }
  else if ( a1->Motion_1D8.Seq_frame_B8 > 24.700001 && a1->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
  {
    SndCall(8u, 0x45u, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em2c_R1_AtkSign
// FO: 0x000BE3C0 | RVA: 0x000BEFC0 | VA: 0x004BEFC0 | address: VERIFIED
// 1.1.0 FO: 0x000BE480 | RVA: 0x000BF080 | VA: 0x004BF080 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_AtkSign(cEm2c *a1)
{
  double v2; // st7
  double v3; // st6
  int v4; // et2
  int v5; // edx
  float a4; // [esp+4h] [ebp-14h]
  float v7; // [esp+14h] [ebp-4h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1e; // [esp+20h] [ebp+8h]
  float a1a; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]

  a1->flags_408 |= 0x50000u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 20.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++a1->r_no_2_FE;
  }
  a1c = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.15707964) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_408 & 1) == 0 )
      goto LABEL_14;
    a1d = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = a1d;
    if ( a1d < 0.0 )
    {
      a1e = -v2;
      v2 = a1e;
    }
    a1a = 12250000.0;
    v3 = 1.570796370506287;
    if ( v2 > 1.570796370506287 )
      a1a = 4000000.0;
    if ( a1a <= (double)a1->l_pl_378 || a1->field_73C >= 0.52359879 )
    {
LABEL_14:
      if ( (Rnd() & 1) == 0 || a1->field_74C >= 0.52359879 )
      {
        if ( a1->field_74C <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        return;
      }
LABEL_36:
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      return;
    }
LABEL_26:
    if ( a1->l_pl_378 >= 6250000.0 || v3 <= v2 )
    {
      v4 = Rnd() % 3;
      v5 = v4 - 1;
      if ( v4 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      }
      else if ( v5 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 || (Rnd() & 1) == 0 || pG->dynamicDifficultyLevel_4F98 < 4u )
    return;
  if ( (a1->flags_408 & 1) != 0 )
  {
    a4 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v7 = fabsf(a4);
    a1b = 12250000.0;
    v2 = v7;
    v3 = 1.570796370506287;
    if ( v7 > 1.570796370506287 )
      a1b = 4000000.0;
    if ( a1b > (double)a1->l_pl_378 && a1->field_73C < 0.52359879 )
      goto LABEL_26;
  }
  if ( (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
    goto LABEL_36;
}

//======================================================================
// em2c_R1_SwayBack
// FO: 0x000BE7E0 | RVA: 0x000BF3E0 | VA: 0x004BF3E0 | address: VERIFIED
// 1.1.0 FO: 0x000BE8A0 | RVA: 0x000BF4A0 | VA: 0x004BF4A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_SwayBack(cEm2c *a1)
{
  int v2; // edx
  _DWORD *pFile_380; // eax
  int v4; // edx
  int v5; // et2
  int v6; // edx
  MOTION_FLAGS_mb v7; // [esp-4h] [ebp-18h]
  float a3; // [esp+0h] [ebp-14h]
  float a4; // [esp+4h] [ebp-10h]
  float v10; // [esp+10h] [ebp-4h]
  float a1a; // [esp+1Ch] [ebp+8h]

  if ( !a1->r_no_2_FE )
  {
    v2 = Rnd() % 3;
    pFile_380 = a1->pFile_380;
    a3 = 0.0;
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x7D]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x7E]),
          4u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
LABEL_10:
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0xBu, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
        SndStop(a1->SndHandleId_AB8, 0);
        a1->field_ABC = 0x80;
        SndCall(8u, 0x40u, &a1->pos_94, a1->id_100, 0, a1);
        ++a1->r_no_2_FE;
        a1->m_DmgInfo_328.m_Timer_5 = 3;
        goto LABEL_11;
      }
      v7 = 0x41;
    }
    else
    {
      v7 = 1;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x7F]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x80]),
      4u,
      v7,
      a3,
      0);
    goto LABEL_10;
  }
  if ( a1->r_no_2_FE != 1 )
    return;
LABEL_11:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    a1->flags_408 |= 0x80000u;
  else
    a1->flags_408 |= 0x40000u;
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_74C > 2.0943952 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
      return;
    }
    if ( (Rnd() & 1) == 0 || a1->field_74C >= 0.52359879 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
      return;
    }
    goto LABEL_37;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (Rnd() & 1) != 0 )
  {
    if ( (a1->flags_408 & 1) == 0 )
      goto LABEL_36;
    a4 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v10 = fabsf(a4);
    a1a = 12250000.0;
    if ( v10 > 1.570796370506287 )
      a1a = 4000000.0;
    if ( a1a > (double)a1->l_pl_378 && a1->field_73C < 0.52359879 )
    {
      if ( a1->l_pl_378 >= 6250000.0 || v10 >= 1.570796370506287 )
      {
        v5 = Rnd() % 3;
        v6 = v5 - 1;
        if ( v5 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
        else if ( v6 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA01;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
      }
    }
    else
    {
LABEL_36:
      if ( (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
LABEL_37:
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
}

//======================================================================
// em2c_R1_JumpDown
// FO: 0x000BEB60 | RVA: 0x000BF760 | VA: 0x004BF760 | address: VERIFIED
// 1.1.0 FO: 0x000BEC20 | RVA: 0x000BF820 | VA: 0x004BF820 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_JumpDown(cEm2c *a1)
{
  double x; // st7
  float v2; // [esp+18h] [ebp-20h]
  float Floor; // [esp+18h] [ebp-20h]
  Vec Ang_move; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec Pos_move; // [esp+28h] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x59)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v2 = Muku2(a1->ang_A0.y, a1->field_784, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v2;
      a1->ang_A0.y = LIMIT_ANGLE(v2);
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &Pos_move, &Ang_move);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        x = Pos_move.x;
        a1->flags_408 |= 0x40u;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
        Pos_move.x = x * 0.5;
        Pos_move.z = 0.5 * Pos_move.z;
      }
      MotionAddSpeed(a1, &a1->Motion_1D8, &Pos_move, &Ang_move);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5A)),
        5u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      a1->field_914.x = 0.0;
      a1->field_914.y = -450.0;
      a1->field_914.z = 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      a1->flags_408 |= 0x40u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor > (double)a1->pos_94.y )
      {
        ++a1->r_no_2_FE;
        a1->pos_94.y = Floor;
      }
      MotionMove(a1, 0);
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5B)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 5u:
LABEL_13:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_74C <= 2.0943952 )
        {
          if ( (a1->flags_408 & 0x800) != 0 )
            *(_DWORD *)&a1->r_no_0_FC = 0x1801;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_F_Clear
// FO: 0x000BEF40 | RVA: 0x000BFB40 | VA: 0x004BFB40 | address: VERIFIED
// 1.1.0 FO: 0x000BF000 | RVA: 0x000BFC00 | VA: 0x004BFC00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_F_Clear(cEm2c *a1)
{
  a1->flags_408 |= 0x8080u;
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
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x26u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_95C = 0;
    a1->deltaTimeRelated_948 = 30.0;
    a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 30.0;
    if ( a1->field_74C <= 2.0943952 )
    {
      if ( a1->l_pl_378 <= 25000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->flags_408 &= ~0x800u;
    if ( a1->ptr_99C )
    {
      cModelInfo::setTexBlendTbl(a1->pModelInfo_15C, (TEXBLEND_TBL *)&a1->field_9A0);
      cModelInfo::setBlendRatio(a1->pModelInfo_15C, 0);
      cModelInfo::setBlendType(a1->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
    }
  }
}

//======================================================================
// em2c_R0_Damage
// FO: 0x000BF0E0 | RVA: 0x000BFCE0 | VA: 0x004BFCE0 | address: VERIFIED
// 1.1.0 FO: 0x000BF1A0 | RVA: 0x000BFDA0 | VA: 0x004BFDA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R0_Damage(cEm2c *a1)
{
  a1->flags_408 |= 8u;
  em2c_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// plemKick
// FO: 0x000BF110 | RVA: 0x000BFD10 | VA: 0x004BFD10 | address: VERIFIED
// 1.1.0 FO: 0x000BF1D0 | RVA: 0x000BFDD0 | VA: 0x004BFDD0 | code: same
// address taken by: em2cKickAction
//======================================================================
void __cdecl plemKick(cPlayer *a1)
{
  GLOBAL_WK *v1; // eax
  uint8_t v2; // dl
  float *p_m_Work0_408; // ecx
  float v4; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  pG->Flags_STATUS_2_5024[0] |= STA_PL_EM_ACTION;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
      0,
      6u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->m_Work1_40C = 10.0;
    v1 = pG;
    a1->m_Work1_40C = 1.0 - pG->deltaTime_70 + 10.0;
    a1->m_Work2_mb_410 = 33.0;
    a1->m_Work2_mb_410 = 1.0 - v1->deltaTime_70 + 33.0;
    GameAddPoint(LVADD_CRITICALHIT);
    a1->m_Work0_408 = 17.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 17.0;
    v2 = Rnd() & 3;
    ++a1->r_no_2_FE;
    a1->r_no_3_FF = v2;
  }
  if ( a1->m_Work1_40C > 0.0 )
  {
    a1->m_Work1_40C = a1->m_Work1_40C - pG->deltaTime_70;
    v4 = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = v4;
    a1->ang_A0.y = LIMIT_ANGLE(v4);
    if ( FixedFrame::operator==(&a1->m_Work1_40C, 0) )
    {
      SndCall(1u, 0x11u, &a1->pos_94, 0, 0, a1);
      SndCall(1u, 0x10u, &a1->pos_94, 0, 0, a1);
    }
  }
  p_m_Work0_408 = &a1->m_Work0_408;
  if ( a1->m_Work0_408 > 0.0 )
  {
    *p_m_Work0_408 = *p_m_Work0_408 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work0_408, 0) )
    {
      src.x = 0.0;
      src.y = 1500.0;
      src.z = 300.0;
      PSMTXMultVec(pPL->mat_C, &src, &src);
      if ( PlWepHitCheck3(&src, 0x14u, 1200.0, 0xAu) )
        SndCall(1u, 0xFu, &a1->pos_94, 0, 0, a1);
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 300.0;
      PSMTXMultVec(pPL->mat_C, &src, &src);
      if ( PlWepHitCheck3(&src, 0x14u, 1200.0, 0xAu) )
        SndCall(1u, 0xFu, &a1->pos_94, 0, 0, a1);
    }
  }
  if ( MotionMove(a1, 0) )
    goto LABEL_19;
  if ( a1->m_Work2_mb_410 > 0.0 )
  {
    a1->m_Work2_mb_410 = a1->m_Work2_mb_410 - pG->deltaTime_70;
    goto LABEL_20;
  }
  if ( joyKamae() || (Key.btn_on_18.lo & 0x10F) != 0 )
  {
LABEL_19:
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xFu);
  }
LABEL_20:
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em2c_R1_Dm_F_Blow
// FO: 0x000BF530 | RVA: 0x000C0130 | VA: 0x004C0130 | address: VERIFIED
// 1.1.0 FO: 0x000BF5F0 | RVA: 0x000C01F0 | VA: 0x004C01F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_F_Blow(cEm2c *a1)
{
  double v2; // st7
  double v3; // st7
  _DWORD *v4; // eax
  double v5; // st7
  _DWORD *pFile_380; // eax
  float a3; // [esp+0h] [ebp-14h]
  float a4; // [esp+4h] [ebp-10h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1a = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    a4 = 3.1415927;
    a3 = a1->ang_A0.y;
    if ( v2 >= 1.570796370506287 )
    {
      a1d = Muku(&a1->m_DmgInfo_328.m_PosFrom_8, &a1->pos_94, a3, a4) + a1->ang_A0.y;
      a1->ang_A0.y = a1d;
      v5 = LIMIT_ANGLE(a1d);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v5;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x40]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x41]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x29u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      a1c = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a3, a4) + a1->ang_A0.y;
      a1->ang_A0.y = a1c;
      v3 = LIMIT_ANGLE(a1c);
      v4 = a1->pFile_380;
      a1->ang_A0.y = v3;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v4 + v4[0x3E]),
        (uint16_t *)((char *)v4 + v4[0x3F]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x28u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    if ( a1->hp_324 > 0 )
    {
      SndStop(a1->SndHandleId_AB8, 0);
      a1->field_ABC = 0x80;
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    }
    a1->flags_408 |= 0x4000u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->hp_324 > 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x303;
  }
}

//======================================================================
// em2c_R0_Die
// FO: 0x000BF7A0 | RVA: 0x000C03A0 | VA: 0x004C03A0 | address: VERIFIED
// 1.1.0 FO: 0x000BF860 | RVA: 0x000C0460 | VA: 0x004C0460 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R0_Die(cEm2c *a1)
{
  a1->flags_408 |= 8u;
  em2c_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2c_R1_Die_Lost
// FO: 0x000BF7D0 | RVA: 0x000C03D0 | VA: 0x004C03D0 | address: VERIFIED
// 1.1.0 FO: 0x000BF890 | RVA: 0x000C0490 | VA: 0x004C0490 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Die_Lost(cEm2c *a1)
{
  GLOBAL_WK *v1; // eax

  if ( !a1->r_no_2_FE )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    EmSetDie(a1);
    EmReserveDropItem(a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
    if ( (a1->be_flag_4 & 2) != 0 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x31u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    a1->deltaTimeRelated_40C = 30.0;
    v1 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->deltaTimeRelated_410 = 150.0;
    a1->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 150.0;
    a1->field_960 = 1.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em2c_R1_Die_Normal
// FO: 0x000BF900 | RVA: 0x000C0500 | VA: 0x004C0500 | address: VERIFIED
// 1.1.0 FO: 0x000BF9C0 | RVA: 0x000C05C0 | VA: 0x004C05C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Die_Normal(cEm2c *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x90)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x91)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EmSetDieCnt(a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x33u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 3;
}

//======================================================================
// em2c_R1_Die_Freeze
// FO: 0x000BFA00 | RVA: 0x000C0600 | VA: 0x004C0600 | address: VERIFIED
// 1.1.0 FO: 0x000BFAC0 | RVA: 0x000C06C0 | VA: 0x004C06C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Die_Freeze(cEm2c *a1)
{
  GLOBAL_WK *v1; // eax
  float *p_deltaTimeRelated_410; // ecx
  GLOBAL_WK *v3; // ebx
  Vec pAng; // [esp+4h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    EmSetDieCnt(a1);
    a1->deltaTimeRelated_40C = 11.0;
    v1 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 11.0;
    a1->deltaTimeRelated_410 = 8.0;
    a1->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 8.0;
    ++a1->r_no_2_FE;
  }
  p_deltaTimeRelated_410 = &a1->deltaTimeRelated_410;
  if ( a1->deltaTimeRelated_410 > 0.0 )
  {
    *p_deltaTimeRelated_410 = *p_deltaTimeRelated_410 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_deltaTimeRelated_410, 0) )
    {
      v3 = pG;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
      pAng.x = 0.0;
      pAng.y = GetXZAngle(&a1->pos_94, &v3->Camera_74.CamPoint_A4.Campos_0);
      pAng.z = 0.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, &pAng, 0x24u, 0x32u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(8u, 0x41u, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    a1->be_flag_4 &= ~2u;
    *(_DWORD *)&a1->r_no_0_FC = 3;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em2c_R1_Die_Down
// FO: 0x000BFC20 | RVA: 0x000C0820 | VA: 0x004C0820 | address: VERIFIED
// 1.1.0 FO: 0x000BFCE0 | RVA: 0x000C08E0 | VA: 0x004C08E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Die_Down(cEm2c *a1)
{
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( (a1->flags_408 & 0x4000) != 0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x93]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6D]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6E]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    EmSetDieCnt(a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 3;
}

//======================================================================
// em2cSetDmVal
// FO: 0x000BFD30 | RVA: 0x000C0930 | VA: 0x004C0930 | address: VERIFIED
// 1.1.0 FO: 0x000BFDF0 | RVA: 0x000C09F0 | VA: 0x004C09F0 | code: same
// called by: em2cDmCk, em2cTailDmCk
//======================================================================
int __usercall em2cSetDmVal@<eax>(cEm2c *a1@<esi>)
{
  uint8_t m_Wep_6; // cl
  int result; // eax

  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  if ( (a1->flags_408 & 0x800) != 0 )
    result *= 3;
  return result;
}

//======================================================================
// em2cScaleCompress
// FO: 0x000BFD90 | RVA: 0x000C0990 | VA: 0x004C0990 | address: VERIFIED
// 1.1.0 FO: 0x000BFE50 | RVA: 0x000C0A50 | VA: 0x004C0A50 | code: same
// called by: cEm2c::move
//======================================================================
void __thiscall em2cScaleCompress(cEm2c *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  float a[3][4]; // [esp+10h] [ebp-34h] BYREF

  if ( this->r_no_0_FC == 3 && !this->r_no_1_FD )
  {
    PSMTXIdentity(a);
    a2.x = 1.0;
    a2.y = this->field_960;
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
// em2cLockCk
// FO: 0x000BFE60 | RVA: 0x000C0A60 | VA: 0x004C0A60 | address: VERIFIED
// 1.1.0 FO: 0x000BFF20 | RVA: 0x000C0B20 | VA: 0x004C0B20 | code: same
// called by: em2c_R1_Dash, em2c_R1_Dm_Guard, em2c_R1_Dm_Normal, em2c_R1_Wait, em2c_R1_Wakeup, em2c_R1_Walk
//======================================================================
int __usercall em2cLockCk@<eax>(cEm2c *a1@<esi>)
{
  int result; // eax
  cEm2c *m_SightEm_368; // eax
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  float a4; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC
    || pPL->r_no_1_FD != 6
    || a1->l_pl_378 > 144000000.0
    || pG->weapon_no_4FC0 == 0x10
    || pG->dynamicDifficultyLevel_4F98 < 2u
    || !cItemMgr::bulletNumCurrent(&ItemMgr) )
  {
    return 0;
  }
  switch ( pG->weapon_no_4FC0 )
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
    case 0x1Bu:
    case 0x1Du:
    case 0x26u:
    case 0x27u:
    case 0x2Bu:
      return 0;
    default:
      a4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
      if ( fabsf(a4) > 0.7853981852531433 )
        return 0;
      m_SightEm_368 = (cEm2c *)pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
      if ( m_SightEm_368 && m_SightEm_368 == a1 )
        goto LABEL_19;
      PartsPtr = cModel::getPartsPtr(pPL, 0xA);
      PSMTXInverse(PartsPtr->mat_C, inv);
      v4 = cModel::getPartsPtr(a1, 0);
      PSMTXMultVec(inv, &v4->world_70, &dst);
      if ( dst.x > 0.0 )
        return 0;
      if ( dst.z > 800.0 || dst.z < -800.0 )
        return 0;
      if ( dst.y > 800.0 )
        return 0;
      if ( dst.y < -800.0 )
        return 0;
LABEL_19:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// em2cSetWallMatrix2
// FO: 0x000C00D0 | RVA: 0x000C0CD0 | VA: 0x004C0CD0 | address: VERIFIED
// 1.1.0 FO: 0x000C0190 | RVA: 0x000C0D90 | VA: 0x004C0D90 | code: same
// called by: em2c_R1_DownJump, em2c_R1_ToCeiling, em2c_R1_ToHide, em2c_R1_W_Atk, em2c_R1_W_Fall, em2c_R1_W_Turn180, em2c_R1_W_Wait, em2c_R1_W_Walk (+1 more)
//======================================================================
int __cdecl em2cSetWallMatrix2(float a1)
{
  int v1; // ecx
  int v2; // esi
  float *v3; // edi
  Vec *v4; // ebx
  const Vec *v5; // esi
  double v6; // st7
  double v7; // st6
  double v8; // st5
  double v9; // rt1
  double v10; // st5
  double v11; // st7
  float y; // ecx
  float z; // edx
  double v14; // st7
  Vec *v16; // [esp+10h] [ebp-B0h]
  float v17; // [esp+10h] [ebp-B0h]
  float v18; // [esp+10h] [ebp-B0h]
  float v19; // [esp+10h] [ebp-B0h]
  float rad; // [esp+10h] [ebp-B0h]
  float v21; // [esp+10h] [ebp-B0h]
  float v22; // [esp+10h] [ebp-B0h]
  float v23; // [esp+10h] [ebp-B0h]
  Vec pCross; // [esp+14h] [ebp-ACh] BYREF
  Vec b; // [esp+20h] [ebp-A0h] BYREF
  Vec a; // [esp+2Ch] [ebp-94h] BYREF
  Vec v27; // [esp+38h] [ebp-88h] BYREF
  Vec v28; // [esp+44h] [ebp-7Ch] BYREF
  Vec src; // [esp+50h] [ebp-70h] BYREF
  Vec pNorm; // [esp+5Ch] [ebp-64h] BYREF
  Vec ab; // [esp+68h] [ebp-58h] BYREF
  Vec pos1; // [esp+74h] [ebp-4Ch] BYREF
  Vec dst; // [esp+80h] [ebp-40h] BYREF
  float m[3][4]; // [esp+8Ch] [ebp-34h] BYREF

  v2 = v1;
  v3 = (float *)(v1 + 0xC);
  PSMTXCopy((const float (*)[4])(v1 + 0xC), m);
  v4 = (Vec *)(v2 + 0x94);
  TransMatrix(m, (Vec *)(v2 + 0x94));
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -500.0;
  pos1.z = 1200.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  a.x = 0.0;
  a.y = 0.0;
  a.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    a = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -500.0;
  pos1.z = -1200.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    b = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = -1200.0;
  pos1.y = -500.0;
  pos1.z = 0.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  v28.x = 0.0;
  v28.y = 0.0;
  v28.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    v28 = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 1200.0;
  pos1.y = -500.0;
  pos1.z = 0.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  v27.x = 0.0;
  v27.y = 0.0;
  v27.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    v27 = pNorm;
  PSVECAdd(&a, &b, &ab);
  PSVECAdd(&v28, &ab, &ab);
  PSVECAdd(&v27, &ab, &ab);
  if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    ab.y = 1.0;
  v16 = (Vec *)(v2 + 0x964);
  PSVECNormalize(&ab, (Vec *)(v2 + 0x964));
  *(_DWORD *)(v2 + 0x21C) |= 0x40000000u;
  src.x = 0.0;
  src.y = 1.0;
  src.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v3, &src, &src);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  v5 = (const Vec *)(v2 + 0x964);
  v17 = PSVECDotProduct(&src, v16);
  v6 = v17;
  v7 = -1.0;
  if ( -1.0 == v17 )
  {
    v8 = 1.0;
  }
  else
  {
    v8 = 1.0;
    if ( 1.0 != v6 )
    {
      PSVECCrossProduct(&src, v5, &ab);
      v7 = -1.0;
      v8 = 1.0;
      v6 = v17;
      goto LABEL_21;
    }
  }
  ab.x = 0.0;
  ab.y = 0.0;
  ab.z = v8;
LABEL_21:
  v9 = v8;
  v10 = v6;
  v11 = v9;
  v18 = v10;
  if ( v10 >= v7 )
  {
    if ( v10 > v11 )
      v18 = v11;
  }
  else
  {
    v18 = v7;
  }
  v19 = acos(v18);
  if ( v19 > 0.001 )
  {
    rad = v19 * a1;
    PSMTXRotAxisRad(m, &ab, rad);
    PSMTXConcat(m, (const float (*)[4])v3, (float (*)[4])v3);
  }
  TransMatrix((float (*)[4])v3, v4);
  dst.x = 0.0;
  dst.y = 600.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -600.0;
  pos1.z = 0.0;
  PSMTXMultVec((const float (*)[4])v3, &dst, &dst);
  PSMTXMultVec((const float (*)[4])v3, &pos1, &pos1);
  if ( !cSatMgr::hitCheck(&SatMgr, &dst, &pos1, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) )
    return 0;
  y = pCross.y;
  z = pCross.z;
  v4->x = pCross.x;
  v4->y = y;
  v4->z = z;
  v21 = PSVECDotProduct(&pNorm, v5);
  v14 = -1.0;
  if ( v21 < -1.0 || (v14 = 1.0, v21 > 1.0) )
    v21 = v14;
  ab.x = 0.0;
  v22 = acos(v21);
  v23 = sin(v22);
  ab.y = v23 * 700.0;
  ab.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v3, &ab, &ab);
  PSVECAdd(v4, &ab, v4);
  TransMatrix((float (*)[4])v3, v4);
  return 1;
}
// C0DA6: variable 'v1' is possibly undefined

//======================================================================
// em2cSetFallMatrix
// FO: 0x000C0870 | RVA: 0x000C1470 | VA: 0x004C1470 | address: VERIFIED
// 1.1.0 FO: 0x000C0930 | RVA: 0x000C1530 | VA: 0x004C1530 | code: same
// called by: em2c_R1_Die_Wall, em2c_R1_Dm_Jump, em2c_R1_Dm_Wall, em2c_R1_W_Fall
//======================================================================
void __thiscall em2cSetFallMatrix(cEm2c *this)
{
  Vec *v2; // ebx
  float *v3; // edi
  double v4; // st7
  double v5; // st6
  double v6; // st5
  double v7; // rt2
  double v8; // st5
  double v9; // st7
  float v10; // [esp+10h] [ebp-50h]
  float v11; // [esp+10h] [ebp-50h]
  float v12; // [esp+10h] [ebp-50h]
  float rad; // [esp+10h] [ebp-50h]
  Vec axb; // [esp+14h] [ebp-4Ch] BYREF
  Vec a; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  this->field_964.x = 0.0;
  v2 = &this->field_964;
  this->field_964.y = 1.0;
  this->field_964.z = 0.0;
  this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a.x = 0.0;
  a.z = 0.0;
  v3 = this->mat_C[0];
  a.y = 1.0;
  PSMTXMultVecSR(this->mat_C, &a, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  v10 = PSVECDotProduct(&a, v2);
  v4 = v10;
  v5 = -1.0;
  if ( -1.0 == v10 )
  {
    v6 = 1.0;
  }
  else
  {
    v6 = 1.0;
    if ( 1.0 != v4 )
    {
      PSVECCrossProduct(&a, v2, &axb);
      v4 = v10;
      v6 = 1.0;
      v5 = -1.0;
      goto LABEL_9;
    }
  }
  axb.x = 0.0;
  axb.y = 0.0;
  axb.z = v6;
LABEL_9:
  v7 = v6;
  v8 = v4;
  v9 = v7;
  v11 = v8;
  if ( v8 >= v5 )
  {
    if ( v8 > v9 )
      v11 = v9;
  }
  else
  {
    v11 = v5;
  }
  v12 = acos(v11);
  if ( v12 > 0.001 )
  {
    rad = v12 * 0.2000000029802322;
    PSMTXRotAxisRad(m, &axb, rad);
    PSMTXConcat(m, this->mat_C, this->mat_C);
  }
  TransMatrix((float (*)[4])v3, &this->pos_94);
}

//======================================================================
// em2cPlHeadLost
// FO: 0x000C0A90 | RVA: 0x000C1690 | VA: 0x004C1690 | address: VERIFIED
// 1.1.0 FO: 0x000C0B50 | RVA: 0x000C1750 | VA: 0x004C1750 | code: same
// called by: em2cAtkCk, plem2c_CriticalHit
//======================================================================
void __usercall em2cPlHeadLost(cEm *a1@<esi>)
{
  cParts *PartsPtr; // esi
  PlayerType curPlType_4FC8; // cl
  uint32_t *pOption_50; // ecx
  uint32_t v4; // eax
  cObj01 *v5; // eax
  cModel *v6; // esi
  float v7; // [esp+24h] [ebp-20h]
  Vec src; // [esp+28h] [ebp-1Ch] BYREF
  Vec dst; // [esp+34h] [ebp-10h] BYREF

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Fu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    ((void (__thiscall *)(cPlayer *, _DWORD, cEm *))pPL->setHead_0)(pPL, 0, a1);
    src.x = 0.0;
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    src.y = 68.0;
    src.z = 28.0;
    dst.x = 0.0;
    dst.y = 80.0;
    dst.z = -50.0;
    v7 = pPL->ang_A0.y + 3.141592741012573;
    LIMIT_ANGLE(v7);
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVecSR(pPL->mat_C, &dst, &dst);
    curPlType_4FC8 = pG->curPlType_4FC8;
    if ( curPlType_4FC8 == PlayerType_Ada )
    {
      pOption_50 = pG->pOption_50;
      v4 = pOption_50[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType_4FC8 )
    {
      pOption_50 = pG->pOption_50;
      v4 = pOption_50[7];
    }
    else
    {
      pOption_50 = pG->pOption_50;
      v4 = pOption_50[0x89];
    }
    v5 = SetObj01(
           (cModelData *)((char *)pOption_50 + pOption_50[0xC]),
           (uint32_t *)((char *)pOption_50 + v4),
           &src,
           &pPL->ang_A0,
           &dst,
           15.0,
           150.0,
           0x3E8,
           0x11u);
    v6 = v5;
    if ( v5 )
    {
      v5->LightInfo_164.EnableMask_50 = 1;
      Obj01SetEst(
        v5,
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
    EstSet_0(v6, 0xFFFFFFFF, 0, 0, 0x24u, 0x30u, ESP_CORE_FLAG_NONE, 0, v6, 0);
  }
  else
  {
    PlSetDamageSe(0xD);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Eu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  }
}
// C1750: could not find valid save-restore pair for esi

//======================================================================
// float callcnv_F3 em2cGetPlDir
// FO: 0x000C0D20 | RVA: 0x000C1920 | VA: 0x004C1920 | address: VERIFIED
// 1.1.0 FO: 0x000C0DE0 | RVA: 0x000C19E0 | VA: 0x004C19E0 | code: same
// GameCube name: em2cGetPlDir
// called by: nobody found
//======================================================================
float callcnv_F3 em2cGetPlDir@<st0>(cEm2c *pEm, const Vec *a2@<esi>)
{
  Vec v4; // [esp+4h] [ebp-40h] BYREF
  float v5[3][4]; // [esp+10h] [ebp-34h] BYREF

  PSMTXInverse(pEm->mat_C, v5);
  PSMTXMultVec(v5, a2, &v4);
  return atan2f(v4.z, v4.x);
}

//======================================================================
// em2cWallFallCk
// FO: 0x000C0D90 | RVA: 0x000C1990 | VA: 0x004C1990 | address: VERIFIED
// 1.1.0 FO: 0x000C0E50 | RVA: 0x000C1A50 | VA: 0x004C1A50 | code: same
// called by: em2c_R1_W_Walk
//======================================================================
BOOL __cdecl em2cWallFallCk(cEm2c *a1)
{
  float *v1; // esi
  Vec src; // [esp+4h] [ebp-1Ch] BYREF
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 500.0;
  src.z = 500.0;
  dst.x = 0.0;
  v1 = a1->mat_C[0];
  dst.y = -1000.0;
  dst.z = 500.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  src.x = 0.0;
  src.y = -500.0;
  src.z = 500.0;
  dst.x = 0.0;
  dst.y = -500.0;
  dst.z = -1000.0;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  PSMTXMultVec((const float (*)[4])v1, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) == 0;
}

//======================================================================
// em2cClothSet
// FO: 0x000C0ED0 | RVA: 0x000C1AD0 | VA: 0x004C1AD0 | address: VERIFIED
// 1.1.0 FO: 0x000C0F90 | RVA: 0x000C1B90 | VA: 0x004C1B90 | code: same
// called by: em2c_R0_Init
//======================================================================
void __usercall em2cClothSet(cEm2c *result@<eax>)
{
  if ( !result->type_101 )
  {
    result->clothInfo_7B4.Gravity_3C = 40.0;
    result->clothInfo_7B4.Num_0 = 0x14;
    result->clothInfo_7B4.Rate_40 = 0.60000002;
    result->clothInfo_7B4.pCloth_4 = em2cClothP;
    result->clothInfo_7B4.pLeft_8 = 0;
    result->clothInfo_7B4.WindSin_48 = 0.0;
    result->clothInfo_7B4.pRight_C = 0;
    result->clothInfo_7B4.pUpLeft_10 = 0;
    result->clothInfo_7B4.Stretchy_4C = 0.050000001;
    result->clothInfo_7B4.pUpRight_14 = 0;
    result->clothInfo_7B4.pParent_18 = em2cClothUp;
    result->clothInfo_7B4.pChild_1C = em2cClothDp;
    result->clothInfo_7B4.Move_rate_50 = 0.0;
    result->clothInfo_7B4.pMax_28 = em2cClothMax;
    result->clothInfo_7B4.pWindSin_2C = 0;
    result->clothInfo_7B4.pWindRate_30 = 0;
    result->clothInfo_7B4.pGravity_20 = 0;
    result->clothInfo_7B4.pRate_24 = 0;
    result->clothInfo_7B4.pAtset_34 = 0;
    result->clothInfo_7B4.At_num_38 = 0;
    result->clothInfo_7B4.pEm_at_58 = 0;
    result->clothInfo_7B4.Bundle_num_44 = 3;
    result->clothInfo_7B4.Flag_5C = 0;
    result->clothInfo_7B4.pPtbl_54 = 0;
    PenClothSet(result, &result->clothInfo_7B4, 100.0);
  }
}

//======================================================================
// em2cClothMove
// FO: 0x000C0FF0 | RVA: 0x000C1BF0 | VA: 0x004C1BF0 | address: VERIFIED
// 1.1.0 FO: 0x000C10B0 | RVA: 0x000C1CB0 | VA: 0x004C1CB0 | code: same
// called by: cEm2c::move
//======================================================================
void __cdecl em2cClothMove(cEm2c *a1)
{
  unsigned int i; // edi
  cParts *PartsPtr; // esi

  if ( !a1->type_101 )
  {
    if ( (a1->flags_408 & 0x20000) != 0 )
    {
      a1->be_flag_4 |= 0x200000u;
    }
    else
    {
      PenClothMove2(a1, &a1->clothInfo_7B4);
      for ( i = 0x4B; i <= 0x4C; ++i )
      {
        PartsPtr = cModel::getPartsPtr(a1, i);
        PSMTXConcat(PartsPtr->pParent_6C->mat_C, PartsPtr->l_mat_3C, PartsPtr->mat_C);
        PartsPtr->world_70.x = PartsPtr->mat_C[0][3];
        PartsPtr->world_70.y = PartsPtr->mat_C[1][3];
        PartsPtr->world_70.z = PartsPtr->mat_C[2][3];
      }
      a1->be_flag_4 &= 0xFF1FFFFF;
    }
  }
}

//======================================================================
// em2cSetdLandingEff
// FO: 0x000C10A0 | RVA: 0x000C1CA0 | VA: 0x004C1CA0 | address: VERIFIED
// 1.1.0 FO: 0x000C1160 | RVA: 0x000C1D60 | VA: 0x004C1D60 | code: same
// called by: em2cFootSeMove, em2c_R1_C_Fall, em2c_R1_Die_Wall, em2c_R1_Dm_Jump, em2c_R1_DownJump, em2c_R1_HideFall, em2c_R1_Reset_Wait, em2c_R1_ToCeiling (+2 more)
//======================================================================
void __usercall em2cSetdLandingEff(cEm2c *a1@<esi>)
{
  cModel::getPartsPtr(a1, 0);
  SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
}

//======================================================================
// em2cSetDownEff
// FO: 0x000C10F0 | RVA: 0x000C1CF0 | VA: 0x004C1CF0 | address: VERIFIED
// 1.1.0 FO: 0x000C11B0 | RVA: 0x000C1DB0 | VA: 0x004C1DB0 | code: same
// called by: em2cFootSeMove, em2c_R1_Dm_Jump
//======================================================================
uint32_t __usercall em2cSetDownEff@<eax>(cEm2c *a1@<esi>)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(a1, 0);
  return SndCall(8u, 5u, &PartsPtr->world_70, a1->id_100, 0, a1);
}

//======================================================================
// em2cSetJumpEff
// FO: 0x000C1120 | RVA: 0x000C1D20 | VA: 0x004C1D20 | address: VERIFIED
// 1.1.0 FO: 0x000C11E0 | RVA: 0x000C1DE0 | VA: 0x004C1DE0 | code: same
// called by: nobody found
//======================================================================
void callcnv_F3 em2cSetJumpEff(cEm2c *pEm@<esi>)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(pEm, 0);
  SndCall(8u, 0xEu, &PartsPtr->world_70, pEm->id_100, 0, pEm);
}

//======================================================================
// em2cFallCk
// FO: 0x000C1150 | RVA: 0x000C1D50 | VA: 0x004C1D50 | address: VERIFIED
// 1.1.0 FO: 0x000C1210 | RVA: 0x000C1E10 | VA: 0x004C1E10 | code: same
// called by: em2c_R1_Dash, em2c_R1_F_Wait, em2c_R1_F_Walk, em2c_R1_Turn180, em2c_R1_Wait, em2c_R1_Walk
//======================================================================
int __usercall em2cFallCk@<eax>(cEm2c *a1@<esi>)
{
  float Floor; // [esp+Ch] [ebp-4h]

  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1->pos_94.y - 250.0 < Floor )
    return 0;
  a1->field_964.x = 0.0;
  a1->field_964.y = 1.0;
  a1->field_964.z = 0.0;
  *(_DWORD *)&a1->r_no_0_FC = 0x2001;
  return 1;
}

//======================================================================
// em2cJumpDownCk
// FO: 0x000C11F0 | RVA: 0x000C1DF0 | VA: 0x004C1DF0 | address: VERIFIED
// 1.1.0 FO: 0x000C12B0 | RVA: 0x000C1EB0 | VA: 0x004C1EB0 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl em2cJumpDownCk(cEm2c *pEm)
{
  return 0;
}

//======================================================================
// em2cWallOverCk
// FO: 0x000C1220 | RVA: 0x000C1E20 | VA: 0x004C1E20 | address: VERIFIED
// 1.1.0 FO: 0x000C12E0 | RVA: 0x000C1EE0 | VA: 0x004C1EE0 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall em2cWallOverCk@<eax>(cEm2c *pEm)
{
  return 0;
}

//======================================================================
// em2cNeckMove
// FO: 0x000C1250 | RVA: 0x000C1E50 | VA: 0x004C1E50 | address: VERIFIED
// 1.1.0 FO: 0x000C1310 | RVA: 0x000C1F10 | VA: 0x004C1F10 | code: same
// called by: cEm2c::move
//======================================================================
cParts *__usercall em2cNeckMove@<eax>(cEm2c *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  cParts *result; // eax
  float v4; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  cModel::getPartsPtr(a1, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( SLOBYTE(a1->flags_408) >= 0 )
  {
    v2 = a1->field_98C * 0.8999999761581421;
  }
  else
  {
    v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 1.0471976);
    v2 = a1->field_98C * 0.8999999761581421 + v4 * 0.1000000014901161;
  }
  a1->field_98C = v2;
  result = cModel::getPartsPtr(a1, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = a1->field_98C;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// plemDmSide
// FO: 0x000C1380 | RVA: 0x000C1F80 | VA: 0x004C1F80 | address: VERIFIED
// 1.1.0 FO: 0x000C1440 | RVA: 0x000C2040 | VA: 0x004C2040 | code: same
// address taken by: em2cAtkCk
//======================================================================
void __cdecl plemDmSide(cPlayer *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x83)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x84)),
      5u,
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
// plemDmTail
// FO: 0x000C1480 | RVA: 0x000C2080 | VA: 0x004C2080 | address: VERIFIED
// 1.1.0 FO: 0x000C1540 | RVA: 0x000C2140 | VA: 0x004C2140 | code: same
// address taken by: em2cAtkCk
//======================================================================
void __cdecl plemDmTail(cPlayer *a1)
{
  int r_no_2_FE; // eax
  MOTION_FLAGS_mb v2; // di
  int v3; // et2
  int v4; // edx
  uint16_t *v5; // eax
  _DWORD *pFile_380; // edx
  uint16_t *v7; // ecx

  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  if ( !r_no_2_FE )
  {
    v2 = Rnd() % 0xA < 5 ? 1 : 0x41;
    v3 = Rnd() % 3;
    v4 = v3 - 1;
    if ( v3 == 1 )
    {
      v5 = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x49]);
    }
    else
    {
      if ( v4 == 1 )
      {
        pFile_380 = a1->pFile_380;
        v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x83]);
        v7 = (uint16_t *)((char *)pFile_380 + pFile_380[0x84]);
LABEL_10:
        MotionSetCore(a1, &a1->Motion_1D8, v5, v7, 5u, v2, 0.0, 0);
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 5u);
        PlSetDamageSe(0);
        ++a1->r_no_2_FE;
        goto LABEL_11;
      }
      v5 = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x48]);
    }
    v7 = 0;
    goto LABEL_10;
  }
  if ( r_no_2_FE != 1 )
  {
    a1->pFile_380 = a1->pFile2_384;
    return;
  }
LABEL_11:
  if ( MotionMove(a1, 0) )
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem2cSit
// FO: 0x000C15F0 | RVA: 0x000C21F0 | VA: 0x004C21F0 | address: VERIFIED
// 1.1.0 FO: 0x000C16B0 | RVA: 0x000C22B0 | VA: 0x004C22B0 | code: same
// address taken by: em2cSitAction
//======================================================================
void __cdecl plem2cSit(cPlayer *a1)
{
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++a1->r_no_2_FE;
  }
  if ( !MotionMove(a1, 0) )
    goto LABEL_3;
  EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em2cEscapeCamMove
// FO: 0x000C16E0 | RVA: 0x000C22E0 | VA: 0x004C22E0 | address: VERIFIED
// 1.1.0 FO: 0x000C17A0 | RVA: 0x000C23A0 | VA: 0x004C23A0 | code: same
// called by: plem2cEscape
//======================================================================
void __thiscall em2cEscapeCamMove(cEm2c *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  CAMERA *p_camera_81C; // esi
  float v9; // [esp+10h] [ebp-38h]
  float scale; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  v1 = pG;
  this->camera_81C.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &this->camera_81C.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_81C.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->camera_81C.CamPoint_A4.Target_C,
         &this->camera_81C.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->camera_81C.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->camera_81C.CamPoint_A4.Target_C, &b, &this->camera_81C.CamPoint_A4.Campos_0);
  }
  this->camera_81C.Up_C4.x = 0.0;
  this->camera_81C.Up_C4.y = 1.0;
  this->camera_81C.Up_C4.z = 0.0;
  v3 = this->camera_81C.CamPoint_A4.Campos_0.x - this->camera_81C.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->camera_81C.CamPoint_A4.Campos_0.y - this->camera_81C.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->camera_81C.CamPoint_A4.Campos_0.z - this->camera_81C.CamPoint_A4.Target_C.z;
  v11 = v5 * v5 + v6 + v7 * v7;
  this->camera_81C.cam_field_F4 = SQRTF(v11);
  p_camera_81C = &this->camera_81C;
  CameraSetOrientationUp(p_camera_81C);
  CamCtrl.m_pExtraCamera_250 = p_camera_81C;
}

//======================================================================
// plemBackjump
// FO: 0x000C1990 | RVA: 0x000C2590 | VA: 0x004C2590 | address: VERIFIED
// 1.1.0 FO: 0x000C1A50 | RVA: 0x000C2650 | VA: 0x004C2650 | code: same
// address taken by: em2cBackjumpAction
//======================================================================
void __cdecl plemBackjump(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cParts *PartsPtr; // eax
  cParts *v4; // eax

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0x78;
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
      (uint16_t *)((char *)pFile_380 + pFile_380[0x85]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
    v4 = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x44u, &v4->world_70, 0, 0, a1);
    a1->m_Work2_430 = 0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->m_Work0_408 = 35.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 35.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0;
  }
  if ( a1->m_Work0_408 <= 0.0 )
  {
    if ( (Key.btn_on_18.lo & 0x1F) != 0 )
      a1->m_Work1_42C = 1;
  }
  else
  {
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 20.700001 && a1->Motion_1D8.Seq_frame_B8 < 21.299999 )
    SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
  if ( a1->Motion_1D8.Seq_frame_B8 > 33.700001 && a1->Motion_1D8.Seq_frame_B8 < 34.299999 )
    SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
  if ( !MotionMove(a1, 0) && !a1->m_Work1_42C )
    goto LABEL_3;
  EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plemBackjump2
// FO: 0x000C1C00 | RVA: 0x000C2800 | VA: 0x004C2800 | address: VERIFIED
// 1.1.0 FO: 0x000C1CC0 | RVA: 0x000C28C0 | VA: 0x004C28C0 | code: same
// address taken by: em2cBackjumpAction2
//======================================================================
void __cdecl plemBackjump2(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  cParts *v4; // eax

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
      (uint16_t *)((char *)pFile_380 + pFile_380[0x85]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
    v4 = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x44u, &v4->world_70, 0, 0, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->m_Work2_430 = 0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->m_DmgInfo_328.m_Timer_5 = 0x14;
    a1->m_Work0_408 = 35.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 35.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0;
  }
  if ( a1->m_Work0_408 <= 0.0 )
  {
    if ( (Key.btn_on_18.lo & 0x1F) != 0 )
      a1->m_Work1_42C = 1;
  }
  else
  {
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 20.700001 && a1->Motion_1D8.Seq_frame_B8 < 21.299999 )
    SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
  if ( a1->Motion_1D8.Seq_frame_B8 > 33.700001 && a1->Motion_1D8.Seq_frame_B8 < 34.299999 )
    SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
  if ( MotionMove(a1, 0) || a1->m_Work1_42C )
  {
    EndPlDamage();
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em2cBlendMotSet
// FO: 0x000C1E80 | RVA: 0x000C2A80 | VA: 0x004C2A80 | address: VERIFIED
// 1.1.0 FO: 0x000C1F40 | RVA: 0x000C2B40 | VA: 0x004C2B40 | code: same
// called by: em2c_R1_F_Walk, em2c_R1_Walk
//======================================================================
void __usercall em2cBlendMotSet(
        unsigned __int16 *a1@<edx>,
        cEm2c *a2@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb attr)
{
  double v8; // st7
  float v11; // [esp+14h] [ebp-8h]

  v8 = a2->field_9C0;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(a2, &a2->Motion_1D8, pMot, a1, (int)a2->deltaTimeRelated_9C4, attr, a2->deltaTimeRelated_9C8, 0);
  if ( a2->field_9C0 <= 0.0 )
  {
    a4 = a5;
    pSeq = a7;
  }
  MotionSetCore(a2, &a2->motionInfo_9CC, a4, pSeq, (int)a2->deltaTimeRelated_9C4, attr, a2->deltaTimeRelated_9C8, 0);
  a2->pMotionB_2A8 = &a2->motionInfo_9CC;
  v11 = v8;
  a2->motionInfo_9CC.Brate_C8 = v11 * 0.00390625;
  if ( a2->deltaTimeRelated_9C4 > 0.0 )
    a2->deltaTimeRelated_9C4 = a2->deltaTimeRelated_9C4 - pG->deltaTime_70;
  a2->deltaTimeRelated_9C8 = pG->deltaTime_70 + a2->deltaTimeRelated_9C8;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->deltaTimeRelated_9C8 )
    a2->deltaTimeRelated_9C8 = 0.0;
}

//======================================================================
// em2cBlendMotSet2
// FO: 0x000C2020 | RVA: 0x000C2C20 | VA: 0x004C2C20 | address: VERIFIED
// 1.1.0 FO: 0x000C20E0 | RVA: 0x000C2CE0 | VA: 0x004C2CE0 | code: same
// called by: em2c_R1_Dash
//======================================================================
void __usercall em2cBlendMotSet2(
        unsigned __int16 *a1@<edx>,
        cEm2c *a2@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a4,
        unsigned __int16 *pSeq,
        MOTION_FLAGS_mb attr)
{
  double v6; // st7
  float v7; // [esp+14h] [ebp-8h]

  v6 = a2->field_9C0;
  if ( v6 < 0.0 )
    v6 = -v6;
  v7 = v6;
  MotionSetCore(a2, &a2->Motion_1D8, pMot, a1, (int)a2->deltaTimeRelated_9C4, attr, a2->deltaTimeRelated_9C8, 0);
  MotionSetCore(a2, &a2->motionInfo_9CC, a4, pSeq, (int)a2->deltaTimeRelated_9C4, attr, a2->deltaTimeRelated_9C8, 0);
  a2->pMotionB_2A8 = &a2->motionInfo_9CC;
  a2->motionInfo_9CC.Brate_C8 = v7 * 0.00390625;
  if ( a2->deltaTimeRelated_9C4 > 0.0 )
    a2->deltaTimeRelated_9C4 = a2->deltaTimeRelated_9C4 - pG->deltaTime_70;
  a2->deltaTimeRelated_9C8 = pG->deltaTime_70 + a2->deltaTimeRelated_9C8;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->deltaTimeRelated_9C8 )
    a2->deltaTimeRelated_9C8 = 0.0;
}

//======================================================================
// em2cTexrenderInit
// FO: 0x000C21B0 | RVA: 0x000C2DB0 | VA: 0x004C2DB0 | address: VERIFIED
// 1.1.0 FO: 0x000C2270 | RVA: 0x000C2E70 | VA: 0x004C2E70 | code: same
// called by: em2c_R0_Init
//======================================================================
int __usercall em2cTexrenderInit@<eax>(cEm2c *a1@<eax>)
{
  int result; // eax
  _DWORD *ptr_99C; // esi

  result = (int)Ctrl12GetTexRenderEm2c(a1->ctrl12_ptr_998);
  a1->ptr_99C = (void *)result;
  if ( result )
  {
    a1->field_9A4 = 0xF7;
    a1->field_9A0 = 1;
    a1->field_9A5 = *((_BYTE *)a1->ptr_99C + 0x28);
    *((_DWORD *)a1->ptr_99C + 0xD) = 1;
    ptr_99C = a1->ptr_99C;
    ptr_99C[0xC] = 0xD0;
    ptr_99C[0xB] = 0xD0;
    return 0xD0;
  }
  return result;
}

//======================================================================
// em2cSetFreeze
// FO: 0x000C2220 | RVA: 0x000C2E20 | VA: 0x004C2E20 | address: VERIFIED
// 1.1.0 FO: 0x000C22E0 | RVA: 0x000C2EE0 | VA: 0x004C2EE0 | code: same
// called by: em2cDmCk
//======================================================================
void __usercall em2cSetFreeze(cEm2c *a1@<esi>)
{
  a1->flags_408 |= 0x800u;
  a1->deltaTimeRelated_990 = 900.0;
  a1->deltaTimeRelated_990 = 1.0 - pG->deltaTime_70 + 900.0;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  if ( a1->ptr_99C )
  {
    cModelInfo::setTexBlendTbl(a1->pModelInfo_15C, (TEXBLEND_TBL *)&a1->field_9A0);
    cModelInfo::setBlendRatio(a1->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(a1->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
  }
}

//======================================================================
// em2cNoWallCk
// FO: 0x000C22C0 | RVA: 0x000C2EC0 | VA: 0x004C2EC0 | address: VERIFIED
// 1.1.0 FO: 0x000C2380 | RVA: 0x000C2F80 | VA: 0x004C2F80 | code: same
// called by: em2cToCeilingCk, em2c_R1_W_Walk
//======================================================================
int __usercall em2cNoWallCk@<eax>(cEm2c *a1@<edi>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int v3; // edx
  float *i; // ecx
  double v5; // st5
  double v6; // st4
  float v7; // [esp+0h] [ebp-4h]

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Pos_4.x; ; i += 0x10 )
  {
    if ( *((_BYTE *)i + 0xFFFFFFFC) == 0x10 )
    {
      v5 = a1->pos_94.x - *i;
      v6 = a1->pos_94.z - i[2];
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= pEmi_4F30->Num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em2cFloorTypeCk
// FO: 0x000C2360 | RVA: 0x000C2F60 | VA: 0x004C2F60 | address: VERIFIED
// 1.1.0 FO: 0x000C2420 | RVA: 0x000C3020 | VA: 0x004C3020 | code: same
// called by: em2c_R1_T_Wait
//======================================================================
int __cdecl em2cFloorTypeCk(cEm2c *a1)
{
  int v1; // esi
  Vec *v2; // ebx
  unsigned int i; // edi
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  v1 = 0;
  v2 = &vec;
  for ( i = 0; i < 0x24; i += 0xC )
  {
    PSMTXRotRad(m, 0x79, flt_7F5F9C[v1]);
    TransMatrix(m, v2);
    PSMTXInverse(m, m);
    PSMTXMultVec(m, &a1->pos_94, &dst);
    if ( -flt_7F5F8C[v1] < dst.x && flt_7F5F8C[v1] > (double)dst.x && dst.z > -1000.0 )
      return 0;
    ++v2;
    ++v1;
  }
  return 1;
}
// 7F5F8C: using guessed type float flt_7F5F8C[];
// 7F5F9C: using guessed type float flt_7F5F9C[];

//======================================================================
// em2cAmbushCk
// FO: 0x000C2480 | RVA: 0x000C3080 | VA: 0x004C3080 | address: VERIFIED
// 1.1.0 FO: 0x000C2540 | RVA: 0x000C3140 | VA: 0x004C3140 | code: same
// called by: em2c_R1_BackJump, em2c_R1_Turn180, em2c_R1_Wait, em2c_R1_Walk
//======================================================================
int __usercall em2cAmbushCk@<eax>(cEm2c *a1@<edi>)
{
  double v2; // st7
  unsigned int v3; // esi
  Vec *v4; // ebx
  float y; // ecx
  float z; // edx
  float v7; // [esp+Ch] [ebp-44h]
  float v8; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( a1->l_pl_378 < 25000000.0 )
    return 0;
  v7 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v2 = v7;
  if ( v7 < 0.0 )
  {
    v8 = -v2;
    v2 = v8;
  }
  if ( v2 < 2.0943952 )
    return 0;
  v3 = 1;
  v4 = &newPos[1];
  do
  {
    PSMTXRotRad(m, 0x79, flt_7F5FD8[v3]);
    TransMatrix(m, v4);
    PSMTXInverse(m, m);
    PSMTXMultVec(m, &pPL->pos_94, &dst);
    if ( dst.z > 5000.0 && dst.z < 10000.0 )
    {
      cModel::setPos(a1, &newPos[v3]);
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      a1->pos_old_110.x = a1->pos_94.x;
      a1->pos_old_110.y = y;
      a1->pos_old_110.z = z;
      a1->ang_A0.y = flt_7F5FD8[v3];
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return 1;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 2 );
  return 0;
}
// 7F5FD8: using guessed type float flt_7F5FD8[3];

//======================================================================
// em2cGetFallPos
// FO: 0x000C2670 | RVA: 0x000C3270 | VA: 0x004C3270 | address: VERIFIED
// 1.1.0 FO: 0x000C2730 | RVA: 0x000C3330 | VA: 0x004C3330 | code: same
// called by: em2c_R1_HideFall
//======================================================================
void __usercall em2cGetFallPos(cEm2c *a1@<esi>)
{
  GLOBAL_WK *v1; // ebx
  EMINFO_DATA *pEmi_4F30; // eax
  uint32_t v3; // edi
  int v4; // edx
  float *p_x; // ecx
  double v6; // st4
  double v7; // st3
  float v8; // [esp+8h] [ebp-8h]
  float v9; // [esp+Ch] [ebp-4h]
  float v10; // [esp+Ch] [ebp-4h]

  a1->pos_94 = pPL->pos_94;
  a1->pos_94.y = 4330.0;
  v9 = pPL->ang_A0.y + 3.141592741012573;
  a1->ang_A0.y = v9;
  a1->ang_A0.y = LIMIT_ANGLE(v9);
  v1 = pG;
  if ( pG->pEmi_4F30 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    v10 = 1.0e10;
    v3 = 0;
    if ( pEmi_4F30->Num_0 )
    {
      v4 = 0;
      do
      {
        if ( pEmi_4F30->Data_8[v4].WorkType_0 == 0x12 )
        {
          p_x = &pEmi_4F30->Data_8[v4].Pos_4.x;
          v6 = pPL->pos_94.x - *p_x;
          v7 = pPL->pos_94.z - pEmi_4F30->Data_8[v4].Pos_4.z;
          v8 = v7 * v7 + v6 * v6;
          if ( v8 >= 1000000.0 && v10 >= (double)v8 )
          {
            v10 = v7 * v7 + v6 * v6;
            a1->pos_94.x = *p_x;
            a1->pos_94.y = pEmi_4F30->Data_8[v4].Pos_4.y;
            a1->pos_94.z = pEmi_4F30->Data_8[v4].Pos_4.z;
            a1->pos_94.y = 4330.0;
            v1 = pG;
          }
        }
        pEmi_4F30 = v1->pEmi_4F30;
        ++v3;
        ++v4;
      }
      while ( v3 < pEmi_4F30->Num_0 );
    }
  }
}

//======================================================================
// em2cBreathSe
// FO: 0x000C2800 | RVA: 0x000C3400 | VA: 0x004C3400 | address: VERIFIED
// 1.1.0 FO: 0x000C28C0 | RVA: 0x000C34C0 | VA: 0x004C34C0 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_Dash, em2c_R1_F_Wait, em2c_R1_F_Walk, em2c_R1_Turn180, em2c_R1_W_Turn180, em2c_R1_W_Wait, em2c_R1_W_Walk (+2 more)
//======================================================================
int __usercall em2cBreathSe@<eax>(cEm2c *a1@<esi>)
{
  int result; // eax
  int v2; // ecx

  if ( a1->field_ABC )
  {
    result = a1->field_ABC;
    v2 = (unsigned __int16)(int)(pG->deltaTime_70 * 64.0);
    if ( (unsigned __int16)result <= (unsigned __int16)v2 )
    {
      a1->field_ABC = 0;
    }
    else
    {
      result -= v2;
      a1->field_ABC = result;
    }
  }
  else
  {
    a1->field_ABC = 0xEC0;
    result = SndCall(8u, 0x46u, &a1->pos_94, a1->id_100, 0, a1);
    a1->SndHandleId_AB8 = result;
  }
  return result;
}

//======================================================================
// em2cBreathSeStopCk
// FO: 0x000C28C0 | RVA: 0x000C34C0 | VA: 0x004C34C0 | address: VERIFIED
// 1.1.0 FO: 0x000C2980 | RVA: 0x000C3580 | VA: 0x004C3580 | code: same
// called by: nobody found
//======================================================================
char __usercall em2cBreathSeStopCk@<al>(cEm2c *pEm@<esi>)
{
  int v1; // eax

  LOBYTE(v1) = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (_BYTE)v1 )
  {
    v1 = (unsigned __int8)v1 - 5;
    switch ( v1 )
    {
      case 0:
      case 1:
      case 2:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x20:
      case 0x22:
      case 0x2F:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x35:
      case 0x36:
      case 0x39:
      case 0x3A:
      case 0x3B:
      case 0x3C:
      case 0x3D:
      case 0x3E:
      case 0x3F:
      case 0x40:
      case 0x41:
        LOBYTE(v1) = SndStop(pEm->SndHandleId_AB8, 0);
        pEm->field_ABC = 0x80;
        break;
      default:
        return v1;
    }
  }
  return v1;
}

//======================================================================
// em2cDmCk
// FO: 0x000C2980 | RVA: 0x000C3580 | VA: 0x004C3580 | address: VERIFIED
// 1.1.0 FO: 0x000C2A40 | RVA: 0x000C3640 | VA: 0x004C3640 | code: same
// called by: cEm2c::move
//======================================================================
void __usercall em2cDmCk(cEm2c *a1@<eax>)
{
  uint32_t flags_408; // eax
  uint32_t flag408; // ecx
  uint32_t v4; // eax
  uint32_t v5; // ecx
  uint8_t m_Wep_6; // al
  bool v7; // zf
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint32_t v9; // ecx
  double y; // st7
  int v11; // edi
  bool v12; // c0
  uint32_t v13; // ecx
  BOOL flag; // [esp+18h] [ebp-Ch]
  float v15; // [esp+1Ch] [ebp-8h]
  bool v16; // [esp+23h] [ebp-1h]

  if ( a1->hp_324 > 0 )
  {
    flags_408 = a1->flags_408;
    if ( (flags_408 & 0x100800) == 0
      && (flags_408 & 0x40) == 0
      && !a1->m_DmgInfo_328.m_Flag_4
      && !a1->m_DmgInfo_328.m_Timer_5
      && Flags_ROOM_CheckBit(0x40u) )
    {
      em2cSetFreeze(a1);
      flag408 = a1->flags_408;
      if ( (flag408 & 0x200000) != 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x602;
      }
      else if ( (flag408 & 0x20) != 0 && a1->field_964.y < 0.5 )
      {
LABEL_32:
        *(_DWORD *)&a1->r_no_0_FC = 0x302;
      }
      else if ( (flag408 & 0x10) != 0 || (flag408 & 0x1000) != 0 )
      {
LABEL_120:
        *(_DWORD *)&a1->r_no_0_FC = 0x202;
      }
      else if ( (flag408 & 0x400) != 0 )
      {
LABEL_97:
        *(_DWORD *)&a1->r_no_0_FC = 0x102;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x502;
      }
      return;
    }
    if ( a1->m_DmgInfo_328.m_Flag_4 )
      goto LABEL_40;
    if ( !a1->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( a1->deltaTimeRelated_940 > 0.0 )
            goto LABEL_39;
          a1->deltaTimeRelated_940 = 120.0;
          a1->deltaTimeRelated_940 = 1.0 - pG->deltaTime_70 + 120.0;
          a1->deltaTimeRelated_990 = 0.0;
          LifeDownSet2(a1, 0x1F4, 0, 0);
          if ( a1->hp_324 <= 0 )
          {
            EmSetDie(a1);
            EmReserveDropItem(a1);
            v4 = a1->flags_408;
            if ( (v4 & 0x20) != 0 )
            {
LABEL_21:
              *(_DWORD *)&a1->r_no_0_FC = 0x403;
              return;
            }
            if ( (v4 & 0x10) == 0 && (v4 & 0x1000) == 0 )
            {
LABEL_24:
              if ( (v4 & 0x800) != 0 )
              {
LABEL_25:
                *(_DWORD *)&a1->r_no_0_FC = 0x203;
              }
              else
              {
LABEL_26:
                if ( (v4 & 0x400) != 0 )
                  *(_DWORD *)&a1->r_no_0_FC = 0x303;
                else
                  *(_DWORD *)&a1->r_no_0_FC = 0x103;
              }
              return;
            }
            goto LABEL_120;
          }
          v5 = a1->flags_408;
          if ( (v5 & 0x20) != 0 && a1->field_964.y < 0.5 )
          {
LABEL_30:
            if ( (int)a1->field_95C < 0x3E8 )
              return;
            a1->field_95C = 0;
            goto LABEL_32;
          }
          if ( (v5 & 0x10) != 0 || (v5 & 0x1000) != 0 )
            goto LABEL_120;
          if ( (v5 & 0x400) != 0 )
            goto LABEL_97;
          if ( (v5 & 8) == 0 )
          {
            if ( (v5 & 0x800) != 0 )
LABEL_38:
              *(_DWORD *)&a1->r_no_0_FC = 0x702;
            else
LABEL_102:
              *(_DWORD *)&a1->r_no_0_FC = 2;
          }
          break;
        default:
          goto LABEL_39;
      }
      return;
    }
  }
LABEL_39:
  if ( !a1->m_DmgInfo_328.m_Flag_4 )
    return;
LABEL_40:
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  a1->m_DmgInfo_328.m_Flag_4 = 0;
  if ( m_Wep_6 == 0x19 || m_Wep_6 == 0x1F || m_Wep_6 == 0x20 )
    return;
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = a1->pos_94;
  pG->SeInfo_4F3C.type_C = 0;
  v7 = a1->m_DmgInfo_328.m_Wep_6 == 0x10;
  a1->m_DmgInfo_328.m_Timer_5 = 1;
  if ( v7 )
    a1->m_DmgInfo_328.m_Timer_5 = 0x11;
  a1->deltaTimeRelated_978 = 0.0;
  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v16 = m_pDamageYarare_18->len_28 < 36000000.0;
  v15 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
  if ( v15 < 0.0 )
    v15 = -v15;
  switch ( a1->m_DmgInfo_328.m_Wep_6 )
  {
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xFu:
    case 0x15u:
    case 0x21u:
    case 0x28u:
    case 0x2Cu:
      v9 = a1->flags_408;
      if ( (v9 & 0x800) != 0 || a1->field_73C >= 0.52359879 || (v9 & 0x40000) == 0 || Rnd() % 0x64 < 0x32 )
        goto LABEL_55;
      y = a1->pos_94.y;
      a1->m_DmgInfo_328.m_Timer_5 = 0xA;
      if ( (double)(y > 1700.0) >= m_pDamageYarare_18->cross_C.y )
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0xD01;
      return;
    default:
LABEL_55:
      flag = (a1->flags_408 & 0x100000) != 0;
      v11 = em2cSetDmVal(a1);
      LifeDownSet2(a1, v11, 0, flag);
      v12 = a1->deltaTimeRelated_990 > 0.0;
      a1->field_95C += v11;
      if ( v12 )
      {
        a1->deltaTimeRelated_990 = a1->deltaTimeRelated_990 - (double)(v11 / 6);
        if ( FixedFrame::operator<(&a1->deltaTimeRelated_990, 0) )
          a1->deltaTimeRelated_990 = 0.0;
      }
      cModel::getPartsPtr(a1, 0);
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0xEu:
        case 0x11u:
        case 0x15u:
        case 0x26u:
        case 0x2Bu:
          goto LABEL_59;
        case 7u:
        case 8u:
        case 0x21u:
          if ( v16 )
            goto LABEL_68;
LABEL_59:
          if ( (a1->flags_408 & 0x800) != 0 )
            EmDmBloodSet2(a1, 0x24u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
          else
LABEL_61:
            EmDmBloodSet2(a1, 0x24u, 3u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          if ( (a1->flags_408 & 0x800) == 0 )
            goto LABEL_61;
          EmDmBloodSet2(a1, 0x24u, 0x23u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0x10u:
          if ( (a1->flags_408 & 0x800) != 0 )
            EmDmBloodSet2(a1, 0x24u, 0x24u, 0, ESP_CORE_FLAG_NONE, 0);
          else
            EmDmBloodSet2(a1, 0x24u, 0x25u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0x17u:
        case 0x2Au:
          break;
        default:
LABEL_68:
          if ( (a1->flags_408 & 0x800) != 0 )
            EmDmBloodSet2(a1, 0x24u, 0xFu, 0, ESP_CORE_FLAG_NONE, 0);
          else
            EmDmBloodSet2(a1, 0x24u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
      }
      if ( (a1->flags_408 & 0x800) != 0 )
        SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
      else
        SndCall(8u, 6u, &a1->pos_94, a1->id_100, 0, a1);
      if ( (a1->flags_408 & 0x400000) == 0 )
        goto LABEL_77;
      if ( a1->hp_324 <= 0 )
      {
        a1->hp_324 = 1;
LABEL_77:
        if ( a1->hp_324 <= 0 )
        {
          EmSetDie(a1);
          EmReserveDropItem(a1);
          v4 = a1->flags_408;
          if ( (v4 & 0x20) != 0 )
            goto LABEL_21;
          if ( (v4 & 0x10) == 0 && (v4 & 0x1000) == 0 )
          {
            switch ( a1->m_DmgInfo_328.m_Wep_6 )
            {
              case 5u:
              case 6u:
              case 7u:
              case 8u:
              case 9u:
              case 0xAu:
              case 0xDu:
              case 0xFu:
              case 0x12u:
              case 0x13u:
              case 0x14u:
              case 0x15u:
              case 0x18u:
              case 0x21u:
              case 0x28u:
              case 0x29u:
              case 0x2Cu:
              case 0x2Du:
                goto LABEL_24;
              default:
                if ( (v4 & 0x800) == 0 )
                  goto LABEL_26;
                goto LABEL_25;
            }
          }
          goto LABEL_120;
        }
      }
      v13 = a1->flags_408;
      if ( (v13 & 0x8000) == 0 )
      {
        if ( (v13 & 0x20) != 0 && a1->field_964.y < 0.5 )
          goto LABEL_30;
        if ( (v13 & 0x10) != 0 || (v13 & 0x1000) != 0 )
          goto LABEL_120;
        if ( (v13 & 0x400) != 0 )
        {
          if ( (v13 & 0x800) == 0 || FixedFrame::operator bool(&a1->deltaTimeRelated_990) )
          {
            switch ( a1->m_DmgInfo_328.m_Wep_6 )
            {
              case 7u:
              case 8u:
              case 0x21u:
                if ( v16 )
                  *(_DWORD *)&a1->r_no_0_FC = 0x102;
                break;
              case 0xDu:
              case 0xEu:
              case 0xFu:
              case 0x12u:
              case 0x13u:
              case 0x2Du:
                goto LABEL_97;
              default:
                if ( (Rnd() & 3) == 0 )
                  goto LABEL_97;
                break;
            }
          }
        }
        else if ( (v13 & 8) == 0 )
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
            case 0x10u:
            case 0x11u:
            case 0x15u:
            case 0x1Bu:
            case 0x1Du:
            case 0x26u:
            case 0x27u:
            case 0x28u:
            case 0x2Bu:
              if ( (int)a1->field_95C >= 0x3E8 )
              {
                a1->field_95C = 0;
                if ( (v13 & 0x800) != 0 )
                  goto LABEL_38;
                goto LABEL_102;
              }
              break;
            case 5u:
            case 6u:
            case 0xFu:
            case 0x2Cu:
              if ( (int)a1->field_95C >= 0x3E8 )
              {
                a1->field_95C = 0;
                if ( (v13 & 0x800) != 0 )
                  goto LABEL_106;
                goto LABEL_110;
              }
              break;
            case 7u:
            case 8u:
            case 0x21u:
              if ( v16 && (int)a1->field_95C >= 0x3E8 )
              {
                a1->field_95C = 0;
                if ( (v13 & 0x800) == 0 )
                  goto LABEL_102;
LABEL_106:
                if ( (Rnd() & 3) != 0 )
                  goto LABEL_38;
                goto LABEL_107;
              }
              break;
            case 0xEu:
              return;
            case 0x14u:
              if ( (v13 & 0x800) == 0 )
                goto LABEL_114;
              *(_DWORD *)&a1->r_no_0_FC = 0x802;
              break;
            case 0x17u:
            case 0x2Au:
              if ( (v13 & 0x800) == 0 && v15 < 1.570796370506287 )
LABEL_114:
                *(_DWORD *)&a1->r_no_0_FC = 0x402;
              break;
            default:
              if ( (v13 & 0x800) != 0 )
              {
                if ( (Rnd() & 3) != 0 )
                  *(_DWORD *)&a1->r_no_0_FC = 0x702;
                else
LABEL_107:
                  *(_DWORD *)&a1->r_no_0_FC = 0x802;
              }
              else
              {
LABEL_110:
                if ( v15 >= 1.570796370506287 )
                  goto LABEL_102;
                *(_DWORD *)&a1->r_no_0_FC = 0x402;
              }
              break;
          }
        }
      }
      break;
  }
}
// C371C: conditional instruction was optimized away because di.2>=1

//======================================================================
// em2cTailDmCk
// FO: 0x000C3580 | RVA: 0x000C4180 | VA: 0x004C4180 | address: VERIFIED
// 1.1.0 FO: 0x000C3640 | RVA: 0x000C4240 | VA: 0x004C4240 | code: same
// called by: cEm2c::move
//======================================================================
void __usercall em2cTailDmCk(cEm2c *result@<eax>)
{
  bool v2; // zf
  int v3; // edi

  if ( result->m_DmgInfo_328.m_Flag_4 )
  {
    result->m_DmgInfo_328.m_Flag_4 = 0;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = result->pos_94;
    pG->SeInfo_4F3C.type_C = 0;
    v2 = result->m_DmgInfo_328.m_Wep_6 == 0x10;
    result->m_DmgInfo_328.m_Timer_5 = 1;
    if ( v2 )
      result->m_DmgInfo_328.m_Timer_5 = 0x11;
    result->deltaTimeRelated_978 = 0.0;
    Muku(&result->pos_94, &result->m_DmgInfo_328.m_PosFrom_8, result->ang_A0.y, 3.1415927);
    v3 = em2cSetDmVal(result);
    LifeDownSet2(result, v3, 0, 1u);
    result->field_95C += v3;
    cModel::getPartsPtr(result, 0);
    switch ( result->m_DmgInfo_328.m_Wep_6 )
    {
      case 0x17u:
      case 0x2Au:
        break;
      default:
        if ( (result->flags_408 & 0x800) != 0 )
          EmDmBloodSet2(result, 0x24u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
        else
          EmDmBloodSet2(result, 0x24u, 3u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
    SndCall(8u, 6u, &result->pos_94, result->id_100, 0, result);
  }
}

//======================================================================
// em2c_R0_Init
// FO: 0x000C37D0 | RVA: 0x000C43D0 | VA: 0x004C43D0 | address: VERIFIED
// 1.1.0 FO: 0x000C3890 | RVA: 0x000C4490 | VA: 0x004C4490 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R0_Init(cEm2c *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // edx
  Vec a4; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+38h] [ebp-10h] BYREF

  v1 = a1->type_101 == 1;
  pFile_380 = a1->pFile_380;
  a1->ot_type_12F = 5;
  if ( v1 )
    v3 = pFile_380[0x86];
  else
    v3 = pFile_380[5];
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v3), (uint32_t)pFile_380 + pFile_380[6]) )
  {
    EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4), 0x24u, ESP_DATALOAD_MULTI_OK);
    a1->ctrl12_ptr_998 = GetCtrlCtrl12();
    em2cTexrenderInit(a1);
    a1->pXFlip_2AC = (int16_t *)&unk_7F5CB8;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a1->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 600.0, 500.0, 500.0, 1000.0, 1, 0x2000u, 0xAu);
    a1->State_30C.m_LightFlag_4 |= 1u;
    if ( a1->type_101 == 1 )
    {
      YarareInit(a1, 0.0, 0.0, 0.0, 100.0, 100.0, 1, 1u);
    }
    else
    {
      YarareInit(a1, 0.0, -50.0, 0.0, 190.0, 100.0, 6, 1u);
      YarareAdd(a1, a1->yarareInfo_42C, 0.0, 0.0, 0.0, 240.0, 50.0, 2, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[1], 0.0, 0.0, 0.0, 240.0, 200.0, 3, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[2], 0.0, 0.0, 0.0, 220.0, 50.0, 4, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[3], -400.0, 0.0, 0.0, 140.0, 400.0, 8, 3u);
      YarareAdd(a1, &a1->yarareInfo_42C[4], -400.0, 0.0, 0.0, 110.0, 500.0, 9, 3u);
      YarareAdd(a1, &a1->yarareInfo_42C[5], 0.0, 0.0, 0.0, 140.0, 400.0, 0xC, 3u);
      YarareAdd(a1, &a1->yarareInfo_42C[6], 0.0, 0.0, 0.0, 110.0, 500.0, 0xD, 3u);
      YarareAdd(a1, &a1->yarareInfo_42C[7], 0.0, -500.0, 0.0, 150.0, 500.0, 0x10, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[8], 0.0, -600.0, 0.0, 120.0, 600.0, 0x11, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[9], 0.0, -500.0, 0.0, 150.0, 500.0, 0x14, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[0xA], 0.0, -600.0, 0.0, 120.0, 600.0, 0x15, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[0xB], 0.0, 0.0, 0.0, 190.0, 50.0, 0x1E, 1u);
      YarareAdd(a1, &a1->yarareInfo_42C[0xC], 0.0, 0.0, 0.0, 190.0, 50.0, 0x1F, 1u);
    }
    a1->target_offset0_388.x = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_offset0_388.y = 0.0;
    a1->target_parts1_404 = 0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    em2cClothSet(a1);
    a1->espCoreKind_AC3 = EspPullCoreKind();
    a1->espCoreKind_AC2 = EspPullCoreKind();
    if ( a1->type_101 != 1 )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
    }
    a1->field_794 = a1->pos_94;
    a1->field_7A0 = a1->ang_A0;
    em2cInitRtnSet(a1);
    MotionMove(a1, 0);
    ((void (__cdecl *)())em2c_R1_move_tbl[2 * a1->r_no_1_FD])();
    em2c_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em2c() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em2c_R1_Turn180
// FO: 0x000C3F10 | RVA: 0x000C4B10 | VA: 0x004C4B10 | address: VERIFIED
// 1.1.0 FO: 0x000C3FD0 | RVA: 0x000C4BD0 | VA: 0x004C4BD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Turn180(cEm2c *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v3; // edx
  uint16_t *v4; // ecx
  float a3; // [esp+0h] [ebp-14h]
  float a4; // [esp+4h] [ebp-10h]
  float v7; // [esp+10h] [ebp-4h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a3 = 0.0;
    if ( (a1->flags_408 & 0x800) != 0 )
    {
      v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x34]);
      v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x35]);
    }
    else
    {
      v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x14]);
      v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x13]);
    }
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      MotionSetCore(a1, &a1->Motion_1D8, v3, v4, 5u, (MOTION_FLAGS_mb)0x41u, a3, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v3, v4, 5u, (MOTION_FLAGS_mb)1u, a3, 0);
    a1->rotationRelated_41C = a1->ang_A0.y + 3.141592741012573;
    a1->deltaTimeRelated_40C = 60.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
  {
    a1a = Muku(&a1->pos_94, &a1->field_774, a1->rotationRelated_41C, 0.098174773);
    v7 = a1->rotationRelated_41C + a1a;
    a1->rotationRelated_41C = v7;
    a1->rotationRelated_41C = LIMIT_ANGLE(v7);
    a1b = a1->ang_A0.y + a1a;
    a1->ang_A0.y = a1b;
    a1->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  if ( MotionMove(a1, 0) && !em2cAmbushCk(a1) )
  {
    if ( a1->field_74C <= 2.0943952 )
    {
      if ( (a1->flags_408 & 0x800) != 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1801;
      }
      else if ( a1->l_pl_378 > 25000000.0
             && Rnd() % 0xA >= 8
             && pG->curRoomId_4FAC == 0x221
             && (a4 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927), fabsf(a4) > 1.570796370506287) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      }
      else if ( (Rnd() & 1) == 0
             || a1->field_74C >= 0.52359879
             || FixedFrame::operator bool(&a1->deltaTimeRelated_97C) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
LABEL_29:
  if ( !em2cFallCk(a1) )
    em2cBreathSe(a1);
}

//======================================================================
// em2c_R1_BackJump
// FO: 0x000C4240 | RVA: 0x000C4E40 | VA: 0x004C4E40 | address: VERIFIED
// 1.1.0 FO: 0x000C4300 | RVA: 0x000C4F00 | VA: 0x004C4F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_BackJump(cEm2c *a1)
{
  float a4; // [esp+4h] [ebp-Ch]
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x80u;
  if ( !a1->r_no_3_FF )
    a1->flags_408 |= 0x100u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->deltaTimeRelated_40C = 10.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &a1->field_75C, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) && !em2cAmbushCk(a1) )
  {
    if ( a1->l_pl_378 > 25000000.0
      && Rnd() % 0xA >= 6
      && pG->curRoomId_4FAC == 0x221
      && (a4 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927), fabsf(a4) > 1.570796370506287) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    }
    else if ( !pPL->r_no_0_FC
           || pPL->r_no_1_FD == 6
           || cItemMgr::bulletNumCurrent(&ItemMgr)
           || Rnd() % 0xA < 5
           || (a1->flags_408 & 0x800) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// plem2c_CriticalHit
// FO: 0x000C4510 | RVA: 0x000C5110 | VA: 0x004C5110 | address: VERIFIED
// 1.1.0 FO: 0x000C45D0 | RVA: 0x000C51D0 | VA: 0x004C51D0 | code: same
// address taken by: em2cAtkCk
//======================================================================
void __cdecl plem2c_CriticalHit(cPlayer *a1)
{
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4C]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4D]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2cPlHeadLost(a1);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// em2c_R1_Wakeup
// FO: 0x000C45C0 | RVA: 0x000C51C0 | VA: 0x004C51C0 | address: VERIFIED
// 1.1.0 FO: 0x000C4680 | RVA: 0x000C5280 | VA: 0x004C5280 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Wakeup(cEm2c *a1)
{
  uint32_t flags_408; // eax
  uint32_t v2; // eax
  char data_high; // cl

  a1->flags_408 |= 0x8100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->r_no_3_FF = 0;
    if ( a1->deltaTimeRelated_990 > 0.0 && (a1->flags_408 & 0x800) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x78)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->r_no_3_FF = 1;
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_95C = 0;
    if ( a1->field_74C <= 2.0943952 )
    {
      if ( (a1->flags_408 & 0x800) != 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1801;
      }
      else if ( em2cLockCk(a1) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
  else
  {
    if ( a1->r_no_3_FF )
    {
      flags_408 = a1->flags_408;
      if ( (flags_408 & 0x800) != 0 )
      {
        v2 = flags_408 | 0x8000;
        a1->flags_408 = v2;
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          a1->flags_408 = v2 & 0xFFFFF7FF;
          SndCall(8u, 0x35u, &a1->pos_94, a1->id_100, 0, a1);
          SndCall(8u, 0x36u, &a1->pos_94, a1->id_100, 0, a1);
          if ( a1->ptr_99C )
          {
            cModelInfo::setTexBlendTbl(a1->pModelInfo_15C, (TEXBLEND_TBL *)&a1->field_9A0);
            cModelInfo::setBlendRatio(a1->pModelInfo_15C, 0);
            cModelInfo::setBlendType(a1->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
          }
        }
      }
    }
    data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
    if ( (data_high & 4) != 0 && a1->deltaTimeRelated_990 <= 0.0 )
    {
      if ( data_high >= 0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    }
  }
}

//======================================================================
// em2c_R1_DownJump
// FO: 0x000C4850 | RVA: 0x000C5450 | VA: 0x004C5450 | address: VERIFIED
// 1.1.0 FO: 0x000C4910 | RVA: 0x000C5510 | VA: 0x004C5510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_DownJump(cEm2c *a1)
{
  float x; // eax
  float z; // edx
  float y; // ecx
  float v4; // eax
  float v5; // edx
  Vec dst; // [esp+10h] [ebp-94h] BYREF
  Vec pCross; // [esp+1Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+28h] [ebp-7Ch] BYREF
  Vec pos0; // [esp+34h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+40h] [ebp-64h] BYREF
  float m[3][4]; // [esp+70h] [ebp-34h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6F)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x70)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->flags_408 |= 0x40u;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      MotionMove(a1, 0);
      x = a1->pos_old_110.x;
      z = a1->pos_old_110.z;
      pos0.y = a1->pos_old_110.y;
      y = a1->pos_94.y;
      pos0.x = x;
      pos0.y = pos0.y + 1000.0;
      v4 = a1->pos_94.x;
      pos1.y = y;
      pos0.z = z;
      v5 = a1->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.x = v4;
      pos1.z = v5;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x78, 3.1415927);
      a1->pos_94.y = pCross.y;
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      ++a1->r_no_2_FE;
LABEL_8:
      em2cSetdLandingEff(a1);
      a1->field_964.x = 0.0;
      a1->field_964.y = -1.0;
      a1->field_964.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7B)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
LABEL_9:
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      a1->flags_408 |= 0x120u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(1.0);
      if ( MotionMove(a1, 0) )
      {
        a1->field_964.x = 0.0;
        a1->field_964.y = -1.0;
        a1->field_964.z = 0.0;
        if ( dst.z < -500.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
        *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
      }
      return;
    case 2u:
      goto LABEL_8;
    case 3u:
      goto LABEL_9;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_ToCeiling
// FO: 0x000C4BA0 | RVA: 0x000C57A0 | VA: 0x004C57A0 | address: VERIFIED
// 1.1.0 FO: 0x000C4C60 | RVA: 0x000C5860 | VA: 0x004C5860 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_ToCeiling(cEm2c *a1)
{
  float x; // ecx
  float z; // eax
  float y; // edx
  float v4; // ecx
  float v5; // eax
  Vec dst; // [esp+10h] [ebp-94h] BYREF
  Vec pCross; // [esp+1Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+28h] [ebp-7Ch] BYREF
  Vec pos0; // [esp+34h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+40h] [ebp-64h] BYREF
  float m[3][4]; // [esp+70h] [ebp-34h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        a1->flags_408 |= 0x40u;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
      }
      MotionMove(a1, 0);
      x = a1->pos_old_110.x;
      z = a1->pos_old_110.z;
      pos0.y = a1->pos_old_110.y;
      y = a1->pos_94.y;
      pos0.x = x;
      v4 = a1->pos_94.x;
      pos0.y = pos0.y + 1000.0;
      pos1.x = v4;
      pos0.z = z;
      v5 = a1->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.z = v5;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x7A, 3.1415927);
      a1->pos_94.y = pCross.y;
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      ++a1->r_no_2_FE;
LABEL_7:
      em2cSetdLandingEff(a1);
      a1->field_964.x = 0.0;
      a1->field_964.y = -1.0;
      a1->field_964.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x64)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
LABEL_8:
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      a1->flags_408 |= 0x120u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(1.0);
      if ( MotionMove(a1, 0) )
      {
        a1->field_964.x = 0.0;
        a1->field_964.y = -1.0;
        a1->field_964.z = 0.0;
        if ( dst.z < -500.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
        *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
      }
      return;
    case 2u:
      goto LABEL_7;
    case 3u:
      goto LABEL_8;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_ToHide
// FO: 0x000C4EC0 | RVA: 0x000C5AC0 | VA: 0x004C5AC0 | address: VERIFIED
// 1.1.0 FO: 0x000C4F80 | RVA: 0x000C5B80 | VA: 0x004C5B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_ToHide(cEm2c *a1)
{
  double v1; // st7
  float x; // ecx
  float z; // eax
  float y; // edx
  float v5; // ecx
  float v6; // eax
  double invisible_factor_154; // st6
  float v8; // [esp+10h] [ebp-98h]
  Vec dst; // [esp+14h] [ebp-94h] BYREF
  Vec pCross; // [esp+20h] [ebp-88h] BYREF
  Vec pos0; // [esp+2Ch] [ebp-7Ch] BYREF
  Vec pos1; // [esp+38h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+44h] [ebp-64h] BYREF
  float m[3][4]; // [esp+74h] [ebp-34h] BYREF

  a1->flags_408 |= 0x8100u;
  v1 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        a1->flags_408 |= 0x40u;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
      }
      MotionMove(a1, 0);
      x = a1->pos_old_110.x;
      z = a1->pos_old_110.z;
      pos0.y = a1->pos_old_110.y;
      y = a1->pos_94.y;
      pos0.x = x;
      v5 = a1->pos_94.x;
      pos0.y = pos0.y + 1000.0;
      pos1.x = v5;
      pos0.z = z;
      v6 = a1->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.z = v6;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x7A, 3.1415927);
      a1->pos_94.y = pCross.y;
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      ++a1->r_no_2_FE;
LABEL_7:
      em2cSetdLandingEff(a1);
      a1->field_964.x = 0.0;
      a1->field_964.y = -1.0;
      a1->field_964.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x64)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v1 = 0.0;
      ++a1->r_no_2_FE;
LABEL_8:
      invisible_factor_154 = a1->invisible_factor_154;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      v8 = invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
      a1->invisible_factor_154 = v8;
      if ( v8 <= v1 )
      {
        a1->be_flag_4 &= ~2u;
        a1->invisible_factor_154 = v1;
      }
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      a1->flags_408 |= 0x120u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(1.0);
      if ( MotionMove(a1, 0) )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
        *(_DWORD *)&a1->r_no_0_FC = 0x1301;
      }
      return;
    case 2u:
      goto LABEL_7;
    case 3u:
      goto LABEL_8;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_HideFall
// FO: 0x000C5250 | RVA: 0x000C5E50 | VA: 0x004C5E50 | address: VERIFIED
// 1.1.0 FO: 0x000C5310 | RVA: 0x000C5F10 | VA: 0x004C5F10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_HideFall(cEm2c *a1)
{
  _DWORD *pFile_380; // eax
  uint32_t v2; // ebx
  double v3; // st7
  float a5; // [esp+4h] [ebp-28h]
  float v5; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  float v7; // [esp+18h] [ebp-14h]
  float v8; // [esp+18h] [ebp-14h]
  float v9; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= (unsigned int)&loc_506D90;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      em2cGetFallPos(a1);
      a1->be_flag_4 |= 2u;
      a1->invisible_factor_154 = 0.0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      pFile_380 = a1->pFile_380;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x89]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_12;
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 2u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x89)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      v5 = pG->deltaTime_70 * 0.1000000014901161 + a1->invisible_factor_154;
      a1->invisible_factor_154 = v5;
      if ( v5 > 1.0 )
        a1->invisible_factor_154 = 1.0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      v2 = MotionMove(a1, 0);
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor > (double)a1->pos_94.y )
      {
        a1->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v7 = atan2f(src.z, src.x);
        a1->ang_A0.y = v7;
        a1->invisible_factor_154 = 1.0;
        v3 = 0.0;
        goto LABEL_16;
      }
      if ( v2 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
LABEL_12:
        ++a1->r_no_2_FE;
      }
      break;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x63)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_914.x = 0.0;
      a1->field_914.y = -200.0;
      a1->field_914.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 5u:
LABEL_14:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      v8 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( v8 <= (double)a1->pos_94.y )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = v8;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v9 = atan2f(src.z, src.x);
        a1->ang_A0.y = v9;
        v3 = 0.0;
        a1->field_964.x = 0.0;
        a1->field_964.y = 1.0;
        a1->field_964.z = 0.0;
LABEL_16:
        a5 = v3;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7B)),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          a5,
          0);
        MotionMove(a1, 0);
        a1->r_no_2_FE = 6;
      }
      break;
    case 6u:
      a1->atari_2B4.m_flag_1A |= 0x300u;
      em2cSetdLandingEff(a1);
      a1->field_964.x = 0.0;
      a1->field_964.y = 1.0;
      a1->field_964.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_19;
    case 7u:
LABEL_19:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_74C <= 2.0943952 )
        {
          if ( (a1->flags_408 & 1) != 0 && (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
            *(_DWORD *)&a1->r_no_0_FC = 0x201;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_WallOver
// FO: 0x000C58F0 | RVA: 0x000C64F0 | VA: 0x004C64F0 | address: VERIFIED
// 1.1.0 FO: 0x000C59B0 | RVA: 0x000C65B0 | VA: 0x004C65B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_WallOver(cEm2c *a1)
{
  float v1; // [esp+14h] [ebp-14h]
  float v2; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v1 = Muku2(a1->ang_A0.y, a1->field_784, 0.39269909) + a1->ang_A0.y;
      a1->ang_A0.y = v1;
      a1->ang_A0.y = LIMIT_ANGLE(v1);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->flags_408 |= 0x20u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(0.40000001);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( a1->field_964.y > 0.69999999 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v2 = atan2f(src.z, src.x);
          a1->ang_A0.y = v2;
          if ( a1->field_74C <= 2.0943952 )
          {
            if ( (a1->flags_408 & 0x800) != 0 )
              *(_DWORD *)&a1->r_no_0_FC = 0x1801;
            else
              *(_DWORD *)&a1->r_no_0_FC = 0x101;
          }
          else
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
          }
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
// em2c_R1_F_Wait
// FO: 0x000C5C10 | RVA: 0x000C6810 | VA: 0x004C6810 | address: VERIFIED
// 1.1.0 FO: 0x000C5CD0 | RVA: 0x000C68D0 | VA: 0x004C68D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_F_Wait(cEm2c *a1)
{
  uint16_t *v1; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x180u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    start_seq_frame = 0.0;
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B));
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0x1Eu, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0x1Eu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( pG->playerHpCur_4FB4 > 0 && a1->deltaTimeRelated_948 <= 0.0 )
  {
    if ( a1->field_74C <= 2.0943952 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1801;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
LABEL_13:
  if ( !em2cFallCk(a1) )
    em2cBreathSe(a1);
}

//======================================================================
// em2c_R1_W_Wait
// FO: 0x000C5D10 | RVA: 0x000C6910 | VA: 0x004C6910 | address: VERIFIED
// 1.1.0 FO: 0x000C5DD0 | RVA: 0x000C69D0 | VA: 0x004C69D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_W_Wait(cEm2c *a1)
{
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  a1->flags_408 |= 0x120u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  em2cSetWallMatrix2(0.40000001);
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_948 > 0.0 )
  {
    if ( dst.z < -8000.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
  }
LABEL_9:
  em2cBreathSe(a1);
}

//======================================================================
// em2c_R1_W_Walk
// FO: 0x000C5E50 | RVA: 0x000C6A50 | VA: 0x004C6A50 | address: VERIFIED
// 1.1.0 FO: 0x000C5F10 | RVA: 0x000C6B10 | VA: 0x004C6B10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_W_Walk(cEm2c *a1)
{
  int v1; // et2
  int v2; // eax
  float z; // edx
  uint32_t flags_408; // ecx
  double v5; // st7
  double v6; // st7
  int v7; // et2
  float v8; // [esp+14h] [ebp-B0h]
  float v9; // [esp+14h] [ebp-B0h]
  float v10; // [esp+14h] [ebp-B0h]
  float rad; // [esp+14h] [ebp-B0h]
  float v12; // [esp+14h] [ebp-B0h]
  float v13; // [esp+14h] [ebp-B0h]
  float v14; // [esp+14h] [ebp-B0h]
  float v15; // [esp+14h] [ebp-B0h]
  float v16; // [esp+14h] [ebp-B0h]
  Vec src; // [esp+18h] [ebp-ACh] BYREF
  Vec dst; // [esp+24h] [ebp-A0h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-94h] BYREF
  float v20[3][4]; // [esp+60h] [ebp-64h] BYREF
  float m[3][4]; // [esp+90h] [ebp-34h] BYREF

  a1->flags_408 |= 0x120u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_56;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_418 = Rnd() & 3;
    if ( a1->r_no_3_FF )
    {
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &a1->field_984, &dst);
      v8 = atan2f(dst.z, dst.x);
      a1->rotationRelated_41C = v8;
      v1 = Rnd() % 0x3C;
      v9 = (float)(v1 + 0x3C);
      a1->deltaTimeRelated_40C = v9;
      if ( v1 + 0x3C > 1 )
        a1->deltaTimeRelated_40C = v9 + 1.0 - pG->deltaTime_70;
    }
    else
    {
      a1->rotationRelated_41C = a1->field_814;
      a1->deltaTimeRelated_40C = 0.0;
    }
    v2 = (Rnd() & 3) + 8;
    v10 = (float)v2;
    a1->deltaTimeRelated_410 = v10;
    if ( v2 > 1 )
      a1->deltaTimeRelated_410 = v10 + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  PSMTXInverse(a1->mat_C, v20);
  src.x = pPL->pos_94.x;
  src.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  src.y = src.y + 1800.0;
  src.z = z;
  PSMTXMultVec(v20, &src, &src);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    v12 = Muku2(0.0, a1->field_814, 0.098174773);
    PSMTXRotRad(m, 0x79, v12);
    PSMTXConcat(a1->mat_C, m, a1->mat_C);
    a1->field_814 = a1->field_814 - v12;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    rad = Muku2(0.0, a1->rotationRelated_41C, 0.098174773);
    PSMTXRotRad(m, 0x79, rad);
    PSMTXConcat(a1->mat_C, m, a1->mat_C);
    a1->rotationRelated_41C = a1->rotationRelated_41C - rad;
  }
  em2cSetWallMatrix2(0.40000001);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->deltaTimeRelated_410 <= 0.0 )
    {
      if ( a1->field_964.y > 0.8999999761581421 || a1->field_964.y < -0.8999999761581421 )
      {
        v7 = Rnd() % 0x1E;
        v14 = (float)(v7 + 0x1E);
        a1->deltaTimeRelated_948 = v14;
        if ( v7 + 0x1E > 1 )
          a1->deltaTimeRelated_948 = v14 + 1.0 - pG->deltaTime_70;
        *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
        goto LABEL_56;
      }
    }
    else
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    }
  }
  if ( em2cNoWallCk(a1) && a1->field_964.y < 0.69999999 )
    goto LABEL_45;
  flags_408 = a1->flags_408;
  v5 = src.z;
  if ( (flags_408 & 1) != 0 && src.x > -300.0 && src.x < 300.0 && src.y > 0.0 && src.y < 2200.0 && v5 > 0.0 )
  {
    if ( src.z >= 2000.0 )
    {
      v5 = src.z;
    }
    else
    {
      if ( a1->field_964.y > 0.8999999761581421 )
      {
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &dst, &dst);
        v13 = atan2f(dst.z, dst.x);
        v6 = v13;
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
LABEL_55:
        a1->ang_A0.y = v6;
        goto LABEL_56;
      }
      v5 = src.z;
      if ( a1->field_964.y < -0.8999999761581421
        || a1->field_964.y > -0.1000000014901161 && a1->field_964.y < 0.1000000014901161 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
        goto LABEL_56;
      }
    }
  }
  if ( a1->field_964.y < -0.8999999761581421 && a1->l_pl_378 < 250000.0 )
  {
    if ( Rnd() % 0xA >= 3 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
      goto LABEL_56;
    }
LABEL_45:
    *(_DWORD *)&a1->r_no_0_FC = 0x2001;
    goto LABEL_56;
  }
  if ( (flags_408 & 0x2000) != 0 )
    goto LABEL_45;
  if ( v5 < -8000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
  if ( em2cWallFallCk(a1) )
    goto LABEL_45;
  if ( a1->field_964.y > 0.8999999761581421 && a1->l_pl_378 < 1440000.0 )
  {
    v15 = a1->mat_C[1][3] - pPL->pos_94.y;
    if ( fabsf(v15) < 500.0 && a1->field_73C > 1.0471976 && a1->field_73C < 1.919862230618795 )
    {
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = 1.0;
      PSMTXMultVecSR(a1->mat_C, &dst, &dst);
      v16 = atan2f(dst.z, dst.x);
      v6 = v16;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      goto LABEL_55;
    }
  }
LABEL_56:
  a1->deltaTimeRelated_954 = pG->deltaTime_70 + a1->deltaTimeRelated_954;
  em2cBreathSe(a1);
}

//======================================================================
// em2c_R1_W_Turn180
// FO: 0x000C66C0 | RVA: 0x000C72C0 | VA: 0x004C72C0 | address: VERIFIED
// 1.1.0 FO: 0x000C6780 | RVA: 0x000C7380 | VA: 0x004C7380 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_W_Turn180(cEm2c *a1)
{
  Vec Pos_move; // [esp+Ch] [ebp-4Ch] BYREF
  Vec a2; // [esp+18h] [ebp-40h] BYREF
  float b[3][4]; // [esp+24h] [ebp-34h] BYREF

  a1->flags_408 |= 0x120u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      em2cBreathSe(a1);
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &Pos_move, &a2);
  RotMatrix(b, &a2);
  PSMTXConcat(a1->mat_C, b, a1->mat_C);
  MotionAddSpeed(a1, &a1->Motion_1D8, &Pos_move, &a2);
  em2cSetWallMatrix2(0.40000001);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
  em2cBreathSe(a1);
}

//======================================================================
// em2c_R1_W_Fall
// FO: 0x000C6810 | RVA: 0x000C7410 | VA: 0x004C7410 | address: VERIFIED
// 1.1.0 FO: 0x000C68D0 | RVA: 0x000C74D0 | VA: 0x004C74D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_W_Fall(cEm2c *a1)
{
  _DWORD *pFile_380; // eax
  float Floor; // [esp+18h] [ebp-14h]
  float v3; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x140u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( a1->field_964.y <= 0.8999999761581421 )
      {
        PSVECScale(&a1->field_964, &a1->field_914, 150.0);
      }
      else
      {
        a1->field_914.x = 0.0;
        a1->field_914.y = 80.0;
        a1->field_914.z = 80.0;
        PSMTXMultVecSR(a1->mat_C, &a1->field_914, &a1->field_914);
      }
      a1->deltaTimeRelated_40C = 6.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 6.0;
      SndStop(a1->SndHandleId_AB8, 0);
      a1->field_ABC = 0x80;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
        a1->field_914.y = a1->field_914.y - 20.0;
        Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
        PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
        if ( Floor > (double)a1->pos_94.y )
        {
LABEL_14:
          a1->pos_94.y = Floor;
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v3 = atan2f(src.z, src.x);
          pFile_380 = a1->pFile_380;
          a1->ang_A0.y = v3;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x7B]),
            0,
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          a1->r_no_2_FE = 6;
        }
        else
        {
          em2cSetFallMatrix(a1);
          if ( MotionMove(a1, 0) )
            ++a1->r_no_2_FE;
        }
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        em2cSetWallMatrix2(0.40000001);
        MotionMove(a1, 0);
        if ( FixedFrame::operator==(&a1->deltaTimeRelated_40C, 0) )
          ++a1->r_no_2_FE;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x65)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 3u:
LABEL_13:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor > (double)a1->pos_94.y )
        goto LABEL_14;
      goto LABEL_18;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x63)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 5u:
LABEL_16:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor > (double)a1->pos_94.y )
        goto LABEL_14;
LABEL_18:
      em2cSetFallMatrix(a1);
      MotionMove(a1, 0);
      break;
    case 6u:
      em2cSetdLandingEff(a1);
      a1->field_964.x = 0.0;
      a1->field_964.y = 1.0;
      a1->field_964.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_20;
    case 7u:
LABEL_20:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_74C <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_C_Fall
// FO: 0x000C6F80 | RVA: 0x000C7B80 | VA: 0x004C7B80 | address: VERIFIED
// 1.1.0 FO: 0x000C7040 | RVA: 0x000C7C40 | VA: 0x004C7C40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_C_Fall(cEm2c *a1)
{
  _DWORD *pFile_380; // eax

  a1->flags_408 |= 0x8000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->pos_94.x = -12725.0;
    a1->pos_94.y = 886.0;
    a1->pos_94.z = -80973.0;
    a1->ang_A0.y = -0.58999997;
    a1->field_784 = -0.58999997;
    pFile_380 = a1->pFile_380;
    a1->be_flag_4 |= 2u;
    a1->invisible_factor_154 = 1.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x94]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x95]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->flag_3D0 |= 8u;
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 69.699997 && a1->Motion_1D8.Seq_frame_B8 < 70.300003 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 7u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      em2cSetdLandingEff(a1);
      a1->atari_2B4.m_flag_1A |= 0x300u;
    }
  }
}

//======================================================================
// em2c_R1_Reset_Wait
// FO: 0x000C7110 | RVA: 0x000C7D10 | VA: 0x004C7D10 | address: VERIFIED
// 1.1.0 FO: 0x000C71D0 | RVA: 0x000C7DD0 | VA: 0x004C7DD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Reset_Wait(cEm2c *a1)
{
  int16_t hp_max_326; // cx
  uint32_t v2; // ebx
  float Floor; // [esp+18h] [ebp-14h]
  float v4; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x108000u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      a1->pos_94.y = 4330.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x89)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (a1->flag_3D0 & 1) != 0 )
      {
        hp_max_326 = a1->hp_max_326;
        a1->be_flag_4 |= 2u;
        ++a1->r_no_2_FE;
        a1->hp_324 = hp_max_326;
        goto LABEL_5;
      }
      MotionMove(a1, 0);
      a1->be_flag_4 &= ~2u;
      a1->hp_324 = 0;
      return;
    case 1u:
LABEL_5:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      v2 = MotionMove(a1, 0);
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor > (double)a1->pos_94.y )
        goto LABEL_10;
      if ( v2 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        ++a1->r_no_2_FE;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x63)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_914.x = 0.0;
      a1->field_914.y = -200.0;
      a1->field_914.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      a1->flags_408 |= 0x1000u;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        MotionMove(a1, 0);
      }
      else
      {
LABEL_10:
        a1->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v4 = atan2f(src.z, src.x);
        a1->ang_A0.y = v4;
        a1->field_964.x = 0.0;
        a1->field_964.y = 1.0;
        a1->field_964.z = 0.0;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7B)),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        a1->r_no_2_FE = 4;
      }
      return;
    case 4u:
      a1->atari_2B4.m_flag_1A |= 0x300u;
      em2cSetdLandingEff(a1);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 5u:
LABEL_13:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_74C <= 2.0943952 )
        {
          if ( (a1->flags_408 & 1) != 0 && (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
            *(_DWORD *)&a1->r_no_0_FC = 0x201;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_Dm_Jump
// FO: 0x000C7610 | RVA: 0x000C8210 | VA: 0x004C8210 | address: VERIFIED
// 1.1.0 FO: 0x000C76D0 | RVA: 0x000C82D0 | VA: 0x004C82D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_Jump(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  uint8_t espCoreKind_AC2; // al
  _DWORD *pFile_380; // eax
  _DWORD *v4; // eax
  float Floor; // [esp+18h] [ebp-20h]
  float v6; // [esp+18h] [ebp-20h]
  float v7; // [esp+18h] [ebp-20h]
  float v8; // [esp+18h] [ebp-20h]
  Vec src; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec dst; // [esp+28h] [ebp-10h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->ang_A0.y = GetXZAngle(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8);
      src.x = 0.0;
      src.y = -1028.3199;
      src.z = 0.0;
      PSMTXMultVec(a1->mat_C, &src, &a1->pos_94);
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      ScaleMatrix(a1->mat_C, &a1->scale_AC);
      a1->field_914.x = 0.0;
      a1->field_914.y = 0.0;
      a1->field_914.z = -100.0;
      PSMTXMultVecSR(a1->mat_C, &a1->field_914, &a1->field_914);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x67)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndStop(a1->SndHandleId_AB8, 0);
      a1->field_ABC = 0x80;
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      espCoreKind_AC2 = a1->espCoreKind_AC2;
      a1->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind_AC2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2cSetFallMatrix(a1);
        if ( MotionMove(a1, 0) )
          ++a1->r_no_2_FE;
      }
      else
      {
        a1->pos_94.y = Floor;
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &dst, &dst);
        v6 = atan2f(dst.z, dst.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v6;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x69]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2cSetdLandingEff(a1);
        a1->r_no_2_FE = 4;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      v7 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( v7 <= (double)a1->pos_94.y )
      {
        em2cSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = v7;
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &dst, &dst);
        v8 = atan2f(dst.z, dst.x);
        v4 = a1->pFile_380;
        a1->ang_A0.y = v8;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v4 + v4[0x69]),
          (uint16_t *)((char *)v4 + v4[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2cSetDownEff(a1);
        a1->r_no_2_FE = 4;
      }
      return;
    case 4u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_12;
    case 5u:
LABEL_12:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x303;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xE01;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_Dm_Wall
// FO: 0x000C7BC0 | RVA: 0x000C87C0 | VA: 0x004C87C0 | address: VERIFIED
// 1.1.0 FO: 0x000C7C80 | RVA: 0x000C8880 | VA: 0x004C8880 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_Wall(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  uint8_t espCoreKind_AC2; // cl
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  float Floor; // [esp+18h] [ebp-44h]
  float v6; // [esp+18h] [ebp-44h]
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      PSVECScale(&a1->field_964, &a1->field_914, 100.0);
      PSVECScale(&a1->field_964, &b, 700.0);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndStop(a1->SndHandleId_AB8, 0);
      a1->field_ABC = 0x80;
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      espCoreKind_AC2 = a1->espCoreKind_AC2;
      a1->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind_AC2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2cSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &b, &b);
        v6 = atan2f(b.z, b.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v6;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x69]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        PartsPtr = cModel::getPartsPtr(a1, 0);
        SndCall(8u, 5u, &PartsPtr->world_70, a1->id_100, 0, a1);
        a1->r_no_2_FE = 2;
      }
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_7;
    case 3u:
LABEL_7:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x303;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xE01;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_Dm_C_Freeze
// FO: 0x000C7FB0 | RVA: 0x000C8BB0 | VA: 0x004C8BB0 | address: VERIFIED
// 1.1.0 FO: 0x000C8070 | RVA: 0x000C8C70 | VA: 0x004C8C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_C_Freeze(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  double v2; // st7
  _DWORD *pFile_380; // eax
  uint8_t espCoreKind_AC2; // al
  _DWORD *v5; // eax
  cParts *PartsPtr; // eax
  float v7; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  float v9; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      PSVECScale(&a1->field_964, &a1->field_914, 100.0);
      a1->pos_94 = pPL->pos_94;
      a1->pos_94.y = a1->pos_94.y + 6000.0;
      v7 = pPL->ang_A0.y + 3.141592741012573;
      a1->ang_A0.y = v7;
      v2 = LIMIT_ANGLE(v7);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v2;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x68]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->be_flag_4 |= 2u;
      a1->invisible_factor_154 = 1.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      SndStop(a1->SndHandleId_AB8, 0);
      a1->field_ABC = 0x80;
      SndCall(8u, 0x33u, &a1->pos_94, a1->id_100, 0, a1);
      SndCall(8u, 0x34u, &a1->pos_94, a1->id_100, 0, a1);
      espCoreKind_AC2 = a1->espCoreKind_AC2;
      a1->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind_AC2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v9 = atan2f(src.z, src.x);
        v5 = a1->pFile_380;
        a1->ang_A0.y = v9;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v5 + v5[0x69]),
          (uint16_t *)((char *)v5 + v5[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        PartsPtr = cModel::getPartsPtr(a1, 0);
        SndCall(8u, 5u, &PartsPtr->world_70, a1->id_100, 0, a1);
        a1->atari_2B4.m_flag_1A |= 0x300u;
        a1->r_no_2_FE = 2;
      }
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_7;
    case 3u:
LABEL_7:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x303;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xE01;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2cKickAction
// FO: 0x000C8420 | RVA: 0x000C9020 | VA: 0x004C9020 | address: VERIFIED
// 1.1.0 FO: 0x000C84E0 | RVA: 0x000C90E0 | VA: 0x004C90E0 | code: same
// address taken by: em2c_R1_Dm_F_Normal, em2c_R1_Dm_Freeze
//======================================================================
void __cdecl em2cKickAction(cEm2c *a1)
{
  SetPlDamage(a1, plemKick);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
  if ( pSUB && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x1Eu);
  a1->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2c_R1_Dm_F_Normal
// FO: 0x000C84A0 | RVA: 0x000C90A0 | VA: 0x004C90A0 | address: VERIFIED
// 1.1.0 FO: 0x000C8560 | RVA: 0x000C9160 | VA: 0x004C9160 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_F_Normal(cEm2c *a1)
{
  MOTION_FLAGS_mb v2; // di
  double v3; // st6
  _DWORD *pFile_380; // eax
  bool v5; // c0
  float a3; // [esp+0h] [ebp-14h]
  float dy; // [esp+8h] [ebp-Ch]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a5b; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = ~LOBYTE(a1->Motion_1D8.Mot_attr_40) & 0x40 | 1;
    a1a = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v3 = a1a;
    if ( a1a < 0.0 )
    {
      a5b = -v3;
      v3 = a5b;
    }
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v3 >= 1.570796370506287 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3C]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3D]),
        5u,
        v2,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3A]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3B]),
        5u,
        v2,
        a3,
        0);
    SndStop(a1->SndHandleId_AB8, 0);
    a1->field_ABC = 0x80;
    SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    a1->deltaTimeRelated_40C = 30.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    v5 = a1->deltaTimeRelated_990 > 0.0;
    a1->field_95C = 0;
    if ( v5 )
    {
      if ( a1->field_74C <= 2.0943952 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1801;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
    }
  }
  else
  {
    if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      if ( a1->deltaTimeRelated_990 > 0.0 )
        a1->flags_408 &= ~8u;
    }
    else
    {
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    }
    if ( a1->deltaTimeRelated_990 > 0.0 )
    {
      if ( a1->l_pl_378 < 2250000.0 && !a1->field_AC0 && a1->deltaTimeRelated_990 > 0.0 )
      {
        dy = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
        if ( fabsf(dy) < 0.7853981852531433 )
          cActionButton::set(
            &ActBtn,
            ACT_KICK,
            SCE_PRIO_11,
            em2cKickAction,
            a1,
            ACTCTR_WEP_SET_IGNORE,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
      }
    }
    else
    {
      a1->field_95C = 0;
      *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
    }
  }
}

//======================================================================
// em2c_R1_Die_Wall
// FO: 0x000C87D0 | RVA: 0x000C93D0 | VA: 0x004C93D0 | address: VERIFIED
// 1.1.0 FO: 0x000C8890 | RVA: 0x000C9490 | VA: 0x004C9490 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Die_Wall(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  uint8_t espCoreKind_AC3; // cl
  _DWORD *pFile_380; // eax
  float Floor; // [esp+18h] [ebp-44h]
  float v5; // [esp+18h] [ebp-44h]
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      PSVECScale(&a1->field_964, &a1->field_914, 100.0);
      PSVECScale(&a1->field_964, &b, 700.0);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      espCoreKind_AC3 = a1->espCoreKind_AC3;
      a1->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind_AC3, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1);
      EmSetDieCnt(a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      a1->field_914.y = a1->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&a1->pos_94, &a1->field_914, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2cSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &b, &b);
        v5 = atan2f(b.z, b.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v5;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x69]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2cSetdLandingEff(a1);
        a1->r_no_2_FE = 2;
      }
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_7;
    case 3u:
LABEL_7:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x303;
      break;
    default:
      return;
  }
}

//======================================================================
// em2cRouteCk
// FO: 0x000C8B30 | RVA: 0x000C9730 | VA: 0x004C9730 | address: VERIFIED
// 1.1.0 FO: 0x000C8BF0 | RVA: 0x000C97F0 | VA: 0x004C97F0 | code: same
// called by: cEm2c::move
//======================================================================
void __usercall em2cRouteCk(cEm2c *a1@<esi>)
{
  uint32_t v1; // ecx
  double v2; // st7
  double v3; // st6
  float z; // eax
  double v5; // st7
  float x; // eax
  float y; // ecx
  float v8; // edx
  double v9; // st7
  cPlayer *v10; // eax
  float v11; // [esp+10h] [ebp-5Ch]
  float v12; // [esp+10h] [ebp-5Ch]
  float v13; // [esp+10h] [ebp-5Ch]
  float v14; // [esp+10h] [ebp-5Ch]
  float v15; // [esp+10h] [ebp-5Ch]
  float v16; // [esp+10h] [ebp-5Ch]
  Vec pos1; // [esp+14h] [ebp-58h] BYREF
  Vec src; // [esp+20h] [ebp-4Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+38h] [ebp-34h] BYREF

  if ( a1->hp_324 > 0 )
  {
    v1 = 0;
    v11 = pPL->pos_94.y - a1->pos_94.y;
    v2 = v11;
    if ( v11 < 0.0 )
    {
      v12 = -v2;
      v2 = v12;
    }
    if ( v2 > 1000.0 )
      v1 = 1;
    RouteCkToPos(a1, &pPL->pos_94, &a1->field_75C, v1, 0);
    v13 = Muku(&a1->pos_94, &a1->field_75C, a1->ang_A0.y, 3.1415927);
    a1->field_738 = v13;
    v3 = v13;
    if ( v13 < 0.0 )
      v3 = -v3;
    v14 = v3;
    a1->field_73C = v14;
    if ( !a1->r_no_0_FC )
    {
      a1->field_738 = 0.0;
      a1->field_73C = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    src.x = pPL->pos_94.x;
    src.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    src.y = src.y + 1800.0;
    src.z = z;
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &src, &dst);
    v15 = atan2f(dst.z, dst.x);
    a1->field_814 = v15;
    v5 = v15;
    if ( v15 < 0.0 )
      v5 = -v5;
    a1->flags_408 &= ~1u;
    v16 = v5;
    a1->field_818 = v16;
    if ( a1->r_no_0_FC )
    {
      dst = cModel::getPartsPtr(a1, 0)->world_70;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y + 1500.0;
      pos1.z = pPL->pos_94.z;
      if ( !cSatMgr::hitCheck(&EatMgr, &dst, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        a1->flags_408 |= 1u;
    }
    a1->field_754 = RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
    a1->field_758 = RouteCkPosToPosDis(&a1->field_788, &pPL->pos_94);
    x = a1->field_75C.x;
    y = a1->field_75C.y;
    a1->field_748 = a1->field_738;
    v8 = a1->field_75C.z;
    v9 = a1->field_73C;
    a1->field_774.x = x;
    a1->field_74C = v9;
    a1->field_774.y = y;
    a1->field_774.z = v8;
    a1->field_750 = a1->l_pl_378;
    v10 = pPL;
    a1->flags_408 &= ~4u;
    a1->player_ptr_780 = v10;
  }
}

//======================================================================
// em2cAtkCk
// FO: 0x000C8E60 | RVA: 0x000C9A60 | VA: 0x004C9A60 | address: VERIFIED
// 1.1.0 FO: 0x000C8F20 | RVA: 0x000C9B20 | VA: 0x004C9B20 | code: same
// called by: em2c_R1_Atk, em2c_R1_BackKnuckle, em2c_R1_C_Wait, em2c_R1_F_Atk, em2c_R1_HideAtk, em2c_R1_JumpAtk, em2c_R1_T_Hide, em2c_R1_T_Wait (+2 more)
//======================================================================
void __usercall em2cAtkCk(int a1@<eax>, cEm2c *a2@<ecx>, int arg0)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v7; // eax
  cPlayer *v8; // eax
  Vec *p_pos_94; // edi
  double v10; // st7
  cPlayer *v11; // eax
  float a3; // [esp+0h] [ebp-1Ch]
  float a4a; // [esp+4h] [ebp-18h]
  float a4; // [esp+4h] [ebp-18h]
  char v15; // [esp+14h] [ebp-8h]
  float *p_y; // [esp+18h] [ebp-4h]

  if ( !a2->atkInProgress_ABF )
  {
    PartsPtr = cModel::getPartsPtr(a2, arg0);
    p_world_70 = &PartsPtr->world_70;
    v7 = EmAtkHitCk(&stru_7F5DA8[a1], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
    v15 = v7;
    if ( v7 )
    {
      if ( (v7 & 1) != 0 )
      {
        switch ( a1 )
        {
          case 0:
            v8 = pPL;
            p_pos_94 = &a2->pos_94;
            if ( (a2->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = p_pos_94->x;
              v8->m_DmgInfo_328.m_PosFrom_8.y = a2->pos_94.y;
              v8->m_DmgInfo_328.m_PosFrom_8.z = a2->pos_94.z;
              EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x18u);
            }
            else
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = p_pos_94->x;
              v8->m_DmgInfo_328.m_PosFrom_8.y = a2->pos_94.y;
              v8->m_DmgInfo_328.m_PosFrom_8.z = a2->pos_94.z;
              EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x17u);
            }
            if ( pG->playerHpCur_4FB4 <= 0 )
              goto LABEL_20;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a2, plemDmSide);
            a4a = Muku(&pPL->pos_94, &a2->pos_94, pPL->ang_A0.y, 3.1415927);
            v10 = fabsf(a4a);
            a4 = 3.1415927;
            a3 = pPL->ang_A0.y;
            p_y = &pPL->ang_A0.y;
            if ( v10 >= 1.570796370506287 )
            {
              *p_y = Muku(&a2->pos_94, &pPL->pos_94, a3, a4) + *p_y;
              pPL->r_no_3_FF = 1;
            }
            else
            {
              *p_y = Muku(&pPL->pos_94, &a2->pos_94, a3, a4) + *p_y;
              pPL->r_no_3_FF = 0;
            }
            if ( (a2->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
              pPL->r_no_3_FF = pPL->r_no_3_FF == 0;
            break;
          case 1:
            pPL->m_DmgInfo_328.m_PosFrom_8 = a2->pos_94;
            EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x15u);
            if ( pG->playerHpCur_4FB4 > 0 )
              goto LABEL_28;
            pG->playerHpCur_4FB4 = 0;
            SetPlDamage(a2, plem2c_CriticalHit);
            break;
          case 2:
            EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x19u);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a2->pos_94);
            PlSetDamage(8, 0, 0);
            break;
          case 3:
            v11 = pPL;
            if ( (a2->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = a2->pos_94.x;
              v11->m_DmgInfo_328.m_PosFrom_8.y = a2->pos_94.y;
              v11->m_DmgInfo_328.m_PosFrom_8.z = a2->pos_94.z;
              EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x18u);
            }
            else
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = a2->pos_94.x;
              v11->m_DmgInfo_328.m_PosFrom_8.y = a2->pos_94.y;
              v11->m_DmgInfo_328.m_PosFrom_8.z = a2->pos_94.z;
              EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x17u);
            }
            if ( pG->playerHpCur_4FB4 <= 0 )
              goto LABEL_20;
            break;
          case 4:
            pPL->m_DmgInfo_328.m_PosFrom_8 = a2->pos_94;
            EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x22u);
            if ( pG->playerHpCur_4FB4 <= 0 )
LABEL_20:
              em2cPlHeadLost(a2);
            break;
          case 5:
            EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x1Cu);
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Du, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            if ( pG->playerHpCur_4FB4 > 0 )
              goto LABEL_29;
            goto LABEL_28;
          case 7:
            EmPlBloodSet2(a2, p_world_70, 1u, 0x24u, 0x1Au);
            if ( pG->playerHpCur_4FB4 > 0 )
            {
LABEL_29:
              PlSetFace(FACE_SURPRISE);
              SetPlDamage(a2, plemDmTail);
            }
            else
            {
LABEL_28:
              pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a2->pos_94);
              PlSetDamage(8, 0, 0);
            }
            break;
          default:
            break;
        }
        LOBYTE(v7) = v15;
        a2->atkInProgress_ABF = 1;
        a2->flag_3D0 |= 4u;
      }
      if ( (v7 & 2) != 0 )
      {
        EmSubBloodSet(a2, p_world_70, 1u, 0xFFu, 0xFFu);
        a2->atkInProgress_ABF = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      SndCall(8u, 0xDu, &a2->pos_94, a2->id_100, 0, a2);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// em2cDoorOpenCk
// FO: 0x000C94B0 | RVA: 0x000CA0B0 | VA: 0x004CA0B0 | address: VERIFIED
// 1.1.0 FO: 0x000C9570 | RVA: 0x000CA170 | VA: 0x004CA170 | code: same
// called by: em2c_R1_Dash, em2c_R1_F_Walk, em2c_R1_Walk
//======================================================================
void __usercall em2cDoorOpenCk(cEm2c *a1@<esi>)
{
  uint32_t v1; // eax
  cEm *v2; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  double v8; // st7
  double z; // st7
  uint32_t v10; // eax
  uint8_t v11; // al
  uint32_t v12; // [esp+14h] [ebp-18h]
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  if ( a1->deltaTimeRelated_980 <= 0.0 && a1->field_958 <= 3.0 )
  {
    v1 = 0;
    v12 = 0;
    while ( v1 < EmMgr.m_nArray_8 )
    {
      v2 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      if ( (v2->be_flag_4 & 0x201) != 1 )
        goto LABEL_33;
      if ( v2->id_100 != 0x51 )
        goto LABEL_33;
      if ( v2->hp_324 <= 0 )
        goto LABEL_33;
      v3 = a1->pos_94.x - v2->pos_94.x;
      v4 = v3 * v3;
      v5 = a1->pos_94.y - v2->pos_94.y;
      v6 = v4;
      v7 = a1->pos_94.z - v2->pos_94.z;
      v13 = v5 * v5 + v6 + v7 * v7;
      if ( v13 > 6250000.0 )
        goto LABEL_33;
      v14 = Muku2(*(float *)&v2[1].sce_func_398, a1->ang_A0.y, 3.1415927);
      v8 = v14;
      if ( v14 < 0.0 )
      {
        v14 = -v8;
        v8 = v14;
      }
      if ( v8 > 0.7853981852531433 && v8 < 2.35619455575943 )
        goto LABEL_33;
      PSMTXMultVec((const float (*)[4])&v2[1].m_StatusFlag_3CC, &a1->pos_94, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_18:
          if ( v2[1].mat_C[1][2] >= (double)dst.x && -v2[1].mat_C[1][2] <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
          {
            v10 = cEmDoor::ckOpen((cEmDoor *)v2) - 1;
            if ( v10 )
            {
              if ( v10 - 1 >= 2 )
              {
                if ( v2->hp_324 <= 0x12C )
                {
                  if ( (a1->flags_408 & 0x800) != 0 )
                    *(_DWORD *)&a1->r_no_0_FC = 0x1001901;
                  else
                    *(_DWORD *)&a1->r_no_0_FC = 0x1000901;
                }
                else
                {
                  cEmDoor::setShock((cEmDoor *)v2, 0, &a1->pos_94, 0);
                  v2->hp_324 -= 0x320;
                  if ( v2->hp_324 <= 0 )
                    v2->hp_324 = 1;
                  v11 = Rnd();
                  FixedFrame::operator=(&a1->deltaTimeRelated_980, v11 % 0xF + 0xF);
                  a1->deltaTimeRelated_97C = 150.0;
                  a1->deltaTimeRelated_97C = 1.0 - pG->deltaTime_70 + 150.0;
                  if ( a1->r_no_0_FC == 1 && a1->r_no_1_FD == 2 )
                    *(_DWORD *)&a1->r_no_0_FC = 0x101;
                }
              }
            }
          }
        }
      }
      else if ( dst.z <= 0.0 && z >= -800.0 )
      {
        goto LABEL_18;
      }
LABEL_33:
      v1 = v12 + 1;
      v12 = v1;
    }
  }
}

//======================================================================
// em2cDoorOpenCk2
// FO: 0x000C9880 | RVA: 0x000CA480 | VA: 0x004CA480 | address: VERIFIED
// 1.1.0 FO: 0x000C9940 | RVA: 0x000CA540 | VA: 0x004CA540 | code: same
// called by: em2c_R1_Atk, em2c_R1_F_Atk
//======================================================================
void __fastcall em2cDoorOpenCk2(cEm2c *a1)
{
  uint32_t v1; // ebx
  cEm *v2; // esi
  Vec *p_pos_94; // edi
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  double z; // st7
  uint32_t v11; // eax
  cEm2c *v12; // [esp+18h] [ebp-18h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v1 = 0;
  v12 = a1;
  while ( v1 < EmMgr.m_nArray_8 )
  {
    v2 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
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
    v14 = Muku2(*(float *)&v2[1].sce_func_398, a1->ang_A0.y, 3.1415927);
    v9 = v14;
    if ( v14 < 0.0 )
    {
      v14 = -v9;
      v9 = v14;
    }
    if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
    {
      PSMTXMultVec((const float (*)[4])&v2[1].m_StatusFlag_3CC, p_pos_94, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_16:
          if ( v2[1].mat_C[1][2] >= (double)dst.x && -v2[1].mat_C[1][2] <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
          {
            v11 = cEmDoor::ckOpen((cEmDoor *)v2) - 1;
            if ( v11 )
            {
              if ( v11 - 1 >= 2 )
                cEmDoor::setOpen((cEmDoor *)v2, p_pos_94, 0, 0, 1u);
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
// em2cFootSeMove
// FO: 0x000C9B00 | RVA: 0x000CA700 | VA: 0x004CA700 | address: VERIFIED
// 1.1.0 FO: 0x000C9BC0 | RVA: 0x000CA7C0 | VA: 0x004CA7C0 | code: same
// called by: cEm2c::move
//======================================================================
void __usercall em2cFootSeMove(cEm2c *a1@<eax>)
{
  char v2; // al
  int v3; // eax
  cParts *PartsPtr; // edi
  cParts *v5; // eax

  v2 = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
  if ( v2 && !a1->type_101 )
  {
    switch ( v2 )
    {
      case 1:
        v3 = 0x12;
        goto LABEL_6;
      case 2:
        v3 = 0x16;
LABEL_6:
        PartsPtr = cModel::getPartsPtr(a1, v3);
        cModel::getPartsPtr(a1, 0);
        if ( a1->field_964.y < 0.0 )
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x24u, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        break;
      case 5:
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        em2cSetdLandingEff(a1);
        break;
      case 6:
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        em2cSetDownEff(a1);
        break;
      case 0xF:
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        v5 = cModel::getPartsPtr(a1, 0);
        SndCall(8u, 0xEu, &v5->world_70, a1->id_100, 0, a1);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// em2cDownJumpCk
// FO: 0x000C9C30 | RVA: 0x000CA830 | VA: 0x004CA830 | address: VERIFIED
// 1.1.0 FO: 0x000C9CF0 | RVA: 0x000CA8F0 | VA: 0x004CA8F0 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl em2cDownJumpCk(cEm2c *pEm)
{
  if ( (pEm->flags_408 & 0x4000) != 0 )
    Rnd();
  return 0;
}

//======================================================================
// em2cToCeilingCk
// FO: 0x000C9C70 | RVA: 0x000CA870 | VA: 0x004CA870 | address: VERIFIED
// 1.1.0 FO: 0x000C9D30 | RVA: 0x000CA930 | VA: 0x004CA930 | code: same
// called by: em2c_R1_Dm_Guard, em2c_R1_Dm_Normal, em2c_R1_Wait, em2c_R1_Walk
//======================================================================
int __thiscall em2cToCeilingCk(cEm2c *this)
{
  float x; // edx
  float z; // ecx
  Vec pos0; // [esp+4h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+10h] [ebp-10h] BYREF

  if ( pG->curRoomId_4FAC != 0x221 )
    return 0;
  if ( em2cNoWallCk(this) )
    return 0;
  x = this->pos_94.x;
  z = this->pos_94.z;
  pos0.y = this->pos_94.y;
  pos1.y = pos0.y;
  pos0.y = pos0.y + 500.0;
  pos1.x = x;
  pos0.x = x;
  pos1.y = pos1.y + 8000.0;
  pos1.z = z;
  pos0.z = z;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  this->field_95C = 0;
  *(_DWORD *)&this->r_no_0_FC = 0x1101;
  return 1;
}

//======================================================================
// em2cSitAction
// FO: 0x000C9D70 | RVA: 0x000CA970 | VA: 0x004CA970 | address: VERIFIED
// 1.1.0 FO: 0x000C9E30 | RVA: 0x000CAA30 | VA: 0x004CAA30 | code: same
// address taken by: em2c_R1_BackKnuckle, em2c_R1_C_Wait, em2c_R1_HideAtk, em2c_R1_JumpAtk
//======================================================================
void __cdecl em2cSitAction(cEm2c *a1)
{
  SetPlDamage(a1, plem2cSit);
  a1->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// plem2cEscape
// FO: 0x000C9DA0 | RVA: 0x000CA9A0 | VA: 0x004CA9A0 | address: VERIFIED
// 1.1.0 FO: 0x000C9E60 | RVA: 0x000CAA60 | VA: 0x004CAA60 | code: same
// address taken by: em2cEscapeAction
//======================================================================
void __cdecl plem2cEscape(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // eax
  int r_no_2_FE; // ecx
  int v3; // ebx
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  int v6; // eax
  cParts *v7; // eax
  int v8; // [esp+14h] [ebp-20h]
  float v9; // [esp+14h] [ebp-20h]
  Vec src; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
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
    Muku(&pEmCatch_3C0->pos_94, &a1->pos_94, a1->ang_A0.y, 3.1415927);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    v8 = Rnd() & 1;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    v3 = cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) != 0;
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v3 |= 2u;
    if ( v3 == 3 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x85)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        5.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PartsPtr = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
      v5 = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x44u, &v5->world_70, 0, 0, a1);
      a1->m_Work2_430 = 0;
    }
    else
    {
      v6 = 1;
      if ( (v3 & 1) == 0 )
        v6 = v8;
      if ( (v3 & 2) != 0 || !v6 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x74)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x75)),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x74)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x75)),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
      v7 = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x11u, &v7->world_70, 0, 0, a1);
      a1->m_Work2_430 = 1;
    }
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->m_Work0_408 = 50.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0xF;
  }
  if ( a1->m_Work2_430 )
  {
    em2cEscapeCamMove((cEm2c *)a1->pEmCatch_3C0);
    if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
    {
      EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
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
  if ( a1->m_Work1_42C )
  {
    v9 = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v9;
    a1->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(a1, 0) )
    a1->m_Work0_408 = 0.0;
  if ( a1->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em2cBackjumpAction
// FO: 0x000CA460 | RVA: 0x000CB060 | VA: 0x004CB060 | address: VERIFIED
// 1.1.0 FO: 0x000CA520 | RVA: 0x000CB120 | VA: 0x004CB120 | code: same
// address taken by: em2c_R1_T_Wait
//======================================================================
void __cdecl em2cBackjumpAction(cEm2c *a1)
{
  SetPlDamage(a1, plemBackjump);
  a1->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2cBackjumpAction2
// FO: 0x000CA490 | RVA: 0x000CB090 | VA: 0x004CB090 | address: VERIFIED
// 1.1.0 FO: 0x000CA550 | RVA: 0x000CB150 | VA: 0x004CB150 | code: same
// address taken by: em2c_R1_HideAtk
//======================================================================
void __cdecl em2cBackjumpAction2(cEm2c *a1)
{
  SetPlDamage(a1, plemBackjump2);
  a1->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2cGetTail
// FO: 0x000CA4C0 | RVA: 0x000CB0C0 | VA: 0x004CB0C0 | address: VERIFIED
// 1.1.0 FO: 0x000CA580 | RVA: 0x000CB180 | VA: 0x004CB180 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_HideAtk, em2c_R1_HideWait
//======================================================================
void __cdecl em2cGetTail(cEm2c *a1)
{
  uint32_t v1; // ecx
  uint8_t *p_id_100; // eax

  if ( !a1->tailPartNo_994 )
  {
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      p_id_100 = &EmMgr.m_Array_4->id_100;
      while ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) != 1
           || *p_id_100 != 0x2C
           || *((__int16 *)p_id_100 + 0x112) <= 0
           || p_id_100 + 0xFFFFFF00 == (uint8_t *)a1
           || p_id_100[1] != 1 )
      {
        ++v1;
        p_id_100 += EmMgr.m_blockSize_C;
        if ( v1 >= EmMgr.m_nArray_8 )
          return;
      }
      a1->tailPartNo_994 = (uint32_t)(p_id_100 + 0xFFFFFF00);
    }
  }
}

//======================================================================
// em2cDoorCk
// FO: 0x000CA570 | RVA: 0x000CB170 | VA: 0x004CB170 | address: VERIFIED
// 1.1.0 FO: 0x000CA630 | RVA: 0x000CB230 | VA: 0x004CB230 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_HideWait, em2c_R1_T_Wait
//======================================================================
int __cdecl em2cDoorCk(cEm2c *a1)
{
  uint32_t v1; // edx
  uint8_t *p_id_100; // ecx
  double v3; // st5
  double v4; // st4
  float v6; // [esp+Ch] [ebp-4h]

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id_100 = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1
      && (*p_id_100 == 0x51 || *p_id_100 == 0x5E)
      && *((__int16 *)p_id_100 + 0x112) > 0
      && p_id_100 + 0xFFFFFF00 != (uint8_t *)a1 )
    {
      v3 = a1->pos_94.x - *((float *)p_id_100 + 0xFFFFFFE5);
      v4 = a1->pos_94.z - *((float *)p_id_100 + 0xFFFFFFE7);
      v6 = v4 * v4 + v3 * v3;
      if ( v6 <= 4000000.0 )
        break;
    }
    ++v1;
    p_id_100 += EmMgr.m_blockSize_C;
    if ( v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// cEm2c::move
// FO: 0x000CA640 | RVA: 0x000CB240 | VA: 0x004CB240 | address: VERIFIED
// 1.1.0 FO: 0x000CA700 | RVA: 0x000CB300 | VA: 0x004CB300 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2c::move(cEm2c *this)
{
  bool v2; // c0
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double v6; // st7
  SAT_TYPE m_flag_1A; // bx
  cAtariInfo *p_atari_2B4; // ecx
  double v9; // st7
  double v10; // st6
  double v11; // st7
  char v12; // al
  float roa; // [esp+4h] [ebp-1Ch]
  float ro; // [esp+4h] [ebp-1Ch]
  float v15; // [esp+18h] [ebp-8h]
  float src; // [esp+1Ch] [ebp-4h]
  float v17; // [esp+1Ch] [ebp-4h]

  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
      em2cTailDmCk(this);
    else
      em2cDmCk(this);
  }
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  v2 = this->deltaTimeRelated_948 > 0.0;
  this->flags_408 &= 0xFF806E01;
  if ( v2 )
    this->deltaTimeRelated_948 = this->deltaTimeRelated_948 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_94C > 0.0 )
    this->deltaTimeRelated_94C = this->deltaTimeRelated_94C - pG->deltaTime_70;
  if ( this->deltaTimeRelated_940 > 0.0 )
    this->deltaTimeRelated_940 = this->deltaTimeRelated_940 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_990 > 0.0 )
    this->deltaTimeRelated_990 = this->deltaTimeRelated_990 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_948 <= 0.0
    && (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5)
    && this->deltaTimeRelated_948 < 10.0 )
  {
    this->deltaTimeRelated_948 = 10.0;
    this->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 10.0;
  }
  if ( this->deltaTimeRelated_97C > 0.0 )
    this->deltaTimeRelated_97C = this->deltaTimeRelated_97C - pG->deltaTime_70;
  if ( this->deltaTimeRelated_980 > 0.0 )
    this->deltaTimeRelated_980 = this->deltaTimeRelated_980 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_954 <= 450.0 )
    this->flags_408 &= ~0x2000u;
  else
    this->flags_408 |= 0x2000u;
  em2cRouteCk(this);
  em2c_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    this->flags_408 &= ~0x400u;
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
      this->flags_408 |= 0x400u;
    if ( this->field_964.y >= 0.69999999 )
      v3 = 500.0;
    else
      v3 = 250.0;
    roa = v3;
    cAtariInfo::set(&this->atari_2B4, 600.0, roa, 0xA);
    em2cNeckMove(this);
    cModel::partsWorldCalc(this);
    em2cScaleCompress(this);
    v4 = this->pos_old_110.x - this->pos_94.x;
    v5 = this->pos_old_110.z - this->pos_94.z;
    src = v5 * v5 + v4 * v4;
    v6 = SQRTF(src);
    m_flag_1A = this->atari_2B4.m_flag_1A;
    v15 = v6;
    if ( (this->flags_408 & 0x1000) != 0 )
      this->atari_2B4.m_flag_1A &= ~0x200u;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    ro = 500.0;
    p_atari_2B4 = &this->atari_2B4;
    if ( (this->flags_408 & 0x60) != 0 )
    {
      cAtariInfo::set(p_atari_2B4, 180.0, ro, 5);
      if ( (this->flags_408 & 0x20) == 0 )
        cSatMgr::checkAir(&SatMgr, this, 0x980800u);
    }
    else
    {
      cAtariInfo::set(p_atari_2B4, 600.0, ro, 5);
      cSatMgr::check(&SatMgr, this, 0);
    }
    v9 = this->pos_94.z - this->pos_old_110.z;
    this->atari_2B4.m_flag_1A = m_flag_1A;
    v10 = this->pos_94.x - this->pos_old_110.x;
    v17 = v9 * v9 + v10 * v10;
    if ( v15 * 0.5 <= SQRTF(v17) )
      v11 = 0.0;
    else
      v11 = pG->deltaTime_70 + this->field_958;
    this->field_958 = v11;
    em2cClothMove(this);
    em2cFootSeMove(this);
    if ( (this->flags_408 & 0x800) != 0 && this->hp_324 > 0 )
    {
      if ( this->deltaTimeRelated_944 <= 0.0 )
      {
        this->deltaTimeRelated_944 = 8.0;
        this->deltaTimeRelated_944 = 1.0 - pG->deltaTime_70 + 8.0;
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x24u, 5u, ESP_CORE_FLAG_NONE, 0, this, 0);
      }
      else
      {
        this->deltaTimeRelated_944 = this->deltaTimeRelated_944 - pG->deltaTime_70;
      }
    }
    v12 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
    if ( v12 )
    {
      switch ( v12 )
      {
        case 5:
        case 6:
        case 7:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x25:
        case 0x27:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x3A:
        case 0x3B:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
          SndStop(this->SndHandleId_AB8, 0);
          this->field_ABC = 0x80;
          break;
        default:
          return;
      }
    }
  }
}

//======================================================================
// em2c_R1_Wait
// FO: 0x000CABE0 | RVA: 0x000CB7E0 | VA: 0x004CB7E0 | address: VERIFIED
// 1.1.0 FO: 0x000CACA0 | RVA: 0x000CB8A0 | VA: 0x004CB8A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Wait(cEm2c *a1)
{
  uint16_t *v1; // ecx
  GLOBAL_WK *v2; // ecx
  double v3; // st7
  float a3; // [esp+0h] [ebp-10h]
  float a4; // [esp+4h] [ebp-Ch]

  a1->flags_408 |= 0x40180u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_36;
  }
  else
  {
    a3 = 0.0;
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7));
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0x1Eu, (MOTION_FLAGS_mb)0x45u, a3, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0x1Eu, (MOTION_FLAGS_mb)5u, a3, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  v2 = pG;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( a1->field_73C <= 1.570796370506287 || pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v3 = 0.0;
    }
    else
    {
      v3 = 0.0;
      a1->deltaTimeRelated_948 = 0.0;
      v2 = pG;
    }
    if ( a1->l_pl_378 > 25000000.0 && v2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      a1->deltaTimeRelated_948 = v3;
      v2 = pG;
    }
    if ( (a1->m_DmgInfo_328.m_Flag_4 || a1->m_DmgInfo_328.m_Timer_5) && v2->dynamicDifficultyLevel_4F98 >= 2u )
      a1->deltaTimeRelated_948 = v3;
    if ( v3 >= a1->deltaTimeRelated_948 && !em2cAmbushCk(a1) )
    {
      if ( a1->field_74C <= 2.0943952 )
      {
        if ( (a1->flags_408 & 0x800) != 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1801;
        }
        else if ( a1->l_pl_378 > 25000000.0
               && Rnd() % 0xA >= 8
               && pG->curRoomId_4FAC == 0x221
               && (a4 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927), fabsf(a4) > 1.570796370506287) )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1201;
        }
        else if ( (Rnd() & 1) == 0
               || a1->field_74C >= 0.52359879
               || FixedFrame::operator bool(&a1->deltaTimeRelated_97C) )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
    }
  }
LABEL_36:
  if ( em2cLockCk(a1) )
  {
    a1->deltaTimeRelated_974 = pG->deltaTime_70 + a1->deltaTimeRelated_974;
    if ( a1->deltaTimeRelated_974 > 5.0 )
    {
      if ( Rnd() % 3 || !em2cToCeilingCk(a1) )
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      return;
    }
  }
  else
  {
    a1->deltaTimeRelated_974 = 0.0;
  }
  if ( !em2cFallCk(a1) )
    em2cBreathSe(a1);
}

//======================================================================
// em2c_R1_Walk
// FO: 0x000CAF30 | RVA: 0x000CBB30 | VA: 0x004CBB30 | address: VERIFIED
// 1.1.0 FO: 0x000CAFF0 | RVA: 0x000CBBF0 | VA: 0x004CBBF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Walk(cEm2c *a1)
{
  double v1; // st7
  double v2; // st6
  _DWORD *pFile_380; // eax
  int v4; // ecx
  double v5; // st7
  double v6; // st6
  double v7; // st5
  int v8; // et2
  int v9; // edx
  float a3; // [esp+4h] [ebp-28h]
  float v11; // [esp+14h] [ebp-18h]
  float v12; // [esp+14h] [ebp-18h]
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  float v15; // [esp+18h] [ebp-14h]
  float v16; // [esp+18h] [ebp-14h]
  float v17; // [esp+18h] [ebp-14h]
  float v18; // [esp+18h] [ebp-14h]
  float v19; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x40100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      a1->deltaTimeRelated_9C8 = 11.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 11.0;
    }
    else
    {
      a1->deltaTimeRelated_9C8 = 32.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 32.0;
    }
    a1->deltaTimeRelated_9C8 = v2;
    a1->ptr_A9C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->ptr_AA0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE));
    a1->ptr_AA4 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD));
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[9];
    a1->field_AAC = 0;
    a1->field_AB0 = 0;
    a1->field_AB4 = 5;
    a1->ptr_AA8 = (uint16_t *)((char *)pFile_380 + v4);
    a1->deltaTimeRelated_9C4 = 5.0;
    a1->deltaTimeRelated_9C4 = v1 - pG->deltaTime_70 + 5.0;
    a1->field_9C0 = 0.0;
    ++a1->r_no_2_FE;
  }
  v11 = Muku(&a1->pos_94, &a1->field_774, a1->ang_A0.y, 3.1415927);
  if ( v11 > 0.7853981852531433 )
    v11 = 0.78539819;
  if ( v11 < -0.7853981852531433 )
    v11 = -0.78539819;
  v13 = v11 * 324.6760748725316;
  v14 = v13 * 0.2000000029802322 + a1->field_9C0 * 0.800000011920929;
  a1->field_9C0 = v14;
  v15 = v14 * 0.003921568859368563 * 0.04908738657832146 + a1->ang_A0.y;
  a1->ang_A0.y = v15;
  a1->ang_A0.y = LIMIT_ANGLE(v15);
  em2cBlendMotSet(a1->ptr_AA8, a1, a1->ptr_A9C, a1->ptr_AA0, a1->ptr_AA4, 0, 0, (MOTION_FLAGS_mb)a1->field_AB4);
  MotionMove(a1, 0);
LABEL_13:
  em2cDoorOpenCk(a1);
  if ( em2cLockCk(a1) )
  {
    a1->deltaTimeRelated_974 = pG->deltaTime_70 + a1->deltaTimeRelated_974;
    if ( a1->deltaTimeRelated_974 > 5.0 )
    {
      switch ( pG->weapon_no_4FC0 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0x10u:
        case 0x11u:
        case 0x26u:
        case 0x2Bu:
          if ( Rnd() % 0xA < 9 )
            goto LABEL_18;
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
          break;
        default:
LABEL_18:
          if ( Rnd() % 3 || !em2cToCeilingCk(a1) )
            *(_DWORD *)&a1->r_no_0_FC = 0x501;
          break;
      }
      return;
    }
  }
  else
  {
    a1->deltaTimeRelated_974 = 0.0;
  }
  if ( a1->deltaTimeRelated_948 > 0.0 )
  {
    if ( a1->l_pl_378 >= 2250000.0 || a1->field_73C >= 0.7853981852531433 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
    return;
  }
  if ( (a1->flags_408 & 1) != 0 )
  {
    a3 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v12 = fabsf(a3);
    v16 = 12250000.0;
    v5 = v12;
    v6 = 1.570796370506287;
    if ( v12 > 1.570796370506287 )
      v16 = 1690000.0;
    if ( v16 > (double)a1->l_pl_378 && a1->field_73C < 0.52359879 )
    {
      if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
      {
        if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (a1->flags_408 & 0x800) == 0 )
          goto LABEL_47;
        v5 = v12;
        v6 = 1.570796370506287;
      }
      if ( v6 < v5 )
      {
        GetPlPos(&src, 20.0, 0);
        v7 = a1->pos_94.z - src.z;
        v17 = v7 * v7 + (a1->pos_94.x - src.x) * (a1->pos_94.x - src.x);
        if ( v17 < 6250000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
          return;
        }
LABEL_54:
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
        return;
      }
      if ( a1->l_pl_378 < 6250000.0 && v6 > v5 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
      if ( Rnd() % 0xA < 8 || v12 >= 1.221730510393779 )
      {
        v8 = Rnd() % 3;
        v9 = v8 - 1;
        if ( v8 == 1 )
        {
          if ( v12 < 1.570796370506287 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0xC01;
            return;
          }
        }
        else if ( v9 != 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
          return;
        }
        goto LABEL_54;
      }
      if ( Rnd() % 0xA < 9 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
        return;
      }
LABEL_47:
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
      return;
    }
  }
  if ( a1->l_pl_378 >= 1440000.0
    || (v18 = a1->mat_C[1][3] - pPL->pos_94.y, fabsf(v18) >= 500.0)
    || a1->field_73C <= 1.0471976
    || a1->field_73C >= 1.919862230618795 )
  {
    if ( !em2cAmbushCk(a1) )
    {
      if ( (a1->field_754 <= 10000.0 || FixedFrame::operator bool(&a1->deltaTimeRelated_97C))
        && (FixedFrame::operator bool(&a1->deltaTimeRelated_97C) || (a1->flags_408 & 1) == 0 || a1->field_754 <= 5000.0) )
      {
        a1->deltaTimeRelated_954 = pG->deltaTime_70 + a1->deltaTimeRelated_954;
        if ( !em2cFallCk(a1) )
        {
          if ( FixedFrame::operator>(&a1->field_958, 0x1E) )
            *(_DWORD *)&a1->r_no_0_FC = 0x501;
          else
            em2cBreathSe(a1);
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
    }
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR(a1->mat_C, &src, &src);
    v19 = atan2f(src.z, src.x);
    a1->ang_A0.y = v19;
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
  }
}

//======================================================================
// em2c_R1_Dash
// FO: 0x000CB8B0 | RVA: 0x000CC4B0 | VA: 0x004CC4B0 | address: VERIFIED
// 1.1.0 FO: 0x000CB970 | RVA: 0x000CC570 | VA: 0x004CC570 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dash(cEm2c *a1)
{
  GLOBAL_WK *v1; // eax
  double v2; // st7
  double v3; // st6
  double v4; // st7
  double v5; // st5
  int v6; // et2
  int v7; // edx
  double v8; // st6
  float v9; // [esp+14h] [ebp-18h]
  float v10; // [esp+14h] [ebp-18h]
  float v11; // [esp+14h] [ebp-18h]
  float v12; // [esp+18h] [ebp-14h]
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  float v15; // [esp+18h] [ebp-14h]
  float v16; // [esp+18h] [ebp-14h]
  float v17; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x180u;
  if ( !a1->r_no_2_FE )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      a1->deltaTimeRelated_9C8 = 8.0;
      a1->deltaTimeRelated_9C8 = 1.0 - pG->deltaTime_70 + 8.0;
    }
    else
    {
      a1->deltaTimeRelated_9C8 = 0.0;
    }
    a1->ptr_A9C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA));
    a1->ptr_AA0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC));
    a1->ptr_AA8 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB));
    a1->field_AAC = 0;
    a1->field_AB4 = 5;
    a1->deltaTimeRelated_9C4 = 5.0;
    a1->deltaTimeRelated_9C4 = 1.0 - pG->deltaTime_70 + 5.0;
    a1->field_9C0 = 0.0;
    if ( a1->l_pl_378 > 25000000.0 )
      a1->field_9C0 = 255.0;
    a1->deltaTimeRelated_40C = 15.0;
    v1 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->deltaTimeRelated_410 = 0.0;
    a1->deltaTimeRelated_97C = 150.0;
    a1->deltaTimeRelated_97C = 1.0 - v1->deltaTime_70 + 150.0;
    ++a1->r_no_2_FE;
LABEL_10:
    v12 = Muku(&a1->pos_94, &a1->field_75C, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = v12;
    a1->ang_A0.y = LIMIT_ANGLE(v12);
    if ( !((int)a1->deltaTimeRelated_410 % 6) )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0xEu, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    if ( a1->l_pl_378 <= 25000000.0 || pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      v14 = a1->field_9C0 - 16.0;
      a1->field_9C0 = v14;
      if ( v14 < 0.0 )
        a1->field_9C0 = 0.0;
    }
    else
    {
      v13 = a1->field_9C0 + 16.0;
      a1->field_9C0 = v13;
      if ( v13 > 255.0 )
        a1->field_9C0 = 255.0;
    }
    em2cBlendMotSet2(a1->ptr_AA8, a1, a1->ptr_A9C, a1->ptr_AA0, 0, (MOTION_FLAGS_mb)a1->field_AB4);
    if ( MotionMove(a1, 0) )
    {
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 1;
        goto LABEL_22;
      }
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    }
    a1->deltaTimeRelated_410 = pG->deltaTime_70 + a1->deltaTimeRelated_410;
    goto LABEL_22;
  }
  if ( a1->r_no_2_FE == 1 )
    goto LABEL_10;
LABEL_22:
  em2cDoorOpenCk(a1);
  if ( em2cLockCk(a1) )
  {
    a1->deltaTimeRelated_974 = pG->deltaTime_70 + a1->deltaTimeRelated_974;
    if ( a1->deltaTimeRelated_974 <= 5.0 )
    {
      v2 = 0.0;
      goto LABEL_29;
    }
    if ( Rnd() % 0xA > 5 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
      return;
    }
  }
  v2 = 0.0;
  a1->deltaTimeRelated_974 = 0.0;
LABEL_29:
  if ( (a1->flags_408 & 1) == 0 )
    goto LABEL_63;
  v9 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v2 = 0.0;
  v3 = v9;
  if ( v9 < 0.0 )
  {
    v9 = -v3;
    v3 = v9;
  }
  v15 = 12250000.0;
  if ( v3 > 1.570796370506287 )
    v15 = 1690000.0;
  if ( v15 > (double)a1->l_pl_378 && a1->field_73C < 0.52359879 )
  {
    v4 = 1.570796370506287;
    if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
    {
      if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (a1->flags_408 & 0x800) == 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
        return;
      }
      v4 = 1.570796370506287;
      v3 = v9;
    }
    if ( v3 <= v4 )
    {
      if ( a1->l_pl_378 < 6250000.0 && v3 < v4 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
      if ( Rnd() % 0xA >= 8 && v9 < 1.221730510393779 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
        return;
      }
      v6 = Rnd() % 3;
      v7 = v6 - 1;
      if ( v6 == 1 )
      {
        if ( v9 < 1.570796370506287 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xC01;
          return;
        }
      }
      else if ( v7 != 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        return;
      }
    }
    else
    {
      GetPlPos(&src, 20.0, 0);
      v5 = a1->pos_94.z - src.z;
      v16 = v5 * v5 + (a1->pos_94.x - src.x) * (a1->pos_94.x - src.x);
      if ( v16 < 6250000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
  }
  else
  {
LABEL_63:
    if ( a1->l_pl_378 >= 1440000.0 )
      goto LABEL_65;
    v10 = a1->mat_C[1][3] - pPL->pos_94.y;
    v8 = v10;
    if ( v10 < v2 )
    {
      v11 = -v8;
      v8 = v11;
    }
    if ( v8 >= 500.0 || a1->field_73C <= 1.0471976 || a1->field_73C >= 1.919862230618795 )
    {
LABEL_65:
      a1->deltaTimeRelated_954 = pG->deltaTime_70 + a1->deltaTimeRelated_954;
      if ( !em2cFallCk(a1) )
      {
        if ( a1->field_958 <= 30.0 )
          em2cBreathSe(a1);
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
    }
    else
    {
      src.x = v2;
      src.y = v2;
      src.z = 1.0;
      PSMTXMultVecSR(a1->mat_C, &src, &src);
      v17 = atan2f(src.z, src.x);
      a1->ang_A0.y = v17;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
    }
  }
}

//======================================================================
// em2c_R1_Atk
// FO: 0x000CC140 | RVA: 0x000CCD40 | VA: 0x004CCD40 | address: VERIFIED
// 1.1.0 FO: 0x000CC200 | RVA: 0x000CCE00 | VA: 0x004CCE00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Atk(cEm2c *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  a1->flags_408 |= 0x10080u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x16];
    v5 = pFile_380[0x15];
    if ( a1->field_738 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    a1->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x10u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    v1 = 0.0;
    a1->deltaTimeRelated_954 = 0.0;
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->atkInProgress_ABF = 0;
    a1->flag_3D0 &= ~4u;
    ++a1->r_no_2_FE;
  }
  if ( !a1->r_no_3_FF && v1 < a1->deltaTimeRelated_40C )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.15707964) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_95C = 0;
    a1->deltaTimeRelated_948 = 5.0;
    a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !a1->atkInProgress_ABF )
      goto LABEL_19;
    if ( a1->l_pl_378 < 4000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == 0x221 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    else
LABEL_19:
      *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em2cDoorOpenCk2(a1);
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2cAtkCk(0, a1, 0xB);
      em2cAtkCk(0, a1, 0xC);
      em2cAtkCk(0, a1, 0xD);
    }
    else
    {
      em2cAtkCk(0, a1, 7);
      em2cAtkCk(0, a1, 8);
      em2cAtkCk(0, a1, 9);
    }
  }
}
// CCFE8: conditional instruction was optimized away because cl.1!=0

//======================================================================
// em2c_R1_BackKnuckle
// FO: 0x000CC460 | RVA: 0x000CD060 | VA: 0x004CD060 | address: VERIFIED
// 1.1.0 FO: 0x000CC520 | RVA: 0x000CD120 | VA: 0x004CD120 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_BackKnuckle(cEm2c *a1)
{
  double v1; // st7
  GLOBAL_WK *v2; // eax

  v1 = 0.0;
  a1->flags_408 |= 0x10080u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x14u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    a1->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    v1 = 0.0;
    a1->deltaTimeRelated_954 = 0.0;
    a1->deltaTimeRelated_40C = 15.0;
    v2 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->deltaTimeRelated_410 = 25.0;
    a1->deltaTimeRelated_410 = 1.0 - v2->deltaTime_70 + 25.0;
    a1->deltaTimeRelated_414 = 5.0;
    a1->deltaTimeRelated_414 = 1.0 - v2->deltaTime_70 + 5.0;
    a1->atkInProgress_ABF = 0;
    a1->flag_3D0 &= ~4u;
    ++a1->r_no_2_FE;
  }
  if ( v1 >= a1->deltaTimeRelated_414 )
  {
    if ( v1 < a1->deltaTimeRelated_410 && !a1->atkInProgress_ABF )
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em2cSitAction,
        (int)a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_95C = 0;
    a1->deltaTimeRelated_948 = 5.0;
    a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !a1->atkInProgress_ABF )
      goto LABEL_18;
    if ( a1->l_pl_378 < 4000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == 0x221 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    else
LABEL_18:
      *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2cAtkCk(2, a1, 0xB);
      em2cAtkCk(2, a1, 0xC);
      em2cAtkCk(2, a1, 0xD);
    }
    else
    {
      em2cAtkCk(2, a1, 7);
      em2cAtkCk(2, a1, 8);
      em2cAtkCk(2, a1, 9);
    }
  }
}
// CD323: conditional instruction was optimized away because cl.1!=0

//======================================================================
// em2c_R1_WakeupWait
// FO: 0x000CC7B0 | RVA: 0x000CD3B0 | VA: 0x004CD3B0 | address: VERIFIED
// 1.1.0 FO: 0x000CC870 | RVA: 0x000CD470 | VA: 0x004CD470 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_WakeupWait(cEm2c *a1)
{
  int v1; // et2
  float v2; // [esp+4h] [ebp-8h]

  a1->flags_408 |= 0x400u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0x1E;
    v2 = (float)(v1 + 0x1E);
    a1->deltaTimeRelated_978 = v2;
    if ( v1 + 0x1E > 1 )
      a1->deltaTimeRelated_978 = v2 + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( (a1->flags_408 & 0x800) != 0 && a1->deltaTimeRelated_990 <= 0.0 )
    a1->deltaTimeRelated_978 = 0.0;
  if ( a1->deltaTimeRelated_978 <= 0.0 )
  {
    if ( (a1->flags_408 & 0x4000) != 0 )
      Rnd();
    *(_DWORD *)&a1->r_no_0_FC = 0xF01;
  }
  else
  {
    a1->deltaTimeRelated_978 = a1->deltaTimeRelated_978 - pG->deltaTime_70;
  }
}

//======================================================================
// em2c_R1_HideWait
// FO: 0x000CC900 | RVA: 0x000CD500 | VA: 0x004CD500 | address: VERIFIED
// 1.1.0 FO: 0x000CC9C0 | RVA: 0x000CD5C0 | VA: 0x004CD5C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_HideWait(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  int v3; // et2
  double v4; // st7
  _DWORD *pFile_380; // eax
  int v6; // eax
  double v7; // st7
  float a1a; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x228000u;
  em2cGetTail(a1);
  r_no_2_FE = a1->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->r_no_2_FE = 1;
    a1->field_AC0 = 0;
    a1->field_418 = 3;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->invisible_factor_154 = 1.0;
    v3 = Rnd() % 0x3C;
    a1a = (float)(v3 + 0x3C);
    a1->deltaTimeRelated_40C = a1a;
    if ( v3 + 0x3C > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    a1->deltaTimeRelated_410 = 0.0;
  }
  a1->be_flag_4 &= ~2u;
  GetPlPos(&a1->pos_94, 10.0, 0);
  a1->pos_94.y = pPL->pos_94.y + 4000.0;
  a1c = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  v4 = LIMIT_ANGLE(a1c);
  pFile_380 = a1->pFile_380;
  a1->ang_A0.y = v4;
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x8A]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  MotionMove(a1, 0);
  if ( em2cDoorCk(a1) )
  {
    v6 = 0x1E * (Rnd() % 6 + 5);
    a1b = (float)v6;
    a1->deltaTimeRelated_40C = a1b;
    if ( v6 > 1 )
      a1->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
    v7 = pG->deltaTime_70 + a1->deltaTimeRelated_410;
  }
  else
  {
    v7 = 0.0;
  }
  a1->deltaTimeRelated_410 = v7;
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    if ( a1->tailPartNo_994 && Rnd() % 0xA >= 5 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1401;
      return;
    }
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    if ( a1->deltaTimeRelated_410 <= 90.0 )
      return;
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x1501;
}

//======================================================================
// em2c_R1_HideAtk
// FO: 0x000CCBC0 | RVA: 0x000CD7C0 | VA: 0x004CD7C0 | address: VERIFIED
// 1.1.0 FO: 0x000CCC80 | RVA: 0x000CD880 | VA: 0x004CD880 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_HideAtk(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  GLOBAL_WK *v3; // eax
  double v4; // st7
  _DWORD *pFile_380; // eax
  double v6; // st7
  uint32_t v7; // eax
  GLOBAL_WK *v8; // eax
  Vec *pOfs; // [esp+14h] [ebp-4h]
  float a1a; // [esp+20h] [ebp+8h]
  float actionFuncParamb; // [esp+20h] [ebp+8h]
  float actionFuncParamc; // [esp+20h] [ebp+8h]

  a1->flags_408 |= 0x128000u;
  em2cGetTail(a1);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      a1->field_AC0 = 0;
      a1->field_418 = Rnd() % 3 + 1;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      *(_DWORD *)(a1->tailPartNo_994 + 0x3D0) &= ~4u;
      a1->be_flag_4 |= 2u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC3, a1, 0);
      a1->deltaTimeRelated_40C = 24.0;
      v3 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 24.0;
      a1->deltaTimeRelated_410 = 24.0;
      a1->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 24.0;
      a1->r_no_3_FF = 0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      pOfs = &a1->pos_94;
      GetPlPos(&a1->pos_94, 10.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      a1a = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = a1a;
      v4 = LIMIT_ANGLE(a1a);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v4;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (*(_BYTE *)(a1->tailPartNo_994 + 0x3D0) & 4) != 0 )
        a1->r_no_3_FF = 1;
      v6 = 0.0;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( a1->r_no_3_FF )
        {
LABEL_8:
          *(_DWORD *)&a1->r_no_0_FC = 0x1501;
          return;
        }
        v7 = a1->field_418;
        if ( v7 )
        {
          a1->field_418 = v7 - 1;
          a1->deltaTimeRelated_40C = 30.0;
          v8 = pG;
          a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
          a1->deltaTimeRelated_410 = 15.0;
          a1->deltaTimeRelated_410 = 1.0 - v8->deltaTime_70 + 15.0;
          if ( a1->field_AC0 )
            GetPlPos((Vec *)(a1->tailPartNo_994 + 0x94), 0.0, 0);
          else
            GetPlPos((Vec *)(a1->tailPartNo_994 + 0x94), 10.0, 0);
          actionFuncParamb = pPL->pos_94.y + 4000.0;
          *(float *)(a1->tailPartNo_994 + 0x98) = actionFuncParamb;
          *(float *)(a1->tailPartNo_994 + 0xA4) = pPL->ang_A0.y
                                                + 3.141592741012573
                                                + *(float *)(a1->tailPartNo_994 + 0xA4);
          *(float *)(a1->tailPartNo_994 + 0xA4) = LIMIT_ANGLE(a1->ang_A0.y);
          *(_DWORD *)(a1->tailPartNo_994 + 0x3D0) |= 1u;
          v6 = 0.0;
          *(_DWORD *)(a1->tailPartNo_994 + 0x3D0) &= ~4u;
          a1->field_AC0 = 0;
        }
        else
        {
          ++a1->r_no_2_FE;
        }
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      if ( (double)(int)a1->deltaTimeRelated_410 > a1->deltaTimeRelated_40C )
      {
        if ( a1->field_AC0 )
        {
          a1->deltaTimeRelated_40C = v6;
        }
        else if ( !a1->r_no_3_FF )
        {
          if ( a1->field_418 )
            cActionButton::setWii(
              &ActBtn,
              ACT_GUARD,
              SCE_PRIO_11,
              em2cBackjumpAction2,
              (int)a1,
              ACTCTR_ENFORCE_EXEC,
              DISP_L_R,
              DISP_0x12,
              ACT_FUNC_NORMAL,
              0);
          else
            cActionButton::setWii(
              &ActBtn,
              ACT_STOOP,
              SCE_PRIO_11,
              em2cSitAction,
              (int)a1,
              ACTCTR_ENFORCE_EXEC,
              DISP_A_B,
              DISP_A_B,
              ACT_FUNC_NORMAL,
              0);
        }
      }
      if ( (int)a1->deltaTimeRelated_40C % 3 )
        EstSet_0(0, 0xFFFFFFFF, pOfs, 0, 0x24u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      return;
    case 2u:
      if ( !a1->field_AC0 )
      {
        GetPlPos(&a1->pos_94, 10.0, 0);
        a1->pos_94.y = pPL->pos_94.y + 4000.0;
        actionFuncParamc = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927) + 3.141592741012573 + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParamc;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8B)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x21u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_28;
    case 3u:
LABEL_28:
      if ( MotionMove(a1, 0) )
        goto LABEL_8;
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( !a1->field_AC0 && !a1->r_no_3_FF )
          cActionButton::setWii(
            &ActBtn,
            ACT_STOOP,
            SCE_PRIO_11,
            em2cSitAction,
            (int)a1,
            ACTCTR_ENFORCE_EXEC,
            DISP_A_B,
            DISP_A_B,
            ACT_FUNC_NORMAL,
            0);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em2cAtkCk(4, a1, 0xB);
        em2cAtkCk(4, a1, 0xC);
        em2cAtkCk(4, a1, 0xD);
      }
      return;
    default:
      return;
  }
}
// CDC00: conditional instruction was optimized away because al.1==0

//======================================================================
// em2c_R1_F_Walk
// FO: 0x000CD2A0 | RVA: 0x000CDEA0 | VA: 0x004CDEA0 | address: VERIFIED
// 1.1.0 FO: 0x000CD360 | RVA: 0x000CDF60 | VA: 0x004CDF60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_F_Walk(cEm2c *a1)
{
  double v1; // st7
  double v2; // st6
  _DWORD *pFile_380; // eax
  int v4; // ecx
  float v5; // [esp+10h] [ebp-8h]
  float v6; // [esp+10h] [ebp-8h]
  float v7; // [esp+10h] [ebp-8h]
  float v8; // [esp+10h] [ebp-8h]

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      a1->deltaTimeRelated_9C8 = 11.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 11.0;
    }
    else
    {
      a1->deltaTimeRelated_9C8 = 34.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 34.0;
    }
    a1->deltaTimeRelated_9C8 = v2;
    a1->ptr_A9C = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C));
    a1->ptr_AA0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33));
    a1->ptr_AA4 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x32));
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x2D];
    a1->field_AAC = 0;
    a1->field_AB0 = 0;
    a1->field_AB4 = 5;
    a1->ptr_AA8 = (uint16_t *)((char *)pFile_380 + v4);
    a1->deltaTimeRelated_9C4 = 5.0;
    a1->deltaTimeRelated_9C4 = v1 - pG->deltaTime_70 + 5.0;
    a1->field_9C0 = 0.0;
    ++a1->r_no_2_FE;
  }
  v5 = Muku(&a1->pos_94, &a1->field_774, a1->ang_A0.y, 3.1415927);
  if ( v5 <= 1.0471976 )
  {
    if ( v5 < -1.0471976 )
      v5 = -1.0471976;
  }
  else
  {
    v5 = 1.0471976;
  }
  v6 = v5 * 243.5070561543987;
  v7 = v6 * 0.2000000029802322 + a1->field_9C0 * 0.800000011920929;
  a1->field_9C0 = v7;
  v8 = v7 * 0.003921568859368563 * 0.04908738657832146 + a1->ang_A0.y;
  a1->ang_A0.y = v8;
  a1->ang_A0.y = LIMIT_ANGLE(v8);
  em2cBlendMotSet(a1->ptr_AA8, a1, a1->ptr_A9C, a1->ptr_AA0, a1->ptr_AA4, 0, 0, (MOTION_FLAGS_mb)a1->field_AB4);
  MotionMove(a1, 0);
LABEL_13:
  em2cDoorOpenCk(a1);
  if ( a1->deltaTimeRelated_948 <= 0.0 )
  {
    if ( (a1->flags_408 & 1) != 0 && a1->l_pl_378 < 4000000.0 && a1->field_73C < 0.52359879 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1901;
    }
    else if ( !em2cFallCk(a1) )
    {
      if ( a1->deltaTimeRelated_990 > 0.0 )
        em2cBreathSe(a1);
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
}

//======================================================================
// em2c_R1_F_Atk
// FO: 0x000CD630 | RVA: 0x000CE230 | VA: 0x004CE230 | address: VERIFIED
// 1.1.0 FO: 0x000CD6F0 | RVA: 0x000CE2F0 | VA: 0x004CE2F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_F_Atk(cEm2c *a1)
{
  bool v2; // zf
  uint32_t v3; // eax
  _DWORD *pFile_380; // eax
  int v5; // ecx
  int v6; // edx
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x10080u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v3 = Rnd() & 1;
    v2 = v3 == 0;
    a1->field_418 = v3;
    pFile_380 = a1->pFile_380;
    if ( v2 )
    {
      v5 = pFile_380[0x37];
      v6 = pFile_380[0x36];
    }
    else
    {
      v5 = pFile_380[0x39];
      v6 = pFile_380[0x38];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v6),
      (uint16_t *)((char *)pFile_380 + v5),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->deltaTimeRelated_954 = 0.0;
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->atkInProgress_ABF = 0;
    a1->flag_3D0 &= ~4u;
    ++a1->r_no_2_FE;
  }
  if ( !a1->r_no_3_FF && a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.15707964) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_95C = 0;
    a1->deltaTimeRelated_948 = 30.0;
    a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 30.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1701;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em2cDoorOpenCk2(a1);
    if ( a1->field_418 )
    {
      em2cAtkCk(6, a1, 7);
      em2cAtkCk(6, a1, 8);
      em2cAtkCk(6, a1, 9);
    }
    else
    {
      em2cAtkCk(6, a1, 0xB);
      em2cAtkCk(6, a1, 0xC);
      em2cAtkCk(6, a1, 0xD);
    }
  }
}

//======================================================================
// em2c_R1_W_Atk
// FO: 0x000CD8E0 | RVA: 0x000CE4E0 | VA: 0x004CE4E0 | address: VERIFIED
// 1.1.0 FO: 0x000CD9A0 | RVA: 0x000CE5A0 | VA: 0x004CE5A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_W_Atk(cEm2c *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx
  Vec src; // [esp+10h] [ebp-10h] BYREF

  a1->flags_408 |= 0x20u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    src.x = 0.0;
    src.y = 1.0;
    src.z = 0.0;
    PSMTXMultVecSR(a1->mat_C, &src, &src);
    pFile_380 = a1->pFile_380;
    if ( src.y <= -0.60000002 )
    {
      a1->r_no_3_FF = 0;
      v2 = pFile_380[0x4A];
      v3 = pFile_380[0x49];
    }
    else
    {
      a1->r_no_3_FF = 1;
      v2 = pFile_380[0x82];
      v3 = pFile_380[0x81];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v2),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_954 = 0.0;
    a1->deltaTimeRelated_40C = 10.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    a1->atkInProgress_ABF = 0;
    a1->flag_3D0 &= ~4u;
    ++a1->r_no_2_FE;
  }
  em2cSetWallMatrix2(0.40000001);
  if ( MotionMove(a1, 0) )
  {
    if ( Rnd() % 0xA < 5 )
    {
      if ( a1->atkInProgress_ABF )
      {
        a1->deltaTimeRelated_948 = 60.0;
        v4 = pG;
        a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 60.0;
        v5 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        {
          a1->deltaTimeRelated_948 = 45.0;
          a1->deltaTimeRelated_948 = 1.0 - v4->deltaTime_70 + 45.0;
        }
        if ( v5->dynamicDifficultyLevel_4F98 >= 4u )
        {
          a1->deltaTimeRelated_948 = 40.0;
          a1->deltaTimeRelated_948 = 1.0 - v4->deltaTime_70 + 40.0;
        }
        if ( v5->dynamicDifficultyLevel_4F98 >= 7u )
        {
          a1->deltaTimeRelated_948 = 35.0;
          a1->deltaTimeRelated_948 = 1.0 - v4->deltaTime_70 + 35.0;
        }
        if ( v5->dynamicDifficultyLevel_4F98 == 0xA )
        {
          a1->deltaTimeRelated_948 = 30.0;
          a1->deltaTimeRelated_948 = 1.0 - v4->deltaTime_70 + 30.0;
        }
        *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2001;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->r_no_3_FF )
    {
      em2cAtkCk(3, a1, 0xB);
      em2cAtkCk(3, a1, 0xC);
      em2cAtkCk(3, a1, 0xD);
    }
    else
    {
      em2cAtkCk(3, a1, 7);
      em2cAtkCk(3, a1, 8);
      em2cAtkCk(3, a1, 9);
    }
  }
}

//======================================================================
// em2c_R1_C_Wait
// FO: 0x000CDC80 | RVA: 0x000CE880 | VA: 0x004CE880 | address: VERIFIED
// 1.1.0 FO: 0x000CDD40 | RVA: 0x000CE940 | VA: 0x004CE940 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_C_Wait(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  uint8_t v3; // al
  uint8_t v4; // al
  int v5; // edx
  double v6; // st7
  _DWORD *pFile_380; // eax
  uint8_t v8; // al
  uint8_t r_no_1_FD; // al
  uint32_t tailPartNo_994; // eax
  double v11; // st7
  _DWORD *v12; // eax
  double v13; // st7
  _DWORD *v14; // eax
  float actionFuncParama; // [esp+18h] [ebp+8h]
  float actionFuncParamb; // [esp+18h] [ebp+8h]
  float actionFuncParamc; // [esp+18h] [ebp+8h]
  float actionFuncParamd; // [esp+18h] [ebp+8h]
  float actionFuncParame; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x128000u;
  em2cGetTail(a1);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      a1->field_AC0 = 0;
      if ( a1->r_no_3_FF )
      {
        v3 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_40C, v3 % 0x96 + 0x64);
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          v4 = Rnd();
          FixedFrame::operator=(&a1->deltaTimeRelated_40C, v4 % 0x96 + 0xC8);
        }
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
          goto LABEL_9;
        v5 = Rnd() % 0x96 + 0x12C;
      }
      else
      {
        v5 = Rnd() % 0x3C + 0x3C;
      }
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, v5);
LABEL_9:
      a1->r_no_3_FF = 1;
      goto LABEL_10;
    case 1u:
LABEL_10:
      a1->be_flag_4 &= ~2u;
      GetPlPos(&a1->pos_94, 10.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParama = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = actionFuncParama;
      v6 = LIMIT_ANGLE(actionFuncParama);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v6;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 2) != 0 )
        goto LABEL_51;
      if ( em2cDoorCk(a1) )
      {
        v8 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_40C, v8 % 0x3C + 0x3C);
      }
      if ( a1->deltaTimeRelated_40C >= 45.0 )
      {
        if ( !pPL->r_no_0_FC )
        {
          r_no_1_FD = pPL->r_no_1_FD;
          if ( r_no_1_FD == 1 || r_no_1_FD == 2 || r_no_1_FD == 3 )
          {
            if ( FixedFrame::operator bool(&a1->deltaTimeRelated_40C) )
              a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
          }
        }
        goto LABEL_51;
      }
      if ( FixedFrame::operator bool(&a1->deltaTimeRelated_40C) )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        goto LABEL_51;
      }
      if ( Rnd() % 0xA >= 4 )
      {
        tailPartNo_994 = a1->tailPartNo_994;
        if ( tailPartNo_994 )
        {
          *(_DWORD *)(tailPartNo_994 + 0x3D0) |= 1u;
          a1->r_no_2_FE = 6;
          goto LABEL_51;
        }
      }
      goto LABEL_37;
    case 2u:
      GetPlPos(&a1->pos_94, 10.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParamb = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = actionFuncParamb;
      v11 = LIMIT_ANGLE(actionFuncParamb);
      v12 = a1->pFile_380;
      a1->ang_A0.y = v11;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v12 + v12[0x8A]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      a1->deltaTimeRelated_40C = 70.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 70.0;
      a1->field_AC0 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_26;
    case 3u:
LABEL_26:
      a1->be_flag_4 &= ~2u;
      if ( !a1->field_AC0 )
      {
        GetPlPos(&a1->pos_94, 10.0, 0);
        a1->pos_94.y = a1->pos_94.y + 4000.0;
        actionFuncParamc = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParamc;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8A)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (int)a1->deltaTimeRelated_40C % 3 )
        EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x24u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( a1->deltaTimeRelated_40C >= 18.0 )
      {
        if ( em2cDoorCk(a1) )
        {
          *(_WORD *)&a1->r_no_2_FE = 0;
          goto LABEL_51;
        }
      }
      else if ( !a1->field_AC0 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_STOOP,
          SCE_PRIO_11,
          em2cSitAction,
          (int)a1,
          ACTCTR_WEP_SET_IGNORE,
          DISP_A_B,
          DISP_A_B,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( a1->deltaTimeRelated_40C <= 0.0 )
LABEL_37:
        ++a1->r_no_2_FE;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
LABEL_51:
      if ( (a1->flag_3D0 & 1) != 0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x2201;
      else
        em2cBreathSe(a1);
      return;
    case 4u:
      if ( !a1->field_AC0 )
      {
        GetPlPos(&a1->pos_94, 10.0, 0);
        a1->pos_94.y = pPL->pos_94.y + 4000.0;
        actionFuncParamd = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParamd;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8B)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->atkInProgress_ABF = 0;
      a1->flag_3D0 &= ~4u;
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      ++a1->r_no_2_FE;
      goto LABEL_41;
    case 5u:
LABEL_41:
      a1->be_flag_4 |= 2u;
      if ( MotionMove(a1, 0) )
        goto LABEL_50;
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( !a1->field_AC0 )
          cActionButton::setWii(
            &ActBtn,
            ACT_STOOP,
            SCE_PRIO_11,
            em2cSitAction,
            (int)a1,
            ACTCTR_WEP_SET_IGNORE,
            DISP_A_B,
            DISP_A_B,
            ACT_FUNC_NORMAL,
            0);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em2cAtkCk(4, a1, 0xB);
        em2cAtkCk(4, a1, 0xC);
        em2cAtkCk(4, a1, 0xD);
      }
      goto LABEL_51;
    case 6u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      a1->field_AC0 = 0;
      a1->deltaTimeRelated_40C = 120.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 120.0;
      goto LABEL_48;
    case 7u:
LABEL_48:
      a1->be_flag_4 &= ~2u;
      GetPlPos(&a1->pos_94, 10.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParame = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = actionFuncParame;
      v13 = LIMIT_ANGLE(actionFuncParame);
      v14 = a1->pFile_380;
      a1->ang_A0.y = v13;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v14 + v14[0x8A]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
LABEL_50:
        a1->r_no_2_FE = 0;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      goto LABEL_51;
    default:
      goto LABEL_51;
  }
}

//======================================================================
// em2c_R1_T_Wait
// FO: 0x000CE5E0 | RVA: 0x000CF1E0 | VA: 0x004CF1E0 | address: VERIFIED
// 1.1.0 FO: 0x000CE6A0 | RVA: 0x000CF2A0 | VA: 0x004CF2A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_T_Wait(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  double v3; // st7
  double v4; // st7
  _DWORD *pFile_380; // eax
  uint32_t flag_3D0; // eax
  double v7; // st7
  _DWORD *v8; // eax
  uint8_t id_100; // dl
  _DWORD *v10; // eax
  float *p_deltaTimeRelated_40C; // edi
  double y; // st6
  _DWORD *v13; // eax
  unsigned int i; // edi
  float frame; // [esp+0h] [ebp-14h]
  float start_seq_frame; // [esp+4h] [ebp-10h]
  float start_seq_framea; // [esp+4h] [ebp-10h]
  float start_seq_frameb; // [esp+4h] [ebp-10h]
  float actionFuncParama; // [esp+1Ch] [ebp+8h]
  float actionFuncParamb; // [esp+1Ch] [ebp+8h]
  float actionFuncParamc; // [esp+1Ch] [ebp+8h]
  float actionFuncParamd; // [esp+1Ch] [ebp+8h]
  float actionFuncParame; // [esp+1Ch] [ebp+8h]

  r_no_2_FE = a1->r_no_2_FE;
  v3 = 0.0;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      a1->field_AC0 = 0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->be_flag_4 &= ~2u;
      GetPlPos(&a1->pos_94, 10.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParama = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = actionFuncParama;
      v4 = LIMIT_ANGLE(actionFuncParama);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v4;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x87]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      flag_3D0 = a1->flag_3D0;
      if ( (flag_3D0 & 2) != 0 )
      {
        pG->Em_list_5410[a1->emListIndex_3A0].set_3 = 3;
        *(_DWORD *)&a1->r_no_0_FC = 0x2501;
        return;
      }
      if ( (flag_3D0 & 1) == 0 )
        return;
      a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
      goto LABEL_7;
    case 2u:
      GetPlPos(&a1->pos_94, 10.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParamb = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = actionFuncParamb;
      v7 = LIMIT_ANGLE(actionFuncParamb);
      v8 = a1->pFile_380;
      a1->ang_A0.y = v7;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v8 + v8[0x87]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      if ( Rnd() % 0xA < 5 && em2cFloorTypeCk(a1) )
      {
        id_100 = a1->id_100;
        a1->r_no_3_FF = 1;
        SndCall(8u, 0x49u, &a1->pos_94, id_100, 0, a1);
      }
      else
      {
        a1->r_no_3_FF = 0;
      }
      a1->deltaTimeRelated_40C = 70.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 70.0;
      a1->field_AC0 = 0;
      ++a1->r_no_2_FE;
      v3 = 0.0;
      goto LABEL_13;
    case 3u:
LABEL_13:
      a1->be_flag_4 &= ~2u;
      v10 = a1->pFile_380;
      if ( a1->r_no_3_FF )
      {
        start_seq_frame = v3;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v10 + v10[0x8C]),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
        if ( !a1->field_AC0 )
        {
          GetPlPos(&a1->pos_94, 10.0, 0);
          a1->pos_94.y = pPL->pos_94.y - 500.0;
          actionFuncParamc = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
          a1->ang_A0.y = actionFuncParamc;
          a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
        }
        p_deltaTimeRelated_40C = &a1->deltaTimeRelated_40C;
        if ( (int)a1->deltaTimeRelated_40C % 3 )
          EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x24u, 0x2Du, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        frame = v3;
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v10 + v10[0x87]), 0, 0, (MOTION_FLAGS_mb)5u, frame, 0);
        GetPlPos(&a1->pos_94, 10.0, 0);
        a1->pos_94.y = a1->pos_94.y + 4000.0;
        actionFuncParamd = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParamd;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
        p_deltaTimeRelated_40C = &a1->deltaTimeRelated_40C;
        if ( (int)a1->deltaTimeRelated_40C % 3 )
          EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x24u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      MotionMove(a1, 0);
      if ( *p_deltaTimeRelated_40C >= 18.0 )
      {
        if ( (a1->flag_3D0 & 0x40000000) != 0 && em2cDoorCk(a1) )
          goto LABEL_36;
      }
      else if ( !a1->field_AC0 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2cBackjumpAction,
          (int)a1,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( a1->r_no_3_FF && !em2cFloorTypeCk(a1) )
      {
LABEL_36:
        a1->r_no_2_FE = 0;
        return;
      }
      if ( *p_deltaTimeRelated_40C <= 0.0 )
LABEL_7:
        ++a1->r_no_2_FE;
      else
        *p_deltaTimeRelated_40C = *p_deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 4u:
      if ( !a1->field_AC0 )
      {
        GetPlPos(&a1->pos_94, 10.0, 0);
        a1->pos_94.y = pPL->pos_94.y + 4000.0;
        actionFuncParame = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
        a1->ang_A0.y = actionFuncParame;
        a1->ang_A0.y = LIMIT_ANGLE(actionFuncParame);
        v3 = 0.0;
      }
      y = pPL->pos_94.y;
      v13 = a1->pFile_380;
      if ( a1->r_no_3_FF )
      {
        a1->pos_94.y = y - 500.0;
        start_seq_framea = v3;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v13 + v13[0x8C]),
          (uint16_t *)((char *)v13 + v13[0x8D]),
          0,
          (MOTION_FLAGS_mb)5u,
          start_seq_framea,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Eu, ESP_CORE_FLAG_NONE, 0, a1, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x20u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        SndCall(8u, 0x4Au, &a1->pos_94, a1->id_100, 0, a1);
      }
      else
      {
        a1->pos_94.y = y + 4000.0;
        start_seq_frameb = v3;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v13 + v13[0x87]),
          (uint16_t *)((char *)v13 + v13[0x88]),
          0,
          (MOTION_FLAGS_mb)5u,
          start_seq_frameb,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
        EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, &a1->ang_A0, 0x24u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(8u, 0x3Fu, &a1->pos_94, a1->id_100, 0, a1);
      }
      SndCall(8u, 0x3Au, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->atkInProgress_ABF = 0;
      a1->flag_3D0 = a1->flag_3D0 & 0xBFFFFFFB | 0x40000000;
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      ++a1->r_no_2_FE;
      goto LABEL_35;
    case 5u:
LABEL_35:
      a1->be_flag_4 |= 2u;
      if ( MotionMove(a1, 0) )
        goto LABEL_36;
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( !a1->field_AC0 )
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em2cBackjumpAction,
            (int)a1,
            ACTCTR_WEP_SET_IGNORE,
            DISP_L_R,
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        for ( i = 1; i < 0x13; ++i )
          em2cAtkCk(7, a1, i);
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_T_Hide
// FO: 0x000CEF00 | RVA: 0x000CFB00 | VA: 0x004CFB00 | address: VERIFIED
// 1.1.0 FO: 0x000CEFC0 | RVA: 0x000CFBC0 | VA: 0x004CFBC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_T_Hide(cEm2c *a1)
{
  uint8_t r_no_2_FE; // al
  double v3; // st7
  _DWORD *pFile_380; // eax
  uint32_t flag_3D0; // eax
  uint32_t v6; // edx
  unsigned int i; // edi
  uint32_t v8; // eax
  float a1a; // [esp+18h] [ebp+8h]

  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      a1->field_AC0 = 0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->be_flag_4 &= ~2u;
      GetPlPos(&a1->pos_94, 3.0, 0);
      a1->pos_94.y = pPL->pos_94.y + 4000.0;
      a1a = pPL->ang_A0.y + 3.141592741012573 + a1->ang_A0.y;
      a1->ang_A0.y = a1a;
      v3 = LIMIT_ANGLE(a1a);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v3;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      flag_3D0 = a1->flag_3D0;
      if ( (flag_3D0 & 1) != 0 )
      {
        ++a1->r_no_2_FE;
        a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8F)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, &a1->ang_A0, 0x24u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(8u, 0x3Fu, &a1->pos_94, a1->id_100, 0, a1);
      SndCall(8u, 0x3Au, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->atkInProgress_ABF = 0;
      v6 = a1->flag_3D0 & 0xBFFFFFFB | 0x40000000;
      ++a1->r_no_2_FE;
      a1->flag_3D0 = v6;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->be_flag_4 |= 2u;
      if ( MotionMove(a1, 0) )
      {
        a1->r_no_2_FE = 0;
      }
      else
      {
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          for ( i = 1; i < 0x13; ++i )
            em2cAtkCk(7, a1, i);
        }
        v8 = a1->flag_3D0;
        if ( (v8 & 1) != 0 )
        {
          a1->r_no_2_FE = 2;
          a1->flag_3D0 = v8 & 0xFFFFFFFE;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2c_R1_Dm_Normal
// FO: 0x000CF1E0 | RVA: 0x000CFDE0 | VA: 0x004CFDE0 | address: VERIFIED
// 1.1.0 FO: 0x000CF2A0 | RVA: 0x000CFEA0 | VA: 0x004CFEA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_Normal(cEm2c *a1)
{
  double v2; // st6
  int v3; // edx
  _DWORD *pFile_380; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  float a3; // [esp+0h] [ebp-14h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  a1a = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
  v2 = a1a;
  if ( a1a < 0.0 )
  {
    a1b = -v2;
    v2 = a1b;
  }
  if ( v2 >= 1.570796370506287 )
  {
    pFile_380 = a1->pFile_380;
    v7 = pFile_380[0x23];
    v6 = pFile_380[0x24];
    a3 = 0.0;
    goto LABEL_13;
  }
  v3 = Rnd() % 3;
  pFile_380 = a1->pFile_380;
  a3 = 0.0;
  v5 = v3 - 1;
  if ( !v5 )
  {
    v6 = pFile_380[0x20];
    v7 = pFile_380[0x1F];
    goto LABEL_13;
  }
  if ( v5 == 1 )
  {
    v6 = pFile_380[0x22];
    v7 = pFile_380[0x21];
LABEL_13:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v7),
      (uint16_t *)((char *)pFile_380 + v6),
      5u,
      (MOTION_FLAGS_mb)1u,
      a3,
      0);
    goto LABEL_14;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]),
    5u,
    (MOTION_FLAGS_mb)1u,
    a3,
    0);
LABEL_14:
  SndStop(a1->SndHandleId_AB8, 0);
  a1->field_ABC = 0x80;
  SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
  EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
  a1->deltaTimeRelated_40C = 30.0;
  a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
  ++a1->r_no_2_FE;
LABEL_15:
  if ( MotionMove(a1, 0) || (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (Rnd() & 1) != 0 )
  {
    a1->field_95C = 0;
    if ( Rnd() % 3 || !em2cToCeilingCk(a1) )
    {
      if ( a1->field_74C <= 2.0943952 )
      {
        if ( (a1->flags_408 & 1) != 0 && (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
    }
  }
  else if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    if ( em2cLockCk(a1) && !em2cToCeilingCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em2c_R1_Dm_Down
// FO: 0x000CF510 | RVA: 0x000D0110 | VA: 0x004D0110 | address: VERIFIED
// 1.1.0 FO: 0x000CF5D0 | RVA: 0x000D01D0 | VA: 0x004D01D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_Down(cEm2c *a1)
{
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x8000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( (a1->flags_408 & 0x4000) != 0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x92]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6B]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6C]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    SndStop(a1->SndHandleId_AB8, 0);
    a1->field_ABC = 0x80;
    SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_408 & 0x4000) != 0 )
      Rnd();
    *(_DWORD *)&a1->r_no_0_FC = 0xF01;
  }
}

//======================================================================
// em2c_R1_Dm_Guard
// FO: 0x000CF6A0 | RVA: 0x000D02A0 | VA: 0x004D02A0 | address: VERIFIED
// 1.1.0 FO: 0x000CF760 | RVA: 0x000D0360 | VA: 0x004D0360 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_Guard(cEm2c *a1)
{
  double v2; // st7
  int v3; // et2
  int v4; // edx
  float v5; // [esp+10h] [ebp-4h]
  float a1a; // [esp+1Ch] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 30.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_95C = 0;
    if ( !em2cLockCk(a1) )
    {
      if ( Rnd() % 3 || !em2cToCeilingCk(a1) )
      {
        if ( a1->field_74C > 2.0943952 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
          return;
        }
        if ( (a1->flags_408 & 1) == 0 || (Rnd() & 1) == 0 || a1->field_74C >= 0.52359879 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
          return;
        }
        goto LABEL_40;
      }
      return;
    }
LABEL_44:
    if ( !em2cToCeilingCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (a1->flags_408 & 1) != 0 )
  {
    a1a = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1a = -v2;
      v2 = a1a;
    }
    v5 = 12250000.0;
    if ( v2 > 1.570796370506287 )
      v5 = 4000000.0;
    if ( v5 > (double)a1->l_pl_378 && a1->field_73C < 0.52359879 )
    {
      if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
      {
        if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (a1->flags_408 & 0x800) == 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
          return;
        }
        v2 = a1a;
      }
      if ( a1->l_pl_378 >= 6250000.0 || v2 >= 1.570796370506287 )
      {
        v3 = Rnd() % 3;
        v4 = v3 - 1;
        if ( v3 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
        else if ( v4 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA01;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
      }
      return;
    }
    if ( (Rnd() & 1) != 0 && a1->field_74C < 0.52359879 )
    {
LABEL_40:
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      return;
    }
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    return;
  }
  if ( em2cLockCk(a1) )
    goto LABEL_44;
}

//======================================================================
// em2c_R1_Dm_Freeze
// FO: 0x000CFAC0 | RVA: 0x000D06C0 | VA: 0x004D06C0 | address: VERIFIED
// 1.1.0 FO: 0x000CFB80 | RVA: 0x000D0780 | VA: 0x004D0780 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_Dm_Freeze(cEm2c *a1)
{
  double v2; // st7
  float a5a; // [esp+18h] [ebp+8h]
  float a5b; // [esp+18h] [ebp+8h]

  a1->flags_408 &= ~8u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(a1->SndHandleId_AB8, 0);
    a1->field_ABC = 0x80;
    SndCall(8u, 0x33u, &a1->pos_94, a1->id_100, 0, a1);
    SndCall(8u, 0x34u, &a1->pos_94, a1->id_100, 0, a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1);
    a1->field_AC0 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1801;
  }
  else if ( a1->l_pl_378 < 2250000.0 && !a1->field_AC0 )
  {
    a5a = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = a5a;
    if ( a5a < 0.0 )
    {
      a5b = -v2;
      v2 = a5b;
    }
    if ( v2 < 0.7853981852531433 )
      cActionButton::set(
        &ActBtn,
        ACT_KICK,
        SCE_PRIO_11,
        em2cKickAction,
        a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_A_NORMAL,
        ACT_FUNC_NORMAL,
        0);
  }
}

//======================================================================
// em2cEscapeAction
// FO: 0x000CFCC0 | RVA: 0x000D08C0 | VA: 0x004D08C0 | address: VERIFIED
// 1.1.0 FO: 0x000CFD80 | RVA: 0x000D0980 | VA: 0x004D0980 | code: same
// address taken by: em2c_R1_JumpAtk, em2c_R1_TailAtk
//======================================================================
void __cdecl em2cEscapeAction(cEm2c *a1)
{
  SetPlDamage(a1, plem2cEscape);
  a1->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// cEm2c::cEm2c
// FO: 0x000CFCF0 | RVA: 0x000D08F0 | VA: 0x004D08F0 | address: VERIFIED
// 1.1.0 FO: 0x000CFDB0 | RVA: 0x000D09B0 | VA: 0x004D09B0 | code: same
// called by: nobody found
//======================================================================
cEm2c *__thiscall cEm2c::cEm2c(cEm2c *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2c::`vftable';
  return this;
}

//======================================================================
// cEm2c::cEm2c_dtor_0
// FO: 0x000CFD10 | RVA: 0x000D0910 | VA: 0x004D0910 | address: VERIFIED
// 1.1.0 FO: 0x000CFDD0 | RVA: 0x000D09D0 | VA: 0x004D09D0 | code: same
// GameCube name: cEm2c::~cEm2c
// called by: nobody found
//======================================================================
void __thiscall cEm2c::cEm2c_dtor_0(cEm2c *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2c::cEm2c_dtor
// FO: 0x000CFD30 | RVA: 0x000D0930 | VA: 0x004D0930 | address: VERIFIED
// 1.1.0 FO: 0x000CFDF0 | RVA: 0x000D09F0 | VA: 0x004D09F0 | code: same
// GameCube name: cEm2c::~cEm2c
// called by: nobody found
//======================================================================
cEm2c *__thiscall cEm2c::cEm2c_dtor(cEm2c *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em2c_R1_JumpAtk
// FO: 0x000CFD50 | RVA: 0x000D0950 | VA: 0x004D0950 | address: VERIFIED
// 1.1.0 FO: 0x000CFE10 | RVA: 0x000D0A10 | VA: 0x004D0A10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_JumpAtk(cEm2c *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  GLOBAL_WK *v6; // eax
  double v7; // st7
  float a3; // [esp+0h] [ebp-10h]
  float actionFuncParama; // [esp+18h] [ebp+8h]
  float actionFuncParamb; // [esp+18h] [ebp+8h]
  float actionFuncParamc; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  a1->flags_408 |= 0x10080u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x18];
    v5 = pFile_380[0x17];
    if ( a1->field_738 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    a1->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x14u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    v1 = 0.0;
    a1->deltaTimeRelated_954 = 0.0;
    a1->deltaTimeRelated_40C = 3.0;
    v6 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 3.0;
    a1->deltaTimeRelated_410 = 25.0;
    a1->deltaTimeRelated_410 = 1.0 - v6->deltaTime_70 + 25.0;
    a1->deltaTimeRelated_414 = 5.0;
    a1->deltaTimeRelated_414 = 1.0 - v6->deltaTime_70 + 5.0;
    a1->atkInProgress_ABF = 0;
    a1->flag_3D0 &= ~4u;
    ++a1->r_no_2_FE;
  }
  if ( v1 >= a1->deltaTimeRelated_414 )
  {
    if ( v1 < a1->deltaTimeRelated_410 && !a1->atkInProgress_ABF )
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      actionFuncParama = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
      v7 = actionFuncParama;
      if ( actionFuncParama < 0.0 )
      {
        actionFuncParamb = -v7;
        v7 = actionFuncParamb;
      }
      if ( v7 >= 1.0471976 )
        cActionButton::setWii(
          &ActBtn,
          ACT_STOOP,
          SCE_PRIO_11,
          em2cSitAction,
          (int)a1,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_A_B,
          ACT_FUNC_NORMAL,
          0);
      else
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2cEscapeAction,
          (int)a1,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      v1 = 0.0;
    }
  }
  else
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  if ( v1 < a1->deltaTimeRelated_40C )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    actionFuncParamc = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.15707964) + a1->ang_A0.y;
    a1->ang_A0.y = actionFuncParamc;
    a1->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_95C = 0;
    a1->deltaTimeRelated_948 = 5.0;
    a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !a1->atkInProgress_ABF )
      goto LABEL_28;
    if ( a1->l_pl_378 < 4000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == 0x221 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    else
LABEL_28:
      *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2cAtkCk(1, a1, 0xB);
      em2cAtkCk(1, a1, 0xC);
      em2cAtkCk(1, a1, 0xD);
    }
    else
    {
      em2cAtkCk(1, a1, 7);
      em2cAtkCk(1, a1, 8);
      em2cAtkCk(1, a1, 9);
    }
  }
}
// D0D0D: conditional instruction was optimized away because cl.1!=0

//======================================================================
// em2c_R1_TailAtk
// FO: 0x000D01E0 | RVA: 0x000D0DE0 | VA: 0x004D0DE0 | address: VERIFIED
// 1.1.0 FO: 0x000D02A0 | RVA: 0x000D0EA0 | VA: 0x004D0EA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2c_R1_TailAtk(cEm2c *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  GLOBAL_WK *v5; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x30080u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = (Rnd() & 1) == 0;
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x1C];
    v4 = pFile_380[0x1B];
    if ( v1 )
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
    a1->deltaTimeRelated_954 = 0.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x24u, 0x12u, ESP_CORE_FLAG_NONE, a1->espCoreKind_AC2, a1, 0);
    a1->deltaTimeRelated_40C = 15.0;
    v5 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->deltaTimeRelated_410 = 25.0;
    a1->deltaTimeRelated_410 = 1.0 - v5->deltaTime_70 + 25.0;
    a1->deltaTimeRelated_414 = 5.0;
    a1->deltaTimeRelated_414 = 1.0 - v5->deltaTime_70 + 5.0;
    a1->atkInProgress_ABF = 0;
    a1->flag_3D0 &= ~4u;
    a1->field_418 = 0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_414 <= 0.0 )
  {
    if ( a1->deltaTimeRelated_410 > 0.0 && !a1->field_418 )
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em2cEscapeAction,
        (int)a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    a1->deltaTimeRelated_414 = a1->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_95C = 0;
    a1->deltaTimeRelated_948 = 5.0;
    a1->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !a1->atkInProgress_ABF )
      goto LABEL_21;
    if ( a1->l_pl_378 < 4000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == 0x221 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    else
LABEL_21:
      *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    if ( pPL->r_no_0_FC == 1 && (pPL->m_DmgInfo_328.m_Timer_5 & 0x80u) != 0 )
      pPL->m_DmgInfo_328.m_Timer_5 = 8;
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      a1->atkInProgress_ABF = 0;
      a1->flag_3D0 &= ~4u;
      em2cAtkCk(5, a1, 0x3C);
      em2cAtkCk(5, a1, 0x3D);
      em2cAtkCk(5, a1, 0x3E);
      em2cAtkCk(5, a1, 0x3F);
      em2cAtkCk(5, a1, 0x40);
      em2cAtkCk(5, a1, 0x41);
      em2cAtkCk(5, a1, 0x42);
      em2cAtkCk(5, a1, 0x43);
      em2cAtkCk(5, a1, 0x44);
      em2cAtkCk(5, a1, 0x45);
      em2cAtkCk(5, a1, 0x46);
      em2cAtkCk(5, a1, 0x47);
      em2cAtkCk(5, a1, 0x48);
      em2cAtkCk(5, a1, 0x49);
      em2cAtkCk(5, a1, 0x4A);
      em2cAtkCk(5, a1, 0x4B);
      em2cAtkCk(5, a1, 0x4C);
      if ( a1->atkInProgress_ABF )
        a1->field_418 = 1;
    }
  }
}
// D109C: conditional instruction was optimized away because cl.1!=0

//======================================================================
// cEm2c::cEm2c_0
// FO: 0x000D0630 | RVA: 0x000D1230 | VA: 0x004D1230 | address: VERIFIED
// 1.1.0 FO: 0x000D06F0 | RVA: 0x000D12F0 | VA: 0x004D12F0 | code: same
// called by: nobody found
//======================================================================
cEm2c *__stdcall cEm2c::cEm2c_0(cEm2c *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm2c::`vftable';
  return a1;
}

//======================================================================
// Em2cInit
// FO: 0x000D0660 | RVA: 0x000D1260 | VA: 0x004D1260 | address: VERIFIED
// 1.1.0 FO: 0x000D0720 | RVA: 0x000D1320 | VA: 0x004D1320 | code: same
// address taken by: prologEm2c
//======================================================================
cEm *__cdecl Em2cInit(cEm2c *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm2c::`vftable';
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
// prologEm2c
// FO: 0x000D06B0 | RVA: 0x000D12B0 | VA: 0x004D12B0 | address: VERIFIED
// 1.1.0 FO: 0x000D0770 | RVA: 0x000D1370 | VA: 0x004D1370 | code: same
// called by: nobody found
//======================================================================
void prologEm2c()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2cInit;
}

//======================================================================
// dynInit_flt_850200_plusPi_6FC270
// FO: 0x006FB6D0 | RVA: 0x006FC2D0 | VA: 0x00AFC2D0 | address: VERIFIED
// 1.1.0 FO: 0x006FCA20 | RVA: 0x006FD620 | VA: 0x00AFD620 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850200_plusPi_6FC270()
{
  flt_850200 = flt_7F5EBC + 3.141592741012573;
}
// 7F5EBC: using guessed type float flt_7F5EBC;
// 850200: using guessed type float flt_850200;

