// em31/em31.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 136 | FO 0x000EC830 .. 0x006FB770

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em31_R0_move_tbl[4])(cEm31 *) = { &em31_R0_Init, &em31_R0_Move, &em31_R0_Damage, &em31_R0_Die }; // EXE VA 0x00BF5750 (1.1.0: 0x00BF6750) LIKELY
void (__cdecl *em31_R1_move_tbl[2])(cEm31 *) = { &em31_R1_br_Dummy, &em31_R1_Appear }; // EXE VA 0x00BF5760 (1.1.0: 0x00BF6760) LIKELY
void (__cdecl *em31_R1_move_tbl_4[2])(cEm31 *) = { &em31_R1_Appear, &em31_R1_br_Dummy }; // EXE VA 0x00BF5764 (1.1.0: 0x00BF6764) LIKELY
void (__cdecl *em31_R1_dm_tbl[4])(cEm31 *) = { &em31_R1_Dm_Normal, &em31_R1_Dm_Down, &em31_R1_Dm_Crane, &em31_R1_Dm_Climb };
void (__cdecl *em31_R1_die_tbl[1])(cEm31 *) = { &em31_R1_Die_Normal }; // EXE VA 0x00BF5888 (1.1.0: 0x00BF6888) LIKELY
uint8_t em31ClothP[1] = { 34u }; // EXE VA 0x00BF588C (1.1.0: 0x00BF688C) VERIFIED
uint8_t em31ClothUp[1] = { 255u }; // EXE VA 0x00BF588D (1.1.0: 0x00BF688D) VERIFIED
uint8_t em31ClothDp[1] = { 255u }; // EXE VA 0x00BF588E (1.1.0: 0x00BF688E) VERIFIED
ATK_INFO stru_7F6890[4] = // EXE VA 0x00BF5890 (1.1.0: 0x00BF6890) VERIFIED
{
  { 1200.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 1200.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 1500.0, PL_DM_AUTO, 2000u, 0u, 10u, 0u, 0u },
  { 1500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F68D0 = { 1000.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF58D0 (1.1.0: 0x00BF68D0) VERIFIED
ATK_INFO stru_7F68E0[2] = // EXE VA 0x00BF58E0 (1.1.0: 0x00BF68E0) VERIFIED
{
  { 1000.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 1000.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F6900 = { 500.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF5900 (1.1.0: 0x00BF6900) VERIFIED
_UNKNOWN unk_7F6910; // weak | EXE VA 0x00BF5910 (1.1.0: 0x00BF6910) VERIFIED
_UNKNOWN unk_7F6A00; // weak | EXE VA 0x00BF5A00 (1.1.0: 0x00BF6A00) VERIFIED
float em31ClothMax[1] = { 0.30000001 }; // EXE VA 0x00BF5AF0 (1.1.0: 0x00BF6AF0) VERIFIED
uint8_t em31ClothP2[15] = { 38u, 39u, 40u, 41u, 42u, 43u, 44u, 45u, 49u, 50u, 51u, 52u, 53u, 54u, 55u }; // EXE VA 0x00BF5AF4 (1.1.0: 0x00BF6AF4) VERIFIED
uint8_t em31ClothUp2[15] = { 255u, 38u, 39u, 40u, 41u, 42u, 43u, 44u, 255u, 49u, 255u, 51u, 52u, 53u, 54u }; // EXE VA 0x00BF5B04 (1.1.0: 0x00BF6B04) VERIFIED
uint8_t em31ClothDp2[15] = { 39u, 40u, 41u, 42u, 43u, 44u, 45u, 255u, 50u, 255u, 52u, 53u, 54u, 55u, 255u }; // EXE VA 0x00BF5B14 (1.1.0: 0x00BF6B14) VERIFIED
float em31ClothMax2[1] = { 0.5 }; // EXE VA 0x00BF5B24 (1.1.0: 0x00BF6B24) VERIFIED
uint8_t em31ClothP3[18] = // EXE VA 0x00BF5B60 (1.1.0: 0x00BF6B60) VERIFIED
{
  56u,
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
  73u
};
uint8_t em31ClothUp3[18] = // EXE VA 0x00BF5B74 (1.1.0: 0x00BF6B74) VERIFIED
{
  255u,
  56u,
  57u,
  58u,
  255u,
  60u,
  61u,
  62u,
  63u,
  64u,
  65u,
  255u,
  67u,
  255u,
  69u,
  70u,
  71u,
  72u
};
uint8_t em31ClothDp3[18] = // EXE VA 0x00BF5B88 (1.1.0: 0x00BF6B88) VERIFIED
{
  57u,
  58u,
  59u,
  255u,
  61u,
  62u,
  63u,
  64u,
  65u,
  66u,
  255u,
  68u,
  255u,
  70u,
  71u,
  72u,
  73u,
  255u
};
float em31ClothMax3[18] = // EXE VA 0x00BF5BA0 (1.1.0: 0x00BF6BA0) VERIFIED
{
  0.30000001,
  0.60000002,
  0.89999998,
  1.0,
  0.30000001,
  0.60000002,
  0.89999998,
  1.0,
  1.0,
  1.0,
  1.0,
  0.5,
  1.0,
  0.30000001,
  0.60000002,
  0.89999998,
  1.0,
  1.0
};
float flt_7F6BEC = 1.5707964; // weak | EXE VA 0x00BF5BEC (1.1.0: 0x00BF6BEC) VERIFIED
cObjWep *dword_850218; // EXE VA 0x00C4C998 (1.1.0: 0x00C50218) VERIFIED
float flt_85021C; // weak | EXE VA 0x00C4C99C (1.1.0: 0x00C5021C) VERIFIED

//======================================================================
// em31_R0_Move
// FO: 0x000EC830 | RVA: 0x000ED430 | VA: 0x004ED430 | address: VERIFIED
// 1.1.0 FO: 0x000EC8F0 | RVA: 0x000ED4F0 | VA: 0x004ED4F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R0_Move(cEm31 *a1)
{
  em31_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em31_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em31EscapeCamMove
// FO: 0x000EC880 | RVA: 0x000ED480 | VA: 0x004ED480 | address: VERIFIED
// 1.1.0 FO: 0x000EC940 | RVA: 0x000ED540 | VA: 0x004ED540 | code: same
// called by: em31plemEscape
//======================================================================
void __thiscall em31EscapeCamMove(cEm31 *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  CAMERA *p_Cam_BD0; // esi
  float v9; // [esp+10h] [ebp-38h]
  float scale; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  v1 = pG;
  this->Cam_BD0.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &this->Cam_BD0.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->Cam_BD0.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->Cam_BD0.CamPoint_A4.Target_C,
         &this->Cam_BD0.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->Cam_BD0.CamPoint_A4.Target_C, &b);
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
    PSVECAdd(&this->Cam_BD0.CamPoint_A4.Target_C, &b, &this->Cam_BD0.CamPoint_A4.Campos_0);
  }
  this->Cam_BD0.Up_C4.x = 0.0;
  this->Cam_BD0.Up_C4.y = 1.0;
  this->Cam_BD0.Up_C4.z = 0.0;
  v3 = this->Cam_BD0.CamPoint_A4.Campos_0.x - this->Cam_BD0.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->Cam_BD0.CamPoint_A4.Campos_0.y - this->Cam_BD0.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->Cam_BD0.CamPoint_A4.Campos_0.z - this->Cam_BD0.CamPoint_A4.Target_C.z;
  v11 = v5 * v5 + v6 + v7 * v7;
  this->Cam_BD0.cam_field_F4 = SQRTF(v11);
  p_Cam_BD0 = &this->Cam_BD0;
  CameraSetOrientationUp(p_Cam_BD0);
  CamCtrl.m_pExtraCamera_250 = p_Cam_BD0;
}

//======================================================================
// em31_R1_br_Catch
// FO: 0x000ECB30 | RVA: 0x000ED730 | VA: 0x004ED730 | address: VERIFIED
// 1.1.0 FO: 0x000ECBF0 | RVA: 0x000ED7F0 | VA: 0x004ED7F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_br_Catch(cEm31 *a1)
{
  cEm31 *pTen_A88; // ecx
  cParts *PartsPtr; // eax
  double v4; // st6
  double v5; // st5
  float a1a; // [esp+Ch] [ebp+8h]

  pTen_A88 = a1->pTen_A88;
  if ( pTen_A88
    && (pTen_A88->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0
    && (a1->Be_flg_408 & 0x4000) == 0
    && pTen_A88->hp_324 > 0
    && a1->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(pTen_A88, 0xD);
    v4 = pPL->pos_94.x - PartsPtr->world_70.x;
    v5 = pPL->pos_94.z - PartsPtr->world_70.z;
    a1a = v5 * v5 + v4 * v4;
    if ( a1a <= 2250000.0 )
    {
      pPL->m_DmgInfo_328.m_Timer_5 = 2;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      a1->pTen_A88->m_DmgInfo_328.m_Timer_5 = 2;
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      a1->pTen_A88->m_DmgInfo_328.m_Flag_4 = 0;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
  }
}

//======================================================================
// plem31_CatchHit
// FO: 0x000ECC80 | RVA: 0x000ED880 | VA: 0x004ED880 | address: VERIFIED
// 1.1.0 FO: 0x000ECD40 | RVA: 0x000ED940 | VA: 0x004ED940 | code: same
// address taken by: em31_R1_CatchHit
//======================================================================
void __cdecl plem31_CatchHit(cPlayer *a1)
{
  int r_no_2_FE; // edx
  cEm *pEmCatch_3C0; // ecx
  _DWORD *pFile_380; // eax
  double v5; // st7
  _DWORD *v6; // eax
  cParts *PartsPtr; // eax
  cParts *v8; // eax
  float y; // edx
  float z; // eax
  void *pFile2_384; // ecx
  float pEm; // [esp+18h] [ebp+8h]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 4500.0;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &a1->pos_94, &a1->pos_94);
      pEm = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.y = pEm;
      v5 = LIMIT_ANGLE(pEm);
      v6 = a1->pFile_380;
      a1->ang_A0.y = v5;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v6 + v6[0x74]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      PlSetFace(FACE_SURPRISE);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x36u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PartsPtr = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0xCu, &PartsPtr->world_70, 0, 0, a1);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        ++a1->r_no_2_FE;
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 85.699997 && a1->Motion_1D8.Seq_frame_B8 < 86.300003 )
        {
          SndCall(8u, 0x2Eu, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          LifeDownSet(pPL, 0x384, 0);
          if ( pG->playerHpCur_4FB4 <= 0 )
            PlSetDamageSe(0xD);
          else
            PlSetDamageSe(0);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 101.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 102.3000030517578 )
          SndCall(5u, 4u, &a1->pos_94, 0, 0, a1);
      }
      break;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x73]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x38u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( MotionMove(a1, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else if ( a1->Motion_1D8.Seq_frame_B8 > 28.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 29.29999923706055 )
      {
        v8 = cModel::getPartsPtr(a1, 4);
        SndCall(1u, 4u, &v8->world_70, 0, 0, a1);
      }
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
// em31_R1_br_StepCatch
// FO: 0x000ED060 | RVA: 0x000EDC60 | VA: 0x004EDC60 | address: VERIFIED
// 1.1.0 FO: 0x000ED120 | RVA: 0x000EDD20 | VA: 0x004EDD20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_br_StepCatch(cEm31 *a1)
{
  cEm31 *pTen_A88; // ecx
  cParts *PartsPtr; // eax
  double v4; // st6
  double v5; // st5
  float a1a; // [esp+Ch] [ebp+8h]

  pTen_A88 = a1->pTen_A88;
  if ( pTen_A88
    && (pTen_A88->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0
    && (a1->Be_flg_408 & 0x4000) == 0
    && pTen_A88->hp_324 > 0
    && a1->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(pTen_A88, 0xB);
    v4 = pPL->pos_94.x - PartsPtr->world_70.x;
    v5 = pPL->pos_94.z - PartsPtr->world_70.z;
    a1a = v5 * v5 + v4 * v4;
    if ( a1a <= 4000000.0 )
    {
      pPL->m_DmgInfo_328.m_Timer_5 = 2;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      a1->pTen_A88->m_DmgInfo_328.m_Timer_5 = 2;
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
      a1->pTen_A88->m_DmgInfo_328.m_Flag_4 = 0;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
  }
}

//======================================================================
// plem31_StepCatchHit
// FO: 0x000ED1B0 | RVA: 0x000EDDB0 | VA: 0x004EDDB0 | address: VERIFIED
// 1.1.0 FO: 0x000ED270 | RVA: 0x000EDE70 | VA: 0x004EDE70 | code: same
// address taken by: em31_R1_StepCatchHit
//======================================================================
void __cdecl plem31_StepCatchHit(cPlayer *a1)
{
  int r_no_2_FE; // edx
  cEm *pEmCatch_3C0; // ecx
  _DWORD *pFile_380; // eax
  double v5; // st7
  _DWORD *v6; // eax
  cParts *PartsPtr; // eax
  cParts *v8; // eax
  float y; // edx
  float z; // eax
  void *pFile2_384; // ecx
  float pEm; // [esp+18h] [ebp+8h]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 4500.0;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &a1->pos_94, &a1->pos_94);
      pEm = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.y = pEm;
      v5 = LIMIT_ANGLE(pEm);
      v6 = a1->pFile_380;
      a1->ang_A0.y = v5;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v6 + v6[0x72]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      PlSetFace(FACE_SURPRISE);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x37u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PartsPtr = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0xCu, &PartsPtr->world_70, 0, 0, a1);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        ++a1->r_no_2_FE;
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 85.699997 && a1->Motion_1D8.Seq_frame_B8 < 86.300003 )
        {
          SndCall(8u, 0x2Eu, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          LifeDownSet(pPL, 0x384, 0);
          if ( pG->playerHpCur_4FB4 <= 0 )
            PlSetDamageSe(0xD);
          else
            PlSetDamageSe(0);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 101.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 102.3000030517578 )
          SndCall(5u, 4u, &a1->pos_94, 0, 0, a1);
      }
      break;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x73]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x38u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( MotionMove(a1, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else if ( a1->Motion_1D8.Seq_frame_B8 > 28.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 29.29999923706055 )
      {
        v8 = cModel::getPartsPtr(a1, 4);
        SndCall(1u, 4u, &v8->world_70, 0, 0, a1);
      }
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
// em31_R1_T_Die
// FO: 0x000ED590 | RVA: 0x000EE190 | VA: 0x004EE190 | address: VERIFIED
// 1.1.0 FO: 0x000ED650 | RVA: 0x000EE250 | VA: 0x004EE250 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Die(cEm31 *a1)
{
  a1->Atk_enable_D7A = 0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5D)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      a1->hp_324 = 0;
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
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5E)),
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
      {
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        ++a1->r_no_2_FE;
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 5u:
LABEL_9:
      MotionMove(a1, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em31_R0_Damage
// FO: 0x000ED710 | RVA: 0x000EE310 | VA: 0x004EE310 | address: VERIFIED
// 1.1.0 FO: 0x000ED7D0 | RVA: 0x000EE3D0 | VA: 0x004EE3D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R0_Damage(cEm31 *a1)
{
  a1->Be_flg_408 |= 8u;
  em31_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em31SetActClimb
// FO: 0x000ED740 | RVA: 0x000EE340 | VA: 0x004EE340 | address: VERIFIED
// 1.1.0 FO: 0x000ED800 | RVA: 0x000EE400 | VA: 0x004EE400 | code: same
// address taken by: em31_R1_Dm_Down
//======================================================================
void __cdecl em31SetActClimb(cEm31 *a1)
{
  *(_DWORD *)&a1->r_no_0_FC = 0x302;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
}

//======================================================================
// em31_R0_Die
// FO: 0x000ED790 | RVA: 0x000EE390 | VA: 0x004EE390 | address: VERIFIED
// 1.1.0 FO: 0x000ED850 | RVA: 0x000EE450 | VA: 0x004EE450 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R0_Die(cEm31 *a1)
{
  a1->Be_flg_408 |= 8u;
  em31_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em31_R1_Die_Normal
// FO: 0x000ED7C0 | RVA: 0x000EE3C0 | VA: 0x004EE3C0 | address: VERIFIED
// 1.1.0 FO: 0x000ED880 | RVA: 0x000EE480 | VA: 0x004EE480 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Die_Normal(cEm31 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  cEm31 *pTen_A88; // eax
  _DWORD *v4; // eax
  cEm31 *v5; // eax
  cObj16 **pTail_A8C; // edi
  int v7; // ebx
  cEm31 *v8; // eax
  cEm31 *v9; // eax
  cModelInfo *i; // eax
  u8 r; // cl
  cEm31 *v12; // eax
  cModelInfo *j; // eax
  u8 v14; // cl
  _DWORD *v15; // eax
  cEm31 *v16; // eax
  cObj16 **v17; // edi
  int v18; // ebx
  cModelInfo *k; // eax
  cEm31 *v20; // eax
  cModelInfo *m; // eax

  if ( a1->pPillar_A9C )
  {
    cObjMgr::destroy(&ObjMgr, (cObj *)a1->pPillar_A9C);
    a1->pPillar_A9C = 0;
  }
  if ( dword_850218 )
  {
    cObjMgr::destroy(&ObjMgr, dword_850218);
    dword_850218 = 0;
  }
  v1 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      pFile_380 = a1->pFile_380;
      a1->pos_94.x = -52850.0;
      a1->pos_94.y = 17500.0;
      a1->pos_94.z = 67000.0;
      a1->hp_324 = 0;
      a1->ang_A0.y = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x41]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pTen_A88 = a1->pTen_A88;
      if ( pTen_A88 )
      {
        pTen_A88->r_no_0_FC = 1;
        a1->pTen_A88->r_no_1_FD = 0x22;
        a1->pTen_A88->r_no_2_FE = 0;
        a1->pTen_A88->r_no_3_FF = 0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1u:
LABEL_9:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      a1->pos_94.x = -53000.0;
      v4 = a1->pFile_380;
      a1->pos_94.y = 17500.0;
      a1->pos_94.z = 68000.0;
      a1->ang_A0.y = 0.0;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v4 + v4[0x42]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      v5 = a1->pTen_A88;
      if ( v5 )
      {
        v5->r_no_0_FC = 1;
        a1->pTen_A88->r_no_1_FD = 0x22;
        a1->pTen_A88->r_no_2_FE = 2;
        a1->pTen_A88->r_no_3_FF = 0;
      }
      pTail_A8C = a1->pTail_A8C;
      v7 = 4;
      do
      {
        if ( *pTail_A8C )
        {
          cObj16::clearLostWait(*pTail_A8C);
          *pTail_A8C = 0;
        }
        ++pTail_A8C;
        --v7;
      }
      while ( v7 );
      if ( (a1->Be_flg_408 & 0x800) != 0 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Au, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Du, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
        v8 = a1->pTen_A88;
        if ( v8 )
          EstSet_0(v8, 0xFFFFFFFF, 0, 0, 0x29u, 0x32u, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
      }
      else
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Eu, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
        v9 = a1->pTen_A88;
        if ( v9 )
          EstSet_0(v9, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Fu, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
      }
      a1->Timer_40C = 90.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_23;
    case 3u:
LABEL_23:
      if ( (a1->Be_flg_408 & 0x800) != 0 )
      {
        if ( v1 >= a1->Timer_40C )
        {
          for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
          {
            if ( --i->color_8C.r < 0x30u )
              i->color_8C.r = 0x30;
            r = i->color_8C.r;
            i->color_8C.g = r;
            i->color_8C.b = r;
          }
          v12 = a1->pTen_A88;
          if ( v12 )
          {
            for ( j = v12->pModelInfo_15C; j; j = j->pList_14 )
            {
              if ( --j->color_8C.r < 0x30u )
                j->color_8C.r = 0x30;
              v14 = j->color_8C.r;
              j->color_8C.g = v14;
              j->color_8C.b = v14;
            }
          }
        }
        else
        {
          a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        }
      }
      if ( MotionMove(a1, 0) )
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1);
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        ++a1->r_no_2_FE;
      }
      break;
    case 4u:
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      v15 = a1->pFile_380;
      a1->pos_94.x = -53000.0;
      a1->pos_94.y = 17500.0;
      a1->pos_94.z = 68000.0;
      a1->hp_324 = 0;
      a1->ang_A0.y = 0.0;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v15 + v15[0x43]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      v16 = a1->pTen_A88;
      if ( v16 )
      {
        v16->r_no_0_FC = 1;
        a1->pTen_A88->r_no_1_FD = 0x22;
        a1->pTen_A88->r_no_2_FE = 4;
        a1->pTen_A88->r_no_3_FF = 0;
      }
      v17 = a1->pTail_A8C;
      v18 = 4;
      do
      {
        if ( *v17 )
        {
          cObj16::clearLostWait(*v17);
          *v17 = 0;
        }
        ++v17;
        --v18;
      }
      while ( v18 );
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1);
      if ( (a1->Be_flg_408 & 0x800) != 0 )
      {
        for ( k = a1->pModelInfo_15C; k; k = k->pList_14 )
        {
          k->color_8C.r = 0x30;
          k->color_8C.g = 0x30;
          k->color_8C.b = 0x30;
        }
        v20 = a1->pTen_A88;
        if ( v20 )
        {
          for ( m = v20->pModelInfo_15C; m; m = m->pList_14 )
          {
            m->color_8C.r = 0x30;
            m->color_8C.g = 0x30;
            m->color_8C.b = 0x30;
          }
        }
      }
      cEm::setStatus(a1, EM_STATUS_ITEMSET);
      EmSetDropItem(a1);
      ++a1->r_no_2_FE;
      MotionMove(a1, 0);
      break;
    case 5u:
      MotionMove(a1, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em31RouteCk
// FO: 0x000EDE90 | RVA: 0x000EEA90 | VA: 0x004EEA90 | address: VERIFIED
// 1.1.0 FO: 0x000EDF50 | RVA: 0x000EEB50 | VA: 0x004EEB50 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31RouteCk(cEm31 *a1@<esi>)
{
  double v1; // st7
  double v2; // st5
  float x; // eax
  float y; // ecx
  float z; // edx
  float v6; // [esp+Ch] [ebp-14h]
  float v7; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    src.x = 0.0;
    src.y = 250.0;
    src.z = -500.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    if ( RouteCkPosToPos(&src, &pPL->pos_94, &a1->Pl_pos_A5C) )
      a1->Be_flg_408 |= 1u;
    v6 = Muku(&a1->pos_94, &a1->Pl_pos_A5C, a1->ang_A0.y, 3.1415927);
    v1 = v6;
    a1->Pl_dir_A40 = v6;
    v2 = v6;
    if ( v6 < 0.0 )
      v2 = -v2;
    x = a1->Pl_pos_A5C.x;
    v7 = v2;
    y = a1->Pl_pos_A5C.y;
    z = a1->Pl_pos_A5C.z;
    a1->Pl_rot_A44 = v7;
    a1->Go_pos_A74.x = x;
    a1->Go_dir_A50 = v1;
    a1->Go_pos_A74.y = y;
    a1->Go_pos_A74.z = z;
    a1->Go_rot_A54 = v7;
    if ( !a1->r_no_0_FC )
    {
      a1->Pl_dir_A40 = 0.0;
      a1->Pl_rot_A44 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
  }
}

//======================================================================
// Em31ClothSet
// FO: 0x000EE010 | RVA: 0x000EEC10 | VA: 0x004EEC10 | address: VERIFIED
// 1.1.0 FO: 0x000EE0D0 | RVA: 0x000EECD0 | VA: 0x004EECD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Em31ClothSet(cEm *pEm, CLOTH_INFO *pInfo)
{
  pInfo->Gravity_3C = 30.0;
  pInfo->Rate_40 = 0.5;
  pInfo->Num_0 = 1;
  pInfo->WindSin_48 = 0.0;
  pInfo->pCloth_4 = em31ClothP;
  pInfo->pLeft_8 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = em31ClothUp;
  pInfo->Move_rate_50 = 0.0;
  pInfo->pChild_1C = em31ClothDp;
  pInfo->pMax_28 = em31ClothMax;
  pInfo->pWindSin_2C = 0;
  pInfo->pWindRate_30 = 0;
  pInfo->pAtset_34 = 0;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->At_num_38 = 0;
  pInfo->pEm_at_58 = pEm;
  pInfo->Bundle_num_44 = 0;
  pInfo->Flag_5C = 0x40;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 1000.0);
}

//======================================================================
// Em31ClothMove
// FO: 0x000EE0D0 | RVA: 0x000EECD0 | VA: 0x004EECD0 | address: VERIFIED
// 1.1.0 FO: 0x000EE190 | RVA: 0x000EED90 | VA: 0x004EED90 | code: same
// called by: nobody found
//======================================================================
void __cdecl Em31ClothMove(cEm *a1, CLOTH_INFO *a2)
{
  unsigned int i; // edi
  cParts *PartsPtr; // esi

  if ( ((int)a1[1].__vftable & 0x200) == 0 )
  {
    PenClothMove3(a1, a2, 0, 1);
    for ( i = 0x23; i <= 0x49; ++i )
    {
      PartsPtr = cModel::getPartsPtr(a1, i);
      PSMTXConcat(PartsPtr->pParent_6C->mat_C, PartsPtr->l_mat_3C, PartsPtr->mat_C);
      PartsPtr->world_70.x = PartsPtr->mat_C[0][3];
      PartsPtr->world_70.y = PartsPtr->mat_C[1][3];
      PartsPtr->world_70.z = PartsPtr->mat_C[2][3];
    }
  }
}

//======================================================================
// Em31ClothSet2
// FO: 0x000EE160 | RVA: 0x000EED60 | VA: 0x004EED60 | address: VERIFIED
// 1.1.0 FO: 0x000EE220 | RVA: 0x000EEE20 | VA: 0x004EEE20 | code: same
// called by: em31_R0_Init
//======================================================================
void __cdecl Em31ClothSet2(cEm31 *a1, CLOTH_INFO *a2)
{
  a2->Gravity_3C = 30.0;
  a2->Rate_40 = 0.5;
  a2->Num_0 = 0xF;
  a2->WindSin_48 = 0.0;
  a2->pCloth_4 = em31ClothP2;
  a2->pLeft_8 = 0;
  a2->Stretchy_4C = 1.0;
  a2->pRight_C = 0;
  a2->pUpLeft_10 = 0;
  a2->pUpRight_14 = 0;
  a2->pParent_18 = em31ClothUp2;
  a2->Move_rate_50 = 0.0;
  a2->pChild_1C = em31ClothDp2;
  a2->pMax_28 = em31ClothMax2;
  a2->pWindSin_2C = 0;
  a2->pWindRate_30 = 0;
  a2->pAtset_34 = 0;
  a2->pGravity_20 = 0;
  a2->pRate_24 = 0;
  a2->At_num_38 = 0;
  a2->pEm_at_58 = a1;
  a2->Bundle_num_44 = 0;
  a2->Flag_5C = 0x40;
  a2->pPtbl_54 = 0;
  PenClothSet(a1, a2, 100.0);
}

//======================================================================
// Em31ClothMove2
// FO: 0x000EE220 | RVA: 0x000EEE20 | VA: 0x004EEE20 | address: VERIFIED
// 1.1.0 FO: 0x000EE2E0 | RVA: 0x000EEEE0 | VA: 0x004EEEE0 | code: same
// called by: cEm31::move
//======================================================================
void __cdecl Em31ClothMove2(cEm31 *a1, CLOTH_INFO *a2)
{
  unsigned int i; // edi
  cParts *PartsPtr; // esi

  if ( (a1->Be_flg_408 & 0x200) == 0 )
  {
    PenClothMove3(a1, a2, 0, 1);
    for ( i = 0x38; i <= 0x49; ++i )
    {
      PartsPtr = cModel::getPartsPtr(a1, i);
      PSMTXConcat(PartsPtr->pParent_6C->mat_C, PartsPtr->l_mat_3C, PartsPtr->mat_C);
      PartsPtr->world_70.x = PartsPtr->mat_C[0][3];
      PartsPtr->world_70.y = PartsPtr->mat_C[1][3];
      PartsPtr->world_70.z = PartsPtr->mat_C[2][3];
    }
  }
}

//======================================================================
// Em31ClothSet3
// FO: 0x000EE2B0 | RVA: 0x000EEEB0 | VA: 0x004EEEB0 | address: VERIFIED
// 1.1.0 FO: 0x000EE370 | RVA: 0x000EEF70 | VA: 0x004EEF70 | code: same
// called by: em31_R0_Init
//======================================================================
void __cdecl Em31ClothSet3(cEm31 *a1, CLOTH_INFO *pInfo)
{
  pInfo->Gravity_3C = 30.0;
  pInfo->Rate_40 = 0.5;
  pInfo->Num_0 = 0x12;
  pInfo->WindSin_48 = 0.0;
  pInfo->pCloth_4 = em31ClothP3;
  pInfo->pLeft_8 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = em31ClothUp3;
  pInfo->Move_rate_50 = 0.0;
  pInfo->pChild_1C = em31ClothDp3;
  pInfo->pMax_28 = em31ClothMax3;
  pInfo->pWindSin_2C = 0;
  pInfo->pWindRate_30 = 0;
  pInfo->pAtset_34 = 0;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->At_num_38 = 0;
  pInfo->pEm_at_58 = a1;
  pInfo->Bundle_num_44 = 0;
  pInfo->Flag_5C = 0x40;
  pInfo->pPtbl_54 = 0;
  PenClothSet(a1, pInfo, 100.0);
}

//======================================================================
// Em31ClothMove3
// FO: 0x000EE370 | RVA: 0x000EEF70 | VA: 0x004EEF70 | address: VERIFIED
// 1.1.0 FO: 0x000EE430 | RVA: 0x000EF030 | VA: 0x004EF030 | code: same
// called by: nobody found
//======================================================================
void __cdecl Em31ClothMove3(cEm31 *a1, CLOTH_INFO *a2)
{
  if ( (a1->Be_flg_408 & 0x200) == 0 )
    PenClothMove3(a1, a2, 0, 1);
}

//======================================================================
// em31StampCamMove
// FO: 0x000EE3A0 | RVA: 0x000EEFA0 | VA: 0x004EEFA0 | address: VERIFIED
// 1.1.0 FO: 0x000EE460 | RVA: 0x000EF060 | VA: 0x004EF060 | code: same
// called by: plem31_dm_Stamp
//======================================================================
void __thiscall em31StampCamMove(cEm31 *this)
{
  GLOBAL_WK *v1; // edi
  cEm31 *v2; // esi
  cParts *PartsPtr; // eax
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  float v9; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v1 = pG;
  v2 = this;
  this->Cam_BD0.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = 0.0;
  src.y = 3000.0;
  src.z = -3000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &v2->Cam_BD0.CamPoint_A4.Campos_0, 0.1);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &v2->Cam_BD0.CamPoint_A4.Target_C, 0.30000001);
  v2->Cam_BD0.Up_C4.x = 0.0;
  v2->Cam_BD0.Up_C4.y = 1.0;
  v2->Cam_BD0.Up_C4.z = 0.0;
  v4 = v2->Cam_BD0.CamPoint_A4.Campos_0.x - v2->Cam_BD0.CamPoint_A4.Target_C.x;
  v5 = v4 * v4;
  v6 = v2->Cam_BD0.CamPoint_A4.Campos_0.y - v2->Cam_BD0.CamPoint_A4.Target_C.y;
  v7 = v5;
  v8 = v2->Cam_BD0.CamPoint_A4.Campos_0.z - v2->Cam_BD0.CamPoint_A4.Target_C.z;
  v9 = v6 * v6 + v7 + v8 * v8;
  v2->Cam_BD0.cam_field_F4 = SQRTF(v9);
  v2 = (cEm31 *)((char *)v2 + 0xBD0);
  CameraSetOrientationUp((CAMERA *)v2);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)v2;
}

//======================================================================
// cEm31::setDamage
// FO: 0x000EE520 | RVA: 0x000EF120 | VA: 0x004EF120 | address: VERIFIED
// 1.1.0 FO: 0x000EE5E0 | RVA: 0x000EF1E0 | VA: 0x004EF1E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDamage(cEm31 *this)
{
  uint8_t v1; // dl

  if ( this->type_101 == 1 )
  {
    v1 = (this->r_no_3_FF - 1) & 1;
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x12;
    this->r_no_3_FF = v1;
  }
}

//======================================================================
// cEm31::setDamageCrane
// FO: 0x000EE560 | RVA: 0x000EF160 | VA: 0x004EF160 | address: VERIFIED
// 1.1.0 FO: 0x000EE620 | RVA: 0x000EF220 | VA: 0x004EF220 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDamageCrane(cEm31 *this, uint8_t a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x20;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::ckAtkEnable
// FO: 0x000EE5A0 | RVA: 0x000EF1A0 | VA: 0x004EF1A0 | address: VERIFIED
// 1.1.0 FO: 0x000EE660 | RVA: 0x000EF260 | VA: 0x004EF260 | code: same
// called by: em31_R1_BridgeVs
//======================================================================
BOOL __thiscall cEm31::ckAtkEnable(cEm31 *this)
{
  BOOL result; // eax

  result = 0;
  if ( this->type_101 == 1 )
    LOBYTE(result) = this->Atk_enable_D7A != 0;
  return result;
}

//======================================================================
// cEm31::setAtk
// FO: 0x000EE5C0 | RVA: 0x000EF1C0 | VA: 0x004EF1C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE680 | RVA: 0x000EF280 | VA: 0x004EF280 | code: same
// called by: em31_R1_BridgeVs, em31_R1_HeadAtk
//======================================================================
void __thiscall cEm31::setAtk(cEm31 *this, uint8_t a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x17;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::setDashAtk
// FO: 0x000EE600 | RVA: 0x000EF200 | VA: 0x004EF200 | address: VERIFIED
// 1.1.0 FO: 0x000EE6C0 | RVA: 0x000EF2C0 | VA: 0x004EF2C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDashAtk(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x18;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setWait
// FO: 0x000EE630 | RVA: 0x000EF230 | VA: 0x004EF230 | address: VERIFIED
// 1.1.0 FO: 0x000EE6F0 | RVA: 0x000EF2F0 | VA: 0x004EF2F0 | code: same
// called by: em31_R1_Dash
//======================================================================
void __thiscall cEm31::setWait(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x12;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setClimb
// FO: 0x000EE660 | RVA: 0x000EF260 | VA: 0x004EF260 | address: VERIFIED
// 1.1.0 FO: 0x000EE720 | RVA: 0x000EF320 | VA: 0x004EF320 | code: same
// called by: em31_R1_Dm_Climb
//======================================================================
void __thiscall cEm31::setClimb(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x21;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setPillarThrow
// FO: 0x000EE690 | RVA: 0x000EF290 | VA: 0x004EF290 | address: VERIFIED
// 1.1.0 FO: 0x000EE750 | RVA: 0x000EF350 | VA: 0x004EF350 | code: same
// called by: em31_R1_BridgeVs
//======================================================================
void __thiscall cEm31::setPillarThrow(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x1D;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setBerserkStart
// FO: 0x000EE6C0 | RVA: 0x000EF2C0 | VA: 0x004EF2C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE780 | RVA: 0x000EF380 | VA: 0x004EF380 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setBerserkStart(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x13;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setBerserkEnd
// FO: 0x000EE6F0 | RVA: 0x000EF2F0 | VA: 0x004EF2F0 | address: VERIFIED
// 1.1.0 FO: 0x000EE7B0 | RVA: 0x000EF3B0 | VA: 0x004EF3B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setBerserkEnd(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x14;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setJump
// FO: 0x000EE720 | RVA: 0x000EF320 | VA: 0x004EF320 | address: VERIFIED
// 1.1.0 FO: 0x000EE7E0 | RVA: 0x000EF3E0 | VA: 0x004EF3E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setJump(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x15;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setStamp
// FO: 0x000EE750 | RVA: 0x000EF350 | VA: 0x004EF350 | address: VERIFIED
// 1.1.0 FO: 0x000EE810 | RVA: 0x000EF410 | VA: 0x004EF410 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setStamp(cEm31 *this, uint8_t a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x16;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::setCatch
// FO: 0x000EE790 | RVA: 0x000EF390 | VA: 0x004EF390 | address: VERIFIED
// 1.1.0 FO: 0x000EE850 | RVA: 0x000EF450 | VA: 0x004EF450 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setCatch(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x19;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setCatchHit
// FO: 0x000EE7C0 | RVA: 0x000EF3C0 | VA: 0x004EF3C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE880 | RVA: 0x000EF480 | VA: 0x004EF480 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setCatchHit(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x1A;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setStepCatch
// FO: 0x000EE7F0 | RVA: 0x000EF3F0 | VA: 0x004EF3F0 | address: VERIFIED
// 1.1.0 FO: 0x000EE8B0 | RVA: 0x000EF4B0 | VA: 0x004EF4B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setStepCatch(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x1B;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setStepCatchHit
// FO: 0x000EE820 | RVA: 0x000EF420 | VA: 0x004EF420 | address: VERIFIED
// 1.1.0 FO: 0x000EE8E0 | RVA: 0x000EF4E0 | VA: 0x004EF4E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setStepCatchHit(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x1C;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDmNormal
// FO: 0x000EE850 | RVA: 0x000EF450 | VA: 0x004EF450 | address: VERIFIED
// 1.1.0 FO: 0x000EE910 | RVA: 0x000EF510 | VA: 0x004EF510 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDmNormal(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x1E;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDown
// FO: 0x000EE880 | RVA: 0x000EF480 | VA: 0x004EF480 | address: VERIFIED
// 1.1.0 FO: 0x000EE940 | RVA: 0x000EF540 | VA: 0x004EF540 | code: same
// called by: em31_R1_Dm_Down
//======================================================================
void __thiscall cEm31::setDown(cEm31 *this, char a2)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x1F;
    this->r_no_3_FF = a2;
  }
}

//======================================================================
// cEm31::setDownDamage
// FO: 0x000EE8C0 | RVA: 0x000EF4C0 | VA: 0x004EF4C0 | address: VERIFIED
// 1.1.0 FO: 0x000EE980 | RVA: 0x000EF580 | VA: 0x004EF580 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDownDamage(cEm31 *this)
{
  if ( this->type_101 == 1 )
  {
    this->r_no_0_FC = 1;
    *(_WORD *)&this->r_no_1_FD = 0x61F;
  }
}

//======================================================================
// cEm31::ckWeakDamage
// FO: 0x000EE8E0 | RVA: 0x000EF4E0 | VA: 0x004EF4E0 | address: VERIFIED
// 1.1.0 FO: 0x000EE9A0 | RVA: 0x000EF5A0 | VA: 0x004EF5A0 | code: same
// called by: em31_R1_Dm_Down
//======================================================================
BOOL __thiscall cEm31::ckWeakDamage(cEm31 *this)
{
  if ( this->type_101 == 1 )
    return (this->Be_flg_408 >> 8) & 1;
  else
    return 0;
}

//======================================================================
// cEm31::ckDownEnable
// FO: 0x000EE900 | RVA: 0x000EF500 | VA: 0x004EF500 | address: VERIFIED
// 1.1.0 FO: 0x000EE9C0 | RVA: 0x000EF5C0 | VA: 0x004EF5C0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm31::ckDownEnable(cEm31 *this)
{
  if ( this->type_101 )
    return 0;
  else
    return (this->Be_flg_408 >> 0xE) & 1;
}

//======================================================================
// cEm31::setDownBody
// FO: 0x000EE920 | RVA: 0x000EF520 | VA: 0x004EF520 | address: VERIFIED
// 1.1.0 FO: 0x000EE9E0 | RVA: 0x000EF5E0 | VA: 0x004EF5E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDownBody(cEm31 *this)
{
  if ( !this->type_101 )
  {
    *(_WORD *)&this->r_no_0_FC = 0x102;
    this->r_no_2_FE = 0;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDownCancel
// FO: 0x000EE950 | RVA: 0x000EF550 | VA: 0x004EF550 | address: VERIFIED
// 1.1.0 FO: 0x000EEA10 | RVA: 0x000EF610 | VA: 0x004EF610 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDownCancel(cEm31 *this)
{
  uint8_t r_no_3_FF; // dl
  cEm31 *pTen_A88; // eax

  if ( !this->type_101 )
  {
    r_no_3_FF = this->r_no_3_FF;
    *(_WORD *)&this->r_no_0_FC = 0x102;
    this->r_no_2_FE = 2;
    pTen_A88 = this->pTen_A88;
    if ( pTen_A88 )
    {
      if ( pTen_A88->type_101 == 1 )
      {
        *(_WORD *)&pTen_A88->r_no_0_FC = 0x1F01;
        pTen_A88->r_no_2_FE = 0;
        pTen_A88->r_no_3_FF = r_no_3_FF;
      }
      this->pTen_A88->r_no_2_FE = 2;
    }
  }
}

//======================================================================
// cEm31::getTotalDamage
// FO: 0x000EE9C0 | RVA: 0x000EF5C0 | VA: 0x004EF5C0 | address: VERIFIED
// 1.1.0 FO: 0x000EEA80 | RVA: 0x000EF680 | VA: 0x004EF680 | code: same
// called by: nobody found
//======================================================================
int __thiscall cEm31::getTotalDamage(cEm31 *this)
{
  return this->Total_damage_CF0;
}

//======================================================================
// em31EyelidInit
// FO: 0x000EE9D0 | RVA: 0x000EF5D0 | VA: 0x004EF5D0 | address: VERIFIED
// 1.1.0 FO: 0x000EEA90 | RVA: 0x000EF690 | VA: 0x004EF690 | code: same
// called by: em31_R0_Init
//======================================================================
void __usercall em31EyelidInit(cEm31 *a1@<esi>)
{
  int v1; // et2
  cParts *PartsPtr; // eax
  double y; // st7
  int v4; // et2
  cParts *v5; // eax
  double v6; // st7
  int v7; // et2
  cParts *v8; // eax
  double v9; // st7
  int v10; // et2
  cParts *v11; // eax
  double v12; // st7
  float v13; // [esp+0h] [ebp-4h]
  float v14; // [esp+0h] [ebp-4h]
  float v15; // [esp+0h] [ebp-4h]
  float v16; // [esp+0h] [ebp-4h]

  if ( !a1->type_101 )
  {
    a1->Eyelid_D08[0].Dir_8 = 3.1241395;
    *(_WORD *)&a1->Eyelid_D08[0].Rno_0 = 1;
    a1->Eyelid_D08[0].Parts_2 = 0x1B;
    v1 = Rnd() % 0x5A;
    v13 = (float)(v1 + 0x5A);
    a1->Eyelid_D08[0].Timer_4 = v13;
    if ( v1 + 0x5A > 1 )
      a1->Eyelid_D08[0].Timer_4 = v13 + 1.0 - pG->deltaTime_70;
    PartsPtr = cModel::getPartsPtr(a1, 0x1B);
    a1->Eyelid_D08[0].Parts2_3 = 0x1A;
    a1->Eyelid_D08[0].H1_C = PartsPtr->pos_94.y;
    y = PartsPtr->pos_94.y;
    a1->Eyelid_D08[0].Hp_14 = 2;
    *(_WORD *)&a1->Eyelid_D08[1].Rno_0 = 1;
    a1->Eyelid_D08[1].Parts_2 = 0x1D;
    a1->Eyelid_D08[0].H2_10 = y - 50.0;
    a1->Eyelid_D08[1].Dir_8 = -3.1241395;
    v4 = Rnd() % 0x5A;
    v14 = (float)(v4 + 0x5A);
    a1->Eyelid_D08[1].Timer_4 = v14;
    if ( v4 + 0x5A > 1 )
      a1->Eyelid_D08[1].Timer_4 = v14 + 1.0 - pG->deltaTime_70;
    v5 = cModel::getPartsPtr(a1, 0x1C);
    a1->Eyelid_D08[1].Parts2_3 = 0x1C;
    a1->Eyelid_D08[1].H1_C = v5->pos_94.y;
    v6 = v5->pos_94.y;
    a1->Eyelid_D08[1].Hp_14 = 2;
    *(_WORD *)&a1->Eyelid_D08[2].Rno_0 = 1;
    a1->Eyelid_D08[2].Parts_2 = 0x1F;
    a1->Eyelid_D08[1].H2_10 = v6 - 50.0;
    a1->Eyelid_D08[2].Dir_8 = 3.1241395;
    v7 = Rnd() % 0x5A;
    v15 = (float)(v7 + 0x5A);
    a1->Eyelid_D08[2].Timer_4 = v15;
    if ( v7 + 0x5A > 1 )
      a1->Eyelid_D08[2].Timer_4 = v15 + 1.0 - pG->deltaTime_70;
    v8 = cModel::getPartsPtr(a1, 0x1E);
    a1->Eyelid_D08[2].Parts2_3 = 0x1E;
    a1->Eyelid_D08[2].H1_C = v8->pos_94.y;
    v9 = v8->pos_94.y;
    a1->Eyelid_D08[2].Hp_14 = 1;
    *(_WORD *)&a1->Eyelid_D08[3].Rno_0 = 1;
    a1->Eyelid_D08[3].Parts_2 = 0x21;
    a1->Eyelid_D08[2].H2_10 = v9 - 50.0;
    a1->Eyelid_D08[3].Dir_8 = -3.1241395;
    v10 = Rnd() % 0x5A;
    v16 = (float)(v10 + 0x5A);
    a1->Eyelid_D08[3].Timer_4 = v16;
    if ( v10 + 0x5A > 1 )
      a1->Eyelid_D08[3].Timer_4 = v16 + 1.0 - pG->deltaTime_70;
    v11 = cModel::getPartsPtr(a1, 0x20);
    a1->Eyelid_D08[3].Parts2_3 = 0x20;
    a1->Eyelid_D08[3].H1_C = v11->pos_94.y;
    v12 = v11->pos_94.y;
    a1->Eyelid_D08[3].Hp_14 = 1;
    a1->Eyelid_D08[3].H2_10 = v12 - 50.0;
  }
}

//======================================================================
// em31EyelidMove
// FO: 0x000EECD0 | RVA: 0x000EF8D0 | VA: 0x004EF8D0 | address: VERIFIED
// 1.1.0 FO: 0x000EED90 | RVA: 0x000EF990 | VA: 0x004EF990 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31EyelidMove(cEm31 *a1@<edi>)
{
  float *p_Timer_4; // esi
  char v2; // al
  cParts *PartsPtr; // eax
  int v4; // et2
  int v5; // et2
  int v6; // et2
  int v7; // et2
  cParts *v8; // eax
  cParts *v9; // eax
  int v10; // et2
  int v11; // et2
  cParts *v12; // eax
  cParts *v13; // eax
  cParts *v14; // eax
  int v15; // et2
  cParts *v16; // eax
  cParts *v17; // ebx
  cParts *v18; // ebx
  double v19; // st6
  bool v20; // zf
  float a3; // [esp+4h] [ebp-34h]
  int v22; // [esp+14h] [ebp-24h]
  float v23; // [esp+18h] [ebp-20h]
  float v24; // [esp+18h] [ebp-20h]
  float v25; // [esp+18h] [ebp-20h]
  float v26; // [esp+18h] [ebp-20h]
  float v27; // [esp+18h] [ebp-20h]
  float v28; // [esp+18h] [ebp-20h]
  float v29; // [esp+18h] [ebp-20h]
  float v30; // [esp+18h] [ebp-20h]
  float v31; // [esp+18h] [ebp-20h]
  float v32; // [esp+18h] [ebp-20h]
  float v33; // [esp+18h] [ebp-20h]
  float v34; // [esp+18h] [ebp-20h]
  float v35; // [esp+18h] [ebp-20h]
  float v36; // [esp+18h] [ebp-20h]
  float v37; // [esp+18h] [ebp-20h]
  float v38; // [esp+18h] [ebp-20h]
  float v39; // [esp+18h] [ebp-20h]
  float v40; // [esp+18h] [ebp-20h]
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec a_b; // [esp+28h] [ebp-10h] BYREF

  if ( !a1->type_101 )
  {
    a = cModel::getPartsPtr(pPL, 4)->world_70;
    p_Timer_4 = &a1->Eyelid_D08[0].Timer_4;
    a.y = a.y - 150.0;
    v22 = 4;
    do
    {
      v2 = *((_BYTE *)p_Timer_4 - 4);
      switch ( v2 )
      {
        case 0:
          PartsPtr = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 2));
          SndCall(8u, 0x2Du, &PartsPtr->world_70, a1->id_100, 0, a1);
          v4 = Rnd() % 0x5A;
          v23 = (float)(v4 + 0x5A);
          *p_Timer_4 = v23;
          if ( v4 + 0x5A > 1 )
            *p_Timer_4 = v23 + 1.0 - pG->deltaTime_70;
          if ( pG->dynamicDifficultyLevel_4F98 > 6u )
          {
            v5 = Rnd() % 0x3C;
            v24 = (float)(v5 + 0x3C);
            *p_Timer_4 = v24;
            if ( v5 + 0x3C > 1 )
              *p_Timer_4 = v24 + 1.0 - pG->deltaTime_70;
          }
          if ( pG->dynamicDifficultyLevel_4F98 < 4u )
          {
            v6 = Rnd() % 0x5A;
            v25 = (float)(v6 + 0x96);
            *p_Timer_4 = v25;
            if ( v6 + 0x96 > 1 )
              *p_Timer_4 = v25 + 1.0 - pG->deltaTime_70;
          }
          if ( pG->dynamicDifficultyLevel_4F98 < 2u )
          {
            v7 = Rnd() % 0x5A;
            v26 = (float)(v7 + 0xFA);
            *p_Timer_4 = v26;
            if ( v7 + 0xFA > 1 )
              *p_Timer_4 = v26 + 1.0 - pG->deltaTime_70;
          }
          ++*((_BYTE *)p_Timer_4 - 4);
          goto LABEL_16;
        case 1:
LABEL_16:
          v8 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 2));
          v27 = pow(0.699999988079071, pG->deltaTime_70);
          v8->ang_A0.z = v27 * v8->ang_A0.z;
          v9 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 1));
          v9->pos_94.y = p_Timer_4[2] * 0.1000000014901161 + v9->pos_94.y * 0.8999999761581421;
          v28 = v9->scale_AC.x * 0.699999988079071 + 0.300000011920929;
          v9->scale_AC.x = v28;
          v9->scale_AC.z = v28;
          v9->scale_AC.y = v28;
          *((_BYTE *)p_Timer_4 - 3) = 0;
          if ( (a1->Be_flg_408 & 0xC8) != 0 || a1->Flash_timer_D06 )
            *p_Timer_4 = 0.0;
          if ( *p_Timer_4 <= 0.0 )
          {
            v10 = Rnd() % 0x5A;
            v29 = (float)(v10 + 0x5A);
            *p_Timer_4 = v29;
            if ( v10 + 0x5A > 1 )
              *p_Timer_4 = v29 + 1.0 - pG->deltaTime_70;
            if ( pG->dynamicDifficultyLevel_4F98 >= 4u
              || (v11 = Rnd() % 0x3C, v30 = (float)(v11 + 0x3C), *p_Timer_4 = v30, v11 + 0x3C <= 1) )
            {
              ++*((_BYTE *)p_Timer_4 - 4);
            }
            else
            {
              *p_Timer_4 = v30 + 1.0 - pG->deltaTime_70;
              ++*((_BYTE *)p_Timer_4 - 4);
            }
          }
          else
          {
            *p_Timer_4 = *p_Timer_4 - pG->deltaTime_70;
          }
          break;
        case 2:
          v12 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 2));
          SndCall(8u, 0x2Du, &v12->world_70, a1->id_100, 0, a1);
          ++*((_BYTE *)p_Timer_4 - 4);
          goto LABEL_28;
        case 3:
LABEL_28:
          v13 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 2));
          v13->ang_A0.z = p_Timer_4[1] * 0.300000011920929 + v13->ang_A0.z * 0.699999988079071;
          v14 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 1));
          v14->pos_94.y = p_Timer_4[3] * 0.5 + 0.5 * v14->pos_94.y;
          v31 = v14->scale_AC.x * 0.699999988079071 + 0.2400000095367432;
          v14->scale_AC.x = v31;
          v14->scale_AC.z = v31;
          v14->scale_AC.y = v31;
          *((_BYTE *)p_Timer_4 - 3) = 1;
          if ( (a1->Be_flg_408 & 0xC8) == 0 && !a1->Flash_timer_D06 )
            goto LABEL_33;
          if ( *p_Timer_4 <= 0.0 )
            goto LABEL_35;
          v15 = Rnd() % 0x5A;
          v32 = (float)(v15 + 0x5A);
          *p_Timer_4 = v32;
          if ( v15 + 0x5A > 1 )
            *p_Timer_4 = v32 + 1.0 - pG->deltaTime_70;
LABEL_33:
          if ( *p_Timer_4 <= 0.0 )
LABEL_35:
            *((_BYTE *)p_Timer_4 - 4) = 0;
          else
            *p_Timer_4 = *p_Timer_4 - pG->deltaTime_70;
          break;
        case 4:
          *((_BYTE *)p_Timer_4 - 4) = v2 + 1;
          goto LABEL_37;
        case 5:
LABEL_37:
          v16 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 2));
          v33 = pow(0.699999988079071, pG->deltaTime_70);
          v16->ang_A0.z = v33 * v16->ang_A0.z;
          v17 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 1));
          v34 = pow(0.699999988079071, pG->deltaTime_70);
          v35 = v34 * v17->scale_AC.x;
          v17->scale_AC.x = v35;
          if ( v35 < 0.1000000014901161 )
            v17->scale_AC.x = 0.1;
          v17->scale_AC.y = v17->scale_AC.x;
          v17->scale_AC.z = v17->scale_AC.x;
          *((_BYTE *)p_Timer_4 - 3) = 0;
          break;
        default:
          break;
      }
      v18 = cModel::getPartsPtr(a1, *((unsigned __int8 *)p_Timer_4 - 1));
      a_b.x = 0.0;
      a_b.y = 1.0;
      a_b.z = 0.0;
      PSMTXMultVecSR(v18->pParent_6C->mat_C, &a_b, &a_b);
      v36 = atan2f(a_b.z, a_b.x);
      v18->unionStart_128.y = Muku(&v18->world_70, &a, v36, 0.78539819);
      PSVECSubtract(&a, &v18->world_70, &a_b);
      v37 = a_b.z * a_b.z + a_b.x * a_b.x;
      v38 = SQRTF(v37);
      v39 = atan2f(v38, a_b.y);
      a3 = -v39;
      v40 = Muku2(0.0, a3, 0.78539819);
      v19 = v40;
      if ( p_Timer_4[1] <= 0.0 )
        v19 = -v19;
      v18->flags_1C0 |= 0x40000000u;
      v18->unionStart_128.z = v19;
      p_Timer_4 += 7;
      v20 = v22-- == 1;
      v18->unionStart_128.x = 0.0;
    }
    while ( !v20 );
  }
}

//======================================================================
// em31EyelidDmcK
// FO: 0x000EF440 | RVA: 0x000F0040 | VA: 0x004F0040 | address: VERIFIED
// 1.1.0 FO: 0x000EF500 | RVA: 0x000F0100 | VA: 0x004F0100 | code: same
// called by: em31DmCk
//======================================================================
int __usercall em31EyelidDmcK@<eax>(cEm31 *a1@<eax>, char a2)
{
  YARARE_INFO *m_pDamageYarare_18; // esi
  int v4; // ecx
  EYELID_WK *i; // eax
  int Hp_14; // ecx
  int v7; // ecx

  if ( a1->type_101 )
    return 0;
  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v4 = 0;
  for ( i = a1->Eyelid_D08; i->Parts2_3 != m_pDamageYarare_18->parts_no_26 - 1; ++i )
  {
    if ( (unsigned int)++v4 >= 4 )
      return 0;
  }
  if ( i->Flag_1 )
    return 0;
  Hp_14 = i->Hp_14;
  if ( Hp_14 <= 0 )
    return 0;
  if ( a2 )
  {
    v7 = Hp_14 - 1;
    i->Hp_14 = v7;
    if ( v7 <= 0 )
    {
      i->Hp_14 = 0;
      m_pDamageYarare_18->flag_24 &= ~1u;
      i->Rno_0 = 4;
      return 1;
    }
    i->Rno_0 = 2;
    i->Timer_4 = 900.0;
    i->Timer_4 = 1.0 - pG->deltaTime_70 + 900.0;
  }
  return 1;
}

//======================================================================
// em31TentacleConnect
// FO: 0x000EF510 | RVA: 0x000F0110 | VA: 0x004F0110 | address: VERIFIED
// 1.1.0 FO: 0x000EF5D0 | RVA: 0x000F01D0 | VA: 0x004F01D0 | code: same
// called by: em31TenMatCalc
//======================================================================
void __usercall em31TentacleConnect(cEm31 *result@<eax>)
{
  cParts *PartsPtr; // esi
  cParts *v3; // edi

  if ( result->type_101 == 1 )
  {
    if ( result->pBody_A84 )
    {
      PartsPtr = cModel::getPartsPtr(result, 1);
      v3 = cModel::getPartsPtr(result->pBody_A84, 0x52);
      PSMTXCopy(PartsPtr->mat_C, v3->mat_C);
      v3->world_70 = PartsPtr->world_70;
    }
  }
}

//======================================================================
// cEm31::setHitCrane
// FO: 0x000EF580 | RVA: 0x000F0180 | VA: 0x004F0180 | address: VERIFIED
// 1.1.0 FO: 0x000EF640 | RVA: 0x000F0240 | VA: 0x004F0240 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setHitCrane(cEm31 *this, Vec *pos)
{
  uint8_t v3; // bl

  if ( !this->type_101 )
  {
    v3 = 0;
    if ( pos )
      v3 = Muku(&this->pos_94, pos, this->ang_A0.y, 3.1415927) < 0.0;
    this->r_no_3_FF = v3;
    *(_WORD *)&this->r_no_0_FC = 0x202;
    this->r_no_2_FE = 0;
  }
}

//======================================================================
// em31SmallTentacleMove
// FO: 0x000EF610 | RVA: 0x000F0210 | VA: 0x004F0210 | address: VERIFIED
// 1.1.0 FO: 0x000EF6D0 | RVA: 0x000F02D0 | VA: 0x004F02D0 | code: same
// called by: em31TailAtkCk
//======================================================================
void __usercall em31SmallTentacleMove(cEm31 *a1@<esi>)
{
  uint32_t Be_flg_408; // ecx
  int v2; // edi
  uint32_t v3; // ebx
  int v4; // edi
  uint32_t v5; // ebx
  int v6; // [esp+8h] [ebp-8h]
  int v7; // [esp+8h] [ebp-8h]
  cObj16 **pTail_A8C; // [esp+Ch] [ebp-4h]
  cObj16 **v9; // [esp+Ch] [ebp-4h]

  Be_flg_408 = a1->Be_flg_408;
  if ( (Be_flg_408 & 0x20) != 0 )
  {
    if ( a1->l_pl_378 >= 49000000.0 )
    {
      a1->Be_flg_408 = Be_flg_408 & 0xFFFFFFDF;
      v2 = (*(unsigned __int16 *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x78)) >> 2) & 0xFFF;
      v3 = 0;
      pTail_A8C = a1->pTail_A8C;
      v6 = 4;
      do
      {
        if ( *pTail_A8C )
          MotSetObj16(
            *pTail_A8C,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x78)),
            (MOTION_FLAGS_mb)4u,
            v3);
        ++pTail_A8C;
        v3 += v2;
        --v6;
      }
      while ( v6 );
    }
  }
  else if ( a1->l_pl_378 <= 25000000.0 )
  {
    a1->Be_flg_408 = Be_flg_408 | 0x20;
    v4 = (*(unsigned __int16 *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79)) >> 2) & 0xFFF;
    v5 = 0;
    v9 = a1->pTail_A8C;
    v7 = 4;
    do
    {
      if ( *v9 )
        MotSetObj16(
          *v9,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79)),
          (MOTION_FLAGS_mb)4u,
          v5);
      ++v9;
      v5 += v4;
      --v7;
    }
    while ( v7 );
  }
}

//======================================================================
// cEm31::ckBerserk
// FO: 0x000EF770 | RVA: 0x000F0370 | VA: 0x004F0370 | address: VERIFIED
// 1.1.0 FO: 0x000EF830 | RVA: 0x000F0430 | VA: 0x004F0430 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm31::ckBerserk(cEm31 *this)
{
  if ( this->type_101 )
    return 0;
  else
    return (LOBYTE(this->Be_flg_408) >> 6) & 1;
}

//======================================================================
// em31SetDmVal
// FO: 0x000EF790 | RVA: 0x000F0390 | VA: 0x004F0390 | address: VERIFIED
// 1.1.0 FO: 0x000EF850 | RVA: 0x000F0450 | VA: 0x004F0450 | code: same
// called by: em31DmCk, em31DmCkT
//======================================================================
int __usercall em31SetDmVal@<eax>(cEm31 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t m_Wep_6; // al
  int WepDmVal; // ecx
  int result; // eax

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  if ( m_Wep_6 < 0x31u )
    WepDmVal = GetWepDmVal(a1, m_Wep_6, m_pDamageYarare_18->len_28 < 36000000.0);
  if ( a1->type_101 != 1 || m_pDamageYarare_18->parts_no_26 != 0xC )
    WepDmVal /= 5;
  result = 29999;
  if ( a1->m_DmgInfo_328.m_Wep_6 != 46 )
    return WepDmVal;
  return result;
}

//======================================================================
// em31WeakMode
// FO: 0x000EF820 | RVA: 0x000F0420 | VA: 0x004F0420 | address: VERIFIED
// 1.1.0 FO: 0x000EF8E0 | RVA: 0x000F04E0 | VA: 0x004F04E0 | code: same
// called by: nobody found
//======================================================================
void __usercall em31WeakMode(cEm31 *pEm@<eax>, int on_off)
{
  if ( on_off )
  {
    pEm->yarare_344.flag_24 |= 1u;
    pEm->YarareTbl_428[0].flag_24 &= ~1u;
  }
  else
  {
    pEm->yarare_344.flag_24 &= ~1u;
    pEm->YarareTbl_428[0].flag_24 |= 1u;
  }
}

//======================================================================
// cEm31::setDie
// FO: 0x000EF870 | RVA: 0x000F0470 | VA: 0x004F0470 | address: VERIFIED
// 1.1.0 FO: 0x000EF930 | RVA: 0x000F0530 | VA: 0x004F0530 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDie(cEm31 *this)
{
  if ( !this->type_101 )
  {
    this->Be_flg_408 |= 0x800u;
    this->r_no_0_FC = 3;
    this->r_no_1_FD = 0;
    this->r_no_2_FE = 0;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDieNormal
// FO: 0x000EF8B0 | RVA: 0x000F04B0 | VA: 0x004F04B0 | address: VERIFIED
// 1.1.0 FO: 0x000EF970 | RVA: 0x000F0570 | VA: 0x004F0570 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDieNormal(cEm31 *this)
{
  if ( !this->type_101 )
  {
    this->r_no_0_FC = 3;
    this->r_no_1_FD = 0;
    this->r_no_2_FE = 2;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// cEm31::setDieCancel
// FO: 0x000EF8E0 | RVA: 0x000F04E0 | VA: 0x004F04E0 | address: VERIFIED
// 1.1.0 FO: 0x000EF9A0 | RVA: 0x000F05A0 | VA: 0x004F05A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setDieCancel(cEm31 *this)
{
  if ( !this->type_101 )
  {
    this->r_no_0_FC = 3;
    this->r_no_1_FD = 0;
    this->r_no_2_FE = 4;
    this->r_no_3_FF = 0;
  }
}

//======================================================================
// em31BloodSet
// FO: 0x000EF910 | RVA: 0x000F0510 | VA: 0x004F0510 | address: VERIFIED
// 1.1.0 FO: 0x000EF9D0 | RVA: 0x000F05D0 | VA: 0x004F05D0 | code: same
// called by: em31DmCk
//======================================================================
void __usercall em31BloodSet(cEm31 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // edi
  unsigned int v2; // eax
  EYELID_WK *Eyelid_D08; // ecx
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *PartsPtr; // eax
  int v7; // [esp+4h] [ebp-24h]
  bool v8; // [esp+Bh] [ebp-1Dh]
  Vec pAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pPos; // [esp+18h] [ebp-10h] BYREF

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v8 = m_pDamageYarare_18->len_28 < 36000000.0;
  v7 = 0;
  if ( m_pDamageYarare_18 == &a1->YarareTbl_428[4]
    || m_pDamageYarare_18 == &a1->YarareTbl_428[5]
    || m_pDamageYarare_18 == &a1->YarareTbl_428[6]
    || m_pDamageYarare_18 == &a1->YarareTbl_428[7]
    || m_pDamageYarare_18 == &a1->YarareTbl_428[8] )
  {
    v7 = 1;
  }
  if ( !a1->type_101 )
  {
    v2 = 0;
    Eyelid_D08 = a1->Eyelid_D08;
    while ( Eyelid_D08->Parts2_3 != m_pDamageYarare_18->parts_no_26 - 1 )
    {
      ++v2;
      ++Eyelid_D08;
      if ( v2 >= 4 )
        goto LABEL_22;
    }
    if ( !Eyelid_D08->Flag_1 && Eyelid_D08->Hp_14 > 0 )
    {
      v7 = 2;
      if ( m_pDamageYarare_18 == a1->YarareTbl_428 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x12u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      if ( m_pDamageYarare_18 == &a1->YarareTbl_428[1] )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      if ( m_pDamageYarare_18 == &a1->YarareTbl_428[2] )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      if ( m_pDamageYarare_18 == &a1->YarareTbl_428[3] )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x15u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
  }
LABEL_22:
  if ( v7 == 1 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 6u, &PartsPtr->world_70, a1->id_100, 0, a1);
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
        goto LABEL_43;
      case 7u:
      case 8u:
      case 0x21u:
        if ( !v8 )
          goto LABEL_45;
LABEL_43:
        EmDmBloodSet2(a1, 0x29u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        EmDmBloodSet2(a1, 0x29u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        if ( (Rnd() & 3) == 0 && EmGetDmPos(a1, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x29u, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        return;
      case 0x10u:
      case 0x1Au:
        EmDmBloodSet2(a1, 0x29u, 3u, 0, ESP_CORE_FLAG_NONE, 0);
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
LABEL_45:
        EmDmBloodSet2(a1, 0x29u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
  else if ( v7 == 2 )
  {
    v5 = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 6u, &v5->world_70, a1->id_100, 0, a1);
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
        goto LABEL_35;
      case 7u:
      case 8u:
      case 0x21u:
        if ( !v8 )
          goto LABEL_37;
LABEL_35:
        EmDmBloodSet2(a1, 0x29u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        EmDmBloodSet2(a1, 0x29u, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
        if ( (Rnd() & 3) == 0 && EmGetDmPos(a1, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x29u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        return;
      case 0x10u:
      case 0x1Au:
        EmDmBloodSet2(a1, 0x29u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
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
LABEL_37:
        EmDmBloodSet2(a1, 0x29u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
  else
  {
    v4 = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 3u, &v4->world_70, a1->id_100, 0, a1);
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
        goto LABEL_27;
      case 7u:
      case 8u:
      case 0x21u:
        if ( !v8 )
          goto LABEL_29;
LABEL_27:
        EmDmBloodSet2(a1, 0x29u, 5u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        EmDmBloodSet2(a1, 0x29u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x10u:
      case 0x1Au:
        EmDmBloodSet2(a1, 0x29u, 7u, 0, ESP_CORE_FLAG_NONE, 0);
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
LABEL_29:
        EmDmBloodSet2(a1, 0x29u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
}

//======================================================================
// em31TBloodSet
// FO: 0x000EFEC0 | RVA: 0x000F0AC0 | VA: 0x004F0AC0 | address: VERIFIED
// 1.1.0 FO: 0x000EFF80 | RVA: 0x000F0B80 | VA: 0x004F0B80 | code: same
// called by: em31DmCkT
//======================================================================
void __usercall em31TBloodSet(cEm31 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // ecx
  bool v2; // bl
  cParts *v3; // eax
  cParts *PartsPtr; // eax
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+10h] [ebp-10h] BYREF

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  v2 = m_pDamageYarare_18->len_28 < 36000000.0;
  if ( m_pDamageYarare_18 == &a1->yarare_344 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 6u, &PartsPtr->world_70, a1->id_100, 0, a1);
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
        goto LABEL_13;
      case 7u:
      case 8u:
      case 0x21u:
        if ( !v2 )
          goto LABEL_15;
LABEL_13:
        EmDmBloodSet2(a1, 0x29u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        EmDmBloodSet2(a1, 0x29u, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
        if ( (Rnd() & 3) == 0 && EmGetDmPos(a1, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x29u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        return;
      case 0x10u:
      case 0x1Au:
        EmDmBloodSet2(a1, 0x29u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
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
LABEL_15:
        EmDmBloodSet2(a1, 0x29u, 8u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
  else
  {
    v3 = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 3u, &v3->world_70, a1->id_100, 0, a1);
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
        goto LABEL_5;
      case 7u:
      case 8u:
      case 0x21u:
        if ( !v2 )
          goto LABEL_7;
LABEL_5:
        EmDmBloodSet2(a1, 0x29u, 5u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        EmDmBloodSet2(a1, 0x29u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
      case 0x10u:
      case 0x1Au:
        EmDmBloodSet2(a1, 0x29u, 7u, 0, ESP_CORE_FLAG_NONE, 0);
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
LABEL_7:
        EmDmBloodSet2(a1, 0x29u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
  }
}

//======================================================================
// em31SetTail
// FO: 0x000F01A0 | RVA: 0x000F0DA0 | VA: 0x004F0DA0 | address: VERIFIED
// 1.1.0 FO: 0x000F0260 | RVA: 0x000F0E60 | VA: 0x004F0E60 | code: same
// called by: cEm31::setAppearCancel, em31_R1_Appear
//======================================================================
void __thiscall em31SetTail(cEm31 *this)
{
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  _DWORD *pFile_380; // eax
  unsigned int v7; // edi
  uint32_t v8; // edi
  bool v9; // zf
  cObj16 *v10; // eax
  cObj16 *v11; // eax
  cObj16 *v12; // eax
  cObj16 *v13; // eax
  float v14; // [esp+8h] [ebp-20h]
  Vec pPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+18h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(this, 0x4A);
  PartsPtr->ang_A0.x = -1.2217305;
  PartsPtr->ang_A0.y = 0.34906587;
  v14 = 0.01745329300562541 * 0.0;
  PartsPtr->ang_A0.z = v14;
  v3 = cModel::getPartsPtr(this, 0x4B);
  v3->ang_A0.x = -1.2217305;
  v3->ang_A0.y = -0.34906587;
  v3->ang_A0.z = v14;
  v4 = cModel::getPartsPtr(this, 0x4C);
  v4->ang_A0.x = -2.0943952;
  v4->ang_A0.y = -0.34906587;
  v4->ang_A0.z = v14;
  v5 = cModel::getPartsPtr(this, 0x4D);
  v5->ang_A0.x = -2.0943952;
  v5->ang_A0.y = 0.34906587;
  v5->ang_A0.z = v14;
  pFile_380 = this->pFile_380;
  v7 = *(unsigned __int16 *)((char *)pFile_380 + pFile_380[0x78]);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  v8 = (v7 >> 2) & 0xFFF;
  v9 = this->pTail_A8C[0] == 0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( v9 )
  {
    v10 = SetObj16(
            (cModelData *)((char *)pFile_380 + pFile_380[0x76]),
            (_DWORD *)((char *)pFile_380 + pFile_380[0x77]),
            this,
            this,
            0x4Au,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[0] = v10;
    if ( v10 )
      MotSetObj16(
        v10,
        (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        0);
  }
  if ( !this->pTail_A8C[1] )
  {
    v11 = SetObj16(
            (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x76)),
            (char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x77),
            this,
            this,
            0x4Bu,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[1] = v11;
    if ( v11 )
      MotSetObj16(
        v11,
        (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        v8);
  }
  if ( !this->pTail_A8C[2] )
  {
    v12 = SetObj16(
            (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x76)),
            (char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x77),
            this,
            this,
            0x4Cu,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[2] = v12;
    if ( v12 )
      MotSetObj16(
        v12,
        (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        2 * v8);
  }
  if ( !this->pTail_A8C[3] )
  {
    v13 = SetObj16(
            (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x76)),
            (char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x77),
            this,
            this,
            0x4Du,
            0x10u,
            &pPos,
            &pAng);
    this->pTail_A8C[3] = v13;
    if ( v13 )
      MotSetObj16(
        v13,
        (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x78)),
        (MOTION_FLAGS_mb)4u,
        3 * v8);
  }
}

//======================================================================
// cEm31::setAppearCancel
// FO: 0x000F04C0 | RVA: 0x000F10C0 | VA: 0x004F10C0 | address: VERIFIED
// 1.1.0 FO: 0x000F0580 | RVA: 0x000F1180 | VA: 0x004F1180 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setAppearCancel(cEm31 *this)
{
  cParts *j; // eax
  cParts *i; // eax

  if ( this->type_101 == 1 )
  {
    for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
    {
      i->scale_AC.x = 1.0;
      i->scale_AC.y = 1.0;
      i->scale_AC.z = 1.0;
    }
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x44)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(this, 0);
    cEm::setStatus(this, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    *(_DWORD *)&this->r_no_0_FC = 0x1201;
  }
  else
  {
    em31SetTail(this);
    for ( j = this->childParts_F4; j; j = j->nextParts_F4 )
    {
      j->scale_AC.x = 1.0;
      j->scale_AC.y = 1.0;
      j->scale_AC.z = 1.0;
    }
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(this, 0);
    cEm::setStatus(this, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_CD4, this);
    *(_DWORD *)&this->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em31FootSe
// FO: 0x000F0680 | RVA: 0x000F1280 | VA: 0x004F1280 | address: VERIFIED
// 1.1.0 FO: 0x000F0740 | RVA: 0x000F1340 | VA: 0x004F1340 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31FootSe(cEm31 *a1@<esi>)
{
  char data_high; // al
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  float z; // edx
  cParts *v5; // eax
  Vec *v6; // edi
  float v7; // eax
  cParts *v8; // eax
  Vec *v9; // edi
  float v10; // ecx
  cParts *v11; // eax
  Vec *v12; // edi
  float v13; // edx
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 0xF0) != 0 )
  {
    if ( (data_high & 0x10) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        PartsPtr = cModel::getPartsPtr(a1, 0xD);
      else
        PartsPtr = cModel::getPartsPtr(a1, 7);
      p_world_70 = &PartsPtr->world_70;
      EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = p_world_70->x;
      pos.y = p_world_70->y;
      z = p_world_70->z;
      pos.y = pos.y + 500.0;
      pos.z = z;
      if ( (a1->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, a1->id_100, 0, a1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, a1->id_100, 0, a1);
      }
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        v5 = cModel::getPartsPtr(a1, 7);
      else
        v5 = cModel::getPartsPtr(a1, 0xD);
      v6 = &v5->world_70;
      EstSet_0(0, 0xFFFFFFFF, &v5->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = v6->x;
      pos.y = v6->y;
      v7 = v6->z;
      pos.y = pos.y + 500.0;
      pos.z = v7;
      if ( (a1->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, a1->id_100, 0, a1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, a1->id_100, 0, a1);
      }
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        v8 = cModel::getPartsPtr(a1, 0x19);
      else
        v8 = cModel::getPartsPtr(a1, 0x13);
      v9 = &v8->world_70;
      EstSet_0(0, 0xFFFFFFFF, &v8->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = v9->x;
      pos.y = v9->y;
      v10 = v9->z;
      pos.y = pos.y + 500.0;
      pos.z = v10;
      if ( (a1->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, a1->id_100, 0, a1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, a1->id_100, 0, a1);
      }
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        v11 = cModel::getPartsPtr(a1, 0x13);
      else
        v11 = cModel::getPartsPtr(a1, 0x19);
      v12 = &v11->world_70;
      EstSet_0(0, 0xFFFFFFFF, &v11->world_70, 0, 0x29u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pos.x = v12->x;
      pos.y = v12->y;
      v13 = v12->z;
      pos.y = pos.y + 500.0;
      pos.z = v13;
      if ( (a1->Be_flg_408 & 0x8000) != 0 )
      {
        SndCall(8u, 0x27u, &pos, a1->id_100, 0, a1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        SndCall(8u, 0, &pos, a1->id_100, 0, a1);
      }
    }
  }
}

//======================================================================
// cEm31::ckAtkHit
// FO: 0x000F0A60 | RVA: 0x000F1660 | VA: 0x004F1660 | address: VERIFIED
// 1.1.0 FO: 0x000F0B20 | RVA: 0x000F1720 | VA: 0x004F1720 | code: same
// called by: em31_R1_Walk
//======================================================================
BOOL __thiscall cEm31::ckAtkHit(cEm31 *this)
{
  if ( this->type_101 == 1 )
    return (this->Be_flg_408 >> 0xA) & 1;
  else
    return 0;
}

//======================================================================
// cEm31::ckRocketEnable
// FO: 0x000F0A80 | RVA: 0x000F1680 | VA: 0x004F1680 | address: VERIFIED
// 1.1.0 FO: 0x000F0B40 | RVA: 0x000F1740 | VA: 0x004F1740 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm31::ckRocketEnable(cEm31 *this)
{
  int16_t hp_324; // si
  cEm31 *pTen_A88; // esi

  if ( this->type_101 )
  {
    if ( this->type_101 == 1 )
    {
      hp_324 = this->hp_324;
      if ( hp_324 <= this->hp_max_326 / 2 )
        return hp_324 > 0;
    }
    return 0;
  }
  pTen_A88 = this->pTen_A88;
  if ( !pTen_A88 || pTen_A88->hp_324 > pTen_A88->hp_max_326 / 2 )
    return 0;
  return pTen_A88->hp_324 > 0;
}

//======================================================================
// cEm31::ckEyeBreak
// FO: 0x000F0B10 | RVA: 0x000F1710 | VA: 0x004F1710 | address: VERIFIED
// 1.1.0 FO: 0x000F0BD0 | RVA: 0x000F17D0 | VA: 0x004F17D0 | code: same
// called by: em31_R1_T_Wait
//======================================================================
BOOL __thiscall cEm31::ckEyeBreak(cEm31 *this)
{
  BOOL result; // eax
  int *i; // ecx

  result = 0;
  if ( !this->type_101 )
  {
    for ( i = &this->Eyelid_D08[0].Hp_14; *i <= 0; i += 7 )
    {
      if ( (unsigned int)++result >= 4 )
        return 1;
    }
    return 0;
  }
  return result;
}

//======================================================================
// em31BridgeJumpCk
// FO: 0x000F0B40 | RVA: 0x000F1740 | VA: 0x004F1740 | address: VERIFIED
// 1.1.0 FO: 0x000F0C00 | RVA: 0x000F1800 | VA: 0x004F1800 | code: same
// called by: em31_R1_Wait, em31_R1_Walk
//======================================================================
int __thiscall em31BridgeJumpCk(cEm31 *this)
{
  GLOBAL_WK *v1; // edx
  cEm31 *v2; // edi
  EMINFO_DATA *pEmi_4F30; // eax
  Vec *p_Pos_4; // esi
  double v6; // st6
  double v7; // st5
  EMINFO_DATA *v8; // esi
  signed int v9; // ebx
  int v10; // edi
  float rad; // [esp+4h] [ebp-64h]
  EMINFO_WK *v12; // [esp+14h] [ebp-54h]
  float v13; // [esp+18h] [ebp-50h]
  int v14; // [esp+1Ch] [ebp-4Ch]
  int i; // [esp+20h] [ebp-48h]
  Vec dst; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  v1 = pG;
  v2 = this;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v14 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  for ( i = 0; ; ++i )
  {
    v12 = &pEmi_4F30->Data_8[i];
    if ( v12->WorkType_0 == 0x11 && !pEmi_4F30->Data_8[i].Work0_1 && !pEmi_4F30->Data_8[i].Work1_2 )
    {
      p_Pos_4 = &pEmi_4F30->Data_8[i].Pos_4;
      v6 = v2->pos_94.x - p_Pos_4->x;
      v7 = v2->pos_94.z - pEmi_4F30->Data_8[i].Pos_4.z;
      v13 = v7 * v7 + v6 * v6;
      if ( v13 <= 9000000.0 )
      {
        PSMTXRotRad(m, 0x79, pEmi_4F30->Data_8[i].Dir_mb_10);
        TransMatrix(m, p_Pos_4);
        PSMTXInverse(m, m);
        PSMTXMultVec(m, &pPL->pos_94, &dst);
        v1 = pG;
        if ( dst.z >= 6000.0 )
        {
          v8 = pG->pEmi_4F30;
          v9 = 0;
          if ( (int)v8->Num_0 > 0 )
            break;
        }
      }
    }
LABEL_20:
    pEmi_4F30 = v1->pEmi_4F30;
    if ( ++v14 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  v10 = 0;
  while ( 1 )
  {
    if ( v8->Data_8[v10].WorkType_0 != 0x11
      || v8->Data_8[v10].Work0_1
      || v8->Data_8[v10].Work1_2 != 1
      || v12->Work2_3 != v8->Data_8[v10].Work2_3 )
    {
      goto LABEL_18;
    }
    rad = Muku(&this->pos_94, &v8->Data_8[v10].Pos_4, this->ang_A0.y, 3.1415927);
    if ( fabsf(rad) <= 0.2617994 )
      break;
    v1 = pG;
LABEL_18:
    v8 = v1->pEmi_4F30;
    ++v9;
    ++v10;
    if ( v9 >= (signed int)v8->Num_0 )
    {
      v2 = this;
      goto LABEL_20;
    }
  }
  this->Target_pos_CC8 = v8->Data_8[v10].Pos_4;
  *(_DWORD *)&this->r_no_0_FC = 0x801;
  return 1;
}

//======================================================================
// em31BridgeVsCk
// FO: 0x000F0DD0 | RVA: 0x000F19D0 | VA: 0x004F19D0 | address: VERIFIED
// 1.1.0 FO: 0x000F0E90 | RVA: 0x000F1A90 | VA: 0x004F1A90 | code: same
// called by: em31_R1_BridgeVs, em31_R1_Dm_Climb, em31_R1_Dm_Down
//======================================================================
BOOL __thiscall em31BridgeVsCk(cEm31 *this, int a2)
{
  bool v2; // c0
  bool v3; // c3
  double v4; // st5

  v2 = pPL->pos_94.x > -49000.0;
  v3 = -49000.0 == pPL->pos_94.x;
  if ( a2 )
  {
    if ( v2 || v3 || this->pos_94.x <= -39000.0 )
      return pPL->pos_94.x > -39000.0 && this->pos_94.x < -49000.0;
    v4 = -34000.0;
  }
  else
  {
    if ( v2 || v3 || this->pos_94.x <= -39000.0 )
      return pPL->pos_94.x > -39000.0 && this->pos_94.x < -49000.0;
    v4 = -35000.0;
  }
  if ( v4 > this->pos_94.x && this->pos_94.z > 55000.0 )
    return 1;
  return pPL->pos_94.x > -39000.0 && this->pos_94.x < -49000.0;
}

//======================================================================
// em31CatchPosSet
// FO: 0x000F0EA0 | RVA: 0x000F1AA0 | VA: 0x004F1AA0 | address: VERIFIED
// 1.1.0 FO: 0x000F0F60 | RVA: 0x000F1B60 | VA: 0x004F1B60 | code: same
// called by: em31_R1_CatchHit, em31_R1_Dm_Climb, em31_R1_StepCatchHit
//======================================================================
void __fastcall em31CatchPosSet(cEm31 *a1, int a2)
{
  double v2; // st7

  if ( a1->pos_94.x >= -44500.0 )
  {
    if ( a1->pos_94.x >= -32000.0 || a1->pos_94.z <= 55188.0 )
    {
      a1->pos_94.x = -28822.0;
      a1->pos_94.y = 15861.0;
      a1->pos_94.z = 53249.0;
      goto LABEL_8;
    }
    a1->pos_94.x = -35000.0;
    if ( a1->pos_94.z < 65000.0 )
      a1->pos_94.z = 65000.0;
    if ( a1->pos_94.z > 75000.0 )
      a1->pos_94.z = 75000.0;
    v2 = 15861.0;
  }
  else
  {
    a1->pos_94.x = -53000.0;
    if ( a1->pos_94.z < 65000.0 )
      a1->pos_94.z = 65000.0;
    if ( a1->pos_94.z > 75000.0 )
      a1->pos_94.z = 75000.0;
    v2 = 17361.0;
  }
  a1->pos_94.y = v2;
LABEL_8:
  if ( a1->ang_A0.y <= -1.570796370506287 || a1->ang_A0.y >= 1.570796370506287 )
  {
    if ( a2 )
      a1->ang_A0.y = 3.1415927;
    else
      a1->ang_A0.y = 3.6651917;
  }
  else if ( a2 )
  {
    a1->ang_A0.y = 0.01745329300562541 * 0.0;
  }
  else
  {
    a1->ang_A0.y = 0.52359879;
  }
}

//======================================================================
// em31PLCraneCk
// FO: 0x000F1090 | RVA: 0x000F1C90 | VA: 0x004F1C90 | address: VERIFIED
// 1.1.0 FO: 0x000F1150 | RVA: 0x000F1D50 | VA: 0x004F1D50 | code: same
// called by: em31_R1_BridgeVs
//======================================================================
int em31PLCraneCk()
{
  unsigned int v0; // edx
  float *v1; // ecx
  double v2; // st3
  double v3; // st2
  double v4; // st4
  float v6; // [esp+4h] [ebp-20h]
  float v7; // [esp+4h] [ebp-20h]
  float v8; // [esp+4h] [ebp-20h]
  float v9[6]; // [esp+8h] [ebp-1Ch] BYREF

  v9[0] = -51085.0;
  v0 = 0;
  v9[1] = 19361.0;
  v1 = v9;
  v9[2] = 52299.0;
  v9[3] = -37130.0;
  v9[4] = 17861.0;
  v9[5] = 87721.0;
  while ( 1 )
  {
    v2 = pPL->pos_94.x - *v1;
    v3 = pPL->pos_94.z - v1[2];
    v6 = v3 * v3 + v2 * v2;
    if ( v6 <= 9000000.0 )
    {
      v7 = pPL->pos_94.y - v1[1];
      v4 = v7;
      if ( v7 < 0.0 )
      {
        v8 = -v4;
        v4 = v8;
      }
      if ( v4 <= 500.0 )
        break;
    }
    ++v0;
    v1 += 3;
    if ( v0 >= 2 )
      return 0;
  }
  return 1;
}

//======================================================================
// em31PlHeadLost
// FO: 0x000F11C0 | RVA: 0x000F1DC0 | VA: 0x004F1DC0 | address: VERIFIED
// 1.1.0 FO: 0x000F1280 | RVA: 0x000F1E80 | VA: 0x004F1E80 | code: same
// called by: em31AtkCk, em31_R1_T_DashAtk
//======================================================================
void em31PlHeadLost()
{
  cParts *PartsPtr; // eax
  bool v1; // zf
  PlayerType curPlType_4FC8; // cl
  uint32_t *pOption_50; // ecx
  uint32_t v4; // eax
  cObj01 *v5; // eax
  cModel *v6; // esi
  Vec dst; // [esp+18h] [ebp-1Ch] BYREF
  Vec src; // [esp+24h] [ebp-10h] BYREF

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x27u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    pPL->setHead_0(pPL, 0);
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    v1 = pG->curPlType_4FC8 == PlayerType_Ada;
    src.x = 0.0;
    if ( v1 )
    {
      src.y = 84.0;
      src.z = 0.0;
    }
    else
    {
      src.y = 68.0;
      src.z = 28.0;
    }
    dst.x = 0.0;
    dst.y = 50.0;
    dst.z = -25.0;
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
           10.0,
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
    EstSet_0(v6, 0xFFFFFFFF, 0, 0, 0x29u, 0x28u, ESP_CORE_FLAG_NONE, 0, v6, 0);
  }
  else
  {
    PlSetDamageSe(0xD);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x29u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  }
}

//======================================================================
// em31WeakInit
// FO: 0x000F1420 | RVA: 0x000F2020 | VA: 0x004F2020 | address: VERIFIED
// 1.1.0 FO: 0x000F14E0 | RVA: 0x000F20E0 | VA: 0x004F20E0 | code: same
// called by: em31_R0_Init
//======================================================================
void __thiscall em31WeakInit(cEm31 *this)
{
  int type_101; // eax
  cObj00 **p_pEye_18; // esi
  cObj00 *v4; // eax
  cObj00 *v5; // eax
  int v6; // [esp+4h] [ebp-20h]
  Vec pos; // [esp+8h] [ebp-1Ch] BYREF
  Vec ang; // [esp+14h] [ebp-10h] BYREF

  pos.x = 0.0;
  type_101 = this->type_101;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  if ( type_101 == 1 )
  {
    v5 = SetObj00(
           (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 6)),
           (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 7),
           &pos,
           &ang);
    this->pEye_AA0 = v5;
    if ( v5 )
    {
      v5->scale_AC.x = 1.3;
      this->pEye_AA0->scale_AC.y = 1.3;
      this->pEye_AA0->scale_AC.z = 1.3;
      this->pEye_AA0->LightInfo_164.EnableMask_50 = 0x80;
      OyaSetObj00(this->pEye_AA0, this, 0xBu);
      this->pEye_AA0->atari_2B4.m_flag_1A &= 0xFCFFu;
    }
  }
  else
  {
    p_pEye_18 = &this->Eyelid_D08[0].pEye_18;
    v6 = 4;
    do
    {
      v4 = SetObj00(
             (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 6)),
             (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 7),
             &pos,
             &ang);
      *p_pEye_18 = v4;
      if ( v4 )
      {
        v4->scale_AC.x = 1.1;
        (*p_pEye_18)->scale_AC.y = 1.1;
        (*p_pEye_18)->scale_AC.z = 1.1;
        (*p_pEye_18)->LightInfo_164.EnableMask_50 = 0x80;
        OyaSetObj00(*p_pEye_18, this, *((unsigned __int8 *)p_pEye_18 - 0x15));
        (*p_pEye_18)->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
      p_pEye_18 += 7;
      --v6;
    }
    while ( v6 );
  }
}

//======================================================================
// em31WeakMove
// FO: 0x000F15E0 | RVA: 0x000F21E0 | VA: 0x004F21E0 | address: VERIFIED
// 1.1.0 FO: 0x000F16A0 | RVA: 0x000F22A0 | VA: 0x004F22A0 | code: same
// called by: cEm31::move
//======================================================================
cEm31 *__usercall em31WeakMove@<eax>(cEm31 *result@<eax>)
{
  cObj00 *pEye_18; // ecx
  cObj00 *v2; // ecx
  cObj00 *v3; // ecx

  if ( result->type_101 == 1 )
  {
    if ( result->pEye_AA0 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && result->hp_324 > 0 && (result->yarare_344.flag_24 & 1) != 0 )
      {
        result->pEye_AA0->be_flag_4 |= 2u;
        result = (cEm31 *)result->pEye_AA0;
        result->kindid_12E = 0;
      }
      else
      {
        result->pEye_AA0->be_flag_4 &= ~2u;
        result->pEye_AA0->kindid_12E = 1;
      }
    }
  }
  else
  {
    if ( result->Eyelid_D08[0].pEye_18 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[0].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[0].Flag_1 )
      {
        result->Eyelid_D08[0].pEye_18->be_flag_4 &= ~2u;
        result->Eyelid_D08[0].pEye_18->kindid_12E = 1;
      }
      else
      {
        result->Eyelid_D08[0].pEye_18->be_flag_4 |= 2u;
        result->Eyelid_D08[0].pEye_18->kindid_12E = 0;
      }
    }
    pEye_18 = result->Eyelid_D08[1].pEye_18;
    if ( pEye_18 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[1].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[1].Flag_1 )
      {
        pEye_18->be_flag_4 &= ~2u;
        result->Eyelid_D08[1].pEye_18->kindid_12E = 1;
      }
      else
      {
        pEye_18->be_flag_4 |= 2u;
        result->Eyelid_D08[1].pEye_18->kindid_12E = 0;
      }
    }
    v2 = result->Eyelid_D08[2].pEye_18;
    if ( v2 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[2].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[2].Flag_1 )
      {
        v2->be_flag_4 &= ~2u;
        result->Eyelid_D08[2].pEye_18->kindid_12E = 1;
      }
      else
      {
        v2->be_flag_4 |= 2u;
        result->Eyelid_D08[2].pEye_18->kindid_12E = 0;
      }
    }
    v3 = result->Eyelid_D08[3].pEye_18;
    if ( v3 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0
        || result->Eyelid_D08[3].Hp_14 <= 0
        || result->hp_324 <= 0
        || result->Eyelid_D08[3].Flag_1 )
      {
        v3->be_flag_4 &= ~2u;
        result->Eyelid_D08[3].pEye_18->kindid_12E = 1;
      }
      else
      {
        v3->be_flag_4 |= 2u;
        result = (cEm31 *)result->Eyelid_D08[3].pEye_18;
        result->kindid_12E = 0;
      }
    }
  }
  return result;
}

//======================================================================
// cEm31::setVoice
// FO: 0x000F1840 | RVA: 0x000F2440 | VA: 0x004F2440 | address: VERIFIED
// 1.1.0 FO: 0x000F1900 | RVA: 0x000F2500 | VA: 0x004F2500 | code: same
// called by: em31_R1_Kick, em31_R1_T_Atk, em31_R1_T_BerserkEnd, em31_R1_T_BerserkStart, em31_R1_T_Catch, em31_R1_T_DashAtk, em31_R1_T_Dm_Climb, em31_R1_T_Dm_Crane (+6 more)
//======================================================================
void __thiscall cEm31::setVoice(cEm31 *this, uint16_t se_id, int16_t se_wait)
{
  cParts *PartsPtr; // eax

  if ( this->type_101 == 1 )
  {
    SndStop(this->Seid_CF4, 0);
    PartsPtr = cModel::getPartsPtr(this, 0xB);
    this->Seid_CF4 = SndCall(8u, se_id, &PartsPtr->world_70, this->id_100, 0, this);
    SndStop(this->Breath_seid_CF8, 0);
    this->Breath_se_wait_CFC = se_wait << 6;
  }
}

//======================================================================
// em31BreathSe
// FO: 0x000F18D0 | RVA: 0x000F24D0 | VA: 0x004F24D0 | address: VERIFIED
// 1.1.0 FO: 0x000F1990 | RVA: 0x000F2590 | VA: 0x004F2590 | code: same
// called by: em31_R1_T_Dm_Climb, em31_R1_T_Down, em31_R1_T_Stamp, em31_R1_T_Wait
//======================================================================
void __usercall em31BreathSe(cEm31 *a1@<esi>)
{
  unsigned __int16 Breath_se_wait_CFC; // ax
  unsigned __int16 v2; // cx
  cParts *PartsPtr; // eax

  if ( a1->type_101 == 1 )
  {
    if ( a1->Breath_se_wait_CFC )
    {
      Breath_se_wait_CFC = a1->Breath_se_wait_CFC;
      v2 = (int)(pG->deltaTime_70 * 64.0);
      if ( Breath_se_wait_CFC <= v2 )
        a1->Breath_se_wait_CFC = 0;
      else
        a1->Breath_se_wait_CFC = Breath_se_wait_CFC - v2;
    }
    else
    {
      a1->Breath_se_wait_CFC = 3776;
      PartsPtr = cModel::getPartsPtr(a1, 0xB);
      a1->Breath_seid_CF8 = SndCall(8u, 0x21u, &PartsPtr->world_70, a1->id_100, 0, a1);
    }
  }
}

//======================================================================
// em31BreathSeStopCk
// FO: 0x000F19B0 | RVA: 0x000F25B0 | VA: 0x004F25B0 | address: VERIFIED
// 1.1.0 FO: 0x000F1A70 | RVA: 0x000F2670 | VA: 0x004F2670 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31BreathSeStopCk(cEm31 *a1@<esi>)
{
  char v1; // al

  if ( a1->type_101 == 1 )
  {
    v1 = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
    if ( v1 )
    {
      switch ( v1 )
      {
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1D:
        case 0x20:
        case 0x38:
          SndStop(a1->Breath_seid_CF8, 0);
          a1->Breath_se_wait_CFC = 0x80;
          break;
        default:
          return;
      }
    }
  }
}

//======================================================================
// em31DmCk
// FO: 0x000F1A50 | RVA: 0x000F2650 | VA: 0x004F2650 | address: VERIFIED
// 1.1.0 FO: 0x000F1B10 | RVA: 0x000F2710 | VA: 0x004F2710 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31DmCk(cEm31 *a1@<eax>)
{
  cEm31 *pTen_A88; // ecx
  uint32_t Be_flg_408; // eax
  int Total_damage_CF0; // ecx
  GLOBAL_WK *v5; // edi
  bool v6; // zf
  YARARE_INFO *m_pDamageYarare_18; // ebx
  int v8; // edi
  cEm31 *v9; // eax
  double v10; // st7
  uint8_t v11; // al

  if ( a1->hp_324 > 0 )
  {
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->hp_324 <= 0 )
    {
      a1->hp_324 = 0;
    }
    else if ( pTen_A88
           && (Be_flg_408 = a1->Be_flg_408, (Be_flg_408 & 0x90) == 0)
           && pTen_A88->type_101 == 1
           && (pTen_A88->Be_flg_408 & 0x100) != 0 )
    {
      Total_damage_CF0 = pTen_A88->Total_damage_CF0;
      a1->Be_flg_408 = Be_flg_408 & 0xFFFFFFBF;
      a1->Berserk_timer_CE0 = 0.0;
      a1->Berserk_wait_CDC = 450.0;
      v5 = pG;
      a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
      if ( Total_damage_CF0 < a1->hp_max_326 / 0x14 )
      {
        a1->Wake_timer_CE4 = 210.0;
        a1->Wake_timer_CE4 = 1.0 - v5->deltaTime_70 + 210.0;
        if ( (a1->Be_flg_408 & 0x1000) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x102;
        a1->Be_flg_408 |= 0x4000u;
        a1->Down_type_D7D = 0;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 2;
      }
    }
    else
    {
      if ( a1->m_DmgInfo_328.m_Flag_4 )
        goto LABEL_20;
      if ( !a1->m_DmgInfo_328.m_Timer_5 )
      {
        switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
        {
          case DMG_TYPE_FIRE:
          case DMG_TYPE_FLAME:
          case DMG_TYPE_LAMP:
          case DMG_TYPE_ENV_FIRE:
            if ( a1->Fire_timer_CE8 <= 0.0 )
            {
              a1->Fire_timer_CE8 = 120.0;
              a1->Fire_timer_CE8 = 1.0 - pG->deltaTime_70 + 120.0;
            }
            break;
          default:
            break;
        }
      }
      if ( a1->m_DmgInfo_328.m_Flag_4 )
      {
LABEL_20:
        v6 = a1->m_DmgInfo_328.m_Wep_6 == 0x10;
        *(_WORD *)&a1->m_DmgInfo_328.m_Flag_4 = 0x100;
        if ( v6 )
          a1->m_DmgInfo_328.m_Timer_5 = 0x11;
        m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
        v8 = em31SetDmVal(a1);
        v9 = a1->pTen_A88;
        if ( v9 )
        {
          LifeDownSet2(v9, v8, 0, 0);
          if ( em31EyelidDmcK(a1, 0) )
            LifeDownSet2(a1->pTen_A88, v8, 0, 0);
          a1->hp_324 = a1->pTen_A88->hp_324;
        }
        em31BloodSet(a1);
        if ( a1->hp_324 > 0 && (a1->Be_flg_408 & 0x90) == 0 )
        {
          switch ( m_pDamageYarare_18->parts_no_26 )
          {
            case 0x1B:
              if ( em31EyelidDmcK(a1, 1) )
              {
                a1->Wake_timer_CE4 = 210.0;
                v10 = 1.0 - pG->deltaTime_70 + 210.0;
LABEL_45:
                a1->Wake_timer_CE4 = v10;
                if ( (a1->Be_flg_408 & 0x1000) != 0 )
                  *(_DWORD *)&a1->r_no_0_FC = 0x102;
                a1->Be_flg_408 |= 0x4000u;
                a1->Down_type_D7D = 0;
              }
              break;
            case 0x1D:
              if ( em31EyelidDmcK(a1, 1) )
              {
                a1->Wake_timer_CE4 = 210.0;
                a1->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
                if ( (a1->Be_flg_408 & 0x1000) != 0 )
                  *(_DWORD *)&a1->r_no_0_FC = 0x1000102;
                a1->Be_flg_408 |= 0x4000u;
                a1->Down_type_D7D = 1;
              }
              break;
            case 0x1F:
              if ( em31EyelidDmcK(a1, 1) )
              {
                a1->Wake_timer_CE4 = 210.0;
                v11 = 2;
                a1->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
                if ( (a1->Be_flg_408 & 0x1000) == 0 )
                  goto LABEL_42;
                a1->r_no_0_FC = 2;
                *(_WORD *)&a1->r_no_1_FD = 1;
                goto LABEL_41;
              }
              break;
            case 0x21:
              if ( em31EyelidDmcK(a1, 1) )
              {
                v11 = 3;
                a1->Wake_timer_CE4 = 210.0;
                a1->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
                if ( (a1->Be_flg_408 & 0x1000) != 0 )
                {
                  *(_WORD *)&a1->r_no_0_FC = 0x102;
                  a1->r_no_2_FE = 0;
LABEL_41:
                  a1->r_no_3_FF = v11;
                }
LABEL_42:
                a1->Be_flg_408 |= 0x4000u;
                a1->Down_type_D7D = v11;
              }
              break;
            default:
              switch ( a1->m_DmgInfo_328.m_Wep_6 )
              {
                case 0xDu:
                case 0x12u:
                case 0x13u:
                case 0x29u:
                case 0x2Au:
                case 0x2Du:
                  a1->Wake_timer_CE4 = 90.0;
                  v10 = 1.0 - pG->deltaTime_70 + 90.0;
                  goto LABEL_45;
                case 0x17u:
                  a1->Flash_timer_D06 = 0x1680;
                  break;
                default:
                  return;
              }
              break;
          }
        }
      }
    }
  }
}

//======================================================================
// em31DmCkT
// FO: 0x000F1FE0 | RVA: 0x000F2BE0 | VA: 0x004F2BE0 | address: VERIFIED
// 1.1.0 FO: 0x000F20A0 | RVA: 0x000F2CA0 | VA: 0x004F2CA0 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31DmCkT(cEm31 *result@<eax>)
{
  bool v2; // zf
  YARARE_INFO *m_pDamageYarare_18; // ebx
  int v4; // edi

  if ( result->hp_324 > 0 && result->m_DmgInfo_328.m_Flag_4 )
  {
    v2 = result->m_DmgInfo_328.m_Wep_6 == 0x10;
    *(_WORD *)&result->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( v2 )
      result->m_DmgInfo_328.m_Timer_5 = 0x11;
    m_pDamageYarare_18 = result->m_DmgInfo_328.m_pDamageYarare_18;
    v4 = em31SetDmVal(result);
    LifeDownSet2(result, v4, 0, 0);
    if ( m_pDamageYarare_18->parts_no_26 == 0xC )
    {
      result->Total_damage_CF0 += v4;
      result->Be_flg_408 |= 0x2100u;
    }
    em31TBloodSet(result);
  }
}

//======================================================================
// em31_R0_Init
// FO: 0x000F2070 | RVA: 0x000F2C70 | VA: 0x004F2C70 | address: VERIFIED
// 1.1.0 FO: 0x000F2130 | RVA: 0x000F2D30 | VA: 0x004F2D30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R0_Init(cEm31 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  cModelInfo *v3; // eax
  cParts *childParts_F4; // eax
  _DWORD *v5; // eax
  uint8_t v6; // al
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  char *v9; // [esp+28h] [ebp-28h]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  v2 = pFile_380[7];
  if ( a1->type_101 == 1 )
  {
    if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[8]), (uint32_t)pFile_380 + v2) )
    {
      v9 = "em31() Tentacle ModelInit failed.";
      goto LABEL_4;
    }
    a1->pXFlip_2AC = (int16_t *)&unk_7F6A00;
  }
  else
  {
    if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + v2) )
    {
      v9 = "em31() Body ModelInit failed.";
LABEL_4:
      cLog::err_nullsubver(0, 0, v9);
      a1->r_no_0_FC = 0xFF;
      return;
    }
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7));
    a1->pHead_BC8 = v3;
    if ( v3 )
      cModel::addModel(a1, v3);
    childParts_F4 = a1->childParts_F4;
    for ( a1->pXFlip_2AC = (int16_t *)&unk_7F6910; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
      childParts_F4->flags_1C0 |= 0x440u;
  }
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( !a1->type_101 )
  {
    Em31ClothSet2(a1, &a1->Cloth2_B08);
    Em31ClothSet3(a1, &a1->Cloth3_B68);
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a1->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 2000.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
  a1->State_30C.m_LightFlag_4 |= 1u;
  cAtariInfo::setPriority(&a1->atari_2B4, PRI_LV1);
  if ( a1->type_101 == 1 )
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  if ( a1->type_101 == 1 )
  {
    YarareInit(a1, 0.0, 0.0, 0.0, 300.0, 0.0, 0xC, 0);
    YarareAdd(a1, a1->YarareTbl_428, 0.0, 0.0, 0.0, 200.0, 0.0, 0xD, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[1], 0.0, 0.0, 0.0, 150.0, 500.0, 2, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[2], 0.0, 0.0, 0.0, 150.0, 300.0, 3, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[3], 0.0, 0.0, 0.0, 150.0, 300.0, 4, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[4], 0.0, 0.0, 0.0, 150.0, 300.0, 5, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[5], 0.0, 0.0, 0.0, 150.0, 300.0, 6, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[6], 0.0, 0.0, 0.0, 150.0, 300.0, 7, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[7], 0.0, 0.0, 0.0, 150.0, 300.0, 8, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[8], 0.0, 0.0, 0.0, 150.0, 300.0, 9, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[9], 0.0, 0.0, 0.0, 170.0, 300.0, 0xA, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[0xA], 0.0, 0.0, 0.0, 200.0, 300.0, 0xB, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[0xB], -200.0, 0.0, 0.0, 150.0, 200.0, 0x11, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xC], -200.0, 0.0, 0.0, 150.0, 200.0, 0x12, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xD], -200.0, 0.0, 0.0, 150.0, 200.0, 0x13, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xE], -200.0, 0.0, 0.0, 150.0, 200.0, 0x14, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xF], -200.0, 0.0, 0.0, 150.0, 200.0, 0x15, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x10], 0.0, 0.0, 0.0, 150.0, 200.0, 0x20, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x11], 0.0, 0.0, 0.0, 150.0, 200.0, 0x21, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x12], 0.0, 0.0, 0.0, 150.0, 200.0, 0x22, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x13], 0.0, 0.0, 0.0, 150.0, 200.0, 0x23, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x14], 0.0, 0.0, 0.0, 150.0, 200.0, 0x24, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x15], 0.0, 0.0, 0.0, 150.0, 200.0, 0x2F, 5u);
    YarareAdd(a1, &a1->YarareTbl_428[0x16], 0.0, 0.0, 0.0, 150.0, 200.0, 0x30, 5u);
    YarareAdd(a1, &a1->YarareTbl_428[0x17], 0.0, 0.0, 0.0, 150.0, 200.0, 0x31, 5u);
    YarareAdd(a1, &a1->YarareTbl_428[0x18], 0.0, 0.0, 0.0, 150.0, 200.0, 0x32, 5u);
    YarareAdd(a1, &a1->YarareTbl_428[0x19], 0.0, 0.0, 0.0, 150.0, 200.0, 0x33, 5u);
  }
  else
  {
    YarareInit(a1, 0.0, 0.0, 0.0, 250.0, 100.0, 2, 1u);
    YarareAdd(a1, a1->YarareTbl_428, 0.0, 0.0, 0.0, 250.0, 0.0, 0x1B, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[1], 0.0, 0.0, 0.0, 250.0, 0.0, 0x1D, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[2], 0.0, 0.0, 0.0, 250.0, 0.0, 0x1F, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[3], 0.0, 0.0, 0.0, 250.0, 0.0, 0x21, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[4], 0.0, -200.0, 0.0, 250.0, 200.0, 0x34, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[5], 0.0, -200.0, 0.0, 250.0, 200.0, 0x35, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[6], 0.0, -200.0, 0.0, 250.0, 200.0, 0x36, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[7], 0.0, -200.0, 0.0, 250.0, 200.0, 0x37, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[8], 0.0, -200.0, 0.0, 250.0, 200.0, 0x38, 1u);
    YarareAdd(a1, &a1->YarareTbl_428[9], -200.0, 0.0, 0.0, 150.0, 200.0, 3, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xA], -1000.0, 0.0, 0.0, 200.0, 1000.0, 4, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xB], -1000.0, 0.0, 0.0, 200.0, 1000.0, 5, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xC], -1000.0, 0.0, 0.0, 150.0, 1000.0, 6, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xD], -3000.0, 0.0, 0.0, 150.0, 3000.0, 7, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xE], 0.0, 0.0, 0.0, 150.0, 200.0, 9, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0xF], 0.0, 0.0, 0.0, 200.0, 1000.0, 0xA, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x10], 0.0, 0.0, 0.0, 200.0, 1000.0, 0xB, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x11], 0.0, 0.0, 0.0, 150.0, 1000.0, 0xC, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x12], 0.0, 0.0, 0.0, 150.0, 3000.0, 0xD, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x13], -200.0, 0.0, 0.0, 150.0, 200.0, 0xF, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x14], -1000.0, 0.0, 0.0, 200.0, 1000.0, 0x10, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x15], -1000.0, 0.0, 0.0, 200.0, 1000.0, 0x11, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x16], -1000.0, 0.0, 0.0, 150.0, 1000.0, 0x12, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x17], -3000.0, 0.0, 0.0, 150.0, 3000.0, 0x13, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x18], 0.0, 0.0, 0.0, 150.0, 200.0, 0x15, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x19], 0.0, 0.0, 0.0, 200.0, 1000.0, 0x16, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x1A], 0.0, 0.0, 0.0, 200.0, 1000.0, 0x17, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x1B], 0.0, 0.0, 0.0, 150.0, 1000.0, 0x18, 3u);
    YarareAdd(a1, &a1->YarareTbl_428[0x1C], 0.0, 0.0, 0.0, 150.0, 3000.0, 0x19, 3u);
  }
  v5 = a1->pFile_380;
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_parts0_394 = 1;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_parts1_404 = 1;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)v5 + v5[9], 0x29u, ESP_DATALOAD_MULTI_OK);
  v6 = EspPullCoreKind();
  a1->Neck_dir_y_AA4 = 0.0;
  a1->EffKindId_CD4 = v6;
  a1->Be_flg_408 = 0;
  a1->Atk_wait_CD8 = 0.0;
  a1->Berserk_wait_CDC = 450.0;
  a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
  a1->Berserk_timer_CE0 = 0.0;
  a1->pPillar_A9C = 0;
  a1->Str_seid_D00 = 0;
  a1->pBody_A84 = 0;
  a1->pTen_A88 = 0;
  if ( a1->type_101 == 1 )
  {
    em31WeakInit(a1);
    v8 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 0x1101;
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v8 + v8[0x5C]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  else
  {
    em31EyelidInit(a1);
    em31WeakInit(a1);
    v7 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v7 + v7[0x40]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  MotionMove(a1, 0);
  em31_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em31_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em31_R1_Appear
// FO: 0x000F3480 | RVA: 0x000F4080 | VA: 0x004F4080 | address: VERIFIED
// 1.1.0 FO: 0x000F3540 | RVA: 0x000F4140 | VA: 0x004F4140 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Appear(cEm31 *a1)
{
  uint8_t r_no_2_FE; // al

  a1->Be_flg_408 |= 0x200u;
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) != 0 )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cEm::setStatus(a1, EM_STATUS_ACTIVE);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x26u, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( a1->Motion_1D8.Seq_frame_B8 > 399.70001 && a1->Motion_1D8.Seq_frame_B8 < 400.2999877929688 )
        em31SetTail(a1);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em31_R1_Turn
// FO: 0x000F3610 | RVA: 0x000F4210 | VA: 0x004F4210 | address: VERIFIED
// 1.1.0 FO: 0x000F36D0 | RVA: 0x000F42D0 | VA: 0x004F42D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Turn(cEm31 *a1)
{
  char v2; // fps^1
  bool v3; // c0
  char v4; // c2
  bool v5; // c3
  char v6; // ah
  bool v7; // c0
  bool v8; // c3
  _DWORD *pFile_380; // eax
  int v10; // ecx
  int v11; // edx
  cPlayer *v12; // edi
  float start_seq_frame; // [esp+0h] [ebp-10h]
  float v14; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  if ( a1->Go_rot_A54 <= 2.35619455575943 && !a1->r_no_3_FF )
  {
    v3 = a1->Go_rot_A54 > 1.0471976;
    v4 = 0;
    v5 = 1.0471976 == a1->Go_rot_A54;
    v6 = v2;
    v7 = a1->Go_dir_A50 > 0.0;
    v8 = 0.0 == a1->Go_dir_A50;
    start_seq_frame = 0.0;
    if ( __SETP__(v6 & 5, 0) )
    {
      pFile_380 = a1->pFile_380;
      v10 = pFile_380[0x16];
      v11 = pFile_380[0x15];
      if ( !v7 && !v8 )
        goto LABEL_12;
    }
    else
    {
      pFile_380 = a1->pFile_380;
      v10 = pFile_380[0x12];
      v11 = pFile_380[0x11];
      if ( !v7 && !v8 )
        goto LABEL_12;
    }
LABEL_13:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v11),
      (uint16_t *)((char *)pFile_380 + v10),
      0xAu,
      (MOTION_FLAGS_mb)0x41u,
      start_seq_frame,
      0);
    goto LABEL_14;
  }
  start_seq_frame = 0.0;
  pFile_380 = a1->pFile_380;
  v10 = pFile_380[0x14];
  v11 = pFile_380[0x13];
  if ( a1->Go_dir_A50 >= 0.0 )
    goto LABEL_13;
LABEL_12:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + v11),
    (uint16_t *)((char *)pFile_380 + v10),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_14:
  ++a1->r_no_2_FE;
LABEL_15:
  if ( MotionMove(a1, 0) )
  {
    v12 = pPL;
    if ( (pPL->pos_94.x >= -49000.0 || a1->pos_94.x <= -39000.0 || a1->pos_94.x >= -35000.0 || a1->pos_94.z <= 55000.0)
      && (pPL->pos_94.x <= -39000.0 || a1->pos_94.x >= -49000.0) )
    {
      if ( a1->Go_rot_A54 <= 0.7853981852531433 )
      {
        if ( (a1->Be_flg_408 & 0x40) != 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
        else if ( a1->l_pl_378 <= 64000000.0
               || FixedFrame::operator bool(&a1->Berserk_wait_CDC)
               || a1->Go_rot_A54 >= 0.52359879
               || (v14 = a1->pos_94.y - v12->pos_94.y, fabsf(v14) >= 100.0)
               || pG->dynamicDifficultyLevel_4F98 < 2u )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x501;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
    }
    else
    {
      a1->Vs_cnt_D7B = 0;
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
    }
  }
}
// F4319: variable 'v2' is possibly undefined

//======================================================================
// em31_R1_BerserkStart
// FO: 0x000F38D0 | RVA: 0x000F44D0 | VA: 0x004F44D0 | address: VERIFIED
// 1.1.0 FO: 0x000F3990 | RVA: 0x000F4590 | VA: 0x004F4590 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_BerserkStart(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax

  a1->Be_flg_408 |= 0x8000u;
  a1->Berserk_timer_CE0 = 300.0;
  a1->Berserk_timer_CE0 = 1.0 - pG->deltaTime_70 + 300.0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34)),
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1301;
    a1->Be_flg_408 |= 0x40u;
    a1->Berserk_wait_CDC = 450.0;
    a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Pl_rot_A44 <= 0.7853981852531433 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
}

//======================================================================
// em31_R1_BerserkEnd
// FO: 0x000F3A20 | RVA: 0x000F4620 | VA: 0x004F4620 | address: VERIFIED
// 1.1.0 FO: 0x000F3AE0 | RVA: 0x000F46E0 | VA: 0x004F46E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_BerserkEnd(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax

  a1->Berserk_wait_CDC = 450.0;
  a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen_A88 = a1->pTen_A88;
    a1->Be_flg_408 &= ~0x40u;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1401;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Pl_rot_A44 <= 0.7853981852531433 )
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
}

//======================================================================
// em31plemEscape
// FO: 0x000F3B30 | RVA: 0x000F4730 | VA: 0x004F4730 | address: VERIFIED
// 1.1.0 FO: 0x000F3BF0 | RVA: 0x000F47F0 | VA: 0x004F47F0 | code: same
// address taken by: em31ActEscape
//======================================================================
void __cdecl em31plemEscape(cPlayer *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  uint16_t *v4; // edx
  uint16_t *v5; // ecx
  cParts *PartsPtr; // eax
  float a3; // [esp+0h] [ebp-Ch]
  float pEm; // [esp+14h] [ebp+8h]
  float pEma; // [esp+14h] [ebp+8h]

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
    a3 = 0.0;
    v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x6D]);
    v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x6E]);
    if ( a1->r_no_3_FF )
      MotionSetCore(a1, &a1->Motion_1D8, v4, v5, 3u, (MOTION_FLAGS_mb)0x41u, a3, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v4, v5, 3u, (MOTION_FLAGS_mb)1u, a3, 0);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, a1);
    a1->m_Work0_408 = 50.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0xF;
  }
  em31EscapeCamMove((cEm31 *)a1->pEmCatch_3C0);
  if ( a1->m_Work1_42C )
  {
    pEm = pG->deltaTime_70 * 0.1963495463132858;
    pEma = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, pEm) + a1->ang_A0.y;
    a1->ang_A0.y = pEma;
    a1->ang_A0.y = LIMIT_ANGLE(pEma);
  }
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
  }
  if ( a1->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em31_R1_Catch
// FO: 0x000F3DC0 | RVA: 0x000F49C0 | VA: 0x004F49C0 | address: VERIFIED
// 1.1.0 FO: 0x000F3E80 | RVA: 0x000F4A80 | VA: 0x004F4A80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Catch(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax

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
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x20u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1901;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em31_R1_CatchHit
// FO: 0x000F3E90 | RVA: 0x000F4A90 | VA: 0x004F4A90 | address: VERIFIED
// 1.1.0 FO: 0x000F3F50 | RVA: 0x000F4B50 | VA: 0x004F4B50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_CatchHit(cEm31 *a1)
{
  int r_no_2_FE; // eax
  uint8_t v2; // dl
  cEm31 *pTen_A88; // eax
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx

  a1->Be_flg_408 |= 0x80u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    em31CatchPosSet(a1, 0);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
      v2,
      (MOTION_FLAGS_mb)1u,
      0.0,
      v2);
    SetPlDamage(a1, plem31_CatchHit);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1A01; // cEm31::setCatchHit
    a1->Timer_40C = 30.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C <= 0.0 )
    a1->atari_2B4.m_flag_1A |= 0x300u;
  else
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Be_flg_408 &= ~0x40u;
    a1->Berserk_timer_CE0 = 0.0;
    a1->Berserk_wait_CDC = 450.0;
    v4 = pG;
    a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    a1->Atk_wait_CD8 = 60.0;
    a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 60.0;
    v5 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Atk_wait_CD8 = 90.0;
      a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 90.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Atk_wait_CD8 = 120.0;
      a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 120.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Atk_wait_CD8 = 30.0;
      a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 30.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 >= 0xAu )
      a1->Atk_wait_CD8 = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}
// F4BC3: variable 'v2' is possibly undefined

//======================================================================
// em31_R1_StepCatch
// FO: 0x000F4130 | RVA: 0x000F4D30 | VA: 0x004F4D30 | address: VERIFIED
// 1.1.0 FO: 0x000F41F0 | RVA: 0x000F4DF0 | VA: 0x004F4DF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_StepCatch(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax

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
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x20u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1B01;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->Be_flg_408 &= ~0x40u;
    a1->Berserk_timer_CE0 = 0.0;
    a1->Berserk_wait_CDC = 450.0;
    a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em31_R1_StepCatchHit
// FO: 0x000F4240 | RVA: 0x000F4E40 | VA: 0x004F4E40 | address: VERIFIED
// 1.1.0 FO: 0x000F4300 | RVA: 0x000F4F00 | VA: 0x004F4F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_StepCatchHit(cEm31 *a1)
{
  int r_no_2_FE; // eax
  uint8_t v2; // dl
  cEm31 *pTen_A88; // eax
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx

  a1->Be_flg_408 |= 0x80u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    em31CatchPosSet(a1, 0);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
      v2,
      (MOTION_FLAGS_mb)1u,
      0.0,
      v2);
    SetPlDamage(a1, plem31_StepCatchHit);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1C01; // cEm31::setStepCatchHit
    a1->Timer_40C = 30.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C <= 0.0 )
    a1->atari_2B4.m_flag_1A |= 0x300u;
  else
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Be_flg_408 &= ~0x40u;
    a1->Berserk_timer_CE0 = 0.0;
    a1->Berserk_wait_CDC = 450.0;
    v4 = pG;
    a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
    a1->Atk_wait_CD8 = 60.0;
    a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 60.0;
    v5 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Atk_wait_CD8 = 90.0;
      a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 90.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Atk_wait_CD8 = 120.0;
      a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 120.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Atk_wait_CD8 = 30.0;
      a1->Atk_wait_CD8 = 1.0 - v4->deltaTime_70 + 30.0;
    }
    if ( v5->dynamicDifficultyLevel_4F98 >= 0xAu )
      a1->Atk_wait_CD8 = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}
// F4F73: variable 'v2' is possibly undefined

//======================================================================
// em31_R1_HeadAtk
// FO: 0x000F44E0 | RVA: 0x000F50E0 | VA: 0x004F50E0 | address: VERIFIED
// 1.1.0 FO: 0x000F45A0 | RVA: 0x000F51A0 | VA: 0x004F51A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_HeadAtk(cEm31 *a1)
{
  double v1; // st6
  int v2; // ecx
  uint8_t r_no_3_FF; // al
  cEm31 *pTen_A88; // ecx
  cEm31 *v5; // ecx
  cEm31 *v6; // ecx
  cEm31 *v7; // ecx
  cEm31 *v8; // eax
  cEm31 *v9; // eax
  GLOBAL_WK *v10; // eax
  GLOBAL_WK *v11; // ecx
  float v12; // [esp+10h] [ebp-14h]
  Vec a2; // [esp+14h] [ebp-10h] BYREF

  GetPlPos(&a2, 18.0, 0);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v12 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
    v1 = v12;
    if ( v12 < 0.0 )
      v12 = -v1;
    v2 = v12 > 0.3490658601125082;
    if ( v12 > 1.570796370506287 )
    {
      if ( v1 >= 0.0 )
        v2 = 3;
      else
        v2 = 2;
    }
    r_no_3_FF = a1->r_no_3_FF;
    if ( r_no_3_FF )
      v2 = r_no_3_FF;
    switch ( v2 )
    {
      case 1:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
          0x1Eu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        pTen_A88 = a1->pTen_A88;
        if ( pTen_A88 )
          cEm31::setAtk(pTen_A88, 1u);
        break;
      case 2:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
          0x1Eu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        v5 = a1->pTen_A88;
        if ( v5 )
          cEm31::setAtk(v5, 2u);
        break;
      case 3:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
          0x1Eu,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
        v6 = a1->pTen_A88;
        if ( v6 )
          cEm31::setAtk(v6, 3u);
        break;
      case 4:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
          0x1Eu,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
        v7 = a1->pTen_A88;
        if ( v7 )
          cEm31::setAtk(v7, 4u);
        break;
      default:
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20)),
          0x1Eu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        v8 = a1->pTen_A88;
        if ( v8 && v8->type_101 == 1 )
          *(_DWORD *)&v8->r_no_0_FC = 0x1701;
        break;
    }
    ++a1->r_no_2_FE;
  }
  v9 = a1->pTen_A88;
  if ( v9->type_101 == 1 && (v9->Be_flg_408 & 0x400) != 0 )
  {
    a1->Atk_wait_CD8 = 60.0;
    v10 = pG;
    a1->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    v11 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Atk_wait_CD8 = 90.0;
      a1->Atk_wait_CD8 = 1.0 - v10->deltaTime_70 + 90.0;
    }
    if ( v11->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Atk_wait_CD8 = 120.0;
      a1->Atk_wait_CD8 = 1.0 - v10->deltaTime_70 + 120.0;
    }
    if ( v11->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Atk_wait_CD8 = 30.0;
      a1->Atk_wait_CD8 = 1.0 - v10->deltaTime_70 + 30.0;
    }
    if ( v11->dynamicDifficultyLevel_4F98 >= 0xAu )
      a1->Atk_wait_CD8 = 0.0;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_A54 <= 0.7853981852531433 )
    {
      if ( a1->Atk_wait_CD8 <= 0.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em31_R1_BackAtk
// FO: 0x000F49A0 | RVA: 0x000F55A0 | VA: 0x004F55A0 | address: VERIFIED
// 1.1.0 FO: 0x000F4A60 | RVA: 0x000F5660 | VA: 0x004F5660 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_BackAtk(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax
  cEm31 *v2; // eax
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  Vec pPos; // [esp+10h] [ebp-10h] BYREF

  GetPlPos(&pPos, 18.0, 0);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
      0x1Eu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1701;
    ++a1->r_no_2_FE;
  }
  v2 = a1->pTen_A88;
  if ( v2->type_101 == 1 && (v2->Be_flg_408 & 0x400) != 0 )
  {
    a1->Atk_wait_CD8 = 60.0;
    v3 = pG;
    a1->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    v4 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Atk_wait_CD8 = 90.0;
      a1->Atk_wait_CD8 = 1.0 - v3->deltaTime_70 + 90.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Atk_wait_CD8 = 120.0;
      a1->Atk_wait_CD8 = 1.0 - v3->deltaTime_70 + 120.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Atk_wait_CD8 = 30.0;
      a1->Atk_wait_CD8 = 1.0 - v3->deltaTime_70 + 30.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 >= 0xAu )
      a1->Atk_wait_CD8 = 0.0;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_A54 <= 0.7853981852531433 )
    {
      if ( a1->Atk_wait_CD8 <= 0.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em31_R1_Dm_Normal
// FO: 0x000F4C20 | RVA: 0x000F5820 | VA: 0x004F5820 | address: VERIFIED
// 1.1.0 FO: 0x000F4CE0 | RVA: 0x000F58E0 | VA: 0x004F58E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Dm_Normal(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax

  a1->Be_flg_408 |= 0x10u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1E01;
    a1->Be_flg_408 &= ~0x40u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( (pPL->pos_94.x >= -49000.0 || a1->pos_94.x <= -39000.0 || a1->pos_94.x >= -35000.0 || a1->pos_94.z <= 55000.0)
      && (pPL->pos_94.x <= -39000.0 || a1->pos_94.x >= -49000.0) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
    }
    else
    {
      a1->Vs_cnt_D7B = 0;
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// em31_R1_Dm_Down
// FO: 0x000F4DA0 | RVA: 0x000F59A0 | VA: 0x004F59A0 | address: VERIFIED
// 1.1.0 FO: 0x000F4E60 | RVA: 0x000F5A60 | VA: 0x004F5A60 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em31_R1_Dm_Down(cEm31 *a1)
{
  uint32_t Be_flg_408; // ecx
  MOTION_FLAGS_mb v3; // ax
  uint8_t Down_type_D7D; // cl
  int v5; // ecx
  int v6; // ecx
  bool v7; // zf
  _DWORD *pFile_380; // ecx
  cEm31 *pTen_A88; // ecx
  cEm31 *v10; // ecx
  cEm31 *v11; // ecx
  double v12; // st7
  bool v13; // c0
  double v14; // st7
  bool v15; // c0
  cEm31 *v16; // eax
  uint16_t *v17; // ecx
  cEm31 *v18; // eax
  cEm31 *v19; // ecx
  int v20; // ecx
  float v21; // [esp-4h] [ebp-14h]
  float v22; // [esp-4h] [ebp-14h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  Be_flg_408 = a1->Be_flg_408;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v3 = 0x201;
      if ( (Be_flg_408 & 0x1000) != 0 )
        v3 = 0x100;
      a1->Be_flg_408 = Be_flg_408 & 0xFFFFAFFF | 0x1000;
      Down_type_D7D = a1->Down_type_D7D;
      a1->r_no_3_FF = Down_type_D7D;
      v5 = Down_type_D7D - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( !v6 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
            0,
            3u,
            v3,
            0.0,
            0);
LABEL_8:
          pTen_A88 = a1->pTen_A88;
          if ( pTen_A88 )
            cEm31::setDown(pTen_A88, 0);
LABEL_15:
          a1->Be_flg_408 &= ~0x40u;
          ++a1->r_no_2_FE;
          goto LABEL_16;
        }
        v7 = v6 == 1;
        pFile_380 = a1->pFile_380;
        v21 = 0.0;
        if ( !v7 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x2B]),
            (uint16_t *)((char *)pFile_380 + pFile_380[0x2C]),
            3u,
            v3,
            v21,
            0);
          goto LABEL_8;
        }
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x2D]),
          0,
          3u,
          (MOTION_FLAGS_mb)(v3 | 0x40),
          v21,
          0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
          3u,
          (MOTION_FLAGS_mb)(v3 | 0x40),
          0.0,
          0);
      }
      v10 = a1->pTen_A88;
      if ( v10 )
        cEm31::setDown(v10, 1);
      goto LABEL_15;
    case 1u:
LABEL_16:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      if ( a1->r_no_3_FF == 1 || a1->r_no_3_FF == 3 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          3u,
          (MOTION_FLAGS_mb)0x45u,
          0.0,
          0);
        ++a1->r_no_2_FE;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        ++a1->r_no_2_FE;
      }
      goto LABEL_22;
    case 3u:
LABEL_22:
      MotionMove(a1, 0);
      v11 = a1->pTen_A88;
      if ( v11 && v11->type_101 == 1 && (v11->Be_flg_408 & 0x100) != 0 )
      {
        if ( v11->Total_damage_CF0 < a1->hp_max_326 / 0x14 )
        {
          a1->r_no_2_FE = 6;
          return;
        }
        v12 = 0.0;
        a1->Wake_timer_CE4 = 0.0;
      }
      else
      {
        v12 = 0.0;
      }
      if ( v12 >= a1->Wake_timer_CE4 )
      {
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->Wake_timer_CE4 = a1->Wake_timer_CE4 - pG->deltaTime_70;
        a1a = a1->pos_94.y - pPL->pos_94.y;
        v13 = a1a < v12;
        v14 = a1a;
        if ( v13 )
        {
          a1b = -v14;
          v14 = a1b;
        }
        if ( a1->l_pl_378 < 56250000.0 )
        {
          v15 = v14 < 100.0;
          goto LABEL_62;
        }
      }
      return;
    case 4u:
      if ( a1->r_no_3_FF == 1 || a1->r_no_3_FF == 3 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31)),
          3u,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      v16 = a1->pTen_A88;
      if ( v16 )
        v16->flag_3D0 |= 1u;
      ++a1->r_no_2_FE;
      goto LABEL_43;
    case 5u:
LABEL_43:
      if ( MotionMove(a1, 0) )
      {
        if ( em31BridgeVsCk(a1, 0) )
        {
          a1->Vs_cnt_D7B = 0;
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
        }
      }
      return;
    case 6u:
      v22 = 0.0;
      v17 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36));
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        MotionSetCore(a1, &a1->Motion_1D8, v17, 0, 3u, (MOTION_FLAGS_mb)0x41u, v22, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v17, 0, 3u, (MOTION_FLAGS_mb)1u, v22, 0);
      v18 = a1->pTen_A88;
      if ( v18->type_101 == 1 )
      {
        *(_WORD *)&v18->r_no_0_FC = 0x1F01;
        v18->r_no_2_FE = 6;
      }
      ++a1->r_no_2_FE;
      goto LABEL_53;
    case 7u:
LABEL_53:
      if ( MotionMove(a1, 0) )
      {
        a1->r_no_2_FE = 2;
      }
      else
      {
        v19 = a1->pTen_A88;
        if ( v19 && cEm31::ckWeakDamage(v19) && *(_DWORD *)(v20 + 0xCF0) >= a1->hp_max_326 / 0x14 )// 0xCF0 = cEm31::getTotalDamage
          a1->Wake_timer_CE4 = 0.0;
        if ( a1->Wake_timer_CE4 <= 0.0 )
        {
          a1->r_no_2_FE = 4;
        }
        else
        {
          a1->Wake_timer_CE4 = a1->Wake_timer_CE4 - pG->deltaTime_70;
          if ( a1->l_pl_378 < 56250000.0 )
          {
            a1c = a1->pos_94.y - pPL->pos_94.y;
            v15 = fabsf(a1c) < 100.0;
LABEL_62:
            if ( v15 )
              cActionButton::set(
                &ActBtn,
                ACT_CLIMB,
                SCE_PRIO_11,
                em31SetActClimb,
                a1,
                ACTCTR_NONE,
                DISP_A_NORMAL,
                ACT_FUNC_NORMAL,
                0);
          }
        }
      }
      return;
    default:
      return;
  }
}
// F5DA9: positive sp value 4 has been found
// F5E5C: variable 'v20' is possibly undefined

//======================================================================
// em31_R1_Dm_Crane
// FO: 0x000F53A0 | RVA: 0x000F5FA0 | VA: 0x004F5FA0 | address: VERIFIED
// 1.1.0 FO: 0x000F5460 | RVA: 0x000F6060 | VA: 0x004F6060 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Dm_Crane(cEm31 *a1)
{
  uint16_t *v1; // ecx
  cEm31 *pTen_A88; // eax
  cEm31 *v3; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x32));
    if ( a1->r_no_3_FF )
    {
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      pTen_A88 = a1->pTen_A88;
      if ( pTen_A88 && pTen_A88->type_101 == 1 )
        *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1002001;
    }
    else
    {
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      v3 = a1->pTen_A88;
      if ( v3 && v3->type_101 == 1 )
        *(_DWORD *)&v3->r_no_0_FC = 0x2001;
    }
    a1->Be_flg_408 &= ~0x40u;
    a1->atari_2B4.m_flag_1A |= 0x300u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->Wake_timer_CE4 = 210.0;
    a1->Wake_timer_CE4 = 1.0 - pG->deltaTime_70 + 210.0;
    *(_WORD *)&a1->r_no_0_FC = 0x102;
    a1->r_no_2_FE = 2;
  }
}

//======================================================================
// plem31_dm_Stamp
// FO: 0x000F5500 | RVA: 0x000F6100 | VA: 0x004F6100 | address: VERIFIED
// 1.1.0 FO: 0x000F55C0 | RVA: 0x000F61C0 | VA: 0x004F61C0 | code: same
// address taken by: em31AtkCk, em31_R1_Jump
//======================================================================
void __cdecl plem31_dm_Stamp(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  bool v3; // bl
  cPlayer *v4; // eax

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
      (uint16_t *)((char *)pFile_380 + pFile_380[0x6B]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    if ( pG->playerHpCur_4FB4 <= 0 )
      PlSetDamageSe(0xD);
    else
      PlSetDamageSe(0);
    if ( a1->r_no_3_FF == 1 )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else if ( a1->r_no_3_FF != 2 )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Eu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    ++a1->r_no_2_FE;
  }
  em31StampCamMove((cEm31 *)a1->pEmCatch_3C0);
  v3 = 0;
  if ( a1->r_no_3_FF != 1 && a1->Motion_1D8.Seq_frame_B8 > 49.700001 )
    v3 = a1->Motion_1D8.Seq_frame_B8 < 50.29999923706055;
  if ( MotionMove(a1, 0) || v3 )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      a1->atari_2B4.m_flag_1A |= 0x200u;
      a1->atari_2B4.m_flag_1A |= 0x100u;
      v4 = pPL;
      pPL->r_no_0_FC = 1;
      *(_WORD *)&v4->r_no_1_FD = 0xA00;
      v4->r_no_3_FF = 0;
    }
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em31SearchBody
// FO: 0x000F5700 | RVA: 0x000F6300 | VA: 0x004F6300 | address: VERIFIED
// 1.1.0 FO: 0x000F57C0 | RVA: 0x000F63C0 | VA: 0x004F63C0 | code: same
// called by: em31_R1_T_Appear, em31_R1_T_Atk, em31_R1_T_BerserkEnd, em31_R1_T_BerserkStart, em31_R1_T_Catch, em31_R1_T_CatchHit, em31_R1_T_DashAtk, em31_R1_T_Dm_Climb (+9 more)
//======================================================================
void __cdecl em31SearchBody(cEm31 *a1)
{
  uint32_t v1; // ecx
  uint8_t *p_id_100; // eax
  cEm31 *v3; // edx

  if ( !a1->pBody_A84 )
  {
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      p_id_100 = &EmMgr.m_Array_4->id_100;
      while ( 1 )
      {
        v3 = (cEm31 *)(p_id_100 + 0xFFFFFF00);
        if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1
          && *p_id_100 == 0x31
          && p_id_100 + 0xFFFFFF00 != (uint8_t *)a1
          && !p_id_100[1] )
        {
          break;
        }
        ++v1;
        p_id_100 += EmMgr.m_blockSize_C;
        if ( v1 >= EmMgr.m_nArray_8 )
          return;
      }
      a1->pBody_A84 = v3;
      v3->pTen_A88 = a1;
    }
  }
}

//======================================================================
// em31TenMatCalc
// FO: 0x000F57A0 | RVA: 0x000F63A0 | VA: 0x004F63A0 | address: VERIFIED
// 1.1.0 FO: 0x000F5860 | RVA: 0x000F6460 | VA: 0x004F6460 | code: same
// called by: cEm31::move, em31_R1_T_Atk, em31_R1_T_DashAtk
//======================================================================
void __usercall em31TenMatCalc(cEm31 *a1@<esi>)
{
  cEm31 *pBody_A84; // ecx
  cParts *PartsPtr; // eax
  cParts *v3; // [esp+0h] [ebp-4h]

  if ( a1->type_101 == 1 )
  {
    pBody_A84 = a1->pBody_A84;
    if ( pBody_A84 )
    {
      PartsPtr = cModel::getPartsPtr(pBody_A84, 1);
      a1->pos_94.x = 0.0;
      v3 = PartsPtr;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 0.0;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = 0.0;
      a1->ang_A0.z = 0.0;
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      ScaleMatrix(a1->mat_C, &a1->scale_AC);
      PSMTXConcat(v3->mat_C, a1->mat_C, a1->mat_C);
      cModel::partsWorldCalc(a1);
      em31TentacleConnect(a1);
    }
    else
    {
      cModel::partsWorldCalc(a1);
    }
  }
}

//======================================================================
// cEm31::setCranePos
// FO: 0x000F5870 | RVA: 0x000F6470 | VA: 0x004F6470 | address: VERIFIED
// 1.1.0 FO: 0x000F5930 | RVA: 0x000F6530 | VA: 0x004F6530 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::setCranePos(cEm31 *this, bool a2)
{
  double v3; // st7
  float y; // edx
  float z; // eax
  GLOBAL_WK *v6; // eax
  GLOBAL_WK *v7; // ecx
  cEm31 *pTen_A88; // esi
  float v9; // [esp+4h] [ebp-14h]
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  if ( !this->type_101 )
  {
    if ( a2 )
    {
      newPos.x = -35250.0;
      newPos.y = 15811.0;
      newPos.z = 81442.0;
      v3 = 0.01745329300562541 * 0.0;
    }
    else
    {
      newPos.x = -52979.0;
      newPos.y = 17361.0;
      newPos.z = 59571.0;
      v3 = 3.1415927;
    }
    v9 = v3;
    this->ang_A0.y = v9;
    cModel::setPos(this, &newPos);
    y = newPos.y;
    z = newPos.z;
    this->pos_old_110.x = newPos.x;
    this->pos_old_110.y = y;
    this->pos_old_110.z = z;
    this->Atk_wait_CD8 = 60.0;
    v6 = pG;
    this->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    v7 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      this->Atk_wait_CD8 = 90.0;
      this->Atk_wait_CD8 = 1.0 - v6->deltaTime_70 + 90.0;
    }
    if ( v7->dynamicDifficultyLevel_4F98 < 2u )
    {
      this->Atk_wait_CD8 = 120.0;
      this->Atk_wait_CD8 = 1.0 - v6->deltaTime_70 + 120.0;
    }
    *(_DWORD *)&this->r_no_0_FC = 0x101;
    pTen_A88 = this->pTen_A88;
    if ( pTen_A88 )
    {
      if ( pTen_A88->type_101 == 1 )
        *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1201;
    }
  }
}

//======================================================================
// em31PillarCk
// FO: 0x000F5A30 | RVA: 0x000F6630 | VA: 0x004F6630 | address: VERIFIED
// 1.1.0 FO: 0x000F5AF0 | RVA: 0x000F66F0 | VA: 0x004F66F0 | code: same
// called by: em31AtkRtnCk
//======================================================================
int __cdecl em31PillarCk(cEm31 *a1)
{
  int v1; // edi
  char *v2; // esi
  double x; // st7
  Vec dst; // [esp+Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+18h] [ebp-34h] BYREF

  PSMTXInverse(a1->mat_C, inv);
  v1 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C;
    if ( (*((_DWORD *)v2 + 1) & 0x201) == 1 && v2[0x100] == 0x1F )
    {
      if ( cObjPillar::ckSet((cObjPillar *)((char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C)) )
      {
        PSMTXMultVec(inv, (const Vec *)(v2 + 0x94), &dst);
        x = dst.x;
        if ( dst.x > -3500.0 && x < 3500.0 && dst.y > -500.0 && dst.y < 500.0 && dst.z > 0.0 && dst.z < 4000.0 )
          break;
      }
    }
    if ( ++v1 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  if ( x >= 0.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x4000F01;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x1000F01;
  return 1;
}

//======================================================================
// em31PillarCk2
// FO: 0x000F5BE0 | RVA: 0x000F67E0 | VA: 0x004F67E0 | address: VERIFIED
// 1.1.0 FO: 0x000F5CA0 | RVA: 0x000F68A0 | VA: 0x004F68A0 | code: same
// called by: em31_R1_BridgeVs
//======================================================================
char __cdecl em31PillarCk2(cEm31 *a1)
{
  int v1; // edi
  char *v2; // esi
  double x; // st6
  double z; // st5
  double y; // st4
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  PSMTXInverse(a1->mat_C, inv);
  v1 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C;
    if ( (*((_DWORD *)v2 + 1) & 0x201) != 1
      || v2[0x100] != 0x1F
      || !cObjPillar::ckSet((cObjPillar *)((char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C)) )
    {
      goto LABEL_19;
    }
    PSMTXMultVec(inv, (const Vec *)(v2 + 0x94), &dst);
    x = dst.x;
    z = dst.z;
    y = dst.y;
    if ( dst.x > 0.0 && x < 2500.0 && y > -500.0 && y < 500.0 && z > -1500.0 )
      break;
LABEL_12:
    if ( x > -2500.0 && dst.x < 0.0 && y > -500.0 && y < 500.0 && z > -1500.0 && z < 3500.0 )
      return 2;
LABEL_19:
    if ( ++v1 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  if ( dst.z >= 3500.0 )
  {
    y = dst.y;
    z = dst.z;
    goto LABEL_12;
  }
  return 1;
}

//======================================================================
// em31PillarAtkCk
// FO: 0x000F5DE0 | RVA: 0x000F69E0 | VA: 0x004F69E0 | address: VERIFIED
// 1.1.0 FO: 0x000F5EA0 | RVA: 0x000F6AA0 | VA: 0x004F6AA0 | code: same
// called by: em31AtkCk, em31TailAtkCk, em31_R1_Jump, em31_R1_T_DashAtk
//======================================================================
uint32_t __usercall em31PillarAtkCk@<eax>(cEm31 *a1@<edi>, Vec *pos)
{
  uint32_t result; // eax
  Vec *v3; // ebx
  float *v4; // esi
  double v5; // st6
  double v6; // st5
  cEm31 *pBody_A84; // edx
  float v8; // [esp+4h] [ebp-8h]
  uint32_t i; // [esp+8h] [ebp-4h]

  result = 0;
  v3 = pos;
  for ( i = 0; result < ObjMgr.m_nArray_8; i = result )
  {
    v4 = (float *)((char *)ObjMgr.m_Array_4 + result * ObjMgr.m_blockSize_C);
    if ( ((_DWORD)v4[1] & 0x201) == 1 && *((_BYTE *)v4 + 0x100) == 0x1F )
    {
      if ( cObjPillar::ckSet((cObjPillar *)v4) )
      {
        v5 = v3->x - v4[0x25];
        v6 = v3->z - v4[0x27];
        v8 = v6 * v6 + v5 * v5;
        if ( v8 < 1000000.0 )
        {
          pBody_A84 = a1->pBody_A84;
          if ( pBody_A84 )
          {
            cObjPillar::setBreak(
              (cObjPillar *)v4,
              &pBody_A84->pos_94,
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6D),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6E));
            v3 = pos;
            SndCall(8u, 0x2Bu, pos, a1->id_100, 0, 0);
          }
        }
      }
    }
    result = i + 1;
  }
  return result;
}

//======================================================================
// em31JumpCk
// FO: 0x000F5F10 | RVA: 0x000F6B10 | VA: 0x004F6B10 | address: VERIFIED
// 1.1.0 FO: 0x000F5FD0 | RVA: 0x000F6BD0 | VA: 0x004F6BD0 | code: same
// called by: em31_R1_Wait, em31_R1_Walk
//======================================================================
int __usercall em31JumpCk@<eax>(cEm31 *a1@<edi>)
{
  double v1; // st7
  Vec *p_pos_94; // ecx
  double v4; // st5
  int v5; // ebx
  char *v6; // esi
  cPlayer *v7; // eax
  float z; // eax
  float v9; // [esp+Ch] [ebp-44h]
  float v10; // [esp+Ch] [ebp-44h]
  float v11; // [esp+Ch] [ebp-44h]
  float rad; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( (a1->Be_flg_408 & 1) == 0 || a1->l_pl_378 < 225000000.0 )
    return 0;
  v9 = a1->pos_94.y - pPL->pos_94.y;
  v1 = v9;
  if ( v9 < 0.0 )
  {
    v10 = -v1;
    v1 = v10;
  }
  if ( v1 > 100.0 )
    return 0;
  p_pos_94 = &pPL->pos_94;
  if ( pPL->pos_94.x > -52000.0 && p_pos_94->x < -36000.0 && pPL->pos_94.z > 55000.0 && pPL->pos_94.z < 61000.0 )
    return 0;
  if ( p_pos_94->x > -52000.0 && p_pos_94->x < -36000.0 && pPL->pos_94.z > 79000.0 )
    return 0;
  dst.x = -43811.0;
  dst.y = 15861.0;
  dst.z = 47353.0;
  v4 = pPL->pos_94.z - 47353.0;
  v11 = v4 * v4 + (p_pos_94->x - -43811.0) * (p_pos_94->x - -43811.0);
  if ( v11 < 16000000.0 )
    return 0;
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
  PSMTXInverse(m, m);
  v5 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      v6 = (char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C;
      if ( (*((_DWORD *)v6 + 1) & 0x201) == 1 && v6[0x100] == 0x1F )
      {
        if ( cObjPillar::ckSet((cObjPillar *)((char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C)) )
        {
          PSMTXMultVec(m, (const Vec *)(v6 + 0x94), &dst);
          if ( dst.x > -3500.0 && dst.x < 3500.0 && dst.z > 0.0 && a1->l_pl_378 > dst.z * dst.z )
            return 0;
        }
      }
      if ( ++v5 >= ObjMgr.m_nArray_8 )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    v7 = pPL;
    a1->Target_pos_CC8.x = pPL->pos_94.x;
    a1->Target_pos_CC8.y = v7->pos_94.y;
    z = v7->pos_94.z;
    a1->Be_flg_408 &= ~0x40u;
    a1->Target_pos_CC8.z = z;
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    return 1;
  }
}

//======================================================================
// em31AtkRtnCk
// FO: 0x000F6260 | RVA: 0x000F6E60 | VA: 0x004F6E60 | address: VERIFIED
// 1.1.0 FO: 0x000F6320 | RVA: 0x000F6F20 | VA: 0x004F6F20 | code: same
// called by: em31_R1_Wait, em31_R1_Walk
//======================================================================
int __usercall em31AtkRtnCk@<eax>(cEm31 *a1@<esi>)
{
  double z; // st5
  double x; // st4
  cEm31 *pTen_A88; // eax
  double v5; // st7
  double v6; // st6
  double y; // st5
  double v8; // st3
  double v9; // st3
  double v10; // rt2
  double v11; // rtt
  double v12; // st3
  double v13; // st7
  bool v14; // c0
  double v15; // st7
  int v16; // eax
  double v17; // st6
  double v18; // st5
  float v19; // [esp+Ch] [ebp-50h]
  Vec src; // [esp+10h] [ebp-4Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+28h] [ebp-34h] BYREF

  GetPlPos(&src, 18.0, 0);
  src.y = pPL->pos_94.y;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &src, &dst);
  if ( em31PillarCk(a1) )
    return 1;
  if ( a1->Atk_wait_CD8 > 0.0 )
    return 0;
  z = dst.z;
  x = dst.x;
  if ( pPL->pos_94.y < a1->pos_94.y + 1000.0 && (a1->Be_flg_408 & 0x40) == 0 && x > -2500.0 && x < 2500.0 && z > 3000.0 )
  {
    if ( dst.z < 4000.0 )
    {
      if ( Rnd() % 0xA >= 5 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return 1;
      }
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      return 1;
    }
    x = dst.x;
    z = dst.z;
  }
  pTen_A88 = a1->pTen_A88;
  if ( !pTen_A88 || pTen_A88->type_101 != 1 || !pTen_A88->Atk_enable_D7A )
    return 0;
  if ( x > -1000.0 && x < 1000.0 && dst.y > 1000.0 && z < 6000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xD01;
    return 1;
  }
  if ( a1->Atk_wait2_CEC > 0.0 )
    return 0;
  if ( Rnd() % 0xA >= 5 )
  {
    a1->Atk_wait2_CEC = 15.0;
    a1->Atk_wait2_CEC = 1.0 - pG->deltaTime_70 + 15.0;
    return 0;
  }
  v5 = dst.x;
  v6 = dst.z;
  y = dst.y;
  v8 = 100.0;
  if ( dst.x > -500.0 )
  {
    v9 = dst.x;
    if ( dst.x < 500.0 )
    {
      if ( dst.y > -100.0 && dst.y < 100.0 && v6 > 3000.0 && v6 < 5000.0 )
      {
        if ( Rnd() % 0xA >= 5 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xF01;
          return 1;
        }
        goto LABEL_34;
      }
      v9 = dst.x;
      y = dst.y;
    }
    v10 = v9;
    v8 = 100.0;
    v5 = v10;
  }
  v11 = v8;
  v12 = v5;
  v13 = v11;
  if ( v12 <= -800.0 || v12 >= 800.0 || y <= -100.0 || (v14 = y < v13, v15 = dst.z, !v14) || v15 <= 0.0 || v15 >= 2000.0 )
  {
    v17 = a1->pos_94.x - src.x;
    v18 = a1->pos_94.z - src.z;
    v19 = v18 * v18 + v17 * v17;
    if ( v19 < 25000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xF01;
      return 1;
    }
    return 0;
  }
  v16 = (Rnd() & 3) - 2;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
LABEL_34:
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      return 1;
    }
    a1->Target_pos_CC8 = pPL->pos_94;
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
    return 1;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1001;
    return 1;
  }
}

//======================================================================
// em31_R1_Wait
// FO: 0x000F67C0 | RVA: 0x000F73C0 | VA: 0x004F73C0 | address: VERIFIED
// 1.1.0 FO: 0x000F6880 | RVA: 0x000F7480 | VA: 0x004F7480 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Wait(cEm31 *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // et2
  int v5; // et2
  int v6; // et2
  int v7; // et2
  cEm31 *pTen_A88; // eax
  GLOBAL_WK *v9; // eax
  GLOBAL_WK *v10; // ecx
  int v11; // et2
  double v12; // st6
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1d; // [esp+18h] [ebp+8h]
  float a1e; // [esp+18h] [ebp+8h]
  float a1f; // [esp+18h] [ebp+8h]
  float a1g; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_45;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( (a1->Be_flg_408 & 0x40) != 0 )
      v3 = pFile_380[0x37];
    else
      v3 = pFile_380[0xA];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v3), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    a1->atari_2B4.m_flag_1A |= 0x300u;
    v4 = Rnd() % 0x3C;
    a1a = (float)(v4 + 0x5A);
    a1->Timer_40C = a1a;
    if ( v4 + 0x5A > 1 )
      a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      v5 = Rnd() % 0x3C;
      a1b = (float)(v5 + 0x78);
      a1->Timer_40C = a1b;
      if ( v5 + 0x78 > 1 )
        a1->Timer_40C = a1b + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      v6 = Rnd() % 0x3C;
      a1c = (float)(v6 + 0x96);
      a1->Timer_40C = a1c;
      if ( v6 + 0x96 > 1 )
        a1->Timer_40C = a1c + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      v7 = Rnd() % 0x3C;
      a1d = (float)(v7 + 0x2D);
      a1->Timer_40C = a1d;
      if ( v7 + 0x2D > 1 )
        a1->Timer_40C = a1d + 1.0 - pG->deltaTime_70;
    }
    if ( pG->dynamicDifficultyLevel_4F98 == 0xA )
      a1->Timer_40C = 0.0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( !em31AtkRtnCk(a1) )
  {
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 && (pTen_A88->Be_flg_408 & 0x400) != 0 )
    {
      a1->Atk_wait_CD8 = 60.0;
      v9 = pG;
      a1->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
      v10 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Atk_wait_CD8 = 90.0;
        a1->Atk_wait_CD8 = 1.0 - v9->deltaTime_70 + 90.0;
      }
      if ( v10->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Atk_wait_CD8 = 120.0;
        a1->Atk_wait_CD8 = 1.0 - v9->deltaTime_70 + 120.0;
      }
      v11 = Rnd() % 0x3C;
      a1e = (float)(v11 + 0x5A);
      a1->Timer_40C = a1e;
      if ( v11 + 0x5A > 1 )
        a1->Timer_40C = a1e + 1.0 - pG->deltaTime_70;
    }
    if ( a1->Timer_40C <= 0.0 )
    {
      if ( a1->l_pl_378 <= 64000000.0 )
        goto LABEL_42;
      a1f = a1->pos_94.y - pPL->pos_94.y;
      v12 = a1f;
      if ( a1f < 0.0 )
      {
        a1g = -v12;
        v12 = a1g;
      }
      if ( a1->Berserk_wait_CDC > 0.0
        || a1->Go_rot_A54 >= 0.52359879
        || v12 >= 100.0
        || (a1->Be_flg_408 & 0x40) != 0
        || pG->dynamicDifficultyLevel_4F98 < 2u )
      {
LABEL_42:
        if ( a1->Pl_rot_A44 <= 0.7853981852531433 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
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
LABEL_45:
  if ( !em31JumpCk(a1)
    && !em31BridgeJumpCk(a1)
    && (pPL->pos_94.x < -49000.0 && a1->pos_94.x > -39000.0 && a1->pos_94.x < -35000.0 && a1->pos_94.z > 55000.0
     || pPL->pos_94.x > -39000.0 && a1->pos_94.x < -49000.0) )
  {
    a1->Vs_cnt_D7B = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em31_R1_BridgeVs
// FO: 0x000F6D30 | RVA: 0x000F7930 | VA: 0x004F7930 | address: VERIFIED
// 1.1.0 FO: 0x000F6DF0 | RVA: 0x000F79F0 | VA: 0x004F79F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_BridgeVs(cEm31 *a1)
{
  Vec *p_pos_94; // edi
  double v3; // st7
  double v4; // st7
  double v5; // st6
  double v6; // st6
  double v7; // rt0
  double v8; // st6
  double v9; // st7
  char v10; // fps^1
  double v11; // st7
  _DWORD *pFile_380; // eax
  int v13; // ecx
  int v14; // edx
  bool v15; // c0
  char v16; // c2
  bool v17; // c3
  char v18; // ah
  bool v19; // c0
  bool v20; // c3
  _DWORD *v21; // eax
  int v22; // ecx
  int v23; // edx
  double v24; // st7
  cEm31 *pTen_A88; // ecx
  uint8_t v26; // dl
  cEm31 *v27; // ecx
  cEm31 *v28; // ecx
  float a3; // [esp+4h] [ebp-28h]
  float a3a; // [esp+4h] [ebp-28h]
  float a3b; // [esp+4h] [ebp-28h]
  float a3c; // [esp+4h] [ebp-28h]
  float a3d; // [esp+4h] [ebp-28h]
  float v34; // [esp+18h] [ebp-14h]
  float v35; // [esp+18h] [ebp-14h]
  float v36; // [esp+18h] [ebp-14h]
  int v37; // [esp+1Ch] [ebp-10h]
  float v38; // [esp+1Ch] [ebp-10h]
  float v39; // [esp+20h] [ebp-Ch]
  float v40; // [esp+20h] [ebp-Ch]
  float v41; // [esp+20h] [ebp-Ch]
  float v42; // [esp+24h] [ebp-8h]
  float v43; // [esp+28h] [ebp-4h]
  float v44; // [esp+28h] [ebp-4h]
  float a1a; // [esp+34h] [ebp+8h]
  float a1b; // [esp+34h] [ebp+8h]
  float a1c; // [esp+34h] [ebp+8h]
  float a1d; // [esp+34h] [ebp+8h]
  float a1e; // [esp+34h] [ebp+8h]

  p_pos_94 = &a1->pos_94;
  if ( a1->pos_94.x <= -44000.0 )
  {
    v3 = 1.5707964;
    v37 = 1;
  }
  else
  {
    v3 = -1.5707964;
    v37 = 0;
  }
  a1a = v3;
  v42 = Muku(p_pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  v4 = 0.0;
  v5 = v42;
  if ( v42 >= 0.0 )
    v34 = v42;
  else
    v34 = -v5;
  if ( !a1->r_no_2_FE )
  {
    v43 = Muku2(a1->ang_A0.y, a1a, 3.1415927);
    v4 = 0.0;
    v6 = v43;
    if ( v43 < 0.0 )
      v6 = -v6;
    v39 = v6;
    v5 = v42;
    if ( v39 < 0.2617994 )
      a1->r_no_2_FE = 2;
  }
  a1->Be_flg_408 &= ~0x40u;
  v7 = v5;
  v8 = v4;
  v9 = v7;
  a1->Berserk_timer_CE0 = v8;
  a1->Berserk_wait_CDC = 450.0;
  a1->Berserk_wait_CDC = 1.0 - pG->deltaTime_70 + 450.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v44 = Muku2(a1->ang_A0.y, a1a, 3.1415927);
      v40 = fabsf(v44);
      v11 = v40;
      if ( v40 > 2.35619455575943 )
      {
        a3 = 0.0;
        pFile_380 = a1->pFile_380;
        if ( v44 < 0.0 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x13]),
            (uint16_t *)((char *)pFile_380 + pFile_380[0x14]),
            0xAu,
            (MOTION_FLAGS_mb)1u,
            a3,
            0);
          ++a1->r_no_2_FE;
          goto LABEL_24;
        }
        v13 = pFile_380[0x14];
        v14 = pFile_380[0x13];
        goto LABEL_17;
      }
      v15 = v11 < 1.0471976;
      v16 = 0;
      v17 = v11 == 1.0471976;
      v18 = v10;
      v19 = v44 > 0.0;
      v20 = 0.0 == v44;
      a3 = 0.0;
      if ( (v18 & 0x41) != 0 )
      {
        pFile_380 = a1->pFile_380;
        v13 = pFile_380[0x16];
        v14 = pFile_380[0x15];
        if ( !v19 && !v20 )
          goto LABEL_21;
      }
      else
      {
        pFile_380 = a1->pFile_380;
        v13 = pFile_380[0x12];
        v14 = pFile_380[0x11];
        if ( !v19 && !v20 )
        {
LABEL_21:
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + v14),
            (uint16_t *)((char *)pFile_380 + v13),
            0xAu,
            (MOTION_FLAGS_mb)1u,
            a3,
            0);
          goto LABEL_18;
        }
      }
LABEL_17:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v14),
        (uint16_t *)((char *)pFile_380 + v13),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
LABEL_18:
      ++a1->r_no_2_FE;
      goto LABEL_24;
    case 1u:
LABEL_24:
      if ( MotionMove(a1, 0) )
        goto LABEL_25;
      return;
    case 2u:
      a3a = 3.0;
      v21 = a1->pFile_380;
      v22 = v21[0x3F];
      v23 = v21[0x3E];
      if ( v8 >= v9 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v21 + v23),
          (uint16_t *)((char *)v21 + v22),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          a3a,
          0);
        a1->TmpU32_414 = 0;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v21 + v23),
          (uint16_t *)((char *)v21 + v22),
          0xAu,
          (MOTION_FLAGS_mb)0x45u,
          a3a,
          0);
        a1->TmpU32_414 = 1;
      }
      ++a1->r_no_2_FE;
      goto LABEL_30;
    case 3u:
LABEL_30:
      v41 = pG->deltaTime_70 * 0.1963495463132858;
      a1b = Muku2(a1->ang_A0.y, a1a, v41) + a1->ang_A0.y;
      a1->ang_A0.y = a1b;
      a1->ang_A0.y = LIMIT_ANGLE(a1b);
      MotionMove(a1, 0);
      if ( v34 < 0.08726646502812704 )
        goto LABEL_31;
      if ( !em31BridgeVsCk(a1, 1) )
        goto LABEL_33;
      if ( em31PLCraneCk() )
        goto LABEL_35;
      if ( pPL->pos_94.x > -31000.0 || pPL->pos_94.z < 55000.0 )
      {
        a1->Target_pos_CC8.x = p_pos_94->x;
        a1->Target_pos_CC8.y = p_pos_94->y;
        a1->Target_pos_CC8.z = p_pos_94->z;
LABEL_36:
        if ( v37 )
        {
          a1->Target_pos_CC8.x = -35500.0;
          v24 = 15861.0;
        }
        else
        {
          a1->Target_pos_CC8.x = -52600.0;
          v24 = 17361.0;
        }
        a1->Target_pos_CC8.y = v24;
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      }
      else
      {
        if ( a1->TmpU32_414 )
        {
          if ( v42 < 0.0 )
          {
LABEL_44:
            a1->r_no_2_FE = 2;
            return;
          }
        }
        else if ( v42 > 0.0 )
        {
          goto LABEL_44;
        }
        pTen_A88 = a1->pTen_A88;
        if ( pTen_A88 && cEm31::ckAtkEnable(pTen_A88) && em31PillarCk2(a1) )
        {
          cEm31::setAtk(a1->pTen_A88, 0);
          a1->pTen_A88->r_no_3_FF = v26;
          a1->r_no_2_FE = 8;
        }
      }
      return;
    case 4u:
      a3b = v8;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        a3b,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_52;
    case 5u:
LABEL_52:
      v38 = pG->deltaTime_70 * 0.1963495463132858;
      a1c = Muku2(a1->ang_A0.y, a1a, v38) + a1->ang_A0.y;
      a1->ang_A0.y = a1c;
      a1->ang_A0.y = LIMIT_ANGLE(a1c);
      MotionMove(a1, 0);
      if ( em31BridgeVsCk(a1, 1) )
      {
        if ( a1->Atk_wait_CD8 <= 0.0 && (v27 = a1->pTen_A88) != 0 && cEm31::ckAtkEnable(v27) )
        {
LABEL_25:
          ++a1->r_no_2_FE;
        }
        else if ( v34 > 0.1745329300562541 )
        {
          a1->r_no_2_FE = 2;
        }
      }
      else
      {
LABEL_33:
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      return;
    case 6u:
      a3c = v8;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        a3c,
        0);
      v28 = a1->pTen_A88;
      if ( v28 )
        cEm31::setPillarThrow(v28);
      ++a1->Vs_cnt_D7B;
      ++a1->r_no_2_FE;
      goto LABEL_61;
    case 7u:
LABEL_61:
      v35 = pG->deltaTime_70 * 0.1963495463132858;
      a1d = Muku2(a1->ang_A0.y, a1a, v35) + a1->ang_A0.y;
      a1->ang_A0.y = a1d;
      a1->ang_A0.y = LIMIT_ANGLE(a1d);
      if ( !MotionMove(a1, 0) )
        return;
      if ( Rnd() % 0xA >= 7 || a1->Vs_cnt_D7B >= 3u )
      {
LABEL_35:
        a1->Target_pos_CC8.x = p_pos_94->x;
        a1->Target_pos_CC8.y = p_pos_94->y;
        a1->Target_pos_CC8.z = p_pos_94->z;
        goto LABEL_36;
      }
      a1->r_no_2_FE = 2;
      return;
    case 8u:
      a3d = v8;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        a3d,
        0);
      a1->Timer_40C = 90.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_66;
    case 9u:
LABEL_66:
      v36 = pG->deltaTime_70 * 0.1963495463132858;
      a1e = Muku2(a1->ang_A0.y, a1a, v36) + a1->ang_A0.y;
      a1->ang_A0.y = a1e;
      a1->ang_A0.y = LIMIT_ANGLE(a1e);
      MotionMove(a1, 0);
      if ( a1->Timer_40C <= 0.0 )
LABEL_31:
        a1->r_no_2_FE = 4;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      return;
    default:
      return;
  }
}
// F7BE1: variable 'v10' is possibly undefined
// F7E57: variable 'v26' is possibly undefined

//======================================================================
// em31ActEscape
// FO: 0x000F7690 | RVA: 0x000F8290 | VA: 0x004F8290 | address: VERIFIED
// 1.1.0 FO: 0x000F7750 | RVA: 0x000F8350 | VA: 0x004F8350 | code: same
// address taken by: em31_R1_Stamp
//======================================================================
void __cdecl em31ActEscape(cEm31 *a1)
{
  a1->Act_ck_D79 = 1;
  SetPlDamage(a1, em31plemEscape);
}

//======================================================================
// em31_R1_T_Appear
// FO: 0x000F76C0 | RVA: 0x000F82C0 | VA: 0x004F82C0 | address: VERIFIED
// 1.1.0 FO: 0x000F7780 | RVA: 0x000F8380 | VA: 0x004F8380 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Appear(cEm31 *a1)
{
  uint8_t r_no_2_FE; // al

  em31SearchBody(a1);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5C)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) != 0 )
        ++a1->r_no_2_FE;
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5C)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x24u, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x25u, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD4, a1, 0);
      cEm::setStatus(a1, EM_STATUS_ACTIVE);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      break;
    default:
      break;
  }
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Wait
// FO: 0x000F7850 | RVA: 0x000F8450 | VA: 0x004F8450 | address: VERIFIED
// 1.1.0 FO: 0x000F7910 | RVA: 0x000F8510 | VA: 0x004F8510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Wait(cEm31 *a1)
{
  cEm31 *pBody_A84; // ecx
  uint16_t *v2; // edx
  uint8_t v3; // al
  cEm31 *v4; // ecx
  int v5; // edx
  cEm31 *v6; // ecx
  unsigned int v7; // eax
  int *p_Hp_14; // ecx

  em31SearchBody(a1);
  a1->Atk_enable_D7A = 1;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    pBody_A84 = a1->pBody_A84;
    v2 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x44));
    a1->TmpU32_414 = 0;
    if ( pBody_A84 )
    {
      if ( !pBody_A84->type_101 && (pBody_A84->Be_flg_408 & 0x40) != 0 )
        a1->TmpU32_414 = 1;
      if ( cEm31::ckEyeBreak(pBody_A84) )
      {
        v2 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6A));
        a1->TmpU32_414 = 0;
      }
    }
    v3 = 0xA;
    if ( a1->r_no_3_FF )
      v3 = 0;
    MotionSetCore(a1, &a1->Motion_1D8, v2, 0, v3, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  v4 = a1->pBody_A84;
  v5 = 0;
  if ( v4 && (!v4->type_101 && (v4->Be_flg_408 & 0x40) != 0 || cEm31::ckEyeBreak(v4)) )
    v5 = 1;
  if ( a1->TmpU32_414 != v5 )
    a1->r_no_2_FE = 0;
LABEL_20:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
  v6 = a1->pBody_A84;
  if ( v6 && !v6->type_101 )
  {
    if ( (v6->Be_flg_408 & 0x40) != 0 )
    {
LABEL_27:
      a1->yarare_344.flag_24 |= 1u;
      a1->YarareTbl_428[0].flag_24 &= ~1u;
    }
    else if ( !v6->type_101 )
    {
      v7 = 0;
      p_Hp_14 = &v6->Eyelid_D08[0].Hp_14;
      while ( *p_Hp_14 <= 0 )
      {
        ++v7;
        p_Hp_14 += 7;
        if ( v7 >= 4 )
          goto LABEL_27;
      }
    }
  }
  em31BreathSe(a1);
}
// F85D2: variable 'v2' is possibly undefined
// F861C: variable 'v5' is possibly undefined

//======================================================================
// em31_R1_T_Stamp
// FO: 0x000F7A40 | RVA: 0x000F8640 | VA: 0x004F8640 | address: VERIFIED
// 1.1.0 FO: 0x000F7B00 | RVA: 0x000F8700 | VA: 0x004F8700 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Stamp(cEm31 *a1)
{
  _DWORD *pFile_380; // eax
  MOTION_FLAGS_mb v3; // bx
  int v4; // edi
  uint16_t *v5; // edi
  uint8_t a1a; // [esp+1Ch] [ebp+8h]

  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( a1->r_no_3_FF == 1 )
  {
    pFile_380 = a1->pFile_380;
    v3 = 0x41;
    goto LABEL_8;
  }
  pFile_380 = a1->pFile_380;
  v3 = 1;
  if ( a1->r_no_3_FF != 2 )
  {
LABEL_8:
    v4 = pFile_380[0x67];
    a1a = 0xA;
    goto LABEL_9;
  }
  v4 = pFile_380[0x66];
  a1a = 0;
LABEL_9:
  v5 = (uint16_t *)((char *)pFile_380 + v4);
  cEm31::setVoice(a1, 0x19u, 2);
  MotionSetCore(a1, &a1->Motion_1D8, v5, 0, a1a, v3, 0.0, 0);
  ++a1->r_no_2_FE;
LABEL_10:
  if ( MotionMove(a1, 0) )
  {
    if ( a1->r_no_3_FF == 2 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1001201;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
  }
LABEL_14:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
  em31BreathSe(a1);
}

//======================================================================
// em31_R1_T_BerserkStart
// FO: 0x000F7B60 | RVA: 0x000F8760 | VA: 0x004F8760 | address: VERIFIED
// 1.1.0 FO: 0x000F7C20 | RVA: 0x000F8820 | VA: 0x004F8820 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_BerserkStart(cEm31 *a1)
{
  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(a1, 0x19u, 2);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
LABEL_7:
  a1->yarare_344.flag_24 |= 1u;
  a1->YarareTbl_428[0].flag_24 &= ~1u;
}

//======================================================================
// em31_R1_T_BerserkEnd
// FO: 0x000F7C20 | RVA: 0x000F8820 | VA: 0x004F8820 | address: VERIFIED
// 1.1.0 FO: 0x000F7CE0 | RVA: 0x000F88E0 | VA: 0x004F88E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_BerserkEnd(cEm31 *a1)
{
  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x63)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(a1, 0x37u, 2);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
LABEL_7:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Jump
// FO: 0x000F7CE0 | RVA: 0x000F88E0 | VA: 0x004F88E0 | address: VERIFIED
// 1.1.0 FO: 0x000F7DA0 | RVA: 0x000F89A0 | VA: 0x004F89A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Jump(cEm31 *a1)
{
  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4D)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
  }
  else if ( a1->Motion_1D8.Seq_frame_B8 > 18.700001 && a1->Motion_1D8.Seq_frame_B8 < 19.299999 )
  {
    cEm31::setVoice(a1, 0x19u, 2);
  }
LABEL_10:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Catch
// FO: 0x000F7DD0 | RVA: 0x000F89D0 | VA: 0x004F89D0 | address: VERIFIED
// 1.1.0 FO: 0x000F7E90 | RVA: 0x000F8A90 | VA: 0x004F8A90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Catch(cEm31 *a1)
{
  Vec dst; // [esp+Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+18h] [ebp-34h] BYREF

  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    if ( a1->pBody_A84 && (PSMTXInverse(a1->mat_C, inv), PSMTXMultVec(inv, &pPL->pos_94, &dst), dst.z < 3000.0) )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x69)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x58)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x59)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    cEm31::setVoice(a1, 0x19u, 2);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
LABEL_11:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_CatchHit
// FO: 0x000F7F40 | RVA: 0x000F8B40 | VA: 0x004F8B40 | address: VERIFIED
// 1.1.0 FO: 0x000F8000 | RVA: 0x000F8C00 | VA: 0x004F8C00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_CatchHit(cEm31 *a1)
{
  int r_no_2_FE; // eax
  cParts *PartsPtr; // eax

  em31SearchBody(a1);
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5B)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x21u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 0x28u, &PartsPtr->world_70, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1001201;
LABEL_7:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_StepCatch
// FO: 0x000F8050 | RVA: 0x000F8C50 | VA: 0x004F8C50 | address: VERIFIED
// 1.1.0 FO: 0x000F8110 | RVA: 0x000F8D10 | VA: 0x004F8D10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_StepCatch(cEm31 *a1)
{
  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4E)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(a1, 0x19u, 2);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
LABEL_7:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_StepCatchHit
// FO: 0x000F8110 | RVA: 0x000F8D10 | VA: 0x004F8D10 | address: VERIFIED
// 1.1.0 FO: 0x000F81D0 | RVA: 0x000F8DD0 | VA: 0x004F8DD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_StepCatchHit(cEm31 *a1)
{
  int r_no_2_FE; // eax
  cParts *PartsPtr; // eax

  em31SearchBody(a1);
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x51)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x29u, 0x21u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 0x28u, &PartsPtr->world_70, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1001201;
LABEL_7:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_PillarThrow
// FO: 0x000F8220 | RVA: 0x000F8E20 | VA: 0x004F8E20 | address: VERIFIED
// 1.1.0 FO: 0x000F82E0 | RVA: 0x000F8EE0 | VA: 0x004F8EE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_PillarThrow(cEm31 *a1)
{
  cEm31 *pBody_A84; // eax
  struct cEm31::cEm31::cObjPillar *v2; // eax
  _DWORD *pFile_380; // edx
  Vec src; // [esp+10h] [ebp-10h] BYREF

  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm31::setVoice(a1, 0x19u, 2);
    a1->Atk_ck_D78 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      pBody_A84 = a1->pBody_A84;
      if ( pBody_A84 )
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = 2500.0;
        PSMTXMultVec(pBody_A84->mat_C, &src, &src);
        v2 = (struct cEm31::cEm31::cObjPillar *)SetPillar(
                                                  (cModelData *)((char *)a1->pFile_380
                                                               + *((_DWORD *)a1->pFile_380 + 0x7A)),
                                                  (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7B),
                                                  &src,
                                                  &a1->pBody_A84->ang_A0);
        a1->pPillar_A9C = v2;
        if ( v2 )
        {
          pFile_380 = a1->pFile_380;
          cObjPillar::setThrow(
            (cObjPillar *)v2,
            (uint32_t)pFile_380 + pFile_380[0x7C],
            (uint32_t)pFile_380 + pFile_380[0x7D],
            (uint32_t)pFile_380 + pFile_380[0x7E],
            (uint32_t)pFile_380 + pFile_380[0x75],
            0);
        }
      }
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->pPillar_A9C )
      a1->pPillar_A9C = 0;
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      cEm31::setVoice(a1, 0x19u, 2);
  }
LABEL_16:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_Dm_Normal
// FO: 0x000F8420 | RVA: 0x000F9020 | VA: 0x004F9020 | address: VERIFIED
// 1.1.0 FO: 0x000F84E0 | RVA: 0x000F90E0 | VA: 0x004F90E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Dm_Normal(cEm31 *a1)
{
  struct cEm31::cEm31::cObjPillar *pPillar_A9C; // ecx

  a1->Be_flg_408 |= 0x10u;
  em31SearchBody(a1);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pPillar_A9C = a1->pPillar_A9C;
    if ( pPillar_A9C )
    {
      cObjPillar::setFall(
        (cObjPillar *)pPillar_A9C,
        (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7D),
        (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F));
      a1->pPillar_A9C = 0;
    }
    a1->Total_damage_CF0 = 0;
    cEm31::setVoice(a1, 0x1Cu, 2);
    a1->yarare_344.flag_24 &= ~1u;
    a1->YarareTbl_428[0].flag_24 |= 1u;
    a1->flag_3D0 &= ~1u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1201;
}

//======================================================================
// em31_R1_T_Down
// FO: 0x000F8530 | RVA: 0x000F9130 | VA: 0x004F9130 | address: VERIFIED
// 1.1.0 FO: 0x000F85F0 | RVA: 0x000F91F0 | VA: 0x004F91F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Down(cEm31 *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v2; // edx
  uint16_t *v3; // ecx
  struct cEm31::cEm31::cObjPillar *pPillar_A9C; // ecx
  uint8_t Hokan_D7C; // cl
  uint16_t *v6; // edx
  uint16_t *v7; // ecx
  uint16_t *v8; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]
  float start_seq_framea; // [esp+0h] [ebp-Ch]
  float start_seq_frameb; // [esp+0h] [ebp-Ch]
  float start_seq_framec; // [esp+0h] [ebp-Ch]

  a1->Be_flg_408 |= 0x10u;
  em31SearchBody(a1);
  a1->Atk_enable_D7A = 1;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      v2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x53]);
      v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x54]);
      if ( a1->r_no_3_FF )
        MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v2, v3, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFAFFF | 0x1000;
      pPillar_A9C = a1->pPillar_A9C;
      if ( pPillar_A9C )
      {
        cObjPillar::setFall(
          (cObjPillar *)pPillar_A9C,
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7D),
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F));
        a1->pPillar_A9C = 0;
      }
      a1->Total_damage_CF0 = 0;
      cEm31::setVoice(a1, 0x1Cu, 2);
      a1->yarare_344.flag_24 &= ~1u;
      a1->YarareTbl_428[0].flag_24 |= 1u;
      a1->flag_3D0 &= ~1u;
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 1u:
LABEL_8:
      if ( !MotionMove(a1, 0) )
        return;
      a1->Be_flg_408 &= ~0x2000u;
      a1->Hokan_D7C = 0;
      goto LABEL_10;
    case 2u:
      Hokan_D7C = a1->Hokan_D7C;
      start_seq_framea = 0.0;
      v6 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x55));
      if ( a1->r_no_3_FF )
        MotionSetCore(a1, &a1->Motion_1D8, v6, 0, Hokan_D7C, (MOTION_FLAGS_mb)0x45u, start_seq_framea, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v6, 0, Hokan_D7C, (MOTION_FLAGS_mb)5u, start_seq_framea, 0);
      a1->yarare_344.flag_24 |= 1u;
      a1->YarareTbl_428[0].flag_24 &= ~1u;
      a1->Timer_40C = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      if ( !((int)a1->Timer_40C % 3) )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x17u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->Timer_40C = pG->deltaTime_70 + a1->Timer_40C;
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) != 0 )
LABEL_10:
        ++a1->r_no_2_FE;
      else
        em31BreathSe(a1);
      return;
    case 4u:
      start_seq_frameb = 0.0;
      v7 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x56));
      if ( a1->r_no_3_FF )
        MotionSetCore(a1, &a1->Motion_1D8, v7, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frameb, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v7, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frameb, 0);
      if ( (a1->Be_flg_408 & 0x2000) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->yarare_344.flag_24 &= ~1u;
      a1->YarareTbl_428[0].flag_24 |= 1u;
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 5u:
LABEL_25:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      return;
    case 6u:
      start_seq_framec = 0.0;
      v8 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x52));
      if ( a1->r_no_3_FF )
        MotionSetCore(a1, &a1->Motion_1D8, v8, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_framec, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v8, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_framec, 0);
      a1->yarare_344.flag_24 |= 1u;
      a1->YarareTbl_428[0].flag_24 &= ~1u;
      cEm31::setVoice(a1, 0x1Cu, 2);
      ++a1->r_no_2_FE;
      goto LABEL_31;
    case 7u:
LABEL_31:
      if ( !((int)a1->Timer_40C % 3) )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x17u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->Timer_40C = pG->deltaTime_70 + a1->Timer_40C;
      if ( MotionMove(a1, 0) )
      {
        a1->Hokan_D7C = 0;
        a1->r_no_2_FE = 2;
      }
      else if ( (a1->flag_3D0 & 1) != 0 )
      {
        a1->r_no_2_FE = 4;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em31_R1_T_Dm_Crane
// FO: 0x000F8990 | RVA: 0x000F9590 | VA: 0x004F9590 | address: VERIFIED
// 1.1.0 FO: 0x000F8A50 | RVA: 0x000F9650 | VA: 0x004F9650 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Dm_Crane(cEm31 *a1)
{
  uint16_t *v1; // ecx
  struct cEm31::cEm31::cObjPillar *pPillar_A9C; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->Be_flg_408 |= 0x10u;
  em31SearchBody(a1);
  a1->Atk_enable_D7A = 1;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    v1 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x57));
    if ( a1->r_no_3_FF )
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v1, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    pPillar_A9C = a1->pPillar_A9C;
    if ( pPillar_A9C )
    {
      cObjPillar::setFall(
        (cObjPillar *)pPillar_A9C,
        (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7D),
        (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F));
      a1->pPillar_A9C = 0;
    }
    cEm31::setVoice(a1, 0x1Cu, 2);
    a1->yarare_344.flag_24 |= 1u;
    a1->YarareTbl_428[0].flag_24 &= ~1u;
    a1->flag_3D0 &= ~1u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    LifeDownSet(a1, a1->hp_max_326 / 0x14, 0);
    *(_WORD *)&a1->r_no_0_FC = 0x1F01;
    a1->r_no_2_FE = 2;
  }
}

//======================================================================
// em31_R1_T_Dm_Climb
// FO: 0x000F8AF0 | RVA: 0x000F96F0 | VA: 0x004F96F0 | address: VERIFIED
// 1.1.0 FO: 0x000F8BB0 | RVA: 0x000F97B0 | VA: 0x004F97B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Dm_Climb(cEm31 *a1)
{
  a1->Be_flg_408 |= 0x10u;
  em31SearchBody(a1);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x55)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->Total_damage_CF0 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) || a1->Motion_1D8.Seq_frame_B8 > 40.700001 && a1->Motion_1D8.Seq_frame_B8 < 41.299999 )
        goto LABEL_6;
      goto LABEL_12;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x81)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x30u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      if ( MotionMove(a1, 0) )
      {
LABEL_6:
        ++a1->r_no_2_FE;
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 77.699997 && a1->Motion_1D8.Seq_frame_B8 < 78.300003 )
          cEm31::setVoice(a1, 0x1Fu, 0x96);
LABEL_12:
        em31BreathSe(a1);
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x56)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->yarare_344.flag_24 &= ~1u;
      a1->YarareTbl_428[0].flag_24 |= 1u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x35u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      cEm31::setVoice(a1, 0x37u, 2);
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 5u:
LABEL_14:
      if ( MotionMove(a1, 0) )
      {
        LifeDownSet(a1, a1->hp_max_326 / 0x14, 0);
        *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em31AtkCk
// FO: 0x000F8D80 | RVA: 0x000F9980 | VA: 0x004F9980 | address: VERIFIED
// 1.1.0 FO: 0x000F8E40 | RVA: 0x000F9A40 | VA: 0x004F9A40 | code: same
// called by: em31_R1_Dash, em31_R1_Jump, em31_R1_Kick, em31_R1_Stamp, em31_R1_T_Atk, em31_R1_Walk
//======================================================================
int __usercall em31AtkCk@<eax>(cEm31 *a1@<eax>, Vec *a2@<esi>, Vec *pPosOld, int a4)
{
  ATK_INFO *v5; // eax
  int v6; // eax
  cPlayer *v7; // eax
  cPlayer *Scale; // [esp+0h] [ebp-10h]
  Vec *v10; // [esp+4h] [ebp-Ch]

  em31PillarAtkCk(a1, v10);
  if ( a1->Atk_ck_D78 )
    return 0;
  v5 = &stru_7F6890[a4];
  if ( pG->playerHpCur_4FB4 <= 1 )
    v5->flag_A &= ~4u;
  else
    v5->flag_A |= 4u;
  v6 = EmAtkHitCk(&stru_7F6890[a4], a2, pPosOld, 1u);
  if ( !v6 || (v6 & 1) == 0 )
    return 0;
  a1->Be_flg_408 |= 0x400u;
  a1->Atk_ck_D78 = 1;
  switch ( a4 )
  {
    case 0:
      SndCall(8u, 0x2Au, &pPL->pos_94, a1->id_100, 0, pPL);
      pPL->pos_94.x = a2->x;
      pPL->pos_94.z = a2->z;
      SetPlDamage(a1, plem31_dm_Stamp);
      break;
    case 1:
      SndCall(8u, 0x2Au, &pPL->pos_94, a1->id_100, 0, pPL);
      pPL->pos_94.x = a2->x;
      pPL->pos_94.z = a2->z;
      SetPlDamage(a1, plem31_dm_Stamp);
      pPL->r_no_3_FF = 1;
      break;
    case 2:
      SndCall(8u, 0x2Au, &pPL->pos_94, a1->id_100, 0, pPL);
      pPL->pos_94.x = a2->x;
      pPL->pos_94.z = a2->z;
      SetPlDamage(a1, plem31_dm_Stamp);
      pPL->r_no_3_FF = 3;
      break;
    case 3:
      EmPlBloodSet2(a1, a2, 1u, 0x29u, 0x3Du);
      SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
      v7 = pPL;
      Scale = pPL;
      if ( pG->playerHpCur_4FB4 > 0 )
        goto LABEL_20;
      goto LABEL_19;
    case 4:
      SndCall(8u, 0x2Au, &pPL->pos_94, a1->id_100, 0, pPL);
      SetPlDamage(a1, plem31_dm_Stamp);
      pPL->r_no_3_FF = 2;
      break;
    case 5:
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        em31PlHeadLost();
      }
      goto LABEL_24;
    case 6:
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        em31PlHeadLost();
      }
      SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
      v7 = pPL;
      Scale = pPL;
      if ( pG->playerHpCur_4FB4 > 0 )
LABEL_20:
        EstSet_0(v7, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Bu, ESP_CORE_FLAG_NONE, 0, Scale, 0);
      else
LABEL_19:
        EstSet_0(v7, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Au, ESP_CORE_FLAG_NONE, 0, Scale, 0);
      PlSetDamage(8, 0, 0);
      break;
    case 7:
LABEL_24:
      SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
      break;
    default:
      break;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  return 1;
}
// F9A4B: variable 'v10' is possibly undefined

//======================================================================
// em31TailAtkCk
// FO: 0x000F9290 | RVA: 0x000F9E90 | VA: 0x004F9E90 | address: VERIFIED
// 1.1.0 FO: 0x000F9350 | RVA: 0x000F9F50 | VA: 0x004F9F50 | code: same
// called by: cEm31::move
//======================================================================
void __usercall em31TailAtkCk(cEm31 *a1@<eax>)
{
  cModel **pTail_A8C; // edi
  unsigned int v3; // ecx
  cObj16 **v4; // eax
  unsigned __int16 Ten_se_wait_D04; // ax
  unsigned __int16 v6; // cx
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v9; // eax
  bool v10; // zf
  int v11; // [esp+14h] [ebp-Ch]
  cObj16 **v12; // [esp+18h] [ebp-8h]
  uint8_t Atk_ck_D78; // [esp+1Fh] [ebp-1h]

  if ( !a1->type_101 && a1->hp_324 > 0 )
  {
    pTail_A8C = a1->pTail_A8C;
    v3 = 0;
    v4 = a1->pTail_A8C;
    while ( !*v4 )
    {
      ++v3;
      ++v4;
      if ( v3 >= 4 )
        goto LABEL_12;
    }
    if ( a1->Ten_se_wait_D04 )
    {
      Ten_se_wait_D04 = a1->Ten_se_wait_D04;
      v6 = (int)(pG->deltaTime_70 * 64.0);
      if ( Ten_se_wait_D04 <= v6 )
        a1->Ten_se_wait_D04 = 0;
      else
        a1->Ten_se_wait_D04 = Ten_se_wait_D04 - v6;
    }
    else
    {
      a1->Ten_se_wait_D04 = 0x740;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      SndCall(8u, 9u, &PartsPtr->world_70, a1->id_100, 0, a1);
    }
LABEL_12:
    em31SmallTentacleMove(a1);
    Atk_ck_D78 = a1->Atk_ck_D78;
    a1->Atk_ck_D78 = 0;
    v12 = a1->pTail_A8C;
    v11 = 4;
    do
    {
      if ( *pTail_A8C )
      {
        p_world_70 = &cModel::getPartsPtr(*pTail_A8C, 7)->world_70;
        em31PillarAtkCk(a1, p_world_70);
        if ( !a1->Atk_ck_D78 )
        {
          if ( pG->playerHpCur_4FB4 <= 1 )
            stru_7F6900.flag_A &= ~4u;
          else
            stru_7F6900.flag_A |= 4u;
          v9 = EmAtkHitCk(&stru_7F6900, p_world_70, &a1->pos_94, 1u);
          if ( v9 )
          {
            if ( (v9 & 1) != 0 )
            {
              a1->Be_flg_408 |= 0x400u;
              a1->Atk_ck_D78 = 1;
              SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
            }
          }
        }
      }
      pTail_A8C = v12 + 1;
      v10 = v11-- == 1;
      ++v12;
    }
    while ( !v10 );
    a1->Atk_ck_D78 = Atk_ck_D78;
  }
}

//======================================================================
// cEm31::cEm31
// FO: 0x000F94F0 | RVA: 0x000FA0F0 | VA: 0x004FA0F0 | address: VERIFIED
// 1.1.0 FO: 0x000F95B0 | RVA: 0x000FA1B0 | VA: 0x004FA1B0 | code: same
// called by: nobody found
//======================================================================
cEm31 *__thiscall cEm31::cEm31(cEm31 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm31::`vftable';
  return this;
}

//======================================================================
// cEm31::cEm31_dtor_0
// FO: 0x000F9510 | RVA: 0x000FA110 | VA: 0x004FA110 | address: VERIFIED
// 1.1.0 FO: 0x000F95D0 | RVA: 0x000FA1D0 | VA: 0x004FA1D0 | code: same
// GameCube name: cEm31::~cEm31
// called by: nobody found
//======================================================================
void __thiscall cEm31::cEm31_dtor_0(cEm31 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm31_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm31::cEm31_dtor
// FO: 0x000F9530 | RVA: 0x000FA130 | VA: 0x004FA130 | address: VERIFIED
// 1.1.0 FO: 0x000F95F0 | RVA: 0x000FA1F0 | VA: 0x004FA1F0 | code: same
// GameCube name: cEm31::~cEm31
// called by: nobody found
//======================================================================
cEm31 *__thiscall cEm31::cEm31_dtor(cEm31 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm31_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm31::move
// FO: 0x000F9550 | RVA: 0x000FA150 | VA: 0x004FA150 | address: VERIFIED
// 1.1.0 FO: 0x000F9610 | RVA: 0x000FA210 | VA: 0x004FA210 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm31::move(cEm31 *this)
{
  unsigned __int16 v2; // cx
  unsigned __int16 Flash_timer_D06; // ax

  this->Be_flg_408 &= ~0x100u;
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
      em31DmCkT(this);
    else
      em31DmCk(this);
  }
  this->Be_flg_408 &= 0xFFFF7960;
  if ( this->Atk_wait_CD8 > 0.0 )
    this->Atk_wait_CD8 = this->Atk_wait_CD8 - pG->deltaTime_70;
  if ( this->Atk_wait2_CEC > 0.0 )
    this->Atk_wait2_CEC = this->Atk_wait2_CEC - pG->deltaTime_70;
  if ( (this->Be_flg_408 & 0x40) == 0 && this->Berserk_wait_CDC > 0.0 )
    this->Berserk_wait_CDC = this->Berserk_wait_CDC - pG->deltaTime_70;
  if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    this->Atk_wait_CD8 = 60.0;
    this->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
    this->Atk_wait_CD8 = this->Atk_wait_CD8;
  }
  if ( this->Flash_timer_D06 )
  {
    v2 = (int)(pG->deltaTime_70 * 64.0);
    Flash_timer_D06 = this->Flash_timer_D06;
    if ( Flash_timer_D06 <= v2 )
      this->Flash_timer_D06 = 0;
    else
      this->Flash_timer_D06 = Flash_timer_D06 - v2;
  }
  em31RouteCk(this);
  em31_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em31EyelidMove(this);
    if ( this->type_101 == 1 )
      em31TenMatCalc(this);
    else
      cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    if ( !this->type_101 )
    {
      Em31ClothMove2(this, &this->Cloth2_B08);
      if ( (this->Be_flg_408 & 0x200) == 0 )
        PenClothMove3(this, &this->Cloth3_B68, 0, 1);
      if ( this->hp_324 > 0 )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Du, ESP_CORE_FLAG_NONE, 0, this, 0);
    }
    em31TailAtkCk(this);
    em31FootSe(this);
    em31BreathSeStopCk(this);
    em31WeakMove(this);
  }
}

//======================================================================
// em31_R1_Walk
// FO: 0x000F9820 | RVA: 0x000FA420 | VA: 0x004FA420 | address: VERIFIED
// 1.1.0 FO: 0x000F98E0 | RVA: 0x000FA4E0 | VA: 0x004FA4E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Walk(cEm31 *a1)
{
  _DWORD *pFile_380; // eax
  double v2; // st7
  Vec *p_pos_94; // ebx
  double v4; // st6
  cParts *PartsPtr; // eax
  float y; // edx
  float z; // ecx
  float v8; // edx
  cParts *v9; // eax
  float v10; // ecx
  float v11; // edx
  Vec *p_world_70; // ebx
  float v13; // edx
  cEm31 *pTen_A88; // ecx
  GLOBAL_WK *v15; // eax
  GLOBAL_WK *v16; // ecx
  float a4; // [esp+4h] [ebp-2Ch]
  float pOfs; // [esp+10h] [ebp-20h]
  float pOfsa; // [esp+10h] [ebp-20h]
  float pOfsb; // [esp+10h] [ebp-20h]
  float pOfsc; // [esp+10h] [ebp-20h]
  Vec *pOfsd; // [esp+10h] [ebp-20h]
  Vec v23; // [esp+14h] [ebp-1Ch] BYREF
  Vec v24; // [esp+20h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_39;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a4 = 3.0;
    if ( (a1->Be_flg_408 & 0x40) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x38]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x39]),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        a4,
        0);
      a1->Timer_40C = 5.0;
      v2 = 1.0 - pG->deltaTime_70 + 5.0;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xB]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xC]),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        a4,
        0);
      a1->Timer_40C = 2.0;
      v2 = 1.0 - pG->deltaTime_70 + 2.0;
    }
    a1->Timer_40C = v2;
    ++a1->r_no_2_FE;
  }
  p_pos_94 = &a1->pos_94;
  pOfs = pG->deltaTime_70 * 0.04908738657832146;
  pOfsa = Muku(&a1->pos_94, &a1->Go_pos_A74, a1->ang_A0.y, pOfs) + a1->ang_A0.y;
  a1->ang_A0.y = pOfsa;
  a1->ang_A0.y = LIMIT_ANGLE(pOfsa);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Timer_40C <= 0.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
      goto LABEL_39;
    }
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    if ( a1->l_pl_378 > 64000000.0 )
    {
      pOfsb = a1->pos_94.y - pPL->pos_94.y;
      v4 = pOfsb;
      if ( pOfsb < 0.0 )
      {
        pOfsc = -v4;
        v4 = pOfsc;
      }
      if ( a1->Berserk_wait_CDC <= 0.0
        && a1->Go_rot_A54 < 0.52359879
        && v4 < 100.0
        && (a1->Be_flg_408 & 0x40) == 0
        && pG->dynamicDifficultyLevel_4F98 >= 2u )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
        goto LABEL_39;
      }
    }
  }
  if ( !em31AtkRtnCk(a1) )
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 7);
      y = a1->pos_94.y;
      v23.x = p_pos_94->x;
      z = a1->pos_94.z;
      PartsPtr = (cParts *)((char *)PartsPtr + 0x70);
      v23.y = y;
      v23.z = z;
      LODWORD(v24.x) = PartsPtr->__vftable;
      LODWORD(v24.y) = PartsPtr->be_flag_4;
      v8 = *(float *)&PartsPtr->pNext_8;
      pOfsd = (Vec *)PartsPtr;
      v24.y = v24.y + 500.0;
      v24.z = v8;
      em31AtkCk(a1, &v24, &v23, 0);
      EstSet_0(0, 0xFFFFFFFF, pOfsd, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      v9 = cModel::getPartsPtr(a1, 0xD);
      v10 = a1->pos_94.y;
      v23.x = p_pos_94->x;
      v11 = a1->pos_94.z;
      p_world_70 = &v9->world_70;
      v23.y = v10;
      v23.z = v11;
      v24.x = v9->world_70.x;
      v24.y = v9->world_70.y;
      v13 = v9->world_70.z;
      v24.y = v24.y + 500.0;
      v24.z = v13;
      em31AtkCk(a1, &v24, &v23, 0);
      EstSet_0(0, 0xFFFFFFFF, p_world_70, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( a1->Go_rot_A54 <= 0.7853981852531433 )
    {
      if ( a1->l_pl_378 >= 12250000.0 )
      {
        pTen_A88 = a1->pTen_A88;
        if ( !pTen_A88 || !cEm31::ckAtkHit(pTen_A88) )
          goto LABEL_39;
        a1->Atk_wait_CD8 = 60.0;
        v15 = pG;
        a1->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
        v16 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          a1->Atk_wait_CD8 = 90.0;
          a1->Atk_wait_CD8 = 1.0 - v15->deltaTime_70 + 90.0;
        }
        if ( v16->dynamicDifficultyLevel_4F98 < 2u )
        {
          a1->Atk_wait_CD8 = 120.0;
          a1->Atk_wait_CD8 = 1.0 - v15->deltaTime_70 + 120.0;
        }
        if ( v16->dynamicDifficultyLevel_4F98 > 6u )
        {
          a1->Atk_wait_CD8 = 30.0;
          a1->Atk_wait_CD8 = 1.0 - v15->deltaTime_70 + 30.0;
        }
        if ( v16->dynamicDifficultyLevel_4F98 >= 0xAu )
          a1->Atk_wait_CD8 = 0.0;
      }
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
LABEL_39:
  if ( !em31JumpCk(a1)
    && !em31BridgeJumpCk(a1)
    && (pPL->pos_94.x < -49000.0 && a1->pos_94.x > -39000.0 && a1->pos_94.x < -35000.0 && a1->pos_94.z > 55000.0
     || pPL->pos_94.x > -39000.0 && a1->pos_94.x < -49000.0) )
  {
    a1->Vs_cnt_D7B = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em31_R1_Dash
// FO: 0x000F9E30 | RVA: 0x000FAA30 | VA: 0x004FAA30 | address: VERIFIED
// 1.1.0 FO: 0x000F9EF0 | RVA: 0x000FAAF0 | VA: 0x004FAAF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Dash(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax
  GLOBAL_WK *v2; // eax
  Vec *p_pos_94; // ebx
  double v4; // st7
  double v5; // st6
  cEm31 *v6; // ecx
  cEm31 *v7; // eax
  cParts *PartsPtr; // eax
  float y; // ecx
  float z; // edx
  cParts *v11; // eax
  float v12; // edx
  float v13; // ecx
  Vec *p_world_70; // ebx
  float v15; // ecx
  float pOfs; // [esp+10h] [ebp-20h]
  float pOfsa; // [esp+10h] [ebp-20h]
  Vec *pOfsb; // [esp+10h] [ebp-20h]
  Vec v19; // [esp+14h] [ebp-1Ch] BYREF
  cUnit v20; // [esp+20h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x8000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_30;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      3.0,
      0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1801;
    a1->Timer_40C = 5.0;
    v2 = pG;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Timer_40C = 3.0;
      a1->Timer_40C = 1.0 - v2->deltaTime_70 + 3.0;
    }
    ++a1->r_no_2_FE;
  }
  p_pos_94 = &a1->pos_94;
  pOfs = pG->deltaTime_70 * 0.04908738657832146;
  pOfsa = Muku(&a1->pos_94, &a1->Go_pos_A74, a1->ang_A0.y, pOfs) + a1->ang_A0.y;
  a1->ang_A0.y = pOfsa;
  a1->ang_A0.y = LIMIT_ANGLE(pOfsa);
  v4 = 0.0;
  v5 = 2.35619455575943;
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Timer_40C <= 0.0 || (a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70, a1->Go_rot_A54 > 2.35619455575943) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      goto LABEL_30;
    }
    v5 = 2.35619455575943;
    v4 = 0.0;
  }
  if ( a1->Go_rot_A54 <= v5 )
  {
    v7 = a1->pTen_A88;
    if ( v7 && v7->type_101 == 1 && (v7->Be_flg_408 & 0x400) != 0 && v4 < a1->Timer_40C )
      a1->Timer_40C = 1.0;
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 7);
      y = a1->pos_94.y;
      v19.x = p_pos_94->x;
      z = a1->pos_94.z;
      PartsPtr = (cParts *)((char *)PartsPtr + 0x70);
      v19.y = y;
      v19.z = z;
      v20 = PartsPtr->cUnit;
      pOfsb = (Vec *)PartsPtr;
      *(float *)&v20.be_flag_4 = *(float *)&v20.be_flag_4 + 500.0;
      em31AtkCk(a1, (Vec *)&v20, &v19, 0);
      EstSet_0(0, 0xFFFFFFFF, pOfsb, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      v11 = cModel::getPartsPtr(a1, 0xD);
      v12 = a1->pos_94.y;
      v19.x = p_pos_94->x;
      v13 = a1->pos_94.z;
      p_world_70 = &v11->world_70;
      v19.y = v12;
      v19.z = v13;
      v20.__vftable = (cUnit_vtbl *)LODWORD(v11->world_70.x);
      v20.be_flag_4 = LODWORD(v11->world_70.y);
      v15 = v11->world_70.z;
      *(float *)&v20.be_flag_4 = *(float *)&v20.be_flag_4 + 500.0;
      *(float *)&v20.pNext_8 = v15;
      em31AtkCk(a1, (Vec *)&v20, &v19, 0);
      EstSet_0(0, 0xFFFFFFFF, p_world_70, 0, 0x29u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else if ( Rnd() % 0xA < 5 )
  {
    v6 = a1->pTen_A88;
    if ( v6 )
      cEm31::setWait(v6);
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
  }
LABEL_30:
  if ( pPL->pos_94.x < -49000.0 && a1->pos_94.x > -39000.0 && a1->pos_94.x < -35000.0 && a1->pos_94.z > 55000.0
    || pPL->pos_94.x > -39000.0 && a1->pos_94.x < -49000.0 )
  {
    a1->Vs_cnt_D7B = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em31_R1_Jump
// FO: 0x000FA2E0 | RVA: 0x000FAEE0 | VA: 0x004FAEE0 | address: VERIFIED
// 1.1.0 FO: 0x000FA3A0 | RVA: 0x000FAFA0 | VA: 0x004FAFA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Jump(cEm31 *a1)
{
  cEm31 *pTen_A88; // eax
  float y; // ecx
  float x; // eax
  float z; // edx
  int v5; // eax
  cParts *PartsPtr; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  Vec b; // [esp+14h] [ebp-1Ch] BYREF
  Vec src; // [esp+20h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x80u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
      0xAu,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1501;
    PSVECSubtract(&a1->Target_pos_CC8, &a1->pos_94, &a1->TmpV_41C);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x18u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->Atk_ck_D78 = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    PSVECScale(&a1->TmpV_41C, &b, 0.1);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
    PSVECSubtract(&a1->TmpV_41C, &b, &a1->TmpV_41C);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  }
  else
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    x = a1->pos_94.x;
    z = a1->pos_94.z;
    src.y = a1->pos_94.y;
    y = src.y;
    src.x = x;
    b.x = x;
    src.y = src.y + 250.0;
    src.z = z;
    b.y = y;
    b.z = z;
    em31PillarAtkCk(a1, &src);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68D0.flag_A &= ~4u;
      else
        stru_7F68D0.flag_A |= 4u;
      v5 = EmAtkHitCk(&stru_7F68D0, &src, &b, 1u);
      if ( v5 )
      {
        if ( (v5 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          SndCall(8u, 0x2Au, &pPL->pos_94, a1->id_100, 0, pPL);
          SetPlDamage(a1, plem31_dm_Stamp);
          pPL->r_no_3_FF = 2;
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    PartsPtr = cModel::getPartsPtr(a1, 6);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(a1, &src, &b, 0);
    v7 = cModel::getPartsPtr(a1, 0xC);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(v7->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(a1, &src, &b, 0);
    v8 = cModel::getPartsPtr(a1, 0x12);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(v8->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(a1, &src, &b, 0);
    v9 = cModel::getPartsPtr(a1, 0x18);
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(v9->mat_C, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(a1, &src, &b, 0);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_A54 <= 0.7853981852531433 )
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
}

//======================================================================
// em31_R1_Stamp
// FO: 0x000FA790 | RVA: 0x000FB390 | VA: 0x004FB390 | address: VERIFIED
// 1.1.0 FO: 0x000FA850 | RVA: 0x000FB450 | VA: 0x004FB450 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Stamp(cEm31 *a1)
{
  uint8_t r_no_3_FF; // bl
  _DWORD *pFile_380; // edx
  int v3; // ecx
  uint16_t *v4; // eax
  uint16_t *v5; // ecx
  MOTION_FLAGS_mb v6; // dx
  cEm31 *pTen_A88; // esi
  GLOBAL_WK *v8; // eax
  GLOBAL_WK *v9; // ecx
  int v10; // ebx
  cParts *PartsPtr; // eax
  double v12; // st7
  float x; // ecx
  float y; // edx
  float z; // ecx
  cParts *v16; // eax
  double v17; // st7
  float v18; // ecx
  float v19; // edx
  float v20; // ecx
  Vec dst; // [esp+14h] [ebp-58h] BYREF
  Vec v22; // [esp+20h] [ebp-4Ch] BYREF
  Vec src; // [esp+2Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+38h] [ebp-34h] BYREF

  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( dst.x <= -300.0 || dst.x >= 300.0 )
      a1->r_no_3_FF = 2;
    else
      a1->r_no_3_FF = Rnd() % 3;
    r_no_3_FF = a1->r_no_3_FF;
    pFile_380 = a1->pFile_380;
    if ( r_no_3_FF == 1 )
    {
      v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x25]);
      v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x26]);
      v6 = 0x41;
    }
    else
    {
      if ( r_no_3_FF == 2 )
      {
        v3 = pFile_380[0x28];
        v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x27]);
      }
      else
      {
        v3 = pFile_380[0x26];
        v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x25]);
      }
      v5 = (uint16_t *)((char *)pFile_380 + v3);
      v6 = 1;
    }
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
    {
      *(_WORD *)&pTen_A88->r_no_0_FC = 0x1601;
      pTen_A88->r_no_2_FE = 0;
      pTen_A88->r_no_3_FF = r_no_3_FF;
    }
    MotionSetCore(a1, &a1->Motion_1D8, v4, v5, 0xAu, v6, 0.0, 0);
    *(_WORD *)&a1->Atk_ck_D78 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->Atk_ck_D78 )
    {
      if ( (a1->Be_flg_408 & 0x40) != 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
      }
      else
      {
        a1->Atk_wait_CD8 = 60.0;
        v8 = pG;
        a1->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
        v9 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          a1->Atk_wait_CD8 = 90.0;
          a1->Atk_wait_CD8 = 1.0 - v8->deltaTime_70 + 90.0;
        }
        if ( v9->dynamicDifficultyLevel_4F98 < 2u )
        {
          a1->Atk_wait_CD8 = 120.0;
          a1->Atk_wait_CD8 = 1.0 - v8->deltaTime_70 + 120.0;
        }
        if ( v9->dynamicDifficultyLevel_4F98 > 6u )
        {
          a1->Atk_wait_CD8 = 30.0;
          a1->Atk_wait_CD8 = 1.0 - v8->deltaTime_70 + 30.0;
        }
        if ( v9->dynamicDifficultyLevel_4F98 >= 0xAu )
          a1->Atk_wait_CD8 = 0.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
  else
  {
    v10 = 1;
    if ( a1->r_no_3_FF == 2 )
      v10 = 2;
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0xC);
        v12 = 3000.0;
      }
      else
      {
        PartsPtr = cModel::getPartsPtr(a1, 6);
        v12 = -3000.0;
      }
      x = a1->pos_94.x;
      src.x = v12;
      y = a1->pos_94.y;
      v22.x = x;
      src.y = 0.0;
      z = a1->pos_94.z;
      src.z = 0.0;
      v22.y = y;
      v22.z = z;
      PSMTXMultVec(PartsPtr->mat_C, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, 0, 0x29u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      src.y = src.y + 250.0;
      em31AtkCk(a1, &src, &v22, v10);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    {
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        v16 = cModel::getPartsPtr(a1, 6);
        v17 = -3000.0;
      }
      else
      {
        v16 = cModel::getPartsPtr(a1, 0xC);
        v17 = 3000.0;
      }
      v18 = a1->pos_94.x;
      src.x = v17;
      v19 = a1->pos_94.y;
      v22.x = v18;
      src.y = 0.0;
      v20 = a1->pos_94.z;
      src.z = 0.0;
      v22.y = v19;
      v22.z = v20;
      PSMTXMultVec(v16->mat_C, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, 0, 0x29u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      src.y = src.y + 250.0;
      em31AtkCk(a1, &src, &v22, v10);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && !a1->Act_ck_D79
      && !a1->Atk_ck_D78
      && dst.x > -2500.0
      && dst.x < 2500.0
      && dst.y > -500.0
      && dst.y < 500.0
      && dst.z > 0.0
      && dst.z < 5000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em31ActEscape,
        (int)a1,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
}
// FB5FB: conditional instruction was optimized away because al.1!=0

//======================================================================
// em31_R1_Kick
// FO: 0x000FAD80 | RVA: 0x000FB980 | VA: 0x004FB980 | address: VERIFIED
// 1.1.0 FO: 0x000FAE40 | RVA: 0x000FBA40 | VA: 0x004FBA40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_Kick(cEm31 *a1)
{
  uint8_t v1; // al
  _DWORD *pFile_380; // edx
  MOTION_FLAGS_mb v3; // si
  uint16_t *v4; // eax
  uint16_t *v5; // ecx
  cEm31 *pTen_A88; // edx
  cEm31 *v7; // ecx
  GLOBAL_WK *v8; // eax
  GLOBAL_WK *v9; // ecx
  bool v10; // zf
  float y; // edx
  float z; // eax
  float *v13; // ebx
  double v14; // st7
  Vec v15; // [esp+14h] [ebp-1Ch] BYREF
  Vec src; // [esp+20h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = Rnd();
    pFile_380 = a1->pFile_380;
    v1 &= 1u;
    a1->r_no_3_FF = v1;
    v3 = 1;
    if ( v1 == 1 )
      v3 = 0x41;
    v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x23]);
    v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x24]);
    pTen_A88 = a1->pTen_A88;
    if ( pTen_A88 && pTen_A88->type_101 == 1 )
      *(_DWORD *)&pTen_A88->r_no_0_FC = 0x1201;
    MotionSetCore(a1, &a1->Motion_1D8, v4, v5, 0xAu, v3, 0.0, 0);
    v7 = a1->pTen_A88;
    if ( v7 )
      cEm31::setVoice(v7, 0x19u, 0x5A);
    a1->Atk_ck_D78 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->Atk_ck_D78 )
    {
      if ( (a1->Be_flg_408 & 0x40) != 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
      }
      else
      {
        a1->Atk_wait_CD8 = 60.0;
        v8 = pG;
        a1->Atk_wait_CD8 = 1.0 - pG->deltaTime_70 + 60.0;
        v9 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        {
          a1->Atk_wait_CD8 = 90.0;
          a1->Atk_wait_CD8 = 1.0 - v8->deltaTime_70 + 90.0;
        }
        if ( v9->dynamicDifficultyLevel_4F98 < 2u )
        {
          a1->Atk_wait_CD8 = 120.0;
          a1->Atk_wait_CD8 = 1.0 - v8->deltaTime_70 + 120.0;
        }
        if ( v9->dynamicDifficultyLevel_4F98 > 6u )
        {
          a1->Atk_wait_CD8 = 30.0;
          a1->Atk_wait_CD8 = 1.0 - v8->deltaTime_70 + 30.0;
        }
        if ( v9->dynamicDifficultyLevel_4F98 >= 0xAu )
          a1->Atk_wait_CD8 = 0.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    v10 = (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0;
    y = a1->pos_94.y;
    z = a1->pos_94.z;
    v15.x = a1->pos_94.x;
    v15.y = y;
    v15.z = z;
    if ( v10 )
    {
      src.x = 3000.0;
      src.y = 0.0;
      v13 = cModel::getPartsPtr(a1, 0xC)->mat_C[0];
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(a1, &src, &v15, 3);
      src.x = 2500.0;
      src.y = 0.0;
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(a1, &src, &v15, 3);
      v14 = 2000.0;
    }
    else
    {
      src.x = -3000.0;
      src.y = 0.0;
      v13 = cModel::getPartsPtr(a1, 6)->mat_C[0];
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(a1, &src, &v15, 3);
      src.x = -2500.0;
      src.y = 0.0;
      src.z = 0.0;
      PSMTXMultVec((const float (*)[4])v13, &src, &src);
      src.y = src.y + 250.0;
      em31AtkCk(a1, &src, &v15, 3);
      v14 = -2000.0;
    }
    src.x = v14;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v13, &src, &src);
    src.y = src.y + 250.0;
    em31AtkCk(a1, &src, &v15, 3);
  }
}
// FBB5E: conditional instruction was optimized away because al.1!=0

//======================================================================
// em31_R1_T_Atk
// FO: 0x000FB200 | RVA: 0x000FBE00 | VA: 0x004FBE00 | address: VERIFIED
// 1.1.0 FO: 0x000FB2C0 | RVA: 0x000FBEC0 | VA: 0x004FBEC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_Atk(cEm31 *a1)
{
  _DWORD *pFile_380; // edx
  int v3; // eax
  int v4; // ecx
  _DWORD *v5; // edx
  uint16_t *v6; // eax
  uint16_t *v7; // ecx
  MOTION_FLAGS_mb v8; // dx
  _DWORD *v9; // edx
  Vec *PartsPtr; // ebx
  cParts *v11; // eax
  cParts *v12; // eax
  cParts *v13; // eax
  cParts *v14; // eax
  cParts *v15; // eax
  cParts *v16; // eax
  cParts *v17; // eax
  cParts *v18; // eax
  cParts *v19; // eax
  cParts *v20; // eax
  cParts *v21; // eax
  cParts *v22; // eax
  cParts *v23; // eax
  cParts *v24; // eax
  cParts *v25; // eax
  cParts *v26; // eax
  int pEm; // [esp+18h] [ebp+8h]

  em31SearchBody(a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    switch ( a1->r_no_3_FF )
    {
      case 1u:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x49];
        v4 = pFile_380[0x4A];
        goto LABEL_10;
      case 2u:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x4B];
        v4 = pFile_380[0x4C];
        goto LABEL_10;
      case 3u:
        v5 = a1->pFile_380;
        v6 = (uint16_t *)((char *)v5 + v5[0x4B]);
        v7 = (uint16_t *)((char *)v5 + v5[0x4C]);
        v8 = 0x41;
        goto LABEL_11;
      case 4u:
        v9 = a1->pFile_380;
        v6 = (uint16_t *)((char *)v9 + v9[0x49]);
        v7 = (uint16_t *)((char *)v9 + v9[0x4A]);
        v8 = 0x41;
        goto LABEL_11;
      default:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x47];
        v4 = pFile_380[0x48];
LABEL_10:
        v6 = (uint16_t *)((char *)pFile_380 + v3);
        v7 = (uint16_t *)((char *)pFile_380 + v4);
        v8 = 1;
LABEL_11:
        MotionSetCore(a1, &a1->Motion_1D8, v6, v7, 3u, v8, 0.0, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
        cEm31::setVoice(a1, 0x19u, 2);
        a1->Atk_ck_D78 = 0;
        ++a1->r_no_2_FE;
        break;
    }
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->r_no_3_FF )
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x1001201;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    pEm = 5;
    if ( a1->r_no_3_FF )
      pEm = 6;
    em31TenMatCalc(a1);
    PartsPtr = (Vec *)cModel::getPartsPtr(a1, 0);
    v11 = cModel::getPartsPtr(a1, 2);
    PartsPtr = (Vec *)((char *)PartsPtr + 0x70);
    em31AtkCk(a1, &v11->world_70, PartsPtr, pEm);
    v12 = cModel::getPartsPtr(a1, 3);
    em31AtkCk(a1, &v12->world_70, PartsPtr, pEm);
    v13 = cModel::getPartsPtr(a1, 4);
    em31AtkCk(a1, &v13->world_70, PartsPtr, pEm);
    v14 = cModel::getPartsPtr(a1, 5);
    em31AtkCk(a1, &v14->world_70, PartsPtr, pEm);
    v15 = cModel::getPartsPtr(a1, 6);
    em31AtkCk(a1, &v15->world_70, PartsPtr, pEm);
    v16 = cModel::getPartsPtr(a1, 7);
    em31AtkCk(a1, &v16->world_70, PartsPtr, pEm);
    v17 = cModel::getPartsPtr(a1, 8);
    em31AtkCk(a1, &v17->world_70, PartsPtr, pEm);
    v18 = cModel::getPartsPtr(a1, 9);
    em31AtkCk(a1, &v18->world_70, PartsPtr, pEm);
    v19 = cModel::getPartsPtr(a1, 0xA);
    em31AtkCk(a1, &v19->world_70, PartsPtr, pEm);
    v20 = cModel::getPartsPtr(a1, 0xB);
    em31AtkCk(a1, &v20->world_70, PartsPtr, pEm);
    v21 = cModel::getPartsPtr(a1, 0x11);
    em31AtkCk(a1, &v21->world_70, PartsPtr, pEm);
    v22 = cModel::getPartsPtr(a1, 0x20);
    em31AtkCk(a1, &v22->world_70, PartsPtr, pEm);
    v23 = cModel::getPartsPtr(a1, 0x34);
    em31AtkCk(a1, &v23->world_70, PartsPtr, pEm);
    v24 = cModel::getPartsPtr(a1, 0x1C);
    em31AtkCk(a1, &v24->world_70, PartsPtr, pEm);
    v25 = cModel::getPartsPtr(a1, 0x2B);
    em31AtkCk(a1, &v25->world_70, PartsPtr, pEm);
    v26 = cModel::getPartsPtr(a1, 0x3A);
    em31AtkCk(a1, &v26->world_70, PartsPtr, pEm);
  }
LABEL_22:
  a1->yarare_344.flag_24 &= ~1u;
  a1->YarareTbl_428[0].flag_24 |= 1u;
}

//======================================================================
// em31_R1_T_DashAtk
// FO: 0x000FB630 | RVA: 0x000FC230 | VA: 0x004FC230 | address: VERIFIED
// 1.1.0 FO: 0x000FB6F0 | RVA: 0x000FC2F0 | VA: 0x004FC2F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em31_R1_T_DashAtk(cEm31 *a1)
{
  Vec *p_world_70; // esi
  int v3; // eax
  Vec *v4; // esi
  int v5; // eax
  Vec *v6; // esi
  int v7; // eax
  Vec *v8; // esi
  int v9; // eax
  Vec *v10; // esi
  int v11; // eax
  Vec *v12; // esi
  int v13; // eax
  Vec *v14; // esi
  int v15; // eax
  Vec *v16; // esi
  int v17; // eax
  Vec *v18; // esi
  int v19; // eax
  Vec *v20; // esi
  int v21; // eax
  Vec *v22; // esi
  int v23; // eax
  Vec *v24; // esi
  int v25; // eax
  Vec *v26; // esi
  int v27; // eax
  Vec *v28; // esi
  int v29; // eax
  Vec *v30; // esi
  int v31; // eax
  Vec *v32; // esi
  int v33; // eax
  cModel *pEm; // [esp+1Ch] [ebp+8h]

  em31SearchBody(a1);
  a1->Atk_enable_D7A = 1;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_173;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x64)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x65)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->Atk_ck_D78 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->Atk_ck_D78 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em31TenMatCalc(a1);
    pEm = (cModel *)cModel::getPartsPtr(a1, 0);
    p_world_70 = &cModel::getPartsPtr(a1, 2)->world_70;
    em31PillarAtkCk(a1, p_world_70);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v3 = EmAtkHitCk(stru_7F68E0, p_world_70, &pEm->world_70, 1u);
      if ( v3 )
      {
        if ( (v3 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v4 = &cModel::getPartsPtr(a1, 3)->world_70;
    em31PillarAtkCk(a1, v4);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v5 = EmAtkHitCk(stru_7F68E0, v4, &pEm->world_70, 1u);
      if ( v5 )
      {
        if ( (v5 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v6 = &cModel::getPartsPtr(a1, 4)->world_70;
    em31PillarAtkCk(a1, v6);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v7 = EmAtkHitCk(stru_7F68E0, v6, &pEm->world_70, 1u);
      if ( v7 )
      {
        if ( (v7 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v8 = &cModel::getPartsPtr(a1, 5)->world_70;
    em31PillarAtkCk(a1, v8);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v9 = EmAtkHitCk(stru_7F68E0, v8, &pEm->world_70, 1u);
      if ( v9 )
      {
        if ( (v9 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v10 = &cModel::getPartsPtr(a1, 6)->world_70;
    em31PillarAtkCk(a1, v10);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v11 = EmAtkHitCk(stru_7F68E0, v10, &pEm->world_70, 1u);
      if ( v11 )
      {
        if ( (v11 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v12 = &cModel::getPartsPtr(a1, 7)->world_70;
    em31PillarAtkCk(a1, v12);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v13 = EmAtkHitCk(stru_7F68E0, v12, &pEm->world_70, 1u);
      if ( v13 )
      {
        if ( (v13 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v14 = &cModel::getPartsPtr(a1, 8)->world_70;
    em31PillarAtkCk(a1, v14);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v15 = EmAtkHitCk(stru_7F68E0, v14, &pEm->world_70, 1u);
      if ( v15 )
      {
        if ( (v15 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v16 = &cModel::getPartsPtr(a1, 9)->world_70;
    em31PillarAtkCk(a1, v16);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v17 = EmAtkHitCk(stru_7F68E0, v16, &pEm->world_70, 1u);
      if ( v17 )
      {
        if ( (v17 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v18 = &cModel::getPartsPtr(a1, 0xA)->world_70;
    em31PillarAtkCk(a1, v18);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v19 = EmAtkHitCk(stru_7F68E0, v18, &pEm->world_70, 1u);
      if ( v19 )
      {
        if ( (v19 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v20 = &cModel::getPartsPtr(a1, 0xB)->world_70;
    em31PillarAtkCk(a1, v20);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v21 = EmAtkHitCk(stru_7F68E0, v20, &pEm->world_70, 1u);
      if ( v21 )
      {
        if ( (v21 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v22 = &cModel::getPartsPtr(a1, 0x11)->world_70;
    em31PillarAtkCk(a1, v22);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v23 = EmAtkHitCk(stru_7F68E0, v22, &pEm->world_70, 1u);
      if ( v23 )
      {
        if ( (v23 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v24 = &cModel::getPartsPtr(a1, 0x20)->world_70;
    em31PillarAtkCk(a1, v24);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v25 = EmAtkHitCk(stru_7F68E0, v24, &pEm->world_70, 1u);
      if ( v25 )
      {
        if ( (v25 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v26 = &cModel::getPartsPtr(a1, 0x34)->world_70;
    em31PillarAtkCk(a1, v26);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v27 = EmAtkHitCk(stru_7F68E0, v26, &pEm->world_70, 1u);
      if ( v27 )
      {
        if ( (v27 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v28 = &cModel::getPartsPtr(a1, 0x1C)->world_70;
    em31PillarAtkCk(a1, v28);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v29 = EmAtkHitCk(stru_7F68E0, v28, &pEm->world_70, 1u);
      if ( v29 )
      {
        if ( (v29 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v30 = &cModel::getPartsPtr(a1, 0x2B)->world_70;
    em31PillarAtkCk(a1, v30);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v31 = EmAtkHitCk(stru_7F68E0, v30, &pEm->world_70, 1u);
      if ( v31 )
      {
        if ( (v31 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
    v32 = &cModel::getPartsPtr(a1, 0x3A)->world_70;
    em31PillarAtkCk(a1, v32);
    if ( !a1->Atk_ck_D78 )
    {
      if ( pG->playerHpCur_4FB4 <= 1 )
        stru_7F68E0[0].flag_A &= ~4u;
      else
        stru_7F68E0[0].flag_A |= 4u;
      v33 = EmAtkHitCk(stru_7F68E0, v32, &pEm->world_70, 1u);
      if ( v33 )
      {
        if ( (v33 & 1) != 0 )
        {
          a1->Be_flg_408 |= 0x400u;
          a1->Atk_ck_D78 = 1;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          }
          else
          {
            em31PlHeadLost();
          }
          SndCall(8u, 0xFu, &pPL->pos_94, a1->id_100, 0, pPL);
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
    }
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
    cEm31::setVoice(a1, 0x19u, 2);
LABEL_173:
  a1->yarare_344.flag_24 |= 1u;
  a1->YarareTbl_428[0].flag_24 &= ~1u;
}

//======================================================================
// plem31_Climb
// FO: 0x000FCDE0 | RVA: 0x000FD9E0 | VA: 0x004FD9E0 | address: VERIFIED
// 1.1.0 FO: 0x000FCEA0 | RVA: 0x000FDAA0 | VA: 0x004FDAA0 | code: same
// address taken by: em31_R1_Dm_Climb
//======================================================================
void __cdecl plem31_Climb(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // eax
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  cObjWep *v4; // eax
  cParts *v5; // eax
  cObjWep *v6; // ecx
  cParts *childParts_F4; // edx
  cObjWep *v8; // eax
  cPlayer *v9; // ecx
  cEm *v10; // edx
  _DWORD *v11; // eax
  cParts *PartsPtr; // [esp+10h] [ebp-20h]
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 4);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = -7000.0;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &a1->pos_94, &a1->pos_94);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = a1->pEmCatch_3C0->ang_A0.y;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x82]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x34u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
        goto LABEL_4;
      if ( a1->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 16.299999 )
        SndCall(8u, 0x39u, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
      break;
    case 2u:
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 0.0;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &a1->pos_94, &a1->pos_94);
      v3 = a1->pFile_380;
      a1->ang_A0.y = a1->pEmCatch_3C0->ang_A0.y;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v3 + v3[0x83]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      v4 = (cObjWep *)cManager_cObj_::create(&ObjMgr, 0xB);
      dword_850218 = v4;
      if ( v4 )
      {
        cModel::modelInit(
          v4,
          (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x86)),
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x85));
        dword_850218->atari_2B4.m_flag_1A &= 0xFCFFu;
        v5 = cModel::getPartsPtr(pPL, 0xA);
        v6 = dword_850218;
        a4.x = 0.0;
        childParts_F4 = dword_850218->childParts_F4;
        a4.y = 0.0;
        a4.z = 0.0;
        childParts_F4->pParent_6C = v5;
        a5.x = 500.0;
        a5.y = 0.0;
        a5.z = 0.0;
        cLightInfo::init2(&v6->LightInfo_164, 1u, 1, &a4, &a5, 1u);
        v8 = dword_850218;
        v9 = pPL;
        dword_850218->be_flag_4 &= ~2u;
        v8->m_pParent_34C = v9;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x31u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( MotionMove(a1, 0) )
      {
LABEL_4:
        ++a1->r_no_2_FE;
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 24.700001 && a1->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        {
          cPlWep::setTrans(a1->Wep_7D8, 0, 0);
          if ( dword_850218 )
            dword_850218->be_flag_4 |= 2u;
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
          SndCall(8u, 0x3Au, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 68.699997 && a1->Motion_1D8.Seq_frame_B8 < 69.300003 )
          SndCall(8u, 0x3Bu, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
      }
      break;
    case 4u:
      cPlWep::setTrans(a1->Wep_7D8, 1, 0);
      if ( dword_850218 )
      {
        cObjMgr::destroy(&ObjMgr, dword_850218);
        dword_850218 = 0;
      }
      v10 = a1->pEmCatch_3C0;
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 4500.0;
      PSMTXMultVec(v10->mat_C, &a1->pos_94, &a1->pos_94);
      v11 = a1->pFile_380;
      a1->ang_A0.y = a1->pEmCatch_3C0->ang_A0.y;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v11 + v11[0x84]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x29u, 0x33u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 5u:
LABEL_25:
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 10.7 && a1->Motion_1D8.Seq_frame_B8 < 11.3 )
          SndCall(8u, 0x3Cu, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 33.700001 && a1->Motion_1D8.Seq_frame_B8 < 34.299999 )
          SndCall(8u, 0x3Du, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, a1);
      }
      break;
    default:
      break;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// cEm31::cEm31_0
// FO: 0x000FD460 | RVA: 0x000FE060 | VA: 0x004FE060 | address: VERIFIED
// 1.1.0 FO: 0x000FD520 | RVA: 0x000FE120 | VA: 0x004FE120 | code: same
// called by: nobody found
//======================================================================
cEm31 *__stdcall cEm31::cEm31_0(cEm31 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm31::`vftable';
  return a1;
}

//======================================================================
// Em31Init
// FO: 0x000FD490 | RVA: 0x000FE090 | VA: 0x004FE090 | address: VERIFIED
// 1.1.0 FO: 0x000FD550 | RVA: 0x000FE150 | VA: 0x004FE150 | code: same
// address taken by: prologEm31
//======================================================================
cEm31 *__cdecl Em31Init(cEm31 *a1)
{
  cEm31 *result; // eax

  if ( a1 )
  {
    result = (cEm31 *)cEm::cEm(a1);
    a1->__vftable = &cEm31::`vftable';
  }
  return result;
}

//======================================================================
// em31_R1_Dm_Climb
// FO: 0x000FD4C0 | RVA: 0x000FE0C0 | VA: 0x004FE0C0 | address: VERIFIED
// 1.1.0 FO: 0x000FD580 | RVA: 0x000FE180 | VA: 0x004FE180 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em31_R1_Dm_Climb(cEm31 *a1)
{
  int r_no_2_FE; // eax
  cEm31 *pTen_A88; // ecx

  a1->Be_flg_408 |= 0x80u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      em31CatchPosSet(a1, 1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SetPlDamage(a1, plem31_Climb);
      pTen_A88 = a1->pTen_A88;
      if ( pTen_A88 )
        cEm31::setClimb(pTen_A88);
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(a1, 0) )
        goto LABEL_11;
      if ( a1->Motion_1D8.Seq_frame_B8 > 40.700001 && a1->Motion_1D8.Seq_frame_B8 < 41.299999 )
        ++a1->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x80)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A |= 0x300u;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(a1, 0) )
LABEL_11:
        ++a1->r_no_2_FE;
      return;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 5:
LABEL_13:
      if ( MotionMove(a1, 0) )
      {
        if ( em31BridgeVsCk(a1, 0) )
        {
          a1->Vs_cnt_D7B = 0;
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xA000201;
        }
      }
      break;
    default:
      return;
  }
}
// FE31D: positive sp value 4 has been found

//======================================================================
// prologEm31
// FO: 0x000FD700 | RVA: 0x000FE300 | VA: 0x004FE300 | address: VERIFIED
// 1.1.0 FO: 0x000FD7C0 | RVA: 0x000FE3C0 | VA: 0x004FE3C0 | code: same
// called by: nobody found
//======================================================================
void prologEm31()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em31Init;
}

//======================================================================
// dynInit_flt_85021C_plusPi_6FC310
// FO: 0x006FB770 | RVA: 0x006FC370 | VA: 0x00AFC370 | address: VERIFIED
// 1.1.0 FO: 0x006FCAC0 | RVA: 0x006FD6C0 | VA: 0x00AFD6C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85021C_plusPi_6FC310()
{
  flt_85021C = flt_7F6BEC + 3.141592741012573;
}
// 7F6BEC: using guessed type float flt_7F6BEC;
// 85021C: using guessed type float flt_85021C;

