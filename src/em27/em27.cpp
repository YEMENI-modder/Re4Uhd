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
// call: void __usercall em27DmCk(cEm27 *a1@<esi>)
//======================================================================
void em27DmCk(cEm27 *em27)
{
  uint8_t Wep;
  int dm_val;

  if ( em27->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = em27->m_DmgInfo_328.m_Wep_6;
    em27->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      switch ( Wep )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
        case 0xB:
        case 0xC:
        case 0x10:
        case 0x11:
        case 0x1A:
        case 0x1B:
        case 0x21:
          dm_val = (Rnd() & 1) + 0x3E7;
          break;
        default:
          dm_val = 0x270F;
          break;
      }
      LifeDownSet2(em27, dm_val, 0, 0);
      if ( em27->hp_324 > 0 )
      {
        if ( em27->waterHeight_4AC + 300.0 >= em27->pos_94.y )
        {
          EmDmBloodSet2(em27, 0x1Fu, 7u, 0, ESP_CORE_FLAG_NONE, 0);
          EstSet_0(em27, 0xFFFFFFFF, 0, 0, 0x1Fu, 8u, ESP_CORE_FLAG_NONE, 0, em27, 0);
        }
        else
        {
          EmDmBloodSet2(em27, 0x1Fu, 6u, 0, ESP_CORE_FLAG_NONE, 0);
        }
      }
      em27->invisible_factor_154 = 1.0;
      if ( em27->hp_324 > 0 )
      {
        if ( em27->waterHeight_4AC >= (double)em27->pos_94.y )
        {
LABEL_22:
          *(uint32_t *)&em27->r_no_0_FC = 2;
          return;
        }
      }
      else
      {
        EmSetDie(em27);
        cEm::clearStatus(em27, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
        if ( em27->waterHeight_4AC >= (double)em27->pos_94.y )
        {
          if ( (Rnd() & 1) == 0 )
          {
            *(uint32_t *)&em27->r_no_0_FC = 0x102;
            return;
          }
          goto LABEL_22;
        }
      }
      *(uint32_t *)&em27->r_no_0_FC = 0x202;
    }
  }
}

//======================================================================
// em27_R0_Move
// FO: 0x0009F5A0 | RVA: 0x000A01A0 | VA: 0x004A01A0 | address: VERIFIED
// 1.1.0 FO: 0x0009F660 | RVA: 0x000A0260 | VA: 0x004A0260 | code: same
// called by: nobody found
//======================================================================
void em27_R0_Move(cEm27 *em27)
{
  em27_R1_move_tbl[em27->r_no_1_FD](em27);
}

//======================================================================
// em27_R1_Turn180
// FO: 0x0009F5D0 | RVA: 0x000A01D0 | VA: 0x004A01D0 | address: VERIFIED
// 1.1.0 FO: 0x0009F690 | RVA: 0x000A0290 | VA: 0x004A0290 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Turn180(cEm27 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v3;
  uint16_t *pMot;
  uint8_t rndRet;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
      v3 = pFile[0xC];
    else
      v3 = pFile[0xB];
    pMot = (uint16_t *)((char *)pFile + v3);
    rndRet = Rnd();
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 5u, (MOTION_FLAGS_mb)((((rndRet & 1) == 0) << 6) | 1), 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Dash_wait_4B0 > 0.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em27_R0_Damage
// FO: 0x0009F6A0 | RVA: 0x000A02A0 | VA: 0x004A02A0 | address: VERIFIED
// 1.1.0 FO: 0x0009F760 | RVA: 0x000A0360 | VA: 0x004A0360 | code: same
// called by: nobody found
//======================================================================
void em27_R0_Damage(cEm27 *em27)
{
  em27->Be_flg_408 |= 8u;
  em27_R1_dm_tbl[em27->r_no_1_FD](em27);
}

//======================================================================
// em27_R1_Dm_Air
// FO: 0x0009F6D0 | RVA: 0x000A02D0 | VA: 0x004A02D0 | address: VERIFIED
// 1.1.0 FO: 0x0009F790 | RVA: 0x000A0390 | VA: 0x004A0390 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Dm_Air(cEm27 *pEm)
{
  uint8_t r_no_2;
  uint8_t rndRet;
  uint32_t *pFile;
  double v4;
  Vec b;
  float m[3][4];

  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      pEm->ang_A0.y = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927) + pEm->ang_A0.y;
      rndRet = Rnd();
      pFile = pEm->pFile_380;
      rndRet &= 1u;
      pEm->r_no_3_FF = rndRet;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x13]),
        0,
        3u,
        (MOTION_FLAGS_mb)(rndRet != 0 ? 0x41 : 1),
        0.0,
        0);
      ++pEm->r_no_2_FE;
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
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)(pEm->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      pEm->Spd_464.x = 0.0;
      pEm->Spd_464.y = -100.0;
      pEm->Spd_464.z = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      pEm->Spd_464.y = pEm->Spd_464.y - pG->deltaTime_70 * 5.0;
      PSMTXRotRad(m, 0x79, pEm->ang_A0.y);
      PSMTXMultVecSR(m, &pEm->Spd_464, &b);
      PSVECScale(&b, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      MotionMove(pEm, 0);
      if ( pEm->waterHeight_4AC > (double)pEm->pos_94.y )
        goto LABEL_7;
      return;
    case 4:
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_9;
    case 5:
LABEL_9:
      pEm->Spd_464.y = pG->deltaTime_70 * 20.0 + pEm->Spd_464.y;
      PSMTXRotRad(m, 0x79, pEm->ang_A0.y);
      PSMTXMultVecSR(m, &pEm->Spd_464, &b);
      PSVECScale(&b, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      v4 = pEm->waterHeight_4AC - 300.0;
      if ( pEm->pos_94.y < v4 )
      {
        pEm->pos_94.y = v4;
        pEm->Spd_464.y = 0.0;
      }
      MotionMove(pEm, 0);
      if ( pEm->Spd_464.y > 0.0 )
      {
        if ( pEm->hp_324 > 0 )
        {
LABEL_7:
          ++pEm->r_no_2_FE;
        }
        else
        {
          *(uint16_t *)&pEm->r_no_0_FC = 3;
          pEm->r_no_2_FE = 0;
        }
      }
      return;
    case 6:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14)),
        0,
        3u,
        (MOTION_FLAGS_mb)(pEm->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_15;
    case 7:
LABEL_15:
      if ( MotionMove(pEm, 0) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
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
void em27_R0_Die(cEm27 *em27)
{
  em27->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em27->Be_flg_408 |= 8u;
  em27_R1_die_tbl[em27->r_no_1_FD](em27);
}

//======================================================================
// em27_R1_Die_Normal
// FO: 0x0009FB50 | RVA: 0x000A0750 | VA: 0x004A0750 | address: VERIFIED
// 1.1.0 FO: 0x0009FC10 | RVA: 0x000A0810 | VA: 0x004A0810 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Die_Normal(cEm27 *em27)
{
  int v1;
  bool flag;
  uint8_t v3;
  uint32_t *pFile;
  uint32_t ItemAt;
  double v6;
  int v7;
  double v8;
  cParts *PartsPtr;
  int v10;
  uint32_t *pFile2;
  float start_seq_frame;
  int start_seq_framea;
  float start_seq_frame2;
  float Spd_y;
  float limitAngleRet;
  float sinRet;
  float pos_y;
  float v19;
  float Spd_y2;
  float rad;
  float pos_y2;
  float v23;
  Vec pOfs;

  em27->Be_flg_408 |= 0x80u;
  switch ( em27->r_no_2_FE )
  {
    case 0:
      v1 = em27->r_no_3_FF != 0 ? 0x41 : 1;
      v3 = Rnd() & 1;
      flag = v3 == 0;
      em27->Die_type_4BD = v3;
      pFile = em27->pFile_380;
      start_seq_frame = 0.0;
      if ( flag )
        MotionSetCore(
          em27,
          &em27->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x1C]),
          0,
          0xFu,
          (MOTION_FLAGS_mb)v1,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em27,
          &em27->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x15]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)v1,
          start_seq_frame,
          0);
      Ctrl12CntAdd(em27->pCtrlGroup_4C0, CTRL12_ID_CNT_EM27_DIE, 1);
      em27->atari_2B4.m_flag_1A &= 0xFCFFu;
      em27->Timer_40C = 120.0;
      em27->Timer_40C = 1.0 - pG->deltaTime_70 + 120.0;
      em27->Spd_464.y = fRand1_1() * 3.141592741012573;
      em27->Timer2_410 = 0.0;
      if ( em27->type_101 == 1 )
        ItemAt = SceAtCreateItemAt(&em27->pos_94, ITEM_BLACK_BASS_L, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      else
        ItemAt = SceAtCreateItemAt(&em27->pos_94, ITEM_BLACK_BASS, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      SceAtSetItemModel(ItemAt, (cObj *)em27);
      ++em27->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      Spd_y = pG->deltaTime_70 * 0.09817477315664291 + em27->Spd_464.y;
      em27->Spd_464.y = Spd_y;
      limitAngleRet = LIMIT_ANGLE(Spd_y);
      em27->Spd_464.y = limitAngleRet;
      if ( em27->Timer2_410 <= 0.0 )
      {
        pos_y = pG->deltaTime_70 * 5.0 + em27->pos_94.y;
        em27->pos_94.y = pos_y;
        v6 = em27->waterHeight_4AC + 150.0;
        if ( v6 < pos_y )
        {
          em27->pos_94.y = v6;
          em27->Timer2_410 = 1.0;
        }
      }
      else
      {
        sinRet = sin(limitAngleRet);
        em27->pos_94.y = sinRet * 3.0 * pG->deltaTime_70 + em27->pos_94.y;
      }
      MotionMove(em27, 0);
      if ( em27->Timer_40C <= 0.0 )
        ++em27->r_no_2_FE;
      else
        em27->Timer_40C = em27->Timer_40C - pG->deltaTime_70;
      return;
    case 2:
      v7 = Rnd() % 0x3C;
      v19 = (float)(v7 + 0x3C);
      em27->Timer_40C = v19;
      if ( v7 + 0x3C > 1 )
        em27->Timer_40C = v19 + 1.0 - pG->deltaTime_70;
      em27->Timer2_410 = 0.0;
      em27->Spd_464.y = fRand1_1() * 3.141592741012573;
      ++em27->r_no_2_FE;
      goto LABEL_19;
    case 3:
LABEL_19:
      Spd_y2 = pG->deltaTime_70 * 0.09817477315664291 + em27->Spd_464.y;
      em27->Spd_464.y = Spd_y2;
      rad = LIMIT_ANGLE(Spd_y2);
      em27->Spd_464.y = rad;
      pos_y2 = SINF(rad) * 3.0 * pG->deltaTime_70 + em27->pos_94.y;
      em27->pos_94.y = pos_y2;
      v8 = em27->waterHeight_4AC + 150.0;
      if ( v8 < pos_y2 )
        em27->pos_94.y = pos_y2 * 0.8999999761581421 + v8 * 0.1000000014901161;
      if ( em27->Timer2_410 <= 0.0 )
      {
        PartsPtr = cModel::getPartsPtr(em27, 4);
        pOfs.x = PartsPtr->world_70.x;
        pOfs.y = em27->waterHeight_4AC + 300.0;
        pOfs.z = PartsPtr->world_70.z;
        EstSet_0(0, 0xFFFFFFFF, &pOfs, &em27->ang_A0, 0x1Fu, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        v10 = Rnd() % 0x3C;
        v23 = (float)(v10 + 5);
        em27->Timer2_410 = v23;
        if ( v10 + 5 > 1 )
          em27->Timer2_410 = v23 + 1.0 - pG->deltaTime_70;
        pFile2 = em27->pFile_380;
        start_seq_frame2 = 0.0;
        start_seq_framea = em27->r_no_3_FF != 0 ? 0x41 : 1;
        if ( em27->Die_type_4BD )
          MotionSetCore(
            em27,
            &em27->Motion_1D8,
            (uint16_t *)((char *)pFile2 + pFile2[0x1B]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)start_seq_framea,
            start_seq_frame2,
            0);
        else
          MotionSetCore(
            em27,
            &em27->Motion_1D8,
            (uint16_t *)((char *)pFile2 + pFile2[0x1C]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)start_seq_framea,
            start_seq_frame2,
            0);
      }
      else
      {
        em27->Timer2_410 = em27->Timer2_410 - pG->deltaTime_70;
      }
      MotionMove(em27, 0);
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
// call: void __usercall em27SetSPeed(cEm27 *a1@<esi>, float a2)
//======================================================================
void em27SetSPeed(cEm27 *em27, float a2)
{
  double v2;
  double v3;
  Vec b;
  float m[3][4];

  v2 = 1.0 - a2;
  em27->Spd_464.x = em27->Spd_t_470.x * a2 + em27->Spd_464.x * v2;
  em27->Spd_464.y = em27->Spd_t_470.y * a2 + em27->Spd_464.y * v2;
  em27->Spd_464.z = a2 * em27->Spd_t_470.z + v2 * em27->Spd_464.z;
  PSMTXRotRad(m, 0x79, em27->ang_A0.y);
  PSMTXMultVecSR(m, &em27->Spd_464, &b);
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(&em27->pos_94, &b, &em27->pos_94);
  v3 = em27->waterHeight_4AC - 300.0;
  if ( em27->pos_94.y < v3 )
    em27->pos_94.y = v3;
  if ( em27->waterHeight_4AC < (double)em27->pos_94.y )
    em27->pos_94.y = em27->waterHeight_4AC;
}

//======================================================================
// em27ScaleReset
// FO: 0x000A0210 | RVA: 0x000A0E10 | VA: 0x004A0E10 | address: VERIFIED
// 1.1.0 FO: 0x000A02D0 | RVA: 0x000A0ED0 | VA: 0x004A0ED0 | code: same
// called by: cEm27::move
// call: void __usercall em27ScaleReset(cEm27 *a1@<esi>)
//======================================================================
void em27ScaleReset(cEm27 *em27)
{
  cParts *PartsPtr;
  cParts *part;

  if ( (em27->Be_flg_408 & 0x10) == 0 )
  {
    PartsPtr = cModel::getPartsPtr(em27, 1);
    PartsPtr->scale_AC.x = PartsPtr->scale_AC.x * 0.8999999761581421 + 0.1000000014901161;
    PartsPtr->scale_AC.y = PartsPtr->scale_AC.y * 0.8999999761581421 + 0.1000000014901161;
    PartsPtr->scale_AC.z = 0.8999999761581421 * PartsPtr->scale_AC.z + 0.1000000014901161;
    part = cModel::getPartsPtr(em27, 3);
    part->scale_AC.x = part->scale_AC.x * 0.8999999761581421 + 0.1000000014901161;
    part->scale_AC.y = part->scale_AC.y * 0.8999999761581421 + 0.1000000014901161;
    part->scale_AC.z = 0.8999999761581421 * part->scale_AC.z + 0.1000000014901161;
  }
}

//======================================================================
// em27MotionMoveScale
// FO: 0x000A02D0 | RVA: 0x000A0ED0 | VA: 0x004A0ED0 | address: VERIFIED
// 1.1.0 FO: 0x000A0390 | RVA: 0x000A0F90 | VA: 0x004A0F90 | code: same
// called by: em27_R1_Dm_Big, em27_R1_Dm_Normal, em27_R1_Jump
// call: uint32_t __usercall em27MotionMoveScale@<eax>(cEm27 *a1@<esi>)
//======================================================================
uint32_t em27MotionMoveScale(cEm27 *pEm)
{
  uint32_t motionMoveRet;
  cParts *PartsPtr;
  float v4;
  float v5;
  float v6;
  Vec Ang_move;
  Vec Pos_move;

  v4 = 1.0 / pEm->scale_AC.x;
  v5 = 1.0 / pEm->scale_AC.y;
  v6 = 1.0 / pEm->scale_AC.z;
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &Pos_move, &Ang_move);
  Pos_move.x = Pos_move.x * v4;
  Pos_move.y = Pos_move.y * v5;
  Pos_move.z = Pos_move.z * v6;
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &Pos_move, &Ang_move);
  motionMoveRet = MotionMove(pEm, 0);
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  PartsPtr->pos_94.y = PartsPtr->pos_94.y * v5;
  PartsPtr->l_mat_3C[1][3] = v5 * PartsPtr->l_mat_3C[1][3];
  return motionMoveRet;
}

//======================================================================
// em27WaterEffSet
// FO: 0x000A03C0 | RVA: 0x000A0FC0 | VA: 0x004A0FC0 | address: VERIFIED
// 1.1.0 FO: 0x000A0480 | RVA: 0x000A1080 | VA: 0x004A1080 | code: same
// called by: cEm27::move
// call: void __usercall em27WaterEffSet(cEm27 *a1@<esi>)
//======================================================================
void em27WaterEffSet(cEm27 *em27)
{
  float x;
  float z;
  cParts *PartsPtr;
  double v4;
  uint8_t call_no;
  uint8_t call_no2;
  float v7;
  Vec pOfs;

  if ( SLOBYTE(em27->Be_flg_408) >= 0 && (em27->be_flag_4 & 2) != 0 )
  {
    x = em27->pos_94.x;
    z = em27->pos_94.z;
    v7 = em27->waterHeight_4AC + 300.0;
    pOfs.y = v7;
    pOfs.x = x;
    pOfs.z = z;
    PartsPtr = cModel::getPartsPtr(em27, 0);
    v4 = v7;
    if ( v7 < (double)PartsPtr->world_70.y && PartsPtr->world_old_7C.y < v4 )
    {
      AddWaterPower(&em27->pos_94, -0.5);
      EstSet_0(0, 0xFFFFFFFF, &pOfs, &em27->ang_A0, 0x1Fu, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(em27, 0xFFFFFFFF, 0, 0, 0x1Fu, 4u, ESP_CORE_FLAG_NONE, 0, em27, 0);
      call_no = (Rnd() & 3) + 4;
      if ( pG->Rno0_20 == 3 )
        SndCall(8u, call_no, &em27->pos_94, em27->id_100, 0, em27);
      v4 = v7;
    }
    if ( PartsPtr->world_70.y < v4 && PartsPtr->world_old_7C.y > v4 )
    {
      AddWaterPower(&em27->pos_94, 0.5);
      EstSet_0(0, 0xFFFFFFFF, &pOfs, &em27->ang_A0, 0x1Fu, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      call_no2 = (Rnd() & 1) + 7;
      if ( pG->Rno0_20 == 3 )
        SndCall(8u, call_no2, &em27->pos_94, em27->id_100, 0, em27);
    }
  }
}

//======================================================================
// cEm27::setWaterHeight
// FO: 0x000A0610 | RVA: 0x000A1210 | VA: 0x004A1210 | address: VERIFIED
// 1.1.0 FO: 0x000A06D0 | RVA: 0x000A12D0 | VA: 0x004A12D0 | code: same
// called by: r107_setFish
// call: __thiscall
//======================================================================
void cEm27::setWaterHeight(cEm27 *this, float a2)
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
void em27_R0_Init(cEm27 *pEm)
{
  uint32_t *pFile;
  double fRand0Ret;
  bool flag;
  double v4;
  int v5;
  double v6;
  float z;
  double fRand1Ret;
  uint32_t *pFile2;
  float Ret;
  float v11;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  pEm->ot_type_12F = 0;
  if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[5]) )
  {
    pEm->be_flag_4 &= ~0x10u;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 300.0;
    vec3.y = 300.0;
    vec3.z = 300.0;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F5110;
    pEm->hp_324 = 0x3E8;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_parts1_404 = 0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    fRand0Ret = fRand0_1();
    flag = pEm->type_101 == 1;
    v11 = fRand0Ret * 0.5 + 1.0;
    if ( flag )
      v11 = 3.0;
    v4 = v11;
    pEm->scale_AC.x = v11;
    pEm->scale_AC.y = v4;
    pEm->scale_AC.z = v4;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 250.0, 100.0, 100.0, 100.0, 1, 0x2800u, 0xAu);
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    YarareInit(pEm, 0.0, 0.0, -100.0, 100.0, 250.0, 5, 5u);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6), 0x1Fu, ESP_DATALOAD_MULTI_OK);
    pEm->Be_flg_408 = 0;
    v5 = Rnd() % 0x96;
    v11 = (float)(v5 + 0xD2);
    v6 = v11;
    pEm->Dash_wait_4B0 = v11;
    if ( v5 + 0xD2 > 1 )
      pEm->Dash_wait_4B0 = v6 + 1.0 - pG->deltaTime_70;
    pEm->Esc_timer_4B4 = 0.0;
    pEm->Spd_464.x = 0.0;
    pEm->Spd_464.y = 0.0;
    pEm->Spd_464.z = 0.0;
    pEm->Spd_t_470.x = 0.0;
    pEm->Spd_t_470.y = 0.0;
    pEm->Spd_t_470.z = 0.0;
    pEm->Go_timer_4B8 = 0.0;
    pEm->St_pos_458.x = pEm->pos_94.x;
    pEm->St_pos_458.y = pEm->pos_94.y;
    z = pEm->pos_94.z;
    pEm->waterHeight_4AC = 400.0;
    pEm->St_pos_458.z = z;
    if ( GetWaterHeight(&pEm->pos_94, &Ret) )
      pEm->waterHeight_4AC = Ret;
    if ( pEm->waterHeight_4AC < (double)pEm->pos_94.y )
      pEm->pos_94.y = pEm->waterHeight_4AC;
    pEm->Start_pos_47C = pEm->pos_94;
    pEm->Start_ang_488 = pEm->ang_A0;
    pEm->pCtrlSe_4C4 = GetCtrlCtrl11();
    pEm->pCtrlGroup_4C0 = GetCtrlCtrl12();
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    fRand1Ret = fRand1_1();
    pFile2 = pEm->pFile_380;
    pEm->ang_A0.y = fRand1Ret * 3.141592741012573;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[7]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(pEm, 0);
    em27_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em27() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em27_R1_Dash
// FO: 0x000A0AA0 | RVA: 0x000A16A0 | VA: 0x004A16A0 | address: VERIFIED
// 1.1.0 FO: 0x000A0B60 | RVA: 0x000A1760 | VA: 0x004A1760 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Dash(cEm27 *pEm)
{
  int v2;
  int v3;
  int v4;
  float a1a;
  float a1b;
  float a1d;
  float a1e;
  float a1c;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 6;
    a1a = (float)(v2 + 7);
    pEm->Timer_40C = a1a;
    if ( v2 + 7 > 1 )
      pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    v3 = Rnd() % 0x3C;
    a1b = (float)(v3 + 0xD2);
    pEm->Dash_wait_4B0 = a1b;
    if ( v3 + 0xD2 > 1 )
      pEm->Dash_wait_4B0 = a1b + 1.0 - pG->deltaTime_70;
    pEm->Spd_t_470.x = 0.0;
    pEm->Spd_t_470.y = fRand1_1() * 15.0;
    pEm->Spd_t_470.z = 130.0;
    ++pEm->r_no_2_FE;
  }
  a1d = pG->deltaTime_70 * 0.1963495463132858;
  a1e = Muku(&pEm->pos_94, &pEm->Go_pos_448, pEm->ang_A0.y, a1d) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1e;
  pEm->ang_A0.y = LIMIT_ANGLE(a1e);
  em27SetSPeed(pEm, 0.5);
  MotionMove(pEm, 0);
  if ( pEm->Timer_40C <= 0.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    v4 = Rnd() % 0x96;
    a1c = (float)(v4 + 0xD2);
    pEm->Dash_wait_4B0 = a1c;
    if ( v4 + 0xD2 > 1 )
      pEm->Dash_wait_4B0 = a1c + 1.0 - pG->deltaTime_70;
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em27_R1_Bank
// FO: 0x000A0D10 | RVA: 0x000A1910 | VA: 0x004A1910 | address: VERIFIED
// 1.1.0 FO: 0x000A0DD0 | RVA: 0x000A19D0 | VA: 0x004A19D0 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Bank(cEm27 *em27)
{
  double v1;
  float z;
  float dy;
  float v4;
  Vec pOfs;

  if ( em27->r_no_2_FE )
  {
    if ( em27->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em27,
      &em27->Motion_1D8,
      (uint16_t *)((char *)em27->pFile_380 + *((uint32_t *)em27->pFile_380 + 0xD)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em27->Spd_t_470.z = fRand1_1() * 25.0 + 100.0;
    em27->Spd_t_470.x = 0.0;
    em27->Spd_t_470.y = fRand1_1() * 10.0;
    if ( (em27->be_flag_4 & 2) != 0 )
    {
      v1 = em27->waterHeight_4AC + 300.0;
      z = em27->pos_94.z;
      pOfs.x = em27->pos_94.x;
      pOfs.y = v1;
      pOfs.z = z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, &em27->ang_A0, 0x1Fu, 0xFu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    SndCall(8u, 0, &em27->pos_94, em27->id_100, 0, em27);
    ++em27->r_no_2_FE;
  }
  dy = pG->deltaTime_70 * 0.09817477315664291;
  v4 = Muku(&em27->pos_94, &em27->Go_pos_448, em27->ang_A0.y, dy) + em27->ang_A0.y;
  em27->ang_A0.y = v4;
  em27->ang_A0.y = LIMIT_ANGLE(v4);
  em27SetSPeed(em27, 0.1);
  if ( MotionMove(em27, 0) )
    *(uint32_t *)&em27->r_no_0_FC = 0x101;
}

//======================================================================
// em27_R1_Jump
// FO: 0x000A0F10 | RVA: 0x000A1B10 | VA: 0x004A1B10 | address: VERIFIED
// 1.1.0 FO: 0x000A0FD0 | RVA: 0x000A1BD0 | VA: 0x004A1BD0 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Jump(cEm27 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v3;
  int v4;
  uint16_t *pMot;
  uint16_t *pSeq;
  uint8_t rndRet;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flag = (Rnd() & 1) == 1;
    pFile = pEm->pFile_380;
    if ( flag )
    {
      v3 = pFile[0x10];
      v4 = pFile[0x1E];
    }
    else
    {
      v3 = pFile[0xF];
      v4 = pFile[0x1D];
    }
    pMot = (uint16_t *)((char *)pFile + v3);
    pSeq = (uint16_t *)((char *)pFile + v4);
    rndRet = Rnd();
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)(((rndRet & 1) == 0) << 6), 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( em27MotionMoveScale(pEm) )
  {
    if ( pEm->Dash_wait_4B0 > 0.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em27_R1_Dm_Normal
// FO: 0x000A0FE0 | RVA: 0x000A1BE0 | VA: 0x004A1BE0 | address: VERIFIED
// 1.1.0 FO: 0x000A10A0 | RVA: 0x000A1CA0 | VA: 0x004A1CA0 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Dm_Normal(cEm27 *pEm)
{
  MOTION_FLAGS_mb attr;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->ang_A0.y = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927) + pEm->ang_A0.y;
    if ( (Rnd() & 1) != 0 )
    {
      attr = 0;
      pEm->r_no_3_FF = 0;
    }
    else
    {
      attr = 0x40;
      pEm->r_no_3_FF = 1;
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x11)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1F)),
      3u,
      attr,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( em27MotionMoveScale(pEm) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && pEm->hp_324 <= 0 )
  {
    *(uint16_t *)&pEm->r_no_0_FC = 3;
    pEm->r_no_2_FE = 0;
  }
}

//======================================================================
// em27_R1_Dm_Big
// FO: 0x000A1100 | RVA: 0x000A1D00 | VA: 0x004A1D00 | address: VERIFIED
// 1.1.0 FO: 0x000A11C0 | RVA: 0x000A1DC0 | VA: 0x004A1DC0 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Dm_Big(cEm27 *pEm)
{
  uint8_t rndRet;
  uint32_t *pFile;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->ang_A0.y = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927) + pEm->ang_A0.y;
    rndRet = Rnd();
    pFile = pEm->pFile_380;
    rndRet &= 1u;
    pEm->r_no_3_FF = rndRet;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x12]),
      0,
      3u,
      rndRet != 0 ? (MOTION_FLAGS_mb)0x40 : (MOTION_FLAGS_mb)0,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( em27MotionMoveScale(pEm) )
  {
    *(uint16_t *)&pEm->r_no_0_FC = 3;
    pEm->r_no_2_FE = 0;
  }
}

//======================================================================
// em27ObaHitCk
// FO: 0x000A11F0 | RVA: 0x000A1DF0 | VA: 0x004A1DF0 | address: VERIFIED
// 1.1.0 FO: 0x000A12B0 | RVA: 0x000A1EB0 | VA: 0x004A1EB0 | code: same
// called by: cEm27::move
// call: __thiscall
//======================================================================
void em27ObaHitCk(cEm27 *this)
{
  cEm27 *pMod;
  uint32_t i;
  char *blockSize;
  int v4;
  const Vec *vec2;
  Vec *p_pos;
  double v7;
  float src2;
  float scale;
  float v11;
  float scale2;
  Vec b;

  pMod = this;
  if ( (this->Be_flg_408 & 0x40) == 0 && (this->be_flag_4 & 2) != 0 && this->hp_324 > 0 )
  {
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      blockSize = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
      v4 = *((uint32_t *)blockSize + 1);
      if ( (v4 & 1) != 0 && (v4 & 0x20) != 0 && *((int16_t *)blockSize + 0x192) > 0 && *((uint32_t *)blockSize + 0x3D) )
      {
        vec2 = (const Vec *)(blockSize + 0x94);
        p_pos = &pMod->pos_94;
        PSVECSubtract(p_pos, (const Vec *)(blockSize + 0x94), &b);
        src2 = b.y * b.y + b.x * b.x + b.z * b.z;
        if ( src2 <= 40000.0 && src2 > 0.0 )
        {
          scale = SQRTF(src2) * 0.8999999761581421 + 20.0;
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
          PSVECAdd(vec2, &b, p_pos);
        }
        pMod = this;
      }
    }
    PSVECSubtract(&pMod->pos_94, &pPL->pos_94, &b);
    b.y = 0.0;
    v11 = b.z * b.z + b.x * b.x;
    v7 = pPL->atari_2B4.m_radius2_10 + 100.0;
    if ( v11 <= v7 * v7 && v11 > 0.0 )
    {
      scale2 = pPL->atari_2B4.m_radius2_10 + 100.0;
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
      PSVECScale(&b, &b, scale2);
      pMod->pos_94.x = pPL->pos_94.x + b.x;
      pMod->pos_94.z = pPL->pos_94.z + b.z;
      PartsWorldPosCalc(pMod);
    }
  }
}

//======================================================================
// em27JumpCk
// FO: 0x000A1550 | RVA: 0x000A2150 | VA: 0x004A2150 | address: VERIFIED
// 1.1.0 FO: 0x000A1610 | RVA: 0x000A2210 | VA: 0x004A2210 | code: same
// called by: em27_R1_Wait, em27_R1_Walk
//======================================================================
int em27JumpCk(cEm27 *em27)
{
  uint32_t v1;
  uint8_t *p_id;
  double v3;
  double v4;
  float v6;

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  p_id = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1 && *p_id == 0xF )
    {
      v3 = em27->pos_94.x - *((float *)p_id + 0xFFFFFFE5);
      v4 = em27->pos_94.z - *((float *)p_id + 0xFFFFFFE7);
      v6 = v4 * v4 + v3 * v3;
      if ( v6 < 4000000.0 )
        break;
    }
    ++v1;
    p_id += EmMgr.m_blockSize_C;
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
// call: __thiscall
//======================================================================
void cEm27::move(cEm27 *this)
{
  GLOBAL_WK *game;
  int v3;
  double v4;
  int v5;
  double v6;
  int v7;
  double v8;
  int v9;
  double v10;
  float y;
  float z;
  float Ret;
  float v14;
  Vec b;

  game = pG;
  if ( pG->curRoomId_4FAC == ROOM_R10B && (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 && this->hp_324 > 0 )
  {
    this->be_flag_4 &= 0xFFFFFFDD;
  }
  else
  {
    if ( this->r_no_0_FC )
    {
      em27DmCk(this);
      game = pG;
    }
    if ( this->Dash_wait_4B0 > 0.0 )
    {
      this->Dash_wait_4B0 = this->Dash_wait_4B0 - game->deltaTime_70;
      game = pG;
    }
    if ( this->Esc_timer_4B4 > 0.0 )
      this->Esc_timer_4B4 = this->Esc_timer_4B4 - game->deltaTime_70;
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
void em27_R1_Wait(cEm27 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v4;
  int v5;
  float a1a;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
      v4 = pFile[0xE];
    else
      v4 = pFile[7];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    v5 = (Rnd() & 0x3C) + 0x3C;
    a1a = (float)v5;
    pEm->Timer_40C = a1a;
    if ( v5 > 1 )
      pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    pEm->Spd_t_470.x = 0.0;
    pEm->Spd_t_470.y = 0.0;
    pEm->Spd_t_470.z = 0.0;
    pEm->Spd_t_470.z = fRand1_1() * 10.0 + 10.0;
    ++pEm->r_no_2_FE;
  }
  em27SetSPeed(pEm, 0.1);
  MotionMove(pEm, 0);
  if ( pEm->Timer_40C <= 0.0 )
  {
    if ( (Rnd() & 7) != 0 || !em27JumpCk(pEm) )
    {
      if ( pEm->Dash_wait_4B0 > 0.0 )
      {
        if ( (Rnd() & 3) != 0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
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

//======================================================================
// em27_R1_Walk
// FO: 0x000A1CD0 | RVA: 0x000A28D0 | VA: 0x004A28D0 | address: VERIFIED
// 1.1.0 FO: 0x000A1D90 | RVA: 0x000A2990 | VA: 0x004A2990 | code: same
// called by: nobody found
//======================================================================
void em27_R1_Walk(cEm27 *pEm)
{
  bool flag;
  uint32_t *pFile;
  double v4;
  int v5;
  float start_seq_frame;
  float a1a;
  float a1b;
  float a1c;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[9]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      v4 = fRand1_1() * 25.0 + 60.0;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[8]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      v4 = fRand1_1() * 25.0 + 30.0;
    }
    pEm->Spd_t_470.z = v4;
    pEm->Spd_t_470.x = 0.0;
    pEm->Spd_t_470.y = fRand1_1() * 10.0;
    v5 = (Rnd() & 0x3C) + 0x3C;
    a1a = (float)v5;
    pEm->Timer_40C = a1a;
    if ( v5 > 1 )
      pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1b = pG->deltaTime_70 * 0.09817477315664291;
  a1c = Muku(&pEm->pos_94, &pEm->Go_pos_448, pEm->ang_A0.y, a1b) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  em27SetSPeed(pEm, 0.1);
  if ( !MotionMove(pEm, 0) || (Rnd() & 3) != 0 )
  {
    if ( pEm->Dash_wait_4B0 > 0.0 )
    {
      if ( pEm->Timer_40C <= 0.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 1;
      else
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    }
  }
  else if ( pEm->L_go_42C <= 9000000.0 || (Rnd() & 3) != 0 || !em27JumpCk(pEm) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x501;
  }
}

//======================================================================
// cEm27::cEm27
// FO: 0x000A1F60 | RVA: 0x000A2B60 | VA: 0x004A2B60 | address: VERIFIED
// 1.1.0 FO: 0x000A2020 | RVA: 0x000A2C20 | VA: 0x004A2C20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm27 *cEm27::cEm27(cEm27 *this)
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
// call: __thiscall
//======================================================================
void cEm27::cEm27_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm27::cEm27_dtor
// FO: 0x000A1FA0 | RVA: 0x000A2BA0 | VA: 0x004A2BA0 | address: VERIFIED
// 1.1.0 FO: 0x000A2060 | RVA: 0x000A2C60 | VA: 0x004A2C60 | code: same
// GameCube name: cEm27::~cEm27
// called by: nobody found
// call: __thiscall
//======================================================================
cEm27 *cEm27::cEm27_dtor(cEm27 *this, int a2)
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
// call: __stdcall
//======================================================================
cEm27 *cEm27::cEm27_0(cEm27 *em27)
{
  if ( !em27 )
    return 0;
  cEm::cEm(em27);
  em27->__vftable = &cEm27::`vftable';
  return em27;
}

//======================================================================
// Em27Init
// FO: 0x000A1FF0 | RVA: 0x000A2BF0 | VA: 0x004A2BF0 | address: VERIFIED
// 1.1.0 FO: 0x000A20B0 | RVA: 0x000A2CB0 | VA: 0x004A2CB0 | code: same
// address taken by: prologEm27
//======================================================================
cEm *Em27Init(cEm27 *em27)
{
  cEm *result;

  if ( em27 )
  {
    result = cEm::cEm(em27);
    em27->__vftable = &cEm27::`vftable';
    em27->Motion_1D8.Mot_flag_44 |= 0x2200000u;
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

