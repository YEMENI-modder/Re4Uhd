// em27/em27.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x0009F3B0 .. 0x006FB630

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em27_R0_move_tbl[4])(cEm27 *) = { &em27_R0_Init, &em27_R0_Move, &em27_R0_Damage, &em27_R0_Die }; // EXE VA 0x00BF40D8 (1.1.0: 0x00BF50D8) LIKELY
void (__cdecl *em27_R1_move_tbl[6])(cEm27 *) = // EXE VA 0x00BF40E8 (1.1.0: 0x00BF50E8) LIKELY
{
  &em27_R1_Wait,
  &em27_R1_Walk,
  &em27_R1_Dash,
  &em27_R1_Bank,
  &em27_R1_Turn180,
  &em27_R1_Jump
};
void (__cdecl *em27_R1_dm_tbl[3])(cEm27 *) = { &em27_R1_Dm_Normal, &em27_R1_Dm_Big, &em27_R1_Dm_Air }; // EXE VA 0x00BF4100 (1.1.0: 0x00BF5100) LIKELY
void (__cdecl *em27_R1_die_tbl[1])(cEm27 *) = { &em27_R1_Die_Normal }; // EXE VA 0x00BF410C (1.1.0: 0x00BF510C) LIKELY
_UNKNOWN unk_7F5110; // weak | EXE VA 0x00BF4110 (1.1.0: 0x00BF5110) VERIFIED
float flt_7F5140 = 1.5707964; // weak | EXE VA 0x00BF4140 (1.1.0: 0x00BF5140) VERIFIED
float flt_8501E4; // weak | EXE VA 0x00C4C964 (1.1.0: 0x00C501E4) VERIFIED

//======================================================================
// em27DmCk
// FO: 0x0009F3B0 | RVA: 0x0009FFB0 | VA: 0x0049FFB0 | address: VERIFIED
// 1.1.0 FO: 0x0009F470 | RVA: 0x000A0070 | VA: 0x004A0070 | code: same
// called by: cEm27::move
//======================================================================
void __usercall em27DmCk(cEm27 *a1@<esi>)
{
  uint8_t m_Wep_6; // al
  int v2; // eax

  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      switch ( m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 7u:
        case 8u:
        case 0xBu:
        case 0xCu:
        case 0x10u:
        case 0x11u:
        case 0x1Au:
        case 0x1Bu:
        case 0x21u:
          v2 = (Rnd() & 1) + 0x3E7;
          break;
        default:
          v2 = 0x270F;
          break;
      }
      LifeDownSet2(a1, v2, 0, 0);
      if ( a1->hp_324 > 0 )
      {
        if ( a1->waterHeight_4AC + 300.0 >= a1->pos_94.y )
        {
          EmDmBloodSet2(a1, 0x1Fu, 7u, 0, ESP_CORE_FLAG_NONE, 0);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Fu, 8u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
        else
        {
          EmDmBloodSet2(a1, 0x1Fu, 6u, 0, ESP_CORE_FLAG_NONE, 0);
        }
      }
      a1->invisible_factor_154 = 1.0;
      if ( a1->hp_324 > 0 )
      {
        if ( a1->waterHeight_4AC >= (double)a1->pos_94.y )
        {
LABEL_22:
          *(_DWORD *)&a1->r_no_0_FC = 2;
          return;
        }
      }
      else
      {
        EmSetDie(a1);
        cEm::clearStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
        if ( a1->waterHeight_4AC >= (double)a1->pos_94.y )
        {
          if ( (Rnd() & 1) == 0 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x102;
            return;
          }
          goto LABEL_22;
        }
      }
      *(_DWORD *)&a1->r_no_0_FC = 0x202;
    }
  }
}

//======================================================================
// em27_R0_Move
// FO: 0x0009F5A0 | RVA: 0x000A01A0 | VA: 0x004A01A0 | address: VERIFIED
// 1.1.0 FO: 0x0009F660 | RVA: 0x000A0260 | VA: 0x004A0260 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R0_Move(cEm27 *a1)
{
  em27_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em27_R1_Turn180
// FO: 0x0009F5D0 | RVA: 0x000A01D0 | VA: 0x004A01D0 | address: VERIFIED
// 1.1.0 FO: 0x0009F690 | RVA: 0x000A0290 | VA: 0x004A0290 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Turn180(cEm27 *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // edi
  uint16_t *v4; // edi
  uint8_t v5; // al

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v1 )
      v3 = pFile_380[0xC];
    else
      v3 = pFile_380[0xB];
    v4 = (uint16_t *)((char *)pFile_380 + v3);
    v5 = Rnd();
    MotionSetCore(a1, &a1->Motion_1D8, v4, 0, 5u, (MOTION_FLAGS_mb)((((v5 & 1) == 0) << 6) | 1), 0.0, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Dash_wait_4B0 > 0.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em27_R0_Damage
// FO: 0x0009F6A0 | RVA: 0x000A02A0 | VA: 0x004A02A0 | address: VERIFIED
// 1.1.0 FO: 0x0009F760 | RVA: 0x000A0360 | VA: 0x004A0360 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R0_Damage(cEm27 *a1)
{
  a1->Be_flg_408 |= 8u;
  em27_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em27_R1_Dm_Air
// FO: 0x0009F6D0 | RVA: 0x000A02D0 | VA: 0x004A02D0 | address: VERIFIED
// 1.1.0 FO: 0x0009F790 | RVA: 0x000A0390 | VA: 0x004A0390 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Dm_Air(cEm27 *a1)
{
  uint8_t r_no_2_FE; // al
  uint8_t v2; // al
  _DWORD *pFile_380; // ecx
  double v4; // st7
  Vec b; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->ang_A0.y = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
      v2 = Rnd();
      pFile_380 = a1->pFile_380;
      v2 &= 1u;
      a1->r_no_3_FF = v2;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x13]),
        0,
        3u,
        (MOTION_FLAGS_mb)(v2 != 0 ? 0x41 : 1),
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      a1->Spd_464.x = 0.0;
      a1->Spd_464.y = -100.0;
      a1->Spd_464.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->Spd_464.y = a1->Spd_464.y - pG->deltaTime_70 * 5.0;
      PSMTXRotRad(m, 0x79, a1->ang_A0.y);
      PSMTXMultVecSR(m, &a1->Spd_464, &b);
      PSVECScale(&b, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      MotionMove(a1, 0);
      if ( a1->waterHeight_4AC > (double)a1->pos_94.y )
        goto LABEL_7;
      return;
    case 4u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_9;
    case 5u:
LABEL_9:
      a1->Spd_464.y = pG->deltaTime_70 * 20.0 + a1->Spd_464.y;
      PSMTXRotRad(m, 0x79, a1->ang_A0.y);
      PSMTXMultVecSR(m, &a1->Spd_464, &b);
      PSVECScale(&b, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      v4 = a1->waterHeight_4AC - 300.0;
      if ( a1->pos_94.y < v4 )
      {
        a1->pos_94.y = v4;
        a1->Spd_464.y = 0.0;
      }
      MotionMove(a1, 0);
      if ( a1->Spd_464.y > 0.0 )
      {
        if ( a1->hp_324 > 0 )
        {
LABEL_7:
          ++a1->r_no_2_FE;
        }
        else
        {
          *(_WORD *)&a1->r_no_0_FC = 3;
          a1->r_no_2_FE = 0;
        }
      }
      return;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
        0,
        3u,
        (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 7u:
LABEL_15:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em27_R0_Die
// FO: 0x0009FB10 | RVA: 0x000A0710 | VA: 0x004A0710 | address: VERIFIED
// 1.1.0 FO: 0x0009FBD0 | RVA: 0x000A07D0 | VA: 0x004A07D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R0_Die(cEm27 *a1)
{
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  a1->Be_flg_408 |= 8u;
  em27_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em27_R1_Die_Normal
// FO: 0x0009FB50 | RVA: 0x000A0750 | VA: 0x004A0750 | address: VERIFIED
// 1.1.0 FO: 0x0009FC10 | RVA: 0x000A0810 | VA: 0x004A0810 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Die_Normal(cEm27 *a1)
{
  int v1; // edi
  bool v2; // zf
  uint8_t v3; // al
  _DWORD *pFile_380; // eax
  uint32_t ItemAt; // eax
  double v6; // st6
  int v7; // et2
  double v8; // st6
  cParts *PartsPtr; // eax
  int v10; // et2
  _DWORD *v11; // ecx
  float start_seq_frame; // [esp+0h] [ebp-24h]
  int start_seq_framea; // [esp+0h] [ebp-24h]
  float v14; // [esp+4h] [ebp-20h]
  float v15; // [esp+10h] [ebp-14h]
  float v16; // [esp+10h] [ebp-14h]
  float v17; // [esp+10h] [ebp-14h]
  float v18; // [esp+10h] [ebp-14h]
  float v19; // [esp+10h] [ebp-14h]
  float v20; // [esp+10h] [ebp-14h]
  float rad; // [esp+10h] [ebp-14h]
  float v22; // [esp+10h] [ebp-14h]
  float v23; // [esp+10h] [ebp-14h]
  Vec pOfs; // [esp+14h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x80u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v1 = a1->r_no_3_FF != 0 ? 0x41 : 1;
      v3 = Rnd() & 1;
      v2 = v3 == 0;
      a1->Die_type_4BD = v3;
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      if ( v2 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]),
          0,
          0xFu,
          (MOTION_FLAGS_mb)v1,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x15]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)v1,
          start_seq_frame,
          0);
      Ctrl12CntAdd(a1->pCtrlGroup_4C0, CTRL12_ID_CNT_EM27_DIE, 1);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      a1->Timer_40C = 120.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 120.0;
      a1->Spd_464.y = fRand1_1() * 3.141592741012573;
      a1->Timer2_410 = 0.0;
      if ( a1->type_101 == 1 )
        ItemAt = SceAtCreateItemAt(&a1->pos_94, 0x97u, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      else
        ItemAt = SceAtCreateItemAt(&a1->pos_94, 0x95u, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      SceAtSetItemModel(ItemAt, (cObj *)a1);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1u:
LABEL_9:
      v15 = pG->deltaTime_70 * 0.09817477315664291 + a1->Spd_464.y;
      a1->Spd_464.y = v15;
      v16 = LIMIT_ANGLE(v15);
      a1->Spd_464.y = v16;
      if ( a1->Timer2_410 <= 0.0 )
      {
        v18 = pG->deltaTime_70 * 5.0 + a1->pos_94.y;
        a1->pos_94.y = v18;
        v6 = a1->waterHeight_4AC + 150.0;
        if ( v6 < v18 )
        {
          a1->pos_94.y = v6;
          a1->Timer2_410 = 1.0;
        }
      }
      else
      {
        v17 = sin(v16);
        a1->pos_94.y = v17 * 3.0 * pG->deltaTime_70 + a1->pos_94.y;
      }
      MotionMove(a1, 0);
      if ( a1->Timer_40C <= 0.0 )
        ++a1->r_no_2_FE;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      return;
    case 2u:
      v7 = Rnd() % 0x3C;
      v19 = (float)(v7 + 0x3C);
      a1->Timer_40C = v19;
      if ( v7 + 0x3C > 1 )
        a1->Timer_40C = v19 + 1.0 - pG->deltaTime_70;
      a1->Timer2_410 = 0.0;
      a1->Spd_464.y = fRand1_1() * 3.141592741012573;
      ++a1->r_no_2_FE;
      goto LABEL_19;
    case 3u:
LABEL_19:
      v20 = pG->deltaTime_70 * 0.09817477315664291 + a1->Spd_464.y;
      a1->Spd_464.y = v20;
      rad = LIMIT_ANGLE(v20);
      a1->Spd_464.y = rad;
      v22 = SINF(rad) * 3.0 * pG->deltaTime_70 + a1->pos_94.y;
      a1->pos_94.y = v22;
      v8 = a1->waterHeight_4AC + 150.0;
      if ( v8 < v22 )
        a1->pos_94.y = v22 * 0.8999999761581421 + v8 * 0.1000000014901161;
      if ( a1->Timer2_410 <= 0.0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 4);
        pOfs.x = PartsPtr->world_70.x;
        pOfs.y = a1->waterHeight_4AC + 300.0;
        pOfs.z = PartsPtr->world_70.z;
        EstSet_0(0, 0xFFFFFFFF, &pOfs, &a1->ang_A0, 0x1Fu, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        v10 = Rnd() % 0x3C;
        v23 = (float)(v10 + 5);
        a1->Timer2_410 = v23;
        if ( v10 + 5 > 1 )
          a1->Timer2_410 = v23 + 1.0 - pG->deltaTime_70;
        v11 = a1->pFile_380;
        v14 = 0.0;
        start_seq_framea = a1->r_no_3_FF != 0 ? 0x41 : 1;
        if ( a1->Die_type_4BD )
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)v11 + v11[0x1B]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)start_seq_framea,
            v14,
            0);
        else
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)v11 + v11[0x1C]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)start_seq_framea,
            v14,
            0);
      }
      else
      {
        a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
      }
      MotionMove(a1, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em27SetSPeed
// FO: 0x000A00C0 | RVA: 0x000A0CC0 | VA: 0x004A0CC0 | address: VERIFIED
// 1.1.0 FO: 0x000A0180 | RVA: 0x000A0D80 | VA: 0x004A0D80 | code: same
// called by: em27_R1_Bank, em27_R1_Dash, em27_R1_Wait, em27_R1_Walk
//======================================================================
void __usercall em27SetSPeed(cEm27 *a1@<esi>, float a2)
{
  double v2; // st6
  double v3; // st7
  Vec b; // [esp+8h] [ebp-40h] BYREF
  float m[3][4]; // [esp+14h] [ebp-34h] BYREF

  v2 = 1.0 - a2;
  a1->Spd_464.x = a1->Spd_t_470.x * a2 + a1->Spd_464.x * v2;
  a1->Spd_464.y = a1->Spd_t_470.y * a2 + a1->Spd_464.y * v2;
  a1->Spd_464.z = a2 * a1->Spd_t_470.z + v2 * a1->Spd_464.z;
  PSMTXRotRad(m, 0x79, a1->ang_A0.y);
  PSMTXMultVecSR(m, &a1->Spd_464, &b);
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  v3 = a1->waterHeight_4AC - 300.0;
  if ( a1->pos_94.y < v3 )
    a1->pos_94.y = v3;
  if ( a1->waterHeight_4AC < (double)a1->pos_94.y )
    a1->pos_94.y = a1->waterHeight_4AC;
}

//======================================================================
// em27ScaleReset
// FO: 0x000A0210 | RVA: 0x000A0E10 | VA: 0x004A0E10 | address: VERIFIED
// 1.1.0 FO: 0x000A02D0 | RVA: 0x000A0ED0 | VA: 0x004A0ED0 | code: same
// called by: cEm27::move
//======================================================================
void __usercall em27ScaleReset(cEm27 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

  if ( (a1->Be_flg_408 & 0x10) == 0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 1);
    PartsPtr->scale_AC.x = PartsPtr->scale_AC.x * 0.8999999761581421 + 0.1000000014901161;
    PartsPtr->scale_AC.y = PartsPtr->scale_AC.y * 0.8999999761581421 + 0.1000000014901161;
    PartsPtr->scale_AC.z = 0.8999999761581421 * PartsPtr->scale_AC.z + 0.1000000014901161;
    v2 = cModel::getPartsPtr(a1, 3);
    v2->scale_AC.x = v2->scale_AC.x * 0.8999999761581421 + 0.1000000014901161;
    v2->scale_AC.y = v2->scale_AC.y * 0.8999999761581421 + 0.1000000014901161;
    v2->scale_AC.z = 0.8999999761581421 * v2->scale_AC.z + 0.1000000014901161;
  }
}

//======================================================================
// em27MotionMoveScale
// FO: 0x000A02D0 | RVA: 0x000A0ED0 | VA: 0x004A0ED0 | address: VERIFIED
// 1.1.0 FO: 0x000A0390 | RVA: 0x000A0F90 | VA: 0x004A0F90 | code: same
// called by: em27_R1_Dm_Big, em27_R1_Dm_Normal, em27_R1_Jump
//======================================================================
uint32_t __usercall em27MotionMoveScale@<eax>(cEm27 *a1@<esi>)
{
  uint32_t v1; // edi
  cParts *PartsPtr; // eax
  float v4; // [esp+4h] [ebp-28h]
  float v5; // [esp+8h] [ebp-24h]
  float v6; // [esp+Ch] [ebp-20h]
  Vec Ang_move; // [esp+10h] [ebp-1Ch] BYREF
  Vec Pos_move; // [esp+1Ch] [ebp-10h] BYREF

  v4 = 1.0 / a1->scale_AC.x;
  v5 = 1.0 / a1->scale_AC.y;
  v6 = 1.0 / a1->scale_AC.z;
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &Pos_move, &Ang_move);
  Pos_move.x = Pos_move.x * v4;
  Pos_move.y = Pos_move.y * v5;
  Pos_move.z = Pos_move.z * v6;
  MotionAddSpeed(a1, &a1->Motion_1D8, &Pos_move, &Ang_move);
  v1 = MotionMove(a1, 0);
  PartsPtr = cModel::getPartsPtr(a1, 0);
  PartsPtr->pos_94.y = PartsPtr->pos_94.y * v5;
  PartsPtr->l_mat_3C[1][3] = v5 * PartsPtr->l_mat_3C[1][3];
  return v1;
}

//======================================================================
// em27WaterEffSet
// FO: 0x000A03C0 | RVA: 0x000A0FC0 | VA: 0x004A0FC0 | address: VERIFIED
// 1.1.0 FO: 0x000A0480 | RVA: 0x000A1080 | VA: 0x004A1080 | code: same
// called by: cEm27::move
//======================================================================
void __usercall em27WaterEffSet(cEm27 *a1@<esi>)
{
  float x; // eax
  float z; // edx
  cParts *PartsPtr; // ebx
  double v4; // st7
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  float v7; // [esp+Ch] [ebp-14h]
  Vec pOfs; // [esp+10h] [ebp-10h] BYREF

  if ( SLOBYTE(a1->Be_flg_408) >= 0 && (a1->be_flag_4 & 2) != 0 )
  {
    x = a1->pos_94.x;
    z = a1->pos_94.z;
    v7 = a1->waterHeight_4AC + 300.0;
    pOfs.y = v7;
    pOfs.x = x;
    pOfs.z = z;
    PartsPtr = cModel::getPartsPtr(a1, 0);
    v4 = v7;
    if ( v7 < (double)PartsPtr->world_70.y && PartsPtr->world_old_7C.y < v4 )
    {
      AddWaterPower(&a1->pos_94, -0.5);
      EstSet_0(0, 0xFFFFFFFF, &pOfs, &a1->ang_A0, 0x1Fu, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Fu, 4u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      v5 = (Rnd() & 3) + 4;
      if ( pG->Rno0_20 == 3 )
        SndCall(8u, v5, &a1->pos_94, a1->id_100, 0, a1);
      v4 = v7;
    }
    if ( PartsPtr->world_70.y < v4 && PartsPtr->world_old_7C.y > v4 )
    {
      AddWaterPower(&a1->pos_94, 0.5);
      EstSet_0(0, 0xFFFFFFFF, &pOfs, &a1->ang_A0, 0x1Fu, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v6 = (Rnd() & 1) + 7;
      if ( pG->Rno0_20 == 3 )
        SndCall(8u, v6, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
}

//======================================================================
// cEm27::setWaterHeight
// FO: 0x000A0610 | RVA: 0x000A1210 | VA: 0x004A1210 | address: VERIFIED
// 1.1.0 FO: 0x000A06D0 | RVA: 0x000A12D0 | VA: 0x004A12D0 | code: same
// called by: r107_setFish
//======================================================================
void __thiscall cEm27::setWaterHeight(cEm27 *this, float a2)
{
  this->Be_flg_408 |= 0x100u;
  this->waterHeight_4AC = a2;
}

//======================================================================
// em27_R0_Init
// FO: 0x000A0630 | RVA: 0x000A1230 | VA: 0x004A1230 | address: VERIFIED
// 1.1.0 FO: 0x000A06F0 | RVA: 0x000A12F0 | VA: 0x004A12F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R0_Init(cEm27 *a1)
{
  _DWORD *pFile_380; // eax
  double v2; // st7
  bool v3; // zf
  double v4; // st7
  int v5; // et2
  double v6; // st7
  float z; // edx
  double v8; // st7
  _DWORD *v9; // eax
  float Ret; // [esp+34h] [ebp-24h] BYREF
  float v11; // [esp+38h] [ebp-20h]
  Vec a4; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+48h] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  a1->ot_type_12F = 0;
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + pFile_380[5]) )
  {
    a1->be_flag_4 &= ~0x10u;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 300.0;
    a5.y = 300.0;
    a5.z = 300.0;
    a1->pXFlip_2AC = (int16_t *)&unk_7F5110;
    a1->hp_324 = 0x3E8;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_offset0_388.y = 0.0;
    a1->target_parts1_404 = 0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    v2 = fRand0_1();
    v3 = a1->type_101 == 1;
    v11 = v2 * 0.5 + 1.0;
    if ( v3 )
      v11 = 3.0;
    v4 = v11;
    a1->scale_AC.x = v11;
    a1->scale_AC.y = v4;
    a1->scale_AC.z = v4;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 250.0, 100.0, 100.0, 100.0, 1, 0x2800u, 0xAu);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    cEm::setStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    YarareInit(a1, 0.0, 0.0, -100.0, 100.0, 250.0, 5, 5u);
    EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6), 0x1Fu, ESP_DATALOAD_MULTI_OK);
    a1->Be_flg_408 = 0;
    v5 = Rnd() % 0x96;
    v11 = (float)(v5 + 0xD2);
    v6 = v11;
    a1->Dash_wait_4B0 = v11;
    if ( v5 + 0xD2 > 1 )
      a1->Dash_wait_4B0 = v6 + 1.0 - pG->deltaTime_70;
    a1->Esc_timer_4B4 = 0.0;
    a1->Spd_464.x = 0.0;
    a1->Spd_464.y = 0.0;
    a1->Spd_464.z = 0.0;
    a1->Spd_t_470.x = 0.0;
    a1->Spd_t_470.y = 0.0;
    a1->Spd_t_470.z = 0.0;
    a1->Go_timer_4B8 = 0.0;
    a1->St_pos_458.x = a1->pos_94.x;
    a1->St_pos_458.y = a1->pos_94.y;
    z = a1->pos_94.z;
    a1->waterHeight_4AC = 400.0;
    a1->St_pos_458.z = z;
    if ( GetWaterHeight(&a1->pos_94, &Ret) )
      a1->waterHeight_4AC = Ret;
    if ( a1->waterHeight_4AC < (double)a1->pos_94.y )
      a1->pos_94.y = a1->waterHeight_4AC;
    a1->Start_pos_47C = a1->pos_94;
    a1->Start_ang_488 = a1->ang_A0;
    a1->pCtrlSe_4C4 = GetCtrlCtrl11();
    a1->pCtrlGroup_4C0 = GetCtrlCtrl12();
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    v8 = fRand1_1();
    v9 = a1->pFile_380;
    a1->ang_A0.y = v8 * 3.141592741012573;
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v9 + v9[7]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(a1, 0);
    em27_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em27() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em27_R1_Dash
// FO: 0x000A0AA0 | RVA: 0x000A16A0 | VA: 0x004A16A0 | address: VERIFIED
// 1.1.0 FO: 0x000A0B60 | RVA: 0x000A1760 | VA: 0x004A1760 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Dash(cEm27 *a1)
{
  int v2; // et2
  int v3; // et2
  int v4; // et2
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1d; // [esp+14h] [ebp+8h]
  float a1e; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 6;
    a1a = (float)(v2 + 7);
    a1->Timer_40C = a1a;
    if ( v2 + 7 > 1 )
      a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    v3 = Rnd() % 0x3C;
    a1b = (float)(v3 + 0xD2);
    a1->Dash_wait_4B0 = a1b;
    if ( v3 + 0xD2 > 1 )
      a1->Dash_wait_4B0 = a1b + 1.0 - pG->deltaTime_70;
    a1->Spd_t_470.x = 0.0;
    a1->Spd_t_470.y = fRand1_1() * 15.0;
    a1->Spd_t_470.z = 130.0;
    ++a1->r_no_2_FE;
  }
  a1d = pG->deltaTime_70 * 0.1963495463132858;
  a1e = Muku(&a1->pos_94, &a1->Go_pos_448, a1->ang_A0.y, a1d) + a1->ang_A0.y;
  a1->ang_A0.y = a1e;
  a1->ang_A0.y = LIMIT_ANGLE(a1e);
  em27SetSPeed(a1, 0.5);
  MotionMove(a1, 0);
  if ( a1->Timer_40C <= 0.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
    v4 = Rnd() % 0x96;
    a1c = (float)(v4 + 0xD2);
    a1->Dash_wait_4B0 = a1c;
    if ( v4 + 0xD2 > 1 )
      a1->Dash_wait_4B0 = a1c + 1.0 - pG->deltaTime_70;
  }
  else
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em27_R1_Bank
// FO: 0x000A0D10 | RVA: 0x000A1910 | VA: 0x004A1910 | address: VERIFIED
// 1.1.0 FO: 0x000A0DD0 | RVA: 0x000A19D0 | VA: 0x004A19D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Bank(cEm27 *a1)
{
  double v1; // st7
  float z; // edx
  float v3; // [esp+Ch] [ebp-14h]
  float v4; // [esp+Ch] [ebp-14h]
  Vec pOfs; // [esp+10h] [ebp-10h] BYREF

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->Spd_t_470.z = fRand1_1() * 25.0 + 100.0;
    a1->Spd_t_470.x = 0.0;
    a1->Spd_t_470.y = fRand1_1() * 10.0;
    if ( (a1->be_flag_4 & 2) != 0 )
    {
      v1 = a1->waterHeight_4AC + 300.0;
      z = a1->pos_94.z;
      pOfs.x = a1->pos_94.x;
      pOfs.y = v1;
      pOfs.z = z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, &a1->ang_A0, 0x1Fu, 0xFu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  v3 = pG->deltaTime_70 * 0.09817477315664291;
  v4 = Muku(&a1->pos_94, &a1->Go_pos_448, a1->ang_A0.y, v3) + a1->ang_A0.y;
  a1->ang_A0.y = v4;
  a1->ang_A0.y = LIMIT_ANGLE(v4);
  em27SetSPeed(a1, 0.1);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
}

//======================================================================
// em27_R1_Jump
// FO: 0x000A0F10 | RVA: 0x000A1B10 | VA: 0x004A1B10 | address: VERIFIED
// 1.1.0 FO: 0x000A0FD0 | RVA: 0x000A1BD0 | VA: 0x004A1BD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Jump(cEm27 *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // edi
  int v4; // ebx
  uint16_t *v5; // edi
  uint16_t *v6; // ebx
  uint8_t v7; // al

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = (Rnd() & 1) == 1;
    pFile_380 = a1->pFile_380;
    if ( v1 )
    {
      v3 = pFile_380[0x10];
      v4 = pFile_380[0x1E];
    }
    else
    {
      v3 = pFile_380[0xF];
      v4 = pFile_380[0x1D];
    }
    v5 = (uint16_t *)((char *)pFile_380 + v3);
    v6 = (uint16_t *)((char *)pFile_380 + v4);
    v7 = Rnd();
    MotionSetCore(a1, &a1->Motion_1D8, v5, v6, 5u, (MOTION_FLAGS_mb)(((v7 & 1) == 0) << 6), 0.0, 0);
    ++a1->r_no_2_FE;
  }
  if ( em27MotionMoveScale(a1) )
  {
    if ( a1->Dash_wait_4B0 > 0.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em27_R1_Dm_Normal
// FO: 0x000A0FE0 | RVA: 0x000A1BE0 | VA: 0x004A1BE0 | address: VERIFIED
// 1.1.0 FO: 0x000A10A0 | RVA: 0x000A1CA0 | VA: 0x004A1CA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Dm_Normal(cEm27 *a1)
{
  MOTION_FLAGS_mb v1; // cx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->ang_A0.y = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
    if ( (Rnd() & 1) != 0 )
    {
      v1 = 0;
      a1->r_no_3_FF = 0;
    }
    else
    {
      v1 = 0x40;
      a1->r_no_3_FF = 1;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
      3u,
      v1,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( em27MotionMoveScale(a1) )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && a1->hp_324 <= 0 )
  {
    *(_WORD *)&a1->r_no_0_FC = 3;
    a1->r_no_2_FE = 0;
  }
}

//======================================================================
// em27_R1_Dm_Big
// FO: 0x000A1100 | RVA: 0x000A1D00 | VA: 0x004A1D00 | address: VERIFIED
// 1.1.0 FO: 0x000A11C0 | RVA: 0x000A1DC0 | VA: 0x004A1DC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Dm_Big(cEm27 *a1)
{
  uint8_t v1; // al
  _DWORD *pFile_380; // ecx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->ang_A0.y = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
    v1 = Rnd();
    pFile_380 = a1->pFile_380;
    v1 &= 1u;
    a1->r_no_3_FF = v1;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x12]),
      0,
      3u,
      v1 != 0 ? (MOTION_FLAGS_mb)0x40 : (MOTION_FLAGS_mb)0,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( em27MotionMoveScale(a1) )
  {
    *(_WORD *)&a1->r_no_0_FC = 3;
    a1->r_no_2_FE = 0;
  }
}

//======================================================================
// em27ObaHitCk
// FO: 0x000A11F0 | RVA: 0x000A1DF0 | VA: 0x004A1DF0 | address: VERIFIED
// 1.1.0 FO: 0x000A12B0 | RVA: 0x000A1EB0 | VA: 0x004A1EB0 | code: same
// called by: cEm27::move
//======================================================================
void __thiscall em27ObaHitCk(cEm27 *this)
{
  cEm27 *v1; // edi
  uint32_t i; // ebx
  char *v3; // eax
  int v4; // ecx
  const Vec *v5; // esi
  Vec *p_pos_94; // edi
  double v7; // st1
  float v9; // [esp+14h] [ebp-14h]
  float scale; // [esp+14h] [ebp-14h]
  float v11; // [esp+14h] [ebp-14h]
  float v12; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  v1 = this;
  if ( (this->Be_flg_408 & 0x40) == 0 && (this->be_flag_4 & 2) != 0 && this->hp_324 > 0 )
  {
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      v3 = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
      v4 = *((_DWORD *)v3 + 1);
      if ( (v4 & 1) != 0 && (v4 & 0x20) != 0 && *((__int16 *)v3 + 0x192) > 0 && *((_DWORD *)v3 + 0x3D) )
      {
        v5 = (const Vec *)(v3 + 0x94);
        p_pos_94 = &v1->pos_94;
        PSVECSubtract(p_pos_94, (const Vec *)(v3 + 0x94), &b);
        v9 = b.y * b.y + b.x * b.x + b.z * b.z;
        if ( v9 <= 40000.0 && v9 > 0.0 )
        {
          scale = SQRTF(v9) * 0.8999999761581421 + 20.0;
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
          PSVECAdd(v5, &b, p_pos_94);
        }
        v1 = this;
      }
    }
    PSVECSubtract(&v1->pos_94, &pPL->pos_94, &b);
    b.y = 0.0;
    v11 = b.z * b.z + b.x * b.x;
    v7 = pPL->atari_2B4.m_radius2_10 + 100.0;
    if ( v11 <= v7 * v7 && v11 > 0.0 )
    {
      v12 = pPL->atari_2B4.m_radius2_10 + 100.0;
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
      PSVECScale(&b, &b, v12);
      v1->pos_94.x = pPL->pos_94.x + b.x;
      v1->pos_94.z = pPL->pos_94.z + b.z;
      PartsWorldPosCalc(v1);
    }
  }
}

//======================================================================
// em27JumpCk
// FO: 0x000A1550 | RVA: 0x000A2150 | VA: 0x004A2150 | address: VERIFIED
// 1.1.0 FO: 0x000A1610 | RVA: 0x000A2210 | VA: 0x004A2210 | code: same
// called by: em27_R1_Wait, em27_R1_Walk
//======================================================================
int __cdecl em27JumpCk(cEm27 *a1)
{
  uint32_t v1; // edx
  uint8_t *p_id_100; // ecx
  double v3; // st5
  double v4; // st4
  float v6; // [esp+Ch] [ebp-4h]

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  p_id_100 = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1 && *p_id_100 == 0xF )
    {
      v3 = a1->pos_94.x - *((float *)p_id_100 + 0xFFFFFFE5);
      v4 = a1->pos_94.z - *((float *)p_id_100 + 0xFFFFFFE7);
      v6 = v4 * v4 + v3 * v3;
      if ( v6 < 4000000.0 )
        break;
    }
    ++v1;
    p_id_100 += EmMgr.m_blockSize_C;
    if ( v1 >= EmMgr.m_nArray_8 )
      return 1;
  }
  return 0;
}

//======================================================================
// cEm27::move
// FO: 0x000A1600 | RVA: 0x000A2200 | VA: 0x004A2200 | address: VERIFIED
// 1.1.0 FO: 0x000A16C0 | RVA: 0x000A22C0 | VA: 0x004A22C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm27::move(cEm27 *this)
{
  GLOBAL_WK *v2; // ecx
  int v3; // et2
  double v4; // st7
  int v5; // et2
  double v6; // st7
  int v7; // et2
  double v8; // st7
  int v9; // et2
  double v10; // st7
  float y; // ecx
  float z; // edx
  float Ret; // [esp+8h] [ebp-18h] BYREF
  float v14; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

  v2 = pG;
  if ( pG->curRoomId_4FAC == 0x10B && (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 && this->hp_324 > 0 )
  {
    this->be_flag_4 &= 0xFFFFFFDD;
  }
  else
  {
    if ( this->r_no_0_FC )
    {
      em27DmCk(this);
      v2 = pG;
    }
    if ( this->Dash_wait_4B0 > 0.0 )
    {
      this->Dash_wait_4B0 = this->Dash_wait_4B0 - v2->deltaTime_70;
      v2 = pG;
    }
    if ( this->Esc_timer_4B4 > 0.0 )
      this->Esc_timer_4B4 = this->Esc_timer_4B4 - v2->deltaTime_70;
    this->Be_flg_408 &= 0xFFFFFF27;
    if ( (this->Be_flg_408 & 0x100) == 0 && GetWaterHeight(&this->pos_94, &Ret) )
      this->waterHeight_4AC = Ret - 300.0;
    if ( this->l_pl_378 < 250000.0 )
    {
      v3 = Rnd() % 0x3C;
      v14 = (float)(v3 + 0x3C);
      v4 = v14;
      this->Esc_timer_4B4 = v14;
      if ( v3 + 0x3C > 1 )
        this->Esc_timer_4B4 = v4 + 1.0 - pG->deltaTime_70;
    }
    if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 )
    {
      v5 = Rnd() % 0x3C;
      v14 = (float)(v5 + 0x3C);
      v6 = v14;
      this->Esc_timer_4B4 = v14;
      if ( v5 + 0x3C > 1 )
        this->Esc_timer_4B4 = v6 + 1.0 - pG->deltaTime_70;
    }
    if ( LOBYTE(pG->frameCounter_530C) == this->emListIndex_3A0 && (Rnd() & 1) != 0 )
    {
      v7 = Rnd() % 0x3C;
      v14 = (float)(v7 + 0x3C);
      v8 = v14;
      this->Esc_timer_4B4 = v14;
      if ( v7 + 0x3C > 1 )
        this->Esc_timer_4B4 = v8 + 1.0 - pG->deltaTime_70;
    }
    if ( this->Esc_timer_4B4 <= 0.0 )
    {
      if ( this->Go_timer_4B8 <= 0.0 )
      {
        v9 = Rnd() % 0x78;
        v14 = (float)(v9 + 0x78);
        v10 = v14;
        this->Go_timer_4B8 = v14;
        if ( v9 + 0x78 > 1 )
          this->Go_timer_4B8 = v10 + 1.0 - pG->deltaTime_70;
        if ( (Rnd() & 1) != 0 )
        {
          y = this->St_pos_458.y;
          z = this->St_pos_458.z;
          this->Go_pos_448.x = this->St_pos_458.x;
          this->Go_pos_448.y = y;
          this->Go_pos_448.z = z;
        }
        else
        {
          b.x = fRand1_1() * 10000.0;
          b.y = 0.0;
          b.z = fRand1_1() * 10000.0;
          PSMTXMultVec(this->mat_C, &b, &this->Go_pos_448);
        }
      }
      else
      {
        this->Go_timer_4B8 = 0.0;
      }
    }
    else
    {
      PSVECSubtract(&this->pos_94, &pPL->pos_94, &b);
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
      PSVECScale(&b, &b, 10000.0);
      PSVECAdd(&pPL->pos_94, &b, &this->Go_pos_448);
    }
    em27_R0_move_tbl[this->r_no_0_FC](this);
    if ( this->r_no_0_FC == 0xFF )
    {
      cEmMgr::destroy(&EmMgr, this);
    }
    else
    {
      em27ScaleReset(this);
      cModel::partsWorldCalc(this);
      EmAtCheck(this);
      em27ObaHitCk(this);
      cAtariInfo::move(&this->atari_2B4);
      cSatMgr::checkAir(&SatMgr, this, 0);
      em27WaterEffSet(this);
    }
  }
}

//======================================================================
// em27_R1_Wait
// FO: 0x000A1AF0 | RVA: 0x000A26F0 | VA: 0x004A26F0 | address: VERIFIED
// 1.1.0 FO: 0x000A1BB0 | RVA: 0x000A27B0 | VA: 0x004A27B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Wait(cEm27 *a1)
{
  bool v2; // zf
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // eax
  float a1a; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v2 )
      v4 = pFile_380[0xE];
    else
      v4 = pFile_380[7];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    v5 = (Rnd() & 0x3C) + 0x3C;
    a1a = (float)v5;
    a1->Timer_40C = a1a;
    if ( v5 > 1 )
      a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    a1->Spd_t_470.x = 0.0;
    a1->Spd_t_470.y = 0.0;
    a1->Spd_t_470.z = 0.0;
    a1->Spd_t_470.z = fRand1_1() * 10.0 + 10.0;
    ++a1->r_no_2_FE;
  }
  em27SetSPeed(a1, 0.1);
  MotionMove(a1, 0);
  if ( a1->Timer_40C <= 0.0 )
  {
    if ( (Rnd() & 7) != 0 || !em27JumpCk(a1) )
    {
      if ( a1->Dash_wait_4B0 > 0.0 )
      {
        if ( (Rnd() & 3) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
    }
  }
  else
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em27_R1_Walk
// FO: 0x000A1CD0 | RVA: 0x000A28D0 | VA: 0x004A28D0 | address: VERIFIED
// 1.1.0 FO: 0x000A1D90 | RVA: 0x000A2990 | VA: 0x004A2990 | code: same
// called by: nobody found
//======================================================================
void __cdecl em27_R1_Walk(cEm27 *a1)
{
  bool v2; // zf
  _DWORD *pFile_380; // eax
  double v4; // st7
  int v5; // eax
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a3 = 0.0;
    v2 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v2 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[9]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        a3,
        0);
      v4 = fRand1_1() * 25.0 + 60.0;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[8]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        a3,
        0);
      v4 = fRand1_1() * 25.0 + 30.0;
    }
    a1->Spd_t_470.z = v4;
    a1->Spd_t_470.x = 0.0;
    a1->Spd_t_470.y = fRand1_1() * 10.0;
    v5 = (Rnd() & 0x3C) + 0x3C;
    a1a = (float)v5;
    a1->Timer_40C = a1a;
    if ( v5 > 1 )
      a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1b = pG->deltaTime_70 * 0.09817477315664291;
  a1c = Muku(&a1->pos_94, &a1->Go_pos_448, a1->ang_A0.y, a1b) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  em27SetSPeed(a1, 0.1);
  if ( !MotionMove(a1, 0) || (Rnd() & 3) != 0 )
  {
    if ( a1->Dash_wait_4B0 > 0.0 )
    {
      if ( a1->Timer_40C <= 0.0 )
        *(_DWORD *)&a1->r_no_0_FC = 1;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
  else if ( a1->L_go_42C <= 9000000.0 || (Rnd() & 3) != 0 || !em27JumpCk(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
}

//======================================================================
// cEm27::cEm27
// FO: 0x000A1F60 | RVA: 0x000A2B60 | VA: 0x004A2B60 | address: VERIFIED
// 1.1.0 FO: 0x000A2020 | RVA: 0x000A2C20 | VA: 0x004A2C20 | code: same
// called by: nobody found
//======================================================================
cEm27 *__thiscall cEm27::cEm27(cEm27 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm27::`vftable';
  return this;
}

//======================================================================
// cEm27::cEm27_dtor_0
// FO: 0x000A1F80 | RVA: 0x000A2B80 | VA: 0x004A2B80 | address: VERIFIED
// 1.1.0 FO: 0x000A2040 | RVA: 0x000A2C40 | VA: 0x004A2C40 | code: same
// GameCube name: cEm27::~cEm27
// called by: nobody found
//======================================================================
void __thiscall cEm27::cEm27_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm27::cEm27_dtor
// FO: 0x000A1FA0 | RVA: 0x000A2BA0 | VA: 0x004A2BA0 | address: VERIFIED
// 1.1.0 FO: 0x000A2060 | RVA: 0x000A2C60 | VA: 0x004A2C60 | code: same
// GameCube name: cEm27::~cEm27
// called by: nobody found
//======================================================================
cEm27 *__thiscall cEm27::cEm27_dtor(cEm27 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm27::cEm27_0
// FO: 0x000A1FC0 | RVA: 0x000A2BC0 | VA: 0x004A2BC0 | address: VERIFIED
// 1.1.0 FO: 0x000A2080 | RVA: 0x000A2C80 | VA: 0x004A2C80 | code: same
// called by: nobody found
//======================================================================
cEm27 *__stdcall cEm27::cEm27_0(cEm27 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm27::`vftable';
  return a1;
}

//======================================================================
// Em27Init
// FO: 0x000A1FF0 | RVA: 0x000A2BF0 | VA: 0x004A2BF0 | address: VERIFIED
// 1.1.0 FO: 0x000A20B0 | RVA: 0x000A2CB0 | VA: 0x004A2CB0 | code: same
// address taken by: prologEm27
//======================================================================
cEm *__cdecl Em27Init(cEm27 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm27::`vftable';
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
// prologEm27
// FO: 0x000A2040 | RVA: 0x000A2C40 | VA: 0x004A2C40 | address: VERIFIED
// 1.1.0 FO: 0x000A2100 | RVA: 0x000A2D00 | VA: 0x004A2D00 | code: same
// called by: nobody found
//======================================================================
void prologEm27()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em27Init;
}

//======================================================================
// dynInit_flt_8501E4_plusPi_6FC1D0
// FO: 0x006FB630 | RVA: 0x006FC230 | VA: 0x00AFC230 | address: VERIFIED
// 1.1.0 FO: 0x006FC980 | RVA: 0x006FD580 | VA: 0x00AFD580 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501E4_plusPi_6FC1D0()
{
  flt_8501E4 = flt_7F5140 + 3.141592741012573;
}
// 7F5140: using guessed type float flt_7F5140;
// 8501E4: using guessed type float flt_8501E4;

