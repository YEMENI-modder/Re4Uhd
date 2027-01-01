// em24/em24.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x00097590 .. 0x006FB5D0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em24_R0_move_tbl[4])(cEm24 *) = { &em24_R0_Init, &em24_R0_Move, &em24_R0_Damage, &em24_R0_Die }; // EXE VA 0x00BF3DB4 (1.1.0: 0x00BF4DB4) LIKELY
void (__cdecl *em24_R1_move_tbl[4])(cEm24 *) = { &em24_R1_BoxWait, &em24_R1_CoilWait, &em24_R1_Free, &em24_R1_Coil }; // EXE VA 0x00BF3DC4 (1.1.0: 0x00BF4DC4) LIKELY
ATK_INFO stru_7F4DD4[1] = { { 500.0, PL_DM_AUTO, 100u, 4u, 10u, 0u, 0u } }; // EXE VA 0x00BF3DD4 (1.1.0: 0x00BF4DD4) VERIFIED
float flt_7F4DE8 = 1.5707964; // weak | EXE VA 0x00BF3DE8 (1.1.0: 0x00BF4DE8) VERIFIED
float flt_8501D8; // weak | EXE VA 0x00C4C958 (1.1.0: 0x00C501D8) VERIFIED

//======================================================================
// em24DmCk
// FO: 0x00097590 | RVA: 0x00098190 | VA: 0x00498190 | address: VERIFIED
// 1.1.0 FO: 0x00097650 | RVA: 0x00098250 | VA: 0x00498250 | code: same
// called by: cEm24::move
//======================================================================
void __usercall em24DmCk(cEm24 *a1@<esi>)
{
  uint8_t m_Wep_6; // al

  if ( a1->hp_324 <= 0 )
    goto LABEL_6;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_7:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0xE
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
      if ( (a1->Be_flg_408 & 0x20) != 0 )
        EmDmBloodSet2(a1, 0x1Cu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
      else
        EmDmBloodSet2(a1, 0x1Cu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      a1->hp_324 = 0;
      a1->m_DmgInfo_328.m_Timer_5 = 0x80;
      *(_DWORD *)&a1->r_no_0_FC = 3;
      cEm::clearStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    }
    return;
  }
  if ( a1->m_DmgInfo_328.m_Timer_5 )
  {
LABEL_6:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_7;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      a1->hp_324 = 0;
      a1->m_DmgInfo_328.m_Timer_5 = 0x80;
      *(_DWORD *)&a1->r_no_0_FC = 3;
      break;
    default:
      goto LABEL_6;
  }
}

//======================================================================
// em24_R0_Move
// FO: 0x000976E0 | RVA: 0x000982E0 | VA: 0x004982E0 | address: VERIFIED
// 1.1.0 FO: 0x000977A0 | RVA: 0x000983A0 | VA: 0x004983A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R0_Move(cEm24 *a1)
{
  em24_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em24_R1_CoilWait
// FO: 0x00097710 | RVA: 0x00098310 | VA: 0x00498310 | address: VERIFIED
// 1.1.0 FO: 0x000977D0 | RVA: 0x000983D0 | VA: 0x004983D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R1_CoilWait(cEm24 *a1)
{
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(a1, 0);
      if ( a1->l_pl_378 < 9000000.0 )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em24_R1_Free
// FO: 0x00097820 | RVA: 0x00098420 | VA: 0x00498420 | address: VERIFIED
// 1.1.0 FO: 0x000978E0 | RVA: 0x000984E0 | VA: 0x004984E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R1_Free(cEm24 *a1)
{
  bool v2; // zf
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // et2
  int v6; // et2
  int v7; // et2
  _DWORD *v8; // eax
  int v9; // ecx
  float a1d; // [esp+18h] [ebp+8h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1e; // [esp+18h] [ebp+8h]
  float a1f; // [esp+18h] [ebp+8h]
  float a1g; // [esp+18h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v2 = (Rnd() & 1) == 0;
      pFile_380 = a1->pFile_380;
      if ( v2 )
        v4 = pFile_380[8];
      else
        v4 = pFile_380[7];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      a1->TmpU32_428 = Rnd() % 3;
      a1->Target_dir_6A8 = GetXZAngle(&pPL->pos_94, &a1->pos_94);
      a1d = fRand1_1() * 1.570796370506287 + a1->Target_dir_6A8;
      a1->Target_dir_6A8 = a1d;
      a1->Target_dir_6A8 = LIMIT_ANGLE(a1d);
      v5 = Rnd() % 3;
      a1a = (float)(v5 + 3);
      a1->Timer_40C = a1a;
      if ( v5 + 3 > 1 )
        a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
      v6 = Rnd() % 0x1E;
      a1b = (float)(v6 + 0x1E);
      a1->Timer2_410 = a1b;
      if ( v6 + 0x1E > 1 )
        a1->Timer2_410 = a1b + 1.0 - pG->deltaTime_70;
      a1->HoseiCnt_6AC = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 1u:
LABEL_10:
      if ( a1->Timer2_410 <= 0.0 )
      {
        v7 = Rnd() % 0xF;
        a1c = (float)(v7 + 0xF);
        a1->Timer2_410 = a1c;
        if ( v7 + 0xF > 1 )
          a1->Timer2_410 = a1c + 1.0 - pG->deltaTime_70;
        a1e = fRand1_1() * 0.7853981852531433 + a1->Target_dir_6A8;
        a1->Target_dir_6A8 = a1e;
        a1->Target_dir_6A8 = LIMIT_ANGLE(a1e);
      }
      else
      {
        a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
      }
      a1f = pG->deltaTime_70 * 0.02454369328916073;
      a1g = Muku2(a1->ang_A0.y, a1->Target_dir_6A8, a1f) + a1->ang_A0.y;
      a1->ang_A0.y = a1g;
      a1->ang_A0.y = LIMIT_ANGLE(a1g);
      if ( MotionMove(a1, 0) )
      {
        if ( a1->HoseiCnt_6AC > 1.0 )
          ++a1->r_no_2_FE;
      }
      return;
    case 2u:
      v2 = (Rnd() & 1) == 0;
      v8 = a1->pFile_380;
      if ( v2 )
        v9 = v8[0xA];
      else
        v9 = v8[9];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v8 + v9), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_22;
    case 3u:
LABEL_22:
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// em24_R1_Coil
// FO: 0x00097BA0 | RVA: 0x000987A0 | VA: 0x004987A0 | address: VERIFIED
// 1.1.0 FO: 0x00097C60 | RVA: 0x00098860 | VA: 0x00498860 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R1_Coil(cEm24 *a1)
{
  uint8_t v2; // al
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
        goto LABEL_4;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v2 = Rnd();
      FixedFrame::operator=(&a1->Timer_40C, v2 % 0x5A + 0x5A);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1a = pG->deltaTime_70 * 0.04908738657832146;
      a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, a1a) + a1->ang_A0.y;
      a1->ang_A0.y = a1b;
      a1->ang_A0.y = LIMIT_ANGLE(a1b);
      MotionMove(a1, 0);
      if ( a1->Timer_40C <= 0.0 )
LABEL_4:
        ++a1->r_no_2_FE;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 5u:
LABEL_9:
      a1c = pG->deltaTime_70 * 0.04908738657832146;
      a1d = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, a1c) + a1->ang_A0.y;
      a1->ang_A0.y = a1d;
      a1->ang_A0.y = LIMIT_ANGLE(a1d);
      if ( MotionMove(a1, 0) )
      {
        a1->r_no_0_FC = 1;
        *(_WORD *)&a1->r_no_1_FD = 2;
        a1->r_no_3_FF = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em24_R0_Damage
// FO: 0x00097E60 | RVA: 0x00098A60 | VA: 0x00498A60 | address: VERIFIED
// 1.1.0 FO: 0x00097F20 | RVA: 0x00098B20 | VA: 0x00498B20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R0_Damage(cEm24 *a1)
{
  *(_DWORD *)&a1->r_no_0_FC = 0x201;
}

//======================================================================
// em24_R0_Die
// FO: 0x00097E80 | RVA: 0x00098A80 | VA: 0x00498A80 | address: VERIFIED
// 1.1.0 FO: 0x00097F40 | RVA: 0x00098B40 | VA: 0x00498B40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R0_Die(cEm24 *a1)
{
  int r_no_1_FD; // eax
  _DWORD *pFile_380; // eax
  float y; // edx
  float z; // eax
  int v5; // eax
  _DWORD *v6; // edx
  int v7; // ecx
  ITEM_ID v8; // bx
  cObj *v9; // edi
  unsigned int v10; // ebx
  UNIT_BE_FLAG be_flag_4; // ecx
  float start_seq_frame; // [esp+Ch] [ebp-20h]
  float v13; // [esp+18h] [ebp-14h]
  Vec pos; // [esp+1Ch] [ebp-10h] BYREF

  r_no_1_FD = a1->r_no_1_FD;
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  switch ( r_no_1_FD )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      a1->r_no_3_FF = (a1->Be_flg_408 & 0x20) != 0;
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      if ( a1->r_no_3_FF )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x15]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Cu, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x13]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      }
      EmSetDie(a1);
      ++a1->r_no_1_FD;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_1_FD;
      return;
    case 2:
      a1->Timer_40C = 60.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      if ( a1->r_no_3_FF )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Cu, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Cu, 1u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      pos.x = a1->pos_94.x;
      pos.y = y;
      pos.z = z;
      v5 = Rnd() & 0xF;
      if ( v5 < 0xC )
        goto LABEL_19;
      if ( v5 <= 0xE )
      {
        v6 = a1->pFile_380;
        v7 = v6[0x1B];
        v8 = 9;
      }
      else if ( v5 == 0xF )
      {
        v6 = a1->pFile_380;
        v7 = v6[0x1C];
        v8 = 0xA;
      }
      else
      {
LABEL_19:
        v6 = a1->pFile_380;
        v7 = v6[0x1A];
        v8 = 8;
      }
      v9 = (cObj *)SetWeapon((cModelData *)((char *)v6 + v6[0x19]), (uint32_t)v6 + v7, &pos, &a1->ang_A0, 1u);
      if ( v9 )
      {
        v10 = SceAtCreateItemAt(&pos, v8, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
        SceAtSetItemModel(v10, v9);
        cEmWep::setAtNo((cEmWep *)v9, v10);
        cEmWep::setYarare((cEmWep *)v9, 100.0, 10.0, 0);
        cEmWep::setEffDamage((cEmWep *)v9, 0x1Cu, 0x1Fu);
        cEmWep::setSeDamage((cEmWep *)v9, 8u, 0xCu, a1->id_100);
      }
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_1_FD;
LABEL_23:
      a1->pos_94.y = a1->pos_94.y - 2.0;
      if ( a1->Timer_40C <= 0.0
        || (v13 = a1->invisible_factor_154 - pG->deltaTime_70 * 0.05000000074505806,
            a1->invisible_factor_154 = v13,
            v13 >= 0.0) )
      {
        MotionMove(a1, 0);
      }
      else
      {
        be_flag_4 = a1->be_flag_4;
        a1->invisible_factor_154 = 0.0;
        ++a1->r_no_1_FD;
        a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
        a1->Be_flg_408 |= 0x10u;
      }
      return;
    case 3:
      goto LABEL_23;
    default:
      return;
  }
}

//======================================================================
// em24AtkCk
// FO: 0x00098240 | RVA: 0x00098E40 | VA: 0x00498E40 | address: VERIFIED
// 1.1.0 FO: 0x00098300 | RVA: 0x00098F00 | VA: 0x00498F00 | code: same
// called by: em24_R1_BoxWait
//======================================================================
int __usercall em24AtkCk@<eax>(int a1@<eax>, Vec *a2@<ecx>, Vec *a3@<edi>, cEm24 *a4@<esi>)
{
  int v4; // eax

  if ( a4->Atk_ck_6B4 )
    return 0;
  v4 = EmAtkHitCk(&stru_7F4DD4[a1], a3, a2, 1u);
  if ( !v4 )
    return 0;
  a4->Atk_ck_6B4 = 1;
  if ( (v4 & 1) == 0 )
    return 0;
  EmPlBloodSet2(a4, a3, 1u, 0x1Cu, 6u);
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em24SlopeMove
// FO: 0x000982E0 | RVA: 0x00098EE0 | VA: 0x00498EE0 | address: VERIFIED
// 1.1.0 FO: 0x000983A0 | RVA: 0x00098FA0 | VA: 0x00498FA0 | code: same
// called by: cEm24::move
//======================================================================
void __thiscall em24SlopeMove(cEm24 *this)
{
  double v2; // st7
  float Ret; // [esp+14h] [ebp-5Ch] BYREF
  double v4; // [esp+18h] [ebp-58h]
  float Floor; // [esp+20h] [ebp-50h]
  Vec src; // [esp+24h] [ebp-4Ch] BYREF
  Vec dst; // [esp+30h] [ebp-40h] BYREF
  float b[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  if ( this->hp_324 > 0 )
  {
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 200.0;
    dst.x = 0.0;
    dst.y = 1000.0;
    dst.z = -200.0;
    PSMTXMultVec(this->mat_C, &src, &src);
    PSMTXMultVec(this->mat_C, &dst, &dst);
    *((float *)&v4 + 1) = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
    if ( GetWaterHeight(&src, &Ret) && Ret > (double)*((float *)&v4 + 1) )
      *((float *)&v4 + 1) = Ret;
    Floor = cSatMgr::getFloor(&SatMgr, &dst, 0, 600.0, 100000.0, 0);
    if ( GetWaterHeight(&dst, &Ret) && Ret > (double)Floor )
      Floor = Ret;
    if ( -100000.0 == *((float *)&v4 + 1) )
      *((float *)&v4 + 1) = this->pos_94.y;
    if ( Floor == -100000.0 )
      Floor = this->pos_94.y;
    *((float *)&v4 + 1) = *((float *)&v4 + 1) - Floor;
    if ( *((float *)&v4 + 1) > 400.0 )
      *((float *)&v4 + 1) = 400.0;
    if ( *((float *)&v4 + 1) < -400.0 )
      *((float *)&v4 + 1) = -400.0;
    v4 = *((float *)&v4 + 1);
    Floor = (src.z - dst.z) * (src.z - dst.z) + (src.x - dst.x) * (src.x - dst.x);
    v2 = SQRTF(Floor);
    Floor = atan2f(v2, v4);
    Floor = -Floor;
    this->Floor_ang_69C.x = this->Floor_ang_69C.x * 0.949999988079071 + Floor * 0.05000000074505806;
    RotMatrix(b, &this->Floor_ang_69C);
    PSMTXConcat(this->mat_C, b, this->mat_C);
    TransMatrix(this->mat_C, &this->pos_94);
  }
}

//======================================================================
// cEm24::move
// FO: 0x00098580 | RVA: 0x00099180 | VA: 0x00499180 | address: VERIFIED
// 1.1.0 FO: 0x00098640 | RVA: 0x00099240 | VA: 0x00499240 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm24::move(cEm24 *this)
{
  double v2; // st7
  double y; // st7
  bool v4; // c0
  bool v5; // c3
  double v6; // st7
  double v7; // st6
  double v8; // st5
  float v9; // [esp+14h] [ebp-8h]
  float Ret; // [esp+18h] [ebp-4h] BYREF

  if ( this->r_no_0_FC )
    em24DmCk(this);
  this->Be_flg_408 &= ~4u;
  em24_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em24SlopeMove(this);
    cModel::partsWorldCalc(this);
    this->Be_flg_408 &= ~0x20u;
    if ( (this->Be_flg_408 & 0x10) == 0 )
    {
      v2 = this->pos_old_110.z - this->pos_94.z;
      Ret = v2 * v2 + (this->pos_old_110.x - this->pos_94.x) * (this->pos_old_110.x - this->pos_94.x);
      v9 = SQRTF(Ret);
      EmAtCheck(this);
      cAtariInfo::move(&this->atari_2B4);
      if ( this->hp_324 > 0 )
      {
        if ( (this->Be_flg_408 & 4) == 0 )
        {
          this->pos_94.y = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
          if ( GetWaterHeight(&this->pos_94, &Ret) )
          {
            y = this->pos_94.y;
            v4 = Ret < y;
            v5 = Ret == y;
            v6 = Ret;
            if ( !v4 && !v5 )
            {
              this->Be_flg_408 |= 0x20u;
              this->pos_94.y = v6;
              if ( this->hp_324 > 0 )
              {
                if ( FixedFrame::operator bool(&this->Water_eff_wait_6B0) )
                {
                  this->Water_eff_wait_6B0 = this->Water_eff_wait_6B0 - pG->deltaTime_70;
                }
                else
                {
                  this->Water_eff_wait_6B0 = 2.0;
                  this->Water_eff_wait_6B0 = 1.0 - pG->deltaTime_70 + 2.0;
                  EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Cu, 4u, ESP_CORE_FLAG_NONE, 0, this, 0);
                }
              }
            }
          }
        }
        cSatMgr::checkAir(&SatMgr, this, 0);
      }
      v7 = this->pos_94.x - this->pos_old_110.x;
      v8 = this->pos_94.z - this->pos_old_110.z;
      Ret = v8 * v8 + v7 * v7;
      if ( v9 * 0.5 <= SQRTF(Ret) )
        this->HoseiCnt_6AC = 0.0;
      else
        this->HoseiCnt_6AC = pG->deltaTime_70 + this->HoseiCnt_6AC;
    }
  }
}

//======================================================================
// em24_R0_Init
// FO: 0x00098830 | RVA: 0x00099430 | VA: 0x00499430 | address: VERIFIED
// 1.1.0 FO: 0x000988F0 | RVA: 0x000994F0 | VA: 0x004994F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R0_Init(cEm24 *a1)
{
  _DWORD *pFile_380; // eax
  _DWORD *v2; // eax
  float start_seq_frame; // [esp+24h] [ebp-30h]
  int v4; // [esp+34h] [ebp-20h]
  float v5; // [esp+34h] [ebp-20h]
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         a1,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)) )
  {
    v4 = Rnd();
    pFile_380 = a1->pFile_380;
    v5 = (double)v4 * 0.1500000059604645 * 0.00390625 + 1.100000023841858;
    a1->scale_AC.x = v5;
    a1->scale_AC.y = v5;
    a1->scale_AC.z = v5;
    EspDataLoad((uint32_t)pFile_380 + pFile_380[4], 0x1Cu, ESP_DATALOAD_MULTI_OK);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 1000.0;
    a5.y = 1000.0;
    a5.z = 1000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 100.0;
    a1->target_parts0_394 = 0;
    a1->target_parts1_404 = 0;
    a1->target_offset1_3F8.z = 0.0;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, -50.0, 0.0, 350.0, 150.0, 150.0, 100.0, 1, 0x2000u, 0xAu);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->be_flag_4 &= ~0x10u;
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    cEm::setStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    YarareInit(a1, 0.0, 0.0, 0.0, 50.0, 50.0, 1, 5u);
    YarareAdd(a1, a1->YarareTbl_438, 0.0, 0.0, 0.0, 50.0, 50.0, 3, 5u);
    YarareAdd(a1, &a1->YarareTbl_438[1], 0.0, 0.0, 0.0, 50.0, 50.0, 6, 5u);
    YarareAdd(a1, &a1->YarareTbl_438[2], 0.0, 0.0, 0.0, 50.0, 50.0, 8, 5u);
    YarareAdd(a1, &a1->YarareTbl_438[3], 0.0, 0.0, 0.0, 50.0, 50.0, 0xA, 5u);
    YarareAdd(a1, &a1->YarareTbl_438[4], 0.0, 0.0, 0.0, 50.0, 50.0, 0xC, 5u);
    a1->Be_flg_408 = 0;
    a1->HoseiCnt_6AC = 0.0;
    a1->Water_eff_wait_6B0 = 2.0;
    a1->Water_eff_wait_6B0 = 1.0 - pG->deltaTime_70 + 2.0;
    a1->Floor_ang_69C.x = 0.0;
    a1->Floor_ang_69C.y = 0.0;
    a1->Floor_ang_69C.z = 0.0;
    v2 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( a1->set_395 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v2 + v2[0xF]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      MotionMove(a1, 0);
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v2 + v2[0xF]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      MotionMove(a1, 0);
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
    em24_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em24() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em24_R1_BoxWait
// FO: 0x00098C90 | RVA: 0x00099890 | VA: 0x00499890 | address: VERIFIED
// 1.1.0 FO: 0x00098D50 | RVA: 0x00099950 | VA: 0x00499950 | code: same
// called by: nobody found
//======================================================================
void __cdecl em24_R1_BoxWait(cEm24 *a1)
{
  bool v1; // zf
  cParts *PartsPtr; // eax
  float Floor; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 4u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      a1->atari_2B4.m_flag_1A &= ~0x200u;
      a1->Timer_40C = 45.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->ang_A0.y = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) != 0 )
      {
        if ( a1->Timer_40C <= 0.0 )
          ++a1->r_no_2_FE;
        else
          a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      }
      else
      {
        a1->m_DmgInfo_328.m_Timer_5 = 2;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->Spd_640.x = 0.0;
      a1->TmpU32_428 = 0;
      a1->Spd_640.y = -100.0;
      a1->Atk_ck_6B4 = 0;
      a1->Spd_640.z = 200.0;
      SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Cu, 5u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      v1 = (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      if ( !v1 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 5);
        em24AtkCk(0, &PartsPtr->world_old_7C, &PartsPtr->world_70, a1);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
        goto LABEL_21;
      a1->atari_2B4.m_flag_1A |= 0x100u;
      PSMTXMultVecSR(a1->mat_C, &a1->Spd_640, &b);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->Spd_640.y = a1->Spd_640.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)a1->pos_94.y )
        goto LABEL_21;
      a1->pos_94.y = Floor;
      a1->Spd_640.y = 0.0;
      if ( MotionMove(a1, 0) )
        a1->TmpU32_428 = 1;
      if ( a1->TmpU32_428 )
      {
        a1->atari_2B4.m_flag_1A |= 0x100u;
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      else
      {
LABEL_21:
        if ( MotionMove(a1, 0) )
          a1->TmpU32_428 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cEm24::cEm24
// FO: 0x00099090 | RVA: 0x00099C90 | VA: 0x00499C90 | address: VERIFIED
// 1.1.0 FO: 0x00099150 | RVA: 0x00099D50 | VA: 0x00499D50 | code: same
// called by: nobody found
//======================================================================
cEm24 *__thiscall cEm24::cEm24(cEm24 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm24::`vftable';
  return this;
}

//======================================================================
// cEm24::cEm24_dtor_0
// FO: 0x000990B0 | RVA: 0x00099CB0 | VA: 0x00499CB0 | address: VERIFIED
// 1.1.0 FO: 0x00099170 | RVA: 0x00099D70 | VA: 0x00499D70 | code: same
// GameCube name: cEm24::~cEm24
// called by: nobody found
//======================================================================
void __thiscall cEm24::cEm24_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm24::cEm24_dtor
// FO: 0x000990D0 | RVA: 0x00099CD0 | VA: 0x00499CD0 | address: VERIFIED
// 1.1.0 FO: 0x00099190 | RVA: 0x00099D90 | VA: 0x00499D90 | code: same
// GameCube name: cEm24::~cEm24
// called by: nobody found
//======================================================================
cEm24 *__thiscall cEm24::cEm24_dtor(cEm24 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm24::cEm24_0
// FO: 0x000990F0 | RVA: 0x00099CF0 | VA: 0x00499CF0 | address: VERIFIED
// 1.1.0 FO: 0x000991B0 | RVA: 0x00099DB0 | VA: 0x00499DB0 | code: same
// called by: nobody found
//======================================================================
cEm24 *__stdcall cEm24::cEm24_0(cEm24 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm24::`vftable';
  return a1;
}

//======================================================================
// Em24Init
// FO: 0x00099120 | RVA: 0x00099D20 | VA: 0x00499D20 | address: VERIFIED
// 1.1.0 FO: 0x000991E0 | RVA: 0x00099DE0 | VA: 0x00499DE0 | code: same
// address taken by: prologEm24
//======================================================================
cEm *__cdecl Em24Init(cEm24 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm24::`vftable';
    a1->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm24
// FO: 0x00099170 | RVA: 0x00099D70 | VA: 0x00499D70 | address: VERIFIED
// 1.1.0 FO: 0x00099230 | RVA: 0x00099E30 | VA: 0x00499E30 | code: same
// called by: nobody found
//======================================================================
void prologEm24()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em24Init;
}

//======================================================================
// call_asin_99D80
// FO: 0x00099180 | RVA: 0x00099D80 | VA: 0x00499D80 | address: VERIFIED
// 1.1.0 FO: 0x00099240 | RVA: 0x00099E40 | VA: 0x00499E40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_asin_99D80(float a1)
{
  return (float)asin(a1);
}

//======================================================================
// asinf
// FO: 0x000991A0 | RVA: 0x00099DA0 | VA: 0x00499DA0 | address: VERIFIED
// 1.1.0 FO: 0x00099260 | RVA: 0x00099E60 | VA: 0x00499E60 | code: same
// called by: Matrix2AxisAngle, obj16NeckMove, penClothAtCkBorder
//======================================================================
double __cdecl asinf(float a1)
{
  double v1; // st7
  float v3; // [esp+8h] [ebp+8h]

  v1 = -1.0;
  if ( a1 < -1.0 || (v1 = 1.0, a1 > 1.0) )
  {
    v3 = v1;
    return (float)asin(v3);
  }
  else
  {
    return (float)asin(a1);
  }
}

//======================================================================
// dynInit_flt_8501D8_plusPi_6FC170
// FO: 0x006FB5D0 | RVA: 0x006FC1D0 | VA: 0x00AFC1D0 | address: VERIFIED
// 1.1.0 FO: 0x006FC920 | RVA: 0x006FD520 | VA: 0x00AFD520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501D8_plusPi_6FC170()
{
  flt_8501D8 = flt_7F4DE8 + 3.141592741012573;
}
// 7F4DE8: using guessed type float flt_7F4DE8;
// 8501D8: using guessed type float flt_8501D8;

