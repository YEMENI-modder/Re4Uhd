// em38/em38.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 76 | FO 0x00136270 .. 0x006FB8D0

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *em38_R0_move_tbl[4])(cEm38 *a1) = { &em38_R0_Init, &em38_R0_Move, &em38_R0_Damage, &em38_R0_Die }; // weak | EXE VA 0x00BF7308 (1.1.0: 0x00BF8308) VERIFIED
int (*em38_R1_move_tbl)() = &em38_R1_br_Dummy_nullsub; // weak | EXE VA 0x00BF7318 (1.1.0: 0x00BF8318) VERIFIED
int (__cdecl *em38_R0_move_tbl_4)(cModel *pEm) = &em38_R1_Wait; // weak | EXE VA 0x00BF731C (1.1.0: 0x00BF831C) VERIFIED
int (__cdecl *em38_R1_dm_tbl[2])(cEm38 *a1) = { &em38_R1_Dm_Down, &em38_R1_Dm_Upper }; // weak | EXE VA 0x00BF73A0 (1.1.0: 0x00BF83A0) VERIFIED
int (__cdecl *em38_R1_die_tbl[2])(cEm38 *a1) = { &em38_R1_Die_Body, &em38_R1_Die_Upper }; // weak | EXE VA 0x00BF73A8 (1.1.0: 0x00BF83A8) VERIFIED
_UNKNOWN unk_7F83B0; // weak | EXE VA 0x00BF73B0 (1.1.0: 0x00BF83B0) VERIFIED
ATK_INFO stru_7F84A0[] = { { 1000.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u } }; // weak | EXE VA 0x00BF74A0 (1.1.0: 0x00BF84A0) VERIFIED
ATK_INFO stru_7F84B0 = { 1000.0, PL_DM_AUTO, 0u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74B0 (1.1.0: 0x00BF84B0) VERIFIED
ATK_INFO stru_7F84C0 = { 1000.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74C0 (1.1.0: 0x00BF84C0) VERIFIED
ATK_INFO stru_7F84D0 = { 1800.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74D0 (1.1.0: 0x00BF84D0) VERIFIED
ATK_INFO stru_7F84E0 = { 1800.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF74E0 (1.1.0: 0x00BF84E0) VERIFIED
float flt_7F84F4 = 1.5707964; // weak | EXE VA 0x00BF74F4 (1.1.0: 0x00BF84F4) VERIFIED
float flt_85023C; // weak | EXE VA 0x00C4C9BC (1.1.0: 0x00C5023C) VERIFIED

//======================================================================
// em38_R0_Move
// FO: 0x00136270 | RVA: 0x00136E70 | VA: 0x00536E70 | address: VERIFIED
// 1.1.0 FO: 0x00136330 | RVA: 0x00136F30 | VA: 0x00536F30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R0_Move(cEm38 *a1)
{
  ((void (__cdecl *)(cEm38 *))*(&em38_R1_move_tbl + 2 * a1->r_no_1_FD))(a1);
  (*(&em38_R0_move_tbl_4 + 2 * a1->r_no_1_FD))(a1);
}
// 136F70: using guessed type int __cdecl em38_R1_br_Dummy_nullsub(_DWORD);
// 7F8318: using guessed type int (*em38_R1_move_tbl)();
// 7F831C: using guessed type int (__cdecl *em38_R0_move_tbl_4)(cModel *pEm);

//======================================================================
// plem38_AtkHit
// FO: 0x001362C0 | RVA: 0x00136EC0 | VA: 0x00536EC0 | address: VERIFIED
// 1.1.0 FO: 0x00136380 | RVA: 0x00136F80 | VA: 0x00536F80 | code: same
// address taken by: em38_R1_AtkHit
//======================================================================
void __cdecl plem38_AtkHit(cPlayer *a1)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // edx
  double v3; // st7
  _DWORD *pFile_380; // eax
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx
  float v8; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    src.x = -106.0;
    pEmCatch_3C0 = a1->pEmCatch_3C0;
    src.y = -5817.0;
    src.z = 13351.18;
    PSMTXMultVec(pEmCatch_3C0->mat_C, &src, &a1->pos_94);
    v8 = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
    a1->ang_A0.y = v8;
    v3 = LIMIT_ANGLE(v8);
    pFile_380 = a1->pFile_380;
    a1->ang_A0.y = v3;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x46]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->playerHpCur_4FB4 = 0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
LABEL_6:
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em38_R1_T_Hide
// FO: 0x00136480 | RVA: 0x00137080 | VA: 0x00537080 | address: VERIFIED
// 1.1.0 FO: 0x00136540 | RVA: 0x00137140 | VA: 0x00537140 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_Hide(cEm38 *a1)
{
  uint16_t *v1; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->flags_408 &= ~0x40u;
    ++a1->r_no_2_FE;
  }
  start_seq_frame = 0.0;
  v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30));
  if ( a1->type_101 == 2 )
    MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
  MotionMove(a1, 0);
}

//======================================================================
// em38_R1_T_In
// FO: 0x00136510 | RVA: 0x00137110 | VA: 0x00537110 | address: VERIFIED
// 1.1.0 FO: 0x001365D0 | RVA: 0x001371D0 | VA: 0x005371D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_In(cEm38 *a1)
{
  uint16_t *v1; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30));
    if ( a1->type_101 == 2 )
    {
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Fu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    else
    {
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x21u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x23u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    a1->Atk_wait_A18 = 0.0;
    SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
    a1->flags_408 |= 0x40u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
}

//======================================================================
// em38_R1_T_Out
// FO: 0x00136660 | RVA: 0x00137260 | VA: 0x00537260 | address: VERIFIED
// 1.1.0 FO: 0x00136720 | RVA: 0x00137320 | VA: 0x00537320 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_Out(cEm38 *a1)
{
  uint16_t *v1; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1);
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31));
    start_seq_frame = 0.0;
    if ( a1->type_101 == 2 )
    {
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x20u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    else
    {
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x21u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
    a1->flags_408 &= ~0x40u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
}

//======================================================================
// plem38_CatchHit
// FO: 0x001367C0 | RVA: 0x001373C0 | VA: 0x005373C0 | address: VERIFIED
// 1.1.0 FO: 0x00136880 | RVA: 0x00137480 | VA: 0x00537480 | code: same
// address taken by: em38_R1_T_CatchHit
//======================================================================
void __cdecl plem38_CatchHit(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // eax
  cParts *PartsPtr; // eax
  float y; // edx
  float z; // eax
  Vec *p_pos_94; // [esp+4h] [ebp-20h]
  cPlayer *v8; // [esp+4h] [ebp-20h]
  float v9; // [esp+10h] [ebp-14h]
  float v10; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEmCatch_3C0 = a1->pEmCatch_3C0;
      p_pos_94 = &a1->pos_94;
      if ( pPL->r_no_3_FF )
      {
        src.x = -7405.0498;
        src.y = -2000.0;
        src.z = 11349.85;
        PSMTXMultVec(pEmCatch_3C0->mat_C, &src, p_pos_94);
        v9 = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
        a1->ang_A0.y = v9;
        a1->ang_A0.y = LIMIT_ANGLE(v9);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
          0,
          0,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      }
      else
      {
        src.x = 7405.0498;
        src.y = -2000.0;
        src.z = 11349.85;
        PSMTXMultVec(pEmCatch_3C0->mat_C, &src, p_pos_94);
        v10 = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
        a1->ang_A0.y = v10;
        a1->ang_A0.y = LIMIT_ANGLE(v10);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xEu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( MotionMove(a1, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
          ++a1->r_no_2_FE;
      }
      else if ( a1->Motion_1D8.Seq_frame_B8 > 87.699997 && a1->Motion_1D8.Seq_frame_B8 < 88.300003 )
      {
        LifeDownSet(pPL, 0x226, 0);
        PlSetDamageSe(0);
        SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      break;
    case 2:
      a1->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x4C]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v8 = pPL;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, v8);
      SndCall(1u, 4u, &a1->pos_94, 0, 0, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      if ( MotionMove(a1, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
          SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 19.700001 && a1->Motion_1D8.Seq_frame_B8 < 20.299999 )
          SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
      }
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->pFile_380 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em38_R0_Damage
// FO: 0x00136C70 | RVA: 0x00137870 | VA: 0x00537870 | address: VERIFIED
// 1.1.0 FO: 0x00136D30 | RVA: 0x00137930 | VA: 0x00537930 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R0_Damage(cEm38 *a1)
{
  a1->flags_408 |= 8u;
  em38_R1_dm_tbl[a1->r_no_1_FD](a1);
}
// 7F83A0: using guessed type int (__cdecl *em38_R1_dm_tbl[2])(cEm38 *a1);

//======================================================================
// em38_R0_Die
// FO: 0x00136CA0 | RVA: 0x001378A0 | VA: 0x005378A0 | address: VERIFIED
// 1.1.0 FO: 0x00136D60 | RVA: 0x00137960 | VA: 0x00537960 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R0_Die(cEm38 *a1)
{
  a1->flags_408 |= 8u;
  em38_R1_die_tbl[a1->r_no_1_FD](a1);
}
// 7F83A8: using guessed type int (__cdecl *em38_R1_die_tbl[2])(cEm38 *a1);

//======================================================================
// em38_R1_Die_Body
// FO: 0x00136CD0 | RVA: 0x001378D0 | VA: 0x005378D0 | address: VERIFIED
// 1.1.0 FO: 0x00136D90 | RVA: 0x00137990 | VA: 0x00537990 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_Die_Body(cEm38 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A44, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A44, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A44, a1);
    SndStrReq(1, 0x30, 0x80000003, 0, 0, 0.0);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
  if ( !MotionMove(a1, 0) && a1->Motion_1D8.Seq_frame_B8 > 199.7 && a1->Motion_1D8.Seq_frame_B8 < 200.3000030517578 )
    a1->field_A40 = 8;
}

//======================================================================
// em38RouteCk
// FO: 0x00136E00 | RVA: 0x00137A00 | VA: 0x00537A00 | address: VERIFIED
// 1.1.0 FO: 0x00136EC0 | RVA: 0x00137AC0 | VA: 0x00537AC0 | code: same
// called by: cEm38::move
//======================================================================
void __usercall em38RouteCk(cEm38 *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double v5; // st7
  cPlayer *v6; // edx
  uint32_t flags_408; // ecx
  float v8; // eax
  float v9; // edx
  double v10; // st7
  float v11; // eax
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_98C, 0, 0) )
      a1->flags_408 |= 1u;
    v12 = Muku(&a1->pos_94, &a1->field_98C, a1->ang_A0.y, 3.1415927);
    a1->field_970 = v12;
    v1 = v12;
    if ( v12 < 0.0 )
      v1 = -v1;
    v13 = v1;
    a1->field_974 = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->field_970 = 0.0;
      a1->field_974 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->field_98C.x;
    y = a1->field_98C.y;
    a1->field_980 = a1->field_970;
    z = a1->field_98C.z;
    v5 = a1->field_974;
    a1->field_9A4.x = x;
    a1->field_984 = v5;
    a1->field_9A4.y = y;
    a1->field_9A4.z = z;
    a1->field_988 = a1->l_pl_378;
    v6 = pPL;
    a1->flags_408 &= ~4u;
    flags_408 = a1->flags_408;
    a1->charaPtr_9B0 = v6;
    if ( (flags_408 & 2) != 0 && ((flags_408 & 1) == 0 || a1->l_sub_37C < (double)a1->l_pl_378) )
    {
      v8 = a1->field_998.x;
      v9 = a1->field_998.y;
      a1->field_980 = a1->field_978;
      v10 = a1->field_97C;
      a1->field_9A4.x = v8;
      v11 = a1->field_998.z;
      a1->field_984 = v10;
      a1->field_9A4.y = v9;
      a1->field_9A4.z = v11;
      a1->field_988 = a1->l_sub_37C;
      a1->charaPtr_9B0 = pSUB;
      a1->flags_408 = flags_408 | 4;
    }
  }
}

//======================================================================
// em38EyeMove
// FO: 0x00136FF0 | RVA: 0x00137BF0 | VA: 0x00537BF0 | address: VERIFIED
// 1.1.0 FO: 0x001370B0 | RVA: 0x00137CB0 | VA: 0x00537CB0 | code: same
// called by: cEm38::move
//======================================================================
void __usercall em38EyeMove(cEm38 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  cParts *v2; // ebx
  float z; // [esp+10h] [ebp-30h]
  float v4; // [esp+10h] [ebp-30h]
  float v5; // [esp+10h] [ebp-30h]
  float v6; // [esp+10h] [ebp-30h]
  float v7; // [esp+10h] [ebp-30h]
  float x; // [esp+14h] [ebp-2Ch]
  float v9; // [esp+14h] [ebp-2Ch]
  float v10; // [esp+14h] [ebp-2Ch]
  Vec a1a; // [esp+18h] [ebp-28h] BYREF
  Vec a; // [esp+24h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+30h] [ebp-10h] BYREF

  if ( !a1->type_101 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x1F);
    a_b.x = 0.0;
    a_b.y = 0.0;
    a_b.z = 1.0;
    PSMTXMultVecSR(PartsPtr->mat_C, &a_b, &a_b);
    x = a_b.x;
    z = a_b.z;
    v2 = cModel::getPartsPtr(a1, 0x3A);
    a1a = v2->world_70;
    a = cModel::getPartsPtr(pPL, 4)->world_70;
    v4 = atan2f(z, x);
    v9 = Muku(&a1a, &a, v4, 1.0471976);
    a1->field_A10 = a1->field_A10 * 0.5 + 0.5 * v9;
    PSVECSubtract(&a, &v2->world_70, &a_b);
    v5 = a_b.z * a_b.z + a_b.x * a_b.x;
    v6 = SQRTF(v5);
    v7 = atan2f(v6, a_b.y);
    v10 = -v7;
    if ( v10 > 0.7853981852531433 )
      v10 = 0.78539819;
    if ( v10 < -0.7853981852531433 )
      v10 = -0.78539819;
    a1->field_A0C = a1->field_A0C * 0.5 + 0.5 * v10;
    v2->flags_1C0 |= 0x40000000u;
    v2->unionStart_128.x = a1->field_A0C;
    v2->unionStart_128.y = a1->field_A10;
    v2->unionStart_128.z = 0.0;
  }
}

//======================================================================
// em38UpperOnBody
// FO: 0x00137210 | RVA: 0x00137E10 | VA: 0x00537E10 | address: VERIFIED
// 1.1.0 FO: 0x001372D0 | RVA: 0x00137ED0 | VA: 0x00537ED0 | code: same
// called by: em38_R1_Die_Upper, em38_R1_Dm_Upper, em38_R1_U_Critical, em38_R1_U_Wait
//======================================================================
void __usercall em38UpperOnBody(cEm38 *a1@<esi>)
{
  cEm38 *v1; // ecx
  cParts *PartsPtr; // eax
  cParts *v3; // [esp+0h] [ebp-4h]

  a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( a1->type_101 == 3 )
  {
    v1 = a1->siblingPtr_9B4[0];
    if ( v1 )
    {
      PartsPtr = cModel::getPartsPtr(v1, 4);
      a1->pos_94.x = 0.0;
      v3 = PartsPtr;
      a1->pos_94.y = -128.0;
      a1->pos_94.z = 1450.0;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = 0.0;
      a1->ang_A0.z = 0.0;
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      ScaleMatrix(a1->mat_C, &a1->scale_AC);
      PSMTXConcat(v3->mat_C, a1->mat_C, a1->mat_C);
      a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    }
  }
}

//======================================================================
// em38ShellControl
// FO: 0x001372F0 | RVA: 0x00137EF0 | VA: 0x00537EF0 | address: VERIFIED
// 1.1.0 FO: 0x001373B0 | RVA: 0x00137FB0 | VA: 0x00537FB0 | code: same
// called by: cEm38::move
//======================================================================
void __usercall em38ShellControl(cEm38 *a1@<esi>)
{
  if ( !a1->type_101 )
  {
    switch ( a1->field_A40 )
    {
      case 0u:
        a1->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          a1,
          &a1->MotInfo_B40,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41)),
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        ++a1->field_A40;
        goto LABEL_4;
      case 1u:
LABEL_4:
        a1->flags_408 |= 0x200u;
        MotionMoveCore(a1, &a1->MotInfo_B40, 0);
        MotionSequenceCtrl(&a1->MotInfo_B40);
        goto LABEL_5;
      case 2u:
        a1->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          a1,
          &a1->MotInfo_B40,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        ++a1->field_A40;
        SndCall(8u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 5u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        goto LABEL_8;
      case 3u:
LABEL_8:
        MotionMoveCore(a1, &a1->MotInfo_B40, 0);
        if ( MotionSequenceCtrl(&a1->MotInfo_B40) )
          goto LABEL_9;
        return;
      case 4u:
        a1->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          a1,
          &a1->MotInfo_B40,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        ++a1->field_A40;
        goto LABEL_11;
      case 5u:
LABEL_11:
        MotionMoveCore(a1, &a1->MotInfo_B40, 0);
        MotionSequenceCtrl(&a1->MotInfo_B40);
        if ( a1->hp_324 > 0 )
        {
          if ( FixedFrame::operator bool(&a1->deltaTimeRelated_A38) )
            a1->deltaTimeRelated_A38 = a1->deltaTimeRelated_A38 - pG->deltaTime_70;
          else
LABEL_9:
            ++a1->field_A40;
        }
        return;
      case 6u:
        a1->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          a1,
          &a1->MotInfo_B40,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        SndCall(8u, 0x13u, &a1->pos_94, a1->id_100, 0, a1);
        ++a1->field_A40;
        goto LABEL_15;
      case 7u:
LABEL_15:
        MotionMoveCore(a1, &a1->MotInfo_B40, 0);
        if ( MotionSequenceCtrl(&a1->MotInfo_B40) )
        {
          a1->field_A40 = 0;
        }
        else
        {
LABEL_5:
          if ( a1->hp_324 <= 0 )
            a1->field_A40 = 2;
        }
        return;
      case 8u:
        a1->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          a1,
          &a1->MotInfo_B40,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x44)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        ++a1->field_A40;
        goto LABEL_18;
      case 9u:
LABEL_18:
        MotionMoveCore(a1, &a1->MotInfo_B40, 0);
        MotionSequenceCtrl(&a1->MotInfo_B40);
        return;
      case 0xAu:
        a1->MotInfo_B40.Seq_speed_C0 = 1.0;
        MotionSetCore(
          a1,
          &a1->MotInfo_B40,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        ++a1->field_A40;
        SndCall(8u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x24u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        goto LABEL_20;
      case 0xBu:
LABEL_20:
        MotionMoveCore(a1, &a1->MotInfo_B40, 0);
        if ( MotionSequenceCtrl(&a1->MotInfo_B40) )
          a1->field_A40 = 4;
        break;
      default:
        return;
    }
  }
}

//======================================================================
// em38BlendMotSet
// FO: 0x00137710 | RVA: 0x00138310 | VA: 0x00538310 | address: VERIFIED
// 1.1.0 FO: 0x001377D0 | RVA: 0x001383D0 | VA: 0x005383D0 | code: same
// called by: em38_R1_Atk, em38_R1_Dm_Down, em38_R1_HeadUp, em38_R1_T_Atk, em38_R1_Wait
//======================================================================
void __usercall em38BlendMotSet(
        unsigned __int16 *a1@<edx>,
        cEm38 *a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb a8)
{
  double v8; // st7
  float v11; // [esp+14h] [ebp-8h]

  v8 = a2->field_A48;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(a2, &a2->Motion_1D8, a3, a1, (int)a2->deltaTimeRelated_A4C, a8, a2->field_A50, 0);
  if ( a2->field_A48 <= 0.0 )
  {
    a4 = a5;
    a6 = a7;
  }
  MotionSetCore(a2, &a2->MotInfo_A70, a4, a6, (int)a2->deltaTimeRelated_A4C, a8, a2->field_A50, 0);
  a2->pMotionB_2A8 = &a2->MotInfo_A70;
  v11 = v8;
  a2->MotInfo_A70.Brate_C8 = v11 * 0.00390625;
  if ( a2->deltaTimeRelated_A4C > 0.0 )
    a2->deltaTimeRelated_A4C = a2->deltaTimeRelated_A4C - pG->deltaTime_70;
  a2->field_A50 = pG->deltaTime_70 + a2->field_A50;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->field_A50 )
    a2->field_A50 = 0.0;
}

//======================================================================
// em38BloodSet
// FO: 0x001378B0 | RVA: 0x001384B0 | VA: 0x005384B0 | address: VERIFIED
// 1.1.0 FO: 0x00137970 | RVA: 0x00138570 | VA: 0x00538570 | code: same
// called by: em38DmCk
//======================================================================
void __usercall em38BloodSet(cEm38 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // ebx
  cParts *PartsPtr; // edi
  uint8_t type_101; // al
  Vec *p_world_70; // edi
  cEm38 *v5; // [esp-8h] [ebp-14h]
  bool v6; // [esp+Bh] [ebp-1h]

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v6 = m_pDamageYarare_18->len_28 < 36000000.0;
  PartsPtr = cModel::getPartsPtr(a1, m_pDamageYarare_18->parts_no_26 - 1);
  type_101 = a1->type_101;
  if ( type_101 )
  {
    if ( type_101 == 4 && m_pDamageYarare_18->parts_no_26 == 3 )
    {
      SndCall(8u, 0x1Au, &PartsPtr->world_70, a1->id_100, 0, a1);
      EmDmBloodSet2(a1, 0x2Eu, 3u, 0, ESP_CORE_FLAG_NONE, 0);
    }
    else
    {
      if ( type_101 == 1 || type_101 == 2 || type_101 == 4 )
        SndCall(8u, 5u, &PartsPtr->world_70, a1->id_100, 0, a1);
      if ( a1->type_101 == 3 )
        SndCall(8u, 0x1Bu, &PartsPtr->world_70, a1->id_100, 0, a1);
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0xEu:
        case 0x10u:
        case 0x11u:
        case 0x26u:
        case 0x2Bu:
          goto LABEL_22;
        case 5u:
        case 6u:
        case 9u:
        case 0xAu:
        case 0xDu:
        case 0xFu:
        case 0x12u:
        case 0x13u:
        case 0x15u:
        case 0x28u:
        case 0x29u:
        case 0x2Cu:
        case 0x2Du:
          goto LABEL_25;
        case 7u:
        case 8u:
        case 0x21u:
          if ( v6 )
LABEL_25:
            EmDmBloodSet2(a1, 0x2Eu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
          else
LABEL_22:
            EmDmBloodSet2(a1, 0x2Eu, 0, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          EmDmBloodSet2(a1, 0x2Eu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    p_world_70 = &PartsPtr->world_70;
    if ( m_pDamageYarare_18->parts_no_26 == 0x3B )
    {
      SndCall(8u, 5u, p_world_70, a1->id_100, 0, a1);
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0xEu:
        case 0x10u:
        case 0x11u:
        case 0x26u:
        case 0x2Bu:
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 9u, ESP_CORE_FLAG_NONE, 0, a1, 0);
          break;
        case 5u:
        case 6u:
        case 9u:
        case 0xAu:
        case 0xDu:
        case 0xFu:
        case 0x12u:
        case 0x13u:
        case 0x15u:
        case 0x28u:
        case 0x29u:
        case 0x2Cu:
        case 0x2Du:
          v5 = a1;
          goto LABEL_9;
        case 7u:
        case 8u:
        case 0x21u:
          v5 = a1;
          if ( v6 )
LABEL_9:
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xBu, ESP_CORE_FLAG_NONE, 0, v5, 0);
          else
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 9u, ESP_CORE_FLAG_NONE, 0, a1, 0);
          break;
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xAu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          break;
        default:
          return;
      }
    }
    else
    {
      SndCall(8u, 0x1Au, p_world_70, a1->id_100, 0, a1);
      EmDmBloodSet2(a1, 0x2Eu, 3u, 0, ESP_CORE_FLAG_NONE, 0);
    }
  }
}

//======================================================================
// em38YarareInitBody
// FO: 0x00137BE0 | RVA: 0x001387E0 | VA: 0x005387E0 | address: VERIFIED
// 1.1.0 FO: 0x00137CA0 | RVA: 0x001388A0 | VA: 0x005388A0 | code: same
// called by: em38_R0_Init
//======================================================================
void __usercall em38YarareInitBody(cEm38 *a1@<esi>)
{
  YarareInit(a1, 0.0, 0.0, 0.0, 1000.0, 1000.0, 3, 5u);
  YarareAdd(a1, a1->yarareInfo_428, 0.0, 0.0, 0.0, 1000.0, 1000.0, 4, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[1], 0.0, 0.0, 0.0, 1000.0, 500.0, 5, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[2], 0.0, -800.0, 1000.0, 1100.0, 1000.0, 5, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[3], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x12, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[4], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x13, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[5], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x14, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[6], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x15, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[7], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x16, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[8], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x17, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[9], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x18, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xA], 0.0, 0.0, 0.0, 500.0, 1000.0, 0x19, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xB], 0.0, -100.0, 0.0, 650.0, 900.0, 0x1A, 5u);
  YarareAddCube(a1, &a1->yarareInfo_428[0xC], -500.0, -200.0, 0.0, 500.0, 200.0, 500.0, 6, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0xD], -500.0, -200.0, 400.0, 500.0, 200.0, 1200.0, 7, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0xE], -500.0, -100.0, 200.0, 500.0, 200.0, 900.0, 8, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0xF], -500.0, -200.0, 0.0, 700.0, 200.0, 900.0, 9, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x10], -500.0, -200.0, 200.0, 700.0, 200.0, 1000.0, 0xA, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x11], -500.0, -100.0, 300.0, 700.0, 200.0, 700.0, 0xB, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x12], 500.0, -200.0, 0.0, 500.0, 200.0, 700.0, 0xC, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x13], 500.0, -200.0, 400.0, 500.0, 200.0, 1200.0, 0xD, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x14], 500.0, -100.0, 200.0, 500.0, 200.0, 900.0, 0xE, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x15], 500.0, -200.0, 0.0, 700.0, 200.0, 900.0, 0xF, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x16], 500.0, -200.0, 0.0, 700.0, 200.0, 1000.0, 0x10, 1u);
  YarareAddCube(a1, &a1->yarareInfo_428[0x17], 500.0, -100.0, 0.0, 700.0, 200.0, 700.0, 0x11, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[0x18], 0.0, 0.0, 20.0, 320.0, 0.0, 0x3B, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[0x19], 300.0, -100.0, 600.0, 450.0, 900.0, 0x1B, 5u);
}

//======================================================================
// em38YarareInitTentacle
// FO: 0x00138480 | RVA: 0x00139080 | VA: 0x00539080 | address: VERIFIED
// 1.1.0 FO: 0x00138540 | RVA: 0x00139140 | VA: 0x00539140 | code: same
// called by: em38_R0_Init
//======================================================================
void __usercall em38YarareInitTentacle(cEm38 *a1@<esi>)
{
  YarareInit(a1, 0.0, 0.0, 0.0, 1000.0, 2000.0, 2, 5u);
  YarareAdd(a1, a1->yarareInfo_428, 0.0, 0.0, 0.0, 950.0, 1900.0, 3, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[1], 0.0, 0.0, 0.0, 900.0, 1800.0, 4, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[2], 0.0, 0.0, 0.0, 860.0, 1700.0, 5, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[3], 0.0, 0.0, 0.0, 820.0, 1600.0, 6, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[4], 0.0, 0.0, 0.0, 800.0, 1500.0, 7, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[5], 0.0, 0.0, 0.0, 760.0, 1400.0, 8, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[6], 0.0, 0.0, 0.0, 720.0, 1300.0, 9, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[7], 0.0, 0.0, 0.0, 680.0, 1200.0, 0xA, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[8], 0.0, 0.0, 0.0, 640.0, 1100.0, 0xB, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[9], 0.0, 0.0, 0.0, 600.0, 1000.0, 0xC, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xA], 0.0, 0.0, 0.0, 560.0, 900.0, 0xD, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xB], 0.0, 0.0, 0.0, 520.0, 800.0, 0xE, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xC], 0.0, 0.0, 0.0, 480.0, 700.0, 0xF, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xD], 0.0, 0.0, 0.0, 440.0, 600.0, 0x10, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xE], 0.0, 0.0, 0.0, 400.0, 500.0, 0x11, 5u);
  YarareAdd(a1, &a1->yarareInfo_428[0xF], 0.0, 0.0, 0.0, 380.0, 400.0, 0x12, 5u);
}

//======================================================================
// em38YarareInitUpper
// FO: 0x00138920 | RVA: 0x00139520 | VA: 0x00539520 | address: VERIFIED
// 1.1.0 FO: 0x001389E0 | RVA: 0x001395E0 | VA: 0x005395E0 | code: same
// called by: em38_R0_Init
//======================================================================
void __usercall em38YarareInitUpper(cEm38 *a1@<esi>)
{
  YarareInit(a1, 0.0, 0.0, 0.0, 400.0, 200.0, 2, 1u);
  YarareAdd(a1, a1->yarareInfo_428, 0.0, 0.0, 0.0, 400.0, 100.0, 3, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[1], 0.0, 0.0, 0.0, 300.0, 200.0, 6, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[2], 0.0, -300.0, 0.0, 150.0, 300.0, 0xB, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[3], 0.0, -300.0, 0.0, 150.0, 300.0, 0xC, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[4], 0.0, -300.0, 0.0, 150.0, 300.0, 0xD, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[5], 0.0, 0.0, 0.0, 200.0, 400.0, 0x11, 3u);
  YarareAdd(a1, &a1->yarareInfo_428[6], 0.0, 0.0, 0.0, 120.0, 400.0, 0x12, 3u);
  YarareAdd(a1, &a1->yarareInfo_428[7], 0.0, 0.0, 0.0, 150.0, 50.0, 0x14, 3u);
}

//======================================================================
// em38YarareInitLower
// FO: 0x00138BB0 | RVA: 0x001397B0 | VA: 0x005397B0 | address: VERIFIED
// 1.1.0 FO: 0x00138C70 | RVA: 0x00139870 | VA: 0x00539870 | code: same
// called by: em38_R0_Init
//======================================================================
void __usercall em38YarareInitLower(cEm38 *a1@<esi>)
{
  YarareInitCube(a1, 0.0, -2000.0, 0.0, 2000.0, 4000.0, 1500.0, 3, 1u);
  YarareAdd(a1, a1->yarareInfo_428, 0.0, 500.0, 0.0, 2800.0, 0.0, 0x10, 1u);
  YarareAdd(a1, &a1->yarareInfo_428[1], 0.0, 500.0, 0.0, 2800.0, 0.0, 0x12, 1u);
}

//======================================================================
// em38SetDmVal
// FO: 0x00138C90 | RVA: 0x00139890 | VA: 0x00539890 | address: VERIFIED
// 1.1.0 FO: 0x00138D50 | RVA: 0x00139950 | VA: 0x00539950 | code: same
// called by: em38DmCk
//======================================================================
int __usercall em38SetDmVal@<eax>(cEm38 *a1@<esi>)
{
  uint8_t m_Wep_6; // cl
  int result; // eax

  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  if ( a1->m_DmgInfo_328.m_Wep_6 == 0x2E )
    return 0x752F;
  return result;
}

//======================================================================
// plemDmStamp
// FO: 0x00138CF0 | RVA: 0x001398F0 | VA: 0x005398F0 | address: VERIFIED
// 1.1.0 FO: 0x00138DB0 | RVA: 0x001399B0 | VA: 0x005399B0 | code: same
// address taken by: em38AtkCk2, em38_R1_HeadStamp, em38_R1_T_Atk, em38_R1_T_DownAtk
//======================================================================
void __cdecl plemDmStamp(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]
  cPlayer *v5; // [esp+4h] [ebp-Ch]

  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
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
        (uint16_t *)((char *)pFile_380 + pFile_380[0x48]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetDamageSe(0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x49]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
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
// cEm38::ckHeadUp
// FO: 0x00139060 | RVA: 0x00139C60 | VA: 0x00539C60 | address: VERIFIED
// 1.1.0 FO: 0x00139120 | RVA: 0x00139D20 | VA: 0x00539D20 | code: same
// called by: em38_R1_T_Wait
//======================================================================
BOOL __thiscall cEm38::ckHeadUp(cEm38 *this)
{
  if ( this->type_101 )
    return 0;
  else
    return (LOBYTE(this->flags_408) >> 5) & 1;
}

//======================================================================
// cEm38::setAtkWait
// FO: 0x00139080 | RVA: 0x00139C80 | VA: 0x00539C80 | address: VERIFIED
// 1.1.0 FO: 0x00139140 | RVA: 0x00139D40 | VA: 0x00539D40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm38::setAtkWait(cEm38 *this, int atk_wait)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)atk_wait;
  this->Atk_wait_A18 = v2;
  if ( atk_wait > 1 )
    this->Atk_wait_A18 = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// em38EscapeCamMove
// FO: 0x001390D0 | RVA: 0x00139CD0 | VA: 0x00539CD0 | address: VERIFIED
// 1.1.0 FO: 0x00139190 | RVA: 0x00139D90 | VA: 0x00539D90 | code: same
// called by: em38_plemEscape
//======================================================================
void __thiscall em38EscapeCamMove(cEm38 *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  CAMERA *p_escapeCamera_C10; // esi
  float v9; // [esp+10h] [ebp-38h]
  float scale; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  v1 = pG;
  this->escapeCamera_C10.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &this->escapeCamera_C10.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->escapeCamera_C10.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->escapeCamera_C10.CamPoint_A4.Target_C,
         &this->escapeCamera_C10.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->escapeCamera_C10.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->escapeCamera_C10.CamPoint_A4.Target_C, &b, &this->escapeCamera_C10.CamPoint_A4.Campos_0);
  }
  this->escapeCamera_C10.Up_C4.x = 0.0;
  this->escapeCamera_C10.Up_C4.y = 1.0;
  this->escapeCamera_C10.Up_C4.z = 0.0;
  v3 = this->escapeCamera_C10.CamPoint_A4.Campos_0.x - this->escapeCamera_C10.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->escapeCamera_C10.CamPoint_A4.Campos_0.y - this->escapeCamera_C10.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->escapeCamera_C10.CamPoint_A4.Campos_0.z - this->escapeCamera_C10.CamPoint_A4.Target_C.z;
  v11 = v5 * v5 + v6 + v7 * v7;
  this->escapeCamera_C10.cam_field_F4 = SQRTF(v11);
  p_escapeCamera_C10 = &this->escapeCamera_C10;
  CameraSetOrientationUp(p_escapeCamera_C10);
  CamCtrl.m_pExtraCamera_250 = p_escapeCamera_C10;
}

//======================================================================
// em38_plemBackjump
// FO: 0x00139380 | RVA: 0x00139F80 | VA: 0x00539F80 | address: VERIFIED
// 1.1.0 FO: 0x00139440 | RVA: 0x0013A040 | VA: 0x0053A040 | code: same
// GameCube name: plemBackjump
// address taken by: em38BackjumpAction
//======================================================================
void __cdecl em38_plemBackjump(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  int32_t m_Work0_428; // eax
  float pEm; // [esp+14h] [ebp+8h]

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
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
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x4E]),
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
    ++a1->r_no_2_FE;
    a1->m_Work0_428 = 0x32;
    a1->m_Work1_42C = 0xF;
    a1->m_Work2_430 = 0;
  }
  if ( a1->m_Work1_42C )
  {
    pEm = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = pEm;
    a1->ang_A0.y = LIMIT_ANGLE(pEm);
  }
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
  if ( MotionMove(a1, 0) )
    a1->m_Work0_428 = 0;
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 )
    a1->m_Work0_428 = m_Work0_428 - 1;
  else
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em38_plemSit
// FO: 0x00139710 | RVA: 0x0013A310 | VA: 0x0053A310 | address: VERIFIED
// 1.1.0 FO: 0x001397D0 | RVA: 0x0013A3D0 | VA: 0x0053A3D0 | code: same
// GameCube name: plemSit
// address taken by: em38SitAction
//======================================================================
void __cdecl em38_plemSit(cPlayer *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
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
// em38RootInit
// FO: 0x00139800 | RVA: 0x0013A400 | VA: 0x0053A400 | address: VERIFIED
// 1.1.0 FO: 0x001398C0 | RVA: 0x0013A4C0 | VA: 0x0053A4C0 | code: same
// called by: em38_R0_Init
//======================================================================
cEm38 *__usercall em38RootInit@<eax>(cEm38 *result@<eax>)
{
  if ( result->type_101 == 4 )
  {
    result->someStruct_9CC[0].field_0 = 4;
    *(_WORD *)result->someStruct_9CC[0].unk_1 = 0xF00;
    result->someStruct_9CC[0].PartNo_3 = 0x10;
    result->someStruct_9CC[0].field_4 = 0x9600;
    result->someStruct_9CC[0].field_C = 0;
    result->someStruct_9CC[0].deltaTimeRelated_8 = 0;
    result->someStruct_9CC[0].field_10 = 0.0;
    result->someStruct_9CC[1].field_0 = 4;
    result->someStruct_9CC[0].deltaTimeRelated_14 = 0.0;
    result->someStruct_9CC[0].siblingPtr_1C = 0;
    result->someStruct_9CC[0].field_A = 0xC8;
    *(_WORD *)result->someStruct_9CC[1].unk_1 = 0x1100;
    result->someStruct_9CC[1].PartNo_3 = 0x12;
    result->someStruct_9CC[1].field_4 = 0x9600;
    result->someStruct_9CC[1].field_C = 0;
    result->someStruct_9CC[1].deltaTimeRelated_8 = 0;
    result->someStruct_9CC[1].field_10 = 0.0;
    result->someStruct_9CC[1].siblingPtr_1C = 0;
    result->someStruct_9CC[1].deltaTimeRelated_14 = 0.0;
    result->someStruct_9CC[1].field_A = 0xC8;
  }
  return result;
}

//======================================================================
// cEm38::setIn
// FO: 0x001398E0 | RVA: 0x0013A4E0 | VA: 0x0053A4E0 | address: VERIFIED
// 1.1.0 FO: 0x001399A0 | RVA: 0x0013A5A0 | VA: 0x0053A5A0 | code: same
// called by: em38RootMove
//======================================================================
void __thiscall cEm38::setIn(cEm38 *this)
{
  uint8_t type_101; // al

  type_101 = this->type_101;
  if ( (type_101 == 1 || type_101 == 2) && this->r_no_1_FD == 6 )
  {
    this->hp_324 = 0xC8;
    *(_DWORD *)&this->r_no_0_FC = 0x701;
  }
}

//======================================================================
// cEm38::ckIn
// FO: 0x00139920 | RVA: 0x0013A520 | VA: 0x0053A520 | address: VERIFIED
// 1.1.0 FO: 0x001399E0 | RVA: 0x0013A5E0 | VA: 0x0053A5E0 | code: same
// called by: em38_R1_HeadUp
//======================================================================
BOOL __thiscall cEm38::ckIn(cEm38 *this)
{
  uint8_t type_101; // al

  type_101 = this->type_101;
  if ( type_101 == 1 || type_101 == 2 )
    return (LOBYTE(this->flags_408) >> 6) & 1;
  else
    return 0;
}

//======================================================================
// cEm38::setCritical
// FO: 0x00139950 | RVA: 0x0013A550 | VA: 0x0053A550 | address: VERIFIED
// 1.1.0 FO: 0x00139A10 | RVA: 0x0013A610 | VA: 0x0053A610 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm38::setCritical(cEm38 *this)
{
  if ( this->type_101 == 3 )
    *(_DWORD *)&this->r_no_0_FC = 0xF01;
}

//======================================================================
// cEm38::ckCritical
// FO: 0x00139970 | RVA: 0x0013A570 | VA: 0x0053A570 | address: VERIFIED
// 1.1.0 FO: 0x00139A30 | RVA: 0x0013A630 | VA: 0x0053A630 | code: same
// called by: em38_R1_T_Wait
//======================================================================
BOOL __thiscall cEm38::ckCritical(cEm38 *this)
{
  if ( this->type_101 == 3 )
    return LOBYTE(this->flags_408) >> 7;
  else
    return 0;
}

//======================================================================
// cEm38::ckDown
// FO: 0x00139990 | RVA: 0x0013A590 | VA: 0x0053A590 | address: VERIFIED
// 1.1.0 FO: 0x00139A50 | RVA: 0x0013A650 | VA: 0x0053A650 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm38::ckDown(cEm38 *this)
{
  return !this->type_101 && this->r_no_0_FC == 2 && !this->r_no_1_FD;
}

//======================================================================
// Check_Entity_Flag_Status
// FO: 0x001399C0 | RVA: 0x0013A5C0 | VA: 0x0053A5C0 | address: VERIFIED
// 1.1.0 FO: 0x00139A80 | RVA: 0x0013A680 | VA: 0x0053A680 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em38DmCk
//======================================================================
int __thiscall Check_Entity_Flag_Status(int this)
{
  if ( *(_BYTE *)(this + 0x101) )
    return 0;
  else
    return (*(_DWORD *)(this + 0x408) >> 9) & 1;
}

//======================================================================
// em38WeakInit
// FO: 0x001399E0 | RVA: 0x0013A5E0 | VA: 0x0053A5E0 | address: VERIFIED
// 1.1.0 FO: 0x00139AA0 | RVA: 0x0013A6A0 | VA: 0x0053A6A0 | code: same
// called by: em38_R0_Init
//======================================================================
void __thiscall em38WeakInit(cEm38 *this)
{
  _DWORD *pFile_380; // eax
  cObj00 *v3; // eax
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  Vec ang; // [esp+10h] [ebp-10h] BYREF

  this->obj00Ptr_A14 = 0;
  if ( !this->type_101 )
  {
    pFile_380 = this->pFile_380;
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v3 = SetObj00(
           (cModelData *)((char *)pFile_380 + pFile_380[0x51]),
           (uint32_t)pFile_380 + pFile_380[0x52],
           &pos,
           &ang);
    this->obj00Ptr_A14 = v3;
    if ( v3 )
    {
      v3->scale_AC.x = 1.3;
      this->obj00Ptr_A14->scale_AC.y = 1.3;
      this->obj00Ptr_A14->scale_AC.z = 1.3;
      this->obj00Ptr_A14->LightInfo_164.EnableMask_50 = 0x80;
      OyaSetObj00(this->obj00Ptr_A14, this, 0x3Au);
      this->obj00Ptr_A14->atari_2B4.m_flag_1A &= 0xFCFFu;
    }
  }
}

//======================================================================
// em38WeakMove
// FO: 0x00139AF0 | RVA: 0x0013A6F0 | VA: 0x0053A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00139BB0 | RVA: 0x0013A7B0 | VA: 0x0053A7B0 | code: same
// called by: cEm38::move
//======================================================================
void __usercall em38WeakMove(cEm38 *result@<eax>)
{
  if ( !result->type_101 && result->obj00Ptr_A14 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && result->hp_324 > 0 )
    {
      result->obj00Ptr_A14->be_flag_4 |= 2u;
      result->obj00Ptr_A14->kindid_12E = 0;
    }
    else
    {
      result->obj00Ptr_A14->be_flag_4 &= ~2u;
      result->obj00Ptr_A14->kindid_12E = 1;
    }
  }
}

//======================================================================
// em38DmCk
// FO: 0x00139B70 | RVA: 0x0013A770 | VA: 0x0053A770 | address: VERIFIED
// 1.1.0 FO: 0x00139C30 | RVA: 0x0013A830 | VA: 0x0053A830 | code: same
// called by: cEm38::move
//======================================================================
char __usercall em38DmCk@<al>(cEm38 *a1@<eax>)
{
  cEm38 *v1; // esi
  int v2; // ecx
  int v3; // edi
  unsigned int v4; // edi
  uint16_t *v5; // eax
  int v6; // ecx
  int parts_no_26; // edx
  char v8; // cl
  __int16 v10; // [esp+8h] [ebp-8h]
  YARARE_INFO *m_pDamageYarare_18; // [esp+Ch] [ebp-4h]

  v1 = a1;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    LOBYTE(a1) = a1->m_DmgInfo_328.m_Wep_6;
    v1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( (_BYTE)a1 != 0x19 && (_BYTE)a1 != 0x1F && (_BYTE)a1 != 0x20 )
    {
      v1->m_DmgInfo_328.m_Timer_5 = 1;
      if ( (_BYTE)a1 == 0x10 )
        v1->m_DmgInfo_328.m_Timer_5 = 0x11;
      if ( v1->type_101 != 3
        || (v2 = (int)v1->siblingPtr_9B4[0]) == 0
        || (a1 = (cEm38 *)Check_Entity_Flag_Status(v2)) == 0 )
      {
        m_pDamageYarare_18 = v1->m_DmgInfo_328.m_pDamageYarare_18;
        v3 = em38SetDmVal(v1);
        v10 = v3;
        LifeDownSet2(v1, v3, 0, 1u);
        em38BloodSet(v1);
        if ( !v1->type_101 && m_pDamageYarare_18->parts_no_26 == 0x3B )
          v1->field_A20 += v3;
        if ( v1->type_101 == 4 )
        {
          v4 = 0;
          v5 = &v1->someStruct_9CC[0].field_A;
          while ( 1 )
          {
            if ( *(_DWORD *)(v5 + 9) )
            {
              v6 = *((unsigned __int8 *)v5 - 8);
              parts_no_26 = m_pDamageYarare_18->parts_no_26;
              if ( parts_no_26 == v6 + 1 || parts_no_26 == v6 + 2 )
              {
                *v5 -= v10;
                if ( (__int16)*v5 <= 0 )
                {
                  v8 = *((_BYTE *)v5 - 0xA);
                  *v5 = 0;
                  if ( v8 == 3 || v8 == 5 )
                    break;
                }
              }
            }
            ++v4;
            v5 += 0x10;
            if ( v4 >= 2 )
              goto LABEL_23;
          }
          *((_BYTE *)v5 - 0xA) = 6;
          a1 = *(cEm38 **)(v5 + 9);
          a1->hp_324 = 1;
        }
        else
        {
LABEL_23:
          if ( v1->hp_324 <= 1 && v1->type_101 == 3 )
          {
            EmSetDie(v1);
            EmSetDieCnt(v1);
            v1->hp_324 = 0;
            *(_DWORD *)&v1->r_no_0_FC = 0x103;
            a1 = v1->siblingPtr_9B4[0];
            if ( a1 )
            {
              a1->hp_324 = 0;
              v1->siblingPtr_9B4[0]->r_no_0_FC = 3;
              a1 = v1->siblingPtr_9B4[0];
              a1->r_no_1_FD = 0;
              v1->siblingPtr_9B4[0]->r_no_2_FE = 0;
              v1->siblingPtr_9B4[0]->r_no_3_FF = 0;
            }
          }
          else
          {
            a1 = (cEm38 *)v1->flags_408;
            if ( ((unsigned __int8)a1 & 0x10) == 0 )
            {
              if ( !v1->type_101 )
              {
                if ( m_pDamageYarare_18->parts_no_26 == 0x3B )
                {
                  if ( ((unsigned __int8)a1 & 8) == 0 )
                  {
                    LOBYTE(a1) = FixedFrame::operator bool(&v1->deltaTimeRelated_A2C);
                    if ( !(_BYTE)a1 )
                    {
                      a1 = v1->siblingPtr_9B4[3];
                      if ( a1 )
                      {
                        Ctrl11SetSeEm38(v1->cctrl11Ptr_A24, a1, 0x2Du);
                        v1->deltaTimeRelated_A2C = 180.0;
                        LOBYTE(a1) = (_BYTE)pG;
                        v1->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
                      }
                    }
                  }
                  if ( v1->field_A20 >= 0xC8 )
                  {
                    v1->field_A20 = 0;
                    *(_DWORD *)&v1->r_no_0_FC = 2;
                    return (char)a1;
                  }
                }
                else if ( ((unsigned __int8)a1 & 8) == 0 )
                {
                  LOBYTE(a1) = FixedFrame::operator bool(&v1->deltaTimeRelated_A2C);
                  if ( !(_BYTE)a1 )
                  {
                    a1 = v1->siblingPtr_9B4[3];
                    if ( a1 )
                    {
                      LOBYTE(a1) = Ctrl11SetSeEm38(v1->cctrl11Ptr_A24, a1, 0x2Au);
                      v1->deltaTimeRelated_A2C = 180.0;
                      v1->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
                    }
                  }
                }
              }
              if ( v1->type_101 == 3 )
              {
                LOBYTE(a1) = FixedFrame::operator bool(&v1->deltaTimeRelated_A2C);
                if ( !(_BYTE)a1 )
                  LOBYTE(a1) = Ctrl11SetSeEm38(v1->cctrl11Ptr_A24, v1, 0x23u);
                *(_DWORD *)&v1->r_no_0_FC = 0x102;
              }
            }
          }
        }
      }
    }
  }
  return (char)a1;
}

//======================================================================
// em38_R0_Init
// FO: 0x00139F00 | RVA: 0x0013AB00 | VA: 0x0053AB00 | address: VERIFIED
// 1.1.0 FO: 0x00139FC0 | RVA: 0x0013ABC0 | VA: 0x0053ABC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R0_Init(cEm38 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // edx
  double v3; // st7
  cModelInfo *v4; // eax
  _DWORD *v5; // eax
  uint8_t v6; // al
  cCtrl11 *CtrlCtrl11; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // eax
  _DWORD *v11; // eax
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  switch ( a1->type_101 )
  {
    case 1u:
    case 2u:
      pFile_380 = a1->pFile_380;
      v2 = pFile_380[5];
      goto LABEL_3;
    case 3u:
      pFile_380 = a1->pFile_380;
      v2 = pFile_380[6];
LABEL_3:
      if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v2), (uint32_t)pFile_380 + pFile_380[8]) )
        goto LABEL_4;
      goto LABEL_11;
    case 4u:
      if ( !cModel::modelInit(
              a1,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)) )
        goto LABEL_4;
      v3 = 0.0;
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 0.0;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = 0.0;
      a1->ang_A0.z = 0.0;
      goto LABEL_12;
    default:
      if ( cModel::modelInit(
             a1,
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)) )
      {
        v4 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
               (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA));
        a1->field_9C8 = (uint32_t)v4;
        if ( v4 )
          cModel::addModel(a1, v4);
LABEL_11:
        v3 = 0.0;
LABEL_12:
        a4.x = v3;
        a1->be_flag_4 |= 0x1000u;
        a4.y = v3;
        a4.z = v3;
        a1->pXFlip_2AC = (int16_t *)&unk_7F83B0;
        a5.x = 10000.0;
        a5.y = 10000.0;
        a5.z = 10000.0;
        cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 4u);
        cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
        a1->State_30C.m_LightFlag_4 |= 1u;
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
        switch ( a1->type_101 )
        {
          case 1u:
          case 2u:
            em38YarareInitTentacle(a1);
            break;
          case 3u:
            em38YarareInitUpper(a1);
            break;
          case 4u:
            em38YarareInitLower(a1);
            break;
          default:
            em38YarareInitBody(a1);
            break;
        }
        a1->target_offset0_388.x = 0.0;
        a1->target_parts0_394 = 2;
        a1->target_offset0_388.y = 0.0;
        a1->target_parts1_404 = 2;
        v5 = a1->pFile_380;
        a1->target_offset0_388.z = 0.0;
        a1->target_offset1_3F8.x = 0.0;
        a1->target_offset1_3F8.y = 0.0;
        a1->target_offset1_3F8.z = 0.0;
        EspDataLoad((uint32_t)v5 + v5[0xB], 0x2Eu, ESP_DATALOAD_MULTI_OK);
        a1->field_A43 = EspPullCoreKind();
        v6 = EspPullCoreKind();
        a1->field_A44 = v6;
        if ( !a1->type_101 )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 4u, ESP_CORE_FLAG_NO_SUSPEND, v6, a1, 0);
        CtrlCtrl11 = GetCtrlCtrl11();
        a1->field_A0C = 0.0;
        a1->cctrl11Ptr_A24 = CtrlCtrl11;
        a1->field_A10 = 0.0;
        a1->flags_408 = 0;
        a1->deltaTimeRelated_A1C = 240.0;
        a1->deltaTimeRelated_A1C = 1.0 - pG->deltaTime_70 + 240.0;
        a1->field_A20 = 0;
        a1->Atk_wait_A18 = 270.0;
        a1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
        a1->field_A40 = 6;
        a1->field_A48 = 0.0;
        a1->deltaTimeRelated_A34 = 0x280;
        em38WeakInit(a1);
        em38RootInit(a1);
        switch ( a1->type_101 )
        {
          case 1u:
          case 2u:
            v8 = a1->pFile_380;
            *(_DWORD *)&a1->r_no_0_FC = 0x501;
            MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v8 + v8[0x2F]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
            a1->hp_324 = 0xC8;
            break;
          case 3u:
            cEm::setStatus(a1, EM_STATUS_ACTIVE);
            v9 = a1->pFile_380;
            *(_DWORD *)&a1->r_no_0_FC = 0xE01;
            MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v9 + v9[0x29]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
            break;
          case 4u:
            v10 = a1->pFile_380;
            *(_DWORD *)&a1->r_no_0_FC = 0x1001;
            MotionSetCore(
              a1,
              &a1->Motion_1D8,
              (uint16_t *)((char *)v10 + v10[0x50]),
              0,
              0,
              (MOTION_FLAGS_mb)5u,
              0.0,
              0);
            break;
          default:
            cEm::setStatus(a1, EM_STATUS_ACTIVE);
            v11 = a1->pFile_380;
            *(_DWORD *)&a1->r_no_0_FC = 1;
            MotionSetCore(
              a1,
              &a1->Motion_1D8,
              (uint16_t *)((char *)v11 + v11[0xC]),
              0,
              0,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            break;
        }
        MotionMove(a1, 0);
        ((void (__cdecl *)(cEm38 *))*(&em38_R1_move_tbl + 2 * a1->r_no_1_FD))(a1);
        (*(&em38_R0_move_tbl_4 + 2 * a1->r_no_1_FD))(a1);
      }
      else
      {
LABEL_4:
        cLog::err_nullsubver(0, 0, "em38() ModelInit failed.");
        a1->r_no_0_FC = 0xFF;
      }
      return;
  }
}
// 136F70: using guessed type int __cdecl em38_R1_br_Dummy_nullsub(_DWORD);
// 7F8318: using guessed type int (*em38_R1_move_tbl)();
// 7F831C: using guessed type int (__cdecl *em38_R0_move_tbl_4)(cModel *pEm);

//======================================================================
// em38_R1_Wait
// FO: 0x0013A4C0 | RVA: 0x0013B0C0 | VA: 0x0053B0C0 | address: VERIFIED
// 1.1.0 FO: 0x0013A580 | RVA: 0x0013B180 | VA: 0x0053B180 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_Wait(cEm38 *a1)
{
  cParts *PartsPtr; // edi
  int v3; // eax
  double v4; // st7
  double v5; // st7
  double v6; // st6
  unsigned __int16 *v7; // [esp-10h] [ebp-24h]
  unsigned __int16 *v8; // [esp-Ch] [ebp-20h]
  unsigned __int16 *v9; // [esp-8h] [ebp-1Ch]
  MOTION_FLAGS_mb a4; // [esp+4h] [ebp-10h]
  float v11; // [esp+10h] [ebp-4h]
  float pEm; // [esp+1Ch] [ebp+8h]
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]
  float pEmc; // [esp+1Ch] [ebp+8h]
  float pEmd; // [esp+1Ch] [ebp+8h]

  PartsPtr = cModel::getPartsPtr(a1, 4);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC));
    a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE));
    a1->ptr_A54[2] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD));
    a1->motionFlags_A6C = 5;
    a1->deltaTimeRelated_A4C = 0.0;
    a1->field_A50 = 0.0;
    a1->deltaTimeRelated_40C = 0.0;
    v3 = (Rnd() & 1) + 2;
    pEm = (float)v3;
    a1->deltaTimeRelated_A3C = pEm;
    if ( v3 > 1 )
      a1->deltaTimeRelated_A3C = pEm + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  pEma = Muku(&PartsPtr->world_70, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  v4 = pEma;
  if ( pEma >= 0.0 )
    v11 = pEma;
  else
    v11 = -v4;
  if ( v4 > 0.6981317202250164 )
    v4 = (float)0.69813174;
  if ( v4 < -0.6981317202250164 )
    v4 = (float)-0.69813174;
  pEmb = v4 * 365.260584231598;
  a4 = (unsigned __int16)a1->motionFlags_A6C;
  v9 = a1->ptr_A54[2];
  v8 = a1->ptr_A54[1];
  v7 = a1->ptr_A54[0];
  a1->field_A48 = a1->field_A48 * 0.9800000190734863 + pEmb * 0.01999999955296516;
  em38BlendMotSet(0, a1, v7, v8, v9, 0, 0, a4);
  if ( MotionMove(a1, 0) )
  {
    a1->deltaTimeRelated_40C = pG->deltaTime_70 + a1->deltaTimeRelated_40C;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u || a1->deltaTimeRelated_40C > 1.0 || Rnd() % 0xA < 5 )
    {
      v5 = 0.0;
      if ( a1->Atk_wait_A18 <= 0.0 )
      {
        pEmc = a1->field_A48 - pEmb;
        v6 = pEmc;
        if ( pEmc < 0.0 )
        {
          pEmd = -v6;
          v6 = pEmd;
        }
        if ( v6 < 10.0 )
        {
          if ( Rnd() % 0xA >= 4 && v11 < 0.7853981852531433 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
            return;
          }
          v5 = 0.0;
        }
      }
      if ( v5 >= a1->deltaTimeRelated_A3C )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      else
        a1->deltaTimeRelated_A3C = a1->deltaTimeRelated_A3C - pG->deltaTime_70;
    }
  }
}

//======================================================================
// em38_R1_HeadUp
// FO: 0x0013A810 | RVA: 0x0013B410 | VA: 0x0053B410 | address: VERIFIED
// 1.1.0 FO: 0x0013A8D0 | RVA: 0x0013B4D0 | VA: 0x0053B4D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_HeadUp(cEm38 *a1)
{
  cParts *PartsPtr; // eax
  GLOBAL_WK *v3; // ecx
  cEm38 *v4; // eax
  cEm38 *v5; // eax
  uint32_t motionFlags_A6C; // eax
  unsigned __int16 *v7; // ecx
  double v8; // st7
  unsigned __int16 *v9; // edx
  uint32_t v10; // edx
  unsigned __int16 *v11; // eax
  double v12; // st7
  unsigned __int16 *v13; // ecx
  cEm38 *v14; // ecx
  cEm38 *v15; // edx
  unsigned __int16 *v16; // edx
  unsigned __int16 *v17; // [esp-10h] [ebp-20h]
  unsigned __int16 *v18; // [esp-Ch] [ebp-1Ch]
  unsigned __int16 *v19; // [esp-8h] [ebp-18h]
  uint32_t a4; // [esp+4h] [ebp-Ch]
  float pEm; // [esp+18h] [ebp+8h]
  float pEma; // [esp+18h] [ebp+8h]

  PartsPtr = cModel::getPartsPtr(a1, 4);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20));
      a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23));
      a1->ptr_A54[2] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22));
      a1->ptr_A54[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21));
      a1->motionFlags_A6C = 1;
      a1->deltaTimeRelated_A4C = 30.0;
      v3 = pG;
      a1->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
      a1->field_A50 = 0.0;
      v4 = a1->siblingPtr_9B4[1];
      if ( v4 )
      {
        v4->Atk_wait_A18 = 120.0;
        v4->Atk_wait_A18 = 1.0 - v3->deltaTime_70 + 120.0;
      }
      v5 = a1->siblingPtr_9B4[2];
      if ( v5 )
      {
        v5->Atk_wait_A18 = 180.0;
        v5->Atk_wait_A18 = 1.0 - v3->deltaTime_70 + 180.0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 1u:
LABEL_7:
      motionFlags_A6C = a1->motionFlags_A6C;
      v7 = a1->ptr_A54[2];
      v8 = a1->field_A48 * 0.9800000190734863;
      v9 = a1->ptr_A54[1];
      a1->flags_408 |= 0x20u;
      a1->field_A48 = v8;
      em38BlendMotSet(a1->ptr_A54[3], a1, a1->ptr_A54[0], v9, v7, 0, 0, (MOTION_FLAGS_mb)motionFlags_A6C);
      if ( MotionMove(a1, 0) )
        goto LABEL_8;
      return;
    case 2u:
      a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D));
      a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F));
      a1->ptr_A54[2] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E));
      a1->motionFlags_A6C = 5;
      a1->deltaTimeRelated_A4C = 0.0;
      a1->field_A50 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      v10 = a1->motionFlags_A6C;
      v11 = a1->ptr_A54[2];
      v12 = a1->field_A48 * 0.9800000190734863;
      v13 = a1->ptr_A54[1];
      a1->flags_408 |= 0x20u;
      a1->field_A48 = v12;
      em38BlendMotSet(0, a1, a1->ptr_A54[0], v13, v11, 0, 0, (MOTION_FLAGS_mb)v10);
      if ( MotionMove(a1, 0) )
      {
        v14 = a1->siblingPtr_9B4[1];
        if ( !v14 || !a1->siblingPtr_9B4[2] || cEm38::ckIn(v14) && cEm38::ckIn(v15) )
LABEL_8:
          ++a1->r_no_2_FE;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      return;
    case 4u:
      a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24));
      a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27));
      a1->ptr_A54[2] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26));
      a1->ptr_A54[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25));
      a1->motionFlags_A6C = 1;
      a1->deltaTimeRelated_A4C = 0.0;
      a1->field_A50 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 5u:
LABEL_17:
      a1->flags_408 |= 0x20u;
      pEm = Muku(&PartsPtr->world_70, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
      if ( pEm > 0.6981317202250164 )
        pEm = 0.69813174;
      if ( pEm < -0.6981317202250164 )
        pEm = -0.69813174;
      a4 = a1->motionFlags_A6C;
      pEma = pEm * 365.260584231598;
      v19 = a1->ptr_A54[2];
      v18 = a1->ptr_A54[1];
      v17 = a1->ptr_A54[0];
      v16 = a1->ptr_A54[3];
      a1->field_A48 = pEma * 0.01999999955296516 + a1->field_A48 * 0.9800000190734863;
      em38BlendMotSet(v16, a1, v17, v18, v19, 0, 0, (MOTION_FLAGS_mb)a4);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 1;
      break;
    default:
      return;
  }
}
// 13B706: variable 'v15' is possibly undefined

//======================================================================
// em38_R1_Atk
// FO: 0x0013ACB0 | RVA: 0x0013B8B0 | VA: 0x0053B8B0 | address: VERIFIED
// 1.1.0 FO: 0x0013AD70 | RVA: 0x0013B970 | VA: 0x0053B970 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_Atk(cEm38 *a1)
{
  cParts *PartsPtr; // edi
  uint8_t v3; // al
  cEm38 *v4; // eax
  float pMod; // [esp+1Ch] [ebp+8h]
  float pModa; // [esp+1Ch] [ebp+8h]

  PartsPtr = cModel::getPartsPtr(a1, 4);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF));
    a1->ptr_A54[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10));
    a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12));
    a1->ptr_A54[2] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11));
    a1->motionFlags_A6C = 5;
    a1->deltaTimeRelated_A4C = 30.0;
    a1->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_A50 = 0.0;
    v3 = a1->field_A40;
    if ( v3 == 1 || v3 == 7 )
    {
      a1->field_A40 = 2;
      a1->deltaTimeRelated_A38 = 150.0;
      a1->deltaTimeRelated_A38 = 1.0 - pG->deltaTime_70 + 150.0;
    }
    v4 = a1->siblingPtr_9B4[3];
    a1->field_A41 = 0;
    if ( v4 && v4->type_101 == 3 )
      *(_DWORD *)&v4->r_no_0_FC = 0xF01;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 6u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    ++a1->r_no_2_FE;
  }
  a1->flags_408 |= 0x80u;
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    pMod = Muku(&PartsPtr->world_70, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    if ( pMod > 0.6981317202250164 )
      pMod = 0.69813174;
    if ( pMod < -0.6981317202250164 )
      pMod = -0.69813174;
    pModa = pMod * 365.260584231598;
    a1->field_A48 = pModa * 0.004999999888241291 + a1->field_A48 * 0.9950000047683716;
  }
  em38BlendMotSet(
    a1->ptr_A54[3],
    a1,
    a1->ptr_A54[0],
    a1->ptr_A54[1],
    a1->ptr_A54[2],
    0,
    0,
    (MOTION_FLAGS_mb)a1->motionFlags_A6C);
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->Atk_wait_A18 = 210.0;
    a1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 210.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
}

//======================================================================
// em38_R1_AtkHit
// FO: 0x0013AFE0 | RVA: 0x0013BBE0 | VA: 0x0053BBE0 | address: VERIFIED
// 1.1.0 FO: 0x0013B0A0 | RVA: 0x0013BCA0 | VA: 0x0053BCA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_AtkHit(cEm38 *a1)
{
  cEm38 *v1; // eax

  a1->flags_408 |= 0x10u;
  a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  v1 = a1->siblingPtr_9B4[3];
  if ( v1 )
    v1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    SetPlDamage(a1, plem38_AtkHit);
    a1->field_A48 = 0.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 8u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    SndCall(8u, 0x21u, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
    goto LABEL_7;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_7:
    MotionMove(a1, 0);
}

//======================================================================
// em38_R1_T_Wait
// FO: 0x0013B0E0 | RVA: 0x0013BCE0 | VA: 0x0053BCE0 | address: VERIFIED
// 1.1.0 FO: 0x0013B1A0 | RVA: 0x0013BDA0 | VA: 0x0053BDA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_Wait(cEm38 *a1)
{
  uint16_t *v1; // ecx
  cEm38 *v2; // ecx
  uint16_t v3; // ax
  unsigned __int16 v4; // dx
  float start_seq_frame; // [esp+0h] [ebp-14h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    start_seq_frame = 0.0;
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F));
    if ( a1->type_101 == 2 )
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0x1Eu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 0x1Eu, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  v2 = a1->siblingPtr_9B4[0];
  if ( v2 && v2->hp_324 <= 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    goto LABEL_25;
  }
  if ( a1->hp_324 <= 1 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    goto LABEL_25;
  }
  if ( a1->Atk_wait_A18 <= 0.0 )
  {
    if ( pPL->pos_94.y <= 2000.0 )
    {
      if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    }
    else
    {
      if ( !v2 )
        goto LABEL_22;
      if ( cEm38::ckHeadUp(v2) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        goto LABEL_25;
      }
      if ( Rnd() % 0xA >= 2 || cEm38::ckCritical(a1->siblingPtr_9B4[0]) || pG->dynamicDifficultyLevel_4F98 < 2u )
LABEL_22:
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    }
  }
LABEL_25:
  if ( a1->field_A28 )
  {
    v3 = a1->field_A28;
    v4 = (int)(pG->deltaTime_70 * 64.0);
    if ( v3 <= v4 )
      a1->field_A28 = 0;
    else
      a1->field_A28 = v3 - v4;
  }
  else
  {
    a1->field_A28 = 0xF00;
    SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em38_R1_T_CatchHit
// FO: 0x0013B330 | RVA: 0x0013BF30 | VA: 0x0053BF30 | address: VERIFIED
// 1.1.0 FO: 0x0013B3F0 | RVA: 0x0013BFF0 | VA: 0x0053BFF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_CatchHit(cEm38 *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v2; // edx
  uint16_t *v3; // ecx
  cEm38 *v4; // eax
  cParts *PartsPtr; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x3E]);
    v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x3F]);
    if ( a1->type_101 == 2 )
    {
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, plem38_CatchHit);
    }
    else
    {
      MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 0, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, plem38_CatchHit);
      pPL->r_no_3_FF = 1;
    }
    a1->deltaTimeRelated_40C = 91.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 91.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
  {
    v4 = a1->siblingPtr_9B4[3];
    if ( v4 )
    {
      Ctrl11SetSeEm38(a1->cctrl11Ptr_A24, v4, 0x29u);
      a1->deltaTimeRelated_A2C = 180.0;
      a1->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
    }
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 9.6999998 && a1->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(8u, 0x26u, &PartsPtr->world_70, a1->id_100, 0, pPL);
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
}

//======================================================================
// em38_R1_Dm_Down
// FO: 0x0013B560 | RVA: 0x0013C160 | VA: 0x0053C160 | address: VERIFIED
// 1.1.0 FO: 0x0013B620 | RVA: 0x0013C220 | VA: 0x0053C220 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_Dm_Down(cEm38 *a1)
{
  uint8_t v1; // al
  unsigned __int16 *v2; // edx
  unsigned __int16 *v3; // eax
  unsigned __int16 *v4; // ecx
  uint8_t v5; // al
  uint32_t flags_408; // eax
  uint32_t motionFlags_A6C; // [esp+4h] [ebp-Ch]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15));
      a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A));
      a1->ptr_A54[2] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B));
      a1->ptr_A54[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16));
      a1->motionFlags_A6C = 1;
      a1->deltaTimeRelated_A4C = 30.0;
      a1->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
      a1->field_A50 = 0.0;
      v1 = a1->field_A40;
      if ( v1 == 3 || v1 == 5 )
        a1->field_A40 = 6;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      v2 = a1->ptr_A54[2];
      v3 = a1->ptr_A54[1];
      motionFlags_A6C = a1->motionFlags_A6C;
      v4 = a1->ptr_A54[0];
      a1->field_A48 = a1->field_A48 * 0.8999999761581421;
      em38BlendMotSet(a1->ptr_A54[3], a1, v4, v3, v2, 0, 0, (MOTION_FLAGS_mb)motionFlags_A6C);
      if ( !MotionMove(a1, 0) )
        return;
      v5 = a1->field_A40;
      if ( v5 == 1 || v5 == 7 )
      {
        flags_408 = a1->flags_408;
        if ( (flags_408 & 0x100) != 0 )
        {
          a1->field_A40 = 2;
        }
        else
        {
          a1->field_A40 = 0xA;
          a1->flags_408 = flags_408 | 0x100;
        }
      }
      a1->deltaTimeRelated_A38 = 240.0;
      a1->deltaTimeRelated_A38 = 1.0 - pG->deltaTime_70 + 240.0;
      a1->field_A48 = 0.0;
      goto LABEL_13;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 190.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 190.0;
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
LABEL_13:
        ++a1->r_no_2_FE;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_18;
    case 5u:
LABEL_18:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0xA000001;
      break;
    default:
      return;
  }
}

//======================================================================
// em38_R1_Die_Upper
// FO: 0x0013B8A0 | RVA: 0x0013C4A0 | VA: 0x0053C4A0 | address: VERIFIED
// 1.1.0 FO: 0x0013B960 | RVA: 0x0013C560 | VA: 0x0053C560 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_Die_Upper(cEm38 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    ++a1->r_no_2_FE;
  }
  em38UpperOnBody(a1);
  if ( MotionMove(a1, 0) )
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
}

//======================================================================
// em38SearchParts
// FO: 0x0013B940 | RVA: 0x0013C540 | VA: 0x0053C540 | address: VERIFIED
// 1.1.0 FO: 0x0013BA00 | RVA: 0x0013C600 | VA: 0x0053C600 | code: same
// called by: cEm38::move, em38_R1_Dm_Upper, em38_R1_L_Wait, em38_R1_U_Critical, em38_R1_U_Wait
//======================================================================
void __thiscall em38SearchParts(cEm38 *this)
{
  uint32_t i; // esi
  cEm38 *v2; // eax

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEm38 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 && v2->id_100 == 0x38 && v2 != this )
    {
      switch ( v2->type_101 )
      {
        case 0u:
          if ( !this->siblingPtr_9B4[0] )
            this->siblingPtr_9B4[0] = v2;
          break;
        case 1u:
          if ( !this->siblingPtr_9B4[1] )
          {
            this->siblingPtr_9B4[1] = v2;
            this->someStruct_9CC[0].siblingPtr_1C = v2;
          }
          break;
        case 2u:
          if ( !this->siblingPtr_9B4[2] )
          {
            this->siblingPtr_9B4[2] = v2;
            this->someStruct_9CC[1].siblingPtr_1C = v2;
          }
          break;
        case 3u:
          if ( !this->siblingPtr_9B4[3] )
            this->siblingPtr_9B4[3] = v2;
          break;
        case 4u:
          if ( !this->siblingPtr_9B4[4] )
            this->siblingPtr_9B4[4] = v2;
          break;
        default:
          continue;
      }
    }
  }
}

//======================================================================
// em38BirthParasite
// FO: 0x0013BA50 | RVA: 0x0013C650 | VA: 0x0053C650 | address: VERIFIED
// 1.1.0 FO: 0x0013BB10 | RVA: 0x0013C710 | VA: 0x0053C710 | code: same
// called by: cEm38::move
//======================================================================
void __cdecl em38BirthParasite(cEm38 *a1)
{
  int v1; // edi
  cEm25 *v2; // esi
  double v3; // st7
  double v4; // st6
  float v5; // [esp+0h] [ebp-20h]
  float v6; // [esp+10h] [ebp-10h] BYREF
  float v7; // [esp+14h] [ebp-Ch]
  float v8; // [esp+18h] [ebp-8h]

  if ( a1->deltaTimeRelated_A1C <= 0.0 && a1->type_101 == 4 && a1->hp_324 > 0 )
  {
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      while ( 1 )
      {
        v2 = (cEm25 *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
        if ( (v2->be_flag_4 & 0x201) == 1
          && v2->id_100 == 0x25
          && v2->ckHide((cEm25 *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C)) )
        {
          break;
        }
        if ( ++v1 >= EmMgr.m_nArray_8 )
          return;
      }
      if ( Rnd() % 3 == 1 )
      {
        v3 = 0.0;
        v6 = 0.0;
        v7 = 0.0;
        v4 = -12450.0;
      }
      else
      {
        v6 = 3540.0;
        v3 = 0.0;
        v7 = 0.0;
        v4 = -15050.0;
      }
      v8 = v4;
      v5 = v3;
      ((void (__thiscall *)(cEm25 *, float *, _DWORD))v2->setBirth)(v2, &v6, LODWORD(v5));
      a1->deltaTimeRelated_A1C = 240.0;
      a1->deltaTimeRelated_A1C = 1.0 - pG->deltaTime_70 + 240.0;
    }
  }
}

//======================================================================
// em38AtkCk2
// FO: 0x0013BBD0 | RVA: 0x0013C7D0 | VA: 0x0053C7D0 | address: VERIFIED
// 1.1.0 FO: 0x0013BC90 | RVA: 0x0013C890 | VA: 0x0053C890 | code: same
// called by: em38AtkCk
//======================================================================
int __usercall em38AtkCk2@<eax>(cEm38 *a1@<eax>, Vec *a2@<ecx>, int a3@<edi>, Vec *a4)
{
  int v5; // eax

  if ( a1->field_A41 )
    return 0;
  v5 = EmAtkHitCk(&stru_7F84A0[a3], a2, a4, 1u);
  if ( !v5 )
    return 0;
  if ( (v5 & 1) != 0 )
  {
    a1->field_A41 = 1;
    switch ( a3 )
    {
      case 0:
      case 2:
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(a1, plemDmStamp);
        SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
        break;
      case 3:
        pG->playerHpCur_4FB4 = 0;
        break;
      case 4:
        PlSetFace(FACE_SURPRISE);
        SetPlDamage(a1, plemDmStamp);
        break;
      default:
        break;
    }
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  return 1;
}
// 7F84A0: using guessed type ATK_INFO stru_7F84A0[];

//======================================================================
// em38_plemEscape
// FO: 0x0013BD40 | RVA: 0x0013C940 | VA: 0x0053C940 | address: VERIFIED
// 1.1.0 FO: 0x0013BE00 | RVA: 0x0013CA00 | VA: 0x0053CA00 | code: same
// address taken by: em38EscapeAction
//======================================================================
void __cdecl em38_plemEscape(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // eax
  int r_no_2_FE; // ecx
  char v3; // bl
  int v4; // eax
  cParts *PartsPtr; // eax
  int32_t m_Work0_428; // eax
  int v7; // [esp+14h] [ebp-20h]
  float v8; // [esp+14h] [ebp-20h]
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
    v7 = Rnd() & 1;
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
    v4 = 1;
    if ( (v3 & 1) == 0 )
      v4 = v7;
    if ( (v3 & 2) != 0 || !v4 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, a1);
    ++a1->r_no_2_FE;
    a1->m_Work0_428 = 0x32;
    a1->m_Work1_42C = 0xF;
  }
  if ( a1->m_Work2_430 )
  {
    em38EscapeCamMove((cEm38 *)a1->pEmCatch_3C0);
    if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
    {
      EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
    }
  }
  if ( a1->m_Work1_42C )
  {
    v8 = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v8;
    a1->ang_A0.y = LIMIT_ANGLE(v8);
  }
  if ( MotionMove(a1, 0) )
    a1->m_Work0_428 = 0;
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 )
    a1->m_Work0_428 = m_Work0_428 - 1;
  else
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em38BackjumpAction
// FO: 0x0013C150 | RVA: 0x0013CD50 | VA: 0x0053CD50 | address: VERIFIED
// 1.1.0 FO: 0x0013C210 | RVA: 0x0013CE10 | VA: 0x0053CE10 | code: same
// address taken by: em38_R1_T_BigAtk, em38_R1_T_MdlAtk
//======================================================================
void __cdecl em38BackjumpAction(cEm38 *a1)
{
  SetPlDamage(a1, em38_plemBackjump);
  a1->field_A42 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em38SitAction
// FO: 0x0013C180 | RVA: 0x0013CD80 | VA: 0x0053CD80 | address: VERIFIED
// 1.1.0 FO: 0x0013C240 | RVA: 0x0013CE40 | VA: 0x0053CE40 | code: same
// address taken by: em38_R1_T_BigAtk
//======================================================================
void __cdecl em38SitAction(cEm38 *a1)
{
  SetPlDamage(a1, em38_plemSit);
  a1->field_A42 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em38RootMove
// FO: 0x0013C1B0 | RVA: 0x0013CDB0 | VA: 0x0053CDB0 | address: VERIFIED
// 1.1.0 FO: 0x0013C270 | RVA: 0x0013CE70 | VA: 0x0053CE70 | code: same
// called by: cEm38::move
//======================================================================
void __cdecl em38RootMove(cEm38 *a1)
{
  cEm38 *v1; // ecx
  unsigned int v2; // eax
  int v3; // eax
  cEm38 *siblingPtr_1C; // edx
  cEm38_someStruct_mb *v5; // esi
  char v6; // bl
  unsigned __int16 *v7; // ecx
  double v8; // st7
  double deltaTimeRelated_18; // st7
  unsigned __int16 *v10; // ecx
  __int16 v11; // ax
  double v12; // st7
  double v13; // st7
  double v14; // st7
  cParts *PartsPtr; // edi
  cParts *v16; // esi
  int rad; // [esp+0h] [ebp-20h]
  float v18; // [esp+10h] [ebp-10h]
  float v19; // [esp+10h] [ebp-10h]
  float v20; // [esp+10h] [ebp-10h]
  float v21; // [esp+10h] [ebp-10h]
  float v22; // [esp+10h] [ebp-10h]
  float v23; // [esp+10h] [ebp-10h]
  float v24; // [esp+10h] [ebp-10h]
  unsigned int v25; // [esp+14h] [ebp-Ch]
  float v26; // [esp+18h] [ebp-8h]
  float v27; // [esp+18h] [ebp-8h]
  float v28; // [esp+18h] [ebp-8h]
  float v29; // [esp+1Ch] [ebp-4h] BYREF

  v1 = a1;
  if ( a1->type_101 == 4 && a1->hp_324 > 0 && a1->siblingPtr_9B4[0] )
  {
    v2 = 0;
    v25 = 0;
    while ( 1 )
    {
      v3 = v2;
      siblingPtr_1C = v1->someStruct_9CC[v3].siblingPtr_1C;
      v5 = &v1->someStruct_9CC[v3];
      if ( !siblingPtr_1C )
        goto LABEL_49;
      v6 = 0;
      switch ( v5->field_0 )
      {
        case 0u:
          v1->someStruct_9CC[v3].field_4 = ((Rnd() % 0x12C) << 6) - 0x4480;
          ++v5->field_0;
          goto LABEL_9;
        case 1u:
LABEL_9:
          v7 = &v5->field_4;
          if ( v5->field_4 )
            goto LABEL_10;
          goto LABEL_17;
        case 2u:
          v1->someStruct_9CC[v3].field_6 = 0x1E00;
          ++v5->field_0;
          v1->someStruct_9CC[v3].field_A = 0xC8;
          goto LABEL_12;
        case 3u:
LABEL_12:
          v6 = 1;
          if ( !v1->someStruct_9CC[v3].field_6 )
            goto LABEL_17;
          FixedFrame::operator--(&v1->someStruct_9CC[v3].field_6, (unsigned __int16 *)&v29 + 1, 0);
          if ( FixedFrame::operator==(&v5->field_6, 0x1E) )
            cEm38::setIn(v5->siblingPtr_1C);
          break;
        case 4u:
          ++v5->field_0;
          goto LABEL_16;
        case 5u:
LABEL_16:
          if ( siblingPtr_1C->hp_324 <= 1 )
LABEL_17:
            ++v5->field_0;
          break;
        case 6u:
          v1->someStruct_9CC[v3].field_6 = 0x1E00;
          ++v5->field_0;
          goto LABEL_19;
        case 7u:
LABEL_19:
          v7 = &v1->someStruct_9CC[v3].field_6;
          v6 = 2;
          if ( v5->field_6 )
LABEL_10:
            FixedFrame::operator--(v7, (unsigned __int16 *)&v29 + 1, 0);
          else
            v5->field_0 = 0;
          break;
        default:
          break;
      }
      if ( v6 == 1 )
      {
        v5->deltaTimeRelated_8 += (int)(pG->deltaTime_70 * 64.0);
        if ( v5->deltaTimeRelated_8 >= 0x5A00u )
          v5->deltaTimeRelated_8 = 0;
        v20 = pG->deltaTime_70 * 0.001745329326569974 + v5->deltaTimeRelated_18;
        v5->deltaTimeRelated_18 = v20;
        if ( v20 <= 0.08726646502812704 )
          goto LABEL_31;
        v8 = 0.087266468;
        goto LABEL_30;
      }
      if ( v6 != 2 )
        break;
      FixedFrame::operator--(&v5->deltaTimeRelated_8, (unsigned __int16 *)&v29 + 1, 0);
      v19 = v5->deltaTimeRelated_18 - pG->deltaTime_70 * 0.01745329300562541;
      v5->deltaTimeRelated_18 = v19;
      if ( v19 < -0.08726646502812704 )
      {
        v8 = -0.087266468;
        goto LABEL_30;
      }
LABEL_31:
      v21 = pG->deltaTime_70 * v5->deltaTimeRelated_18 + v5->deltaTimeRelated_14;
      v5->deltaTimeRelated_14 = v21;
      v5->deltaTimeRelated_14 = LIMIT_ANGLE(v21);
      if ( a1->siblingPtr_9B4[0]->hp_324 > 0 )
      {
        deltaTimeRelated_18 = v5->deltaTimeRelated_18;
        if ( deltaTimeRelated_18 < 0.0 )
          deltaTimeRelated_18 = -deltaTimeRelated_18;
        v26 = deltaTimeRelated_18;
        if ( v26 > 0.03490658601125082 )
        {
          v10 = &v5->field_C;
          if ( v5->field_C )
          {
            FixedFrame::operator--(v10, (unsigned __int16 *)&v29 + 1, 0);
          }
          else
          {
            *v10 = 0x1C0;
            if ( v25 )
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
            else
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Du, ESP_CORE_FLAG_NONE, 0, 0, 0);
          }
        }
      }
      v22 = (double)(v5->deltaTimeRelated_8 / 0x1Eu) * 0.5235987901687622 + v5->deltaTimeRelated_14;
      v11 = (v5->deltaTimeRelated_8 >> 6) % 0x1E;
      if ( v11 < 0xF )
        v12 = (double)v11 * 0.03490658601125082;
      else
        v12 = 0.52359879;
      v29 = v12;
      if ( v11 >= 0xF )
        v13 = (double)(v11 - 0xF) * 0.03490658601125082;
      else
        v13 = 0.0;
      v27 = v13;
      v29 = v29 + v22;
      v29 = LIMIT_ANGLE(v29);
      v23 = v27 + v22;
      v28 = LIMIT_ANGLE(v23);
      if ( !v25 )
      {
        v29 = v29 * -1.0;
        v28 = -1.0 * v28;
      }
      v14 = SINF(v5->field_10);
      rad = v5->field_2;
      v24 = v14 * 0.1000000014901161 + 1.0;
      v5->field_10 = pG->deltaTime_70 * 0.08726646502812704 + v5->field_10;
      PartsPtr = cModel::getPartsPtr(a1, rad);
      PartsPtr->ang_A0.y = v29;
      PartsPtr->scale_AC.y = v24;
      RotMatrix(PartsPtr->l_mat_3C, &PartsPtr->ang_A0);
      TransMatrix(PartsPtr->l_mat_3C, &PartsPtr->pos_94);
      ScaleMatrix(PartsPtr->l_mat_3C, &PartsPtr->scale_AC);
      v16 = cModel::getPartsPtr(a1, v5->PartNo_3);
      v16->ang_A0.y = v28;
      v16->scale_AC.y = v24;
      RotMatrix(v16->l_mat_3C, &v16->ang_A0);
      TransMatrix(v16->l_mat_3C, &v16->pos_94);
      ScaleMatrix(v16->l_mat_3C, &v16->scale_AC);
LABEL_49:
      v2 = v25 + 1;
      v25 = v2;
      if ( v2 >= 2 )
        return;
      v1 = a1;
    }
    v18 = pow(0.949999988079071, pG->deltaTime_70);
    v8 = v18 * v5->deltaTimeRelated_18;
LABEL_30:
    v5->deltaTimeRelated_18 = v8;
    goto LABEL_31;
  }
}

//======================================================================
// cEm38::move
// FO: 0x0013C740 | RVA: 0x0013D340 | VA: 0x0053D340 | address: VERIFIED
// 1.1.0 FO: 0x0013C800 | RVA: 0x0013D400 | VA: 0x0053D400 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm38::move(cEm38 *this)
{
  int v2; // et2
  double v3; // st7
  unsigned __int16 *v4; // ecx
  float v5; // [esp+4h] [ebp-4h] BYREF

  if ( this->r_no_0_FC )
    em38DmCk(this);
  this->flags_408 &= 0xFFFFFD40;
  if ( this->deltaTimeRelated_A1C > 0.0 )
    this->deltaTimeRelated_A1C = this->deltaTimeRelated_A1C - pG->deltaTime_70;
  if ( this->Atk_wait_A18 > 0.0 )
    this->Atk_wait_A18 = this->Atk_wait_A18 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_A2C > 0.0 )
    this->deltaTimeRelated_A2C = this->deltaTimeRelated_A2C - pG->deltaTime_70;
  if ( pPL->pos_94.y > 1000.0 && pPL->pos_94.y < 3000.0 )
  {
    v2 = Rnd() % 0x78;
    v5 = (float)(v2 + 0x78);
    v3 = v5;
    this->Atk_wait_A18 = v5;
    if ( v2 + 0x78 > 1 )
      this->Atk_wait_A18 = v3 + 1.0 - pG->deltaTime_70;
  }
  em38RouteCk(this);
  em38_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em38SearchParts(this);
    if ( this->r_no_0_FC )
      em38ShellControl(this);
    em38EyeMove(this);
    em38RootMove(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    em38BirthParasite(this);
    if ( !this->type_101 )
    {
      if ( this->hp_324 > 0 )
      {
        v4 = &this->field_A28;
        if ( this->field_A28 )
        {
          FixedFrame::operator--(v4, (unsigned __int16 *)&v5 + 1, 0);
        }
        else
        {
          *v4 = 0xF00;
          SndCall(8u, 0x14u, &this->pos_94, this->id_100, 0, this);
        }
      }
      if ( !this->type_101 )
      {
        if ( this->deltaTimeRelated_A34 )
        {
          if ( this->siblingPtr_9B4[3] )
          {
            FixedFrame::operator--(&this->deltaTimeRelated_A34, (unsigned __int16 *)&v5 + 1, 0);
            if ( FixedFrame::operator==(&this->deltaTimeRelated_A34, 0) )
            {
              Ctrl11SetSeEm38(this->cctrl11Ptr_A24, this->siblingPtr_9B4[3], 0x2Eu);
              this->deltaTimeRelated_A2C = 180.0;
              this->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
            }
          }
        }
      }
    }
    if ( this->type_101 == 3 )
      this->LightInfo_164.EnableMask_50 = (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 ? 0x80 : 4;
    em38WeakMove(this);
  }
}
// 7F8308: using guessed type int (__cdecl *em38_R0_move_tbl[4])(cEm38 *a1);

//======================================================================
// em38_R1_T_MdlAtk
// FO: 0x0013CA70 | RVA: 0x0013D670 | VA: 0x0053D670 | address: VERIFIED
// 1.1.0 FO: 0x0013CB30 | RVA: 0x0013D730 | VA: 0x0053D730 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_MdlAtk(cEm38 *a1)
{
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v5; // ecx
  uint8_t r_no_0_FC; // al
  GLOBAL_WK *v7; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( a1->type_101 == 2 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x32]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x33]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x32]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x33]),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    a1->Atk_wait_A18 = 270.0;
    v2 = pG;
    a1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->Atk_wait_A18 = 330.0;
      a1->Atk_wait_A18 = 1.0 - v2->deltaTime_70 + 330.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->Atk_wait_A18 = 210.0;
      a1->Atk_wait_A18 = 1.0 - v2->deltaTime_70 + 210.0;
    }
    *(_WORD *)&a1->field_A41 = 0;
    a1->deltaTimeRelated_40C = 25.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
    v5 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->deltaTimeRelated_40C = 27.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 27.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 22.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 22.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->deltaTimeRelated_40C = 19.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 19.0;
    }
    a1->deltaTimeRelated_410 = 10.0;
    a1->deltaTimeRelated_410 = 1.0 - *p_deltaTime_70 + 10.0;
    a1->field_414 = Rnd() & 1;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
  else if ( a1->hp_324 > 1 )
  {
    r_no_0_FC = pPL->r_no_0_FC;
    if ( r_no_0_FC == 1 || r_no_0_FC == 2 || (v7 = pG, (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0) )
    {
      a1->field_A42 = 1;
      v7 = pG;
    }
    if ( a1->deltaTimeRelated_410 <= 0.0 )
    {
      if ( a1->deltaTimeRelated_40C > 0.0 && !a1->field_A42 && !a1->field_A41 )
      {
        if ( (a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - v7->deltaTime_70, pPL->pos_94.x < 4000.0)
          && a1->type_101 == 1
          || pPL->pos_94.x > -4000.0 && a1->type_101 == 2 )
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em38BackjumpAction,
            (int)a1,
            (ACTCTR_FLAG)(2 * (pPL->r_no_0_FC == 4) + 1),
            (ActionButton::DISP_FLAG)(4 - (a1->field_414 != 0)),
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
        }
      }
    }
    else
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - v7->deltaTime_70;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em38_R1_T_BigAtk
// FO: 0x0013CE90 | RVA: 0x0013DA90 | VA: 0x0053DA90 | address: VERIFIED
// 1.1.0 FO: 0x0013CF50 | RVA: 0x0013DB50 | VA: 0x0053DB50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_BigAtk(cEm38 *a1)
{
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v5; // ecx
  uint8_t r_no_0_FC; // al
  GLOBAL_WK *v7; // ecx
  uint8_t type_101; // cl
  ActionButton::DISP_FLAG v9; // cl
  void (__cdecl *v10)(cEm38 *); // edx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( a1->type_101 == 2 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3A]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3B]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Bu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3C]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x3D]),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    a1->Atk_wait_A18 = 270.0;
    v2 = pG;
    a1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->Atk_wait_A18 = 330.0;
      a1->Atk_wait_A18 = 1.0 - v2->deltaTime_70 + 330.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->Atk_wait_A18 = 210.0;
      a1->Atk_wait_A18 = 1.0 - v2->deltaTime_70 + 210.0;
    }
    *(_WORD *)&a1->field_A41 = 0;
    a1->deltaTimeRelated_40C = 30.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    v5 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->deltaTimeRelated_40C = 33.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 33.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 27.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 27.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->deltaTimeRelated_40C = 24.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 24.0;
    }
    a1->deltaTimeRelated_410 = 20.0;
    a1->deltaTimeRelated_410 = 1.0 - *p_deltaTime_70 + 20.0;
    a1->field_414 = Rnd() & 1;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
  else if ( a1->hp_324 > 1 )
  {
    r_no_0_FC = pPL->r_no_0_FC;
    if ( r_no_0_FC == 1 || r_no_0_FC == 2 || (v7 = pG, (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0) )
    {
      a1->field_A42 = 1;
      v7 = pG;
    }
    if ( a1->deltaTimeRelated_410 <= 0.0 )
    {
      if ( a1->deltaTimeRelated_40C > 0.0 && !a1->field_A42 && !a1->field_A41 )
      {
        if ( (a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - v7->deltaTime_70, pPL->pos_94.x < 6000.0)
          && (type_101 = a1->type_101, type_101 == 1)
          || pPL->pos_94.x > -6000.0 && (type_101 = a1->type_101, type_101 == 2) )
        {
          if ( type_101 == 1 )
          {
            v9 = DISP_A_B;
            v10 = em38SitAction;
          }
          else
          {
            v9 = DISP_0x12;
            v10 = em38BackjumpAction;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            v10,
            (int)a1,
            (ACTCTR_FLAG)(2 * (pPL->r_no_0_FC == 4) + 1),
            (ActionButton::DISP_FLAG)(4 - (a1->field_414 != 0)),
            v9,
            ACT_FUNC_NORMAL,
            0);
        }
      }
    }
    else
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - v7->deltaTime_70;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em38_R1_U_Wait
// FO: 0x0013D2D0 | RVA: 0x0013DED0 | VA: 0x0053DED0 | address: VERIFIED
// 1.1.0 FO: 0x0013D390 | RVA: 0x0013DF90 | VA: 0x0053DF90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_U_Wait(cEm38 *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em38SearchParts(a1);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
  {
LABEL_5:
    em38UpperOnBody(a1);
    MotionMove(a1, 0);
  }
}

//======================================================================
// em38_R1_U_Critical
// FO: 0x0013D350 | RVA: 0x0013DF50 | VA: 0x0053DF50 | address: VERIFIED
// 1.1.0 FO: 0x0013D410 | RVA: 0x0013E010 | VA: 0x0053E010 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_U_Critical(cEm38 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em38SearchParts(a1);
    Ctrl11SetSeEm38(a1->cctrl11Ptr_A24, a1, 0x27u);
    a1->deltaTimeRelated_A2C = 180.0;
    a1->deltaTimeRelated_A2C = 1.0 - pG->deltaTime_70 + 180.0;
    ++a1->r_no_2_FE;
  }
  em38UpperOnBody(a1);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0xE01;
}

//======================================================================
// em38_R1_L_Wait
// FO: 0x0013D430 | RVA: 0x0013E030 | VA: 0x0053E030 | address: VERIFIED
// 1.1.0 FO: 0x0013D4F0 | RVA: 0x0013E0F0 | VA: 0x0053E0F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_L_Wait(cEm38 *a1)
{
  em38SearchParts(a1);
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// em38_R1_Dm_Upper
// FO: 0x0013D4B0 | RVA: 0x0013E0B0 | VA: 0x0053E0B0 | address: VERIFIED
// 1.1.0 FO: 0x0013D570 | RVA: 0x0013E170 | VA: 0x0053E170 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_Dm_Upper(cEm38 *a1)
{
  int v1; // edx
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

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
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2B]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    em38SearchParts(a1);
    ++a1->r_no_2_FE;
  }
  em38UpperOnBody(a1);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0xE01;
}

//======================================================================
// em38AtkCk
// FO: 0x0013D580 | RVA: 0x0013E180 | VA: 0x0053E180 | address: VERIFIED
// 1.1.0 FO: 0x0013D640 | RVA: 0x0013E240 | VA: 0x0053E240 | code: same
// called by: nobody found
//======================================================================
int __usercall em38AtkCk@<eax>(int a1@<eax>, int a2@<edi>, cEm38 *a3@<esi>)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(a3, a1);
  return em38AtkCk2(a3, &PartsPtr->world_70, a2, &PartsPtr->world_old_7C);
}

//======================================================================
// em38EscapeAction
// FO: 0x0013D5A0 | RVA: 0x0013E1A0 | VA: 0x0053E1A0 | address: VERIFIED
// 1.1.0 FO: 0x0013D660 | RVA: 0x0013E260 | VA: 0x0053E260 | code: same
// address taken by: em38_R1_T_Atk
//======================================================================
void __cdecl em38EscapeAction(cEm38 *a1)
{
  SetPlDamage(a1, em38_plemEscape);
  a1->field_A42 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// cEm38::cEm38
// FO: 0x0013D5D0 | RVA: 0x0013E1D0 | VA: 0x0053E1D0 | address: VERIFIED
// 1.1.0 FO: 0x0013D690 | RVA: 0x0013E290 | VA: 0x0053E290 | code: same
// called by: nobody found
//======================================================================
cEm38 *__thiscall cEm38::cEm38(cEm38 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm38::`vftable';
  return this;
}

//======================================================================
// cEm38::cEm38_dtor_0
// FO: 0x0013D5F0 | RVA: 0x0013E1F0 | VA: 0x0053E1F0 | address: VERIFIED
// 1.1.0 FO: 0x0013D6B0 | RVA: 0x0013E2B0 | VA: 0x0053E2B0 | code: same
// GameCube name: cEm38::~cEm38
// called by: nobody found
//======================================================================
void __thiscall cEm38::cEm38_dtor_0(cEm38 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm38_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm38::cEm38_dtor
// FO: 0x0013D610 | RVA: 0x0013E210 | VA: 0x0053E210 | address: VERIFIED
// 1.1.0 FO: 0x0013D6D0 | RVA: 0x0013E2D0 | VA: 0x0053E2D0 | code: same
// GameCube name: cEm38::~cEm38
// called by: nobody found
//======================================================================
cEm38 *__thiscall cEm38::cEm38_dtor(cEm38 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm38_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em38_R1_HeadStamp
// FO: 0x0013D630 | RVA: 0x0013E230 | VA: 0x0053E230 | address: VERIFIED
// 1.1.0 FO: 0x0013D6F0 | RVA: 0x0013E2F0 | VA: 0x0053E2F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_HeadStamp(cEm38 *a1)
{
  cEm38 *v1; // eax
  cEm38 *v2; // eax
  uint8_t v3; // al
  cParts *PartsPtr; // eax
  int v5; // eax
  cParts *v6; // eax
  int v7; // eax
  cParts *v8; // eax
  int v9; // eax

  cModel::getPartsPtr(a1, 4);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v1 = a1->siblingPtr_9B4[1];
    if ( v1 )
    {
      v1->Atk_wait_A18 = 210.0;
      v1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 210.0;
    }
    v2 = a1->siblingPtr_9B4[2];
    if ( v2 )
    {
      v2->Atk_wait_A18 = 240.0;
      v2->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 240.0;
    }
    v3 = a1->field_A43;
    a1->field_A48 = 0.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, v3, a1, 0);
    a1->field_A41 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_A48 = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x17);
    if ( !a1->field_A41 )
    {
      v5 = EmAtkHitCk(&stru_7F84E0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
      if ( v5 )
      {
        if ( (v5 & 1) != 0 )
        {
          a1->field_A41 = 1;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(a1, plemDmStamp);
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v6 = cModel::getPartsPtr(a1, 0x18);
    if ( !a1->field_A41 )
    {
      v7 = EmAtkHitCk(&stru_7F84E0, &v6->world_70, &v6->world_old_7C, 1u);
      if ( v7 )
      {
        if ( (v7 & 1) != 0 )
        {
          a1->field_A41 = 1;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(a1, plemDmStamp);
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v8 = cModel::getPartsPtr(a1, 0x19);
    if ( !a1->field_A41 )
    {
      v9 = EmAtkHitCk(&stru_7F84E0, &v8->world_70, &v8->world_old_7C, 1u);
      if ( v9 )
      {
        if ( (v9 & 1) != 0 )
        {
          a1->field_A41 = 1;
          PlSetFace(FACE_SURPRISE);
          SetPlDamage(a1, plemDmStamp);
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
  }
}

//======================================================================
// em38_R1_br_Atk
// FO: 0x0013D980 | RVA: 0x0013E580 | VA: 0x0053E580 | address: VERIFIED
// 1.1.0 FO: 0x0013DA40 | RVA: 0x0013E640 | VA: 0x0053E640 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_br_Atk(cEm38 *a1)
{
  cEm38 *v1; // eax
  cParts *PartsPtr; // eax
  int v3; // eax

  v1 = a1->siblingPtr_9B4[3];
  if ( v1 && v1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->field_A41 = 0;
    PartsPtr = cModel::getPartsPtr(a1, 0x19);
    if ( a1->field_A41 )
      goto LABEL_10;
    v3 = EmAtkHitCk(&stru_7F84D0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
    if ( v3 )
    {
      if ( (v3 & 1) != 0 )
      {
        a1->field_A41 = 1;
        pG->playerHpCur_4FB4 = 0;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    if ( a1->field_A41 )
    {
LABEL_10:
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
      a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
      a1->siblingPtr_9B4[3]->m_DmgInfo_328.m_Timer_5 = 0x1E;
      a1->siblingPtr_9B4[3]->m_DmgInfo_328.m_Flag_4 = 0;
    }
  }
}

//======================================================================
// em38_R1_T_Atk
// FO: 0x0013DAD0 | RVA: 0x0013E6D0 | VA: 0x0053E6D0 | address: VERIFIED
// 1.1.0 FO: 0x0013DB90 | RVA: 0x0013E790 | VA: 0x0053E790 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_Atk(cEm38 *a1)
{
  double v1; // st7
  bool v2; // zf
  uint16_t *v3; // edx
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v7; // ecx
  double y; // st7
  double v9; // st7
  bool v10; // c0
  bool v11; // c3
  double v12; // st7
  double v13; // st7
  double v14; // st7
  uint32_t motionFlags_A6C; // eax
  unsigned __int16 *v16; // edx
  cParts *PartsPtr; // eax
  int v18; // eax
  cParts *v19; // eax
  int v20; // eax
  cParts *v21; // eax
  int v22; // eax
  cParts *v23; // eax
  int v24; // eax
  cParts *v25; // eax
  int v26; // eax
  cParts *v27; // eax
  int v28; // eax
  cParts *v29; // eax
  int v30; // eax
  cParts *v31; // eax
  int v32; // eax
  cParts *v33; // eax
  int v34; // eax
  cParts *v35; // eax
  int v36; // eax
  cParts *v37; // eax
  int v38; // eax
  cParts *v39; // eax
  int v40; // eax
  uint8_t r_no_0_FC; // al
  unsigned __int16 *v42; // [esp-10h] [ebp-30h]
  EST_ID v43; // [esp-Ch] [ebp-2Ch]
  unsigned __int16 *v44; // [esp-Ch] [ebp-2Ch]
  unsigned __int16 *v45; // [esp-8h] [ebp-28h]
  uint8_t v46; // [esp-4h] [ebp-24h]
  float v47; // [esp+Ch] [ebp-14h]
  float v48; // [esp+Ch] [ebp-14h]
  float v49; // [esp+Ch] [ebp-14h]
  float v50; // [esp+Ch] [ebp-14h]
  float v51; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  v1 = 0.0;
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->deltaTimeRelated_A4C = 30.0;
    a1->deltaTimeRelated_A4C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_A50 = 0.0;
    v2 = a1->type_101 == 2;
    a1->ptr_A54[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34));
    a1->ptr_A54[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35));
    if ( v2 )
    {
      a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x37));
      v3 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36));
      v46 = a1->field_A43;
      a1->motionFlags_A6C = 1;
      v43 = 0x16;
    }
    else
    {
      a1->ptr_A54[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36));
      v3 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x37));
      v46 = a1->field_A43;
      a1->motionFlags_A6C = 0x41;
      v43 = 0x17;
    }
    a1->ptr_A54[2] = v3;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, v43, ESP_CORE_FLAG_NO_SUSPEND, v46, a1, 0);
    a1->Atk_wait_A18 = 270.0;
    v4 = pG;
    a1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    v5 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->Atk_wait_A18 = 330.0;
      a1->Atk_wait_A18 = 1.0 - v4->deltaTime_70 + 330.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->Atk_wait_A18 = 210.0;
      a1->Atk_wait_A18 = 1.0 - v4->deltaTime_70 + 210.0;
    }
    *(_WORD *)&a1->field_A41 = 0;
    a1->deltaTimeRelated_40C = 25.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 25.0;
    v7 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->deltaTimeRelated_40C = 27.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 27.0;
    }
    if ( v7->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->deltaTimeRelated_40C = 22.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 22.0;
    }
    if ( v7->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->deltaTimeRelated_40C = 19.0;
      a1->deltaTimeRelated_40C = 1.0 - *p_deltaTime_70 + 19.0;
    }
    v1 = 0.0;
    a1->field_414 = Rnd() & 1;
    ++a1->r_no_2_FE;
  }
  src.x = v1;
  src.y = v1;
  src.z = 4000.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  y = a1->ang_A0.y;
  if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    v9 = y - 0.6981317202250164;
  else
    v9 = y + 0.6981317202250164;
  v47 = v9;
  v48 = LIMIT_ANGLE(v47);
  v49 = Muku(&src, &pPL->pos_94, v48, 3.1415927);
  v10 = v49 < 0.0;
  v11 = v49 == 0.0;
  v12 = v49;
  if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0 )
  {
    if ( !v10 && !v11 )
    {
      if ( v12 > 0.7853981852531433 )
        v12 = (float)0.78539819;
      v14 = v12 * 324.6760748725316;
      goto LABEL_36;
    }
    if ( v12 >= -0.3490658601125082 )
      goto LABEL_35;
    v13 = -0.34906587;
    goto LABEL_34;
  }
  if ( v10 || v11 )
  {
    if ( v12 < -0.7853981852531433 )
      v12 = (float)-0.78539819;
    v14 = v12 * 324.6760748725316;
    goto LABEL_36;
  }
  if ( v12 > 0.3490658601125082 )
  {
    v13 = 0.34906587;
LABEL_34:
    v50 = v13;
    v12 = v50;
  }
LABEL_35:
  v14 = v12 * 730.521168463196;
LABEL_36:
  motionFlags_A6C = a1->motionFlags_A6C;
  v51 = v14;
  v45 = a1->ptr_A54[2];
  v44 = a1->ptr_A54[1];
  v16 = a1->ptr_A54[3];
  v42 = a1->ptr_A54[0];
  a1->field_A48 = a1->field_A48 * 0.800000011920929 + v51 * 0.2000000029802322;
  em38BlendMotSet(v16, a1, v42, v44, v45, 0, 0, (MOTION_FLAGS_mb)motionFlags_A6C);
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
  else if ( a1->hp_324 > 1 )
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 7);
      if ( !a1->field_A41 )
      {
        v18 = EmAtkHitCk(stru_7F84A0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
        if ( v18 )
        {
          if ( (v18 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v19 = cModel::getPartsPtr(a1, 8);
      if ( !a1->field_A41 )
      {
        v20 = EmAtkHitCk(stru_7F84A0, &v19->world_70, &v19->world_old_7C, 1u);
        if ( v20 )
        {
          if ( (v20 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v21 = cModel::getPartsPtr(a1, 9);
      if ( !a1->field_A41 )
      {
        v22 = EmAtkHitCk(stru_7F84A0, &v21->world_70, &v21->world_old_7C, 1u);
        if ( v22 )
        {
          if ( (v22 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v23 = cModel::getPartsPtr(a1, 0xA);
      if ( !a1->field_A41 )
      {
        v24 = EmAtkHitCk(stru_7F84A0, &v23->world_70, &v23->world_old_7C, 1u);
        if ( v24 )
        {
          if ( (v24 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v25 = cModel::getPartsPtr(a1, 0xB);
      if ( !a1->field_A41 )
      {
        v26 = EmAtkHitCk(stru_7F84A0, &v25->world_70, &v25->world_old_7C, 1u);
        if ( v26 )
        {
          if ( (v26 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v27 = cModel::getPartsPtr(a1, 0xC);
      if ( !a1->field_A41 )
      {
        v28 = EmAtkHitCk(stru_7F84A0, &v27->world_70, &v27->world_old_7C, 1u);
        if ( v28 )
        {
          if ( (v28 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v29 = cModel::getPartsPtr(a1, 0xD);
      if ( !a1->field_A41 )
      {
        v30 = EmAtkHitCk(stru_7F84A0, &v29->world_70, &v29->world_old_7C, 1u);
        if ( v30 )
        {
          if ( (v30 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v31 = cModel::getPartsPtr(a1, 0xE);
      if ( !a1->field_A41 )
      {
        v32 = EmAtkHitCk(stru_7F84A0, &v31->world_70, &v31->world_old_7C, 1u);
        if ( v32 )
        {
          if ( (v32 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v33 = cModel::getPartsPtr(a1, 0xF);
      if ( !a1->field_A41 )
      {
        v34 = EmAtkHitCk(stru_7F84A0, &v33->world_70, &v33->world_old_7C, 1u);
        if ( v34 )
        {
          if ( (v34 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v35 = cModel::getPartsPtr(a1, 0x10);
      if ( !a1->field_A41 )
      {
        v36 = EmAtkHitCk(stru_7F84A0, &v35->world_70, &v35->world_old_7C, 1u);
        if ( v36 )
        {
          if ( (v36 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v37 = cModel::getPartsPtr(a1, 0x11);
      if ( !a1->field_A41 )
      {
        v38 = EmAtkHitCk(stru_7F84A0, &v37->world_70, &v37->world_old_7C, 1u);
        if ( v38 )
        {
          if ( (v38 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v39 = cModel::getPartsPtr(a1, 0x12);
      if ( !a1->field_A41 )
      {
        v40 = EmAtkHitCk(stru_7F84A0, &v39->world_70, &v39->world_old_7C, 1u);
        if ( v40 )
        {
          if ( (v40 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    r_no_0_FC = pPL->r_no_0_FC;
    if ( r_no_0_FC == 1 || r_no_0_FC == 2 || (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
      a1->field_A42 = 1;
    if ( a1->deltaTimeRelated_40C > 0.0 && !a1->field_A42 && !a1->field_A41 )
    {
      if ( (a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70, pPL->pos_94.x < -3000.0)
        && a1->type_101 == 1
        || pPL->pos_94.x > 3000.0 && a1->type_101 == 2 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em38EscapeAction,
          (int)a1,
          (ACTCTR_FLAG)(2 * (pPL->r_no_0_FC == 4) + 1),
          (ActionButton::DISP_FLAG)(4 - (a1->field_414 != 0)),
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      }
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
}
// 7F84A0: using guessed type ATK_INFO stru_7F84A0[];

//======================================================================
// em38_R1_br_T_MdlAtk
// FO: 0x0013EA80 | RVA: 0x0013F680 | VA: 0x0053F680 | address: VERIFIED
// 1.1.0 FO: 0x0013EB40 | RVA: 0x0013F740 | VA: 0x0053F740 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_br_T_MdlAtk(cEm38 *a1)
{
  cParts *PartsPtr; // eax
  int v2; // eax
  cParts *v3; // eax
  int v4; // eax
  cParts *v5; // eax
  int v6; // eax
  cParts *v7; // eax
  int v8; // eax
  cParts *v9; // eax
  int v10; // eax
  cParts *v11; // eax
  int v12; // eax
  cParts *v13; // eax
  int v14; // eax
  cParts *v15; // eax
  int v16; // eax
  cParts *v17; // eax
  int v18; // eax
  cParts *v19; // eax
  int v20; // eax
  cParts *v21; // eax
  int v22; // eax
  cParts *v23; // eax
  int v24; // eax

  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->field_A41 = 0;
    PartsPtr = cModel::getPartsPtr(a1, 7);
    if ( !a1->field_A41 )
    {
      v2 = EmAtkHitCk(&stru_7F84B0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
      if ( v2 )
      {
        if ( (v2 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v3 = cModel::getPartsPtr(a1, 8);
    if ( !a1->field_A41 )
    {
      v4 = EmAtkHitCk(&stru_7F84B0, &v3->world_70, &v3->world_old_7C, 1u);
      if ( v4 )
      {
        if ( (v4 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v5 = cModel::getPartsPtr(a1, 9);
    if ( !a1->field_A41 )
    {
      v6 = EmAtkHitCk(&stru_7F84B0, &v5->world_70, &v5->world_old_7C, 1u);
      if ( v6 )
      {
        if ( (v6 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v7 = cModel::getPartsPtr(a1, 0xA);
    if ( !a1->field_A41 )
    {
      v8 = EmAtkHitCk(&stru_7F84B0, &v7->world_70, &v7->world_old_7C, 1u);
      if ( v8 )
      {
        if ( (v8 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v9 = cModel::getPartsPtr(a1, 0xB);
    if ( !a1->field_A41 )
    {
      v10 = EmAtkHitCk(&stru_7F84B0, &v9->world_70, &v9->world_old_7C, 1u);
      if ( v10 )
      {
        if ( (v10 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v11 = cModel::getPartsPtr(a1, 0xC);
    if ( !a1->field_A41 )
    {
      v12 = EmAtkHitCk(&stru_7F84B0, &v11->world_70, &v11->world_old_7C, 1u);
      if ( v12 )
      {
        if ( (v12 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v13 = cModel::getPartsPtr(a1, 0xD);
    if ( !a1->field_A41 )
    {
      v14 = EmAtkHitCk(&stru_7F84B0, &v13->world_70, &v13->world_old_7C, 1u);
      if ( v14 )
      {
        if ( (v14 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v15 = cModel::getPartsPtr(a1, 0xE);
    if ( !a1->field_A41 )
    {
      v16 = EmAtkHitCk(&stru_7F84B0, &v15->world_70, &v15->world_old_7C, 1u);
      if ( v16 )
      {
        if ( (v16 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v17 = cModel::getPartsPtr(a1, 0xF);
    if ( !a1->field_A41 )
    {
      v18 = EmAtkHitCk(&stru_7F84B0, &v17->world_70, &v17->world_old_7C, 1u);
      if ( v18 )
      {
        if ( (v18 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v19 = cModel::getPartsPtr(a1, 0x10);
    if ( !a1->field_A41 )
    {
      v20 = EmAtkHitCk(&stru_7F84B0, &v19->world_70, &v19->world_old_7C, 1u);
      if ( v20 )
      {
        if ( (v20 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v21 = cModel::getPartsPtr(a1, 0x11);
    if ( !a1->field_A41 )
    {
      v22 = EmAtkHitCk(&stru_7F84B0, &v21->world_70, &v21->world_old_7C, 1u);
      if ( v22 )
      {
        if ( (v22 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v23 = cModel::getPartsPtr(a1, 0x12);
    if ( a1->field_A41 )
      goto LABEL_63;
    v24 = EmAtkHitCk(&stru_7F84B0, &v23->world_70, &v23->world_old_7C, 1u);
    if ( v24 )
    {
      if ( (v24 & 1) != 0 )
        a1->field_A41 = 1;
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    if ( a1->field_A41 )
LABEL_63:
      *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  }
}

//======================================================================
// em38_R1_br_T_BigAtk
// FO: 0x0013F0C0 | RVA: 0x0013FCC0 | VA: 0x0053FCC0 | address: VERIFIED
// 1.1.0 FO: 0x0013F180 | RVA: 0x0013FD80 | VA: 0x0053FD80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_br_T_BigAtk(cEm38 *a1)
{
  cParts *PartsPtr; // eax
  int v2; // eax
  cParts *v3; // eax
  int v4; // eax
  cParts *v5; // eax
  int v6; // eax
  cParts *v7; // eax
  int v8; // eax
  cParts *v9; // eax
  int v10; // eax
  cParts *v11; // eax
  int v12; // eax
  cParts *v13; // eax
  int v14; // eax
  cParts *v15; // eax
  int v16; // eax
  cParts *v17; // eax
  int v18; // eax
  cParts *v19; // eax
  int v20; // eax
  cParts *v21; // eax
  int v22; // eax
  cParts *v23; // eax
  int v24; // eax

  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->field_A41 = 0;
    PartsPtr = cModel::getPartsPtr(a1, 7);
    if ( !a1->field_A41 )
    {
      v2 = EmAtkHitCk(&stru_7F84B0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
      if ( v2 )
      {
        if ( (v2 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v3 = cModel::getPartsPtr(a1, 8);
    if ( !a1->field_A41 )
    {
      v4 = EmAtkHitCk(&stru_7F84B0, &v3->world_70, &v3->world_old_7C, 1u);
      if ( v4 )
      {
        if ( (v4 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v5 = cModel::getPartsPtr(a1, 9);
    if ( !a1->field_A41 )
    {
      v6 = EmAtkHitCk(&stru_7F84B0, &v5->world_70, &v5->world_old_7C, 1u);
      if ( v6 )
      {
        if ( (v6 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v7 = cModel::getPartsPtr(a1, 0xA);
    if ( !a1->field_A41 )
    {
      v8 = EmAtkHitCk(&stru_7F84B0, &v7->world_70, &v7->world_old_7C, 1u);
      if ( v8 )
      {
        if ( (v8 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v9 = cModel::getPartsPtr(a1, 0xB);
    if ( !a1->field_A41 )
    {
      v10 = EmAtkHitCk(&stru_7F84B0, &v9->world_70, &v9->world_old_7C, 1u);
      if ( v10 )
      {
        if ( (v10 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v11 = cModel::getPartsPtr(a1, 0xC);
    if ( !a1->field_A41 )
    {
      v12 = EmAtkHitCk(&stru_7F84B0, &v11->world_70, &v11->world_old_7C, 1u);
      if ( v12 )
      {
        if ( (v12 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v13 = cModel::getPartsPtr(a1, 0xD);
    if ( !a1->field_A41 )
    {
      v14 = EmAtkHitCk(&stru_7F84B0, &v13->world_70, &v13->world_old_7C, 1u);
      if ( v14 )
      {
        if ( (v14 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v15 = cModel::getPartsPtr(a1, 0xE);
    if ( !a1->field_A41 )
    {
      v16 = EmAtkHitCk(&stru_7F84B0, &v15->world_70, &v15->world_old_7C, 1u);
      if ( v16 )
      {
        if ( (v16 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v17 = cModel::getPartsPtr(a1, 0xF);
    if ( !a1->field_A41 )
    {
      v18 = EmAtkHitCk(&stru_7F84B0, &v17->world_70, &v17->world_old_7C, 1u);
      if ( v18 )
      {
        if ( (v18 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v19 = cModel::getPartsPtr(a1, 0x10);
    if ( !a1->field_A41 )
    {
      v20 = EmAtkHitCk(&stru_7F84B0, &v19->world_70, &v19->world_old_7C, 1u);
      if ( v20 )
      {
        if ( (v20 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v21 = cModel::getPartsPtr(a1, 0x11);
    if ( !a1->field_A41 )
    {
      v22 = EmAtkHitCk(&stru_7F84B0, &v21->world_70, &v21->world_old_7C, 1u);
      if ( v22 )
      {
        if ( (v22 & 1) != 0 )
          a1->field_A41 = 1;
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
    }
    v23 = cModel::getPartsPtr(a1, 0x12);
    if ( a1->field_A41 )
      goto LABEL_63;
    v24 = EmAtkHitCk(&stru_7F84B0, &v23->world_70, &v23->world_old_7C, 1u);
    if ( v24 )
    {
      if ( (v24 & 1) != 0 )
        a1->field_A41 = 1;
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    if ( a1->field_A41 )
LABEL_63:
      *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  }
}

//======================================================================
// em38_R1_T_DownAtk
// FO: 0x0013F700 | RVA: 0x00140300 | VA: 0x00540300 | address: VERIFIED
// 1.1.0 FO: 0x0013F7C0 | RVA: 0x001403C0 | VA: 0x005403C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em38_R1_T_DownAtk(cEm38 *a1)
{
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  cParts *PartsPtr; // eax
  int v5; // eax
  cParts *v6; // eax
  int v7; // eax
  cParts *v8; // eax
  int v9; // eax
  cParts *v10; // eax
  int v11; // eax
  cParts *v12; // eax
  int v13; // eax
  cParts *v14; // eax
  int v15; // eax
  cParts *v16; // eax
  int v17; // eax
  cParts *v18; // eax
  int v19; // eax
  cParts *v20; // eax
  int v21; // eax
  cParts *v22; // eax
  int v23; // eax
  cParts *v24; // eax
  int v25; // eax
  cParts *v26; // eax
  int v27; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( a1->type_101 == 2 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x38]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x39]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x38]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x39]),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_A43, a1, 0);
    }
    a1->Atk_wait_A18 = 270.0;
    v2 = pG;
    a1->Atk_wait_A18 = 1.0 - pG->deltaTime_70 + 270.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    {
      a1->Atk_wait_A18 = 330.0;
      a1->Atk_wait_A18 = 1.0 - v2->deltaTime_70 + 330.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 7u )
    {
      a1->Atk_wait_A18 = 210.0;
      a1->Atk_wait_A18 = 1.0 - v2->deltaTime_70 + 210.0;
    }
    a1->field_A41 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_A41 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
  else if ( a1->hp_324 > 1 )
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 7);
      if ( !a1->field_A41 )
      {
        v5 = EmAtkHitCk(&stru_7F84C0, &PartsPtr->world_70, &PartsPtr->world_old_7C, 1u);
        if ( v5 )
        {
          if ( (v5 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v6 = cModel::getPartsPtr(a1, 8);
      if ( !a1->field_A41 )
      {
        v7 = EmAtkHitCk(&stru_7F84C0, &v6->world_70, &v6->world_old_7C, 1u);
        if ( v7 )
        {
          if ( (v7 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v8 = cModel::getPartsPtr(a1, 9);
      if ( !a1->field_A41 )
      {
        v9 = EmAtkHitCk(&stru_7F84C0, &v8->world_70, &v8->world_old_7C, 1u);
        if ( v9 )
        {
          if ( (v9 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v10 = cModel::getPartsPtr(a1, 0xA);
      if ( !a1->field_A41 )
      {
        v11 = EmAtkHitCk(&stru_7F84C0, &v10->world_70, &v10->world_old_7C, 1u);
        if ( v11 )
        {
          if ( (v11 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v12 = cModel::getPartsPtr(a1, 0xB);
      if ( !a1->field_A41 )
      {
        v13 = EmAtkHitCk(&stru_7F84C0, &v12->world_70, &v12->world_old_7C, 1u);
        if ( v13 )
        {
          if ( (v13 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v14 = cModel::getPartsPtr(a1, 0xC);
      if ( !a1->field_A41 )
      {
        v15 = EmAtkHitCk(&stru_7F84C0, &v14->world_70, &v14->world_old_7C, 1u);
        if ( v15 )
        {
          if ( (v15 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v16 = cModel::getPartsPtr(a1, 0xD);
      if ( !a1->field_A41 )
      {
        v17 = EmAtkHitCk(&stru_7F84C0, &v16->world_70, &v16->world_old_7C, 1u);
        if ( v17 )
        {
          if ( (v17 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v18 = cModel::getPartsPtr(a1, 0xE);
      if ( !a1->field_A41 )
      {
        v19 = EmAtkHitCk(&stru_7F84C0, &v18->world_70, &v18->world_old_7C, 1u);
        if ( v19 )
        {
          if ( (v19 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v20 = cModel::getPartsPtr(a1, 0xF);
      if ( !a1->field_A41 )
      {
        v21 = EmAtkHitCk(&stru_7F84C0, &v20->world_70, &v20->world_old_7C, 1u);
        if ( v21 )
        {
          if ( (v21 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v22 = cModel::getPartsPtr(a1, 0x10);
      if ( !a1->field_A41 )
      {
        v23 = EmAtkHitCk(&stru_7F84C0, &v22->world_70, &v22->world_old_7C, 1u);
        if ( v23 )
        {
          if ( (v23 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v24 = cModel::getPartsPtr(a1, 0x11);
      if ( !a1->field_A41 )
      {
        v25 = EmAtkHitCk(&stru_7F84C0, &v24->world_70, &v24->world_old_7C, 1u);
        if ( v25 )
        {
          if ( (v25 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      v26 = cModel::getPartsPtr(a1, 0x12);
      if ( !a1->field_A41 )
      {
        v27 = EmAtkHitCk(&stru_7F84C0, &v26->world_70, &v26->world_old_7C, 1u);
        if ( v27 )
        {
          if ( (v27 & 1) != 0 )
          {
            a1->field_A41 = 1;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a1, plemDmStamp);
            SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
}

//======================================================================
// cEm38::cEm38_0
// FO: 0x00140200 | RVA: 0x00140E00 | VA: 0x00540E00 | address: VERIFIED
// 1.1.0 FO: 0x001402C0 | RVA: 0x00140EC0 | VA: 0x00540EC0 | code: same
// called by: nobody found
//======================================================================
cEm38 *__stdcall cEm38::cEm38_0(cEm38 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm38::`vftable';
  return a1;
}

//======================================================================
// Em38Init
// FO: 0x00140230 | RVA: 0x00140E30 | VA: 0x00540E30 | address: VERIFIED
// 1.1.0 FO: 0x001402F0 | RVA: 0x00140EF0 | VA: 0x00540EF0 | code: same
// address taken by: prologEm38
//======================================================================
cEm38 *__cdecl Em38Init(cEm38 *a1)
{
  cEm38 *result; // eax

  if ( a1 )
  {
    result = (cEm38 *)cEm::cEm(a1);
    a1->__vftable = &cEm38::`vftable';
  }
  return result;
}

//======================================================================
// prologEm38
// FO: 0x00140260 | RVA: 0x00140E60 | VA: 0x00540E60 | address: VERIFIED
// 1.1.0 FO: 0x00140320 | RVA: 0x00140F20 | VA: 0x00540F20 | code: same
// called by: nobody found
//======================================================================
void prologEm38()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em38Init;
}

//======================================================================
// sub_140E70
// FO: 0x00140270 | RVA: 0x00140E70 | VA: 0x00540E70 | address: VERIFIED
// 1.1.0 FO: 0x00140330 | RVA: 0x00140F30 | VA: 0x00540F30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_140E70(float *this, int a2)
{
  *this = (float)a2;
  return this;
}

//======================================================================
// SndStrReq_param8
// FO: 0x00140290 | RVA: 0x00140E90 | VA: 0x00540E90 | address: VERIFIED
// 1.1.0 FO: 0x00140350 | RVA: 0x00140F50 | VA: 0x00540F50 | code: same
// called by: EventMgr::EvtSndStrPlay, SndRoomStrStop, Sound_UpdateStreamState, SsItemExamine::move, nextRoomStreamCheck
//======================================================================
bool __cdecl SndStrReq_param8(uint32_t snd_id)
{
  return SndStrReq_0(snd_id, 8, 0, 0);
}

//======================================================================
// dynInit_flt_85023C_plusPi_6FC4D0
// FO: 0x006FB8D0 | RVA: 0x006FC4D0 | VA: 0x00AFC4D0 | address: VERIFIED
// 1.1.0 FO: 0x006FCC20 | RVA: 0x006FD820 | VA: 0x00AFD820 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85023C_plusPi_6FC4D0()
{
  flt_85023C = flt_7F84F4 + 3.141592741012573;
}
// 7F84F4: using guessed type float flt_7F84F4;
// 85023C: using guessed type float flt_85023C;

