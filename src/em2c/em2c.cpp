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
double call_acos_BE030(float a1)
{
  return (float)acos(a1);
}

//======================================================================
// unsigned __int16 *__thiscall FixedFrame::operator--(unsigned __int16 *this, unsigned __int16 *a2, int a3)
// FO: 0x000BD450 | RVA: 0x000BE050 | VA: 0x004BE050 | address: VERIFIED
// 1.1.0 FO: 0x000BD510 | RVA: 0x000BE110 | VA: 0x004BE110 | code: same
// called by: Message::code09, SeAtCheck, cEm32::move, cEm38::move, cEmWep::move, em38RootMove, idSysMove00, idSysMove01 (+2 more)
// call: __thiscall
//======================================================================
uint16_t *FixedFrame::operator--(uint16_t *this, uint16_t *a2, int a3)
{
  uint16_t v3;
  double v4;
  uint16_t v5;
  uint16_t v6;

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
// call: __thiscall
//======================================================================
uint16_t *sub_BE0D0(uint16_t *this, int16_t a2)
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
// call: __thiscall
//======================================================================
BOOL compare_BE0F0(uint16_t *this)
{
  return *this != 0;
}

//======================================================================
// acosf
// FO: 0x000BD500 | RVA: 0x000BE100 | VA: 0x004BE100 | address: VERIFIED
// 1.1.0 FO: 0x000BD5C0 | RVA: 0x000BE1C0 | VA: 0x004BE1C0 | code: same
// called by: em3dGetTargetEm, emMineHomingEm, emRock_R1_Fall, emRock_R1_Throw2, penClothAtCkBorder
//======================================================================
float acosf(float a1)
{
  double v1;
  float v4;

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
// call: void __usercall em2cInitRtnSet(cEm2c *a1@<esi>)
//======================================================================
void em2cInitRtnSet(cEm2c *pEm)
{
  int v1;
  uint32_t *pFile;
  uint32_t *pFile2;
  uint32_t *pFile3;
  int v5;
  float start_seq_frame;
  float v7;

  pEm->flags_408 = 0;
  pEm->deltaTimeRelated_948 = 0.0;
  pEm->deltaTimeRelated_94C = 0.0;
  pEm->field_960 = 1.0;
  pEm->field_964.y = 1.0;
  pEm->field_914.x = 0.0;
  pEm->field_914.y = 0.0;
  pEm->field_914.z = 0.0;
  pEm->field_964.x = 0.0;
  pEm->field_964.z = 0.0;
  v1 = Rnd() % 0x5A;
  v7 = (float)(v1 + 0x5A);
  pEm->field_938 = v7;
  if ( v1 + 0x5A > 1 )
    pEm->field_938 = v7 + 1.0 - pG->deltaTime_70;
  pEm->field_93C = 0.0;
  pEm->field_95C = 0;
  pEm->deltaTimeRelated_954 = 0.0;
  pEm->deltaTimeRelated_978 = 0.0;
  pEm->field_AC4 = 5;
  pEm->deltaTimeRelated_940 = 0.0;
  pEm->field_98C = 0.0;
  pEm->deltaTimeRelated_97C = 0.0;
  pEm->deltaTimeRelated_944 = 0.0;
  pEm->deltaTimeRelated_980 = 0.0;
  pEm->tailPartNo_994 = 0;
  pEm->field_ABC = 0x740;
  pEm->field_788 = pEm->pos_94;
  cEm::setStatus(pEm, EM_STATUS_ACTIVE);
  if ( pEm->type_101 == 1 )
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    if ( pEm->set_395 == 3 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x2501;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x2401;
    pFile3 = pEm->pFile_380;
    v5 = pFile3[0x87];
    goto LABEL_13;
  }
  if ( pEm->set_395 == 1 )
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pFile3 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0x2101;
    v5 = pFile3[0x49];
LABEL_13:
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile3 + v5), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    return;
  }
  start_seq_frame = 0.0;
  if ( pEm->set_395 == 2 )
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pFile2 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0x2301;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile2 + pFile2[0x49]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
  }
  else
  {
    pFile = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[7]),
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
void em2c_R0_Move(cEm2c *em2c)
{
  ((void (__cdecl *)())em2c_R1_move_tbl[2 * em2c->r_no_1_FD])();
  em2c_R1_move_tbl_4[2 * em2c->r_no_1_FD](em2c);
}

//======================================================================
// em2c_R1_Ambush
// FO: 0x000BD860 | RVA: 0x000BE460 | VA: 0x004BE460 | address: VERIFIED
// 1.1.0 FO: 0x000BD920 | RVA: 0x000BE520 | VA: 0x004BE520 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Ambush(cEm2c *em2c)
{
  double mukuRet;
  uint32_t *pFile;
  int v3;
  int v4;
  float start_seq_frame;

  em2c->flags_408 |= 0x180u;
  switch ( em2c->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 7)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(em2c, 0);
      if ( em2c->l_pl_378 < 100000000.0 )
        ++em2c->r_no_2_FE;
      return;
    case 2:
      mukuRet = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 3.1415927);
      start_seq_frame = 0.0;
      pFile = em2c->pFile_380;
      v3 = pFile[0x10];
      v4 = pFile[0xF];
      if ( mukuRet >= 0.0 )
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile + v4),
          (uint16_t *)((char *)pFile + v3),
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile + v4),
          (uint16_t *)((char *)pFile + v3),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 9u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
      SndCall(8u, 0x40u, &em2c->pos_94, em2c->id_100, 0, em2c);
      ++em2c->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(em2c, 0) )
      {
        if ( em2c->field_74C <= 2.0943952 )
        {
          if ( (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
            *(uint32_t *)&em2c->r_no_0_FC = 0x201;
          else
            *(uint32_t *)&em2c->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0x301;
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
void em2c_R1_SideStep(cEm2c *em2c)
{
  double v1;
  int v2;
  int v3;
  float v4;
  float v5;
  int v6;
  float v7;
  Vec src;
  Vec dst;

  em2c->flags_408 |= 0x180u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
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
    PSMTXMultVec(em2c->mat_C, &src, &src);
    PSMTXMultVec(em2c->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
      v6 = 1;
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 500.0;
    dst.z = 0.0;
    PSMTXMultVec(em2c->mat_C, &src, &src);
    PSMTXMultVec(em2c->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) || !v6 )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0xF)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x10)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0xF)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x10)),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 9u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    SndStop(em2c->SndHandleId_AB8, 0);
    em2c->field_ABC = 0x80;
    SndCall(8u, 0x40u, &em2c->pos_94, em2c->id_100, 0, em2c);
    ++em2c->r_no_2_FE;
  }
  if ( (em2c->flags_408 & 1) != 0 && em2c->field_73C < 0.52359879 )
  {
    v4 = Muku(&em2c->pos_94, &em2c->field_75C, em2c->ang_A0.y, 0.098174773) + em2c->ang_A0.y;
    em2c->ang_A0.y = v4;
    em2c->ang_A0.y = LIMIT_ANGLE(v4);
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( em2c->field_74C > 2.0943952 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x301;
      return;
    }
    if ( (Rnd() & 1) == 0 || em2c->field_74C >= 0.52359879 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x101;
      return;
    }
    goto LABEL_49;
  }
  if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (em2c->flags_408 & 1) != 0 )
  {
    v7 = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = v7;
    if ( v7 < 0.0 )
    {
      v7 = -v1;
      v1 = v7;
    }
    v5 = 12250000.0;
    if ( v1 > 1.570796370506287 )
      v5 = 4000000.0;
    if ( v5 <= (double)em2c->l_pl_378 || em2c->field_73C >= 0.52359879 )
    {
      if ( (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
LABEL_49:
        *(uint32_t *)&em2c->r_no_0_FC = 0x201;
    }
    else
    {
      if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
      {
        if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (em2c->flags_408 & 0x800) == 0 )
          goto LABEL_33;
        v1 = v7;
      }
      if ( em2c->l_pl_378 < 6250000.0 && v1 < 1.570796370506287 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x901;
        return;
      }
      if ( Rnd() % 0xA >= 8 && v7 < 1.221730510393779 )
      {
        if ( Rnd() % 0xA < 9 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0x801;
          return;
        }
LABEL_33:
        *(uint32_t *)&em2c->r_no_0_FC = 0x701;
        return;
      }
      v2 = Rnd() % 3;
      v3 = v2 - 1;
      if ( v2 == 1 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0xC01;
      }
      else if ( v3 == 1 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0xA01;
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0xB01;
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
void em2c_R1_Threat(cEm2c *em2c)
{
  double v2;
  int v3;
  int v4;
  float a1b;
  float a1c;
  float a1d;
  float a1a;

  em2c->flags_408 |= 0x50000u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x44)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_40C = 20.0;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++em2c->r_no_2_FE;
  }
  a1b = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 0.15707964) + em2c->ang_A0.y;
  em2c->ang_A0.y = a1b;
  em2c->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(em2c, 0) )
  {
    if ( (em2c->flags_408 & 1) == 0 )
      goto LABEL_22;
    a1c = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = a1c;
    if ( a1c < 0.0 )
    {
      a1d = -v2;
      v2 = a1d;
    }
    a1a = 12250000.0;
    if ( v2 > 1.570796370506287 )
      a1a = 4000000.0;
    if ( a1a > (double)em2c->l_pl_378 && em2c->field_73C < 0.52359879 )
    {
      if ( em2c->l_pl_378 >= 6250000.0 || v2 >= 1.570796370506287 )
      {
        v3 = Rnd() % 3;
        v4 = v3 - 1;
        if ( v3 == 1 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xC01;
        }
        else if ( v4 == 1 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xA01;
        }
        else
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xB01;
        }
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x901;
      }
    }
    else
    {
LABEL_22:
      if ( (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x201;
      }
      else if ( em2c->field_74C <= 2.0943952 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x101;
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x301;
      }
    }
  }
  else if ( em2c->Motion_1D8.Seq_frame_B8 > 24.700001 && em2c->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
  {
    SndCall(8u, 0x45u, &em2c->pos_94, em2c->id_100, 0, em2c);
  }
}

//======================================================================
// em2c_R1_AtkSign
// FO: 0x000BE3C0 | RVA: 0x000BEFC0 | VA: 0x004BEFC0 | address: VERIFIED
// 1.1.0 FO: 0x000BE480 | RVA: 0x000BF080 | VA: 0x004BF080 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_AtkSign(cEm2c *pEm)
{
  double v2;
  double v3;
  int v4;
  int v5;
  float mukuRet;
  float v7;
  float a1c;
  float a1d;
  float a1e;
  float a1a;
  float a1b;

  pEm->flags_408 |= 0x50000u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x25)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x26)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_40C = 20.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++pEm->r_no_2_FE;
  }
  a1c = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.15707964) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( MotionMove(pEm, 0) )
  {
    if ( (pEm->flags_408 & 1) == 0 )
      goto LABEL_14;
    a1d = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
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
    if ( a1a <= (double)pEm->l_pl_378 || pEm->field_73C >= 0.52359879 )
    {
LABEL_14:
      if ( (Rnd() & 1) == 0 || pEm->field_74C >= 0.52359879 )
      {
        if ( pEm->field_74C <= 2.0943952 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        return;
      }
LABEL_36:
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      return;
    }
LABEL_26:
    if ( pEm->l_pl_378 >= 6250000.0 || v3 <= v2 )
    {
      v4 = Rnd() % 3;
      v5 = v4 - 1;
      if ( v4 == 1 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      }
      else if ( v5 == 1 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
    }
    return;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 || (Rnd() & 1) == 0 || pG->dynamicDifficultyLevel_4F98 < 4u )
    return;
  if ( (pEm->flags_408 & 1) != 0 )
  {
    mukuRet = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
    v7 = fabsf(mukuRet);
    a1b = 12250000.0;
    v2 = v7;
    v3 = 1.570796370506287;
    if ( v7 > 1.570796370506287 )
      a1b = 4000000.0;
    if ( a1b > (double)pEm->l_pl_378 && pEm->field_73C < 0.52359879 )
      goto LABEL_26;
  }
  if ( (Rnd() & 1) != 0 && pEm->field_74C < 0.52359879 )
    goto LABEL_36;
}

//======================================================================
// em2c_R1_SwayBack
// FO: 0x000BE7E0 | RVA: 0x000BF3E0 | VA: 0x004BF3E0 | address: VERIFIED
// 1.1.0 FO: 0x000BE8A0 | RVA: 0x000BF4A0 | VA: 0x004BF4A0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_SwayBack(cEm2c *em2c)
{
  int v2;
  uint32_t *pFile;
  int v4;
  int v5;
  int v6;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;
  float mukuRet;
  float v10;
  float a1a;

  if ( !em2c->r_no_2_FE )
  {
    v2 = Rnd() % 3;
    pFile = em2c->pFile_380;
    start_seq_frame = 0.0;
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x7D]),
          (uint16_t *)((char *)pFile + pFile[0x7E]),
          4u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
LABEL_10:
        EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0xBu, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
        SndStop(em2c->SndHandleId_AB8, 0);
        em2c->field_ABC = 0x80;
        SndCall(8u, 0x40u, &em2c->pos_94, em2c->id_100, 0, em2c);
        ++em2c->r_no_2_FE;
        em2c->m_DmgInfo_328.m_Timer_5 = 3;
        goto LABEL_11;
      }
      attr = 0x41;
    }
    else
    {
      attr = 1;
    }
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x7F]),
      (uint16_t *)((char *)pFile + pFile[0x80]),
      4u,
      attr,
      start_seq_frame,
      0);
    goto LABEL_10;
  }
  if ( em2c->r_no_2_FE != 1 )
    return;
LABEL_11:
  if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    em2c->flags_408 |= 0x80000u;
  else
    em2c->flags_408 |= 0x40000u;
  if ( MotionMove(em2c, 0) )
  {
    if ( em2c->field_74C > 2.0943952 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x301;
      return;
    }
    if ( (Rnd() & 1) == 0 || em2c->field_74C >= 0.52359879 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x101;
      return;
    }
    goto LABEL_37;
  }
  if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (Rnd() & 1) != 0 )
  {
    if ( (em2c->flags_408 & 1) == 0 )
      goto LABEL_36;
    mukuRet = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
    v10 = fabsf(mukuRet);
    a1a = 12250000.0;
    if ( v10 > 1.570796370506287 )
      a1a = 4000000.0;
    if ( a1a > (double)em2c->l_pl_378 && em2c->field_73C < 0.52359879 )
    {
      if ( em2c->l_pl_378 >= 6250000.0 || v10 >= 1.570796370506287 )
      {
        v5 = Rnd() % 3;
        v6 = v5 - 1;
        if ( v5 == 1 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xC01;
        }
        else if ( v6 == 1 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xA01;
        }
        else
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xB01;
        }
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x901;
      }
    }
    else
    {
LABEL_36:
      if ( (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
LABEL_37:
        *(uint32_t *)&em2c->r_no_0_FC = 0x201;
    }
  }
}

//======================================================================
// em2c_R1_JumpDown
// FO: 0x000BEB60 | RVA: 0x000BF760 | VA: 0x004BF760 | address: VERIFIED
// 1.1.0 FO: 0x000BEC20 | RVA: 0x000BF820 | VA: 0x004BF820 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_JumpDown(cEm2c *pEm)
{
  double x;
  float v2;
  float Floor;
  Vec Ang_move;
  Vec Pos_move;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x57)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x59)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v2 = Muku2(pEm->ang_A0.y, pEm->field_784, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = v2;
      pEm->ang_A0.y = LIMIT_ANGLE(v2);
      MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &Pos_move, &Ang_move);
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        x = Pos_move.x;
        pEm->flags_408 |= 0x40u;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
        Pos_move.x = x * 0.5;
        Pos_move.z = 0.5 * Pos_move.z;
      }
      MotionAddSpeed(pEm, &pEm->Motion_1D8, &Pos_move, &Ang_move);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x57)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5A)),
        5u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      pEm->field_914.x = 0.0;
      pEm->field_914.y = -450.0;
      pEm->field_914.z = 30.0;
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      pEm->flags_408 |= 0x40u;
      pEm->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      pEm->field_914.y = pEm->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor > (double)pEm->pos_94.y )
      {
        ++pEm->r_no_2_FE;
        pEm->pos_94.y = Floor;
      }
      MotionMove(pEm, 0);
      return;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x57)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5B)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_13;
    case 5:
LABEL_13:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_74C <= 2.0943952 )
        {
          if ( (pEm->flags_408 & 0x800) != 0 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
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
void em2c_R1_F_Clear(cEm2c *em2c)
{
  em2c->flags_408 |= 0x8080u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x30)),
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x31)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x26u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_948 = 30.0;
    em2c->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 30.0;
    if ( em2c->field_74C <= 2.0943952 )
    {
      if ( em2c->l_pl_378 <= 25000000.0 )
        *(uint32_t *)&em2c->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em2c->r_no_0_FC = 0x201;
    }
    else
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x301;
    }
  }
  else if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em2c->flags_408 &= ~0x800u;
    if ( em2c->ptr_99C )
    {
      cModelInfo::setTexBlendTbl(em2c->pModelInfo_15C, (TEXBLEND_TBL *)&em2c->field_9A0);
      cModelInfo::setBlendRatio(em2c->pModelInfo_15C, 0);
      cModelInfo::setBlendType(em2c->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
    }
  }
}

//======================================================================
// em2c_R0_Damage
// FO: 0x000BF0E0 | RVA: 0x000BFCE0 | VA: 0x004BFCE0 | address: VERIFIED
// 1.1.0 FO: 0x000BF1A0 | RVA: 0x000BFDA0 | VA: 0x004BFDA0 | code: same
// called by: nobody found
//======================================================================
void em2c_R0_Damage(cEm2c *em2c)
{
  em2c->flags_408 |= 8u;
  em2c_R1_dm_tbl[em2c->r_no_1_FD](em2c);
}

//======================================================================
// plemKick
// FO: 0x000BF110 | RVA: 0x000BFD10 | VA: 0x004BFD10 | address: VERIFIED
// 1.1.0 FO: 0x000BF1D0 | RVA: 0x000BFDD0 | VA: 0x004BFDD0 | code: same
// address taken by: em2cKickAction
//======================================================================
void plemKick(cPlayer *player)
{
  GLOBAL_WK *game;
  uint8_t v2;
  float *p_m_Work0;
  float v4;
  Vec src;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  pG->Flags_STATUS_2_5024[0] |= STA_PL_EM_ACTION;
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x7C)),
      0,
      6u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    player->m_Work1_40C = 10.0;
    game = pG;
    player->m_Work1_40C = 1.0 - pG->deltaTime_70 + 10.0;
    player->m_Work2_mb_410 = 33.0;
    player->m_Work2_mb_410 = 1.0 - game->deltaTime_70 + 33.0;
    GameAddPoint(LVADD_CRITICALHIT);
    player->m_Work0_408 = 17.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 17.0;
    v2 = Rnd() & 3;
    ++player->r_no_2_FE;
    player->r_no_3_FF = v2;
  }
  if ( player->m_Work1_40C > 0.0 )
  {
    player->m_Work1_40C = player->m_Work1_40C - pG->deltaTime_70;
    v4 = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.19634955) + player->ang_A0.y;
    player->ang_A0.y = v4;
    player->ang_A0.y = LIMIT_ANGLE(v4);
    if ( FixedFrame::operator==(&player->m_Work1_40C, 0) )
    {
      SndCall(1u, 0x11u, &player->pos_94, 0, 0, player);
      SndCall(1u, 0x10u, &player->pos_94, 0, 0, player);
    }
  }
  p_m_Work0 = &player->m_Work0_408;
  if ( player->m_Work0_408 > 0.0 )
  {
    *p_m_Work0 = *p_m_Work0 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work0, 0) )
    {
      src.x = 0.0;
      src.y = 1500.0;
      src.z = 300.0;
      PSMTXMultVec(pPL->mat_C, &src, &src);
      if ( PlWepHitCheck3(&src, 0x14u, 1200.0, 0xAu) )
        SndCall(1u, 0xFu, &player->pos_94, 0, 0, player);
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 300.0;
      PSMTXMultVec(pPL->mat_C, &src, &src);
      if ( PlWepHitCheck3(&src, 0x14u, 1200.0, 0xAu) )
        SndCall(1u, 0xFu, &player->pos_94, 0, 0, player);
    }
  }
  if ( MotionMove(player, 0) )
    goto LABEL_19;
  if ( player->m_Work2_mb_410 > 0.0 )
  {
    player->m_Work2_mb_410 = player->m_Work2_mb_410 - pG->deltaTime_70;
    goto LABEL_20;
  }
  if ( joyKamae() || (Key.btn_on_18.lo & 0x10F) != 0 )
  {
LABEL_19:
    EndPlDamage();
    cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xFu);
  }
LABEL_20:
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em2c_R1_Dm_F_Blow
// FO: 0x000BF530 | RVA: 0x000C0130 | VA: 0x004C0130 | address: VERIFIED
// 1.1.0 FO: 0x000BF5F0 | RVA: 0x000C01F0 | VA: 0x004C01F0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Dm_F_Blow(cEm2c *em2c)
{
  double v2;
  double limitAngleRet;
  uint32_t *pFile;
  double limitAngleRet2;
  uint32_t *pFile2;
  float ang_y;
  float dy;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1a = Muku(&em2c->pos_94, &em2c->m_DmgInfo_328.m_PosFrom_8, em2c->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    dy = 3.1415927;
    ang_y = em2c->ang_A0.y;
    if ( v2 >= 1.570796370506287 )
    {
      a1d = Muku(&em2c->m_DmgInfo_328.m_PosFrom_8, &em2c->pos_94, ang_y, dy) + em2c->ang_A0.y;
      em2c->ang_A0.y = a1d;
      limitAngleRet2 = LIMIT_ANGLE(a1d);
      pFile2 = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet2;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0x40]),
        (uint16_t *)((char *)pFile2 + pFile2[0x41]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x29u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    }
    else
    {
      a1c = Muku(&em2c->pos_94, &em2c->m_DmgInfo_328.m_PosFrom_8, ang_y, dy) + em2c->ang_A0.y;
      em2c->ang_A0.y = a1c;
      limitAngleRet = LIMIT_ANGLE(a1c);
      pFile = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x3E]),
        (uint16_t *)((char *)pFile + pFile[0x3F]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x28u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    }
    if ( em2c->hp_324 > 0 )
    {
      SndStop(em2c->SndHandleId_AB8, 0);
      em2c->field_ABC = 0x80;
      SndCall(8u, 0xFu, &em2c->pos_94, em2c->id_100, 0, em2c);
    }
    em2c->flags_408 |= 0x4000u;
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( em2c->hp_324 > 0 )
      *(uint32_t *)&em2c->r_no_0_FC = 0xE01;
    else
      *(uint32_t *)&em2c->r_no_0_FC = 0x303;
  }
}

//======================================================================
// em2c_R0_Die
// FO: 0x000BF7A0 | RVA: 0x000C03A0 | VA: 0x004C03A0 | address: VERIFIED
// 1.1.0 FO: 0x000BF860 | RVA: 0x000C0460 | VA: 0x004C0460 | code: same
// called by: nobody found
//======================================================================
void em2c_R0_Die(cEm2c *em2c)
{
  em2c->flags_408 |= 8u;
  em2c_R1_die_tbl[em2c->r_no_1_FD](em2c);
}

//======================================================================
// em2c_R1_Die_Lost
// FO: 0x000BF7D0 | RVA: 0x000C03D0 | VA: 0x004C03D0 | address: VERIFIED
// 1.1.0 FO: 0x000BF890 | RVA: 0x000C0490 | VA: 0x004C0490 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Die_Lost(cEm2c *em2c)
{
  GLOBAL_WK *game;

  if ( !em2c->r_no_2_FE )
  {
    em2c->atari_2B4.m_flag_1A &= 0xFCFFu;
    EmSetDie(em2c);
    EmReserveDropItem(em2c);
    cEm::clearStatus(em2c, EM_STATUS_ACTIVE);
    cEm::setStatus(em2c, EM_STATUS_ITEMSET);
    EmSetDropItem(em2c);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
    if ( (em2c->be_flag_4 & 2) != 0 )
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x31u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    em2c->deltaTimeRelated_40C = 30.0;
    game = pG;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    em2c->deltaTimeRelated_410 = 150.0;
    em2c->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 150.0;
    em2c->field_960 = 1.0;
    ++em2c->r_no_2_FE;
  }
}

//======================================================================
// em2c_R1_Die_Normal
// FO: 0x000BF900 | RVA: 0x000C0500 | VA: 0x004C0500 | address: VERIFIED
// 1.1.0 FO: 0x000BF9C0 | RVA: 0x000C05C0 | VA: 0x004C05C0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Die_Normal(cEm2c *em2c)
{
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x90)),
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x91)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EmSetDieCnt(em2c);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x33u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
    *(uint32_t *)&em2c->r_no_0_FC = 3;
}

//======================================================================
// em2c_R1_Die_Freeze
// FO: 0x000BFA00 | RVA: 0x000C0600 | VA: 0x004C0600 | address: VERIFIED
// 1.1.0 FO: 0x000BFAC0 | RVA: 0x000C06C0 | VA: 0x004C06C0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Die_Freeze(cEm2c *em2c)
{
  GLOBAL_WK *game;
  float *p_deltaTimeRelated;
  GLOBAL_WK *game2;
  Vec pAng;

  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    EmSetDieCnt(em2c);
    em2c->deltaTimeRelated_40C = 11.0;
    game = pG;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 11.0;
    em2c->deltaTimeRelated_410 = 8.0;
    em2c->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 8.0;
    ++em2c->r_no_2_FE;
  }
  p_deltaTimeRelated = &em2c->deltaTimeRelated_410;
  if ( em2c->deltaTimeRelated_410 > 0.0 )
  {
    *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
    {
      game2 = pG;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
      pAng.x = 0.0;
      pAng.y = GetXZAngle(&em2c->pos_94, &game2->Camera_74.CamPoint_A4.Campos_0);
      pAng.z = 0.0;
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &em2c->pos_94, &pAng, 0x24u, 0x32u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(8u, 0x41u, &em2c->pos_94, em2c->id_100, 0, em2c);
    }
  }
  if ( em2c->deltaTimeRelated_40C <= 0.0 )
  {
    em2c->be_flag_4 &= ~2u;
    *(uint32_t *)&em2c->r_no_0_FC = 3;
  }
  else
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em2c_R1_Die_Down
// FO: 0x000BFC20 | RVA: 0x000C0820 | VA: 0x004C0820 | address: VERIFIED
// 1.1.0 FO: 0x000BFCE0 | RVA: 0x000C08E0 | VA: 0x004C08E0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Die_Down(cEm2c *em2c)
{
  uint32_t *pFile;
  float start_seq_frame;

  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em2c->pFile_380;
    start_seq_frame = 0.0;
    if ( (em2c->flags_408 & 0x4000) != 0 )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x93]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x6D]),
        (uint16_t *)((char *)pFile + pFile[0x6E]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    EmSetDieCnt(em2c);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
    *(uint32_t *)&em2c->r_no_0_FC = 3;
}

//======================================================================
// em2cSetDmVal
// FO: 0x000BFD30 | RVA: 0x000C0930 | VA: 0x004C0930 | address: VERIFIED
// 1.1.0 FO: 0x000BFDF0 | RVA: 0x000C09F0 | VA: 0x004C09F0 | code: same
// called by: em2cDmCk, em2cTailDmCk
// call: int __usercall em2cSetDmVal@<eax>(cEm2c *a1@<esi>)
//======================================================================
int em2cSetDmVal(cEm2c *pEm)
{
  uint8_t Wep;
  int result;

  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  if ( (pEm->flags_408 & 0x800) != 0 )
    result *= 3;
  return result;
}

//======================================================================
// em2cScaleCompress
// FO: 0x000BFD90 | RVA: 0x000C0990 | VA: 0x004C0990 | address: VERIFIED
// 1.1.0 FO: 0x000BFE50 | RVA: 0x000C0A50 | VA: 0x004C0A50 | code: same
// called by: cEm2c::move
// call: __thiscall
//======================================================================
void em2cScaleCompress(cEm2c *this)
{
  cParts *i;
  Vec vec2;
  float a[3][4];

  if ( this->r_no_0_FC == 3 && !this->r_no_1_FD )
  {
    PSMTXIdentity(a);
    vec2.x = 1.0;
    vec2.y = this->field_960;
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
// em2cLockCk
// FO: 0x000BFE60 | RVA: 0x000C0A60 | VA: 0x004C0A60 | address: VERIFIED
// 1.1.0 FO: 0x000BFF20 | RVA: 0x000C0B20 | VA: 0x004C0B20 | code: same
// called by: em2c_R1_Dash, em2c_R1_Dm_Guard, em2c_R1_Dm_Normal, em2c_R1_Wait, em2c_R1_Wakeup, em2c_R1_Walk
// call: int __usercall em2cLockCk@<eax>(cEm2c *a1@<esi>)
//======================================================================
int em2cLockCk(cEm2c *em2c)
{
  int result;
  cEm2c *SightEm;
  cParts *PartsPtr;
  cParts *part;
  float mukuRet;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC
    || pPL->r_no_1_FD != 6
    || em2c->l_pl_378 > 144000000.0
    || pG->weapon_no_4FC0 == WEP_KNIFE
    || pG->dynamicDifficultyLevel_4F98 < 2u
    || !cItemMgr::bulletNumCurrent(&ItemMgr) )
  {
    return 0;
  }
  switch ( pG->weapon_no_4FC0 )
  {
    case 0:
    case WEP_PUNISHER_FN57:
    case WEP_HANDGUN:
    case WEP_RED9:
    case WEP_BLACKTAIL:
    case WEP_TMP:
    case WEP_CHICAGO_TYPEWRITER:
    case WEP_KNIFE:
    case WEP_MATILDA:
    case 0x1B:
    case 0x1D:
    case 0x26:
    case 0x27:
    case 0x2B:
      return 0;
    default:
      mukuRet = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 3.1415927);
      if ( fabsf(mukuRet) > 0.7853981852531433 )
        return 0;
      SightEm = (cEm2c *)pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
      if ( SightEm && SightEm == em2c )
        goto LABEL_19;
      PartsPtr = cModel::getPartsPtr(pPL, 0xA);
      PSMTXInverse(PartsPtr->mat_C, inv);
      part = cModel::getPartsPtr(em2c, 0);
      PSMTXMultVec(inv, &part->world_70, &dst);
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
int em2cSetWallMatrix2(float a1)
{
  int v1;
  int v2;
  float *v3;
  Vec *vec2;
  const Vec *vec3;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  float y;
  float z;
  double v14;
  Vec *vec4;
  float pSVECDotProductRet;
  float v18;
  float acosRet;
  float rad;
  float v21;
  float acosRet2;
  float sinRet;
  Vec pCross;
  Vec b;
  Vec a;
  Vec pNorm2;
  Vec pNorm3;
  Vec src;
  Vec pNorm;
  Vec ab;
  Vec pos1;
  Vec dst;
  float m[3][4];

  v2 = v1;
  v3 = (float *)(v1 + 0xC);
  PSMTXCopy((const float (*)[4])(v1 + 0xC), m);
  vec2 = (Vec *)(v2 + 0x94);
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
  pNorm3.x = 0.0;
  pNorm3.y = 0.0;
  pNorm3.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    pNorm3 = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 1200.0;
  pos1.y = -500.0;
  pos1.z = 0.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  pNorm2.x = 0.0;
  pNorm2.y = 0.0;
  pNorm2.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    pNorm2 = pNorm;
  PSVECAdd(&a, &b, &ab);
  PSVECAdd(&pNorm3, &ab, &ab);
  PSVECAdd(&pNorm2, &ab, &ab);
  if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    ab.y = 1.0;
  vec4 = (Vec *)(v2 + 0x964);
  PSVECNormalize(&ab, (Vec *)(v2 + 0x964));
  *(uint32_t *)(v2 + 0x21C) |= 0x40000000u;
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
  vec3 = (const Vec *)(v2 + 0x964);
  pSVECDotProductRet = PSVECDotProduct(&src, vec4);
  v6 = pSVECDotProductRet;
  v7 = -1.0;
  if ( -1.0 == pSVECDotProductRet )
  {
    v8 = 1.0;
  }
  else
  {
    v8 = 1.0;
    if ( 1.0 != v6 )
    {
      PSVECCrossProduct(&src, vec3, &ab);
      v7 = -1.0;
      v8 = 1.0;
      v6 = pSVECDotProductRet;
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
  acosRet = acos(v18);
  if ( acosRet > 0.001 )
  {
    rad = acosRet * a1;
    PSMTXRotAxisRad(m, &ab, rad);
    PSMTXConcat(m, (const float (*)[4])v3, (float (*)[4])v3);
  }
  TransMatrix((float (*)[4])v3, vec2);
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
  vec2->x = pCross.x;
  vec2->y = y;
  vec2->z = z;
  v21 = PSVECDotProduct(&pNorm, vec3);
  v14 = -1.0;
  if ( v21 < -1.0 || (v14 = 1.0, v21 > 1.0) )
    v21 = v14;
  ab.x = 0.0;
  acosRet2 = acos(v21);
  sinRet = sin(acosRet2);
  ab.y = sinRet * 700.0;
  ab.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v3, &ab, &ab);
  PSVECAdd(vec2, &ab, vec2);
  TransMatrix((float (*)[4])v3, vec2);
  return 1;
}
// C0DA6: variable 'v1' is possibly undefined

//======================================================================
// em2cSetFallMatrix
// FO: 0x000C0870 | RVA: 0x000C1470 | VA: 0x004C1470 | address: VERIFIED
// 1.1.0 FO: 0x000C0930 | RVA: 0x000C1530 | VA: 0x004C1530 | code: same
// called by: em2c_R1_Die_Wall, em2c_R1_Dm_Jump, em2c_R1_Dm_Wall, em2c_R1_W_Fall
// call: __thiscall
//======================================================================
void em2cSetFallMatrix(cEm2c *this)
{
  Vec *vec2;
  float *mat;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  float pSVECDotProductRet;
  float v11;
  float acosRet;
  float rad;
  Vec axb;
  Vec a;
  float m[3][4];

  this->field_964.x = 0.0;
  vec2 = &this->field_964;
  this->field_964.y = 1.0;
  this->field_964.z = 0.0;
  this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a.x = 0.0;
  a.z = 0.0;
  mat = this->mat_C[0];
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
  pSVECDotProductRet = PSVECDotProduct(&a, vec2);
  v4 = pSVECDotProductRet;
  v5 = -1.0;
  if ( -1.0 == pSVECDotProductRet )
  {
    v6 = 1.0;
  }
  else
  {
    v6 = 1.0;
    if ( 1.0 != v4 )
    {
      PSVECCrossProduct(&a, vec2, &axb);
      v4 = pSVECDotProductRet;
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
  acosRet = acos(v11);
  if ( acosRet > 0.001 )
  {
    rad = acosRet * 0.2000000029802322;
    PSMTXRotAxisRad(m, &axb, rad);
    PSMTXConcat(m, this->mat_C, this->mat_C);
  }
  TransMatrix((float (*)[4])mat, &this->pos_94);
}

//======================================================================
// em2cPlHeadLost
// FO: 0x000C0A90 | RVA: 0x000C1690 | VA: 0x004C1690 | address: VERIFIED
// 1.1.0 FO: 0x000C0B50 | RVA: 0x000C1750 | VA: 0x004C1750 | code: same
// called by: em2cAtkCk, plem2c_CriticalHit
// call: void __usercall em2cPlHeadLost(cEm *a1@<esi>)
//======================================================================
void em2cPlHeadLost(cEm *em)
{
  cParts *PartsPtr;
  PlayerType curPlType;
  uint32_t *pOption;
  uint32_t v4;
  cObj01 *obj01;
  cModel *model;
  float v7;
  Vec src;
  Vec dst;

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Fu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    ((void (__thiscall *)(cPlayer *, uint32_t, cEm *))pPL->setHead_0)(pPL, 0, em);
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
           15.0,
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
    EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x24u, 0x30u, ESP_CORE_FLAG_NONE, 0, model, 0);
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
float callcnv_F3 em2cGetPlDir(cEm2c *pEm, const Vec *src2)
{
  Vec vec2;
  float inv[3][4];

  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, src2, &vec2);
  return atan2f(vec2.z, vec2.x);
}

//======================================================================
// em2cWallFallCk
// FO: 0x000C0D90 | RVA: 0x000C1990 | VA: 0x004C1990 | address: VERIFIED
// 1.1.0 FO: 0x000C0E50 | RVA: 0x000C1A50 | VA: 0x004C1A50 | code: same
// called by: em2c_R1_W_Walk
//======================================================================
BOOL em2cWallFallCk(cEm2c *em2c)
{
  float *mat;
  Vec src;
  Vec dst;

  src.x = 0.0;
  src.y = 500.0;
  src.z = 500.0;
  dst.x = 0.0;
  mat = em2c->mat_C[0];
  dst.y = -1000.0;
  dst.z = 500.0;
  PSMTXMultVec(em2c->mat_C, &src, &src);
  PSMTXMultVec(em2c->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  src.x = 0.0;
  src.y = -500.0;
  src.z = 500.0;
  dst.x = 0.0;
  dst.y = -500.0;
  dst.z = -1000.0;
  PSMTXMultVec((const float (*)[4])mat, &src, &src);
  PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) == 0;
}

//======================================================================
// em2cClothSet
// FO: 0x000C0ED0 | RVA: 0x000C1AD0 | VA: 0x004C1AD0 | address: VERIFIED
// 1.1.0 FO: 0x000C0F90 | RVA: 0x000C1B90 | VA: 0x004C1B90 | code: same
// called by: em2c_R0_Init
// call: void __usercall em2cClothSet(cEm2c *result@<eax>)
//======================================================================
void em2cClothSet(cEm2c *result)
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
void em2cClothMove(cEm2c *pEm)
{
  uint32_t i;
  cParts *PartsPtr;

  if ( !pEm->type_101 )
  {
    if ( (pEm->flags_408 & 0x20000) != 0 )
    {
      pEm->be_flag_4 |= 0x200000u;
    }
    else
    {
      PenClothMove2(pEm, &pEm->clothInfo_7B4);
      for ( i = 0x4B; i <= 0x4C; ++i )
      {
        PartsPtr = cModel::getPartsPtr(pEm, i);
        PSMTXConcat(PartsPtr->pParent_6C->mat_C, PartsPtr->l_mat_3C, PartsPtr->mat_C);
        PartsPtr->world_70.x = PartsPtr->mat_C[0][3];
        PartsPtr->world_70.y = PartsPtr->mat_C[1][3];
        PartsPtr->world_70.z = PartsPtr->mat_C[2][3];
      }
      pEm->be_flag_4 &= 0xFF1FFFFF;
    }
  }
}

//======================================================================
// em2cSetdLandingEff
// FO: 0x000C10A0 | RVA: 0x000C1CA0 | VA: 0x004C1CA0 | address: VERIFIED
// 1.1.0 FO: 0x000C1160 | RVA: 0x000C1D60 | VA: 0x004C1D60 | code: same
// called by: em2cFootSeMove, em2c_R1_C_Fall, em2c_R1_Die_Wall, em2c_R1_Dm_Jump, em2c_R1_DownJump, em2c_R1_HideFall, em2c_R1_Reset_Wait, em2c_R1_ToCeiling (+2 more)
// call: void __usercall em2cSetdLandingEff(cEm2c *a1@<esi>)
//======================================================================
void em2cSetdLandingEff(cEm2c *pMod)
{
  cModel::getPartsPtr(pMod, 0);
  SndCall(8u, 4u, &pMod->pos_94, pMod->id_100, 0, pMod);
  EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
}

//======================================================================
// em2cSetDownEff
// FO: 0x000C10F0 | RVA: 0x000C1CF0 | VA: 0x004C1CF0 | address: VERIFIED
// 1.1.0 FO: 0x000C11B0 | RVA: 0x000C1DB0 | VA: 0x004C1DB0 | code: same
// called by: em2cFootSeMove, em2c_R1_Dm_Jump
// call: uint32_t __usercall em2cSetDownEff@<eax>(cEm2c *a1@<esi>)
//======================================================================
uint32_t em2cSetDownEff(cEm2c *pMod)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(pMod, 0);
  return SndCall(8u, 5u, &PartsPtr->world_70, pMod->id_100, 0, pMod);
}

//======================================================================
// em2cSetJumpEff
// FO: 0x000C1120 | RVA: 0x000C1D20 | VA: 0x004C1D20 | address: VERIFIED
// 1.1.0 FO: 0x000C11E0 | RVA: 0x000C1DE0 | VA: 0x004C1DE0 | code: same
// called by: nobody found
//======================================================================
void callcnv_F3 em2cSetJumpEff(cEm2c *pEm)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(pEm, 0);
  SndCall(8u, 0xEu, &PartsPtr->world_70, pEm->id_100, 0, pEm);
}

//======================================================================
// em2cFallCk
// FO: 0x000C1150 | RVA: 0x000C1D50 | VA: 0x004C1D50 | address: VERIFIED
// 1.1.0 FO: 0x000C1210 | RVA: 0x000C1E10 | VA: 0x004C1E10 | code: same
// called by: em2c_R1_Dash, em2c_R1_F_Wait, em2c_R1_F_Walk, em2c_R1_Turn180, em2c_R1_Wait, em2c_R1_Walk
// call: int __usercall em2cFallCk@<eax>(cEm2c *a1@<esi>)
//======================================================================
int em2cFallCk(cEm2c *em2c)
{
  float Floor;

  Floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
  if ( em2c->pos_94.y - 250.0 < Floor )
    return 0;
  em2c->field_964.x = 0.0;
  em2c->field_964.y = 1.0;
  em2c->field_964.z = 0.0;
  *(uint32_t *)&em2c->r_no_0_FC = 0x2001;
  return 1;
}

//======================================================================
// em2cJumpDownCk
// FO: 0x000C11F0 | RVA: 0x000C1DF0 | VA: 0x004C1DF0 | address: VERIFIED
// 1.1.0 FO: 0x000C12B0 | RVA: 0x000C1EB0 | VA: 0x004C1EB0 | code: same
// called by: nobody found
//======================================================================
BOOL em2cJumpDownCk(cEm2c *pEm)
{
  return 0;
}

//======================================================================
// em2cWallOverCk
// FO: 0x000C1220 | RVA: 0x000C1E20 | VA: 0x004C1E20 | address: VERIFIED
// 1.1.0 FO: 0x000C12E0 | RVA: 0x000C1EE0 | VA: 0x004C1EE0 | code: same
// called by: nobody found
// call: BOOL __usercall em2cWallOverCk@<eax>(cEm2c *pEm)
//======================================================================
BOOL em2cWallOverCk(cEm2c *pEm)
{
  return 0;
}

//======================================================================
// em2cNeckMove
// FO: 0x000C1250 | RVA: 0x000C1E50 | VA: 0x004C1E50 | address: VERIFIED
// 1.1.0 FO: 0x000C1310 | RVA: 0x000C1F10 | VA: 0x004C1F10 | code: same
// called by: cEm2c::move
// call: cParts *__usercall em2cNeckMove@<eax>(cEm2c *a1@<esi>)
//======================================================================
cParts *em2cNeckMove(cEm2c *em2c)
{
  cParts *PartsPtr;
  double v2;
  cParts *result;
  float mukuRet;
  Vec src;

  cModel::getPartsPtr(em2c, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( SLOBYTE(em2c->flags_408) >= 0 )
  {
    v2 = em2c->field_98C * 0.8999999761581421;
  }
  else
  {
    mukuRet = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 1.0471976);
    v2 = em2c->field_98C * 0.8999999761581421 + mukuRet * 0.1000000014901161;
  }
  em2c->field_98C = v2;
  result = cModel::getPartsPtr(em2c, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = em2c->field_98C;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// plemDmSide
// FO: 0x000C1380 | RVA: 0x000C1F80 | VA: 0x004C1F80 | address: VERIFIED
// 1.1.0 FO: 0x000C1440 | RVA: 0x000C2040 | VA: 0x004C2040 | code: same
// address taken by: em2cAtkCk
//======================================================================
void plemDmSide(cPlayer *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x83)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x84)),
      5u,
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
// plemDmTail
// FO: 0x000C1480 | RVA: 0x000C2080 | VA: 0x004C2080 | address: VERIFIED
// 1.1.0 FO: 0x000C1540 | RVA: 0x000C2140 | VA: 0x004C2140 | code: same
// address taken by: em2cAtkCk
//======================================================================
void plemDmTail(cPlayer *pEm)
{
  int r_no_2;
  MOTION_FLAGS_mb attr;
  int v3;
  int v4;
  uint16_t *pMot;
  uint32_t *pFile;
  uint16_t *pSeq;

  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  if ( !r_no_2 )
  {
    attr = Rnd() % 0xA < 5 ? 1 : 0x41;
    v3 = Rnd() % 3;
    v4 = v3 - 1;
    if ( v3 == 1 )
    {
      pMot = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x49]);
    }
    else
    {
      if ( v4 == 1 )
      {
        pFile = pEm->pFile_380;
        pMot = (uint16_t *)((char *)pFile + pFile[0x83]);
        pSeq = (uint16_t *)((char *)pFile + pFile[0x84]);
LABEL_10:
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, attr, 0.0, 0);
        cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 5u);
        PlSetDamageSe(0);
        ++pEm->r_no_2_FE;
        goto LABEL_11;
      }
      pMot = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x48]);
    }
    pSeq = 0;
    goto LABEL_10;
  }
  if ( r_no_2 != 1 )
  {
    pEm->pFile_380 = pEm->pFile2_384;
    return;
  }
LABEL_11:
  if ( MotionMove(pEm, 0) )
    EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// plem2cSit
// FO: 0x000C15F0 | RVA: 0x000C21F0 | VA: 0x004C21F0 | address: VERIFIED
// 1.1.0 FO: 0x000C16B0 | RVA: 0x000C22B0 | VA: 0x004C22B0 | code: same
// address taken by: em2cSitAction
//======================================================================
void plem2cSit(cPlayer *player)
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
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x73)),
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
// em2cEscapeCamMove
// FO: 0x000C16E0 | RVA: 0x000C22E0 | VA: 0x004C22E0 | address: VERIFIED
// 1.1.0 FO: 0x000C17A0 | RVA: 0x000C23A0 | VA: 0x004C23A0 | code: same
// called by: plem2cEscape
// call: __thiscall
//======================================================================
void em2cEscapeCamMove(cEm2c *this)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  CAMERA *p_camera;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  game = pG;
  this->camera_81C.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &this->camera_81C.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_81C.CamPoint_A4.Campos_0, 1.0);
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
    PSVECAdd(&this->camera_81C.CamPoint_A4.Target_C, &b, &this->camera_81C.CamPoint_A4.Campos_0);
  }
  this->camera_81C.Up_C4.x = 0.0;
  this->camera_81C.Up_C4.y = 1.0;
  this->camera_81C.Up_C4.z = 0.0;
  Target_x = this->camera_81C.CamPoint_A4.Campos_0.x - this->camera_81C.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->camera_81C.CamPoint_A4.Campos_0.y - this->camera_81C.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->camera_81C.CamPoint_A4.Campos_0.z - this->camera_81C.CamPoint_A4.Target_C.z;
  src3 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->camera_81C.cam_field_F4 = SQRTF(src3);
  p_camera = &this->camera_81C;
  CameraSetOrientationUp(p_camera);
  CamCtrl.m_pExtraCamera_250 = p_camera;
}

//======================================================================
// plemBackjump
// FO: 0x000C1990 | RVA: 0x000C2590 | VA: 0x004C2590 | address: VERIFIED
// 1.1.0 FO: 0x000C1A50 | RVA: 0x000C2650 | VA: 0x004C2650 | code: same
// address taken by: em2cBackjumpAction
//======================================================================
void plemBackjump(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cParts *PartsPtr;
  cParts *part;

  pFile = player->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  player->m_DmgInfo_328.m_Timer_5 = 0x78;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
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
      (uint16_t *)((char *)pFile + pFile[0x85]),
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
    player->m_Work2_430 = 0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    player->m_Work0_408 = 35.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 35.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0;
  }
  if ( player->m_Work0_408 <= 0.0 )
  {
    if ( (Key.btn_on_18.lo & 0x1F) != 0 )
      player->m_Work1_42C = 1;
  }
  else
  {
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 20.700001 && player->Motion_1D8.Seq_frame_B8 < 21.299999 )
    SndCall(5u, 2u, &player->pos_94, 0, 0, player);
  if ( player->Motion_1D8.Seq_frame_B8 > 33.700001 && player->Motion_1D8.Seq_frame_B8 < 34.299999 )
    SndCall(5u, 3u, &player->pos_94, 0, 0, player);
  if ( !MotionMove(player, 0) && !player->m_Work1_42C )
    goto LABEL_3;
  EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// plemBackjump2
// FO: 0x000C1C00 | RVA: 0x000C2800 | VA: 0x004C2800 | address: VERIFIED
// 1.1.0 FO: 0x000C1CC0 | RVA: 0x000C28C0 | VA: 0x004C28C0 | code: same
// address taken by: em2cBackjumpAction2
//======================================================================
void plemBackjump2(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  cParts *PartsPtr;
  cParts *part;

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
      (uint16_t *)((char *)pFile + pFile[0x85]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, player);
    part = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x44u, &part->world_70, 0, 0, player);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, player, 0);
    player->m_Work2_430 = 0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    player->m_DmgInfo_328.m_Timer_5 = 0x14;
    player->m_Work0_408 = 35.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 35.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0;
  }
  if ( player->m_Work0_408 <= 0.0 )
  {
    if ( (Key.btn_on_18.lo & 0x1F) != 0 )
      player->m_Work1_42C = 1;
  }
  else
  {
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 20.700001 && player->Motion_1D8.Seq_frame_B8 < 21.299999 )
    SndCall(5u, 2u, &player->pos_94, 0, 0, player);
  if ( player->Motion_1D8.Seq_frame_B8 > 33.700001 && player->Motion_1D8.Seq_frame_B8 < 34.299999 )
    SndCall(5u, 3u, &player->pos_94, 0, 0, player);
  if ( MotionMove(player, 0) || player->m_Work1_42C )
  {
    EndPlDamage();
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    player->pFile_380 = player->pFile2_384;
  }
}

//======================================================================
// em2cBlendMotSet
// FO: 0x000C1E80 | RVA: 0x000C2A80 | VA: 0x004C2A80 | address: VERIFIED
// 1.1.0 FO: 0x000C1F40 | RVA: 0x000C2B40 | VA: 0x004C2B40 | code: same
// called by: em2c_R1_F_Walk, em2c_R1_Walk
// call: void __usercall em2cBlendMotSet( uint16_t *a1@<edx>, cEm2c *a2@<esi>, uint16_t *pMot, uint16_t *a4, uint16_t *a5, uint16_t *pSeq, uint16_t *a7, MOTION_FLAGS_mb attr)
//======================================================================
void em2cBlendMotSet(
        uint16_t *pSeq2,
        cEm2c *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7,
        MOTION_FLAGS_mb attr)
{
  double v8;
  float v11;

  v8 = pEm->field_9C0;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq2, (int)pEm->deltaTimeRelated_9C4, attr, pEm->deltaTimeRelated_9C8, 0);
  if ( pEm->field_9C0 <= 0.0 )
  {
    pMot2 = a5;
    pSeq = a7;
  }
  MotionSetCore(pEm, &pEm->motionInfo_9CC, pMot2, pSeq, (int)pEm->deltaTimeRelated_9C4, attr, pEm->deltaTimeRelated_9C8, 0);
  pEm->pMotionB_2A8 = &pEm->motionInfo_9CC;
  v11 = v8;
  pEm->motionInfo_9CC.Brate_C8 = v11 * 0.00390625;
  if ( pEm->deltaTimeRelated_9C4 > 0.0 )
    pEm->deltaTimeRelated_9C4 = pEm->deltaTimeRelated_9C4 - pG->deltaTime_70;
  pEm->deltaTimeRelated_9C8 = pG->deltaTime_70 + pEm->deltaTimeRelated_9C8;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->deltaTimeRelated_9C8 )
    pEm->deltaTimeRelated_9C8 = 0.0;
}

//======================================================================
// em2cBlendMotSet2
// FO: 0x000C2020 | RVA: 0x000C2C20 | VA: 0x004C2C20 | address: VERIFIED
// 1.1.0 FO: 0x000C20E0 | RVA: 0x000C2CE0 | VA: 0x004C2CE0 | code: same
// called by: em2c_R1_Dash
// call: void __usercall em2cBlendMotSet2( uint16_t *a1@<edx>, cEm2c *a2@<esi>, uint16_t *pMot, uint16_t *a4, uint16_t *pSeq, MOTION_FLAGS_mb attr)
//======================================================================
void em2cBlendMotSet2(
        uint16_t *pSeq2,
        cEm2c *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *pSeq,
        MOTION_FLAGS_mb attr)
{
  double v6;
  float v7;

  v6 = pEm->field_9C0;
  if ( v6 < 0.0 )
    v6 = -v6;
  v7 = v6;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq2, (int)pEm->deltaTimeRelated_9C4, attr, pEm->deltaTimeRelated_9C8, 0);
  MotionSetCore(pEm, &pEm->motionInfo_9CC, pMot2, pSeq, (int)pEm->deltaTimeRelated_9C4, attr, pEm->deltaTimeRelated_9C8, 0);
  pEm->pMotionB_2A8 = &pEm->motionInfo_9CC;
  pEm->motionInfo_9CC.Brate_C8 = v7 * 0.00390625;
  if ( pEm->deltaTimeRelated_9C4 > 0.0 )
    pEm->deltaTimeRelated_9C4 = pEm->deltaTimeRelated_9C4 - pG->deltaTime_70;
  pEm->deltaTimeRelated_9C8 = pG->deltaTime_70 + pEm->deltaTimeRelated_9C8;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->deltaTimeRelated_9C8 )
    pEm->deltaTimeRelated_9C8 = 0.0;
}

//======================================================================
// em2cTexrenderInit
// FO: 0x000C21B0 | RVA: 0x000C2DB0 | VA: 0x004C2DB0 | address: VERIFIED
// 1.1.0 FO: 0x000C2270 | RVA: 0x000C2E70 | VA: 0x004C2E70 | code: same
// called by: em2c_R0_Init
// call: int __usercall em2cTexrenderInit@<eax>(cEm2c *a1@<eax>)
//======================================================================
int em2cTexrenderInit(cEm2c *em2c)
{
  int result;
  uint32_t *ptr;

  result = (int)Ctrl12GetTexRenderEm2c(em2c->ctrl12_ptr_998);
  em2c->ptr_99C = (void *)result;
  if ( result )
  {
    em2c->field_9A4 = 0xF7;
    em2c->field_9A0 = 1;
    em2c->field_9A5 = *((uint8_t *)em2c->ptr_99C + 0x28);
    *((uint32_t *)em2c->ptr_99C + 0xD) = 1;
    ptr = em2c->ptr_99C;
    ptr[0xC] = 0xD0;
    ptr[0xB] = 0xD0;
    return 0xD0;
  }
  return result;
}

//======================================================================
// em2cSetFreeze
// FO: 0x000C2220 | RVA: 0x000C2E20 | VA: 0x004C2E20 | address: VERIFIED
// 1.1.0 FO: 0x000C22E0 | RVA: 0x000C2EE0 | VA: 0x004C2EE0 | code: same
// called by: em2cDmCk
// call: void __usercall em2cSetFreeze(cEm2c *a1@<esi>)
//======================================================================
void em2cSetFreeze(cEm2c *em2c)
{
  em2c->flags_408 |= 0x800u;
  em2c->deltaTimeRelated_990 = 900.0;
  em2c->deltaTimeRelated_990 = 1.0 - pG->deltaTime_70 + 900.0;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  if ( em2c->ptr_99C )
  {
    cModelInfo::setTexBlendTbl(em2c->pModelInfo_15C, (TEXBLEND_TBL *)&em2c->field_9A0);
    cModelInfo::setBlendRatio(em2c->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(em2c->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
  }
}

//======================================================================
// em2cNoWallCk
// FO: 0x000C22C0 | RVA: 0x000C2EC0 | VA: 0x004C2EC0 | address: VERIFIED
// 1.1.0 FO: 0x000C2380 | RVA: 0x000C2F80 | VA: 0x004C2F80 | code: same
// called by: em2cToCeilingCk, em2c_R1_W_Walk
// call: int __usercall em2cNoWallCk@<eax>(cEm2c *a1@<edi>)
//======================================================================
int em2cNoWallCk(cEm2c *em2c)
{
  EMINFO_DATA *pEmi;
  int v3;
  float *i;
  double v5;
  double v6;
  float v7;

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Pos_4.x; ; i += 0x10 )
  {
    if ( *((uint8_t *)i + 0xFFFFFFFC) == 0x10 )
    {
      v5 = em2c->pos_94.x - *i;
      v6 = em2c->pos_94.z - i[2];
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= pEmi->Num_0 )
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
int em2cFloorTypeCk(cEm2c *em2c)
{
  int v1;
  Vec *vec2;
  uint32_t i;
  Vec dst;
  float m[3][4];

  v1 = 0;
  vec2 = &vec;
  for ( i = 0; i < 0x24; i += 0xC )
  {
    PSMTXRotRad(m, 0x79, flt_7F5F9C[v1]);
    TransMatrix(m, vec2);
    PSMTXInverse(m, m);
    PSMTXMultVec(m, &em2c->pos_94, &dst);
    if ( -flt_7F5F8C[v1] < dst.x && flt_7F5F8C[v1] > (double)dst.x && dst.z > -1000.0 )
      return 0;
    ++vec2;
    ++v1;
  }
  return 1;
}

//======================================================================
// em2cAmbushCk
// FO: 0x000C2480 | RVA: 0x000C3080 | VA: 0x004C3080 | address: VERIFIED
// 1.1.0 FO: 0x000C2540 | RVA: 0x000C3140 | VA: 0x004C3140 | code: same
// called by: em2c_R1_BackJump, em2c_R1_Turn180, em2c_R1_Wait, em2c_R1_Walk
// call: int __usercall em2cAmbushCk@<eax>(cEm2c *a1@<edi>)
//======================================================================
int em2cAmbushCk(cEm2c *em2c)
{
  double v2;
  uint32_t v3;
  Vec *vec2;
  float y;
  float z;
  float mukuRet;
  float v8;
  Vec dst;
  float m[3][4];

  if ( em2c->l_pl_378 < 25000000.0 )
    return 0;
  mukuRet = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
  v2 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v8 = -v2;
    v2 = v8;
  }
  if ( v2 < 2.0943952 )
    return 0;
  v3 = 1;
  vec2 = &newPos[1];
  do
  {
    PSMTXRotRad(m, 0x79, flt_7F5FD8[v3]);
    TransMatrix(m, vec2);
    PSMTXInverse(m, m);
    PSMTXMultVec(m, &pPL->pos_94, &dst);
    if ( dst.z > 5000.0 && dst.z < 10000.0 )
    {
      cModel::setPos(em2c, &newPos[v3]);
      y = em2c->pos_94.y;
      z = em2c->pos_94.z;
      em2c->pos_old_110.x = em2c->pos_94.x;
      em2c->pos_old_110.y = y;
      em2c->pos_old_110.z = z;
      em2c->ang_A0.y = flt_7F5FD8[v3];
      *(uint32_t *)&em2c->r_no_0_FC = 0x401;
      return 1;
    }
    ++v3;
    ++vec2;
  }
  while ( v3 < 2 );
  return 0;
}

//======================================================================
// em2cGetFallPos
// FO: 0x000C2670 | RVA: 0x000C3270 | VA: 0x004C3270 | address: VERIFIED
// 1.1.0 FO: 0x000C2730 | RVA: 0x000C3330 | VA: 0x004C3330 | code: same
// called by: em2c_R1_HideFall
// call: void __usercall em2cGetFallPos(cEm2c *a1@<esi>)
//======================================================================
void em2cGetFallPos(cEm2c *em2c)
{
  GLOBAL_WK *game;
  EMINFO_DATA *pEmi;
  uint32_t v3;
  int v4;
  float *p_x;
  double v6;
  double Pos_z;
  float v8;
  float v9;
  float v10;

  em2c->pos_94 = pPL->pos_94;
  em2c->pos_94.y = 4330.0;
  v9 = pPL->ang_A0.y + 3.141592741012573;
  em2c->ang_A0.y = v9;
  em2c->ang_A0.y = LIMIT_ANGLE(v9);
  game = pG;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    v10 = 1.0e10;
    v3 = 0;
    if ( pEmi->Num_0 )
    {
      v4 = 0;
      do
      {
        if ( pEmi->Data_8[v4].WorkType_0 == 0x12 )
        {
          p_x = &pEmi->Data_8[v4].Pos_4.x;
          v6 = pPL->pos_94.x - *p_x;
          Pos_z = pPL->pos_94.z - pEmi->Data_8[v4].Pos_4.z;
          v8 = Pos_z * Pos_z + v6 * v6;
          if ( v8 >= 1000000.0 && v10 >= (double)v8 )
          {
            v10 = Pos_z * Pos_z + v6 * v6;
            em2c->pos_94.x = *p_x;
            em2c->pos_94.y = pEmi->Data_8[v4].Pos_4.y;
            em2c->pos_94.z = pEmi->Data_8[v4].Pos_4.z;
            em2c->pos_94.y = 4330.0;
            game = pG;
          }
        }
        pEmi = game->pEmi_4F30;
        ++v3;
        ++v4;
      }
      while ( v3 < pEmi->Num_0 );
    }
  }
}

//======================================================================
// em2cBreathSe
// FO: 0x000C2800 | RVA: 0x000C3400 | VA: 0x004C3400 | address: VERIFIED
// 1.1.0 FO: 0x000C28C0 | RVA: 0x000C34C0 | VA: 0x004C34C0 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_Dash, em2c_R1_F_Wait, em2c_R1_F_Walk, em2c_R1_Turn180, em2c_R1_W_Turn180, em2c_R1_W_Wait, em2c_R1_W_Walk (+2 more)
// call: int __usercall em2cBreathSe@<eax>(cEm2c *a1@<esi>)
//======================================================================
int em2cBreathSe(cEm2c *pMod)
{
  int result;
  int v2;

  if ( pMod->field_ABC )
  {
    result = pMod->field_ABC;
    v2 = (uint16_t)(int)(pG->deltaTime_70 * 64.0);
    if ( (uint16_t)result <= (uint16_t)v2 )
    {
      pMod->field_ABC = 0;
    }
    else
    {
      result -= v2;
      pMod->field_ABC = result;
    }
  }
  else
  {
    pMod->field_ABC = 0xEC0;
    result = SndCall(8u, 0x46u, &pMod->pos_94, pMod->id_100, 0, pMod);
    pMod->SndHandleId_AB8 = result;
  }
  return result;
}

//======================================================================
// em2cBreathSeStopCk
// FO: 0x000C28C0 | RVA: 0x000C34C0 | VA: 0x004C34C0 | address: VERIFIED
// 1.1.0 FO: 0x000C2980 | RVA: 0x000C3580 | VA: 0x004C3580 | code: same
// called by: nobody found
// call: char __usercall em2cBreathSeStopCk@<al>(cEm2c *pEm@<esi>)
//======================================================================
char em2cBreathSeStopCk(cEm2c *pEm)
{
  int v1;

  LOBYTE(v1) = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (uint8_t)v1 )
  {
    v1 = (uint8_t)v1 - 5;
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
// call: void __usercall em2cDmCk(cEm2c *a1@<eax>)
//======================================================================
void em2cDmCk(cEm2c *em2c)
{
  uint32_t flags;
  uint32_t flag408;
  uint32_t flags2;
  uint32_t flags3;
  uint8_t Wep;
  bool flag2;
  YARARE_INFO *pDamageYarare;
  uint32_t flags4;
  double y;
  int em2cSetDmValRet;
  bool flag3;
  uint32_t flags5;
  BOOL flag;
  float v15;
  bool flag4;

  if ( em2c->hp_324 > 0 )
  {
    flags = em2c->flags_408;
    if ( (flags & 0x100800) == 0
      && (flags & 0x40) == 0
      && !em2c->m_DmgInfo_328.m_Flag_4
      && !em2c->m_DmgInfo_328.m_Timer_5
      && Flags_ROOM_CheckBit(0x40u) )
    {
      em2cSetFreeze(em2c);
      flag408 = em2c->flags_408;
      if ( (flag408 & 0x200000) != 0 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x602;
      }
      else if ( (flag408 & 0x20) != 0 && em2c->field_964.y < 0.5 )
      {
LABEL_32:
        *(uint32_t *)&em2c->r_no_0_FC = 0x302;
      }
      else if ( (flag408 & 0x10) != 0 || (flag408 & 0x1000) != 0 )
      {
LABEL_120:
        *(uint32_t *)&em2c->r_no_0_FC = 0x202;
      }
      else if ( (flag408 & 0x400) != 0 )
      {
LABEL_97:
        *(uint32_t *)&em2c->r_no_0_FC = 0x102;
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x502;
      }
      return;
    }
    if ( em2c->m_DmgInfo_328.m_Flag_4 )
      goto LABEL_40;
    if ( !em2c->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &em2c->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( em2c->deltaTimeRelated_940 > 0.0 )
            goto LABEL_39;
          em2c->deltaTimeRelated_940 = 120.0;
          em2c->deltaTimeRelated_940 = 1.0 - pG->deltaTime_70 + 120.0;
          em2c->deltaTimeRelated_990 = 0.0;
          LifeDownSet2(em2c, 0x1F4, 0, 0);
          if ( em2c->hp_324 <= 0 )
          {
            EmSetDie(em2c);
            EmReserveDropItem(em2c);
            flags2 = em2c->flags_408;
            if ( (flags2 & 0x20) != 0 )
            {
LABEL_21:
              *(uint32_t *)&em2c->r_no_0_FC = 0x403;
              return;
            }
            if ( (flags2 & 0x10) == 0 && (flags2 & 0x1000) == 0 )
            {
LABEL_24:
              if ( (flags2 & 0x800) != 0 )
              {
LABEL_25:
                *(uint32_t *)&em2c->r_no_0_FC = 0x203;
              }
              else
              {
LABEL_26:
                if ( (flags2 & 0x400) != 0 )
                  *(uint32_t *)&em2c->r_no_0_FC = 0x303;
                else
                  *(uint32_t *)&em2c->r_no_0_FC = 0x103;
              }
              return;
            }
            goto LABEL_120;
          }
          flags3 = em2c->flags_408;
          if ( (flags3 & 0x20) != 0 && em2c->field_964.y < 0.5 )
          {
LABEL_30:
            if ( (int)em2c->field_95C < 0x3E8 )
              return;
            em2c->field_95C = 0;
            goto LABEL_32;
          }
          if ( (flags3 & 0x10) != 0 || (flags3 & 0x1000) != 0 )
            goto LABEL_120;
          if ( (flags3 & 0x400) != 0 )
            goto LABEL_97;
          if ( (flags3 & 8) == 0 )
          {
            if ( (flags3 & 0x800) != 0 )
LABEL_38:
              *(uint32_t *)&em2c->r_no_0_FC = 0x702;
            else
LABEL_102:
              *(uint32_t *)&em2c->r_no_0_FC = 2;
          }
          break;
        default:
          goto LABEL_39;
      }
      return;
    }
  }
LABEL_39:
  if ( !em2c->m_DmgInfo_328.m_Flag_4 )
    return;
LABEL_40:
  Wep = em2c->m_DmgInfo_328.m_Wep_6;
  em2c->m_DmgInfo_328.m_Flag_4 = 0;
  if ( Wep == 0x19 || Wep == 0x1F || Wep == 0x20 )
    return;
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = em2c->pos_94;
  pG->SeInfo_4F3C.type_C = 0;
  flag2 = em2c->m_DmgInfo_328.m_Wep_6 == 0x10;
  em2c->m_DmgInfo_328.m_Timer_5 = 1;
  if ( flag2 )
    em2c->m_DmgInfo_328.m_Timer_5 = 0x11;
  em2c->deltaTimeRelated_978 = 0.0;
  pDamageYarare = em2c->m_DmgInfo_328.m_pDamageYarare_18;
  flag4 = pDamageYarare->len_28 < 36000000.0;
  v15 = Muku(&em2c->pos_94, &em2c->m_DmgInfo_328.m_PosFrom_8, em2c->ang_A0.y, 3.1415927);
  if ( v15 < 0.0 )
    v15 = -v15;
  switch ( em2c->m_DmgInfo_328.m_Wep_6 )
  {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xF:
    case 0x15:
    case 0x21:
    case 0x28:
    case 0x2C:
      flags4 = em2c->flags_408;
      if ( (flags4 & 0x800) != 0 || em2c->field_73C >= 0.52359879 || (flags4 & 0x40000) == 0 || Rnd() % 0x64 < 0x32 )
        goto LABEL_55;
      y = em2c->pos_94.y;
      em2c->m_DmgInfo_328.m_Timer_5 = 0xA;
      if ( (double)(y > 1700.0) >= pDamageYarare->cross_C.y )
        *(uint32_t *)&em2c->r_no_0_FC = 0x501;
      else
        *(uint32_t *)&em2c->r_no_0_FC = 0xD01;
      return;
    default:
LABEL_55:
      flag = (em2c->flags_408 & 0x100000) != 0;
      em2cSetDmValRet = em2cSetDmVal(em2c);
      LifeDownSet2(em2c, em2cSetDmValRet, 0, flag);
      flag3 = em2c->deltaTimeRelated_990 > 0.0;
      em2c->field_95C += em2cSetDmValRet;
      if ( flag3 )
      {
        em2c->deltaTimeRelated_990 = em2c->deltaTimeRelated_990 - (double)(em2cSetDmValRet / 6);
        if ( FixedFrame::operator<(&em2c->deltaTimeRelated_990, 0) )
          em2c->deltaTimeRelated_990 = 0.0;
      }
      cModel::getPartsPtr(em2c, 0);
      switch ( em2c->m_DmgInfo_328.m_Wep_6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xE:
        case 0x11:
        case 0x15:
        case 0x26:
        case 0x2B:
          goto LABEL_59;
        case 7:
        case 8:
        case 0x21:
          if ( flag4 )
            goto LABEL_68;
LABEL_59:
          if ( (em2c->flags_408 & 0x800) != 0 )
            EmDmBloodSet2(em2c, 0x24u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
          else
LABEL_61:
            EmDmBloodSet2(em2c, 0x24u, 3u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          if ( (em2c->flags_408 & 0x800) == 0 )
            goto LABEL_61;
          EmDmBloodSet2(em2c, 0x24u, 0x23u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0x10:
          if ( (em2c->flags_408 & 0x800) != 0 )
            EmDmBloodSet2(em2c, 0x24u, 0x24u, 0, ESP_CORE_FLAG_NONE, 0);
          else
            EmDmBloodSet2(em2c, 0x24u, 0x25u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0x17:
        case 0x2A:
          break;
        default:
LABEL_68:
          if ( (em2c->flags_408 & 0x800) != 0 )
            EmDmBloodSet2(em2c, 0x24u, 0xFu, 0, ESP_CORE_FLAG_NONE, 0);
          else
            EmDmBloodSet2(em2c, 0x24u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
      }
      if ( (em2c->flags_408 & 0x800) != 0 )
        SndCall(8u, 9u, &em2c->pos_94, em2c->id_100, 0, em2c);
      else
        SndCall(8u, 6u, &em2c->pos_94, em2c->id_100, 0, em2c);
      if ( (em2c->flags_408 & 0x400000) == 0 )
        goto LABEL_77;
      if ( em2c->hp_324 <= 0 )
      {
        em2c->hp_324 = 1;
LABEL_77:
        if ( em2c->hp_324 <= 0 )
        {
          EmSetDie(em2c);
          EmReserveDropItem(em2c);
          flags2 = em2c->flags_408;
          if ( (flags2 & 0x20) != 0 )
            goto LABEL_21;
          if ( (flags2 & 0x10) == 0 && (flags2 & 0x1000) == 0 )
          {
            switch ( em2c->m_DmgInfo_328.m_Wep_6 )
            {
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 0xA:
              case 0xD:
              case 0xF:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x18:
              case 0x21:
              case 0x28:
              case 0x29:
              case 0x2C:
              case 0x2D:
                goto LABEL_24;
              default:
                if ( (flags2 & 0x800) == 0 )
                  goto LABEL_26;
                goto LABEL_25;
            }
          }
          goto LABEL_120;
        }
      }
      flags5 = em2c->flags_408;
      if ( (flags5 & 0x8000) == 0 )
      {
        if ( (flags5 & 0x20) != 0 && em2c->field_964.y < 0.5 )
          goto LABEL_30;
        if ( (flags5 & 0x10) != 0 || (flags5 & 0x1000) != 0 )
          goto LABEL_120;
        if ( (flags5 & 0x400) != 0 )
        {
          if ( (flags5 & 0x800) == 0 || FixedFrame::operator bool(&em2c->deltaTimeRelated_990) )
          {
            switch ( em2c->m_DmgInfo_328.m_Wep_6 )
            {
              case 7:
              case 8:
              case 0x21:
                if ( flag4 )
                  *(uint32_t *)&em2c->r_no_0_FC = 0x102;
                break;
              case 0xD:
              case 0xE:
              case 0xF:
              case 0x12:
              case 0x13:
              case 0x2D:
                goto LABEL_97;
              default:
                if ( (Rnd() & 3) == 0 )
                  goto LABEL_97;
                break;
            }
          }
        }
        else if ( (flags5 & 8) == 0 )
        {
          switch ( em2c->m_DmgInfo_328.m_Wep_6 )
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
            case 0x10:
            case 0x11:
            case 0x15:
            case 0x1B:
            case 0x1D:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x2B:
              if ( (int)em2c->field_95C >= 0x3E8 )
              {
                em2c->field_95C = 0;
                if ( (flags5 & 0x800) != 0 )
                  goto LABEL_38;
                goto LABEL_102;
              }
              break;
            case 5:
            case 6:
            case 0xF:
            case 0x2C:
              if ( (int)em2c->field_95C >= 0x3E8 )
              {
                em2c->field_95C = 0;
                if ( (flags5 & 0x800) != 0 )
                  goto LABEL_106;
                goto LABEL_110;
              }
              break;
            case 7:
            case 8:
            case 0x21:
              if ( flag4 && (int)em2c->field_95C >= 0x3E8 )
              {
                em2c->field_95C = 0;
                if ( (flags5 & 0x800) == 0 )
                  goto LABEL_102;
LABEL_106:
                if ( (Rnd() & 3) != 0 )
                  goto LABEL_38;
                goto LABEL_107;
              }
              break;
            case 0xE:
              return;
            case 0x14:
              if ( (flags5 & 0x800) == 0 )
                goto LABEL_114;
              *(uint32_t *)&em2c->r_no_0_FC = 0x802;
              break;
            case 0x17:
            case 0x2A:
              if ( (flags5 & 0x800) == 0 && v15 < 1.570796370506287 )
LABEL_114:
                *(uint32_t *)&em2c->r_no_0_FC = 0x402;
              break;
            default:
              if ( (flags5 & 0x800) != 0 )
              {
                if ( (Rnd() & 3) != 0 )
                  *(uint32_t *)&em2c->r_no_0_FC = 0x702;
                else
LABEL_107:
                  *(uint32_t *)&em2c->r_no_0_FC = 0x802;
              }
              else
              {
LABEL_110:
                if ( v15 >= 1.570796370506287 )
                  goto LABEL_102;
                *(uint32_t *)&em2c->r_no_0_FC = 0x402;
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
// call: void __usercall em2cTailDmCk(cEm2c *result@<eax>)
//======================================================================
void em2cTailDmCk(cEm2c *result)
{
  bool flag;
  int em2cSetDmValRet;

  if ( result->m_DmgInfo_328.m_Flag_4 )
  {
    result->m_DmgInfo_328.m_Flag_4 = 0;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = result->pos_94;
    pG->SeInfo_4F3C.type_C = 0;
    flag = result->m_DmgInfo_328.m_Wep_6 == 0x10;
    result->m_DmgInfo_328.m_Timer_5 = 1;
    if ( flag )
      result->m_DmgInfo_328.m_Timer_5 = 0x11;
    result->deltaTimeRelated_978 = 0.0;
    Muku(&result->pos_94, &result->m_DmgInfo_328.m_PosFrom_8, result->ang_A0.y, 3.1415927);
    em2cSetDmValRet = em2cSetDmVal(result);
    LifeDownSet2(result, em2cSetDmValRet, 0, 1u);
    result->field_95C += em2cSetDmValRet;
    cModel::getPartsPtr(result, 0);
    switch ( result->m_DmgInfo_328.m_Wep_6 )
    {
      case 0x17:
      case 0x2A:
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
void em2c_R0_Init(cEm2c *em2c2)
{
  bool flag;
  uint32_t *pFile;
  int v3;
  Vec vec2;
  Vec vec3;

  flag = em2c2->type_101 == 1;
  pFile = em2c2->pFile_380;
  em2c2->ot_type_12F = 5;
  if ( flag )
    v3 = pFile[0x86];
  else
    v3 = pFile[5];
  if ( cModel::modelInit(em2c2, (cModelData *)((char *)pFile + v3), (uint32_t)pFile + pFile[6]) )
  {
    EspDataLoad((uint32_t)em2c2->pFile_380 + *((uint32_t *)em2c2->pFile_380 + 4), 0x24u, ESP_DATALOAD_MULTI_OK);
    em2c2->ctrl12_ptr_998 = GetCtrlCtrl12();
    em2cTexrenderInit(em2c2);
    em2c2->pXFlip_2AC = (int16_t *)&unk_7F5CB8;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    em2c2->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    vec3.x = 10000.0;
    vec3.y = 10000.0;
    vec3.z = 10000.0;
    cLightInfo::init2(&em2c2->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    cAtariInfo::init0(&em2c2->atari_2B4, 0.0, 0.0, 0.0, 600.0, 500.0, 500.0, 1000.0, 1, 0x2000u, 0xAu);
    em2c2->State_30C.m_LightFlag_4 |= 1u;
    if ( em2c2->type_101 == 1 )
    {
      YarareInit(em2c2, 0.0, 0.0, 0.0, 100.0, 100.0, 1, 1u);
    }
    else
    {
      YarareInit(em2c2, 0.0, -50.0, 0.0, 190.0, 100.0, 6, 1u);
      YarareAdd(em2c2, em2c2->yarareInfo_42C, 0.0, 0.0, 0.0, 240.0, 50.0, 2, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[1], 0.0, 0.0, 0.0, 240.0, 200.0, 3, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[2], 0.0, 0.0, 0.0, 220.0, 50.0, 4, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[3], -400.0, 0.0, 0.0, 140.0, 400.0, 8, 3u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[4], -400.0, 0.0, 0.0, 110.0, 500.0, 9, 3u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[5], 0.0, 0.0, 0.0, 140.0, 400.0, 0xC, 3u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[6], 0.0, 0.0, 0.0, 110.0, 500.0, 0xD, 3u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[7], 0.0, -500.0, 0.0, 150.0, 500.0, 0x10, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[8], 0.0, -600.0, 0.0, 120.0, 600.0, 0x11, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[9], 0.0, -500.0, 0.0, 150.0, 500.0, 0x14, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[0xA], 0.0, -600.0, 0.0, 120.0, 600.0, 0x15, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[0xB], 0.0, 0.0, 0.0, 190.0, 50.0, 0x1E, 1u);
      YarareAdd(em2c2, &em2c2->yarareInfo_42C[0xC], 0.0, 0.0, 0.0, 190.0, 50.0, 0x1F, 1u);
    }
    em2c2->target_offset0_388.x = 0.0;
    em2c2->target_parts0_394 = 0;
    em2c2->target_offset0_388.y = 0.0;
    em2c2->target_parts1_404 = 0;
    em2c2->target_offset0_388.z = 0.0;
    em2c2->target_offset1_3F8.x = 0.0;
    em2c2->target_offset1_3F8.y = 0.0;
    em2c2->target_offset1_3F8.z = 0.0;
    em2cClothSet(em2c2);
    em2c2->espCoreKind_AC3 = EspPullCoreKind();
    em2c2->espCoreKind_AC2 = EspPullCoreKind();
    if ( em2c2->type_101 != 1 )
    {
      EstSet_0(em2c2, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, em2c2->espCoreKind_AC3, em2c2, 0);
      EstSet_0(em2c2, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, em2c2->espCoreKind_AC3, em2c2, 0);
    }
    em2c2->field_794 = em2c2->pos_94;
    em2c2->field_7A0 = em2c2->ang_A0;
    em2cInitRtnSet(em2c2);
    MotionMove(em2c2, 0);
    ((void (__cdecl *)())em2c_R1_move_tbl[2 * em2c2->r_no_1_FD])();
    em2c_R1_move_tbl_4[2 * em2c2->r_no_1_FD](em2c2);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em2c() ModelInit failed.");
    em2c2->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em2c_R1_Turn180
// FO: 0x000C3F10 | RVA: 0x000C4B10 | VA: 0x004C4B10 | address: VERIFIED
// 1.1.0 FO: 0x000C3FD0 | RVA: 0x000C4BD0 | VA: 0x004C4BD0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Turn180(cEm2c *pEm)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  float start_seq_frame;
  float mukuRet;
  float v7;
  float a1a;
  float a1b;

  pEm->flags_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( (pEm->flags_408 & 0x800) != 0 )
    {
      pMot = (uint16_t *)((char *)pFile + pFile[0x34]);
      pSeq = (uint16_t *)((char *)pFile + pFile[0x35]);
    }
    else
    {
      pSeq = (uint16_t *)((char *)pFile + pFile[0x14]);
      pMot = (uint16_t *)((char *)pFile + pFile[0x13]);
    }
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    pEm->rotationRelated_41C = pEm->ang_A0.y + 3.141592741012573;
    pEm->deltaTimeRelated_40C = 60.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
  {
    a1a = Muku(&pEm->pos_94, &pEm->field_774, pEm->rotationRelated_41C, 0.098174773);
    v7 = pEm->rotationRelated_41C + a1a;
    pEm->rotationRelated_41C = v7;
    pEm->rotationRelated_41C = LIMIT_ANGLE(v7);
    a1b = pEm->ang_A0.y + a1a;
    pEm->ang_A0.y = a1b;
    pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  if ( MotionMove(pEm, 0) && !em2cAmbushCk(pEm) )
  {
    if ( pEm->field_74C <= 2.0943952 )
    {
      if ( (pEm->flags_408 & 0x800) != 0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
      }
      else if ( pEm->l_pl_378 > 25000000.0
             && Rnd() % 0xA >= 8
             && pG->curRoomId_4FAC == ROOM_R221
             && (mukuRet = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927), fabsf(mukuRet) > 1.570796370506287) )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
      }
      else if ( (Rnd() & 1) == 0
             || pEm->field_74C >= 0.52359879
             || FixedFrame::operator bool(&pEm->deltaTimeRelated_97C) )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
  }
LABEL_29:
  if ( !em2cFallCk(pEm) )
    em2cBreathSe(pEm);
}

//======================================================================
// em2c_R1_BackJump
// FO: 0x000C4240 | RVA: 0x000C4E40 | VA: 0x004C4E40 | address: VERIFIED
// 1.1.0 FO: 0x000C4300 | RVA: 0x000C4F00 | VA: 0x004C4F00 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_BackJump(cEm2c *em2c)
{
  float mukuRet;
  float a1a;

  em2c->flags_408 |= 0x80u;
  if ( !em2c->r_no_3_FF )
    em2c->flags_408 |= 0x100u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x27)),
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x28)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Bu, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    em2c->deltaTimeRelated_40C = 10.0;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em2c->r_no_2_FE;
  }
  if ( em2c->deltaTimeRelated_40C > 0.0 )
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&em2c->pos_94, &em2c->field_75C, em2c->ang_A0.y, 0.19634955) + em2c->ang_A0.y;
    em2c->ang_A0.y = a1a;
    em2c->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em2c, 0) && !em2cAmbushCk(em2c) )
  {
    if ( em2c->l_pl_378 > 25000000.0
      && Rnd() % 0xA >= 6
      && pG->curRoomId_4FAC == ROOM_R221
      && (mukuRet = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927), fabsf(mukuRet) > 1.570796370506287) )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x1201;
    }
    else if ( !pPL->r_no_0_FC
           || pPL->r_no_1_FD == 6
           || cItemMgr::bulletNumCurrent(&ItemMgr)
           || Rnd() % 0xA < 5
           || (em2c->flags_408 & 0x800) != 0 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x101;
    }
    else
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// plem2c_CriticalHit
// FO: 0x000C4510 | RVA: 0x000C5110 | VA: 0x004C5110 | address: VERIFIED
// 1.1.0 FO: 0x000C45D0 | RVA: 0x000C51D0 | VA: 0x004C51D0 | code: same
// address taken by: em2cAtkCk
//======================================================================
void plem2c_CriticalHit(cPlayer *pEm)
{
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4C]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4D]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2cPlHeadLost(pEm);
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// em2c_R1_Wakeup
// FO: 0x000C45C0 | RVA: 0x000C51C0 | VA: 0x004C51C0 | address: VERIFIED
// 1.1.0 FO: 0x000C4680 | RVA: 0x000C5280 | VA: 0x004C5280 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Wakeup(cEm2c *em2c)
{
  uint32_t flags;
  uint32_t v2;
  char data_high;

  em2c->flags_408 |= 0x8100u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2c->r_no_3_FF = 0;
    if ( em2c->deltaTimeRelated_990 > 0.0 && (em2c->flags_408 & 0x800) != 0 )
    {
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x42)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x43)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else
    {
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x77)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x78)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em2c->r_no_3_FF = 1;
    }
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    em2c->field_95C = 0;
    if ( em2c->field_74C <= 2.0943952 )
    {
      if ( (em2c->flags_408 & 0x800) != 0 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x1801;
      }
      else if ( em2cLockCk(em2c) )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x501;
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x101;
      }
    }
    else
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x301;
    }
  }
  else
  {
    if ( em2c->r_no_3_FF )
    {
      flags = em2c->flags_408;
      if ( (flags & 0x800) != 0 )
      {
        v2 = flags | 0x8000;
        em2c->flags_408 = v2;
        if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          em2c->flags_408 = v2 & 0xFFFFF7FF;
          SndCall(8u, 0x35u, &em2c->pos_94, em2c->id_100, 0, em2c);
          SndCall(8u, 0x36u, &em2c->pos_94, em2c->id_100, 0, em2c);
          if ( em2c->ptr_99C )
          {
            cModelInfo::setTexBlendTbl(em2c->pModelInfo_15C, (TEXBLEND_TBL *)&em2c->field_9A0);
            cModelInfo::setBlendRatio(em2c->pModelInfo_15C, 0);
            cModelInfo::setBlendType(em2c->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
          }
        }
      }
    }
    data_high = HIBYTE(em2c->Motion_1D8.Seq_old_B0.data);
    if ( (data_high & 4) != 0 && em2c->deltaTimeRelated_990 <= 0.0 )
    {
      if ( data_high >= 0 )
        *(uint32_t *)&em2c->r_no_0_FC = 0x1A01;
      else
        *(uint32_t *)&em2c->r_no_0_FC = 0xF01;
    }
  }
}

//======================================================================
// em2c_R1_DownJump
// FO: 0x000C4850 | RVA: 0x000C5450 | VA: 0x004C5450 | address: VERIFIED
// 1.1.0 FO: 0x000C4910 | RVA: 0x000C5510 | VA: 0x004C5510 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_DownJump(cEm2c *pEm)
{
  float x;
  float z;
  float y;
  float pos_x;
  float pos_z;
  Vec dst;
  Vec pCross;
  Vec pos1;
  Vec pos0;
  float inv[3][4];
  float m[3][4];

  pEm->flags_408 |= 0x100u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6F)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x70)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->deltaTimeRelated_40C = 10.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        pEm->flags_408 |= 0x40u;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      MotionMove(pEm, 0);
      x = pEm->pos_old_110.x;
      z = pEm->pos_old_110.z;
      pos0.y = pEm->pos_old_110.y;
      y = pEm->pos_94.y;
      pos0.x = x;
      pos0.y = pos0.y + 1000.0;
      pos_x = pEm->pos_94.x;
      pos1.y = y;
      pos0.z = z;
      pos_z = pEm->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.x = pos_x;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x78, 3.1415927);
      pEm->pos_94.y = pCross.y;
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
      ++pEm->r_no_2_FE;
LABEL_8:
      em2cSetdLandingEff(pEm);
      pEm->field_964.x = 0.0;
      pEm->field_964.y = -1.0;
      pEm->field_964.z = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7B)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
LABEL_9:
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      pEm->flags_408 |= 0x120u;
      cEm::setStatus(pEm, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(1.0);
      if ( MotionMove(pEm, 0) )
      {
        pEm->field_964.x = 0.0;
        pEm->field_964.y = -1.0;
        pEm->field_964.z = 0.0;
        if ( dst.z < -500.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
      }
      return;
    case 2:
      goto LABEL_8;
    case 3:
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
void em2c_R1_ToCeiling(cEm2c *em2c)
{
  float x;
  float z;
  float y;
  float pos_x;
  float pos_z;
  Vec dst;
  Vec pCross;
  Vec pos1;
  Vec pos0;
  float inv[3][4];
  float m[3][4];

  em2c->flags_408 |= 0x100u;
  switch ( em2c->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x79)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x7A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Cu, ESP_CORE_FLAG_NONE, 0, em2c, 0);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em2c->flags_408 |= 0x40u;
        em2c->m_DmgInfo_328.m_Timer_5 = 2;
      }
      MotionMove(em2c, 0);
      x = em2c->pos_old_110.x;
      z = em2c->pos_old_110.z;
      pos0.y = em2c->pos_old_110.y;
      y = em2c->pos_94.y;
      pos0.x = x;
      pos_x = em2c->pos_94.x;
      pos0.y = pos0.y + 1000.0;
      pos1.x = pos_x;
      pos0.z = z;
      pos_z = em2c->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x7A, 3.1415927);
      em2c->pos_94.y = pCross.y;
      TransMatrix(em2c->mat_C, &em2c->pos_94);
      PSMTXConcat(em2c->mat_C, m, em2c->mat_C);
      ++em2c->r_no_2_FE;
LABEL_7:
      em2cSetdLandingEff(em2c);
      em2c->field_964.x = 0.0;
      em2c->field_964.y = -1.0;
      em2c->field_964.z = 0.0;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x64)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2c->r_no_2_FE;
LABEL_8:
      PSMTXInverse(em2c->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      em2c->flags_408 |= 0x120u;
      cEm::setStatus(em2c, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(1.0);
      if ( MotionMove(em2c, 0) )
      {
        em2c->field_964.x = 0.0;
        em2c->field_964.y = -1.0;
        em2c->field_964.z = 0.0;
        if ( dst.z < -500.0 )
          *(uint32_t *)&em2c->r_no_0_FC = 0x1F01;
        *(uint32_t *)&em2c->r_no_0_FC = 0x1D01;
      }
      return;
    case 2:
      goto LABEL_7;
    case 3:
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
void em2c_R1_ToHide(cEm2c *em2c)
{
  double v1;
  float x;
  float z;
  float y;
  float pos_x;
  float pos_z;
  double invisible_factor;
  float v8;
  Vec dst;
  Vec pCross;
  Vec pos0;
  Vec pos1;
  float inv[3][4];
  float m[3][4];

  em2c->flags_408 |= 0x8100u;
  v1 = 0.0;
  switch ( em2c->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x79)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x7A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x2Cu, ESP_CORE_FLAG_NONE, 0, em2c, 0);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em2c->flags_408 |= 0x40u;
        em2c->m_DmgInfo_328.m_Timer_5 = 2;
      }
      MotionMove(em2c, 0);
      x = em2c->pos_old_110.x;
      z = em2c->pos_old_110.z;
      pos0.y = em2c->pos_old_110.y;
      y = em2c->pos_94.y;
      pos0.x = x;
      pos_x = em2c->pos_94.x;
      pos0.y = pos0.y + 1000.0;
      pos1.x = pos_x;
      pos0.z = z;
      pos_z = em2c->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x7A, 3.1415927);
      em2c->pos_94.y = pCross.y;
      TransMatrix(em2c->mat_C, &em2c->pos_94);
      PSMTXConcat(em2c->mat_C, m, em2c->mat_C);
      ++em2c->r_no_2_FE;
LABEL_7:
      em2cSetdLandingEff(em2c);
      em2c->field_964.x = 0.0;
      em2c->field_964.y = -1.0;
      em2c->field_964.z = 0.0;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x64)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v1 = 0.0;
      ++em2c->r_no_2_FE;
LABEL_8:
      invisible_factor = em2c->invisible_factor_154;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      v8 = invisible_factor - pG->deltaTime_70 * 0.1000000014901161;
      em2c->invisible_factor_154 = v8;
      if ( v8 <= v1 )
      {
        em2c->be_flag_4 &= ~2u;
        em2c->invisible_factor_154 = v1;
      }
      PSMTXInverse(em2c->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      em2c->flags_408 |= 0x120u;
      cEm::setStatus(em2c, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(1.0);
      if ( MotionMove(em2c, 0) )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
        *(uint32_t *)&em2c->r_no_0_FC = 0x1301;
      }
      return;
    case 2:
      goto LABEL_7;
    case 3:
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
void em2c_R1_HideFall(cEm2c *em2c)
{
  uint32_t *pFile;
  uint32_t motionMoveRet;
  double v3;
  float start_seq_frame;
  float invisible_factor;
  float Floor;
  float atan2fRet;
  float floor;
  float atan2fRet2;
  Vec src;

  em2c->flags_408 |= (uint32_t)&loc_506D90;
  switch ( em2c->r_no_2_FE )
  {
    case 0:
      em2c->atari_2B4.m_flag_1A &= 0xFCFFu;
      em2cGetFallPos(em2c);
      em2c->be_flag_4 |= 2u;
      em2c->invisible_factor_154 = 0.0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
      em2c->deltaTimeRelated_40C = 30.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      pFile = em2c->pFile_380;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x89]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em2c, 0);
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      if ( em2c->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_12;
      em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 2:
      em2c->atari_2B4.m_flag_1A &= 0xFCFFu;
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x89)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em2c->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      em2c->flags_408 |= 0x1000u;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      invisible_factor = pG->deltaTime_70 * 0.1000000014901161 + em2c->invisible_factor_154;
      em2c->invisible_factor_154 = invisible_factor;
      if ( invisible_factor > 1.0 )
        em2c->invisible_factor_154 = 1.0;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      motionMoveRet = MotionMove(em2c, 0);
      Floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( Floor > (double)em2c->pos_94.y )
      {
        em2c->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &src, &src);
        atan2fRet = atan2f(src.z, src.x);
        em2c->ang_A0.y = atan2fRet;
        em2c->invisible_factor_154 = 1.0;
        v3 = 0.0;
        goto LABEL_16;
      }
      if ( motionMoveRet )
      {
        em2c->atari_2B4.m_flag_1A |= 0x300u;
LABEL_12:
        ++em2c->r_no_2_FE;
      }
      break;
    case 4:
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x63)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2c->field_914.x = 0.0;
      em2c->field_914.y = -200.0;
      em2c->field_914.z = 0.0;
      ++em2c->r_no_2_FE;
      goto LABEL_14;
    case 5:
LABEL_14:
      em2c->flags_408 |= 0x1000u;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      em2c->field_914.y = em2c->field_914.y - 20.0;
      floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( floor <= (double)em2c->pos_94.y )
      {
        MotionMove(em2c, 0);
      }
      else
      {
        em2c->pos_94.y = floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &src, &src);
        atan2fRet2 = atan2f(src.z, src.x);
        em2c->ang_A0.y = atan2fRet2;
        v3 = 0.0;
        em2c->field_964.x = 0.0;
        em2c->field_964.y = 1.0;
        em2c->field_964.z = 0.0;
LABEL_16:
        start_seq_frame = v3;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x7B)),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        MotionMove(em2c, 0);
        em2c->r_no_2_FE = 6;
      }
      break;
    case 6:
      em2c->atari_2B4.m_flag_1A |= 0x300u;
      em2cSetdLandingEff(em2c);
      em2c->field_964.x = 0.0;
      em2c->field_964.y = 1.0;
      em2c->field_964.z = 0.0;
      ++em2c->r_no_2_FE;
      goto LABEL_19;
    case 7:
LABEL_19:
      if ( MotionMove(em2c, 0) )
      {
        if ( em2c->field_74C <= 2.0943952 )
        {
          if ( (em2c->flags_408 & 1) != 0 && (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
            *(uint32_t *)&em2c->r_no_0_FC = 0x201;
          else
            *(uint32_t *)&em2c->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0x301;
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
void em2c_R1_WallOver(cEm2c *pEm)
{
  float v1;
  float atan2fRet;
  Vec src;

  pEm->flags_408 |= 0x100u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v1 = Muku2(pEm->ang_A0.y, pEm->field_784, 0.39269909) + pEm->ang_A0.y;
      pEm->ang_A0.y = v1;
      pEm->ang_A0.y = LIMIT_ANGLE(v1);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->deltaTimeRelated_40C = 30.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      pEm->flags_408 |= 0x20u;
      cEm::setStatus(pEm, EM_STATUS_IK_OFF);
      em2cSetWallMatrix2(0.40000001);
      MotionMove(pEm, 0);
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        if ( pEm->field_964.y > 0.69999999 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(pEm->mat_C, &src, &src);
          atan2fRet = atan2f(src.z, src.x);
          pEm->ang_A0.y = atan2fRet;
          if ( pEm->field_74C <= 2.0943952 )
          {
            if ( (pEm->flags_408 & 0x800) != 0 )
              *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
            else
              *(uint32_t *)&pEm->r_no_0_FC = 0x101;
          }
          else
          {
            *(uint32_t *)&pEm->r_no_0_FC = 0x301;
          }
        }
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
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
void em2c_R1_F_Wait(cEm2c *pEm)
{
  uint16_t *pMot;
  float start_seq_frame;

  pEm->flags_408 |= 0x180u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2B));
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0x1Eu, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0x1Eu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pG->playerHpCur_4FB4 > 0 && pEm->deltaTimeRelated_948 <= 0.0 )
  {
    if ( pEm->field_74C <= 2.0943952 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
LABEL_13:
  if ( !em2cFallCk(pEm) )
    em2cBreathSe(pEm);
}

//======================================================================
// em2c_R1_W_Wait
// FO: 0x000C5D10 | RVA: 0x000C6910 | VA: 0x004C6910 | address: VERIFIED
// 1.1.0 FO: 0x000C5DD0 | RVA: 0x000C69D0 | VA: 0x004C69D0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_W_Wait(cEm2c *pEm)
{
  Vec dst;
  float inv[3][4];

  pEm->flags_408 |= 0x120u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  em2cSetWallMatrix2(0.40000001);
  MotionMove(pEm, 0);
  if ( pEm->deltaTimeRelated_948 > 0.0 )
  {
    if ( dst.z < -8000.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
  }
LABEL_9:
  em2cBreathSe(pEm);
}

//======================================================================
// em2c_R1_W_Walk
// FO: 0x000C5E50 | RVA: 0x000C6A50 | VA: 0x004C6A50 | address: VERIFIED
// 1.1.0 FO: 0x000C5F10 | RVA: 0x000C6B10 | VA: 0x004C6B10 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_W_Walk(cEm2c *pEm)
{
  int v1;
  int v2;
  float z;
  uint32_t flags;
  double v5;
  double v6;
  int v7;
  float atan2fRet;
  float v9;
  float v10;
  float rad;
  float muku2Ret;
  float atan2fRet2;
  float v14;
  float pos_y;
  float atan2fRet3;
  Vec src;
  Vec dst;
  float inv[3][4];
  float inv2[3][4];
  float m[3][4];

  pEm->flags_408 |= 0x120u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_56;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->field_418 = Rnd() & 3;
    if ( pEm->r_no_3_FF )
    {
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pEm->field_984, &dst);
      atan2fRet = atan2f(dst.z, dst.x);
      pEm->rotationRelated_41C = atan2fRet;
      v1 = Rnd() % 0x3C;
      v9 = (float)(v1 + 0x3C);
      pEm->deltaTimeRelated_40C = v9;
      if ( v1 + 0x3C > 1 )
        pEm->deltaTimeRelated_40C = v9 + 1.0 - pG->deltaTime_70;
    }
    else
    {
      pEm->rotationRelated_41C = pEm->field_814;
      pEm->deltaTimeRelated_40C = 0.0;
    }
    v2 = (Rnd() & 3) + 8;
    v10 = (float)v2;
    pEm->deltaTimeRelated_410 = v10;
    if ( v2 > 1 )
      pEm->deltaTimeRelated_410 = v10 + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  PSMTXInverse(pEm->mat_C, inv2);
  src.x = pPL->pos_94.x;
  src.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  src.y = src.y + 1800.0;
  src.z = z;
  PSMTXMultVec(inv2, &src, &src);
  if ( pEm->deltaTimeRelated_40C <= 0.0 )
  {
    muku2Ret = Muku2(0.0, pEm->field_814, 0.098174773);
    PSMTXRotRad(m, 0x79, muku2Ret);
    PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
    pEm->field_814 = pEm->field_814 - muku2Ret;
  }
  else
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    rad = Muku2(0.0, pEm->rotationRelated_41C, 0.098174773);
    PSMTXRotRad(m, 0x79, rad);
    PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
    pEm->rotationRelated_41C = pEm->rotationRelated_41C - rad;
  }
  em2cSetWallMatrix2(0.40000001);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->deltaTimeRelated_410 <= 0.0 )
    {
      if ( pEm->field_964.y > 0.8999999761581421 || pEm->field_964.y < -0.8999999761581421 )
      {
        v7 = Rnd() % 0x1E;
        v14 = (float)(v7 + 0x1E);
        pEm->deltaTimeRelated_948 = v14;
        if ( v7 + 0x1E > 1 )
          pEm->deltaTimeRelated_948 = v14 + 1.0 - pG->deltaTime_70;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
        goto LABEL_56;
      }
    }
    else
    {
      pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
    }
  }
  if ( em2cNoWallCk(pEm) && pEm->field_964.y < 0.69999999 )
    goto LABEL_45;
  flags = pEm->flags_408;
  v5 = src.z;
  if ( (flags & 1) != 0 && src.x > -300.0 && src.x < 300.0 && src.y > 0.0 && src.y < 2200.0 && v5 > 0.0 )
  {
    if ( src.z >= 2000.0 )
    {
      v5 = src.z;
    }
    else
    {
      if ( pEm->field_964.y > 0.8999999761581421 )
      {
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &dst, &dst);
        atan2fRet2 = atan2f(dst.z, dst.x);
        v6 = atan2fRet2;
        *(uint32_t *)&pEm->r_no_0_FC = 0x901;
LABEL_55:
        pEm->ang_A0.y = v6;
        goto LABEL_56;
      }
      v5 = src.z;
      if ( pEm->field_964.y < -0.8999999761581421
        || pEm->field_964.y > -0.1000000014901161 && pEm->field_964.y < 0.1000000014901161 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1E01;
        goto LABEL_56;
      }
    }
  }
  if ( pEm->field_964.y < -0.8999999761581421 && pEm->l_pl_378 < 250000.0 )
  {
    if ( Rnd() % 0xA >= 3 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1E01;
      goto LABEL_56;
    }
LABEL_45:
    *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
    goto LABEL_56;
  }
  if ( (flags & 0x2000) != 0 )
    goto LABEL_45;
  if ( v5 < -8000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
  if ( em2cWallFallCk(pEm) )
    goto LABEL_45;
  if ( pEm->field_964.y > 0.8999999761581421 && pEm->l_pl_378 < 1440000.0 )
  {
    pos_y = pEm->mat_C[1][3] - pPL->pos_94.y;
    if ( fabsf(pos_y) < 500.0 && pEm->field_73C > 1.0471976 && pEm->field_73C < 1.919862230618795 )
    {
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = 1.0;
      PSMTXMultVecSR(pEm->mat_C, &dst, &dst);
      atan2fRet3 = atan2f(dst.z, dst.x);
      v6 = atan2fRet3;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      goto LABEL_55;
    }
  }
LABEL_56:
  pEm->deltaTimeRelated_954 = pG->deltaTime_70 + pEm->deltaTimeRelated_954;
  em2cBreathSe(pEm);
}

//======================================================================
// em2c_R1_W_Turn180
// FO: 0x000C66C0 | RVA: 0x000C72C0 | VA: 0x004C72C0 | address: VERIFIED
// 1.1.0 FO: 0x000C6780 | RVA: 0x000C7380 | VA: 0x004C7380 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_W_Turn180(cEm2c *pEm)
{
  Vec Pos_move;
  Vec vec2;
  float b[3][4];

  pEm->flags_408 |= 0x120u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      em2cBreathSe(pEm);
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x47)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &Pos_move, &vec2);
  RotMatrix(b, &vec2);
  PSMTXConcat(pEm->mat_C, b, pEm->mat_C);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &Pos_move, &vec2);
  em2cSetWallMatrix2(0.40000001);
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
  em2cBreathSe(pEm);
}

//======================================================================
// em2c_R1_W_Fall
// FO: 0x000C6810 | RVA: 0x000C7410 | VA: 0x004C7410 | address: VERIFIED
// 1.1.0 FO: 0x000C68D0 | RVA: 0x000C74D0 | VA: 0x004C74D0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_W_Fall(cEm2c *pEm)
{
  uint32_t *pFile;
  float Floor;
  float atan2fRet;
  Vec src;

  pEm->flags_408 |= 0x140u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x61)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( pEm->field_964.y <= 0.8999999761581421 )
      {
        PSVECScale(&pEm->field_964, &pEm->field_914, 150.0);
      }
      else
      {
        pEm->field_914.x = 0.0;
        pEm->field_914.y = 80.0;
        pEm->field_914.z = 80.0;
        PSMTXMultVecSR(pEm->mat_C, &pEm->field_914, &pEm->field_914);
      }
      pEm->deltaTimeRelated_40C = 6.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 6.0;
      SndStop(pEm->SndHandleId_AB8, 0);
      pEm->field_ABC = 0x80;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      pEm->flags_408 |= 0x1000u;
      pEm->m_DmgInfo_328.m_Timer_5 = 2;
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
        pEm->field_914.y = pEm->field_914.y - 20.0;
        Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
        PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
        if ( Floor > (double)pEm->pos_94.y )
        {
LABEL_14:
          pEm->pos_94.y = Floor;
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(pEm->mat_C, &src, &src);
          atan2fRet = atan2f(src.z, src.x);
          pFile = pEm->pFile_380;
          pEm->ang_A0.y = atan2fRet;
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x7B]),
            0,
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(pEm, 0);
          pEm->r_no_2_FE = 6;
        }
        else
        {
          em2cSetFallMatrix(pEm);
          if ( MotionMove(pEm, 0) )
            ++pEm->r_no_2_FE;
        }
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
        em2cSetWallMatrix2(0.40000001);
        MotionMove(pEm, 0);
        if ( FixedFrame::operator==(&pEm->deltaTimeRelated_40C, 0) )
          ++pEm->r_no_2_FE;
      }
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x65)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      pEm->flags_408 |= 0x1000u;
      pEm->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      pEm->field_914.y = pEm->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      if ( Floor > (double)pEm->pos_94.y )
        goto LABEL_14;
      goto LABEL_18;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x63)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_16;
    case 5:
LABEL_16:
      pEm->flags_408 |= 0x1000u;
      pEm->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      pEm->field_914.y = pEm->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      if ( Floor > (double)pEm->pos_94.y )
        goto LABEL_14;
LABEL_18:
      em2cSetFallMatrix(pEm);
      MotionMove(pEm, 0);
      break;
    case 6:
      em2cSetdLandingEff(pEm);
      pEm->field_964.x = 0.0;
      pEm->field_964.y = 1.0;
      pEm->field_964.z = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_20;
    case 7:
LABEL_20:
      pEm->flags_408 &= ~0x40u;
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_74C <= 2.0943952 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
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
void em2c_R1_C_Fall(cEm2c *em2c)
{
  uint32_t *pFile;

  em2c->flags_408 |= 0x8000u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2c->atari_2B4.m_flag_1A &= 0xFCFFu;
    em2c->pos_94.x = -12725.0;
    em2c->pos_94.y = 886.0;
    em2c->pos_94.z = -80973.0;
    em2c->ang_A0.y = -0.58999997;
    em2c->field_784 = -0.58999997;
    pFile = em2c->pFile_380;
    em2c->be_flag_4 |= 2u;
    em2c->invisible_factor_154 = 1.0;
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x94]),
      (uint16_t *)((char *)pFile + pFile[0x95]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    em2c->flag_3D0 |= 8u;
    *(uint32_t *)&em2c->r_no_0_FC = 0x801;
  }
  else
  {
    if ( em2c->Motion_1D8.Seq_frame_B8 > 69.699997 && em2c->Motion_1D8.Seq_frame_B8 < 70.300003 )
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 7u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      em2cSetdLandingEff(em2c);
      em2c->atari_2B4.m_flag_1A |= 0x300u;
    }
  }
}

//======================================================================
// em2c_R1_Reset_Wait
// FO: 0x000C7110 | RVA: 0x000C7D10 | VA: 0x004C7D10 | address: VERIFIED
// 1.1.0 FO: 0x000C71D0 | RVA: 0x000C7DD0 | VA: 0x004C7DD0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Reset_Wait(cEm2c *pEm)
{
  int16_t hp_max;
  uint32_t motionMoveRet;
  float Floor;
  float atan2fRet;
  Vec src;

  pEm->flags_408 |= 0x108000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEm->pos_94.y = 4330.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x89)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (pEm->flag_3D0 & 1) != 0 )
      {
        hp_max = pEm->hp_max_326;
        pEm->be_flag_4 |= 2u;
        ++pEm->r_no_2_FE;
        pEm->hp_324 = hp_max;
        goto LABEL_5;
      }
      MotionMove(pEm, 0);
      pEm->be_flag_4 &= ~2u;
      pEm->hp_324 = 0;
      return;
    case 1:
LABEL_5:
      pEm->flags_408 |= 0x1000u;
      pEm->m_DmgInfo_328.m_Timer_5 = 2;
      motionMoveRet = MotionMove(pEm, 0);
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      if ( Floor > (double)pEm->pos_94.y )
        goto LABEL_10;
      if ( motionMoveRet )
      {
        pEm->atari_2B4.m_flag_1A |= 0x300u;
        ++pEm->r_no_2_FE;
      }
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x63)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->field_914.x = 0.0;
      pEm->field_914.y = -200.0;
      pEm->field_914.z = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      pEm->flags_408 |= 0x1000u;
      pEm->m_DmgInfo_328.m_Timer_5 = 2;
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      pEm->field_914.y = pEm->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&pEm->pos_94, &pEm->field_914, &pEm->pos_94);
      if ( Floor <= (double)pEm->pos_94.y )
      {
        MotionMove(pEm, 0);
      }
      else
      {
LABEL_10:
        pEm->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &src, &src);
        atan2fRet = atan2f(src.z, src.x);
        pEm->ang_A0.y = atan2fRet;
        pEm->field_964.x = 0.0;
        pEm->field_964.y = 1.0;
        pEm->field_964.z = 0.0;
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7B)),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(pEm, 0);
        pEm->r_no_2_FE = 4;
      }
      return;
    case 4:
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      em2cSetdLandingEff(pEm);
      ++pEm->r_no_2_FE;
      goto LABEL_13;
    case 5:
LABEL_13:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_74C <= 2.0943952 )
        {
          if ( (pEm->flags_408 & 1) != 0 && (Rnd() & 1) != 0 && pEm->field_74C < 0.52359879 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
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
void em2c_R1_Dm_Jump(cEm2c *em2c)
{
  uint8_t r_no_2;
  uint8_t espCoreKind;
  uint32_t *pFile;
  uint32_t *pFile2;
  float Floor;
  float atan2fRet;
  float floor;
  float atan2fRet2;
  Vec src;
  Vec dst;

  em2c->flags_408 |= 0x40u;
  cEm::setStatus(em2c, EM_STATUS_IK_OFF);
  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em2c->ang_A0.y = GetXZAngle(&em2c->pos_94, &em2c->m_DmgInfo_328.m_PosFrom_8);
      src.x = 0.0;
      src.y = -1028.3199;
      src.z = 0.0;
      PSMTXMultVec(em2c->mat_C, &src, &em2c->pos_94);
      RotMatrix(em2c->mat_C, &em2c->ang_A0);
      TransMatrix(em2c->mat_C, &em2c->pos_94);
      ScaleMatrix(em2c->mat_C, &em2c->scale_AC);
      em2c->field_914.x = 0.0;
      em2c->field_914.y = 0.0;
      em2c->field_914.z = -100.0;
      PSMTXMultVecSR(em2c->mat_C, &em2c->field_914, &em2c->field_914);
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x67)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndStop(em2c->SndHandleId_AB8, 0);
      em2c->field_ABC = 0x80;
      SndCall(8u, 0xFu, &em2c->pos_94, em2c->id_100, 0, em2c);
      espCoreKind = em2c->espCoreKind_AC2;
      em2c->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind, em2c, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      em2c->field_914.y = em2c->field_914.y - 20.0;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      Floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( Floor <= (double)em2c->pos_94.y )
      {
        em2cSetFallMatrix(em2c);
        if ( MotionMove(em2c, 0) )
          ++em2c->r_no_2_FE;
      }
      else
      {
        em2c->pos_94.y = Floor;
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &dst, &dst);
        atan2fRet = atan2f(dst.z, dst.x);
        pFile = em2c->pFile_380;
        em2c->ang_A0.y = atan2fRet;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x69]),
          (uint16_t *)((char *)pFile + pFile[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2c, 0);
        em2cSetdLandingEff(em2c);
        em2c->r_no_2_FE = 4;
      }
      return;
    case 2:
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2c->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      em2c->field_914.y = em2c->field_914.y - 20.0;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( floor <= (double)em2c->pos_94.y )
      {
        em2cSetFallMatrix(em2c);
        MotionMove(em2c, 0);
      }
      else
      {
        em2c->pos_94.y = floor;
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &dst, &dst);
        atan2fRet2 = atan2f(dst.z, dst.x);
        pFile2 = em2c->pFile_380;
        em2c->ang_A0.y = atan2fRet2;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x69]),
          (uint16_t *)((char *)pFile2 + pFile2[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2c, 0);
        em2cSetDownEff(em2c);
        em2c->r_no_2_FE = 4;
      }
      return;
    case 4:
      em2c->r_no_2_FE = r_no_2 + 1;
      goto LABEL_12;
    case 5:
LABEL_12:
      em2c->flags_408 &= ~0x40u;
      if ( MotionMove(em2c, 0) )
      {
        if ( em2c->hp_324 <= 0 )
          *(uint32_t *)&em2c->r_no_0_FC = 0x303;
        else
          *(uint32_t *)&em2c->r_no_0_FC = 0xE01;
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
void em2c_R1_Dm_Wall(cEm2c *em2c)
{
  uint8_t r_no_2;
  uint8_t espCoreKind;
  uint32_t *pFile;
  cParts *PartsPtr;
  float Floor;
  float atan2fRet;
  Vec b;
  float m[3][4];

  em2c->flags_408 |= 0x40u;
  cEm::setStatus(em2c, EM_STATUS_IK_OFF);
  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      PSVECScale(&em2c->field_964, &em2c->field_914, 100.0);
      PSVECScale(&em2c->field_964, &b, 700.0);
      PSVECAdd(&em2c->pos_94, &b, &em2c->pos_94);
      TransMatrix(em2c->mat_C, &em2c->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(em2c->mat_C, m, em2c->mat_C);
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndStop(em2c->SndHandleId_AB8, 0);
      em2c->field_ABC = 0x80;
      SndCall(8u, 0xFu, &em2c->pos_94, em2c->id_100, 0, em2c);
      espCoreKind = em2c->espCoreKind_AC2;
      em2c->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind, em2c, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      em2c->field_914.y = em2c->field_914.y - 20.0;
      em2c->m_DmgInfo_328.m_Timer_5 = 2;
      Floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( Floor <= (double)em2c->pos_94.y )
      {
        em2cSetFallMatrix(em2c);
        MotionMove(em2c, 0);
      }
      else
      {
        em2c->pos_94.y = Floor;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &b, &b);
        atan2fRet = atan2f(b.z, b.x);
        pFile = em2c->pFile_380;
        em2c->ang_A0.y = atan2fRet;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x69]),
          (uint16_t *)((char *)pFile + pFile[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2c, 0);
        PartsPtr = cModel::getPartsPtr(em2c, 0);
        SndCall(8u, 5u, &PartsPtr->world_70, em2c->id_100, 0, em2c);
        em2c->r_no_2_FE = 2;
      }
      return;
    case 2:
      em2c->r_no_2_FE = r_no_2 + 1;
      goto LABEL_7;
    case 3:
LABEL_7:
      em2c->flags_408 &= ~0x40u;
      if ( MotionMove(em2c, 0) )
      {
        if ( em2c->hp_324 <= 0 )
          *(uint32_t *)&em2c->r_no_0_FC = 0x303;
        else
          *(uint32_t *)&em2c->r_no_0_FC = 0xE01;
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
void em2c_R1_Dm_C_Freeze(cEm2c *em2c)
{
  uint8_t r_no_2;
  double limitAngleRet;
  uint32_t *pFile;
  uint8_t espCoreKind;
  uint32_t *pFile2;
  cParts *PartsPtr;
  float v7;
  float Floor;
  float atan2fRet;
  Vec src;

  em2c->flags_408 |= 0x40u;
  cEm::setStatus(em2c, EM_STATUS_IK_OFF);
  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      PSVECScale(&em2c->field_964, &em2c->field_914, 100.0);
      em2c->pos_94 = pPL->pos_94;
      em2c->pos_94.y = em2c->pos_94.y + 6000.0;
      v7 = pPL->ang_A0.y + 3.141592741012573;
      em2c->ang_A0.y = v7;
      limitAngleRet = LIMIT_ANGLE(v7);
      pFile = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x68]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2c->be_flag_4 |= 2u;
      em2c->invisible_factor_154 = 1.0;
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      SndStop(em2c->SndHandleId_AB8, 0);
      em2c->field_ABC = 0x80;
      SndCall(8u, 0x33u, &em2c->pos_94, em2c->id_100, 0, em2c);
      SndCall(8u, 0x34u, &em2c->pos_94, em2c->id_100, 0, em2c);
      espCoreKind = em2c->espCoreKind_AC2;
      em2c->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind, em2c, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      em2c->field_914.y = em2c->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( Floor <= (double)em2c->pos_94.y )
      {
        MotionMove(em2c, 0);
      }
      else
      {
        em2c->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &src, &src);
        atan2fRet = atan2f(src.z, src.x);
        pFile2 = em2c->pFile_380;
        em2c->ang_A0.y = atan2fRet;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x69]),
          (uint16_t *)((char *)pFile2 + pFile2[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2c, 0);
        PartsPtr = cModel::getPartsPtr(em2c, 0);
        SndCall(8u, 5u, &PartsPtr->world_70, em2c->id_100, 0, em2c);
        em2c->atari_2B4.m_flag_1A |= 0x300u;
        em2c->r_no_2_FE = 2;
      }
      return;
    case 2:
      em2c->r_no_2_FE = r_no_2 + 1;
      goto LABEL_7;
    case 3:
LABEL_7:
      em2c->flags_408 &= ~0x40u;
      if ( MotionMove(em2c, 0) )
      {
        if ( em2c->hp_324 <= 0 )
          *(uint32_t *)&em2c->r_no_0_FC = 0x303;
        else
          *(uint32_t *)&em2c->r_no_0_FC = 0xE01;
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
void em2cKickAction(cEm2c *pEm)
{
  SetPlDamage(pEm, plemKick);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
  if ( pSUB && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x1Eu);
  pEm->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2c_R1_Dm_F_Normal
// FO: 0x000C84A0 | RVA: 0x000C90A0 | VA: 0x004C90A0 | address: VERIFIED
// 1.1.0 FO: 0x000C8560 | RVA: 0x000C9160 | VA: 0x004C9160 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Dm_F_Normal(cEm2c *em2c)
{
  MOTION_FLAGS_mb attr;
  double v3;
  uint32_t *pFile;
  bool flag;
  float start_seq_frame;
  float dy;
  float a1a;
  float a5b;

  em2c->flags_408 |= 0x100u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = ~LOBYTE(em2c->Motion_1D8.Mot_attr_40) & 0x40 | 1;
    a1a = Muku(&em2c->pos_94, &em2c->m_DmgInfo_328.m_PosFrom_8, em2c->ang_A0.y, 3.1415927);
    v3 = a1a;
    if ( a1a < 0.0 )
    {
      a5b = -v3;
      v3 = a5b;
    }
    start_seq_frame = 0.0;
    pFile = em2c->pFile_380;
    if ( v3 >= 1.570796370506287 )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x3C]),
        (uint16_t *)((char *)pFile + pFile[0x3D]),
        5u,
        attr,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x3A]),
        (uint16_t *)((char *)pFile + pFile[0x3B]),
        5u,
        attr,
        start_seq_frame,
        0);
    SndStop(em2c->SndHandleId_AB8, 0);
    em2c->field_ABC = 0x80;
    SndCall(8u, 0xFu, &em2c->pos_94, em2c->id_100, 0, em2c);
    em2c->deltaTimeRelated_40C = 30.0;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    flag = em2c->deltaTimeRelated_990 > 0.0;
    em2c->field_95C = 0;
    if ( flag )
    {
      if ( em2c->field_74C <= 2.0943952 )
        *(uint32_t *)&em2c->r_no_0_FC = 0x1801;
      else
        *(uint32_t *)&em2c->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x1A01;
    }
  }
  else
  {
    if ( em2c->deltaTimeRelated_40C <= 0.0 )
    {
      if ( em2c->deltaTimeRelated_990 > 0.0 )
        em2c->flags_408 &= ~8u;
    }
    else
    {
      em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    }
    if ( em2c->deltaTimeRelated_990 > 0.0 )
    {
      if ( em2c->l_pl_378 < 2250000.0 && !em2c->field_AC0 && em2c->deltaTimeRelated_990 > 0.0 )
      {
        dy = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
        if ( fabsf(dy) < 0.7853981852531433 )
          cActionButton::set(
            &ActBtn,
            ACT_KICK,
            SCE_PRIO_11,
            em2cKickAction,
            em2c,
            ACTCTR_WEP_SET_IGNORE,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
      }
    }
    else
    {
      em2c->field_95C = 0;
      *(uint32_t *)&em2c->r_no_0_FC = 0x1A01;
    }
  }
}

//======================================================================
// em2c_R1_Die_Wall
// FO: 0x000C87D0 | RVA: 0x000C93D0 | VA: 0x004C93D0 | address: VERIFIED
// 1.1.0 FO: 0x000C8890 | RVA: 0x000C9490 | VA: 0x004C9490 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Die_Wall(cEm2c *em2c)
{
  uint8_t r_no_2;
  uint8_t espCoreKind;
  uint32_t *pFile;
  float Floor;
  float atan2fRet;
  Vec b;
  float m[3][4];

  em2c->flags_408 |= 0x40u;
  cEm::setStatus(em2c, EM_STATUS_IK_OFF);
  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      PSVECScale(&em2c->field_964, &em2c->field_914, 100.0);
      PSVECScale(&em2c->field_964, &b, 700.0);
      PSVECAdd(&em2c->pos_94, &b, &em2c->pos_94);
      TransMatrix(em2c->mat_C, &em2c->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(em2c->mat_C, m, em2c->mat_C);
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      espCoreKind = em2c->espCoreKind_AC3;
      em2c->flags_408 |= 0x4000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind, em2c, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c);
      EmSetDieCnt(em2c);
      ++em2c->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      em2c->field_914.y = em2c->field_914.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2c->pos_94, 0, 600.0, 100000.0, 0);
      PSVECAdd(&em2c->pos_94, &em2c->field_914, &em2c->pos_94);
      if ( Floor <= (double)em2c->pos_94.y )
      {
        em2cSetFallMatrix(em2c);
        MotionMove(em2c, 0);
      }
      else
      {
        em2c->pos_94.y = Floor;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 1.0;
        PSMTXMultVecSR(em2c->mat_C, &b, &b);
        atan2fRet = atan2f(b.z, b.x);
        pFile = em2c->pFile_380;
        em2c->ang_A0.y = atan2fRet;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x69]),
          (uint16_t *)((char *)pFile + pFile[0x6A]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2c, 0);
        em2cSetdLandingEff(em2c);
        em2c->r_no_2_FE = 2;
      }
      return;
    case 2:
      em2c->r_no_2_FE = r_no_2 + 1;
      goto LABEL_7;
    case 3:
LABEL_7:
      em2c->flags_408 &= ~0x40u;
      if ( MotionMove(em2c, 0) )
        *(uint32_t *)&em2c->r_no_0_FC = 0x303;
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
// call: void __usercall em2cRouteCk(cEm2c *a1@<esi>)
//======================================================================
void em2cRouteCk(cEm2c *pMy)
{
  uint32_t mode;
  double v2;
  double v3;
  float z;
  double v5;
  float x;
  float y;
  float v8;
  double v9;
  cPlayer *player;
  float pos_y;
  float v12;
  float mukuRet;
  float v14;
  float atan2fRet;
  float v16;
  Vec pos1;
  Vec src;
  Vec dst;
  float inv[3][4];

  if ( pMy->hp_324 > 0 )
  {
    mode = 0;
    pos_y = pPL->pos_94.y - pMy->pos_94.y;
    v2 = pos_y;
    if ( pos_y < 0.0 )
    {
      v12 = -v2;
      v2 = v12;
    }
    if ( v2 > 1000.0 )
      mode = 1;
    RouteCkToPos(pMy, &pPL->pos_94, &pMy->field_75C, mode, 0);
    mukuRet = Muku(&pMy->pos_94, &pMy->field_75C, pMy->ang_A0.y, 3.1415927);
    pMy->field_738 = mukuRet;
    v3 = mukuRet;
    if ( mukuRet < 0.0 )
      v3 = -v3;
    v14 = v3;
    pMy->field_73C = v14;
    if ( !pMy->r_no_0_FC )
    {
      pMy->field_738 = 0.0;
      pMy->field_73C = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    src.x = pPL->pos_94.x;
    src.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    src.y = src.y + 1800.0;
    src.z = z;
    PSMTXInverse(pMy->mat_C, inv);
    PSMTXMultVec(inv, &src, &dst);
    atan2fRet = atan2f(dst.z, dst.x);
    pMy->field_814 = atan2fRet;
    v5 = atan2fRet;
    if ( atan2fRet < 0.0 )
      v5 = -v5;
    pMy->flags_408 &= ~1u;
    v16 = v5;
    pMy->field_818 = v16;
    if ( pMy->r_no_0_FC )
    {
      dst = cModel::getPartsPtr(pMy, 0)->world_70;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y + 1500.0;
      pos1.z = pPL->pos_94.z;
      if ( !cSatMgr::hitCheck(&EatMgr, &dst, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        pMy->flags_408 |= 1u;
    }
    pMy->field_754 = RouteCkPosToPosDis(&pMy->pos_94, &pPL->pos_94);
    pMy->field_758 = RouteCkPosToPosDis(&pMy->field_788, &pPL->pos_94);
    x = pMy->field_75C.x;
    y = pMy->field_75C.y;
    pMy->field_748 = pMy->field_738;
    v8 = pMy->field_75C.z;
    v9 = pMy->field_73C;
    pMy->field_774.x = x;
    pMy->field_74C = v9;
    pMy->field_774.y = y;
    pMy->field_774.z = v8;
    pMy->field_750 = pMy->l_pl_378;
    player = pPL;
    pMy->flags_408 &= ~4u;
    pMy->player_ptr_780 = player;
  }
}

//======================================================================
// em2cAtkCk
// FO: 0x000C8E60 | RVA: 0x000C9A60 | VA: 0x004C9A60 | address: VERIFIED
// 1.1.0 FO: 0x000C8F20 | RVA: 0x000C9B20 | VA: 0x004C9B20 | code: same
// called by: em2c_R1_Atk, em2c_R1_BackKnuckle, em2c_R1_C_Wait, em2c_R1_F_Atk, em2c_R1_HideAtk, em2c_R1_JumpAtk, em2c_R1_T_Hide, em2c_R1_T_Wait (+2 more)
// call: void __usercall em2cAtkCk(int a1@<eax>, cEm2c *a2@<ecx>, int arg0)
//======================================================================
void em2cAtkCk(int a1, cEm2c *em2c, int arg0)
{
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  cPlayer *player;
  Vec *p_pos;
  double v10;
  cPlayer *player2;
  float ang_y;
  float a4a;
  float dy;
  char v15;
  float *p_y;

  if ( !em2c->atkInProgress_ABF )
  {
    PartsPtr = cModel::getPartsPtr(em2c, arg0);
    p_world = &PartsPtr->world_70;
    emAtkHitCkRet = EmAtkHitCk(&stru_7F5DA8[a1], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
    v15 = emAtkHitCkRet;
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        switch ( a1 )
        {
          case 0:
            player = pPL;
            p_pos = &em2c->pos_94;
            if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = p_pos->x;
              player->m_DmgInfo_328.m_PosFrom_8.y = em2c->pos_94.y;
              player->m_DmgInfo_328.m_PosFrom_8.z = em2c->pos_94.z;
              EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x18u);
            }
            else
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = p_pos->x;
              player->m_DmgInfo_328.m_PosFrom_8.y = em2c->pos_94.y;
              player->m_DmgInfo_328.m_PosFrom_8.z = em2c->pos_94.z;
              EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x17u);
            }
            if ( pG->playerHpCur_4FB4 <= 0 )
              goto LABEL_20;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em2c, plemDmSide);
            a4a = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
            v10 = fabsf(a4a);
            dy = 3.1415927;
            ang_y = pPL->ang_A0.y;
            p_y = &pPL->ang_A0.y;
            if ( v10 >= 1.570796370506287 )
            {
              *p_y = Muku(&em2c->pos_94, &pPL->pos_94, ang_y, dy) + *p_y;
              pPL->r_no_3_FF = 1;
            }
            else
            {
              *p_y = Muku(&pPL->pos_94, &em2c->pos_94, ang_y, dy) + *p_y;
              pPL->r_no_3_FF = 0;
            }
            if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
              pPL->r_no_3_FF = pPL->r_no_3_FF == 0;
            break;
          case 1:
            pPL->m_DmgInfo_328.m_PosFrom_8 = em2c->pos_94;
            EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x15u);
            if ( pG->playerHpCur_4FB4 > 0 )
              goto LABEL_28;
            pG->playerHpCur_4FB4 = 0;
            SetPlDamage(em2c, plem2c_CriticalHit);
            break;
          case 2:
            EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x19u);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em2c->pos_94);
            PlSetDamage(8, 0, 0);
            break;
          case 3:
            player2 = pPL;
            if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = em2c->pos_94.x;
              player2->m_DmgInfo_328.m_PosFrom_8.y = em2c->pos_94.y;
              player2->m_DmgInfo_328.m_PosFrom_8.z = em2c->pos_94.z;
              EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x18u);
            }
            else
            {
              pPL->m_DmgInfo_328.m_PosFrom_8.x = em2c->pos_94.x;
              player2->m_DmgInfo_328.m_PosFrom_8.y = em2c->pos_94.y;
              player2->m_DmgInfo_328.m_PosFrom_8.z = em2c->pos_94.z;
              EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x17u);
            }
            if ( pG->playerHpCur_4FB4 <= 0 )
              goto LABEL_20;
            break;
          case 4:
            pPL->m_DmgInfo_328.m_PosFrom_8 = em2c->pos_94;
            EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x22u);
            if ( pG->playerHpCur_4FB4 <= 0 )
LABEL_20:
              em2cPlHeadLost(em2c);
            break;
          case 5:
            EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x1Cu);
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Du, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            if ( pG->playerHpCur_4FB4 > 0 )
              goto LABEL_29;
            goto LABEL_28;
          case 7:
            EmPlBloodSet2(em2c, p_world, 1u, 0x24u, 0x1Au);
            if ( pG->playerHpCur_4FB4 > 0 )
            {
LABEL_29:
              PlSetFace(FACE_SURPRISE);
              SetPlDamage(em2c, plemDmTail);
            }
            else
            {
LABEL_28:
              pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em2c->pos_94);
              PlSetDamage(8, 0, 0);
            }
            break;
          default:
            break;
        }
        LOBYTE(emAtkHitCkRet) = v15;
        em2c->atkInProgress_ABF = 1;
        em2c->flag_3D0 |= 4u;
      }
      if ( (emAtkHitCkRet & 2) != 0 )
      {
        EmSubBloodSet(em2c, p_world, 1u, 0xFFu, 0xFFu);
        em2c->atkInProgress_ABF = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      SndCall(8u, 0xDu, &em2c->pos_94, em2c->id_100, 0, em2c);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// em2cDoorOpenCk
// FO: 0x000C94B0 | RVA: 0x000CA0B0 | VA: 0x004CA0B0 | address: VERIFIED
// 1.1.0 FO: 0x000C9570 | RVA: 0x000CA170 | VA: 0x004CA170 | code: same
// called by: em2c_R1_Dash, em2c_R1_F_Walk, em2c_R1_Walk
// call: void __usercall em2cDoorOpenCk(cEm2c *a1@<esi>)
//======================================================================
void em2cDoorOpenCk(cEm2c *em2c)
{
  uint32_t v1;
  cEm *em;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  double v8;
  double z;
  uint32_t v10;
  uint8_t rndRet;
  uint32_t v12;
  float v13;
  float v14;
  Vec dst;

  if ( em2c->deltaTimeRelated_980 <= 0.0 && em2c->field_958 <= 3.0 )
  {
    v1 = 0;
    v12 = 0;
    while ( v1 < EmMgr.m_nArray_8 )
    {
      em = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      if ( (em->be_flag_4 & 0x201) != 1 )
        goto LABEL_33;
      if ( em->id_100 != EM_DOOR )
        goto LABEL_33;
      if ( em->hp_324 <= 0 )
        goto LABEL_33;
      pos_x = em2c->pos_94.x - em->pos_94.x;
      v4 = pos_x * pos_x;
      pos_y = em2c->pos_94.y - em->pos_94.y;
      v6 = v4;
      pos_z = em2c->pos_94.z - em->pos_94.z;
      v13 = pos_y * pos_y + v6 + pos_z * pos_z;
      if ( v13 > 6250000.0 )
        goto LABEL_33;
      v14 = Muku2(*(float *)&em[1].sce_func_398, em2c->ang_A0.y, 3.1415927);
      v8 = v14;
      if ( v14 < 0.0 )
      {
        v14 = -v8;
        v8 = v14;
      }
      if ( v8 > 0.7853981852531433 && v8 < 2.35619455575943 )
        goto LABEL_33;
      PSMTXMultVec((const float (*)[4])&em[1].m_StatusFlag_3CC, &em2c->pos_94, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_18:
          if ( em[1].mat_C[1][2] >= (double)dst.x && -em[1].mat_C[1][2] <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
          {
            v10 = cEmDoor::ckOpen((cEmDoor *)em) - 1;
            if ( v10 )
            {
              if ( v10 - 1 >= 2 )
              {
                if ( em->hp_324 <= 0x12C )
                {
                  if ( (em2c->flags_408 & 0x800) != 0 )
                    *(uint32_t *)&em2c->r_no_0_FC = 0x1001901;
                  else
                    *(uint32_t *)&em2c->r_no_0_FC = 0x1000901;
                }
                else
                {
                  cEmDoor::setShock((cEmDoor *)em, 0, &em2c->pos_94, 0);
                  em->hp_324 -= 0x320;
                  if ( em->hp_324 <= 0 )
                    em->hp_324 = 1;
                  rndRet = Rnd();
                  FixedFrame::operator=(&em2c->deltaTimeRelated_980, rndRet % 0xF + 0xF);
                  em2c->deltaTimeRelated_97C = 150.0;
                  em2c->deltaTimeRelated_97C = 1.0 - pG->deltaTime_70 + 150.0;
                  if ( em2c->r_no_0_FC == 1 && em2c->r_no_1_FD == 2 )
                    *(uint32_t *)&em2c->r_no_0_FC = 0x101;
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
// call: __fastcall
//======================================================================
void em2cDoorOpenCk2(cEm2c *em2c)
{
  uint32_t v1;
  cEm *em;
  Vec *p_pos;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double v9;
  double z;
  uint32_t v11;
  cEm2c *em2c2;
  float v13;
  float v14;
  Vec dst;

  v1 = 0;
  em2c2 = em2c;
  while ( v1 < EmMgr.m_nArray_8 )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) != 1 )
      goto LABEL_24;
    if ( em->id_100 != EM_DOOR )
      goto LABEL_24;
    if ( em->hp_324 <= 0 )
      goto LABEL_24;
    p_pos = &em2c->pos_94;
    pos_x = em2c->pos_94.x - em->pos_94.x;
    v5 = pos_x * pos_x;
    pos_y = em2c->pos_94.y - em->pos_94.y;
    v7 = v5;
    pos_z = em2c->pos_94.z - em->pos_94.z;
    v13 = pos_y * pos_y + v7 + pos_z * pos_z;
    if ( v13 > 6250000.0 )
      goto LABEL_24;
    v14 = Muku2(*(float *)&em[1].sce_func_398, em2c->ang_A0.y, 3.1415927);
    v9 = v14;
    if ( v14 < 0.0 )
    {
      v14 = -v9;
      v9 = v14;
    }
    if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
    {
      PSMTXMultVec((const float (*)[4])&em[1].m_StatusFlag_3CC, p_pos, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_16:
          if ( em[1].mat_C[1][2] >= (double)dst.x && -em[1].mat_C[1][2] <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
          {
            v11 = cEmDoor::ckOpen((cEmDoor *)em) - 1;
            if ( v11 )
            {
              if ( v11 - 1 >= 2 )
                cEmDoor::setOpen((cEmDoor *)em, p_pos, 0, 0, 1u);
            }
          }
        }
      }
      else if ( dst.z <= 0.0 && z >= -800.0 )
      {
        goto LABEL_16;
      }
    }
    em2c = em2c2;
LABEL_24:
    ++v1;
  }
}

//======================================================================
// em2cFootSeMove
// FO: 0x000C9B00 | RVA: 0x000CA700 | VA: 0x004CA700 | address: VERIFIED
// 1.1.0 FO: 0x000C9BC0 | RVA: 0x000CA7C0 | VA: 0x004CA7C0 | code: same
// called by: cEm2c::move
// call: void __usercall em2cFootSeMove(cEm2c *a1@<eax>)
//======================================================================
void em2cFootSeMove(cEm2c *pMod)
{
  char v2;
  int idx2;
  cParts *PartsPtr;
  cParts *part;

  v2 = BYTE2(pMod->Motion_1D8.Seq_old_B0.data);
  if ( v2 && !pMod->type_101 )
  {
    switch ( v2 )
    {
      case 1:
        idx2 = 0x12;
        goto LABEL_6;
      case 2:
        idx2 = 0x16;
LABEL_6:
        PartsPtr = cModel::getPartsPtr(pMod, idx2);
        cModel::getPartsPtr(pMod, 0);
        if ( pMod->field_964.y < 0.0 )
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x24u, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        break;
      case 5:
        BYTE2(pMod->Motion_1D8.Seq_old_B0.data) = 0;
        em2cSetdLandingEff(pMod);
        break;
      case 6:
        BYTE2(pMod->Motion_1D8.Seq_old_B0.data) = 0;
        em2cSetDownEff(pMod);
        break;
      case 0xF:
        BYTE2(pMod->Motion_1D8.Seq_old_B0.data) = 0;
        part = cModel::getPartsPtr(pMod, 0);
        SndCall(8u, 0xEu, &part->world_70, pMod->id_100, 0, pMod);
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
BOOL em2cDownJumpCk(cEm2c *pEm)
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
// call: __thiscall
//======================================================================
int em2cToCeilingCk(cEm2c *this)
{
  float x;
  float z;
  Vec pos0;
  Vec pos1;

  if ( pG->curRoomId_4FAC != ROOM_R221 )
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
  *(uint32_t *)&this->r_no_0_FC = 0x1101;
  return 1;
}

//======================================================================
// em2cSitAction
// FO: 0x000C9D70 | RVA: 0x000CA970 | VA: 0x004CA970 | address: VERIFIED
// 1.1.0 FO: 0x000C9E30 | RVA: 0x000CAA30 | VA: 0x004CAA30 | code: same
// address taken by: em2c_R1_BackKnuckle, em2c_R1_C_Wait, em2c_R1_HideAtk, em2c_R1_JumpAtk
//======================================================================
void em2cSitAction(cEm2c *pEm)
{
  SetPlDamage(pEm, plem2cSit);
  pEm->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// plem2cEscape
// FO: 0x000C9DA0 | RVA: 0x000CA9A0 | VA: 0x004CA9A0 | address: VERIFIED
// 1.1.0 FO: 0x000C9E60 | RVA: 0x000CAA60 | VA: 0x004CAA60 | code: same
// address taken by: em2cEscapeAction
//======================================================================
void plem2cEscape(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  int v3;
  cParts *PartsPtr;
  cParts *part;
  int v6;
  cParts *part2;
  int v8;
  float v9;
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
    v8 = Rnd() & 1;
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
    if ( v3 == 3 )
    {
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x85)),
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
      player->m_Work2_430 = 0;
    }
    else
    {
      v6 = 1;
      if ( (v3 & 1) == 0 )
        v6 = v8;
      if ( (v3 & 2) != 0 || !v6 )
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x74)),
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x75)),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      else
        MotionSetCore(
          player,
          &player->Motion_1D8,
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x74)),
          (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x75)),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
      part2 = cModel::getPartsPtr(player, 4);
      SndCall(1u, 0x11u, &part2->world_70, 0, 0, player);
      player->m_Work2_430 = 1;
    }
    GameAddPoint(LVADD_ESCAPEATTACK);
    player->m_Work0_408 = 50.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0xF;
  }
  if ( player->m_Work2_430 )
  {
    em2cEscapeCamMove((cEm2c *)player->pEmCatch_3C0);
    if ( player->Motion_1D8.Seq_frame_B8 > 11.7 && player->Motion_1D8.Seq_frame_B8 < 12.3 )
    {
      EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(5u, 5u, &player->pos_94, 0, 0, player);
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
  if ( player->m_Work1_42C )
  {
    v9 = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.39269909) + player->ang_A0.y;
    player->ang_A0.y = v9;
    player->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(player, 0) )
    player->m_Work0_408 = 0.0;
  if ( player->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em2cBackjumpAction
// FO: 0x000CA460 | RVA: 0x000CB060 | VA: 0x004CB060 | address: VERIFIED
// 1.1.0 FO: 0x000CA520 | RVA: 0x000CB120 | VA: 0x004CB120 | code: same
// address taken by: em2c_R1_T_Wait
//======================================================================
void em2cBackjumpAction(cEm2c *pEm)
{
  SetPlDamage(pEm, plemBackjump);
  pEm->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2cBackjumpAction2
// FO: 0x000CA490 | RVA: 0x000CB090 | VA: 0x004CB090 | address: VERIFIED
// 1.1.0 FO: 0x000CA550 | RVA: 0x000CB150 | VA: 0x004CB150 | code: same
// address taken by: em2c_R1_HideAtk
//======================================================================
void em2cBackjumpAction2(cEm2c *pEm)
{
  SetPlDamage(pEm, plemBackjump2);
  pEm->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2cGetTail
// FO: 0x000CA4C0 | RVA: 0x000CB0C0 | VA: 0x004CB0C0 | address: VERIFIED
// 1.1.0 FO: 0x000CA580 | RVA: 0x000CB180 | VA: 0x004CB180 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_HideAtk, em2c_R1_HideWait
//======================================================================
void em2cGetTail(cEm2c *em2c)
{
  uint32_t v1;
  uint8_t *p_id;

  if ( !em2c->tailPartNo_994 )
  {
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      p_id = &EmMgr.m_Array_4->id_100;
      while ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) != 1
           || *p_id != 0x2C
           || *((int16_t *)p_id + 0x112) <= 0
           || p_id + 0xFFFFFF00 == (uint8_t *)em2c
           || p_id[1] != 1 )
      {
        ++v1;
        p_id += EmMgr.m_blockSize_C;
        if ( v1 >= EmMgr.m_nArray_8 )
          return;
      }
      em2c->tailPartNo_994 = (uint32_t)(p_id + 0xFFFFFF00);
    }
  }
}

//======================================================================
// em2cDoorCk
// FO: 0x000CA570 | RVA: 0x000CB170 | VA: 0x004CB170 | address: VERIFIED
// 1.1.0 FO: 0x000CA630 | RVA: 0x000CB230 | VA: 0x004CB230 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_HideWait, em2c_R1_T_Wait
//======================================================================
int em2cDoorCk(cEm2c *em2c)
{
  uint32_t v1;
  uint8_t *p_id;
  double v3;
  double v4;
  float v6;

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1
      && (*p_id == 0x51 || *p_id == 0x5E)
      && *((int16_t *)p_id + 0x112) > 0
      && p_id + 0xFFFFFF00 != (uint8_t *)em2c )
    {
      v3 = em2c->pos_94.x - *((float *)p_id + 0xFFFFFFE5);
      v4 = em2c->pos_94.z - *((float *)p_id + 0xFFFFFFE7);
      v6 = v4 * v4 + v3 * v3;
      if ( v6 <= 4000000.0 )
        break;
    }
    ++v1;
    p_id += EmMgr.m_blockSize_C;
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
// call: __thiscall
//======================================================================
void cEm2c::move(cEm2c *this)
{
  bool flag;
  double v3;
  double pos_x;
  double pos_z;
  double sqrtfRet;
  SAT_TYPE flag2;
  cAtariInfo *p_atari;
  double pos_old_z;
  double pos_old_x;
  double v11;
  char v12;
  float roa;
  float ro;
  float v15;
  float src;
  float src2;

  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
      em2cTailDmCk(this);
    else
      em2cDmCk(this);
  }
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  flag = this->deltaTimeRelated_948 > 0.0;
  this->flags_408 &= 0xFF806E01;
  if ( flag )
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
    pos_x = this->pos_old_110.x - this->pos_94.x;
    pos_z = this->pos_old_110.z - this->pos_94.z;
    src = pos_z * pos_z + pos_x * pos_x;
    sqrtfRet = SQRTF(src);
    flag2 = this->atari_2B4.m_flag_1A;
    v15 = sqrtfRet;
    if ( (this->flags_408 & 0x1000) != 0 )
      this->atari_2B4.m_flag_1A &= ~0x200u;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    ro = 500.0;
    p_atari = &this->atari_2B4;
    if ( (this->flags_408 & 0x60) != 0 )
    {
      cAtariInfo::set(p_atari, 180.0, ro, 5);
      if ( (this->flags_408 & 0x20) == 0 )
        cSatMgr::checkAir(&SatMgr, this, 0x980800u);
    }
    else
    {
      cAtariInfo::set(p_atari, 600.0, ro, 5);
      cSatMgr::check(&SatMgr, this, 0);
    }
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    this->atari_2B4.m_flag_1A = flag2;
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    if ( v15 * 0.5 <= SQRTF(src2) )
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
void em2c_R1_Wait(cEm2c *pEm)
{
  uint16_t *pMot;
  GLOBAL_WK *game;
  double v3;
  float start_seq_frame;
  float mukuRet;

  pEm->flags_408 |= 0x40180u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_36;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7));
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0x1Eu, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0x1Eu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  game = pG;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( pEm->field_73C <= 1.570796370506287 || pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v3 = 0.0;
    }
    else
    {
      v3 = 0.0;
      pEm->deltaTimeRelated_948 = 0.0;
      game = pG;
    }
    if ( pEm->l_pl_378 > 25000000.0 && game->dynamicDifficultyLevel_4F98 >= 4u )
    {
      pEm->deltaTimeRelated_948 = v3;
      game = pG;
    }
    if ( (pEm->m_DmgInfo_328.m_Flag_4 || pEm->m_DmgInfo_328.m_Timer_5) && game->dynamicDifficultyLevel_4F98 >= 2u )
      pEm->deltaTimeRelated_948 = v3;
    if ( v3 >= pEm->deltaTimeRelated_948 && !em2cAmbushCk(pEm) )
    {
      if ( pEm->field_74C <= 2.0943952 )
      {
        if ( (pEm->flags_408 & 0x800) != 0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
        }
        else if ( pEm->l_pl_378 > 25000000.0
               && Rnd() % 0xA >= 8
               && pG->curRoomId_4FAC == ROOM_R221
               && (mukuRet = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927), fabsf(mukuRet) > 1.570796370506287) )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
        }
        else if ( (Rnd() & 1) == 0
               || pEm->field_74C >= 0.52359879
               || FixedFrame::operator bool(&pEm->deltaTimeRelated_97C) )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
    }
  }
LABEL_36:
  if ( em2cLockCk(pEm) )
  {
    pEm->deltaTimeRelated_974 = pG->deltaTime_70 + pEm->deltaTimeRelated_974;
    if ( pEm->deltaTimeRelated_974 > 5.0 )
    {
      if ( Rnd() % 3 || !em2cToCeilingCk(pEm) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      return;
    }
  }
  else
  {
    pEm->deltaTimeRelated_974 = 0.0;
  }
  if ( !em2cFallCk(pEm) )
    em2cBreathSe(pEm);
}

//======================================================================
// em2c_R1_Walk
// FO: 0x000CAF30 | RVA: 0x000CBB30 | VA: 0x004CBB30 | address: VERIFIED
// 1.1.0 FO: 0x000CAFF0 | RVA: 0x000CBBF0 | VA: 0x004CBBF0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Walk(cEm2c *pEm)
{
  double v1;
  double v2;
  uint32_t *pFile;
  int v4;
  double v5;
  double v6;
  double v7;
  int v8;
  int v9;
  float mukuRet;
  float mukuRet2;
  float v12;
  float v13;
  float v14;
  float ang_y;
  float v16;
  float v17;
  float pos_y;
  float atan2fRet;
  Vec src;

  pEm->flags_408 |= 0x40100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      pEm->deltaTimeRelated_9C8 = 11.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 11.0;
    }
    else
    {
      pEm->deltaTimeRelated_9C8 = 32.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 32.0;
    }
    pEm->deltaTimeRelated_9C8 = v2;
    pEm->ptr_A9C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
    pEm->ptr_AA0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE));
    pEm->ptr_AA4 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD));
    pFile = pEm->pFile_380;
    v4 = pFile[9];
    pEm->field_AAC = 0;
    pEm->field_AB0 = 0;
    pEm->field_AB4 = 5;
    pEm->ptr_AA8 = (uint16_t *)((char *)pFile + v4);
    pEm->deltaTimeRelated_9C4 = 5.0;
    pEm->deltaTimeRelated_9C4 = v1 - pG->deltaTime_70 + 5.0;
    pEm->field_9C0 = 0.0;
    ++pEm->r_no_2_FE;
  }
  mukuRet2 = Muku(&pEm->pos_94, &pEm->field_774, pEm->ang_A0.y, 3.1415927);
  if ( mukuRet2 > 0.7853981852531433 )
    mukuRet2 = 0.78539819;
  if ( mukuRet2 < -0.7853981852531433 )
    mukuRet2 = -0.78539819;
  v13 = mukuRet2 * 324.6760748725316;
  v14 = v13 * 0.2000000029802322 + pEm->field_9C0 * 0.800000011920929;
  pEm->field_9C0 = v14;
  ang_y = v14 * 0.003921568859368563 * 0.04908738657832146 + pEm->ang_A0.y;
  pEm->ang_A0.y = ang_y;
  pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
  em2cBlendMotSet(pEm->ptr_AA8, pEm, pEm->ptr_A9C, pEm->ptr_AA0, pEm->ptr_AA4, 0, 0, (MOTION_FLAGS_mb)pEm->field_AB4);
  MotionMove(pEm, 0);
LABEL_13:
  em2cDoorOpenCk(pEm);
  if ( em2cLockCk(pEm) )
  {
    pEm->deltaTimeRelated_974 = pG->deltaTime_70 + pEm->deltaTimeRelated_974;
    if ( pEm->deltaTimeRelated_974 > 5.0 )
    {
      switch ( pG->weapon_no_4FC0 )
      {
        case 0:
        case WEP_PUNISHER_FN57:
        case WEP_HANDGUN:
        case WEP_RED9:
        case WEP_BLACKTAIL:
        case WEP_KNIFE:
        case WEP_MATILDA:
        case 0x26:
        case 0x2B:
          if ( Rnd() % 0xA < 9 )
            goto LABEL_18;
          *(uint32_t *)&pEm->r_no_0_FC = 0x701;
          break;
        default:
LABEL_18:
          if ( Rnd() % 3 || !em2cToCeilingCk(pEm) )
            *(uint32_t *)&pEm->r_no_0_FC = 0x501;
          break;
      }
      return;
    }
  }
  else
  {
    pEm->deltaTimeRelated_974 = 0.0;
  }
  if ( pEm->deltaTimeRelated_948 > 0.0 )
  {
    if ( pEm->l_pl_378 >= 2250000.0 || pEm->field_73C >= 0.7853981852531433 )
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
    return;
  }
  if ( (pEm->flags_408 & 1) != 0 )
  {
    mukuRet = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
    v12 = fabsf(mukuRet);
    v16 = 12250000.0;
    v5 = v12;
    v6 = 1.570796370506287;
    if ( v12 > 1.570796370506287 )
      v16 = 1690000.0;
    if ( v16 > (double)pEm->l_pl_378 && pEm->field_73C < 0.52359879 )
    {
      if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
      {
        if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (pEm->flags_408 & 0x800) == 0 )
          goto LABEL_47;
        v5 = v12;
        v6 = 1.570796370506287;
      }
      if ( v6 < v5 )
      {
        GetPlPos(&src, 20.0, 0);
        v7 = pEm->pos_94.z - src.z;
        v17 = v7 * v7 + (pEm->pos_94.x - src.x) * (pEm->pos_94.x - src.x);
        if ( v17 < 6250000.0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x901;
          return;
        }
LABEL_54:
        *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
        return;
      }
      if ( pEm->l_pl_378 < 6250000.0 && v6 > v5 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x901;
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
            *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
            return;
          }
        }
        else if ( v9 != 1 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
          return;
        }
        goto LABEL_54;
      }
      if ( Rnd() % 0xA < 9 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        return;
      }
LABEL_47:
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
      return;
    }
  }
  if ( pEm->l_pl_378 >= 1440000.0
    || (pos_y = pEm->mat_C[1][3] - pPL->pos_94.y, fabsf(pos_y) >= 500.0)
    || pEm->field_73C <= 1.0471976
    || pEm->field_73C >= 1.919862230618795 )
  {
    if ( !em2cAmbushCk(pEm) )
    {
      if ( (pEm->field_754 <= 10000.0 || FixedFrame::operator bool(&pEm->deltaTimeRelated_97C))
        && (FixedFrame::operator bool(&pEm->deltaTimeRelated_97C) || (pEm->flags_408 & 1) == 0 || pEm->field_754 <= 5000.0) )
      {
        pEm->deltaTimeRelated_954 = pG->deltaTime_70 + pEm->deltaTimeRelated_954;
        if ( !em2cFallCk(pEm) )
        {
          if ( FixedFrame::operator>(&pEm->field_958, 0x1E) )
            *(uint32_t *)&pEm->r_no_0_FC = 0x501;
          else
            em2cBreathSe(pEm);
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
    }
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR(pEm->mat_C, &src, &src);
    atan2fRet = atan2f(src.z, src.x);
    pEm->ang_A0.y = atan2fRet;
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
  }
}

//======================================================================
// em2c_R1_Dash
// FO: 0x000CB8B0 | RVA: 0x000CC4B0 | VA: 0x004CC4B0 | address: VERIFIED
// 1.1.0 FO: 0x000CB970 | RVA: 0x000CC570 | VA: 0x004CC570 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Dash(cEm2c *em2c)
{
  GLOBAL_WK *game;
  double v2;
  double v3;
  double v4;
  double v5;
  int v6;
  int v7;
  double v8;
  float v9;
  float pos_y;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float atan2fRet;
  Vec src;

  em2c->flags_408 |= 0x180u;
  if ( !em2c->r_no_2_FE )
  {
    if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2c->deltaTimeRelated_9C8 = 8.0;
      em2c->deltaTimeRelated_9C8 = 1.0 - pG->deltaTime_70 + 8.0;
    }
    else
    {
      em2c->deltaTimeRelated_9C8 = 0.0;
    }
    em2c->ptr_A9C = (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0xA));
    em2c->ptr_AA0 = (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0xC));
    em2c->ptr_AA8 = (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0xB));
    em2c->field_AAC = 0;
    em2c->field_AB4 = 5;
    em2c->deltaTimeRelated_9C4 = 5.0;
    em2c->deltaTimeRelated_9C4 = 1.0 - pG->deltaTime_70 + 5.0;
    em2c->field_9C0 = 0.0;
    if ( em2c->l_pl_378 > 25000000.0 )
      em2c->field_9C0 = 255.0;
    em2c->deltaTimeRelated_40C = 15.0;
    game = pG;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em2c->deltaTimeRelated_410 = 0.0;
    em2c->deltaTimeRelated_97C = 150.0;
    em2c->deltaTimeRelated_97C = 1.0 - game->deltaTime_70 + 150.0;
    ++em2c->r_no_2_FE;
LABEL_10:
    v12 = Muku(&em2c->pos_94, &em2c->field_75C, em2c->ang_A0.y, 0.098174773) + em2c->ang_A0.y;
    em2c->ang_A0.y = v12;
    em2c->ang_A0.y = LIMIT_ANGLE(v12);
    if ( !((int)em2c->deltaTimeRelated_410 % 6) )
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0xEu, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    if ( em2c->l_pl_378 <= 25000000.0 || pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      v14 = em2c->field_9C0 - 16.0;
      em2c->field_9C0 = v14;
      if ( v14 < 0.0 )
        em2c->field_9C0 = 0.0;
    }
    else
    {
      v13 = em2c->field_9C0 + 16.0;
      em2c->field_9C0 = v13;
      if ( v13 > 255.0 )
        em2c->field_9C0 = 255.0;
    }
    em2cBlendMotSet2(em2c->ptr_AA8, em2c, em2c->ptr_A9C, em2c->ptr_AA0, 0, (MOTION_FLAGS_mb)em2c->field_AB4);
    if ( MotionMove(em2c, 0) )
    {
      if ( em2c->deltaTimeRelated_40C <= 0.0 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 1;
        goto LABEL_22;
      }
      em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    }
    em2c->deltaTimeRelated_410 = pG->deltaTime_70 + em2c->deltaTimeRelated_410;
    goto LABEL_22;
  }
  if ( em2c->r_no_2_FE == 1 )
    goto LABEL_10;
LABEL_22:
  em2cDoorOpenCk(em2c);
  if ( em2cLockCk(em2c) )
  {
    em2c->deltaTimeRelated_974 = pG->deltaTime_70 + em2c->deltaTimeRelated_974;
    if ( em2c->deltaTimeRelated_974 <= 5.0 )
    {
      v2 = 0.0;
      goto LABEL_29;
    }
    if ( Rnd() % 0xA > 5 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x501;
      return;
    }
  }
  v2 = 0.0;
  em2c->deltaTimeRelated_974 = 0.0;
LABEL_29:
  if ( (em2c->flags_408 & 1) == 0 )
    goto LABEL_63;
  v9 = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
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
  if ( v15 > (double)em2c->l_pl_378 && em2c->field_73C < 0.52359879 )
  {
    v4 = 1.570796370506287;
    if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
    {
      if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (em2c->flags_408 & 0x800) == 0 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x701;
        return;
      }
      v4 = 1.570796370506287;
      v3 = v9;
    }
    if ( v3 <= v4 )
    {
      if ( em2c->l_pl_378 < 6250000.0 && v3 < v4 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x901;
        return;
      }
      if ( Rnd() % 0xA >= 8 && v9 < 1.221730510393779 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x801;
        return;
      }
      v6 = Rnd() % 3;
      v7 = v6 - 1;
      if ( v6 == 1 )
      {
        if ( v9 < 1.570796370506287 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xC01;
          return;
        }
      }
      else if ( v7 != 1 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0xB01;
        return;
      }
    }
    else
    {
      GetPlPos(&src, 20.0, 0);
      v5 = em2c->pos_94.z - src.z;
      v16 = v5 * v5 + (em2c->pos_94.x - src.x) * (em2c->pos_94.x - src.x);
      if ( v16 < 6250000.0 )
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x901;
        return;
      }
    }
    *(uint32_t *)&em2c->r_no_0_FC = 0xA01;
  }
  else
  {
LABEL_63:
    if ( em2c->l_pl_378 >= 1440000.0 )
      goto LABEL_65;
    pos_y = em2c->mat_C[1][3] - pPL->pos_94.y;
    v8 = pos_y;
    if ( pos_y < v2 )
    {
      v11 = -v8;
      v8 = v11;
    }
    if ( v8 >= 500.0 || em2c->field_73C <= 1.0471976 || em2c->field_73C >= 1.919862230618795 )
    {
LABEL_65:
      em2c->deltaTimeRelated_954 = pG->deltaTime_70 + em2c->deltaTimeRelated_954;
      if ( !em2cFallCk(em2c) )
      {
        if ( em2c->field_958 <= 30.0 )
          em2cBreathSe(em2c);
        else
          *(uint32_t *)&em2c->r_no_0_FC = 0x501;
      }
    }
    else
    {
      src.x = v2;
      src.y = v2;
      src.z = 1.0;
      PSMTXMultVecSR(em2c->mat_C, &src, &src);
      atan2fRet = atan2f(src.z, src.x);
      em2c->ang_A0.y = atan2fRet;
      *(uint32_t *)&em2c->r_no_0_FC = 0x601;
    }
  }
}

//======================================================================
// em2c_R1_Atk
// FO: 0x000CC140 | RVA: 0x000CCD40 | VA: 0x004CCD40 | address: VERIFIED
// 1.1.0 FO: 0x000CC200 | RVA: 0x000CCE00 | VA: 0x004CCE00 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Atk(cEm2c *em2c)
{
  double v1;
  uint32_t *pFile;
  int v4;
  int v5;
  float start_seq_frame;
  float a1a;

  v1 = 0.0;
  em2c->flags_408 |= 0x10080u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile = em2c->pFile_380;
    v4 = pFile[0x16];
    v5 = pFile[0x15];
    if ( em2c->field_738 >= 0.0 )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    em2c->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x10u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    v1 = 0.0;
    em2c->deltaTimeRelated_954 = 0.0;
    em2c->deltaTimeRelated_40C = 15.0;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em2c->atkInProgress_ABF = 0;
    em2c->flag_3D0 &= ~4u;
    ++em2c->r_no_2_FE;
  }
  if ( !em2c->r_no_3_FF && v1 < em2c->deltaTimeRelated_40C )
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 0.15707964) + em2c->ang_A0.y;
    em2c->ang_A0.y = a1a;
    em2c->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( !em2c->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_948 = 5.0;
    em2c->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !em2c->atkInProgress_ABF )
      goto LABEL_19;
    if ( em2c->l_pl_378 < 4000000.0 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == ROOM_R221 )
      *(uint32_t *)&em2c->r_no_0_FC = 0x1201;
    else
LABEL_19:
      *(uint32_t *)&em2c->r_no_0_FC = 1;
  }
  else if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em2cDoorOpenCk2(em2c);
    if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2cAtkCk(0, em2c, 0xB);
      em2cAtkCk(0, em2c, 0xC);
      em2cAtkCk(0, em2c, 0xD);
    }
    else
    {
      em2cAtkCk(0, em2c, 7);
      em2cAtkCk(0, em2c, 8);
      em2cAtkCk(0, em2c, 9);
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
void em2c_R1_BackKnuckle(cEm2c *em2c)
{
  double v1;
  GLOBAL_WK *game;

  v1 = 0.0;
  em2c->flags_408 |= 0x10080u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x19)),
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x1A)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x14u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    em2c->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    v1 = 0.0;
    em2c->deltaTimeRelated_954 = 0.0;
    em2c->deltaTimeRelated_40C = 15.0;
    game = pG;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em2c->deltaTimeRelated_410 = 25.0;
    em2c->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 25.0;
    em2c->deltaTimeRelated_414 = 5.0;
    em2c->deltaTimeRelated_414 = 1.0 - game->deltaTime_70 + 5.0;
    em2c->atkInProgress_ABF = 0;
    em2c->flag_3D0 &= ~4u;
    ++em2c->r_no_2_FE;
  }
  if ( v1 >= em2c->deltaTimeRelated_414 )
  {
    if ( v1 < em2c->deltaTimeRelated_410 && !em2c->atkInProgress_ABF )
    {
      em2c->deltaTimeRelated_410 = em2c->deltaTimeRelated_410 - pG->deltaTime_70;
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em2cSitAction,
        (int)em2c,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em2c->deltaTimeRelated_414 = em2c->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( !em2c->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_948 = 5.0;
    em2c->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !em2c->atkInProgress_ABF )
      goto LABEL_18;
    if ( em2c->l_pl_378 < 4000000.0 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == ROOM_R221 )
      *(uint32_t *)&em2c->r_no_0_FC = 0x1201;
    else
LABEL_18:
      *(uint32_t *)&em2c->r_no_0_FC = 1;
  }
  else if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2cAtkCk(2, em2c, 0xB);
      em2cAtkCk(2, em2c, 0xC);
      em2cAtkCk(2, em2c, 0xD);
    }
    else
    {
      em2cAtkCk(2, em2c, 7);
      em2cAtkCk(2, em2c, 8);
      em2cAtkCk(2, em2c, 9);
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
void em2c_R1_WakeupWait(cEm2c *pEm)
{
  int v1;
  float v2;

  pEm->flags_408 |= 0x400u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd() % 0x1E;
    v2 = (float)(v1 + 0x1E);
    pEm->deltaTimeRelated_978 = v2;
    if ( v1 + 0x1E > 1 )
      pEm->deltaTimeRelated_978 = v2 + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( (pEm->flags_408 & 0x800) != 0 && pEm->deltaTimeRelated_990 <= 0.0 )
    pEm->deltaTimeRelated_978 = 0.0;
  if ( pEm->deltaTimeRelated_978 <= 0.0 )
  {
    if ( (pEm->flags_408 & 0x4000) != 0 )
      Rnd();
    *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
  }
  else
  {
    pEm->deltaTimeRelated_978 = pEm->deltaTimeRelated_978 - pG->deltaTime_70;
  }
}

//======================================================================
// em2c_R1_HideWait
// FO: 0x000CC900 | RVA: 0x000CD500 | VA: 0x004CD500 | address: VERIFIED
// 1.1.0 FO: 0x000CC9C0 | RVA: 0x000CD5C0 | VA: 0x004CD5C0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_HideWait(cEm2c *pEm)
{
  uint8_t r_no_2;
  int v3;
  double limitAngleRet;
  uint32_t *pFile;
  int v6;
  double deltaTimeRelated;
  float a1a;
  float a1c;
  float a1b;

  pEm->flags_408 |= 0x228000u;
  em2cGetTail(pEm);
  r_no_2 = pEm->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    pEm->r_no_2_FE = 1;
    pEm->field_AC0 = 0;
    pEm->field_418 = 3;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->invisible_factor_154 = 1.0;
    v3 = Rnd() % 0x3C;
    a1a = (float)(v3 + 0x3C);
    pEm->deltaTimeRelated_40C = a1a;
    if ( v3 + 0x3C > 1 )
      pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    pEm->deltaTimeRelated_410 = 0.0;
  }
  pEm->be_flag_4 &= ~2u;
  GetPlPos(&pEm->pos_94, 10.0, 0);
  pEm->pos_94.y = pPL->pos_94.y + 4000.0;
  a1c = pPL->ang_A0.y + 3.141592741012573 + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  limitAngleRet = LIMIT_ANGLE(a1c);
  pFile = pEm->pFile_380;
  pEm->ang_A0.y = limitAngleRet;
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x8A]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  MotionMove(pEm, 0);
  if ( em2cDoorCk(pEm) )
  {
    v6 = 0x1E * (Rnd() % 6 + 5);
    a1b = (float)v6;
    pEm->deltaTimeRelated_40C = a1b;
    if ( v6 > 1 )
      pEm->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
    deltaTimeRelated = pG->deltaTime_70 + pEm->deltaTimeRelated_410;
  }
  else
  {
    deltaTimeRelated = 0.0;
  }
  pEm->deltaTimeRelated_410 = deltaTimeRelated;
  if ( pEm->deltaTimeRelated_40C <= 0.0 )
  {
    if ( pEm->tailPartNo_994 && Rnd() % 0xA >= 5 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
      return;
    }
  }
  else
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    if ( pEm->deltaTimeRelated_410 <= 90.0 )
      return;
  }
  *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
}

//======================================================================
// em2c_R1_HideAtk
// FO: 0x000CCBC0 | RVA: 0x000CD7C0 | VA: 0x004CD7C0 | address: VERIFIED
// 1.1.0 FO: 0x000CCC80 | RVA: 0x000CD880 | VA: 0x004CD880 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_HideAtk(cEm2c *em2c)
{
  uint8_t r_no_2;
  GLOBAL_WK *game;
  double limitAngleRet;
  uint32_t *pFile;
  double v6;
  uint32_t v7;
  GLOBAL_WK *game2;
  Vec *pOfs;
  float a1a;
  float actionFuncParamb;
  float actionFuncParamc;

  em2c->flags_408 |= 0x128000u;
  em2cGetTail(em2c);
  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em2c->r_no_2_FE = r_no_2 + 1;
      em2c->field_AC0 = 0;
      em2c->field_418 = Rnd() % 3 + 1;
      em2c->atari_2B4.m_flag_1A &= 0xFCFFu;
      *(uint32_t *)(em2c->tailPartNo_994 + 0x3D0) &= ~4u;
      em2c->be_flag_4 |= 2u;
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 6u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC3, em2c, 0);
      em2c->deltaTimeRelated_40C = 24.0;
      game = pG;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 24.0;
      em2c->deltaTimeRelated_410 = 24.0;
      em2c->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 24.0;
      em2c->r_no_3_FF = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      pOfs = &em2c->pos_94;
      GetPlPos(&em2c->pos_94, 10.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      a1a = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = a1a;
      limitAngleRet = LIMIT_ANGLE(a1a);
      pFile = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em2c, 0);
      if ( (*(uint8_t *)(em2c->tailPartNo_994 + 0x3D0) & 4) != 0 )
        em2c->r_no_3_FF = 1;
      v6 = 0.0;
      if ( em2c->deltaTimeRelated_40C <= 0.0 )
      {
        if ( em2c->r_no_3_FF )
        {
LABEL_8:
          *(uint32_t *)&em2c->r_no_0_FC = 0x1501;
          return;
        }
        v7 = em2c->field_418;
        if ( v7 )
        {
          em2c->field_418 = v7 - 1;
          em2c->deltaTimeRelated_40C = 30.0;
          game2 = pG;
          em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
          em2c->deltaTimeRelated_410 = 15.0;
          em2c->deltaTimeRelated_410 = 1.0 - game2->deltaTime_70 + 15.0;
          if ( em2c->field_AC0 )
            GetPlPos((Vec *)(em2c->tailPartNo_994 + 0x94), 0.0, 0);
          else
            GetPlPos((Vec *)(em2c->tailPartNo_994 + 0x94), 10.0, 0);
          actionFuncParamb = pPL->pos_94.y + 4000.0;
          *(float *)(em2c->tailPartNo_994 + 0x98) = actionFuncParamb;
          *(float *)(em2c->tailPartNo_994 + 0xA4) = pPL->ang_A0.y
                                                + 3.141592741012573
                                                + *(float *)(em2c->tailPartNo_994 + 0xA4);
          *(float *)(em2c->tailPartNo_994 + 0xA4) = LIMIT_ANGLE(em2c->ang_A0.y);
          *(uint32_t *)(em2c->tailPartNo_994 + 0x3D0) |= 1u;
          v6 = 0.0;
          *(uint32_t *)(em2c->tailPartNo_994 + 0x3D0) &= ~4u;
          em2c->field_AC0 = 0;
        }
        else
        {
          ++em2c->r_no_2_FE;
        }
      }
      else
      {
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      if ( (double)(int)em2c->deltaTimeRelated_410 > em2c->deltaTimeRelated_40C )
      {
        if ( em2c->field_AC0 )
        {
          em2c->deltaTimeRelated_40C = v6;
        }
        else if ( !em2c->r_no_3_FF )
        {
          if ( em2c->field_418 )
            cActionButton::setWii(
              &ActBtn,
              ACT_GUARD,
              SCE_PRIO_11,
              em2cBackjumpAction2,
              (int)em2c,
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
              (int)em2c,
              ACTCTR_ENFORCE_EXEC,
              DISP_A_B,
              DISP_A_B,
              ACT_FUNC_NORMAL,
              0);
        }
      }
      if ( (int)em2c->deltaTimeRelated_40C % 3 )
        EstSet_0(0, 0xFFFFFFFF, pOfs, 0, 0x24u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      return;
    case 2:
      if ( !em2c->field_AC0 )
      {
        GetPlPos(&em2c->pos_94, 10.0, 0);
        em2c->pos_94.y = pPL->pos_94.y + 4000.0;
        actionFuncParamc = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 3.1415927) + 3.141592741012573 + em2c->ang_A0.y;
        em2c->ang_A0.y = actionFuncParamc;
        em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
      }
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8A)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8B)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x21u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
      em2c->deltaTimeRelated_40C = 10.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em2c->r_no_2_FE;
      goto LABEL_28;
    case 3:
LABEL_28:
      if ( MotionMove(em2c, 0) )
        goto LABEL_8;
      if ( em2c->deltaTimeRelated_40C > 0.0 )
      {
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( !em2c->field_AC0 && !em2c->r_no_3_FF )
          cActionButton::setWii(
            &ActBtn,
            ACT_STOOP,
            SCE_PRIO_11,
            em2cSitAction,
            (int)em2c,
            ACTCTR_ENFORCE_EXEC,
            DISP_A_B,
            DISP_A_B,
            ACT_FUNC_NORMAL,
            0);
      }
      if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em2cAtkCk(4, em2c, 0xB);
        em2cAtkCk(4, em2c, 0xC);
        em2cAtkCk(4, em2c, 0xD);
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
void em2c_R1_F_Walk(cEm2c *pEm)
{
  double v1;
  double v2;
  uint32_t *pFile;
  int v4;
  float mukuRet;
  float v6;
  float v7;
  float ang_y;

  pEm->flags_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      pEm->deltaTimeRelated_9C8 = 11.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 11.0;
    }
    else
    {
      pEm->deltaTimeRelated_9C8 = 34.0;
      v1 = 1.0;
      v2 = 1.0 - pG->deltaTime_70 + 34.0;
    }
    pEm->deltaTimeRelated_9C8 = v2;
    pEm->ptr_A9C = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2C));
    pEm->ptr_AA0 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x33));
    pEm->ptr_AA4 = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x32));
    pFile = pEm->pFile_380;
    v4 = pFile[0x2D];
    pEm->field_AAC = 0;
    pEm->field_AB0 = 0;
    pEm->field_AB4 = 5;
    pEm->ptr_AA8 = (uint16_t *)((char *)pFile + v4);
    pEm->deltaTimeRelated_9C4 = 5.0;
    pEm->deltaTimeRelated_9C4 = v1 - pG->deltaTime_70 + 5.0;
    pEm->field_9C0 = 0.0;
    ++pEm->r_no_2_FE;
  }
  mukuRet = Muku(&pEm->pos_94, &pEm->field_774, pEm->ang_A0.y, 3.1415927);
  if ( mukuRet <= 1.0471976 )
  {
    if ( mukuRet < -1.0471976 )
      mukuRet = -1.0471976;
  }
  else
  {
    mukuRet = 1.0471976;
  }
  v6 = mukuRet * 243.5070561543987;
  v7 = v6 * 0.2000000029802322 + pEm->field_9C0 * 0.800000011920929;
  pEm->field_9C0 = v7;
  ang_y = v7 * 0.003921568859368563 * 0.04908738657832146 + pEm->ang_A0.y;
  pEm->ang_A0.y = ang_y;
  pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
  em2cBlendMotSet(pEm->ptr_AA8, pEm, pEm->ptr_A9C, pEm->ptr_AA0, pEm->ptr_AA4, 0, 0, (MOTION_FLAGS_mb)pEm->field_AB4);
  MotionMove(pEm, 0);
LABEL_13:
  em2cDoorOpenCk(pEm);
  if ( pEm->deltaTimeRelated_948 <= 0.0 )
  {
    if ( (pEm->flags_408 & 1) != 0 && pEm->l_pl_378 < 4000000.0 && pEm->field_73C < 0.52359879 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
    }
    else if ( !em2cFallCk(pEm) )
    {
      if ( pEm->deltaTimeRelated_990 > 0.0 )
        em2cBreathSe(pEm);
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x1A01;
    }
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
}

//======================================================================
// em2c_R1_F_Atk
// FO: 0x000CD630 | RVA: 0x000CE230 | VA: 0x004CE230 | address: VERIFIED
// 1.1.0 FO: 0x000CD6F0 | RVA: 0x000CE2F0 | VA: 0x004CE2F0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_F_Atk(cEm2c *em2c)
{
  bool flag;
  uint32_t v3;
  uint32_t *pFile;
  int v5;
  int v6;
  float a1a;

  em2c->flags_408 |= 0x10080u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v3 = Rnd() & 1;
    flag = v3 == 0;
    em2c->field_418 = v3;
    pFile = em2c->pFile_380;
    if ( flag )
    {
      v5 = pFile[0x37];
      v6 = pFile[0x36];
    }
    else
    {
      v5 = pFile[0x39];
      v6 = pFile[0x38];
    }
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)pFile + v6),
      (uint16_t *)((char *)pFile + v5),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2c->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    em2c->deltaTimeRelated_954 = 0.0;
    em2c->deltaTimeRelated_40C = 15.0;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em2c->atkInProgress_ABF = 0;
    em2c->flag_3D0 &= ~4u;
    ++em2c->r_no_2_FE;
  }
  if ( !em2c->r_no_3_FF && em2c->deltaTimeRelated_40C > 0.0 )
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 0.15707964) + em2c->ang_A0.y;
    em2c->ang_A0.y = a1a;
    em2c->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em2c, 0) )
  {
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_948 = 30.0;
    em2c->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 30.0;
    *(uint32_t *)&em2c->r_no_0_FC = 0x1701;
  }
  else if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em2cDoorOpenCk2(em2c);
    if ( em2c->field_418 )
    {
      em2cAtkCk(6, em2c, 7);
      em2cAtkCk(6, em2c, 8);
      em2cAtkCk(6, em2c, 9);
    }
    else
    {
      em2cAtkCk(6, em2c, 0xB);
      em2cAtkCk(6, em2c, 0xC);
      em2cAtkCk(6, em2c, 0xD);
    }
  }
}

//======================================================================
// em2c_R1_W_Atk
// FO: 0x000CD8E0 | RVA: 0x000CE4E0 | VA: 0x004CE4E0 | address: VERIFIED
// 1.1.0 FO: 0x000CD9A0 | RVA: 0x000CE5A0 | VA: 0x004CE5A0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_W_Atk(cEm2c *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  Vec src;

  pEm->flags_408 |= 0x20u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    src.x = 0.0;
    src.y = 1.0;
    src.z = 0.0;
    PSMTXMultVecSR(pEm->mat_C, &src, &src);
    pFile = pEm->pFile_380;
    if ( src.y <= -0.60000002 )
    {
      pEm->r_no_3_FF = 0;
      v2 = pFile[0x4A];
      v3 = pFile[0x49];
    }
    else
    {
      pEm->r_no_3_FF = 1;
      v2 = pFile[0x82];
      v3 = pFile[0x81];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v2),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_954 = 0.0;
    pEm->deltaTimeRelated_40C = 10.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    pEm->atkInProgress_ABF = 0;
    pEm->flag_3D0 &= ~4u;
    ++pEm->r_no_2_FE;
  }
  em2cSetWallMatrix2(0.40000001);
  if ( MotionMove(pEm, 0) )
  {
    if ( Rnd() % 0xA < 5 )
    {
      if ( pEm->atkInProgress_ABF )
      {
        pEm->deltaTimeRelated_948 = 60.0;
        game = pG;
        pEm->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 60.0;
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        {
          pEm->deltaTimeRelated_948 = 45.0;
          pEm->deltaTimeRelated_948 = 1.0 - game->deltaTime_70 + 45.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
        {
          pEm->deltaTimeRelated_948 = 40.0;
          pEm->deltaTimeRelated_948 = 1.0 - game->deltaTime_70 + 40.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
        {
          pEm->deltaTimeRelated_948 = 35.0;
          pEm->deltaTimeRelated_948 = 1.0 - game->deltaTime_70 + 35.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
        {
          pEm->deltaTimeRelated_948 = 30.0;
          pEm->deltaTimeRelated_948 = 1.0 - game->deltaTime_70 + 30.0;
        }
        *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( pEm->r_no_3_FF )
    {
      em2cAtkCk(3, pEm, 0xB);
      em2cAtkCk(3, pEm, 0xC);
      em2cAtkCk(3, pEm, 0xD);
    }
    else
    {
      em2cAtkCk(3, pEm, 7);
      em2cAtkCk(3, pEm, 8);
      em2cAtkCk(3, pEm, 9);
    }
  }
}

//======================================================================
// em2c_R1_C_Wait
// FO: 0x000CDC80 | RVA: 0x000CE880 | VA: 0x004CE880 | address: VERIFIED
// 1.1.0 FO: 0x000CDD40 | RVA: 0x000CE940 | VA: 0x004CE940 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_C_Wait(cEm2c *em2c)
{
  uint8_t r_no_2;
  uint8_t rndRet;
  uint8_t rndRet2;
  int v5;
  double limitAngleRet;
  uint32_t *pFile;
  uint8_t rndRet3;
  uint8_t r_no_1;
  uint32_t tailPartNo;
  double limitAngleRet2;
  uint32_t *pFile2;
  double limitAngleRet3;
  uint32_t *pFile3;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;
  float actionFuncParamd;
  float actionFuncParame;

  em2c->flags_408 |= 0x128000u;
  em2cGetTail(em2c);
  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em2c->r_no_2_FE = r_no_2 + 1;
      em2c->field_AC0 = 0;
      if ( em2c->r_no_3_FF )
      {
        rndRet = Rnd();
        FixedFrame::operator=(&em2c->deltaTimeRelated_40C, rndRet % 0x96 + 0x64);
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          rndRet2 = Rnd();
          FixedFrame::operator=(&em2c->deltaTimeRelated_40C, rndRet2 % 0x96 + 0xC8);
        }
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
          goto LABEL_9;
        v5 = Rnd() % 0x96 + 0x12C;
      }
      else
      {
        v5 = Rnd() % 0x3C + 0x3C;
      }
      FixedFrame::operator=(&em2c->deltaTimeRelated_40C, v5);
LABEL_9:
      em2c->r_no_3_FF = 1;
      goto LABEL_10;
    case 1:
LABEL_10:
      em2c->be_flag_4 &= ~2u;
      GetPlPos(&em2c->pos_94, 10.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParama = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = actionFuncParama;
      limitAngleRet = LIMIT_ANGLE(actionFuncParama);
      pFile = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em2c, 0);
      if ( (em2c->flag_3D0 & 2) != 0 )
        goto LABEL_51;
      if ( em2cDoorCk(em2c) )
      {
        rndRet3 = Rnd();
        FixedFrame::operator=(&em2c->deltaTimeRelated_40C, rndRet3 % 0x3C + 0x3C);
      }
      if ( em2c->deltaTimeRelated_40C >= 45.0 )
      {
        if ( !pPL->r_no_0_FC )
        {
          r_no_1 = pPL->r_no_1_FD;
          if ( r_no_1 == 1 || r_no_1 == 2 || r_no_1 == 3 )
          {
            if ( FixedFrame::operator bool(&em2c->deltaTimeRelated_40C) )
              em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
          }
        }
        goto LABEL_51;
      }
      if ( FixedFrame::operator bool(&em2c->deltaTimeRelated_40C) )
      {
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
        goto LABEL_51;
      }
      if ( Rnd() % 0xA >= 4 )
      {
        tailPartNo = em2c->tailPartNo_994;
        if ( tailPartNo )
        {
          *(uint32_t *)(tailPartNo + 0x3D0) |= 1u;
          em2c->r_no_2_FE = 6;
          goto LABEL_51;
        }
      }
      goto LABEL_37;
    case 2:
      GetPlPos(&em2c->pos_94, 10.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParamb = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = actionFuncParamb;
      limitAngleRet2 = LIMIT_ANGLE(actionFuncParamb);
      pFile2 = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet2;
      MotionSetCore(em2c, &em2c->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x8A]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      em2c->deltaTimeRelated_40C = 70.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 70.0;
      em2c->field_AC0 = 0;
      ++em2c->r_no_2_FE;
      goto LABEL_26;
    case 3:
LABEL_26:
      em2c->be_flag_4 &= ~2u;
      if ( !em2c->field_AC0 )
      {
        GetPlPos(&em2c->pos_94, 10.0, 0);
        em2c->pos_94.y = em2c->pos_94.y + 4000.0;
        actionFuncParamc = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
        em2c->ang_A0.y = actionFuncParamc;
        em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
      }
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8A)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em2c, 0);
      if ( (int)em2c->deltaTimeRelated_40C % 3 )
        EstSet_0(0, 0xFFFFFFFF, &em2c->pos_94, 0, 0x24u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( em2c->deltaTimeRelated_40C >= 18.0 )
      {
        if ( em2cDoorCk(em2c) )
        {
          *(uint16_t *)&em2c->r_no_2_FE = 0;
          goto LABEL_51;
        }
      }
      else if ( !em2c->field_AC0 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_STOOP,
          SCE_PRIO_11,
          em2cSitAction,
          (int)em2c,
          ACTCTR_WEP_SET_IGNORE,
          DISP_A_B,
          DISP_A_B,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( em2c->deltaTimeRelated_40C <= 0.0 )
LABEL_37:
        ++em2c->r_no_2_FE;
      else
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
LABEL_51:
      if ( (em2c->flag_3D0 & 1) != 0 )
        *(uint32_t *)&em2c->r_no_0_FC = 0x2201;
      else
        em2cBreathSe(em2c);
      return;
    case 4:
      if ( !em2c->field_AC0 )
      {
        GetPlPos(&em2c->pos_94, 10.0, 0);
        em2c->pos_94.y = pPL->pos_94.y + 4000.0;
        actionFuncParamd = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
        em2c->ang_A0.y = actionFuncParamd;
        em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
      }
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8A)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8B)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2c->deltaTimeRelated_40C = 10.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em2c->atkInProgress_ABF = 0;
      em2c->flag_3D0 &= ~4u;
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      ++em2c->r_no_2_FE;
      goto LABEL_41;
    case 5:
LABEL_41:
      em2c->be_flag_4 |= 2u;
      if ( MotionMove(em2c, 0) )
        goto LABEL_50;
      if ( em2c->deltaTimeRelated_40C > 0.0 )
      {
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( !em2c->field_AC0 )
          cActionButton::setWii(
            &ActBtn,
            ACT_STOOP,
            SCE_PRIO_11,
            em2cSitAction,
            (int)em2c,
            ACTCTR_WEP_SET_IGNORE,
            DISP_A_B,
            DISP_A_B,
            ACT_FUNC_NORMAL,
            0);
      }
      if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em2cAtkCk(4, em2c, 0xB);
        em2cAtkCk(4, em2c, 0xC);
        em2cAtkCk(4, em2c, 0xD);
      }
      goto LABEL_51;
    case 6:
      em2c->r_no_2_FE = r_no_2 + 1;
      em2c->field_AC0 = 0;
      em2c->deltaTimeRelated_40C = 120.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 120.0;
      goto LABEL_48;
    case 7:
LABEL_48:
      em2c->be_flag_4 &= ~2u;
      GetPlPos(&em2c->pos_94, 10.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParame = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = actionFuncParame;
      limitAngleRet3 = LIMIT_ANGLE(actionFuncParame);
      pFile3 = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet3;
      MotionSetCore(em2c, &em2c->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x8A]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      MotionMove(em2c, 0);
      if ( em2c->deltaTimeRelated_40C <= 0.0 )
LABEL_50:
        em2c->r_no_2_FE = 0;
      else
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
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
void em2c_R1_T_Wait(cEm2c *em2c)
{
  uint8_t r_no_2;
  double v3;
  double limitAngleRet;
  uint32_t *pFile;
  uint32_t flag;
  double limitAngleRet2;
  uint32_t *pFile2;
  uint8_t id2;
  uint32_t *pFile3;
  float *p_deltaTimeRelated;
  double y;
  uint32_t *pFile4;
  uint32_t i;
  float frame;
  float start_seq_frame;
  float start_seq_framea;
  float start_seq_frameb;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;
  float actionFuncParamd;
  float actionFuncParame;

  r_no_2 = em2c->r_no_2_FE;
  v3 = 0.0;
  switch ( r_no_2 )
  {
    case 0:
      em2c->r_no_2_FE = r_no_2 + 1;
      em2c->field_AC0 = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      em2c->be_flag_4 &= ~2u;
      GetPlPos(&em2c->pos_94, 10.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParama = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = actionFuncParama;
      limitAngleRet = LIMIT_ANGLE(actionFuncParama);
      pFile = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x87]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em2c, 0);
      flag = em2c->flag_3D0;
      if ( (flag & 2) != 0 )
      {
        pG->Em_list_5410[em2c->emListIndex_3A0].set_3 = 3;
        *(uint32_t *)&em2c->r_no_0_FC = 0x2501;
        return;
      }
      if ( (flag & 1) == 0 )
        return;
      em2c->flag_3D0 = flag & 0xFFFFFFFE;
      goto LABEL_7;
    case 2:
      GetPlPos(&em2c->pos_94, 10.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      actionFuncParamb = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = actionFuncParamb;
      limitAngleRet2 = LIMIT_ANGLE(actionFuncParamb);
      pFile2 = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet2;
      MotionSetCore(em2c, &em2c->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x87]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      if ( Rnd() % 0xA < 5 && em2cFloorTypeCk(em2c) )
      {
        id2 = em2c->id_100;
        em2c->r_no_3_FF = 1;
        SndCall(8u, 0x49u, &em2c->pos_94, id2, 0, em2c);
      }
      else
      {
        em2c->r_no_3_FF = 0;
      }
      em2c->deltaTimeRelated_40C = 70.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 70.0;
      em2c->field_AC0 = 0;
      ++em2c->r_no_2_FE;
      v3 = 0.0;
      goto LABEL_13;
    case 3:
LABEL_13:
      em2c->be_flag_4 &= ~2u;
      pFile3 = em2c->pFile_380;
      if ( em2c->r_no_3_FF )
      {
        start_seq_frame = v3;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile3 + pFile3[0x8C]),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
        if ( !em2c->field_AC0 )
        {
          GetPlPos(&em2c->pos_94, 10.0, 0);
          em2c->pos_94.y = pPL->pos_94.y - 500.0;
          actionFuncParamc = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
          em2c->ang_A0.y = actionFuncParamc;
          em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
        }
        p_deltaTimeRelated = &em2c->deltaTimeRelated_40C;
        if ( (int)em2c->deltaTimeRelated_40C % 3 )
          EstSet_0(0, 0xFFFFFFFF, &em2c->pos_94, 0, 0x24u, 0x2Du, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        frame = v3;
        MotionSetCore(em2c, &em2c->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x87]), 0, 0, (MOTION_FLAGS_mb)5u, frame, 0);
        GetPlPos(&em2c->pos_94, 10.0, 0);
        em2c->pos_94.y = em2c->pos_94.y + 4000.0;
        actionFuncParamd = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
        em2c->ang_A0.y = actionFuncParamd;
        em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
        p_deltaTimeRelated = &em2c->deltaTimeRelated_40C;
        if ( (int)em2c->deltaTimeRelated_40C % 3 )
          EstSet_0(0, 0xFFFFFFFF, &em2c->pos_94, 0, 0x24u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      MotionMove(em2c, 0);
      if ( *p_deltaTimeRelated >= 18.0 )
      {
        if ( (em2c->flag_3D0 & 0x40000000) != 0 && em2cDoorCk(em2c) )
          goto LABEL_36;
      }
      else if ( !em2c->field_AC0 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em2cBackjumpAction,
          (int)em2c,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( em2c->r_no_3_FF && !em2cFloorTypeCk(em2c) )
      {
LABEL_36:
        em2c->r_no_2_FE = 0;
        return;
      }
      if ( *p_deltaTimeRelated <= 0.0 )
LABEL_7:
        ++em2c->r_no_2_FE;
      else
        *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
      return;
    case 4:
      if ( !em2c->field_AC0 )
      {
        GetPlPos(&em2c->pos_94, 10.0, 0);
        em2c->pos_94.y = pPL->pos_94.y + 4000.0;
        actionFuncParame = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
        em2c->ang_A0.y = actionFuncParame;
        em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParame);
        v3 = 0.0;
      }
      y = pPL->pos_94.y;
      pFile4 = em2c->pFile_380;
      if ( em2c->r_no_3_FF )
      {
        em2c->pos_94.y = y - 500.0;
        start_seq_framea = v3;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile4 + pFile4[0x8C]),
          (uint16_t *)((char *)pFile4 + pFile4[0x8D]),
          0,
          (MOTION_FLAGS_mb)5u,
          start_seq_framea,
          0);
        EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Eu, ESP_CORE_FLAG_NONE, 0, em2c, 0);
        EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x20u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
        SndCall(8u, 0x4Au, &em2c->pos_94, em2c->id_100, 0, em2c);
      }
      else
      {
        em2c->pos_94.y = y + 4000.0;
        start_seq_frameb = v3;
        MotionSetCore(
          em2c,
          &em2c->Motion_1D8,
          (uint16_t *)((char *)pFile4 + pFile4[0x87]),
          (uint16_t *)((char *)pFile4 + pFile4[0x88]),
          0,
          (MOTION_FLAGS_mb)5u,
          start_seq_frameb,
          0);
        EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, em2c, 0);
        EstSet_0(0, 0xFFFFFFFF, &em2c->pos_94, &em2c->ang_A0, 0x24u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(8u, 0x3Fu, &em2c->pos_94, em2c->id_100, 0, em2c);
      }
      SndCall(8u, 0x3Au, &em2c->pos_94, em2c->id_100, 0, em2c);
      em2c->deltaTimeRelated_40C = 10.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em2c->atkInProgress_ABF = 0;
      em2c->flag_3D0 = em2c->flag_3D0 & 0xBFFFFFFB | 0x40000000;
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      ++em2c->r_no_2_FE;
      goto LABEL_35;
    case 5:
LABEL_35:
      em2c->be_flag_4 |= 2u;
      if ( MotionMove(em2c, 0) )
        goto LABEL_36;
      if ( em2c->deltaTimeRelated_40C > 0.0 )
      {
        em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( !em2c->field_AC0 )
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em2cBackjumpAction,
            (int)em2c,
            ACTCTR_WEP_SET_IGNORE,
            DISP_L_R,
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
      }
      if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        for ( i = 1; i < 0x13; ++i )
          em2cAtkCk(7, em2c, i);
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
void em2c_R1_T_Hide(cEm2c *em2c)
{
  uint8_t r_no_2;
  double limitAngleRet;
  uint32_t *pFile;
  uint32_t flag;
  uint32_t v6;
  uint32_t i;
  uint32_t flag2;
  float a1a;

  r_no_2 = em2c->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em2c->r_no_2_FE = r_no_2 + 1;
      em2c->field_AC0 = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      em2c->be_flag_4 &= ~2u;
      GetPlPos(&em2c->pos_94, 3.0, 0);
      em2c->pos_94.y = pPL->pos_94.y + 4000.0;
      a1a = pPL->ang_A0.y + 3.141592741012573 + em2c->ang_A0.y;
      em2c->ang_A0.y = a1a;
      limitAngleRet = LIMIT_ANGLE(a1a);
      pFile = em2c->pFile_380;
      em2c->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em2c, 0);
      flag = em2c->flag_3D0;
      if ( (flag & 1) != 0 )
      {
        ++em2c->r_no_2_FE;
        em2c->flag_3D0 = flag & 0xFFFFFFFE;
      }
      return;
    case 2:
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8E)),
        (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x8F)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, em2c, 0);
      EstSet_0(0, 0xFFFFFFFF, &em2c->pos_94, &em2c->ang_A0, 0x24u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(8u, 0x3Fu, &em2c->pos_94, em2c->id_100, 0, em2c);
      SndCall(8u, 0x3Au, &em2c->pos_94, em2c->id_100, 0, em2c);
      em2c->deltaTimeRelated_40C = 10.0;
      em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em2c->atkInProgress_ABF = 0;
      v6 = em2c->flag_3D0 & 0xBFFFFFFB | 0x40000000;
      ++em2c->r_no_2_FE;
      em2c->flag_3D0 = v6;
      goto LABEL_6;
    case 3:
LABEL_6:
      em2c->be_flag_4 |= 2u;
      if ( MotionMove(em2c, 0) )
      {
        em2c->r_no_2_FE = 0;
      }
      else
      {
        if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          for ( i = 1; i < 0x13; ++i )
            em2cAtkCk(7, em2c, i);
        }
        flag2 = em2c->flag_3D0;
        if ( (flag2 & 1) != 0 )
        {
          em2c->r_no_2_FE = 2;
          em2c->flag_3D0 = flag2 & 0xFFFFFFFE;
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
void em2c_R1_Dm_Normal(cEm2c *em2c)
{
  double v2;
  int v3;
  uint32_t *pFile;
  int v5;
  int v6;
  int v7;
  float start_seq_frame;
  float a1a;
  float a1b;

  em2c->flags_408 |= 0x100u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  a1a = Muku(&em2c->pos_94, &em2c->m_DmgInfo_328.m_PosFrom_8, em2c->ang_A0.y, 3.1415927);
  v2 = a1a;
  if ( a1a < 0.0 )
  {
    a1b = -v2;
    v2 = a1b;
  }
  if ( v2 >= 1.570796370506287 )
  {
    pFile = em2c->pFile_380;
    v7 = pFile[0x23];
    v6 = pFile[0x24];
    start_seq_frame = 0.0;
    goto LABEL_13;
  }
  v3 = Rnd() % 3;
  pFile = em2c->pFile_380;
  start_seq_frame = 0.0;
  v5 = v3 - 1;
  if ( !v5 )
  {
    v6 = pFile[0x20];
    v7 = pFile[0x1F];
    goto LABEL_13;
  }
  if ( v5 == 1 )
  {
    v6 = pFile[0x22];
    v7 = pFile[0x21];
LABEL_13:
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)pFile + v7),
      (uint16_t *)((char *)pFile + v6),
      5u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_14;
  }
  MotionSetCore(
    em2c,
    &em2c->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x1D]),
    (uint16_t *)((char *)pFile + pFile[0x1E]),
    5u,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_14:
  SndStop(em2c->SndHandleId_AB8, 0);
  em2c->field_ABC = 0x80;
  SndCall(8u, 0xFu, &em2c->pos_94, em2c->id_100, 0, em2c);
  EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
  em2c->deltaTimeRelated_40C = 30.0;
  em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
  ++em2c->r_no_2_FE;
LABEL_15:
  if ( MotionMove(em2c, 0) || (em2c->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (Rnd() & 1) != 0 )
  {
    em2c->field_95C = 0;
    if ( Rnd() % 3 || !em2cToCeilingCk(em2c) )
    {
      if ( em2c->field_74C <= 2.0943952 )
      {
        if ( (em2c->flags_408 & 1) != 0 && (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
          *(uint32_t *)&em2c->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&em2c->r_no_0_FC = 0x101;
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x301;
      }
    }
  }
  else if ( em2c->deltaTimeRelated_40C <= 0.0 )
  {
    if ( em2cLockCk(em2c) && !em2cToCeilingCk(em2c) )
      *(uint32_t *)&em2c->r_no_0_FC = 0x501;
  }
  else
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em2c_R1_Dm_Down
// FO: 0x000CF510 | RVA: 0x000D0110 | VA: 0x004D0110 | address: VERIFIED
// 1.1.0 FO: 0x000CF5D0 | RVA: 0x000D01D0 | VA: 0x004D01D0 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Dm_Down(cEm2c *em2c)
{
  uint32_t *pFile;
  float start_seq_frame;

  em2c->flags_408 |= 0x8000u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em2c->pFile_380;
    start_seq_frame = 0.0;
    if ( (em2c->flags_408 & 0x4000) != 0 )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x92]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x6B]),
        (uint16_t *)((char *)pFile + pFile[0x6C]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    SndStop(em2c->SndHandleId_AB8, 0);
    em2c->field_ABC = 0x80;
    SndCall(8u, 0xFu, &em2c->pos_94, em2c->id_100, 0, em2c);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( (em2c->flags_408 & 0x4000) != 0 )
      Rnd();
    *(uint32_t *)&em2c->r_no_0_FC = 0xF01;
  }
}

//======================================================================
// em2c_R1_Dm_Guard
// FO: 0x000CF6A0 | RVA: 0x000D02A0 | VA: 0x004D02A0 | address: VERIFIED
// 1.1.0 FO: 0x000CF760 | RVA: 0x000D0360 | VA: 0x004D0360 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Dm_Guard(cEm2c *em2c)
{
  double a1a2;
  int v3;
  int v4;
  float v5;
  float a1a;

  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x11)),
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x12)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2c->deltaTimeRelated_40C = 30.0;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    em2c->field_95C = 0;
    if ( !em2cLockCk(em2c) )
    {
      if ( Rnd() % 3 || !em2cToCeilingCk(em2c) )
      {
        if ( em2c->field_74C > 2.0943952 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0x301;
          return;
        }
        if ( (em2c->flags_408 & 1) == 0 || (Rnd() & 1) == 0 || em2c->field_74C >= 0.52359879 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0x101;
          return;
        }
        goto LABEL_40;
      }
      return;
    }
LABEL_44:
    if ( !em2cToCeilingCk(em2c) )
      *(uint32_t *)&em2c->r_no_0_FC = 0x501;
    return;
  }
  if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && (em2c->flags_408 & 1) != 0 )
  {
    a1a = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
    a1a2 = a1a;
    if ( a1a < 0.0 )
    {
      a1a = -a1a2;
      a1a2 = a1a;
    }
    v5 = 12250000.0;
    if ( a1a2 > 1.570796370506287 )
      v5 = 4000000.0;
    if ( v5 > (double)em2c->l_pl_378 && em2c->field_73C < 0.52359879 )
    {
      if ( pPL->r_no_0_FC && pPL->r_no_1_FD != 6 )
      {
        if ( !cItemMgr::bulletNumCurrent(&ItemMgr) && Rnd() % 0xA >= 5 && (em2c->flags_408 & 0x800) == 0 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0x701;
          return;
        }
        a1a2 = a1a;
      }
      if ( em2c->l_pl_378 >= 6250000.0 || a1a2 >= 1.570796370506287 )
      {
        v3 = Rnd() % 3;
        v4 = v3 - 1;
        if ( v3 == 1 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xC01;
        }
        else if ( v4 == 1 )
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xA01;
        }
        else
        {
          *(uint32_t *)&em2c->r_no_0_FC = 0xB01;
        }
      }
      else
      {
        *(uint32_t *)&em2c->r_no_0_FC = 0x901;
      }
      return;
    }
    if ( (Rnd() & 1) != 0 && em2c->field_74C < 0.52359879 )
    {
LABEL_40:
      *(uint32_t *)&em2c->r_no_0_FC = 0x201;
      return;
    }
  }
  if ( em2c->deltaTimeRelated_40C > 0.0 )
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    return;
  }
  if ( em2cLockCk(em2c) )
    goto LABEL_44;
}

//======================================================================
// em2c_R1_Dm_Freeze
// FO: 0x000CFAC0 | RVA: 0x000D06C0 | VA: 0x004D06C0 | address: VERIFIED
// 1.1.0 FO: 0x000CFB80 | RVA: 0x000D0780 | VA: 0x004D0780 | code: same
// called by: nobody found
//======================================================================
void em2c_R1_Dm_Freeze(cEm2c *em2c)
{
  double v2;
  float a5a;
  float a5b;

  em2c->flags_408 &= ~8u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2c,
      &em2c->Motion_1D8,
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x2E)),
      (uint16_t *)((char *)em2c->pFile_380 + *((uint32_t *)em2c->pFile_380 + 0x2F)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(em2c->SndHandleId_AB8, 0);
    em2c->field_ABC = 0x80;
    SndCall(8u, 0x33u, &em2c->pos_94, em2c->id_100, 0, em2c);
    SndCall(8u, 0x34u, &em2c->pos_94, em2c->id_100, 0, em2c);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c);
    em2c->field_AC0 = 0;
    ++em2c->r_no_2_FE;
  }
  if ( MotionMove(em2c, 0) )
  {
    *(uint32_t *)&em2c->r_no_0_FC = 0x1801;
  }
  else if ( em2c->l_pl_378 < 2250000.0 && !em2c->field_AC0 )
  {
    a5a = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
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
        em2c,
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
void em2cEscapeAction(cEm2c *pEm)
{
  SetPlDamage(pEm, plem2cEscape);
  pEm->field_AC0 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// cEm2c::cEm2c
// FO: 0x000CFCF0 | RVA: 0x000D08F0 | VA: 0x004D08F0 | address: VERIFIED
// 1.1.0 FO: 0x000CFDB0 | RVA: 0x000D09B0 | VA: 0x004D09B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2c *cEm2c::cEm2c(cEm2c *this)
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
// call: __thiscall
//======================================================================
void cEm2c::cEm2c_dtor_0(cEm2c *this)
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
// call: __thiscall
//======================================================================
cEm2c *cEm2c::cEm2c_dtor(cEm2c *this, int a2)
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
void em2c_R1_JumpAtk(cEm2c *em2c)
{
  double v1;
  uint32_t *pFile;
  int v4;
  int v5;
  GLOBAL_WK *game;
  double v7;
  float start_seq_frame;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;

  v1 = 0.0;
  em2c->flags_408 |= 0x10080u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile = em2c->pFile_380;
    v4 = pFile[0x18];
    v5 = pFile[0x17];
    if ( em2c->field_738 >= 0.0 )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    em2c->field_95C = (Rnd() & 1) != 0 ? 0x3E8 : 0;
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x14u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    v1 = 0.0;
    em2c->deltaTimeRelated_954 = 0.0;
    em2c->deltaTimeRelated_40C = 3.0;
    game = pG;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 3.0;
    em2c->deltaTimeRelated_410 = 25.0;
    em2c->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 25.0;
    em2c->deltaTimeRelated_414 = 5.0;
    em2c->deltaTimeRelated_414 = 1.0 - game->deltaTime_70 + 5.0;
    em2c->atkInProgress_ABF = 0;
    em2c->flag_3D0 &= ~4u;
    ++em2c->r_no_2_FE;
  }
  if ( v1 >= em2c->deltaTimeRelated_414 )
  {
    if ( v1 < em2c->deltaTimeRelated_410 && !em2c->atkInProgress_ABF )
    {
      em2c->deltaTimeRelated_410 = em2c->deltaTimeRelated_410 - pG->deltaTime_70;
      actionFuncParama = Muku(&pPL->pos_94, &em2c->pos_94, pPL->ang_A0.y, 3.1415927);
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
          (int)em2c,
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
          (int)em2c,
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
    em2c->deltaTimeRelated_414 = em2c->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  if ( v1 < em2c->deltaTimeRelated_40C )
  {
    em2c->deltaTimeRelated_40C = em2c->deltaTimeRelated_40C - pG->deltaTime_70;
    actionFuncParamc = Muku(&em2c->pos_94, &pPL->pos_94, em2c->ang_A0.y, 0.15707964) + em2c->ang_A0.y;
    em2c->ang_A0.y = actionFuncParamc;
    em2c->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( !em2c->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_948 = 5.0;
    em2c->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !em2c->atkInProgress_ABF )
      goto LABEL_28;
    if ( em2c->l_pl_378 < 4000000.0 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == ROOM_R221 )
      *(uint32_t *)&em2c->r_no_0_FC = 0x1201;
    else
LABEL_28:
      *(uint32_t *)&em2c->r_no_0_FC = 1;
  }
  else if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em2c->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2cAtkCk(1, em2c, 0xB);
      em2cAtkCk(1, em2c, 0xC);
      em2cAtkCk(1, em2c, 0xD);
    }
    else
    {
      em2cAtkCk(1, em2c, 7);
      em2cAtkCk(1, em2c, 8);
      em2cAtkCk(1, em2c, 9);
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
void em2c_R1_TailAtk(cEm2c *em2c)
{
  bool flag;
  uint32_t *pFile;
  int v3;
  int v4;
  GLOBAL_WK *game;
  float start_seq_frame;

  em2c->flags_408 |= 0x30080u;
  if ( em2c->r_no_2_FE )
  {
    if ( em2c->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    start_seq_frame = 0.0;
    pFile = em2c->pFile_380;
    v3 = pFile[0x1C];
    v4 = pFile[0x1B];
    if ( flag )
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + v4),
        (uint16_t *)((char *)pFile + v3),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em2c,
        &em2c->Motion_1D8,
        (uint16_t *)((char *)pFile + v4),
        (uint16_t *)((char *)pFile + v3),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    em2c->deltaTimeRelated_954 = 0.0;
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 2u, ESP_CORE_FLAG_NONE, 0, em2c, 0);
    EstSet_0(em2c, 0xFFFFFFFF, 0, 0, 0x24u, 0x12u, ESP_CORE_FLAG_NONE, em2c->espCoreKind_AC2, em2c, 0);
    em2c->deltaTimeRelated_40C = 15.0;
    game = pG;
    em2c->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em2c->deltaTimeRelated_410 = 25.0;
    em2c->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 25.0;
    em2c->deltaTimeRelated_414 = 5.0;
    em2c->deltaTimeRelated_414 = 1.0 - game->deltaTime_70 + 5.0;
    em2c->atkInProgress_ABF = 0;
    em2c->flag_3D0 &= ~4u;
    em2c->field_418 = 0;
    ++em2c->r_no_2_FE;
  }
  if ( em2c->deltaTimeRelated_414 <= 0.0 )
  {
    if ( em2c->deltaTimeRelated_410 > 0.0 && !em2c->field_418 )
    {
      em2c->deltaTimeRelated_410 = em2c->deltaTimeRelated_410 - pG->deltaTime_70;
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em2cEscapeAction,
        (int)em2c,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em2c->deltaTimeRelated_414 = em2c->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  if ( MotionMove(em2c, 0) )
  {
    if ( !em2c->atkInProgress_ABF )
      GameAddPoint(LVADD_ESCAPEATTACK);
    em2c->field_95C = 0;
    em2c->deltaTimeRelated_948 = 5.0;
    em2c->deltaTimeRelated_948 = 1.0 - pG->deltaTime_70 + 5.0;
    if ( !em2c->atkInProgress_ABF )
      goto LABEL_21;
    if ( em2c->l_pl_378 < 4000000.0 )
    {
      *(uint32_t *)&em2c->r_no_0_FC = 0x601;
      return;
    }
    if ( pG->curRoomId_4FAC == ROOM_R221 )
      *(uint32_t *)&em2c->r_no_0_FC = 0x1201;
    else
LABEL_21:
      *(uint32_t *)&em2c->r_no_0_FC = 1;
  }
  else
  {
    if ( pPL->r_no_0_FC == 1 && (pPL->m_DmgInfo_328.m_Timer_5 & 0x80u) != 0 )
      pPL->m_DmgInfo_328.m_Timer_5 = 8;
    if ( (em2c->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      em2c->atkInProgress_ABF = 0;
      em2c->flag_3D0 &= ~4u;
      em2cAtkCk(5, em2c, 0x3C);
      em2cAtkCk(5, em2c, 0x3D);
      em2cAtkCk(5, em2c, 0x3E);
      em2cAtkCk(5, em2c, 0x3F);
      em2cAtkCk(5, em2c, 0x40);
      em2cAtkCk(5, em2c, 0x41);
      em2cAtkCk(5, em2c, 0x42);
      em2cAtkCk(5, em2c, 0x43);
      em2cAtkCk(5, em2c, 0x44);
      em2cAtkCk(5, em2c, 0x45);
      em2cAtkCk(5, em2c, 0x46);
      em2cAtkCk(5, em2c, 0x47);
      em2cAtkCk(5, em2c, 0x48);
      em2cAtkCk(5, em2c, 0x49);
      em2cAtkCk(5, em2c, 0x4A);
      em2cAtkCk(5, em2c, 0x4B);
      em2cAtkCk(5, em2c, 0x4C);
      if ( em2c->atkInProgress_ABF )
        em2c->field_418 = 1;
    }
  }
}
// D109C: conditional instruction was optimized away because cl.1!=0

//======================================================================
// cEm2c::cEm2c_0
// FO: 0x000D0630 | RVA: 0x000D1230 | VA: 0x004D1230 | address: VERIFIED
// 1.1.0 FO: 0x000D06F0 | RVA: 0x000D12F0 | VA: 0x004D12F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm2c *cEm2c::cEm2c_0(cEm2c *em2c)
{
  if ( !em2c )
    return 0;
  cEm::cEm(em2c);
  em2c->__vftable = &cEm2c::`vftable';
  return em2c;
}

//======================================================================
// Em2cInit
// FO: 0x000D0660 | RVA: 0x000D1260 | VA: 0x004D1260 | address: VERIFIED
// 1.1.0 FO: 0x000D0720 | RVA: 0x000D1320 | VA: 0x004D1320 | code: same
// address taken by: prologEm2c
//======================================================================
cEm *Em2cInit(cEm2c *em2c)
{
  cEm *result;

  if ( em2c )
  {
    result = cEm::cEm(em2c);
    em2c->__vftable = &cEm2c::`vftable';
    em2c->Motion_1D8.Mot_flag_44 |= 0x800000u;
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

