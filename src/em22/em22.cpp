// em22/em22.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 69 | FO 0x0008C370 .. 0x006FB590

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em22_R0_move_tbl[5])(cEm22 *) = // EXE VA 0x00BF3A18 (1.1.0: 0x00BF4A18) LIKELY
{
  &em22_R0_Init,
  &em22_R0_Move,
  &em22_R0_Damage,
  &em22_R0_Die,
  &Em_R0_Scenario
};
void (__cdecl *em22_R1_die_tbl[1])(cEm22 *) = { &em22_R1_Die_Lost }; // EXE VA 0x00BF3A2C (1.1.0: 0x00BF4A2C) LIKELY
void (__cdecl *em22_R1_move_tbl[2])(cEm22 *) = { &em22_R1_br_dummy, &em22_R1_Goto }; // EXE VA 0x00BF3A30 (1.1.0: 0x00BF4A30) LIKELY
void (__cdecl *em22_R1_move_tbl_4[2])(cEm22 *) = { &em22_R1_Goto, &em22_R1_br_dummy }; // EXE VA 0x00BF3A34 (1.1.0: 0x00BF4A34) LIKELY
void (__cdecl *em22_R1_dm_tbl[2])(cEm22 *) = { &em22_R1_Dm_Small, &em22_R1_Dm_Blow }; // EXE VA 0x00BF3AD0 (1.1.0: 0x00BF4AD0) LIKELY
_UNKNOWN unk_7F4AD8; // weak | EXE VA 0x00BF3AD8 (1.1.0: 0x00BF4AD8) VERIFIED
_UNKNOWN unk_7F4B40; // weak | EXE VA 0x00BF3B40 (1.1.0: 0x00BF4B40) VERIFIED
float flt_7F4BE4 = 1.5707964; // weak | EXE VA 0x00BF3BE4 (1.1.0: 0x00BF4BE4) VERIFIED
float flt_8501D0; // weak | EXE VA 0x00C4C950 (1.1.0: 0x00C501D0) VERIFIED

//======================================================================
// em22_R0_Move
// FO: 0x0008C370 | RVA: 0x0008CF70 | VA: 0x0048CF70 | address: VERIFIED
// 1.1.0 FO: 0x0008C430 | RVA: 0x0008D030 | VA: 0x0048D030 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R0_Move(cEm22 *a1)
{
  em22_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em22_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em22_R1_br_JumpAtk
// FO: 0x0008C3C0 | RVA: 0x0008CFC0 | VA: 0x0048CFC0 | address: VERIFIED
// 1.1.0 FO: 0x0008C480 | RVA: 0x0008D080 | VA: 0x0048D080 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_br_JumpAtk(cEm22 *a1)
{
  float x; // edx
  float z; // ecx
  float v3; // edx
  float v4; // edx
  float v5; // ecx
  float v6; // edx
  float rad; // [esp+Ch] [ebp-8Ch]
  Vec dst; // [esp+10h] [ebp-88h] BYREF
  Vec pos1; // [esp+1Ch] [ebp-7Ch] BYREF
  Vec src; // [esp+28h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+34h] [ebp-64h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && (LOBYTE(a1->field_408) & 1) != 0 )
  {
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x <= 500.0 && dst.x >= -500.0 && dst.z <= 1200.0 && dst.z >= 0.0 && dst.y <= 500.0 && dst.y >= -500.0 )
    {
      x = a1->pos_94.x;
      z = a1->pos_94.z;
      src.y = a1->pos_94.y;
      src.z = z;
      src.x = x;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y;
      v3 = pPL->pos_94.z;
      src.y = src.y + 1500.0;
      pos1.y = pos1.y + 1500.0;
      pos1.z = v3;
      if ( !cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      {
        v4 = a1->pos_94.x;
        v5 = a1->pos_94.z;
        src.y = a1->pos_94.y;
        src.z = v5;
        src.x = v4;
        pos1.x = pPL->pos_94.x;
        pos1.y = pPL->pos_94.y;
        v6 = pPL->pos_94.z;
        src.y = src.y + 500.0;
        pos1.y = pos1.y + 500.0;
        pos1.z = v6;
        if ( !cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0)
          && !cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        {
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
          if ( !cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          {
            src.x = 300.0;
            src.y = 500.0;
            src.z = 0.0;
            pos1.x = 300.0;
            pos1.y = 500.0;
            pos1.z = 500.0;
            PSMTXMultVec(m, &src, &src);
            PSMTXMultVec(m, &pos1, &pos1);
            if ( !cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0xE01;
              pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
              a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
          }
        }
      }
    }
  }
}

//======================================================================
// plem22_JumpAtkHit
// FO: 0x0008C800 | RVA: 0x0008D400 | VA: 0x0048D400 | address: VERIFIED
// 1.1.0 FO: 0x0008C8C0 | RVA: 0x0008D4C0 | VA: 0x0048D4C0 | code: same
// address taken by: em22_R1_JumpAtkHit
//======================================================================
void __cdecl plem22_JumpAtkHit(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int r_no_2_FE; // ecx
  cEm *pEmCatch_3C0; // ecx
  float *p_m_Work0_408; // ecx
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax
  Vec src; // [esp+14h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x35]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xFu, 1u);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( a1->Motion_1D8.Seq_frame_B8 > 6.699999809265137 && a1->Motion_1D8.Seq_frame_B8 < 7.300000190734863 )
        SndCall(5u, 0xCu, &a1->pos_94, 0, 0, a1);
      EmCatchMotionMove(a1, 1.0, 1.0);
      a1->r_no_2_FE = pPL->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
      pEmCatch_3C0 = a1->pEmCatch_3C0;
      src.x = -35.860001;
      src.y = 0.0;
      src.z = 235.52;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.z = 0.0;
      LIMIT_ANGLE(a1->ang_A0.y);
      PSMTXMultVec(a1->pEmCatch_3C0->cEm::mat_C, &src, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      MotionMove(a1, 0);
      a1->r_no_2_FE = pPL->pEmCatch_3C0->r_no_2_FE;
      break;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x37]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->m_Work0_408 = 45.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 45.0;
      VibSetClearType(1u);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 5:
LABEL_10:
      p_m_Work0_408 = &a1->m_Work0_408;
      if ( a1->m_Work0_408 > 0.0 )
      {
        *p_m_Work0_408 = *p_m_Work0_408 - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_m_Work0_408, 0) )
          cPlWep::setTrans(a1->Wep_7D8, 1, 0);
      }
      if ( MotionMove(a1, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x38]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 7:
LABEL_16:
      MotionMove(a1, 0);
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em22_R1_br_ParaAtk
// FO: 0x0008CC30 | RVA: 0x0008D830 | VA: 0x0048D830 | address: VERIFIED
// 1.1.0 FO: 0x0008CCF0 | RVA: 0x0008D8F0 | VA: 0x0048D8F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_br_ParaAtk(cEm22 *a1)
{
  Vec dst; // [esp+4h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+10h] [ebp-34h] BYREF

  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5 )
  {
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x <= 500.0 && dst.x >= -500.0 && dst.z <= 4000.0 && dst.z >= 0.0 && dst.y <= 500.0 && dst.y >= -500.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
      pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
      a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// plem22_ParaAtkHit
// FO: 0x0008CDB0 | RVA: 0x0008D9B0 | VA: 0x0048D9B0 | address: VERIFIED
// 1.1.0 FO: 0x0008CE70 | RVA: 0x0008DA70 | VA: 0x0048DA70 | code: same
// address taken by: em22_R1_ParaAtkHit
//======================================================================
void __cdecl plem22_ParaAtkHit(cEm22 *a1)
{
  int r_no_2_FE; // eax
  double v3; // st7
  _DWORD *pFile_380; // eax
  float v5; // [esp+18h] [ebp+8h]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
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
    v5 = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
    a1->ang_A0.y = v5;
    v3 = LIMIT_ANGLE(v5);
    pFile_380 = a1->pFile_380;
    a1->ang_A0.y = v3;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x4D]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xEu, 1u);
    a1->field_408 = 45.0;
    a1->field_408 = 1.0 - pG->deltaTime_70 + 45.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->field_408 > 0.0
    && (a1->field_408 = a1->field_408 - pG->deltaTime_70,
        LifeDownSet2(pPL, 0xA, 0, 0),
        FixedFrame::operator==(&a1->field_408, 0))
    && pG->playerHpCur_4FB4 <= 0 )
  {
    PlSetDamageSe(0xD);
    PlSetDamage(6, 0, 0);
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    if ( MotionMove(a1, 0) )
    {
      EndPlDamage();
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
    }
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em22_R0_Damage
// FO: 0x0008D040 | RVA: 0x0008DC40 | VA: 0x0048DC40 | address: VERIFIED
// 1.1.0 FO: 0x0008D100 | RVA: 0x0008DD00 | VA: 0x0048DD00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R0_Damage(cEm22 *a1)
{
  em22_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em22_R1_Dm_Blow
// FO: 0x0008D070 | RVA: 0x0008DC70 | VA: 0x0048DC70 | address: VERIFIED
// 1.1.0 FO: 0x0008D130 | RVA: 0x0008DD30 | VA: 0x0048DD30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Dm_Blow(cEm22 *a1)
{
  double v2; // st6
  _DWORD *pFile_380; // edx
  int v4; // eax
  int v5; // ecx
  uint16_t *v6; // eax
  uint16_t *v7; // ecx
  MOTION_FLAGS_mb v8; // dx
  Vec *v9; // eax
  double v10; // st7
  double v11; // st7
  _DWORD *v12; // ecx
  int v13; // eax
  uint16_t *v14; // eax
  MOTION_FLAGS_mb v15; // cx
  _DWORD *v16; // ecx
  int v17; // eax
  uint16_t *v18; // eax
  MOTION_FLAGS_mb v19; // cx
  cModelInfo *i; // esi
  u8 r; // al
  u8 v22; // al
  float v23; // [esp+20h] [ebp+8h]
  float Floor; // [esp+20h] [ebp+8h]
  float v25; // [esp+20h] [ebp+8h]

  LODWORD(a1->field_408) |= 2u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v23 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
      v2 = v23;
      if ( v23 < 0.0 )
        v23 = -v2;
      if ( v2 >= 0.0 )
        a1->r_no_3_FF = 2;
      else
        a1->r_no_3_FF = 3;
      if ( v23 < 0.7853981852531433 )
        a1->r_no_3_FF = 0;
      if ( v23 > 2.35619455575943 )
        a1->r_no_3_FF = 1;
      pFile_380 = a1->pFile_380;
      switch ( a1->r_no_3_FF )
      {
        case 1u:
          v4 = pFile_380[0x11];
          v5 = pFile_380[0x2E];
          break;
        case 2u:
          v4 = pFile_380[0x13];
          v5 = pFile_380[0x30];
          break;
        case 3u:
          v6 = (uint16_t *)((char *)pFile_380 + pFile_380[0x13]);
          v7 = (uint16_t *)((char *)pFile_380 + pFile_380[0x30]);
          v8 = 0x41;
          goto LABEL_19;
        default:
          v4 = pFile_380[0x12];
          v5 = pFile_380[0x2F];
          break;
      }
      v6 = (uint16_t *)((char *)pFile_380 + v4);
      v7 = (uint16_t *)((char *)pFile_380 + v5);
      v8 = 1;
LABEL_19:
      MotionSetCore(a1, &a1->Motion_1D8, v6, v7, 3u, v8, 0.0, 0);
      if ( a1->r_no_3_FF == 1 )
      {
        v9 = &a1->field_464;
        a1->field_464.x = 0.0;
        a1->field_464.y = -100.0;
        v10 = 200.0;
        goto LABEL_27;
      }
      if ( a1->r_no_3_FF == 2 )
      {
        v11 = -200.0;
        v9 = &a1->field_464;
      }
      else
      {
        v9 = &a1->field_464;
        if ( a1->r_no_3_FF != 3 )
        {
          v9->x = 0.0;
          a1->field_464.y = -100.0;
          v10 = -200.0;
LABEL_27:
          a1->field_464.z = v10;
          PSMTXMultVecSR(a1->mat_C, v9, v9);
          if ( a1->hp_324 > 0 )
          {
            SndCall(8u, 0xCu, &a1->pos_94, a1->id_100, 0, a1);
          }
          else
          {
            SndStop(a1->field_6D0, 0);
            SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
          }
          a1->field_40C = 1.0;
          a1->em22CamType_418 = 0;
          a1->field_410 = 0.0;
          ++a1->r_no_2_FE;
          goto LABEL_31;
        }
        v11 = 200.0;
      }
      v9->x = v11;
      a1->field_464.y = -100.0;
      v10 = 0.0;
      goto LABEL_27;
    case 1u:
LABEL_31:
      if ( MotionMove(a1, 0) )
        goto LABEL_62;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( ChkWaterEffectEnable(&a1->pos_94) )
          EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x1Au, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
        if ( Floor <= (double)a1->pos_94.y )
        {
          a1->r_no_2_FE = 2;
        }
        else
        {
          a1->pos_94.y = Floor;
          a1->field_40C = 0.0;
        }
      }
      if ( a1->field_40C <= 0.0 )
        LODWORD(a1->field_408) &= 0xFFFFFF77;
      else
        LODWORD(a1->field_408) |= 0x88u;
      goto LABEL_65;
    case 2u:
      v12 = a1->pFile_380;
      switch ( a1->r_no_3_FF )
      {
        case 1u:
          v13 = v12[0x55];
          break;
        case 2u:
          v13 = v12[0x57];
          break;
        case 3u:
          v14 = (uint16_t *)((char *)v12 + v12[0x57]);
          v15 = 0x41;
          goto LABEL_49;
        default:
          v13 = v12[0x53];
          break;
      }
      v14 = (uint16_t *)((char *)v12 + v13);
      v15 = 1;
LABEL_49:
      MotionSetCore(a1, &a1->Motion_1D8, v14, 0, 3u, v15, 0.0, 0);
      ++a1->r_no_2_FE;
LABEL_50:
      LODWORD(a1->field_408) |= 0x88u;
      a1->field_410 = pG->deltaTime_70 + a1->field_410;
      PSVECAdd(&a1->pos_94, &a1->field_464, &a1->pos_94);
      a1->field_464.y = a1->field_464.y - 20.0;
      MotionMove(a1, 0);
      v25 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      if ( v25 > (double)a1->pos_94.y )
      {
        a1->pos_94.y = v25;
        a1->field_464.x = 0.0;
        a1->field_464.y = 0.0;
        a1->field_464.z = 0.0;
        a1->field_40C = 0.0;
        LifeDownSet(a1, (int)(a1->field_410 * 50.0), 0);
        ++a1->r_no_2_FE;
      }
      goto LABEL_65;
    case 3u:
      goto LABEL_50;
    case 4u:
      v16 = a1->pFile_380;
      switch ( a1->r_no_3_FF )
      {
        case 1u:
          v17 = v16[0x56];
          break;
        case 2u:
          v17 = v16[0x58];
          break;
        case 3u:
          v18 = (uint16_t *)((char *)v16 + v16[0x58]);
          v19 = 0x41;
          goto LABEL_60;
        default:
          v17 = v16[0x54];
          break;
      }
      v18 = (uint16_t *)((char *)v16 + v17);
      v19 = 1;
LABEL_60:
      MotionSetCore(a1, &a1->Motion_1D8, v18, 0, 3u, v19, 0.0, 0);
      SndCall(8u, 0x10u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
LABEL_61:
      if ( MotionMove(a1, 0) )
      {
LABEL_62:
        if ( a1->hp_324 > 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1101;
        }
        else
        {
          a1->atari_2B4.m_flag_1A &= 0xFCFFu;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
LABEL_65:
      if ( (LODWORD(a1->field_408) & 0x400) != 0 )
      {
        for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
        {
          r = i->color_8C.r;
          if ( r > 0x20u )
            i->color_8C.r = r - 0x20;
          v22 = i->color_8C.r;
          i->color_8C.g = v22;
          i->color_8C.b = v22;
        }
      }
      return;
    case 5u:
      goto LABEL_61;
    default:
      goto LABEL_65;
  }
}

//======================================================================
// em22_R0_Die
// FO: 0x0008D700 | RVA: 0x0008E300 | VA: 0x0048E300 | address: VERIFIED
// 1.1.0 FO: 0x0008D7C0 | RVA: 0x0008E3C0 | VA: 0x0048E3C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R0_Die(cEm22 *a1)
{
  int r_no_1_FD; // ecx

  r_no_1_FD = a1->r_no_1_FD;
  a1->RckPad0_3C9 = 0;
  em22_R1_die_tbl[r_no_1_FD](a1);
}

//======================================================================
// em22_R1_Die_Lost
// FO: 0x0008D730 | RVA: 0x0008E330 | VA: 0x0048E330 | address: VERIFIED
// 1.1.0 FO: 0x0008D7F0 | RVA: 0x0008E3F0 | VA: 0x0048E3F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Die_Lost(cEm22 *a1)
{
  int *v2; // edi
  int v3; // ebx
  GLOBAL_WK *v4; // eax
  UNIT_BE_FLAG be_flag_4; // edx
  float a1a; // [esp+Ch] [ebp+8h]
  float a1b; // [esp+Ch] [ebp+8h]
  float a1c; // [esp+Ch] [ebp+8h]
  float a1d; // [esp+Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A = a1->atari_2B4.m_flag_1A & 0xFCF7 | 8;
    EmSetDie(a1);
    EmReserveDropItem(a1);
    EmSetDieCnt(a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_6E8, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_6E8, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_6E8, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 5u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    v2 = &a1->field_67C;
    v3 = 5;
    do
    {
      if ( *v2 )
      {
        cObj16::clearLostWait((cObj16 *)*v2);
        *v2 = 0;
      }
      ++v2;
      --v3;
    }
    while ( v3 );
    a1->field_40C = 30.0;
    v4 = pG;
    a1->field_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_410 = 150.0;
    a1->field_410 = 1.0 - v4->deltaTime_70 + 150.0;
    a1->field_6E4 = 1.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->field_40C <= 0.0 )
  {
    a1c = a1->field_6E4 - pG->deltaTime_70 * 0.009999999776482582;
    a1->field_6E4 = a1c;
    if ( a1c < 0.1000000014901161 )
      a1->field_6E4 = 0.1;
    a1->pos_94.y = a1->pos_94.y - pG->deltaTime_70 * 3.0;
  }
  else
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
    a1a = pG->deltaTime_70 + 0.0;
    if ( a1a > (double)a1->field_40C )
    {
      a1b = 0.0 - pG->deltaTime_70;
      if ( a1b < (double)a1->field_40C )
        SndCall(8u, 0x26u, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
  TransMatrix(a1->mat_C, &a1->pos_94);
  if ( a1->field_410 <= 0.0 )
  {
    a1d = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    a1->invisible_factor_154 = a1d;
    if ( a1d <= 0.0 )
    {
      be_flag_4 = a1->be_flag_4;
      a1->invisible_factor_154 = 0.0;
      ++a1->r_no_2_FE;
      a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
    }
  }
  else
  {
    a1->field_410 = a1->field_410 - pG->deltaTime_70;
  }
}

//======================================================================
// Em22RouteCk
// FO: 0x0008DA70 | RVA: 0x0008E670 | VA: 0x0048E670 | address: VERIFIED
// 1.1.0 FO: 0x0008DB30 | RVA: 0x0008E730 | VA: 0x0048E730 | code: same
// called by: cEm22::move
//======================================================================
void __usercall Em22RouteCk(cEm22 *a1@<esi>)
{
  double v1; // st7
  float x; // eax
  float y; // ecx
  float z; // edx
  double v5; // st7
  double v6; // st7
  double v7; // st5
  double v8; // st7
  float v9; // [esp+10h] [ebp-20h]
  float v10; // [esp+10h] [ebp-20h]
  float v11; // [esp+10h] [ebp-20h]
  float v12; // [esp+10h] [ebp-20h]
  float v13; // [esp+10h] [ebp-20h]
  float v14; // [esp+10h] [ebp-20h]
  Vec pos0; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+20h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 && !RouteCkTiming(a1) )
  {
    LODWORD(a1->field_408) &= ~1u;
    RouteCkToPos(a1, &pPL->pos_94, &a1->field_43C, 0, 0);
    v9 = Muku(&a1->pos_94, &a1->field_43C, a1->ang_A0.y, 3.1415927);
    a1->field_41C = v9;
    v1 = v9;
    if ( v9 < 0.0 )
      v1 = -v1;
    v10 = v1;
    a1->field_420 = v10;
    pos0.x = a1->pos_94.x;
    pos0.y = a1->pos_94.y + 500.0;
    pos0.z = a1->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      LODWORD(a1->field_408) |= 1u;
    x = a1->field_43C.x;
    y = a1->field_43C.y;
    a1->field_42C = a1->field_41C;
    z = a1->field_43C.z;
    v5 = a1->field_420;
    a1->field_454.x = x;
    a1->field_430 = v5;
    a1->field_454.y = y;
    a1->field_454.z = z;
    a1->field_434 = a1->l_pl_378;
    a1->field_460 = (uint32_t)pPL;
    a1->field_438 = RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
    if ( a1->field_470 )
    {
      RouteCkToPos(a1, &a1->field_474, &a1->field_454, 0, 0);
      v11 = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, 3.1415927);
      a1->field_42C = v11;
      v6 = v11;
      if ( v11 < 0.0 )
        v6 = -v6;
      v12 = v6;
      a1->field_430 = v12;
      v7 = a1->pos_94.z - a1->field_474.z;
      a1->field_434 = v7 * v7 + (a1->pos_94.x - a1->field_474.x) * (a1->pos_94.x - a1->field_474.x);
    }
    else if ( a1->field_6B4 > 0.0 )
    {
      RouteCkEscEm(a1, pPL, &a1->field_454);
      v13 = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, 3.1415927);
      a1->field_42C = v13;
      v8 = v13;
      if ( v13 < 0.0 )
        v8 = -v8;
      v14 = v8;
      a1->field_430 = v14;
    }
  }
}

//======================================================================
// em22DirMatrix
// FO: 0x0008DDB0 | RVA: 0x0008E9B0 | VA: 0x0048E9B0 | address: VERIFIED
// 1.1.0 FO: 0x0008DE70 | RVA: 0x0008EA70 | VA: 0x0048EA70 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_Jump, em22_R1_JumpAtk, em22_R1_JumpWait, em22_R1_ParaAtk, em22_R1_Parasite, em22_R1_R11B_B (+7 more)
//======================================================================
void __usercall em22DirMatrix(cEm22 *a1@<esi>, float a2)
{
  double v2; // st6
  double v3; // st6
  float v4; // [esp+Ch] [ebp-44h]
  float v5; // [esp+Ch] [ebp-44h]
  float v6; // [esp+Ch] [ebp-44h]
  Vec axis; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF
  float v9; // [esp+58h] [ebp+8h]

  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  v4 = 0.0;
  v2 = a2;
  if ( a2 > 0.0 )
    v4 = -0.52359879;
  if ( v2 < 0.0 )
  {
    v4 = 0.52359879;
    v9 = -v2;
    v2 = v9;
  }
  if ( v2 < 0.04908738657832146 )
    v4 = 0.0;
  v5 = a1->field_6E0 * 0.800000011920929 + v4 * 0.2000000029802322;
  a1->field_6E0 = v5;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  if ( v6 > 0.001 )
  {
    axis.x = 0.0;
    axis.y = 0.0;
    axis.z = 1.0;
    PSMTXMultVecSR(a1->mat_C, &axis, &axis);
    PSMTXRotAxisRad(m, &axis, a1->field_6E0);
    PSMTXConcat(m, a1->mat_C, a1->mat_C);
  }
  TransMatrix(a1->mat_C, &a1->pos_94);
}

//======================================================================
// em22NeckMove
// FO: 0x0008DF30 | RVA: 0x0008EB30 | VA: 0x0048EB30 | address: VERIFIED
// 1.1.0 FO: 0x0008DFF0 | RVA: 0x0008EBF0 | VA: 0x0048EBF0 | code: same
// called by: cEm22::move
//======================================================================
void __thiscall em22NeckMove(cEm22 *this)
{
  cParts *PartsPtr; // edi
  cParts *v3; // ebx
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  double v7; // st7
  cParts *v8; // edi
  cParts *v9; // edi
  cParts *v10; // esi
  float v11; // [esp+18h] [ebp-48h]
  float v12; // [esp+18h] [ebp-48h]
  float v13; // [esp+18h] [ebp-48h]
  float v14; // [esp+18h] [ebp-48h]
  float v15; // [esp+1Ch] [ebp-44h]
  float v16; // [esp+1Ch] [ebp-44h]
  float v17; // [esp+1Ch] [ebp-44h]
  float v18; // [esp+1Ch] [ebp-44h]
  float rad; // [esp+1Ch] [ebp-44h]
  Vec a_b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  PartsPtr = cModel::getPartsPtr(pPL, 4);
  v3 = cModel::getPartsPtr(this, 4);
  if ( (LOBYTE(this->field_408) & 4) != 0 )
  {
    v15 = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 1.0471976);
    v11 = pG->deltaTime_70 * 0.09817477315664291;
    this->field_6A8 = Muku2(this->field_6A8, v15, v11) + this->field_6A8;
    PSVECSubtract(&PartsPtr->world_70, &v3->world_70, &a_b);
    v12 = a_b.z * a_b.z + a_b.x * a_b.x;
    v13 = SQRTF(v12);
    v14 = atan2f(v13, a_b.y);
    v16 = -v14;
    if ( v16 > 1.221730510393779 )
      v16 = 1.2217305;
    if ( v16 < -1.221730510393779 )
      v16 = -1.2217305;
    this->field_6A4 = Muku2(this->field_6A4, v16, 0.098174773) + this->field_6A4;
  }
  else
  {
    this->field_6A4 = this->field_6A4 * 0.8999999761581421;
    this->field_6A8 = 0.8999999761581421 * this->field_6A8;
  }
  v17 = this->field_6A8 * 0.3333333432674408;
  v4 = cModel::getPartsPtr(this, 3);
  v4->flags_1C0 |= 0x40000000u;
  v4->unionStart_128.x = 0.0;
  v4->unionStart_128.y = v17;
  v4->unionStart_128.z = 0.0;
  v5 = cModel::getPartsPtr(this, 4);
  v5->flags_1C0 |= 0x40000000u;
  v5->unionStart_128.x = 0.0;
  v5->unionStart_128.y = v17;
  v5->unionStart_128.z = 0.0;
  v6 = cModel::getPartsPtr(this, 5);
  v6->flags_1C0 |= 0x40000000u;
  v6->unionStart_128.x = 0.0;
  v6->unionStart_128.y = v17;
  v6->unionStart_128.z = 0.0;
  v7 = this->field_6A4;
  if ( v7 < 0.0 )
    v7 = -v7;
  v18 = v7;
  if ( v18 >= 0.0099999998 )
  {
    rad = this->field_6A4 * 0.3333333432674408;
    v8 = cModel::getPartsPtr(this, 3);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(v8->l_mat_3C, m, v8->l_mat_3C);
    v9 = cModel::getPartsPtr(this, 4);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(v9->l_mat_3C, m, v9->l_mat_3C);
    v10 = cModel::getPartsPtr(this, 5);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(v10->l_mat_3C, m, v10->l_mat_3C);
  }
}

//======================================================================
// em22YarareInit
// FO: 0x0008E2D0 | RVA: 0x0008EED0 | VA: 0x0048EED0 | address: VERIFIED
// 1.1.0 FO: 0x0008E390 | RVA: 0x0008EF90 | VA: 0x0048EF90 | code: same
// called by: em22_R0_Init
//======================================================================
void __usercall em22YarareInit(cEm22 *a1@<esi>)
{
  YarareInit(a1, 0.0, -100.0, -150.0, 250.0, 650.0, 2, 5u);
  YarareAdd(a1, a1->yarareInfo_578, 0.0, 0.0, 0.0, 150.0, 100.0, 6, 5u);
  YarareAdd(a1, &a1->yarareInfo_578[1], 0.0, -400.0, 0.0, 100.0, 400.0, 0xB, 1u);
  YarareAdd(a1, &a1->yarareInfo_578[2], 0.0, -400.0, 0.0, 100.0, 400.0, 0xF, 1u);
  YarareAdd(a1, &a1->yarareInfo_578[3], 0.0, -400.0, 0.0, 150.0, 200.0, 0x14, 1u);
  YarareAdd(a1, &a1->yarareInfo_578[4], 0.0, -400.0, 0.0, 150.0, 200.0, 0x18, 1u);
}

//======================================================================
// em22BloodSet
// FO: 0x0008E4A0 | RVA: 0x0008F0A0 | VA: 0x0048F0A0 | address: VERIFIED
// 1.1.0 FO: 0x0008E560 | RVA: 0x0008F160 | VA: 0x0048F160 | code: same
// called by: em22DmCk
//======================================================================
void __thiscall em22BloodSet(cEm22 *this)
{
  switch ( this->m_DmgInfo_328.m_Wep_6 )
  {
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
      goto LABEL_2;
    case 5u:
    case 6u:
    case 9u:
    case 0xAu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x12u:
    case 0x13u:
    case 0x15u:
    case 0x28u:
    case 0x29u:
    case 0x2Cu:
    case 0x2Du:
      goto LABEL_4;
    case 7u:
    case 8u:
    case 0x21u:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(this, 0x1Au, 0, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_4:
        EmDmBloodSet2(this, 0x1Au, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em22SetDmVal
// FO: 0x0008E590 | RVA: 0x0008F190 | VA: 0x0048F190 | address: VERIFIED
// 1.1.0 FO: 0x0008E650 | RVA: 0x0008F250 | VA: 0x0048F250 | code: same
// called by: em22DmCk
//======================================================================
int __usercall em22SetDmVal@<eax>(cEm22 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  bool v2; // c0
  bool v3; // c3
  uint8_t m_Wep_6; // cl
  int result; // eax
  uint8_t v6; // cl

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v2 = m_pDamageYarare_18->len_28 > 36000000.0;
  v3 = 36000000.0 == m_pDamageYarare_18->len_28;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, !v2 && !v3);
  if ( (LOBYTE(a1->field_408) & 0x10) != 0 )
  {
    v6 = a1->m_DmgInfo_328.m_Wep_6;
    if ( v6 == 0x17 || v6 == 0x2A )
      a1->hp_324 = 0;
    if ( (LOBYTE(a1->field_408) & 0x10) != 0 && a1->m_DmgInfo_328.m_Wep_6 == 0x2E )
      return 0x270F;
  }
  return result;
}

//======================================================================
// em22GetCamType
// FO: 0x0008E630 | RVA: 0x0008F230 | VA: 0x0048F230 | address: VERIFIED
// 1.1.0 FO: 0x0008E6F0 | RVA: 0x0008F2F0 | VA: 0x0048F2F0 | code: same
// called by: em22_R1_JumpAtkHit
//======================================================================
BOOL em22GetCamType()
{
  Vec dst; // [esp+0h] [ebp-1Ch] BYREF
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  src.x = -15.0;
  src.y = 225.0;
  src.z = -1604.0;
  dst.x = 115.0;
  dst.y = 349.0;
  dst.z = 136.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  return cSatMgr::hitCheck(&EatMgr, &dst, &src, 0, 0, (SAT_TYPE)0, 0) != 0;
}

//======================================================================
// em22CamMove
// FO: 0x0008E700 | RVA: 0x0008F300 | VA: 0x0048F300 | address: VERIFIED
// 1.1.0 FO: 0x0008E7C0 | RVA: 0x0008F3C0 | VA: 0x0048F3C0 | code: same
// called by: em22_R1_JumpAtkHit
//======================================================================
void __usercall em22CamMove(cEm22 *a1@<ecx>, int a2)
{
  CAMERA *p_Camera_74; // ebx
  double v4; // st7
  CAMERA_POINT *p_CamPoint_A4; // edi
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  float y; // edx
  float z; // eax
  double v13; // st4
  double v14; // st6
  double v15; // st4
  double v16; // st5
  double v17; // st6
  CAMERA *p_em22Cam_480; // esi
  CAMERA *v19; // [esp+10h] [ebp-38h]
  float v20; // [esp+10h] [ebp-38h]
  float v21; // [esp+10h] [ebp-38h]
  Vec pCross; // [esp+14h] [ebp-34h] BYREF
  Vec dst; // [esp+20h] [ebp-28h] BYREF
  Vec src; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  p_Camera_74 = &pG->Camera_74;
  v19 = &pG->Camera_74;
  if ( a2 == 1 )
  {
    src.x = 1221.0;
    src.y = 1748.0;
    src.z = 1085.0;
    dst.x = -137.0;
    dst.y = 211.0;
    v4 = -208.0;
  }
  else
  {
    src.x = -373.0;
    src.y = 101.0;
    src.z = -1260.0;
    dst.x = 196.0;
    dst.y = 358.0;
    v4 = -45.0;
  }
  dst.z = v4;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  p_CamPoint_A4 = &a1->em22Cam_480.CamPoint_A4;
  PosToPos(&p_Camera_74->CamPoint_A4.Campos_0, &src, &a1->em22Cam_480.CamPoint_A4.Campos_0, 0.2);
  PosToPos(&v19->CamPoint_A4.Target_C, &dst, &a1->em22Cam_480.CamPoint_A4.Target_C, 0.2);
  v6 = a1->em22Cam_480.CamPoint_A4.Campos_0.x - a1->em22Cam_480.CamPoint_A4.Target_C.x;
  v7 = v6 * v6;
  v8 = a1->em22Cam_480.CamPoint_A4.Campos_0.y - a1->em22Cam_480.CamPoint_A4.Target_C.y;
  v9 = v7;
  v10 = a1->em22Cam_480.CamPoint_A4.Campos_0.z - a1->em22Cam_480.CamPoint_A4.Target_C.z;
  v20 = v8 * v8 + v9 + v10 * v10;
  if ( v20 > 100.0 )
  {
    PSVECSubtract(&a1->em22Cam_480.CamPoint_A4.Campos_0, &a1->em22Cam_480.CamPoint_A4.Target_C, &b);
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
    PSVECScale(&b, &b, 250.0);
    PSVECAdd(&a1->em22Cam_480.CamPoint_A4.Campos_0, &b, &a1->em22Cam_480.CamPoint_A4.Campos_0);
    if ( cSatMgr::hitCheck(
           &EatMgr,
           &a1->em22Cam_480.CamPoint_A4.Target_C,
           &a1->em22Cam_480.CamPoint_A4.Campos_0,
           &pCross,
           0,
           SAT_TYPE_SEE,
           0) )
    {
      y = pCross.y;
      z = pCross.z;
      p_CamPoint_A4->Campos_0.x = pCross.x;
      a1->em22Cam_480.CamPoint_A4.Campos_0.y = y;
      a1->em22Cam_480.CamPoint_A4.Campos_0.z = z;
    }
    PSVECSubtract(&a1->em22Cam_480.CamPoint_A4.Campos_0, &b, &a1->em22Cam_480.CamPoint_A4.Campos_0);
  }
  a1->em22Cam_480.Up_C4.x = 0.0;
  a1->em22Cam_480.Up_C4.y = 1.0;
  a1->em22Cam_480.Up_C4.z = 0.0;
  v13 = p_CamPoint_A4->Campos_0.x - a1->em22Cam_480.CamPoint_A4.Target_C.x;
  v14 = v13 * v13;
  v15 = a1->em22Cam_480.CamPoint_A4.Campos_0.y - a1->em22Cam_480.CamPoint_A4.Target_C.y;
  v16 = v14;
  v17 = a1->em22Cam_480.CamPoint_A4.Campos_0.z - a1->em22Cam_480.CamPoint_A4.Target_C.z;
  v21 = v15 * v15 + v16 + v17 * v17;
  a1->em22Cam_480.cam_field_F4 = SQRTF(v21);
  p_em22Cam_480 = &a1->em22Cam_480;
  p_em22Cam_480->CamPoint_A4.Fovy_1C = 50.0;
  CameraSetOrientationUp(p_em22Cam_480);
  CamCtrl.m_pExtraCamera_250 = p_em22Cam_480;
}

//======================================================================
// em22SetParasiteCk
// FO: 0x0008EA40 | RVA: 0x0008F640 | VA: 0x0048F640 | address: VERIFIED
// 1.1.0 FO: 0x0008EB00 | RVA: 0x0008F700 | VA: 0x0048F700 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall em22SetParasiteCk@<eax>(cEm22 *pEm@<ecx>)
{
  if ( (LOBYTE(pEm->field_408) & 0x10) != 0 )
    return 0;
  if ( pEm->field_6BC > 0.0 )
  {
    pEm->field_6BC = pEm->field_6BC - pG->deltaTime_70;
    return 0;
  }
  return 1;
}

//======================================================================
// em22SetParasite
// FO: 0x0008EA90 | RVA: 0x0008F690 | VA: 0x0048F690 | address: VERIFIED
// 1.1.0 FO: 0x0008EB50 | RVA: 0x0008F750 | VA: 0x0048F750 | code: same
// called by: em22_R0_Init, em22_R1_ParaAtk, em22_R1_Parasite, em22_R1_R11B_B, em22_R1_Run
//======================================================================
void __usercall em22SetParasite(cEm22 *a1@<esi>)
{
  unsigned int v1; // edi
  int *v2; // ebx
  double v3; // st7
  _DWORD *pFile_380; // eax
  cObj16 *v5; // eax
  double v6; // st7
  cObj16 *v7; // ecx
  int v8; // [esp+0h] [ebp-30h]
  uint32_t frame; // [esp+4h] [ebp-2Ch]
  Vec pAng; // [esp+8h] [ebp-28h] BYREF
  Vec pPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec pScale; // [esp+20h] [ebp-10h] BYREF

  if ( (LOBYTE(a1->field_408) & 0x10) == 0 )
  {
    v1 = 0;
    v8 = (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)) & 0x3FFF) / 5;
    frame = 0;
    v2 = &a1->field_67C;
    do
    {
      pPos.x = 0.0;
      pPos.y = 0.0;
      pPos.z = 0.0;
      pAng.x = 0.0;
      v3 = fRand1_1();
      pFile_380 = a1->pFile_380;
      pAng.y = v3 * 3.141592741012573;
      pAng.z = 0.0;
      v5 = SetObj16(
             (cModelData *)((char *)pFile_380 + pFile_380[0x39]),
             (_DWORD *)((char *)pFile_380 + pFile_380[0x3A]),
             a1,
             a1,
             v1 + 0x23,
             5u,
             &pPos,
             &pAng);
      *v2 = (int)v5;
      if ( v5 )
      {
        MotSetObj16(
          v5,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
          (MOTION_FLAGS_mb)4u,
          frame);
        if ( !v1 || v1 == 4 )
          v6 = 1.3;
        else
          v6 = 1.5;
        v7 = (cObj16 *)*v2;
        pScale.x = v6;
        pScale.y = v6;
        pScale.z = v6;
        cObj16::setScale(v7, &pScale);
      }
      frame += v8;
      ++v1;
      ++v2;
    }
    while ( v1 < 5 );
    LODWORD(a1->field_408) |= 0x10u;
  }
}

//======================================================================
// em22SetParasiteAtk
// FO: 0x0008EC00 | RVA: 0x0008F800 | VA: 0x0048F800 | address: VERIFIED
// 1.1.0 FO: 0x0008ECC0 | RVA: 0x0008F8C0 | VA: 0x0048F8C0 | code: same
// called by: em22_R1_ParaAtk
//======================================================================
cObj16 *__usercall em22SetParasiteAtk@<eax>(cEm22 *a1@<esi>)
{
  unsigned int v1; // ebx
  cObj16 **obj16Ptr_690; // edi
  _DWORD *pFile_380; // eax
  cObj16 *result; // eax
  cObj16 *v5; // ecx
  int v6; // [esp+8h] [ebp-30h]
  uint32_t frame; // [esp+Ch] [ebp-2Ch]
  Vec pPos; // [esp+10h] [ebp-28h] BYREF
  Vec pScale; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+28h] [ebp-10h] BYREF

  v1 = 0;
  v6 = (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)) & 0x3FFF) / 3;
  frame = 0;
  obj16Ptr_690 = a1->obj16Ptr_690;
  do
  {
    pFile_380 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    result = SetObj16(
               (cModelData *)((char *)pFile_380 + pFile_380[0x47]),
               (_DWORD *)((char *)pFile_380 + pFile_380[0x48]),
               a1,
               a1,
               v1 + 0x23,
               6u,
               &pPos,
               &pAng);
    *obj16Ptr_690 = result;
    if ( result )
    {
      MotSetObj16(
        result,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)),
        (MOTION_FLAGS_mb)4u,
        frame);
      v5 = *obj16Ptr_690;
      pScale.x = 1.0;
      pScale.y = 1.0;
      pScale.z = 1.0;
      cObj16::setScale(v5, &pScale);
      (*obj16Ptr_690)->pXFlip_2AC = (int16_t *)&unk_7F4B40;
    }
    frame += v6;
    ++v1;
    ++obj16Ptr_690;
  }
  while ( v1 < 3 );
  return result;
}

//======================================================================
// em22ParaSetMotWait
// FO: 0x0008ED30 | RVA: 0x0008F930 | VA: 0x0048F930 | address: VERIFIED
// 1.1.0 FO: 0x0008EDF0 | RVA: 0x0008F9F0 | VA: 0x0048F9F0 | code: same
// called by: em22_R1_ParaAtkHit
//======================================================================
void __usercall em22ParaSetMotWait(cEm22 *a1@<esi>)
{
  unsigned int i; // edi
  cObj16 *v2; // ecx
  _DWORD *pFile_380; // eax

  for ( i = 0; i < 3; ++i )
  {
    v2 = a1->obj16Ptr_690[i];
    if ( v2 )
    {
      pFile_380 = a1->pFile_380;
      if ( i == 1 )
        MotSetObj16(a1->obj16Ptr_690[1], (uint16_t *)((char *)pFile_380 + pFile_380[0x49]), (MOTION_FLAGS_mb)0x45u, 0);
      else
        MotSetObj16(v2, (uint16_t *)((char *)pFile_380 + pFile_380[0x49]), (MOTION_FLAGS_mb)5u, 0);
    }
  }
}

//======================================================================
// em22ParaSetMotAtk
// FO: 0x0008ED90 | RVA: 0x0008F990 | VA: 0x0048F990 | address: VERIFIED
// 1.1.0 FO: 0x0008EE50 | RVA: 0x0008FA50 | VA: 0x0048FA50 | code: same
// called by: em22_R1_ParaAtk
//======================================================================
void __usercall em22ParaSetMotAtk(cEm22 *a1@<esi>)
{
  unsigned int i; // edi
  cObj16 *v2; // ecx
  _DWORD *pFile_380; // eax

  for ( i = 0; i < 3; ++i )
  {
    v2 = a1->obj16Ptr_690[i];
    if ( v2 )
    {
      pFile_380 = a1->pFile_380;
      if ( i == 1 )
        MotSetObj16(a1->obj16Ptr_690[1], (uint16_t *)((char *)pFile_380 + pFile_380[0x4C]), (MOTION_FLAGS_mb)0x41u, 0);
      else
        MotSetObj16(v2, (uint16_t *)((char *)pFile_380 + pFile_380[0x4C]), (MOTION_FLAGS_mb)1u, 0);
    }
  }
}

//======================================================================
// em22ParaSetMotAtkHit
// FO: 0x0008EDF0 | RVA: 0x0008F9F0 | VA: 0x0048F9F0 | address: VERIFIED
// 1.1.0 FO: 0x0008EEB0 | RVA: 0x0008FAB0 | VA: 0x0048FAB0 | code: same
// called by: em22_R1_ParaAtkHit
//======================================================================
void __usercall em22ParaSetMotAtkHit(cEm22 *a1@<esi>)
{
  unsigned int i; // edi
  cObj16 *v2; // ecx
  _DWORD *pFile_380; // eax
  cObj16 *v4; // edx
  MOTION_FLAGS_mb v5; // [esp-8h] [ebp-Ch]
  uint32_t v6; // [esp-4h] [ebp-8h]

  for ( i = 0; i < 3; ++i )
  {
    v2 = a1->obj16Ptr_690[i];
    if ( !v2 )
      continue;
    if ( i == 1 )
    {
      pFile_380 = a1->pFile_380;
      v4 = a1->obj16Ptr_690[1];
      v6 = 0;
      v5 = 0x41;
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( i != 2 )
      {
        MotSetObj16(v2, (uint16_t *)((char *)pFile_380 + pFile_380[0x4A]), (MOTION_FLAGS_mb)1u, 0);
        continue;
      }
      v4 = a1->obj16Ptr_690[2];
      v6 = 5;
      v5 = 1;
    }
    MotSetObj16(v4, (uint16_t *)((char *)pFile_380 + pFile_380[0x4B]), v5, v6);
  }
}

//======================================================================
// em22AtkParaClearCk
// FO: 0x0008EE70 | RVA: 0x0008FA70 | VA: 0x0048FA70 | address: VERIFIED
// 1.1.0 FO: 0x0008EF30 | RVA: 0x0008FB30 | VA: 0x0048FB30 | code: same
// called by: cEm22::move
//======================================================================
void __usercall em22AtkParaClearCk(cEm22 *result@<eax>)
{
  cObj16 **obj16Ptr_690; // esi
  int v2; // edi

  if ( (LODWORD(result->field_408) & 0x200) == 0 )
  {
    obj16Ptr_690 = result->obj16Ptr_690;
    v2 = 3;
    do
    {
      if ( *obj16Ptr_690 )
      {
        cObj16::clearLostWait(*obj16Ptr_690);
        *obj16Ptr_690 = 0;
      }
      ++obj16Ptr_690;
      --v2;
    }
    while ( v2 );
  }
}

//======================================================================
// em22OpenBack
// FO: 0x0008EEC0 | RVA: 0x0008FAC0 | VA: 0x0048FAC0 | address: VERIFIED
// 1.1.0 FO: 0x0008EF80 | RVA: 0x0008FB80 | VA: 0x0048FB80 | code: same
// called by: cEm22::move
//======================================================================
void __usercall em22OpenBack(cEm22 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  cParts *v3; // eax
  cParts *v4; // eax

  if ( (LOBYTE(a1->field_408) & 0x10) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x1F);
    PartsPtr->ang_A0.z = PartsPtr->ang_A0.z * 0.8999999761581421 + 0.0872664663284987;
    v2 = cModel::getPartsPtr(a1, 0x20);
    v2->ang_A0.z = v2->ang_A0.z * 0.8999999761581421 - 0.0872664663284987;
    v3 = cModel::getPartsPtr(a1, 0x21);
    v3->ang_A0.z = v3->ang_A0.z * 0.8999999761581421 + 0.0872664663284987;
    v4 = cModel::getPartsPtr(a1, 0x22);
    v4->ang_A0.z = v4->ang_A0.z * 0.8999999761581421 - 0.0872664663284987;
  }
}

//======================================================================
// em22LockCk
// FO: 0x0008EF80 | RVA: 0x0008FB80 | VA: 0x0048FB80 | address: VERIFIED
// 1.1.0 FO: 0x0008F040 | RVA: 0x0008FC40 | VA: 0x0048FC40 | code: same
// called by: em22_R1_Dm_Small, em22_R1_Threat
//======================================================================
int __usercall em22LockCk@<eax>(cEm22 *a1@<esi>)
{
  cEm22 *m_SightEm_368; // eax
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  float a4; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC )
    return 0;
  if ( pPL->r_no_1_FD != 6 )
    return 0;
  if ( a1->l_pl_378 > 64000000.0 )
    return 0;
  if ( pG->weapon_no_4FC0 == 0x10 )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  a4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  if ( fabsf(a4) > 1.0471976 )
    return 0;
  m_SightEm_368 = (cEm22 *)pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
  if ( !m_SightEm_368 || m_SightEm_368 != a1 )
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    PSMTXInverse(PartsPtr->mat_C, inv);
    v3 = cModel::getPartsPtr(a1, 0);
    PSMTXMultVec(inv, &v3->world_70, &dst);
    if ( dst.x > 0.0 || dst.z > 500.0 || dst.z < -500.0 )
      return 0;
    if ( dst.y > 500.0 )
      return 0;
    if ( dst.y < -500.0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em22ScaleCompress
// FO: 0x0008F170 | RVA: 0x0008FD70 | VA: 0x0048FD70 | address: VERIFIED
// 1.1.0 FO: 0x0008F230 | RVA: 0x0008FE30 | VA: 0x0048FE30 | code: same
// called by: cEm22::move
//======================================================================
void __thiscall em22ScaleCompress(cEm22 *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  Mtx a; // [esp+10h] [ebp-34h] BYREF

  if ( this->r_no_0_FC == 3 && !this->r_no_1_FD )
  {
    PSMTXIdentity(a);
    a2.x = 1.0;
    a2.y = this->field_6E4;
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
// em22FootSeControl
// FO: 0x0008F240 | RVA: 0x0008FE40 | VA: 0x0048FE40 | address: VERIFIED
// 1.1.0 FO: 0x0008F300 | RVA: 0x0008FF00 | VA: 0x0048FF00 | code: same
// called by: cEm22::move
//======================================================================
char __usercall em22FootSeControl@<al>(cEm22 *a1@<esi>)
{
  uint32_t v1; // eax
  uint8_t se; // [esp+0h] [ebp-4h]

  LOBYTE(v1) = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
  if ( (_BYTE)v1 )
  {
    se = v1 - 1;
    LOBYTE(v1) = v1 - 1;
    switch ( (char)v1 )
    {
      case 0:
      case 1:
        LOBYTE(v1) = Ctrl11SetSe((cCtrl11 *)a1->ctrl11SeIdx_6A0, a1, 3, se, 0xCu);
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        break;
      case 2:
        LOBYTE(v1) = Ctrl11SetSe((cCtrl11 *)a1->ctrl11SeIdx_6A0, a1, 3, se, 0xDu);
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        break;
      case 4:
      case 5:
      case 8:
      case 9:
        v1 = Ctrl11SetSe((cCtrl11 *)a1->ctrl11SeIdx_6A0, a1, 0xA, se, 0xEu);
        a1->field_6D0 = v1;
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        break;
      default:
        return v1;
    }
  }
  return v1;
}

//======================================================================
// em22JumpCk
// FO: 0x0008F330 | RVA: 0x0008FF30 | VA: 0x0048FF30 | address: VERIFIED
// 1.1.0 FO: 0x0008F3F0 | RVA: 0x0008FFF0 | VA: 0x0048FFF0 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_Run, em22_R1_RunAbout
//======================================================================
int __usercall em22JumpCk@<eax>(cEm22 *a1@<esi>)
{
  cParts *PartsPtr; // edi
  float v3; // [esp+0h] [ebp-5Ch]
  Vec pNorm; // [esp+4h] [ebp-58h] BYREF
  Vec pos1; // [esp+10h] [ebp-4Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-40h] BYREF
  float dst[3][4]; // [esp+28h] [ebp-34h] BYREF

  if ( a1->field_6B8 < 2 )
    return 0;
  if ( a1->field_430 > 0.52359879 )
    return 0;
  PartsPtr = cModel::getPartsPtr(a1, 2);
  PSMTXCopy(a1->mat_C, dst);
  TransMatrix(dst, &PartsPtr->world_70);
  src.x = 0.0;
  src.y = 500.0;
  pos1.y = 500.0;
  src.z = 0.0;
  pos1.x = 0.0;
  pos1.z = 600.0;
  PSMTXMultVec(dst, &src, &src);
  PSMTXMultVec(dst, &pos1, &pos1);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, &pNorm, (SAT_TYPE)0, 0) & 0x80020) == 0 )
    return 0;
  v3 = atan2f(-pNorm.z, -pNorm.x);
  a1->ang_A0.y = v3;
  *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// em22PlRunCk
// FO: 0x0008F480 | RVA: 0x00090080 | VA: 0x00490080 | address: VERIFIED
// 1.1.0 FO: 0x0008F540 | RVA: 0x00090140 | VA: 0x00490140 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl em22PlRunCk()
{
  return !pPL->r_no_0_FC && pPL->r_no_1_FD == 3;
}

//======================================================================
// em22PlRunCk2
// FO: 0x0008F4B0 | RVA: 0x000900B0 | VA: 0x004900B0 | address: VERIFIED
// 1.1.0 FO: 0x0008F570 | RVA: 0x00090170 | VA: 0x00490170 | code: same
// called by: em22_R1_Threat
//======================================================================
BOOL __cdecl em22PlRunCk2(cEm22 *a1)
{
  BOOL result; // eax
  double v2; // st7
  float v3; // [esp+Ch] [ebp-44h]
  float v4; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 )
    return 0;
  v3 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  v2 = v3;
  if ( v3 < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  result = 0;
  if ( v2 <= 0.7853981852531433 )
  {
    PSMTXInverse(pPL->mat_C, inv);
    PSMTXMultVec(inv, &a1->pos_94, &dst);
    if ( dst.x <= 1500.0 && dst.x >= -1500.0 )
      return 1;
  }
  return result;
}

//======================================================================
// em22FootEff
// FO: 0x0008F5F0 | RVA: 0x000901F0 | VA: 0x004901F0 | address: VERIFIED
// 1.1.0 FO: 0x0008F6B0 | RVA: 0x000902B0 | VA: 0x004902B0 | code: same
// called by: cEm22::move
//======================================================================
void __usercall em22FootEff(cEm22 *a1@<esi>)
{
  Vec *p_world_70; // eax
  Vec *v2; // eax
  Vec *v3; // eax
  Vec *v4; // eax

  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x3C000000) != 0 && ChkWaterEffectEnable(&a1->pos_94) )
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    {
      p_world_70 = &cModel::getPartsPtr(a1, 0xC)->world_70;
      if ( (a1->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, p_world_70, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, p_world_70, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    {
      v2 = &cModel::getPartsPtr(a1, 0x10)->world_70;
      if ( (a1->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, v2, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, v2, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
    {
      v3 = &cModel::getPartsPtr(a1, 0x15)->world_70;
      if ( (a1->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, v3, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, v3, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 )
    {
      v4 = &cModel::getPartsPtr(a1, 0x19)->world_70;
      if ( (a1->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, v4, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, v4, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// em22ParaAtkHitPosSet
// FO: 0x0008F760 | RVA: 0x00090360 | VA: 0x00490360 | address: VERIFIED
// 1.1.0 FO: 0x0008F820 | RVA: 0x00090420 | VA: 0x00490420 | code: same
// called by: em22_R1_ParaAtkHit
//======================================================================
void __usercall em22ParaAtkHitPosSet(cEm22 *a1@<esi>)
{
  double v1; // st7
  float z; // eax
  float y; // eax
  float v4; // ecx
  Vec pos0; // [esp+10h] [ebp-28h] BYREF
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+28h] [ebp-10h] BYREF

  if ( a1->l_pl_378 <= 6250000.0 )
  {
    PSVECSubtract(&a1->pos_94, &pPL->pos_94, &b);
    b.y = 0.0;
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
    PSVECScale(&b, &b, 2500.0);
    v1 = a1->pos_94.y + 500.0;
    pos0.x = pPL->pos_94.x;
    pos0.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    pos0.y = v1;
    a.x = pos0.x;
    pos0.z = z;
    a.z = z;
    a.y = pos0.y;
    PSVECAdd(&a, &b, &a);
    if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &a, 0, 0, (SAT_TYPE)0, 0) )
    {
      a.y = cSatMgr::getFloor(&SatMgr, &a, 0, 600.0, 100000.0, 0);
      y = a.y;
      v4 = a.z;
      a1->pos_94.x = a.x;
      a1->pos_94.y = y;
      a1->pos_94.z = v4;
    }
  }
}

//======================================================================
// em22SlaverSet
// FO: 0x0008F910 | RVA: 0x00090510 | VA: 0x00490510 | address: VERIFIED
// 1.1.0 FO: 0x0008F9D0 | RVA: 0x000905D0 | VA: 0x004905D0 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_InCage, em22_R1_Jump, em22_R1_JumpAtk, em22_R1_JumpWait, em22_R1_R11B_A, em22_R1_R11B_B (+7 more)
//======================================================================
void __usercall em22SlaverSet(cEm22 *a1@<ecx>, int a2)
{
  if ( a1->field_6D4 <= 0.0 )
  {
    if ( a2 == 1 )
    {
      a1->field_6D4 = 14.0;
      a1->field_6D4 = 1.0 - pG->deltaTime_70 + 14.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 9u, (ESP_CORE_FLG)((a1->be_flag_4 & 0x800) != 0), 0, a1, 0);
    }
    else
    {
      a1->field_6D4 = 8.0;
      a1->field_6D4 = 1.0 - pG->deltaTime_70 + 8.0;
      if ( (a1->be_flag_4 & 0x800) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 8u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
  }
  else
  {
    a1->field_6D4 = a1->field_6D4 - pG->deltaTime_70;
  }
}

//======================================================================
// em22GotoCk
// FO: 0x0008FA20 | RVA: 0x00090620 | VA: 0x00490620 | address: VERIFIED
// 1.1.0 FO: 0x0008FAE0 | RVA: 0x000906E0 | VA: 0x004906E0 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall em22GotoCk@<eax>(cEm22 *pEm@<eax>)
{
  if ( !pEm->field_470 )
    return 0;
  *(_DWORD *)&pEm->r_no_0_FC = 1;
  return 1;
}

//======================================================================
// cEm22::setGoto
// FO: 0x0008FA50 | RVA: 0x00090650 | VA: 0x00490650 | address: VERIFIED
// 1.1.0 FO: 0x0008FB10 | RVA: 0x00090710 | VA: 0x00490710 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm22::setGoto(cEm22 *this, Vec *a2, uint32_t a3)
{
  float Floor; // [esp+1Ch] [ebp+Ch]

  this->field_470 = a3;
  this->field_474 = *a2;
  Floor = cSatMgr::getFloor(&SatMgr, &this->field_474, 0, 600.0, 100000.0, 0);
  if ( -100000.0 != Floor )
    this->field_474.y = Floor + 50.0;
}

//======================================================================
// em22ScreenInCk
// FO: 0x0008FAF0 | RVA: 0x000906F0 | VA: 0x004906F0 | address: VERIFIED
// 1.1.0 FO: 0x0008FBB0 | RVA: 0x000907B0 | VA: 0x004907B0 | code: same
// called by: em22_R1_Run
//======================================================================
BOOL __usercall em22ScreenInCk@<eax>(cEm22 *a1@<esi>)
{
  Vec world_70; // [esp-10h] [ebp-20h]
  Vec pos2d; // [esp+0h] [ebp-10h] BYREF

  if ( GetScreenPos(a1->pos_94, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  world_70 = cModel::getPartsPtr(a1, 4)->world_70;
  return GetScreenPos(world_70, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0;
}

//======================================================================
// em22DmCk
// FO: 0x0008FC50 | RVA: 0x00090850 | VA: 0x00490850 | address: VERIFIED
// 1.1.0 FO: 0x0008FD10 | RVA: 0x00090910 | VA: 0x00490910 | code: same
// called by: cEm22::move
//======================================================================
void __usercall em22DmCk(cEm22 *a1@<eax>)
{
  uint8_t m_Wep_6; // al
  int v3; // eax
  float v4; // eax
  bool v5; // [esp+Bh] [ebp-1h]

  if ( a1->hp_324 <= 0 )
    goto LABEL_8;
  if ( !a1->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !a1->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          EmSetDie(a1);
          EmReserveDropItem(a1);
          a1->hp_324 = 0;
          LODWORD(a1->field_408) |= 0x400u;
          goto LABEL_6;
        default:
          break;
      }
    }
LABEL_8:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
  }
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  a1->m_DmgInfo_328.m_Flag_4 = 0;
  if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
  {
    a1->m_DmgInfo_328.m_Timer_5 = 1;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    v5 = a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0;
    v3 = em22SetDmVal(a1);
    LifeDownSet2(a1, v3, 0, 0);
    em22BloodSet(a1);
    SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    if ( a1->hp_324 > 0 )
    {
      v4 = a1->field_408;
      if ( (LOBYTE(v4) & 8) != 0 )
      {
LABEL_6:
        *(_DWORD *)&a1->r_no_0_FC = 0x102;
      }
      else
      {
        switch ( a1->m_DmgInfo_328.m_Wep_6 )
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
            if ( (LOBYTE(v4) & 0x22) == 0 )
            {
              Rnd();
              *(_DWORD *)&a1->r_no_0_FC = 2;
            }
            return;
          case 7u:
          case 8u:
          case 0x21u:
            if ( v5 )
            {
              if ( (Rnd() & 3) != 0 )
                goto LABEL_6;
              *(_DWORD *)&a1->r_no_0_FC = 2;
            }
            else if ( (LOBYTE(v4) & 0x22) == 0 )
            {
              *(_DWORD *)&a1->r_no_0_FC = 2;
            }
            break;
          default:
            goto LABEL_6;
        }
      }
    }
    else
    {
      EmSetDie(a1);
      EmReserveDropItem(a1);
      *(_DWORD *)&a1->r_no_0_FC = 0x102;
    }
  }
}

//======================================================================
// cEm22::move
// FO: 0x0008FEE0 | RVA: 0x00090AE0 | VA: 0x00490AE0 | address: VERIFIED
// 1.1.0 FO: 0x0008FFA0 | RVA: 0x00090BA0 | VA: 0x00490BA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm22::move(cEm22 *this)
{
  bool v2; // c0
  double v3; // st5
  double v4; // st7
  SAT_TYPE m_flag_1A; // ax
  SAT_TYPE v6; // bx
  SAT_TYPE v7; // ax
  double v8; // st7
  double v9; // st6
  int v10; // eax
  float v11; // [esp+10h] [ebp-8h]
  float src; // [esp+14h] [ebp-4h]
  float v13; // [esp+14h] [ebp-4h]

  em22DmCk(this);
  v2 = this->field_6AC > 0.0;
  LODWORD(this->field_408) &= 0xFFFFFD51;
  if ( v2 )
    this->field_6AC = this->field_6AC - pG->deltaTime_70;
  if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    this->field_6AC = 30.0;
    this->field_6AC = 1.0 - pG->deltaTime_70 + 30.0;
  }
  if ( this->field_6B0 > 0.0 )
    this->field_6B0 = this->field_6B0 - pG->deltaTime_70;
  if ( this->field_6B4 > 0.0 )
    this->field_6B4 = this->field_6B4 - pG->deltaTime_70;
  if ( pG->playerHpCur_4FB4 <= 0 )
    this->field_6B4 = 1.0;
  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  Em22RouteCk(this);
  em22_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    if ( this->hp_324 > 0 )
      em22OpenBack(this);
    em22NeckMove(this);
    cModel::partsWorldCalc(this);
    em22ScaleCompress(this);
    v3 = this->pos_94.z - this->pos_old_110.z;
    src = v3 * v3 + (this->pos_94.x - this->pos_old_110.x) * (this->pos_94.x - this->pos_old_110.x);
    v4 = SQRTF(src);
    m_flag_1A = this->atari_2B4.m_flag_1A;
    v11 = v4;
    v6 = m_flag_1A;
    if ( SLOBYTE(this->field_408) >= 0 )
      v7 = m_flag_1A & 0xFFF7;
    else
      v7 = m_flag_1A | 8;
    this->atari_2B4.m_flag_1A = v7;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( SLOBYTE(this->field_408) >= 0 )
      cSatMgr::check(&SatMgr, this, 0);
    else
      cSatMgr::checkAir(&SatMgr, this, 0x180800u);
    v8 = this->pos_94.z - this->pos_old_110.z;
    this->atari_2B4.m_flag_1A = v6;
    v9 = this->pos_94.x - this->pos_old_110.x;
    v13 = v8 * v8 + v9 * v9;
    if ( v11 * 0.5 <= SQRTF(v13) )
    {
      this->field_6B8 = 0;
    }
    else
    {
      ++this->field_6B8;
      this->field_6B0 = 3.0;
      this->field_6B0 = 1.0 - pG->deltaTime_70 + 3.0;
    }
    em22FootSeControl(this);
    if ( this->hp_324 > 0 && this->field_67C )
    {
      v10 = this->field_6DC;
      if ( v10 )
      {
        this->field_6DC = v10 - 1;
      }
      else
      {
        this->field_6DC = 0x1E;
        SndCall(8u, 0x28u, &this->pos_94, this->id_100, 0, this);
      }
    }
    if ( (LOBYTE(this->field_408) & 0x10) != 0 && this->hp_324 > 0 )
    {
      if ( (this->be_flag_4 & 0x800) != 0 )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Au, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      else
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Au, 0x10u, ESP_CORE_FLAG_NONE, 0, this, 0);
    }
    em22FootEff(this);
    em22AtkParaClearCk(this);
  }
}

//======================================================================
// em22_R0_Init
// FO: 0x00090280 | RVA: 0x00090E80 | VA: 0x00490E80 | address: VERIFIED
// 1.1.0 FO: 0x00090340 | RVA: 0x00090F40 | VA: 0x00490F40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R0_Init(cEm22 *a1)
{
  _DWORD *pFile_380; // eax
  cObj16 *CtrlCtrl12; // eax
  int v3; // et2
  float v4; // [esp+30h] [ebp-20h]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  a1->RckPad0_3C9 = 1;
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + pFile_380[5]) )
  {
    EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6), 0x1Au, ESP_DATALOAD_MULTI_OK);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 2000.0;
    a5.y = 2000.0;
    a5.z = 2000.0;
    a1->pXFlip_2AC = (int16_t *)&unk_7F4AD8;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_parts1_404 = 0;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 450.0, 400.0, 400.0, 500.0, 3, 0x2000u, 0xAu);
    em22YarareInit(a1);
    a1->ctrl11SeIdx_6A0 = (uint32_t)GetCtrlCtrl11();
    CtrlCtrl12 = (cObj16 *)GetCtrlCtrl12();
    a1->field_6E0 = 0.0;
    a1->obj16Ptr_690[3] = CtrlCtrl12;
    a1->field_6B0 = 0.0;
    a1->field_6A4 = 0.0;
    a1->field_6C4 = 0;
    a1->field_6A8 = 0.0;
    a1->field_6C8 = 0;
    a1->field_6CC = 0;
    a1->field_438 = 100000000.0;
    a1->field_6E4 = 1.0;
    a1->field_6D4 = 0.0;
    a1->field_6D8 = 0.0;
    v3 = Rnd() % 0x384;
    v4 = (float)(v3 + 0x12C);
    a1->field_6BC = v4;
    if ( v3 + 0x12C > 1 )
      a1->field_6BC = v4 + 1.0 - pG->deltaTime_70;
    a1->field_6DC = 0;
    a1->field_67C = 0;
    a1->field_680 = 0;
    a1->field_684 = 0;
    a1->field_688 = 0;
    a1->field_68C = 0;
    a1->obj16Ptr_690[0] = 0;
    a1->obj16Ptr_690[1] = 0;
    a1->obj16Ptr_690[2] = 0;
    a1->field_6E8 = 0x49;
    if ( (a1->be_flag_4 & 0x800) != 0 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0x49u, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 2u, ESP_CORE_FLAG_NONE, 0x49u, a1, 0);
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    switch ( a1->set_395 )
    {
      case 1u:
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
        break;
      case 2u:
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        break;
      case 3u:
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
        break;
      case 4u:
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
        break;
      case 5u:
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
        break;
      default:
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
        break;
    }
    if ( (a1->flag_3D0 & 0x40000000) != 0 )
      em22SetParasite(a1);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(a1, 0);
    em22_R1_move_tbl[2 * a1->r_no_1_FD](a1);
    em22_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em22() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em22_R1_R11B_A
// FO: 0x00090670 | RVA: 0x00091270 | VA: 0x00491270 | address: VERIFIED
// 1.1.0 FO: 0x00090730 | RVA: 0x00091330 | VA: 0x00491330 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_R11B_A(cEm22 *a1)
{
  LODWORD(a1->field_408) |= 4u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x44)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_40C = 58.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 58.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(a1, 0);
      if ( a1->field_40C > 0.0 )
        goto LABEL_4;
      ++a1->r_no_2_FE;
      em22SlaverSet(a1, 0);
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_40C = 252.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 252.0;
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 3u:
LABEL_7:
      MotionMove(a1, 0);
      if ( a1->field_40C > 0.0 )
      {
LABEL_4:
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
        em22SlaverSet(a1, 0);
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
LABEL_9:
        em22SlaverSet(a1, 0);
      }
      return;
    default:
      goto LABEL_9;
  }
}

//======================================================================
// em22_R1_R11B_B
// FO: 0x00090850 | RVA: 0x00091450 | VA: 0x00491450 | address: VERIFIED
// 1.1.0 FO: 0x00090910 | RVA: 0x00091510 | VA: 0x00491510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_R11B_B(cEm22 *a1)
{
  float x; // eax
  float z; // edx
  unsigned __int8 data_high; // al
  float Floor; // [esp+14h] [ebp-14h]
  Vec a2; // [esp+18h] [ebp-10h] BYREF

  LODWORD(a1->field_408) |= 4u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_40C = 150.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 150.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(a1, 0);
      if ( a1->field_40C <= 0.0 )
        goto LABEL_10;
      a1->field_40C = a1->field_40C - pG->deltaTime_70;
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      em22DirMatrix(a1, 0.0);
      MotionMove(a1, 0);
      x = a1->pos_94.x;
      z = a1->pos_94.z;
      a2.y = a1->pos_old_110.y;
      a2.x = x;
      a2.z = z;
      Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
      if ( Floor < (double)a1->pos_94.y )
        break;
      ++a1->r_no_2_FE;
      a1->pos_94.y = Floor;
LABEL_8:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A |= 0x300u;
      ++a1->r_no_2_FE;
LABEL_9:
      if ( MotionMove(a1, 0) )
        goto LABEL_10;
      break;
    case 4u:
      goto LABEL_8;
    case 5u:
      goto LABEL_9;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (a1->be_flag_4 & 0x800) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 7u:
LABEL_15:
      em22DirMatrix(a1, 0.0);
      if ( MotionMove(a1, 0) )
      {
LABEL_10:
        ++a1->r_no_2_FE;
      }
      else
      {
        data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
        if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
          em22SetParasite(a1);
      }
      break;
    case 8u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_40C = 28.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 28.0;
      ++a1->r_no_2_FE;
      goto LABEL_20;
    case 9u:
LABEL_20:
      MotionMove(a1, 0);
      if ( a1->field_40C <= 0.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      else
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
      break;
    default:
      break;
  }
  em22SlaverSet(a1, 0);
}

//======================================================================
// em22_R1_R11B_C
// FO: 0x00090CA0 | RVA: 0x000918A0 | VA: 0x004918A0 | address: VERIFIED
// 1.1.0 FO: 0x00090D60 | RVA: 0x00091960 | VA: 0x00491960 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_R11B_C(cEm22 *a1)
{
  UNIT_BE_FLAG be_flag_4; // ecx

  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
      0xAu,
      (MOTION_FLAGS_mb)0x45u,
      15.0,
      0);
    a1->field_40C = 310.0;
    a1->field_40C = 1.0 - pG->deltaTime_70 + 310.0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->field_40C <= 0.0 )
  {
    a1->hp_324 = 0;
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    be_flag_4 = a1->be_flag_4;
    a1->invisible_factor_154 = 0.0;
    ++a1->r_no_2_FE;
    a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
  }
  else
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
    em22SlaverSet(a1, 0);
  }
}

//======================================================================
// em22_R1_InCage
// FO: 0x00090DE0 | RVA: 0x000919E0 | VA: 0x004919E0 | address: VERIFIED
// 1.1.0 FO: 0x00090EA0 | RVA: 0x00091AA0 | VA: 0x00491AA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_InCage(cEm22 *a1)
{
  LODWORD(a1->field_408) |= 4u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( (a1->flag_3D0 & 1) != 0 )
  {
    if ( a1->field_470 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      em22SlaverSet(a1, 0);
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_9:
  em22SlaverSet(a1, 0);
}

//======================================================================
// em22_R1_Wait
// FO: 0x00090EC0 | RVA: 0x00091AC0 | VA: 0x00491AC0 | address: VERIFIED
// 1.1.0 FO: 0x00090F80 | RVA: 0x00091B80 | VA: 0x00491B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Wait(cEm22 *a1)
{
  uint32_t flag_3D0; // eax
  float a1a; // [esp+18h] [ebp+8h]

  LODWORD(a1->field_408) |= 4u;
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
      if ( a1->field_420 > 0.7853981852531433 )
        ++a1->r_no_2_FE;
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x44)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1a = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
      a1->ang_A0.y = a1a;
      a1->ang_A0.y = LIMIT_ANGLE(a1a);
      em22DirMatrix(a1, 0.0);
      MotionMove(a1, 0);
      if ( a1->field_420 < 0.2617994 )
        a1->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  if ( a1->field_470 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
    return;
  }
  flag_3D0 = a1->flag_3D0;
  if ( (flag_3D0 & 1) != 0 )
  {
    a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
LABEL_12:
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
    return;
  }
  if ( (LOBYTE(a1->field_408) & 1) != 0 && a1->l_pl_378 < a1->Guard_r_3D4 * a1->Guard_r_3D4
    || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 625000000.0 )
  {
    goto LABEL_12;
  }
  em22SlaverSet(a1, 0);
}

//======================================================================
// em22_R1_Turn
// FO: 0x00091110 | RVA: 0x00091D10 | VA: 0x00491D10 | address: VERIFIED
// 1.1.0 FO: 0x000911D0 | RVA: 0x00091DD0 | VA: 0x00491DD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Turn(cEm22 *a1)
{
  double v2; // st6
  double v3; // st7
  _DWORD *pFile_380; // eax
  int v5; // ecx
  int v6; // edx
  float start_seq_frame; // [esp+0h] [ebp-14h]
  float v8; // [esp+10h] [ebp-4h]
  float v9; // [esp+10h] [ebp-4h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]

  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    a1b = GetXZAngle(&a1->pos_94, &a1->field_454);
    a1c = a1b - a1->ang_A0.y;
    a1a = LIMIT_ANGLE(a1c);
    v2 = a1a;
    if ( a1a >= 0.0 )
      v8 = a1a;
    else
      v8 = -v2;
    if ( v8 >= 0.7853981852531433 )
    {
      start_seq_frame = 0.0;
      pFile_380 = a1->pFile_380;
      v5 = pFile_380[0x42];
      v6 = pFile_380[0x3F];
      if ( v2 >= 0.0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v6),
          (uint16_t *)((char *)pFile_380 + v5),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        v3 = 1.5707964;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v6),
          (uint16_t *)((char *)pFile_380 + v5),
          3u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
        v3 = -1.5707964;
      }
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v3 = 0.01745329300562541 * 0.0;
    }
    a1->field_414 = v3;
    a1->field_414 = a1a - a1->field_414;
    ++a1->r_no_2_FE;
  }
  v9 = a1->field_414 * 0.1000000014901161;
  a1d = pG->deltaTime_70 * v9 + a1->ang_A0.y;
  a1->ang_A0.y = a1d;
  a1->ang_A0.y = LIMIT_ANGLE(a1d);
  a1->field_414 = a1->field_414 - pG->deltaTime_70 * v9;
  em22DirMatrix(a1, 0.0);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_470 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      em22SlaverSet(a1, 0);
      return;
    }
    if ( a1->l_pl_378 < 6250000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      return;
    }
    if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 )
    {
      if ( a1->field_438 > 7000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
        em22SlaverSet(a1, 0);
        return;
      }
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
    }
    else if ( a1->field_438 > 5000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
      em22SlaverSet(a1, 0);
      return;
    }
  }
LABEL_25:
  em22SlaverSet(a1, 0);
}

//======================================================================
// em22_R1_Threat
// FO: 0x00091450 | RVA: 0x00092050 | VA: 0x00492050 | address: VERIFIED
// 1.1.0 FO: 0x00091510 | RVA: 0x00092110 | VA: 0x00492110 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Threat(cEm22 *a1)
{
  double v1; // st7
  int v2; // et2
  Vec *p_pos_94; // edi
  double v4; // st6
  float v5; // eax
  float x; // ecx
  float v7; // eax
  Vec *p_pos0; // ecx
  Vec *p_pos1; // edx
  float y; // ecx
  float z; // edx
  float v12; // eax
  float a4; // [esp+4h] [ebp-30h]
  float v14; // [esp+14h] [ebp-20h]
  float v15; // [esp+14h] [ebp-20h]
  float v16; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  v1 = 0.0;
  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_32;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 0xF;
    v14 = (float)(v2 + 0x1E);
    a1->field_40C = v14;
    if ( v2 + 0x1E > 1 )
      a1->field_40C = v14 + 1.0 - pG->deltaTime_70;
    v1 = 0.0;
    a1->field_6C0 = 0.0;
    ++a1->r_no_2_FE;
  }
  a4 = v1;
  em22DirMatrix(a1, a4);
  MotionMove(a1, 0);
  p_pos_94 = &a1->pos_94;
  v15 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v1 = 0.0;
  v4 = v15;
  if ( v15 < 0.0 )
  {
    v16 = -v4;
    v4 = v16;
  }
  if ( v4 >= 1.0471976 )
  {
LABEL_12:
    if ( a1->field_420 > 1.570796370506287 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
      goto LABEL_32;
    }
    if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 3 )
    {
      if ( a1->field_438 > 5000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      goto LABEL_32;
    }
    if ( a1->l_pl_378 >= 16000000.0 || a1->field_420 >= 0.52359879 || FixedFrame::operator bool(&a1->field_6AC) )
    {
      if ( !em22PlRunCk2(a1) || a1->l_pl_378 >= 49000000.0 || FixedFrame::operator bool(&a1->field_6AC) )
      {
LABEL_31:
        v1 = 0.0;
        goto LABEL_32;
      }
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      pos1.x = p_pos_94->x;
      pos1.y = y;
      pos1.z = z;
      pos0.x = pPL->pos_94.x;
      pos0.y = pPL->pos_94.y;
      v12 = pPL->pos_94.z;
      pos1.y = y + 500.0;
      pos0.z = v12;
      p_pos0 = &pos0;
      p_pos1 = &pos1;
      pos0.y = pos0.y + 500.0;
    }
    else
    {
      v5 = a1->pos_94.z;
      x = p_pos_94->x;
      pos0.y = a1->pos_94.y;
      pos0.z = v5;
      pos0.x = x;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y;
      v7 = pPL->pos_94.z;
      pos0.y = pos0.y + 500.0;
      pos1.z = v7;
      p_pos0 = &pos1;
      p_pos1 = &pos0;
      pos1.y = pos1.y + 500.0;
    }
    if ( !cSatMgr::hitCheck(&SatMgr, p_pos1, p_pos0, 0, 0, (SAT_TYPE)0, 0) )
      *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    goto LABEL_31;
  }
  if ( a1->field_40C > 0.0 )
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
    goto LABEL_12;
  }
  if ( a1->field_6AC > 0.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
LABEL_32:
  if ( a1->field_470 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
    return;
  }
  if ( (LOBYTE(a1->field_408) & 0x10) == 0 )
  {
    if ( v1 >= a1->field_6BC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      return;
    }
    a1->field_6BC = a1->field_6BC - pG->deltaTime_70;
  }
  if ( em22LockCk(a1) )
  {
    a1->field_6C0 = pG->deltaTime_70 + a1->field_6C0;
    if ( a1->field_6C0 > 15.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      return;
    }
  }
  else
  {
    a1->field_6C0 = 0.0;
  }
  em22SlaverSet(a1, 0);
}

//======================================================================
// em22_R1_SideStep
// FO: 0x00091910 | RVA: 0x00092510 | VA: 0x00492510 | address: VERIFIED
// 1.1.0 FO: 0x000919D0 | RVA: 0x000925D0 | VA: 0x004925D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_SideStep(cEm22 *a1)
{
  int r_no_2_FE; // eax
  double v2; // st6
  float *v3; // [esp-4h] [ebp-38h]
  float v4; // [esp+14h] [ebp-20h]
  float v5; // [esp+14h] [ebp-20h]
  Vec src; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  LODWORD(a1->field_408) |= 4u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_19;
    goto LABEL_8;
  }
  src.x = 0.0;
  src.y = 500.0;
  src.z = 0.0;
  v3 = a1->mat_C[0];
  if ( (Rnd() & 1) == 0 )
  {
    dst.x = -1000.0;
    dst.y = 500.0;
    dst.z = 0.0;
    PSMTXMultVec((const float (*)[4])v3, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( !cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      goto LABEL_6;
LABEL_12:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
      3u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    goto LABEL_7;
  }
  dst.x = 1000.0;
  dst.y = 500.0;
  dst.z = 0.0;
  PSMTXMultVec((const float (*)[4])v3, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( !cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    goto LABEL_12;
LABEL_6:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
    (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
    3u,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
LABEL_7:
  ++a1->r_no_2_FE;
LABEL_8:
  em22DirMatrix(a1, 0.0);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_470 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      return;
    }
    v4 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = v4;
    if ( v4 < 0.0 )
    {
      v5 = -v2;
      v2 = v5;
    }
    if ( v2 >= 1.0471976 || a1->field_6AC > 0.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1000701;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_19:
  em22SlaverSet(a1, 1);
}

//======================================================================
// em22_R1_JumpAtkHit
// FO: 0x00091BA0 | RVA: 0x000927A0 | VA: 0x004927A0 | address: VERIFIED
// 1.1.0 FO: 0x00091C60 | RVA: 0x00092860 | VA: 0x00492860 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_JumpAtkHit(cEm22 *a1)
{
  int r_no_2_FE; // eax
  double deltaTime_70; // st7
  float z; // eax
  EST_ID v4; // [esp+4h] [ebp-1Ch]
  cEm22 *start_seq_frame; // [esp+10h] [ebp-10h]

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -41.59, 0.0, 638.15997, plem22_JumpAtkHit);
      PlSetDamageSe(0);
      a1->field_40C = 10.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->field_6E0 = 0.0;
      SndCall(8u, 0x15u, &a1->pos_94, a1->id_100, 0, a1);
      PlGachaInit();
      a1->em22CamType_418 = em22GetCamType();
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em22CamMove(a1, a1->em22CamType_418);
      if ( EmCatchMotionMove(a1, 1.0, 1.0) )
        ++a1->r_no_2_FE;
      goto LABEL_31;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->field_6C4 = SndCall(8u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_6CC = SndCall(8u, 0x21u, &pPL->pos_94, a1->id_100, 0, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->field_40C = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      em22CamMove(a1, a1->em22CamType_418);
      PlGachaMove();
      LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 10.0), 0, 1u);
      if ( MotionMove(a1, 0) )
      {
        if ( PlGachaGet() < 0xF )
          LifeDownSet2(pPL, 0xC8, 0, 0);
        if ( pG->playerHpCur_4FB4 > 1 )
        {
          a1->r_no_2_FE = 4;
        }
        else
        {
          pG->playerHpCur_4FB4 = 0;
          a1->r_no_2_FE = 6;
        }
        goto LABEL_31;
      }
      if ( a1->field_40C > 0.0 )
      {
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
        goto LABEL_31;
      }
      start_seq_frame = a1;
      a1->field_40C = 5.0;
      deltaTime_70 = pG->deltaTime_70;
      v4 = 7;
      goto LABEL_28;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->field_40C = 45.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 45.0;
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 5:
LABEL_16:
      if ( a1->field_40C > 0.0 )
      {
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
        em22CamMove(a1, a1->em22CamType_418);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        SndStop(a1->field_6C4, 0);
        SndStop(a1->field_6C8, 0);
        SndCall(8u, 0x11u, &a1->pos_94, a1->id_100, 0, a1);
        SndStop(a1->field_6CC, 0);
        SndCall(8u, 0x22u, &pPL->pos_94, a1->id_100, 0, a1);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 && ChkWaterEffectEnable(&a1->pos_94) )
        EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x1Au, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( MotionMove(a1, 0) )
      {
        cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
        *(_DWORD *)&a1->r_no_0_FC = 0x1101;
      }
      else if ( a1->field_40C <= 0.0 )
      {
        start_seq_frame = a1;
        a1->field_40C = 5.0;
        deltaTime_70 = pG->deltaTime_70;
        v4 = 0xA;
LABEL_28:
        a1->field_40C = 1.0 - deltaTime_70 + 5.0;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, v4, ESP_CORE_FLAG_NONE, 0, start_seq_frame, 0);
      }
      else
      {
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
      }
LABEL_31:
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      a1->Catch_at_adj_3B0.y = a1->pos_94.y;
      a1->Catch_at_adj_3B0.z = z;
      return;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndStop(a1->field_6CC, 0);
      SndCall(1u, 0xDu, &pPL->pos_94, 0, 0, pPL);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 0xBu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      DiedemoExec(0x1E, 0);
      ++a1->r_no_2_FE;
      goto LABEL_30;
    case 7:
LABEL_30:
      em22CamMove(a1, a1->em22CamType_418);
      MotionMove(a1, 0);
      goto LABEL_31;
    default:
      goto LABEL_31;
  }
}

//======================================================================
// em22_R1_ParaAtk
// FO: 0x00092240 | RVA: 0x00092E40 | VA: 0x00492E40 | address: VERIFIED
// 1.1.0 FO: 0x00092300 | RVA: 0x00092F00 | VA: 0x00492F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_ParaAtk(cEm22 *a1)
{
  GLOBAL_WK *v2; // eax
  float *v3; // ecx
  char data_high; // al
  unsigned __int8 v5; // al
  float v6; // [esp+18h] [ebp+8h]
  float v7; // [esp+18h] [ebp+8h]

  LODWORD(a1->field_408) |= 0x204u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x52)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x2Eu, &a1->pos_94, a1->id_100, 0, a1);
    SndCall(8u, 0x2Cu, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_410 = 30.0;
    v2 = pG;
    a1->field_410 = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_40C = 15.0;
    a1->field_40C = 1.0 - v2->deltaTime_70 + 15.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->field_40C > 0.0 )
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
    v6 = pG->deltaTime_70 * 0.1963495463132858;
    v7 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, v6) + a1->ang_A0.y;
    a1->ang_A0.y = v7;
    a1->ang_A0.y = LIMIT_ANGLE(v7);
  }
  v3 = &a1->field_410;
  if ( a1->field_410 > 0.0 )
  {
    *v3 = *v3 - pG->deltaTime_70;
    if ( FixedFrame::operator==(v3, 0) )
      SndCall(8u, 0x2Du, &a1->pos_94, a1->id_100, 0, a1);
  }
  em22DirMatrix(a1, 0.0);
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
  }
  else
  {
    data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
    if ( data_high < 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 0x80u) != 0 )
    {
      em22SetParasiteAtk(a1);
      em22SetParasite(a1);
    }
    v5 = HIBYTE(a1->Motion_1D8.Seq_AC.data);
    if ( (v5 & 0x40) != 0 && ((v5 ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 0x40) != 0 )
      em22ParaSetMotAtk(a1);
  }
}

//======================================================================
// em22_R1_ParaAtkHit
// FO: 0x000924E0 | RVA: 0x000930E0 | VA: 0x004930E0 | address: VERIFIED
// 1.1.0 FO: 0x000925A0 | RVA: 0x000931A0 | VA: 0x004931A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_ParaAtkHit(cEm22 *a1)
{
  int r_no_2_FE; // eax
  float v3; // [esp+14h] [ebp+8h]
  float v4; // [esp+14h] [ebp+8h]

  LODWORD(a1->field_408) |= 0x204u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    em22ParaAtkHitPosSet(a1);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem22_ParaAtkHit);
    em22ParaSetMotAtkHit(a1);
    SndCall(8u, 0x2Fu, &a1->pos_94, a1->id_100, 0, a1);
    PlSetDamageSe(0);
    ++a1->r_no_2_FE;
  }
  v3 = pG->deltaTime_70 * 0.09817477315664291;
  v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, v3) + a1->ang_A0.y;
  a1->ang_A0.y = v4;
  a1->ang_A0.y = LIMIT_ANGLE(v4);
  if ( MotionMove(a1, 0) )
  {
    cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
    a1->field_6AC = 30.0;
    a1->field_6AC = 1.0 - pG->deltaTime_70 + 30.0;
    em22ParaSetMotWait(a1);
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em22_R1_Wakeup
// FO: 0x00092690 | RVA: 0x00093290 | VA: 0x00493290 | address: VERIFIED
// 1.1.0 FO: 0x00092750 | RVA: 0x00093350 | VA: 0x00493350 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Wakeup(cEm22 *a1)
{
  double v1; // st7
  __int16 v2; // cx
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  MOTION_FLAGS_mb v6; // [esp-4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-Ch]

  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = 1;
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      v2 = 0x41;
    v6 = v2;
    pFile_380 = a1->pFile_380;
    if ( a1->field_430 >= 1.570796370506287 )
    {
      v4 = pFile_380[0x32];
      v5 = pFile_380[0x15];
    }
    else
    {
      v4 = pFile_380[0x31];
      v5 = pFile_380[0x14];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v5),
      (uint16_t *)((char *)pFile_380 + v4),
      3u,
      v6,
      0.0,
      0);
    a1->field_40C = 15.0;
    a1->field_40C = 1.0 - pG->deltaTime_70 + 15.0;
    ++a1->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < a1->field_40C )
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
    LODWORD(a1->field_408) |= 2u;
  }
  v7 = v1;
  em22DirMatrix(a1, v7);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_470 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em22_R1_Parasite
// FO: 0x000927F0 | RVA: 0x000933F0 | VA: 0x004933F0 | address: VERIFIED
// 1.1.0 FO: 0x000928B0 | RVA: 0x000934B0 | VA: 0x004934B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Parasite(cEm22 *a1)
{
  unsigned __int8 data_high; // al

  LODWORD(a1->field_408) |= 0x20u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( (a1->be_flag_4 & 0x800) != 0 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  em22DirMatrix(a1, 0.0);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_470 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
  else
  {
    data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
    if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      em22SetParasite(a1);
  }
}

//======================================================================
// em22_R1_Jump
// FO: 0x00092900 | RVA: 0x00093500 | VA: 0x00493500 | address: VERIFIED
// 1.1.0 FO: 0x000929C0 | RVA: 0x000935C0 | VA: 0x004935C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Jump(cEm22 *a1)
{
  double deltaTime_70; // st6
  float Floor; // [esp+14h] [ebp-44h]
  float v3; // [esp+14h] [ebp-44h]
  Vec src; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PSMTXRotRad(m, 0x79, a1->ang_A0.y);
    TransMatrix(m, &a1->pos_94);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 4356.0;
    PSMTXMultVec(m, &src, &src);
    Floor = cSatMgr::getFloor(&SatMgr, &src, 0, 1000.0, 100000.0, 0);
    if ( -100000.0 == Floor )
      Floor = a1->pos_94.y;
    a1->field_414 = Floor - a1->pos_94.y;
    ++a1->r_no_2_FE;
  }
  v3 = a1->field_414 * 0.1000000014901161;
  a1->pos_94.y = pG->deltaTime_70 * v3 + a1->pos_94.y;
  deltaTime_70 = pG->deltaTime_70;
  LODWORD(a1->field_408) |= 0x88u;
  a1->field_414 = a1->field_414 - v3 * deltaTime_70;
  em22DirMatrix(a1, 0.0);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_470 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_11:
  em22SlaverSet(a1, 1);
}

//======================================================================
// em22_R1_Dm_Small
// FO: 0x00092B20 | RVA: 0x00093720 | VA: 0x00493720 | address: VERIFIED
// 1.1.0 FO: 0x00092BE0 | RVA: 0x000937E0 | VA: 0x004937E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Dm_Small(cEm22 *a1)
{
  int v1; // eax
  _DWORD *pFile_380; // ecx
  int v3; // eax
  int v4; // eax
  uint16_t *v5; // eax
  MOTION_FLAGS_mb v6; // cx
  int v7; // eax
  float *v8; // ecx

  if ( !a1->r_no_2_FE )
  {
    v1 = Rnd() & 3;
    pFile_380 = a1->pFile_380;
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
      {
        v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x45]);
        v6 = 1;
        goto LABEL_12;
      }
      if ( v4 != 1 )
      {
        v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x10]);
        v6 = 1;
LABEL_12:
        MotionSetCore(a1, &a1->Motion_1D8, v5, 0, 3u, v6, 0.0, 0);
        SndCall(8u, 0xCu, &a1->pos_94, a1->id_100, 0, a1);
        a1->field_6C0 = 0.0;
        a1->field_40C = 8.0;
        a1->field_40C = 1.0 - pG->deltaTime_70 + 8.0;
        ++a1->r_no_2_FE;
        goto LABEL_13;
      }
      v7 = pFile_380[0x45];
    }
    else
    {
      v7 = pFile_380[0x10];
    }
    v5 = (uint16_t *)((char *)pFile_380 + v7);
    v6 = 0x41;
    goto LABEL_12;
  }
  if ( a1->r_no_2_FE != 1 )
    return;
LABEL_13:
  if ( MotionMove(a1, 0) )
  {
    if ( !em22LockCk(a1) )
    {
      if ( (Rnd() & 1) != 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      }
      else if ( a1->field_6AC > 0.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      }
      return;
    }
LABEL_24:
    *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    return;
  }
  v8 = &a1->field_40C;
  if ( a1->field_40C > 0.0 )
  {
    *v8 = *v8 - pG->deltaTime_70;
    if ( FixedFrame::operator==(v8, 0) )
    {
      if ( (Rnd() & 3) == 0 )
      {
        a1->m_DmgInfo_328.m_Timer_5 = 5;
        goto LABEL_24;
      }
    }
  }
}

//======================================================================
// em22DoorOpenCk
// FO: 0x00092D20 | RVA: 0x00093920 | VA: 0x00493920 | address: VERIFIED
// 1.1.0 FO: 0x00092DE0 | RVA: 0x000939E0 | VA: 0x004939E0 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_JumpAtk, em22_R1_JumpWait, em22_R1_Run, em22_R1_RunAbout
//======================================================================
void __fastcall em22DoorOpenCk(cEm22 *a1)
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
  cEm22 *v12; // [esp+18h] [ebp-18h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v12 = a1;
  if ( a1->field_6B8 % 0xA == 5 )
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
// em22_R1_Goto
// FO: 0x00092FB0 | RVA: 0x00093BB0 | VA: 0x00493BB0 | address: VERIFIED
// 1.1.0 FO: 0x00093070 | RVA: 0x00093C70 | VA: 0x00493C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Goto(cEm22 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  double v5; // st7
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1f; // [esp+1Ch] [ebp+8h]

  v1 = 0.0;
  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_17;
  }
  else
  {
    switch ( a1->emListIndex_3A0 % 5 )
    {
      case 1:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_11;
      case 2:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x23];
        goto LABEL_10;
      case 3:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x24];
        goto LABEL_10;
      case 4:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x25];
        goto LABEL_10;
      default:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x21];
LABEL_10:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[9]),
          (uint16_t *)((char *)pFile_380 + v4),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
LABEL_11:
        v1 = 0.0;
        ++a1->r_no_2_FE;
        break;
    }
  }
  if ( v1 >= a1->field_6B0 )
    v5 = 0.078539819;
  else
    v5 = 0.058904864;
  a1a = v5;
  a1b = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, a1a);
  a1c = a1->ang_A0.y + a1b;
  a1->ang_A0.y = a1c;
  a1d = LIMIT_ANGLE(a1c);
  a1->ang_A0.y = a1d;
  a1e = Muku(&a1->pos_94, &a1->field_454, a1d, 3.1415927);
  em22DirMatrix(a1, a1e);
  MotionMove(a1, 0);
  v6 = a1->pos_94.x - a1->field_474.x;
  v7 = v6 * v6;
  v8 = a1->pos_94.y - a1->field_474.y;
  v9 = v7;
  v10 = a1->pos_94.z - a1->field_474.z;
  a1f = v8 * v8 + v9 + v10 * v10;
  if ( a1f < 1000000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
    a1->field_470 = 0;
  }
LABEL_17:
  if ( !em22JumpCk(a1) )
  {
    em22DoorOpenCk(a1);
    em22SlaverSet(a1, 1);
  }
}

//======================================================================
// em22_R1_JumpWait
// FO: 0x00093240 | RVA: 0x00093E40 | VA: 0x00493E40 | address: VERIFIED
// 1.1.0 FO: 0x00093300 | RVA: 0x00093F00 | VA: 0x00493F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_JumpWait(cEm22 *a1)
{
  double v1; // st7
  bool v2; // c0
  float v3; // [esp+4h] [ebp-Ch]

  LODWORD(a1->field_408) |= 4u;
  v1 = 0.0;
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
      if ( a1->field_470 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 1;
      }
      else if ( (LOBYTE(a1->field_408) & 1) != 0 && a1->l_pl_378 < a1->Guard_r_3D4 * a1->Guard_r_3D4 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
      }
      else if ( (a1->flag_3D0 & 1) != 0 )
      {
        ++a1->r_no_2_FE;
        em22SlaverSet(a1, 0);
      }
      else
      {
LABEL_19:
        em22SlaverSet(a1, 0);
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x59)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5A)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_40C = 20.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 20.0;
      ++a1->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_11;
    case 3u:
LABEL_11:
      v2 = v1 < a1->field_40C;
      LODWORD(a1->field_408) |= 8u;
      if ( v2 )
      {
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
      else
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
      }
      v3 = v1;
      em22DirMatrix(a1, v3);
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_470 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 1;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
          em22SlaverSet(a1, 0);
        }
      }
      else
      {
        em22DoorOpenCk(a1);
        em22SlaverSet(a1, 0);
      }
      return;
    default:
      goto LABEL_19;
  }
}

//======================================================================
// em22_R1_RunAbout
// FO: 0x000934E0 | RVA: 0x000940E0 | VA: 0x004940E0 | address: VERIFIED
// 1.1.0 FO: 0x000935A0 | RVA: 0x000941A0 | VA: 0x004941A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_RunAbout(cEm22 *a1)
{
  int v2; // edx
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // et2
  double v6; // st7
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1f; // [esp+1Ch] [ebp+8h]

  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    v2 = a1->emListIndex_3A0 % 5;
    a1->r_no_3_FF = 1;
    switch ( v2 )
    {
      case 1:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_11;
      case 2:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x23];
        goto LABEL_10;
      case 3:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x24];
        goto LABEL_10;
      case 4:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x25];
        goto LABEL_10;
      default:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x21];
LABEL_10:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[9]),
          (uint16_t *)((char *)pFile_380 + v4),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
LABEL_11:
        v5 = Rnd() % 3;
        a1a = (float)(v5 + 3);
        a1->field_40C = a1a;
        if ( v5 + 3 > 1 )
          a1->field_40C = a1a + 1.0 - pG->deltaTime_70;
        ++a1->r_no_2_FE;
        break;
    }
  }
  if ( a1->field_6B0 <= 0.0 )
    v6 = 0.078539819;
  else
    v6 = 0.058904864;
  a1b = v6;
  a1c = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, a1b);
  a1d = pG->deltaTime_70 * a1c + a1->ang_A0.y;
  a1->ang_A0.y = a1d;
  a1e = LIMIT_ANGLE(a1d);
  a1->ang_A0.y = a1e;
  a1f = Muku(&a1->pos_94, &a1->field_454, a1e, 3.1415927);
  em22DirMatrix(a1, a1f);
  MotionMove(a1, 0);
  if ( (LOBYTE(a1->field_408) & 1) != 0 && a1->l_pl_378 < 49000000.0 && a1->field_420 < 0.52359879 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xB01;
  }
  else if ( a1->field_6B8 <= 5 )
  {
    if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 3 && a1->field_438 > 5000.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
  else if ( a1->field_420 >= 0.52359879 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xB01;
  }
LABEL_29:
  if ( a1->field_470 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
    return;
  }
  if ( a1->l_pl_378 < 6250000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    return;
  }
  if ( (LOBYTE(a1->field_408) & 0x10) == 0 )
  {
    if ( a1->field_6BC <= 0.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      return;
    }
    a1->field_6BC = a1->field_6BC - pG->deltaTime_70;
  }
  if ( !em22JumpCk(a1) )
  {
    if ( a1->field_430 <= 2.0943952 )
    {
      em22DoorOpenCk(a1);
      em22SlaverSet(a1, 1);
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em22_R1_Run
// FO: 0x000938F0 | RVA: 0x000944F0 | VA: 0x004944F0 | address: VERIFIED
// 1.1.0 FO: 0x000939B0 | RVA: 0x000945B0 | VA: 0x004945B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Run(cEm22 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  double v3; // st7
  float y; // eax
  float z; // edx
  double v6; // st7
  float v7; // eax
  float v8; // [esp+14h] [ebp-20h]
  float v9; // [esp+14h] [ebp-20h]
  float v10; // [esp+14h] [ebp-20h]
  float v11; // [esp+14h] [ebp-20h]
  float v12; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    switch ( a1->emListIndex_3A0 % 5 )
    {
      case 1:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_11;
      case 2:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x23];
        goto LABEL_10;
      case 3:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x24];
        goto LABEL_10;
      case 4:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x25];
        goto LABEL_10;
      default:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x21];
LABEL_10:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[9]),
          (uint16_t *)((char *)pFile_380 + v2),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
LABEL_11:
        ++a1->r_no_2_FE;
        break;
    }
  }
  if ( a1->field_6B0 <= 0.0 )
    v3 = 0.078539819;
  else
    v3 = 0.058904864;
  v8 = v3;
  v9 = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, v8);
  v10 = pG->deltaTime_70 * v9 + a1->ang_A0.y;
  a1->ang_A0.y = v10;
  v11 = LIMIT_ANGLE(v10);
  a1->ang_A0.y = v11;
  v12 = Muku(&a1->pos_94, &a1->field_454, v11, 3.1415927);
  em22DirMatrix(a1, v12);
  MotionMove(a1, 0);
  if ( a1->l_pl_378 < 20250000.0 && a1->field_420 < 0.52359879 && (pPL->r_no_0_FC || pPL->r_no_1_FD != 3)
    || a1->l_pl_378 < 4000000.0 && a1->field_420 < 0.52359879 )
  {
    if ( a1->field_6AC > 0.0 )
      goto LABEL_28;
    y = a1->pos_94.y;
    pos0.x = a1->pos_94.x;
    z = a1->pos_94.z;
    pos0.y = y;
    v6 = y;
    pos0.z = z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y;
    v7 = pPL->pos_94.z;
    pos0.y = v6 + 500.0;
    pos1.y = pos1.y + 500.0;
    pos1.z = v7;
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      goto LABEL_28;
    if ( em22ScreenInCk(a1) && Rnd() % 0xA >= 5 && (LOBYTE(a1->field_408) & 1) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0xD01;
    else
LABEL_28:
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
LABEL_29:
  if ( a1->field_470 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    if ( (LOBYTE(a1->field_408) & 0x10) == 0 )
    {
      if ( a1->field_6BC <= 0.0 )
        em22SetParasite(a1);
      else
        a1->field_6BC = a1->field_6BC - pG->deltaTime_70;
    }
    if ( !em22JumpCk(a1) )
    {
      if ( a1->field_430 <= 2.0943952 )
      {
        em22DoorOpenCk(a1);
        em22SlaverSet(a1, 1);
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
      }
    }
  }
}

//======================================================================
// em22_R1_Escape
// FO: 0x00093D50 | RVA: 0x00094950 | VA: 0x00494950 | address: VERIFIED
// 1.1.0 FO: 0x00093E10 | RVA: 0x00094A10 | VA: 0x00494A10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_Escape(cEm22 *a1)
{
  double v2; // st7
  double v3; // st6
  _DWORD *pFile_380; // eax
  int v5; // ecx
  int v6; // et2
  double v7; // st7
  int v8; // et2
  float a3; // [esp+0h] [ebp-14h]
  float a3a; // [esp+0h] [ebp-14h]
  float a3b; // [esp+0h] [ebp-14h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1f; // [esp+1Ch] [ebp+8h]
  float a1g; // [esp+1Ch] [ebp+8h]
  float a1h; // [esp+1Ch] [ebp+8h]
  float a1i; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  if ( a1->l_pl_378 < 25000000.0 )
    LODWORD(a1->field_408) |= 4u;
  v2 = 0.0;
  if ( !a1->r_no_2_FE )
  {
    RouteCkEscEm(a1, pPL, &a1->field_454);
    a1c = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, 3.1415927);
    v2 = 0.0;
    v3 = a1c;
    if ( a1c < 0.0 )
    {
      a1d = -v3;
      v3 = a1d;
    }
    if ( v3 > 2.35619455575943 )
      a1->r_no_2_FE = 2;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = a1->pos_94;
      pG->SeInfo_4F3C.type_C = 0;
    }
  }
  a1->field_6B4 = 2.0;
  a1->field_6B4 = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      switch ( a1->emListIndex_3A0 % 5 )
      {
        case 1:
          a3 = v2;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
            0xAu,
            (MOTION_FLAGS_mb)5u,
            a3,
            0);
          goto LABEL_18;
        case 2:
          pFile_380 = a1->pFile_380;
          v5 = pFile_380[0x23];
          goto LABEL_17;
        case 3:
          pFile_380 = a1->pFile_380;
          v5 = pFile_380[0x24];
          goto LABEL_17;
        case 4:
          pFile_380 = a1->pFile_380;
          v5 = pFile_380[0x25];
          goto LABEL_17;
        default:
          pFile_380 = a1->pFile_380;
          v5 = pFile_380[0x21];
LABEL_17:
          a3a = v2;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[9]),
            (uint16_t *)((char *)pFile_380 + v5),
            0xAu,
            (MOTION_FLAGS_mb)5u,
            a3a,
            0);
LABEL_18:
          v6 = Rnd() % 0x1E;
          a1a = (float)(v6 + 0x1E);
          a1->field_40C = a1a;
          if ( v6 + 0x1E > 1 )
            a1->field_40C = a1a + 1.0 - pG->deltaTime_70;
          ++a1->r_no_2_FE;
          v2 = 0.0;
          break;
      }
      goto LABEL_21;
    case 1u:
LABEL_21:
      if ( v2 >= a1->field_6B0 )
        v7 = 0.078539819;
      else
        v7 = 0.058904864;
      a1e = v7;
      a1f = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, a1e);
      a1g = pG->deltaTime_70 * a1f + a1->ang_A0.y;
      a1->ang_A0.y = a1g;
      a1h = LIMIT_ANGLE(a1g);
      a1->ang_A0.y = a1h;
      a1i = Muku(&a1->pos_94, &a1->field_454, a1h, 3.1415927);
      em22DirMatrix(a1, a1i);
      MotionMove(a1, 0);
      goto LABEL_30;
    case 2u:
      a3b = v2;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3b,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_26;
    case 3u:
LABEL_26:
      v8 = Rnd() % 30;
      a1b = (float)(v8 + 30);
      a1->field_40C = a1b;
      if ( v8 + 30 > 1 )
        a1->field_40C = a1b + 1.0 - pG->deltaTime_70;
      em22DirMatrix(a1, 0.0);
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
LABEL_30:
      v2 = 0.0;
      break;
    default:
      break;
  }
  if ( a1->field_470 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    if ( v2 < a1->field_40C )
      a1->field_40C = a1->field_40C - pG->deltaTime_70;
    if ( a1->l_pl_378 <= 49000000.0 || v2 < a1->field_40C )
    {
      if ( !em22JumpCk(a1) )
      {
        if ( a1->field_430 <= 2.0943952 )
        {
          em22DoorOpenCk(a1);
          em22SlaverSet(a1, 1);
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
        }
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1000701;
    }
  }
}

//======================================================================
// em22_R1_JumpAtk
// FO: 0x00094290 | RVA: 0x00094E90 | VA: 0x00494E90 | address: VERIFIED
// 1.1.0 FO: 0x00094350 | RVA: 0x00094F50 | VA: 0x00494F50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em22_R1_JumpAtk(cEm22 *a1)
{
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  LODWORD(a1->field_408) |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_40C = 10.0;
    a1->field_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
  LODWORD(a1->field_408) |= 8u;
  if ( a1->field_40C > 0.0 )
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
    a1a = pG->deltaTime_70 * 0.04908738657832146;
    a1b = Muku(&a1->pos_94, &a1->field_454, a1->ang_A0.y, a1a) + a1->ang_A0.y;
    a1->ang_A0.y = a1b;
    a1->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  em22DirMatrix(a1, 0.0);
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->field_470 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
  }
LABEL_11:
  em22DoorOpenCk(a1);
  em22SlaverSet(a1, 1);
}

//======================================================================
// cEm22::cEm22
// FO: 0x00094470 | RVA: 0x00095070 | VA: 0x00495070 | address: VERIFIED
// 1.1.0 FO: 0x00094530 | RVA: 0x00095130 | VA: 0x00495130 | code: same
// called by: nobody found
//======================================================================
cEm22 *__thiscall cEm22::cEm22(cEm22 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm22::`vftable';
  return this;
}

//======================================================================
// cEm22::cEm22_dtor_0
// FO: 0x00094490 | RVA: 0x00095090 | VA: 0x00495090 | address: VERIFIED
// 1.1.0 FO: 0x00094550 | RVA: 0x00095150 | VA: 0x00495150 | code: same
// GameCube name: cEm22::~cEm22
// called by: nobody found
//======================================================================
void __thiscall cEm22::cEm22_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm22::cEm22_dtor
// FO: 0x000944B0 | RVA: 0x000950B0 | VA: 0x004950B0 | address: VERIFIED
// 1.1.0 FO: 0x00094570 | RVA: 0x00095170 | VA: 0x00495170 | code: same
// GameCube name: cEm22::~cEm22
// called by: nobody found
//======================================================================
cEm22 *__thiscall cEm22::cEm22_dtor(cEm22 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm22_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm22::cEm22_0
// FO: 0x000944D0 | RVA: 0x000950D0 | VA: 0x004950D0 | address: VERIFIED
// 1.1.0 FO: 0x00094590 | RVA: 0x00095190 | VA: 0x00495190 | code: same
// called by: nobody found
//======================================================================
cEm22 *__stdcall cEm22::cEm22_0(cEm22 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm22::`vftable';
  return a1;
}

//======================================================================
// Em22Init
// FO: 0x00094500 | RVA: 0x00095100 | VA: 0x00495100 | address: VERIFIED
// 1.1.0 FO: 0x000945C0 | RVA: 0x000951C0 | VA: 0x004951C0 | code: same
// address taken by: prologEm22
//======================================================================
cEm *__cdecl Em22Init(cEm22 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm22::`vftable';
  }
  return result;
}

//======================================================================
// prologEm22
// FO: 0x00094530 | RVA: 0x00095130 | VA: 0x00495130 | address: VERIFIED
// 1.1.0 FO: 0x000945F0 | RVA: 0x000951F0 | VA: 0x004951F0 | code: same
// called by: nobody found
//======================================================================
void prologEm22()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em22Init;
}

//======================================================================
// dynInit_flt_8501D0_plusPi_6FC130
// FO: 0x006FB590 | RVA: 0x006FC190 | VA: 0x00AFC190 | address: VERIFIED
// 1.1.0 FO: 0x006FC8E0 | RVA: 0x006FD4E0 | VA: 0x00AFD4E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501D0_plusPi_6FC130()
{
  flt_8501D0 = flt_7F4BE4 + 3.141592741012573;
}
// 7F4BE4: using guessed type float flt_7F4BE4;
// 8501D0: using guessed type float flt_8501D0;

