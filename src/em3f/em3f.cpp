// em3f/em3f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 143 | FO 0x0016D530 .. 0x006FB990

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em3f_R0_move_tbl[4])(cEm3f *) = { &em3f_R0_Init, &em3f_R0_Move, &em3f_R0_Damage, &em3f_R0_Die }; // EXE VA 0x00BF8250 (1.1.0: 0x00BF9250) LIKELY
void (__cdecl *em3f_R1_die_tbl[1])(cEm3f *) = { &em3f_deathSequence_16E1E0 }; // EXE VA 0x00BF8260 (1.1.0: 0x00BF9260) LIKELY
void (__cdecl *em3f_R1_dm_tbl[9])(cEm3f *) = // EXE VA 0x00BF8264 (1.1.0: 0x00BF9264) LIKELY
{
  &em3f_act_motion_177080,
  &em3f_act_motion_177140,
  &em3f_act_motion_177200,
  &em3f_act_motion_1772C0,
  &em3f_act_motion_177380,
  &em3f_act_motion_177430,
  &em3f_act_motion_17B0B0,
  &em3f_act_motion_1774E0,
  &em3f_act_motion_1775A0
};
_UNKNOWN unk_7F9288; // weak | EXE VA 0x00BF8288 (1.1.0: 0x00BF9288) VERIFIED
unsigned __int16 word_7F92F4[14] = { 4u, 8u, 1u, 67u, 9u, 1u, 68u, 24u, 5u, 13u, 26u, 5u, 14u, 0u }; // weak | EXE VA 0x00BF82F4 (1.1.0: 0x00BF92F4) VERIFIED
ATK_INFO stru_7F9310 = { 300.0, PL_DM_AUTO, 800u, 0u, 0u, 0u, 0u }; // EXE VA 0x00BF8310 (1.1.0: 0x00BF9310) WEAK
ATK_INFO stru_7F9320 = { 650.0, PL_DM_AUTO, 800u, 0u, 0u, 0u, 0u }; // EXE VA 0x00BF8314 (1.1.0: 0x00BF9314) WEAK
ATK_INFO stru_7F9330 = { 800.0, PL_DM_AUTO, 1000u, 0u, 0u, 0u, 0u }; // EXE VA 0x00BF8330 (1.1.0: 0x00BF9330) WEAK
ATK_INFO stru_7F9340 = { 600.0, PL_DM_AUTO, 800u, 0u, 0u, 0u, 0u }; // EXE VA 0x00BF8340 (1.1.0: 0x00BF9340) VERIFIED
int (*em3f_R1_move_tbl)() = &nullfunc_12; // weak | EXE VA 0x00BF8350 (1.1.0: 0x00BF9350) VERIFIED
int (__cdecl *em3f_R1_move_tbl_4)(cEm3f *) = &em3f_act_motion_173940; // weak | EXE VA 0x00BF8354 (1.1.0: 0x00BF9354) VERIFIED
char byte_7F9430[] = { '\x01' }; // weak | EXE VA 0x00BF8430 (1.1.0: 0x00BF9430) VERIFIED
unsigned __int16 pSETbl[8] = { 2u, 0u, 1u, 72u, 14u, 1u, 73u, 0u }; // weak | EXE VA 0x00BF847C (1.1.0: 0x00BF947C) VERIFIED
unsigned __int16 word_7F948C[8] = { 2u, 1u, 1u, 67u, 2u, 1u, 68u, 0u }; // weak | EXE VA 0x00BF848C (1.1.0: 0x00BF948C) VERIFIED
unsigned __int16 word_7F949C[10] = { 3u, 8u, 1u, 67u, 9u, 1u, 68u, 27u, 5u, 73u }; // weak | EXE VA 0x00BF849C (1.1.0: 0x00BF949C) VERIFIED
unsigned __int16 word_7F94B0[16] = { 5u, 0u, 1u, 77u, 15u, 1u, 16u, 58u, 5u, 13u, 60u, 5u, 14u, 71u, 5u, 2u }; // weak | EXE VA 0x00BF84B0 (1.1.0: 0x00BF94B0) VERIFIED
unsigned __int16 word_7F94D0[16] = { 5u, 9u, 5u, 5u, 70u, 1u, 67u, 71u, 1u, 68u, 83u, 5u, 13u, 85u, 5u, 14u }; // weak | EXE VA 0x00BF84D0 (1.1.0: 0x00BF94D0) VERIFIED
unsigned __int16 word_7F94F0[10] = { 3u, 8u, 1u, 9u, 9u, 5u, 5u, 56u, 1u, 8u }; // weak | EXE VA 0x00BF84F0 (1.1.0: 0x00BF94F0) VERIFIED
unsigned __int16 word_7F9504[4] = { 1u, 62u, 1u, 12u }; // weak | EXE VA 0x00BF8504 (1.1.0: 0x00BF9504) VERIFIED
unsigned __int16 word_7F950C[10] = { 3u, 30u, 1u, 16u, 58u, 5u, 13u, 60u, 5u, 14u }; // weak | EXE VA 0x00BF850C (1.1.0: 0x00BF950C) VERIFIED
unsigned __int16 word_7F9520[4] = { 1u, 61u, 1u, 13u }; // weak | EXE VA 0x00BF8520 (1.1.0: 0x00BF9520) VERIFIED
unsigned __int16 word_7F9528[4] = { 1u, 1u, 1u, 9u }; // weak | EXE VA 0x00BF8528 (1.1.0: 0x00BF9528) VERIFIED
unsigned __int16 word_7F9530[6] = { 1u, 20u, 5u, 5u, 4059u, 16585u }; // weak | EXE VA 0x00BF8530 (1.1.0: 0x00BF9530) VERIFIED
float flt_7F953C = 1.5707964; // weak | EXE VA 0x00BF853C (1.1.0: 0x00BF953C) VERIFIED
cObj *dword_850264; // idb | EXE VA 0x00C4C9E4 (1.1.0: 0x00C50264) VERIFIED
float flt_850268; // weak | EXE VA 0x00C4C9E8 (1.1.0: 0x00C50268) VERIFIED
float flt_850270; // weak | EXE VA 0x00C4C9F0 (1.1.0: 0x00C50270) VERIFIED

//======================================================================
// em3f_R0_Move
// FO: 0x0016D530 | RVA: 0x0016E130 | VA: 0x0056E130 | address: VERIFIED
// 1.1.0 FO: 0x0016D610 | RVA: 0x0016E210 | VA: 0x0056E210 | code: same
// called by: nobody found
//======================================================================
void em3f_R0_Move(cEm3f *em3f)
{
  ((void (__cdecl *)(cEm3f *))*(&em3f_R1_move_tbl + 2 * em3f->r_no_1_FD))(em3f);
  (*(&em3f_R1_move_tbl_4 + 2 * em3f->r_no_1_FD))(em3f);
}

//======================================================================
// em3f_R0_Damage
// FO: 0x0016D580 | RVA: 0x0016E180 | VA: 0x0056E180 | address: VERIFIED
// 1.1.0 FO: 0x0016D660 | RVA: 0x0016E260 | VA: 0x0056E260 | code: same
// called by: nobody found
//======================================================================
void em3f_R0_Damage(cEm3f *em3f)
{
  em3f->Be_flg_408 |= 0x1000u;
  em3f_R1_dm_tbl[em3f->r_no_1_FD](em3f);
}

//======================================================================
// em3f_R0_Die
// FO: 0x0016D5B0 | RVA: 0x0016E1B0 | VA: 0x0056E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0016D690 | RVA: 0x0016E290 | VA: 0x0056E290 | code: same
// called by: nobody found
//======================================================================
void em3f_R0_Die(cEm3f *em3f)
{
  int r_no_1;

  r_no_1 = em3f->r_no_1_FD;
  em3f->RckPad0_3C9 = 0;
  em3f_R1_die_tbl[r_no_1](em3f);
}

//======================================================================
// em3f_deathSequence_16E1E0
// FO: 0x0016D5E0 | RVA: 0x0016E1E0 | VA: 0x0056E1E0 | address: VERIFIED
// 1.1.0 FO: 0x0016D6C0 | RVA: 0x0016E2C0 | VA: 0x0056E2C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_deathSequence_16E1E0(cEm3f *em3f)
{
  bool flag;

  SubScreenWait(0x14);
  if ( em3f->r_no_2_FE )
  {
    if ( em3f->r_no_2_FE != 1 )
    {
      if ( em3f->r_no_2_FE == 2 )
      {
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        SndStrReq_0(em3f->StrSeId_450, 8, 0, 0);
        em3f->DieEndFlg_51E = 1;
      }
      return;
    }
  }
  else
  {
    flag = HIBYTE(em3f->field_8C8) == 0;
    LOBYTE(em3f->field_8C8) = 1;
    if ( flag )
      return;
    KeyStop(0xF12000EFCF1000uLL);
    em3f->StrSeId_450 = SndStrReq(1, 0x113, 0x80000003, 0, 0, 0.0);
    CameraControl::clearAttachCamera(&CamCtrl);
    MotionSetCore(
      em3f,
      &em3f->Motion_1D8,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x40)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      em3f->NowActNo_4A0,
      (cObj41 *)em3f->pTentacleR_45C,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x50)),
      0,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      em3f->NowActNo_4A0,
      (cObj41 *)em3f->pTentacleB_460,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x60)),
      0,
      (MOTION_FLAGS_mb)0);
    EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0x2Eu, ESP_CORE_FLAG_NO_SUSPEND, em3f->EffKindId_4B1, em3f, 0);
    em3f->MoveTimer_478 = 1.0;
    ++em3f->r_no_2_FE;
  }
  if ( MotionMove(em3f, 0) )
  {
    em3f->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em3f->r_no_2_FE;
  }
}

//======================================================================
// em3f_moveRoute_16E3C0
// FO: 0x0016D7C0 | RVA: 0x0016E3C0 | VA: 0x0056E3C0 | address: VERIFIED
// 1.1.0 FO: 0x0016D8A0 | RVA: 0x0016E4A0 | VA: 0x0056E4A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
// call: void __usercall em3f_moveRoute_16E3C0(int esi0@<esi>)
//======================================================================
void em3f_moveRoute_16E3C0(int esi0)
{
  double v1;
  double v2;
  int16_t v3;
  int16_t v4;
  float z;
  double v6;
  float mukuRet;
  float v8;
  float sqrtfRet;
  float mukuRet2;
  float v11;
  Vec pCross;
  Vec pNorm;
  Vec vec2;
  Vec vec3;

  if ( ((cEm3f *)esi0)->hp_324 <= 0 )
    return;
  if ( RouteCkToPos((cEm *)esi0, &pPL->pos_94, (Vec *)(esi0 + 0x418), 0, 0) )
  {
    *(uint32_t *)(esi0 + 0x408) |= 1u;
    *(uint8_t *)(esi0 + 0x3C5) = 0xFF;
    *(uint8_t *)(esi0 + 0x3C6) = 0xFF;
  }
  mukuRet = Muku((Vec *)(esi0 + 0x94), (Vec *)(esi0 + 0x418), ((cEm3f *)esi0)->ang_A0.y, 3.1415927);
  ((cEm3f *)esi0)->Go_dir_424 = mukuRet;
  v1 = mukuRet;
  if ( mukuRet < 0.0 )
    v1 = -v1;
  v8 = v1;
  ((cEm3f *)esi0)->Go_rot_428 = v8;
  *(float *)(esi0 + 0x40C) = RouteCkPosToPosDis((Vec *)(esi0 + 0x94), &pPL->pos_94);
  sqrtfRet = SQRTF(((cEm3f *)esi0)->l_pl_378);
  v2 = sqrtfRet;
  *(float *)(esi0 + 0x410) = sqrtfRet;
  if ( *(float *)(esi0 + 0x40C) < 3600.0 )
  {
    *(uint16_t *)(esi0 + 0x4A8) = 0;
    goto LABEL_18;
  }
  if ( *(float *)(esi0 + 0x40C) < 8750.0 )
  {
    *(uint16_t *)(esi0 + 0x4A8) = 1;
    goto LABEL_18;
  }
  if ( *(float *)(esi0 + 0x40C) >= 14000.0 )
  {
    if ( *(float *)(esi0 + 0x40C) < 19500.0 )
    {
      *(uint16_t *)(esi0 + 0x4A8) = 3;
      goto LABEL_18;
    }
    if ( *(float *)(esi0 + 0x40C) < 33000.0 )
    {
      *(uint16_t *)(esi0 + 0x4A8) = 4;
      goto LABEL_18;
    }
    v3 = 5;
  }
  else
  {
    v3 = 2;
  }
  *(uint16_t *)(esi0 + 0x4A8) = v3;
LABEL_18:
  if ( v2 >= 900.0 )
  {
    if ( v2 >= 2500.0 )
    {
      if ( v2 >= 4000.0 )
      {
        if ( v2 < 6500.0 )
        {
          *(uint16_t *)(esi0 + 0x4A6) = 3;
          goto LABEL_30;
        }
        if ( v2 < 11000.0 )
        {
          *(uint16_t *)(esi0 + 0x4A6) = 4;
          goto LABEL_30;
        }
        v4 = 5;
      }
      else
      {
        v4 = 2;
      }
      *(uint16_t *)(esi0 + 0x4A6) = v4;
      goto LABEL_30;
    }
    *(uint16_t *)(esi0 + 0x4A6) = 1;
  }
  else
  {
    *(uint16_t *)(esi0 + 0x4A6) = 0;
  }
LABEL_30:
  if ( *(float *)(esi0 + 0x430) <= 1.396263440450033 )
    *(uint32_t *)(esi0 + 0x408) |= 0x100000u;
  vec2 = cModel::getPartsPtr((cModel *)esi0, 7)->world_70;
  vec3.x = pPL->pos_94.x;
  vec3.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  vec3.y = vec3.y + 1500.0;
  vec3.z = z;
  mukuRet2 = Muku(&vec2, &vec3, ((cEm3f *)esi0)->ang_A0.y, 3.1415927);
  *(float *)(esi0 + 0x42C) = mukuRet2;
  v6 = mukuRet2;
  if ( mukuRet2 < 0.0 )
    v6 = -v6;
  v11 = v6;
  *(float *)(esi0 + 0x430) = v11;
  *(float *)(esi0 + 0x414) = ((cEm3f *)esi0)->pos_94.y - pPL->pos_94.y;
  if ( !cSatMgr::hitCheck(&EatMgr, &vec2, &vec3, &pCross, &pNorm, (SAT_TYPE)0, 0x4000u) )
    *(uint32_t *)(esi0 + 0x408) |= 0x800000u;
  ((cEm3f *)esi0)->VitalRate_494 = (double)((cEm3f *)esi0)->hp_324 / (double)((cEm3f *)esi0)->hp_max_326;
}

//======================================================================
// em3f_createTailObj_16E7F0
// FO: 0x0016DBF0 | RVA: 0x0016E7F0 | VA: 0x0056E7F0 | address: VERIFIED
// 1.1.0 FO: 0x0016DCD0 | RVA: 0x0016E8D0 | VA: 0x0056E8D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_R0_Init
// call: cObj41 *__usercall em3f_createTailObj_16E7F0@<eax>(cEm *a1@<esi>)
//======================================================================
cObj41 *em3f_createTailObj_16E7F0(cEm *pEm)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cObj41 *result;

  cModel::modelInit(
    pEm,
    (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8)),
    (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
  LODWORD(pEm[1].mat_C[2][0]) = modelInfo;
  if ( modelInfo )
    cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
  if ( modelInfo2 )
    cModel::addModel(pEm, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
  if ( modelInfo3 )
    cModel::addModel(pEm, modelInfo3);
  LODWORD(pEm[1].l_mat_3C[1][2]) = SetObj41(pEm, 0);
  result = SetObj41(pEm, 1u);
  LODWORD(pEm[1].l_mat_3C[1][3]) = result;
  return result;
}

//======================================================================
// sub_16E8E0
// FO: 0x0016DCE0 | RVA: 0x0016E8E0 | VA: 0x0056E8E0 | address: VERIFIED
// 1.1.0 FO: 0x0016DDC0 | RVA: 0x0016E9C0 | VA: 0x0056E9C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: int __usercall sub_16E8E0@<eax>(int result@<eax>, float a2)
//======================================================================
int sub_16E8E0(int result, float a2)
{
  *(float *)(result + 0x47C) = *(float *)(result + 0x47C) + a2;
  return result;
}

//======================================================================
// noxref_16E9E0
// FO: 0x0016DD00 | RVA: 0x0016E900 | VA: 0x0056E900 | address: VERIFIED
// 1.1.0 FO: 0x0016DDE0 | RVA: 0x0016E9E0 | VA: 0x0056E9E0 | code: same
// called by: nobody found
// call: int __usercall noxref_16E9E0@<eax>(int result@<eax>)
//======================================================================
int noxref_16E9E0(int result)
{
  *(float *)(result + 0x47C) = 0.0;
  return result;
}

//======================================================================
// noxref_16E9F0
// FO: 0x0016DD10 | RVA: 0x0016E910 | VA: 0x0056E910 | address: VERIFIED
// 1.1.0 FO: 0x0016DDF0 | RVA: 0x0016E9F0 | VA: 0x0056E9F0 | code: same
// called by: nobody found
// call: int __usercall noxref_16E9F0@<eax>(int result@<eax>)
//======================================================================
int noxref_16E9F0(int result)
{
  *(float *)(result + 0x480) = 0.0;
  return result;
}

//======================================================================
// em3f_calcDifficultyRate_16E920
// FO: 0x0016DD20 | RVA: 0x0016E920 | VA: 0x0056E920 | address: VERIFIED
// 1.1.0 FO: 0x0016DE00 | RVA: 0x0016EA00 | VA: 0x0056EA00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: sub_179370
// call: __fastcall
//======================================================================
void em3f_calcDifficultyRate_16E920(int a1, int em)
{
  double v2;
  float dynamicDifficultyLevel;
  float v4;

  dynamicDifficultyLevel = (float)pG->dynamicDifficultyLevel_4F98;
  v2 = 0.0;
  if ( dynamicDifficultyLevel < 0.0 || (v2 = 10.0, dynamicDifficultyLevel > 10.0) )
    dynamicDifficultyLevel = v2;
  v4 = 10.0 - dynamicDifficultyLevel;
  *(float *)(em + 0x480) = v4 * 3.0 + 30.0;
}

//======================================================================
// noxref_16EA90
// FO: 0x0016DDB0 | RVA: 0x0016E9B0 | VA: 0x0056E9B0 | address: VERIFIED
// 1.1.0 FO: 0x0016DE90 | RVA: 0x0016EA90 | VA: 0x0056EA90 | code: same
// called by: nobody found
//======================================================================
int noxref_16EA90(float a1)
{
  int v1;
  float v3;

  v3 = *(float *)(v1 + 0x480) - a1;
  *(float *)(v1 + 0x480) = v3;
  if ( v3 > 0.0 )
    return 0;
  *(float *)(v1 + 0x480) = 0.0;
  return 1;
}
// 16EA93: variable 'v1' is possibly undefined

//======================================================================
// compare_16EA00
// FO: 0x0016DE00 | RVA: 0x0016EA00 | VA: 0x0056EA00 | address: VERIFIED
// 1.1.0 FO: 0x0016DEE0 | RVA: 0x0016EAE0 | VA: 0x0056EAE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_damageCheck_178900
// call: BOOL __usercall compare_16EA00@<eax>(int a1@<eax>)
//======================================================================
BOOL compare_16EA00(int em3f)
{
  return ((cEm3f *)em3f)->WaitTimer_480 <= 0.0;
}

//======================================================================
// noxref_16EB00
// FO: 0x0016DE20 | RVA: 0x0016EA20 | VA: 0x0056EA20 | address: VERIFIED
// 1.1.0 FO: 0x0016DF00 | RVA: 0x0016EB00 | VA: 0x0056EB00 | code: same
// called by: nobody found
// call: int __usercall noxref_16EB00@<eax>(int a1@<eax>)
//======================================================================
int noxref_16EB00(int a1)
{
  int result;

  switch ( *(uint16_t *)(a1 + 0x4A0) )
  {
    case 6:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x17:
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// em3f_isPlayerAimingAtMe_16EA80
// FO: 0x0016DE80 | RVA: 0x0016EA80 | VA: 0x0056EA80 | address: VERIFIED
// 1.1.0 FO: 0x0016DF60 | RVA: 0x0016EB60 | VA: 0x0056EB60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_calcMotionSpeed_1718A0, sub_171690
// call: BOOL __usercall em3f_isPlayerAimingAtMe_16EA80@<eax>(cEm *a1@<esi>)
//======================================================================
BOOL em3f_isPlayerAimingAtMe_16EA80(cEm *em)
{
  cEm *SightEm;
  BOOL result;

  result = 0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 6 && pG->weapon_no_4FC0 != WEP_KNIFE )
  {
    if ( cItemMgr::bulletNumCurrent(&ItemMgr) )
    {
      if ( em[1].mat_C[1][3] < 1.570796370506287 )
      {
        SightEm = pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
        if ( SightEm )
        {
          if ( SightEm == em )
            return 1;
        }
      }
    }
  }
  return result;
}

//======================================================================
// em3f_randomChance_16EB10
// FO: 0x0016DF10 | RVA: 0x0016EB10 | VA: 0x0056EB10 | address: VERIFIED
// 1.1.0 FO: 0x0016DFF0 | RVA: 0x0016EBF0 | VA: 0x0056EBF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_177DB0
// call: BOOL __usercall em3f_randomChance_16EB10@<eax>(int a1@<esi>)
//======================================================================
BOOL em3f_randomChance_16EB10(int em3f)
{
  BOOL result;
  float fRand0Ret;

  result = 0;
  if ( *(uint8_t *)(em3f + 0x4B6) )
  {
    fRand0Ret = fRand0_1();
    if ( fRand0Ret <= (double)((cEm3f *)em3f)->VitalRate_494 )
      return 1;
  }
  return result;
}

//======================================================================
// em3f_isLimitedZoneR51d_16EB60
// FO: 0x0016DF60 | RVA: 0x0016EB60 | VA: 0x0056EB60 | address: VERIFIED
// 1.1.0 FO: 0x0016E040 | RVA: 0x0016EC40 | VA: 0x0056EC40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_helper_1777B0
// call: __thiscall
//======================================================================
int em3f_isLimitedZoneR51d_16EB60(int this)
{
  if ( pG->curRoomId_4FAC == ROOM_R51D && *(float *)(this + 0x98) < -300.0 && (*(uint8_t *)(this + 0x408) & 1) == 0 )
  {
    if ( *(uint8_t *)(this + 0x4AF) )
    {
      if ( *(uint8_t *)(this + 0x4AF) == 1 )
      {
        if ( *(int16_t *)(this + 0x4A8) <= 3 )
          return 1;
      }
      else if ( *(uint8_t *)(this + 0x4AF) == 2 && *(int16_t *)(this + 0x4A8) <= 4 )
      {
        return 1;
      }
    }
    else if ( *(int16_t *)(this + 0x4A8) <= 2 )
    {
      return 1;
    }
  }
  return 0;
}

//======================================================================
// em3f_isWallAheadR51d_16EC00
// FO: 0x0016E000 | RVA: 0x0016EC00 | VA: 0x0056EC00 | address: VERIFIED
// 1.1.0 FO: 0x0016E0E0 | RVA: 0x0016ECE0 | VA: 0x0056ECE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_173D80, sub_179370
//======================================================================
BOOL em3f_isWallAheadR51d_16EC00(int a1)
{
  Vec pNorm;
  Vec dst;
  Vec src;

  if ( pG->curRoomId_4FAC != ROOM_R51D )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 850.0;
  PSMTXMultVec((const float (*)[4])(a1 + 0xC), &src, &src);
  PSMTXMultVec((const float (*)[4])(a1 + 0xC), &dst, &dst);
  return (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x100000) != 0;
}

//======================================================================
// noxref_16EDC0
// FO: 0x0016E0E0 | RVA: 0x0016ECE0 | VA: 0x0056ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0016E1C0 | RVA: 0x0016EDC0 | VA: 0x0056EDC0 | code: same
// called by: nobody found
// call: uint32_t *__usercall noxref_16EDC0@<eax>(uint32_t *result@<eax>, int a2, int a3, int a4)
//======================================================================
uint32_t *noxref_16EDC0(uint32_t *result, int a2, int a3, int a4)
{
  result[0x119] = a2;
  result[0x11A] = a3;
  result[0x11B] = a4;
  return result;
}

//======================================================================
// noxref_16EDF0
// FO: 0x0016E110 | RVA: 0x0016ED10 | VA: 0x0056ED10 | address: VERIFIED
// 1.1.0 FO: 0x0016E1F0 | RVA: 0x0016EDF0 | VA: 0x0056EDF0 | code: same
// called by: nobody found
// call: int __usercall noxref_16EDF0@<eax>(int result@<eax>, float a2)
//======================================================================
int noxref_16EDF0(int result, float a2)
{
  *(float *)(result + 0x470) = a2;
  return result;
}

//======================================================================
// noxref_16EE10
// FO: 0x0016E130 | RVA: 0x0016ED30 | VA: 0x0056ED30 | address: VERIFIED
// 1.1.0 FO: 0x0016E210 | RVA: 0x0016EE10 | VA: 0x0056EE10 | code: same
// called by: nobody found
// call: int __usercall noxref_16EE10@<eax>(int result@<eax>, float a2)
//======================================================================
int noxref_16EE10(int result, float a2)
{
  *(float *)(result + 0x474) = a2;
  return result;
}

//======================================================================
// em3f_turnTimed_16ED50
// FO: 0x0016E150 | RVA: 0x0016ED50 | VA: 0x0056ED50 | address: VERIFIED
// 1.1.0 FO: 0x0016E230 | RVA: 0x0016EE30 | VA: 0x0056EE30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_R51dMovie_1759A0, em3f_act_motion_1744A0, em3f_act_motion_174660, em3f_act_motion_174890, em3f_act_motion_176010, em3f_act_motion_176210, em3f_act_motion_1780F0
// call: int __usercall em3f_turnTimed_16ED50@<eax>(float *a1@<esi>)
//======================================================================
int em3f_turnTimed_16ED50(float *a1)
{
  GLOBAL_WK *game;
  float deltaTime;
  float v4;

  if ( a1[0x11D] <= 0.0 )
    return 0;
  game = pG;
  a1[0x11D] = a1[0x11D] - pG->deltaTime_70;
  deltaTime = a1[0x11C] * game->deltaTime_70;
  v4 = Muku((Vec *)(a1 + 0x25), (Vec *)(a1 + 0x119), a1[0x29], deltaTime) + a1[0x29];
  a1[0x29] = v4;
  a1[0x29] = LIMIT_ANGLE(v4);
  return 1;
}

//======================================================================
// em3f_helper_16EE10
// FO: 0x0016E210 | RVA: 0x0016EE10 | VA: 0x0056EE10 | address: VERIFIED
// 1.1.0 FO: 0x0016E2F0 | RVA: 0x0016EEF0 | VA: 0x0056EEF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
// call: cParts *__usercall em3f_helper_16EE10@<eax>(int a1@<esi>)
//======================================================================
cParts *em3f_helper_16EE10(int em3f)
{
  double v1;
  cParts *result;
  float mukuRet;

  if ( (*(uint32_t *)(em3f + 0x408) & 0x100) != 0 )
  {
    mukuRet = Muku((Vec *)(em3f + 0x94), &pPL->pos_94, ((cEm3f *)em3f)->ang_A0.y, 1.0471976);
    v1 = ((cEm3f *)em3f)->NeckDirY_43C * 0.8999999761581421 + mukuRet * 0.1000000014901161;
  }
  else
  {
    v1 = ((cEm3f *)em3f)->NeckDirY_43C * 0.8999999761581421;
  }
  ((cEm3f *)em3f)->NeckDirY_43C = v1;
  result = cModel::getPartsPtr((cModel *)em3f, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = ((cEm3f *)em3f)->NeckDirX_438;
  result->unionStart_128.y = ((cEm3f *)em3f)->NeckDirY_43C;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em3f_helper_16EEE0
// FO: 0x0016E2E0 | RVA: 0x0016EEE0 | VA: 0x0056EEE0 | address: VERIFIED
// 1.1.0 FO: 0x0016E3C0 | RVA: 0x0016EFC0 | VA: 0x0056EFC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
// call: cParts *__usercall em3f_helper_16EEE0@<eax>(int a1@<esi>)
//======================================================================
cParts *em3f_helper_16EEE0(int em3f)
{
  int v1;
  double v2;
  cParts *result;
  float mukuRet;

  v1 = *(uint32_t *)(em3f + 0x408);
  if ( (v1 & 0x200) != 0 )
  {
    mukuRet = Muku((Vec *)(em3f + 0x94), &pPL->pos_94, ((cEm3f *)em3f)->ang_A0.y, 1.3962635);
    v2 = ((cEm3f *)em3f)->WaistDirY_440 * 0.8999999761581421 + mukuRet * 0.1000000014901161;
LABEL_5:
    ((cEm3f *)em3f)->WaistDirY_440 = v2;
    goto LABEL_6;
  }
  if ( (v1 & 0x400) == 0 )
  {
    v2 = ((cEm3f *)em3f)->WaistDirY_440 * 0.8999999761581421;
    goto LABEL_5;
  }
LABEL_6:
  result = cModel::getPartsPtr((cModel *)em3f, 1);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = ((cEm3f *)em3f)->WaistDirY_440;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// noxref_16F090
// FO: 0x0016E3B0 | RVA: 0x0016EFB0 | VA: 0x0056EFB0 | address: VERIFIED
// 1.1.0 FO: 0x0016E490 | RVA: 0x0016F090 | VA: 0x0056F090 | code: same
// called by: nobody found
// call: cParts *__usercall noxref_16F090@<eax>(cModel *a1@<esi>)
//======================================================================
cParts *noxref_16F090(cModel *model)
{
  cParts *result;

  result = cModel::getPartsPtr(model, 1);
  model[1].Wall_norm_11C.x = 0.0;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = 0.0;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em3f_helper_16EFE0
// FO: 0x0016E3E0 | RVA: 0x0016EFE0 | VA: 0x0056EFE0 | address: VERIFIED
// 1.1.0 FO: 0x0016E4C0 | RVA: 0x0016F0C0 | VA: 0x0056F0C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_R51dMovie_1759A0, em3f_act_motion_174890, em3f_act_motion_177DB0
// call: void __usercall em3f_helper_16EFE0(int a1@<esi>)
//======================================================================
void em3f_helper_16EFE0(int em3f)
{
  int v1;
  double v2;
  cParts *PartsPtr;
  float v4;
  float v5;
  double v6;
  float src;
  float sqrtfRet;
  float atan2fRet;
  float v10;
  float v11;
  Vec a_b;
  Vec b;
  Vec a;

  v1 = ((cEm3f *)em3f)->NowActNo_4A0;
  if ( v1 == 0xB )
  {
    v2 = 0.87266463;
  }
  else
  {
    if ( v1 == 0x11 )
    {
      PartsPtr = cModel::getPartsPtr((cModel *)em3f, 0xA);
      a = pPL->pos_94;
      a.y = a.y + 600.0;
      v2 = 1.0471976;
      b = PartsPtr->world_70;
      goto LABEL_7;
    }
    v2 = 1.0471976;
  }
  a.x = pPL->pos_94.x;
  v4 = ((cEm3f *)em3f)->pos_94.x;
  a.y = pPL->pos_94.y;
  v5 = ((cEm3f *)em3f)->pos_94.y;
  a.z = pPL->pos_94.z;
  b.z = ((cEm3f *)em3f)->pos_94.z;
  b.y = v5;
  b.x = v4;
LABEL_7:
  v10 = v2;
  PSVECSubtract(&a, &b, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  sqrtfRet = SQRTF(src);
  atan2fRet = atan2f(sqrtfRet, a_b.y);
  v11 = -atan2fRet * (256.0 / v10);
  v6 = v11;
  if ( v11 > 255.0 )
    v6 = 255.0f;
  if ( v6 < -255.0 )
    v6 = (float)-255.0;
  *(float *)(em3f + 0x444) = v6;
}

//======================================================================
// em3f_setMotion_16F1A0
// FO: 0x0016E5A0 | RVA: 0x0016F1A0 | VA: 0x0056F1A0 | address: VERIFIED
// 1.1.0 FO: 0x0016E680 | RVA: 0x0016F280 | VA: 0x0056F280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_R51dMovie_1759A0, em3f_act_motion_174890, em3f_act_motion_177DB0
// call: int __usercall em3f_setMotion_16F1A0@<eax>( int a1@<esi>, uint16_t *pMot, uint16_t *a3, uint16_t *a4, uint16_t *pSeq, uint16_t *a6, uint16_t *a7, MOTION_FLAGS_mb attr, int a9)
//======================================================================
int em3f_setMotion_16F1A0(
        int pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a4,
        uint16_t *pSeq,
        uint16_t *pSeq2,
        uint16_t *a7,
        MOTION_FLAGS_mb attr,
        int hokan_time)
{
  double v9;
  int result;
  float start_seq_frame;
  float v14;

  v9 = *(float *)(pEm + 0x444);
  if ( v9 < 0.0 )
    v9 = -v9;
  *(uint32_t *)(pEm + 0x448) = hokan_time;
  *(uint32_t *)(pEm + 0x44C) = 0;
  MotionSetCore((cModel *)pEm, (MOTION_INFO *)(pEm + 0x1D8), pMot, pSeq, hokan_time, attr, 0.0, 0);
  if ( *(float *)(pEm + 0x444) >= 0.0 )
  {
    pMot2 = a4;
    pSeq2 = a7;
  }
  start_seq_frame = (float)*(uint32_t *)(pEm + 0x44C);
  MotionSetCore((cModel *)pEm, (MOTION_INFO *)(pEm + 0x7E8), pMot2, pSeq2, *(uint8_t *)(pEm + 0x448), attr, start_seq_frame, 0);
  *(uint32_t *)(pEm + 0x2A8) = pEm + 0x7E8;
  v14 = v9;
  *(float *)(pEm + 0x8B0) = v14 * 0.00390625;
  result = *(uint32_t *)(pEm + 0x448);
  if ( result )
    *(uint32_t *)(pEm + 0x448) = --result;
  if ( ++*(uint32_t *)(pEm + 0x44C) >= (uint32_t)((cEm3f *)pEm)->Motion_1D8.Seq_frame_num_BC )
    *(uint32_t *)(pEm + 0x44C) = 0;
  return result;
}

//======================================================================
// em3f_attackLineHitCheck_16F2E0
// FO: 0x0016E6E0 | RVA: 0x0016F2E0 | VA: 0x0056F2E0 | address: VERIFIED
// 1.1.0 FO: 0x0016E7C0 | RVA: 0x0016F3C0 | VA: 0x0056F3C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_R51dMovie_1759A0
// call: int __usercall em3f_attackLineHitCheck_16F2E0@<eax>(cEm *a1@<esi>)
//======================================================================
int em3f_attackLineHitCheck_16F2E0(cEm *em)
{
  cParts *PartsPtr;
  const float *mat;
  YARARE_INFO *pDamageYarare;
  float fRand1Ret;
  uint32_t pAttr;
  float src2;
  ATK_INFO pAtk;
  Vec pNorm;
  Vec a;
  Vec src;
  Vec b;
  ATK_INFO dst;

  PartsPtr = cModel::getPartsPtr(em, 0xA);
  if ( !PartsPtr || pG->playerHpCur_4FB4 <= 0 || pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  fRand1Ret = fRand1_1();
  src2 = fRand1_1();
  b.x = -68.0;
  b.y = -6.0;
  mat = PartsPtr->mat_C[0];
  b.z = 10.0;
  src.x = fRand1Ret * 1000.0;
  src.y = -50000.0;
  src.z = 1000.0 * src2;
  PSMTXMultVec((const float (*)[4])mat, &b, &b);
  PSMTXMultVec((const float (*)[4])mat, &src, &src);
  if ( BYTE1(em[1].pos_old_110.y)
    || (pDamageYarare = EmAtkLineHitCk(&b, &src, &a, &pNorm, &pAttr)) == 0
    && (*(float *)&dst.dm_type_4 = 0.0,
        *(float *)&dst.power_8 = 1200.0,
        *(float *)&dst.dm_cnt_C = 400.0,
        PSMTXMultVec(em->mat_C, (const Vec *)&dst.dm_type_4, (Vec *)&dst.dm_type_4),
        pAtk = stru_7F9320,
        !EmAtkHitCk2(&pAtk, (Vec *)&dst.dm_type_4, (Vec *)&dst.dm_type_4)) )
  {
    pAttr = cSatMgr::hitCheck(&SatMgr, &b, &src, &a, &pNorm, (SAT_TYPE)0, 0);
    if ( (pAttr & 0x1000000) != 0 )
    {
      src2 = pNorm.z * pNorm.z + pNorm.x * pNorm.x;
      SQRTF(src2);
      PSVECSubtract(&a, &b, (Vec *)&dst.dm_type_4);
      EspSetGatling(b, *(Vec *)&dst.dm_type_4);
      SndCall(8u, 0x2Cu, &a, em->id_100, 0, em);
    }
    return 0;
  }
  BYTE1(em[1].pos_old_110.y) = 1;
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  QuakeExec(0, 0, 5, 20.0, 2u);
  EmPlBloodSet2(em, &a, 1u, 0xFFu, 0xFFu);
  dst = stru_7F9310;
  if ( !pDamageYarare )
  {
    pDamageYarare = pPL->m_DmgInfo_328.m_pDamageYarare_18;
    dst = stru_7F9320;
  }
  EmAtkSetDamagePL(pDamageYarare, &dst, &b, &src);
  EstSet_0(em, 0xFFFFFFFF, 0, 0, LOBYTE(em[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, em, 0);
  SndCall(8u, 0x2Bu, &pDamageYarare->cross_C, em->id_100, 0, em);
  return 1;
}

//======================================================================
// sub_16F6C0
// FO: 0x0016EAC0 | RVA: 0x0016F6C0 | VA: 0x0056F6C0 | address: VERIFIED
// 1.1.0 FO: 0x0016EBA0 | RVA: 0x0016F7A0 | VA: 0x0056F7A0 | code: same
// name: UNKNOWN
// called by: em3f_act_motion_179AC0, em3f_act_motion_179C30
// call: __thiscall
//======================================================================
void sub_16F6C0(int this)
{
  int v1;

  v1 = *(uint32_t *)(this + 0x2A8);
  if ( v1 == this + 0x7E8 )
  {
    if ( *(uint8_t *)(this + 0x4B3) == 1 )
    {
      *(float *)(v1 + 0xC8) = *(float *)(v1 + 0xC8) + 0.5;
      if ( *(float *)(*(uint32_t *)(this + 0x2A8) + 0xC8) >= 1.0 )
      {
        *(uint8_t *)(this + 0x4B3) = 2;
        *(float *)(*(uint32_t *)(this + 0x2A8) + 0xC8) = 1.0;
      }
    }
    else if ( *(uint8_t *)(this + 0x4B3) == 2 )
    {
      *(float *)(v1 + 0xC8) = *(float *)(v1 + 0xC8) - 0.1000000014901161;
      if ( *(float *)(*(uint32_t *)(this + 0x2A8) + 0xC8) <= 0.0 )
      {
        *(uint8_t *)(this + 0x4B3) = 0;
        *(float *)(*(uint32_t *)(this + 0x2A8) + 0xC8) = 0.0;
      }
    }
    else
    {
      *(uint8_t *)(this + 0x4B3) = 0;
      *(float *)(*(uint32_t *)(this + 0x2A8) + 0xC8) = 0.0;
      *(uint32_t *)(this + 0x2A8) = 0;
    }
  }
}

//======================================================================
// sub_16F7B0
// FO: 0x0016EBB0 | RVA: 0x0016F7B0 | VA: 0x0056F7B0 | address: VERIFIED
// 1.1.0 FO: 0x0016EC90 | RVA: 0x0016F890 | VA: 0x0056F890 | code: same
// name: UNKNOWN
// called by: nobody found
// call: int __usercall sub_16F7B0@<eax>(int result@<eax>, float a2)
//======================================================================
int sub_16F7B0(int result, float a2)
{
  *(float *)(result + 0x48C) = *(float *)(result + 0x48C) + a2;
  return result;
}

//======================================================================
// noxref_16F8B0
// FO: 0x0016EBD0 | RVA: 0x0016F7D0 | VA: 0x0056F7D0 | address: VERIFIED
// 1.1.0 FO: 0x0016ECB0 | RVA: 0x0016F8B0 | VA: 0x0056F8B0 | code: same
// called by: nobody found
// call: int __usercall noxref_16F8B0@<eax>(int result@<eax>)
//======================================================================
int noxref_16F8B0(int result)
{
  *(float *)(result + 0x48C) = 0.0;
  return result;
}

//======================================================================
// sub_16F7E0
// FO: 0x0016EBE0 | RVA: 0x0016F7E0 | VA: 0x0056F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0016ECC0 | RVA: 0x0016F8C0 | VA: 0x0056F8C0 | code: same
// name: UNKNOWN
// called by: em3f_damageCheck_178900
// call: BOOL __usercall sub_16F7E0@<eax>(int a1@<eax>, float a2)
//======================================================================
BOOL sub_16F7E0(int em3f, float a2)
{
  int v2;
  int v3;
  float v5;

  v2 = *(uint32_t *)(em3f + 0x340);
  if ( (*(uint32_t *)(em3f + 0x408) & 0x20000000) == 0 || !v2 )
    return 0;
  v3 = ((cEm3f *)em3f)->NowActNo_4A0;
  v5 = 75.0;
  if ( v3 == 6 )
    goto LABEL_10;
  if ( v3 == 0x14 )
  {
    if ( *(uint16_t *)(em3f + 0x4A2) != 6 )
    {
      if ( *(uint16_t *)(v2 + 0x26) != 5 )
        return 0;
      goto LABEL_11;
    }
LABEL_10:
    v5 = 100.0;
    goto LABEL_11;
  }
  if ( *(uint16_t *)(v2 + 0x26) != 5 )
    return 0;
LABEL_11:
  ((cEm3f *)em3f)->CounterDmg_48C = a2 + ((cEm3f *)em3f)->CounterDmg_48C;
  return v5 <= (double)((cEm3f *)em3f)->CounterDmg_48C;
}

//======================================================================
// noxref_16F970
// FO: 0x0016EC90 | RVA: 0x0016F890 | VA: 0x0056F890 | address: VERIFIED
// 1.1.0 FO: 0x0016ED70 | RVA: 0x0016F970 | VA: 0x0056F970 | code: same
// called by: nobody found
// call: int __usercall noxref_16F970@<eax>(int result@<eax>, float a2)
//======================================================================
int noxref_16F970(int result, float a2)
{
  *(float *)(result + 0x490) = *(float *)(result + 0x490) + a2;
  return result;
}

//======================================================================
// noxref_16F990
// FO: 0x0016ECB0 | RVA: 0x0016F8B0 | VA: 0x0056F8B0 | address: VERIFIED
// 1.1.0 FO: 0x0016ED90 | RVA: 0x0016F990 | VA: 0x0056F990 | code: same
// called by: nobody found
// call: int __usercall noxref_16F990@<eax>(int result@<eax>)
//======================================================================
int noxref_16F990(int result)
{
  *(float *)(result + 0x490) = 0.0;
  return result;
}

//======================================================================
// noxref_16F9A0
// FO: 0x0016ECC0 | RVA: 0x0016F8C0 | VA: 0x0056F8C0 | address: VERIFIED
// 1.1.0 FO: 0x0016EDA0 | RVA: 0x0016F9A0 | VA: 0x0056F9A0 | code: same
// called by: nobody found
// call: BOOL __usercall noxref_16F9A0@<eax>(int a1@<eax>)
//======================================================================
BOOL noxref_16F9A0(int a1)
{
  return *(float *)(a1 + 0x490) >= 125.0;
}

//======================================================================
// cEm3f_move_helper_16F8F0
// FO: 0x0016ECF0 | RVA: 0x0016F8F0 | VA: 0x0056F8F0 | address: VERIFIED
// 1.1.0 FO: 0x0016EDD0 | RVA: 0x0016F9D0 | VA: 0x0056F9D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
// call: __thiscall
//======================================================================
void cEm3f_move_helper_16F8F0(int this)
{
  float v1;

  if ( *(int16_t *)(this + 0x324) > 0 && (*(uint32_t *)(this + 0x408) & 0x1000) == 0 )
  {
    v1 = *(float *)(this + 0x490) - 0.2000000029802322;
    *(float *)(this + 0x490) = v1;
    if ( v1 <= 0.0 )
      *(float *)(this + 0x490) = 0.0;
  }
}

//======================================================================
// em3f_isOnScreen_16F960
// FO: 0x0016ED60 | RVA: 0x0016F960 | VA: 0x0056F960 | address: VERIFIED
// 1.1.0 FO: 0x0016EE40 | RVA: 0x0016FA40 | VA: 0x0056FA40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_helper_1777B0
// call: BOOL __usercall em3f_isOnScreen_16F960@<eax>(cModel *a1@<esi>)
//======================================================================
BOOL em3f_isOnScreen_16F960(cModel *model)
{
  Vec world;
  Vec pos3d;
  Vec pos3d2;
  Vec pos2d;

  if ( GetScreenPos(model->pos_94, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  world = cModel::getPartsPtr(model, 4)->world_70;
  if ( GetScreenPos(world, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  pos3d = cModel::getPartsPtr(model, 8)->world_70;
  if ( GetScreenPos(pos3d, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  pos3d2 = cModel::getPartsPtr(model, 0xE)->world_70;
  return GetScreenPos(pos3d2, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0;
}

//======================================================================
// em3f_isPlayerAboveMe_16FC00
// FO: 0x0016F000 | RVA: 0x0016FC00 | VA: 0x0056FC00 | address: VERIFIED
// 1.1.0 FO: 0x0016F0E0 | RVA: 0x0016FCE0 | VA: 0x0056FCE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: BOOL __usercall em3f_isPlayerAboveMe_16FC00@<eax>(int a1@<eax>)
//======================================================================
BOOL em3f_isPlayerAboveMe_16FC00(int a1)
{
  return *(float *)(a1 + 0x98) <= -300.0 && pPL->pos_94.y >= 2000.0;
}

//======================================================================
// noxref_16FD30
// FO: 0x0016F050 | RVA: 0x0016FC50 | VA: 0x0056FC50 | address: VERIFIED
// 1.1.0 FO: 0x0016F130 | RVA: 0x0016FD30 | VA: 0x0056FD30 | code: same
// called by: nobody found
// call: BOOL __usercall noxref_16FD30@<eax>(int a1@<eax>)
//======================================================================
BOOL noxref_16FD30(int a1)
{
  return *(float *)(a1 + 0x98) >= 2000.0 && pPL->pos_94.y <= -300.0;
}

//======================================================================
// em3f_isPlayerReachable_16FCA0
// FO: 0x0016F0A0 | RVA: 0x0016FCA0 | VA: 0x0056FCA0 | address: VERIFIED
// 1.1.0 FO: 0x0016F180 | RVA: 0x0016FD80 | VA: 0x0056FD80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_173D80, em3f_act_motion_1780F0, em3f_attackHitCheck_B_172960, em3f_helper_172F30, em3f_helper_176C50, em3f_helper_1777B0, sub_179370
//======================================================================
BOOL em3f_isPlayerReachable_16FCA0(char a1)
{
  int v1;
  double v2;
  double v3;
  double v4;
  bool flag;
  bool flag2;
  double v8;
  double v9;
  double v10;
  float v11;
  float v12;

  v2 = *(float *)(v1 + 0x414);
  if ( v2 < 0.0 )
    v2 = -v2;
  v11 = v2;
  v3 = v11;
  if ( *(float *)(v1 + 0x98) > -300.0 )
  {
    v4 = 100.0;
  }
  else
  {
    v4 = 100.0;
    if ( pPL->pos_94.y <= -300.0 && v3 <= 100.0 )
      return 1;
  }
  if ( *(float *)(v1 + 0x98) < 2000.0 || pPL->pos_94.y < 2000.0 )
  {
    v8 = v11;
  }
  else
  {
    flag = v3 < v4;
    flag2 = v3 == v4;
    v8 = v11;
    if ( flag || flag2 )
      return 1;
  }
  if ( !a1 )
    return 0;
  v9 = v8;
  v12 = 0.0;
  switch ( a1 )
  {
    case 1:
      v10 = 300.0;
      goto LABEL_19;
    case 2:
      v10 = 650.0;
      goto LABEL_19;
    case 3:
      v10 = 1000.0;
      goto LABEL_19;
    case 4:
      v10 = 1500.0;
LABEL_19:
      v12 = v10;
      break;
    default:
      return v12 >= v9;
  }
  return v12 >= v9;
}
// 16FD84: variable 'v1' is possibly undefined

//======================================================================
// em3f_helper_16FE10
// FO: 0x0016F210 | RVA: 0x0016FE10 | VA: 0x0056FE10 | address: VERIFIED
// 1.1.0 FO: 0x0016F2F0 | RVA: 0x0016FEF0 | VA: 0x0056FEF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_1751C0, em3f_act_motion_1755B0
// call: __fastcall
//======================================================================
void em3f_helper_16FE10(int a1, int em3f)
{
  cPlayer *player;
  Vec *p_pos;

  player = pPL;
  p_pos = &pPL->pos_94;
  if ( pPL->pos_94.x >= 1200.0 && p_pos->x <= 4300.0 && pPL->pos_94.z >= -12800.0 && pPL->pos_94.z <= -11100.0 )
  {
    ((cEm3f *)em3f)->pos_94.x = p_pos->x;
    ((cEm3f *)em3f)->pos_94.z = player->pos_94.z;
    player = pPL;
  }
  if ( p_pos->x >= 0.0 && p_pos->x <= 1100.0 && player->pos_94.z >= -11100.0 && player->pos_94.z <= -4500.0 )
  {
    ((cEm3f *)em3f)->pos_94.x = p_pos->x;
    ((cEm3f *)em3f)->pos_94.z = player->pos_94.z;
  }
}

//======================================================================
// em3f_accelerate_16FF10
// FO: 0x0016F310 | RVA: 0x0016FF10 | VA: 0x0056FF10 | address: VERIFIED
// 1.1.0 FO: 0x0016F3F0 | RVA: 0x0016FFF0 | VA: 0x0056FFF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_accelerate_16FF10(float a1, float a2)
{
  int v2;
  float v3;

  v3 = pG->deltaTime_70 * a1 + *(float *)(v2 + 0x498);
  *(float *)(v2 + 0x498) = v3;
  if ( a2 < (double)v3 )
    *(float *)(v2 + 0x498) = a2;
}
// 16FFFE: variable 'v2' is possibly undefined

//======================================================================
// em3f_decelerate_16FF60
// FO: 0x0016F360 | RVA: 0x0016FF60 | VA: 0x0056FF60 | address: VERIFIED
// 1.1.0 FO: 0x0016F440 | RVA: 0x00170040 | VA: 0x00570040 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_173D80
//======================================================================
void em3f_decelerate_16FF60(float a1, float a2)
{
  int v2;
  float v3;

  v3 = *(float *)(v2 + 0x498) - pG->deltaTime_70 * a1;
  *(float *)(v2 + 0x498) = v3;
  if ( a2 > (double)v3 )
    *(float *)(v2 + 0x498) = a2;
}
// 170048: variable 'v2' is possibly undefined

//======================================================================
// clear1Fields_16FFB0
// FO: 0x0016F3B0 | RVA: 0x0016FFB0 | VA: 0x0056FFB0 | address: VERIFIED
// 1.1.0 FO: 0x0016F490 | RVA: 0x00170090 | VA: 0x00570090 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: int __usercall clear1Fields_16FFB0@<eax>(int result@<eax>)
//======================================================================
int clear1Fields_16FFB0(int result)
{
  *(float *)(result + 0x498) = 0.0;
  return result;
}

//======================================================================
// em3f_moveForward_16FFC0
// FO: 0x0016F3C0 | RVA: 0x0016FFC0 | VA: 0x0056FFC0 | address: VERIFIED
// 1.1.0 FO: 0x0016F4A0 | RVA: 0x001700A0 | VA: 0x005700A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_173D80, em3f_act_motion_176210, em3f_act_motion_1780F0
// call: void __usercall em3f_moveForward_16FFC0(int a1@<esi>)
//======================================================================
void em3f_moveForward_16FFC0(int em3f)
{
  Vec b;
  Mtx m;

  if ( ((cEm3f *)em3f)->AcceleRate_498 > 0.0 )
  {
    b.x = 0.0;
    b.y = 0.0;
    b.z = ((cEm3f *)em3f)->AcceleRate_498;
    PSVECScale(&b, &b, pG->deltaTime_70);
    PSMTXIdentity_0(m);
    RotMatrix(m, (Vec *)(em3f + 0xA0));
    PSMTXMultVec(m, &b, &b);
    PSVECAdd((const Vec *)(em3f + 0x94), &b, (Vec *)(em3f + 0x94));
  }
}

//======================================================================
// clear1Fields_170090
// FO: 0x0016F490 | RVA: 0x00170090 | VA: 0x00570090 | address: VERIFIED
// 1.1.0 FO: 0x0016F570 | RVA: 0x00170170 | VA: 0x00570170 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: int __usercall clear1Fields_170090@<eax>(int result@<eax>)
//======================================================================
int clear1Fields_170090(int result)
{
  *(uint8_t *)(result + 0x4AF) = 0;
  return result;
}

//======================================================================
// sub_1700A0
// FO: 0x0016F4A0 | RVA: 0x001700A0 | VA: 0x005700A0 | address: VERIFIED
// 1.1.0 FO: 0x0016F580 | RVA: 0x00170180 | VA: 0x00570180 | code: same
// name: UNKNOWN
// called by: nobody found
// call: int __usercall sub_1700A0@<eax>(int result@<eax>)
//======================================================================
int sub_1700A0(int result)
{
  *(uint8_t *)(result + 0x4AF) = 1;
  return result;
}

//======================================================================
// em3f_selectActionRandom_1700B0
// FO: 0x0016F4B0 | RVA: 0x001700B0 | VA: 0x005700B0 | address: VERIFIED
// 1.1.0 FO: 0x0016F590 | RVA: 0x00170190 | VA: 0x00570190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
// call: int __usercall em3f_selectActionRandom_1700B0@<eax>(int a1@<esi>)
//======================================================================
int em3f_selectActionRandom_1700B0(int em)
{
  uint8_t v1;
  int result;
  uint32_t v3[4];
  uint32_t v4[4];
  uint32_t v5[4];
  uint32_t v6[4];

  v4[0] = 0x100;
  v4[1] = 1;
  v4[2] = 0x1000000;
  v4[3] = 0x10000;
  v6[0] = 0x1000102;
  v6[1] = 0x10001;
  v6[2] = 0x1000100;
  v6[3] = 0x2010001;
  v5[0] = 0x1000102;
  v5[1] = 0x1010002;
  v5[2] = 0x2000101;
  v5[3] = 0x2010001;
  v3[0] = 0x1010102;
  v3[1] = 0x1020102;
  v3[2] = 0x2010201;
  v3[3] = 0x2010101;
  v1 = Rnd() & 0xF;
  if ( *(float *)(em + 0x494) >= 0.25 )
  {
    if ( *(float *)(em + 0x494) >= 0.5 )
    {
      if ( *(float *)(em + 0x494) >= 0.75 )
        LOBYTE(result) = *((uint8_t *)v3 + v1);
      else
        LOBYTE(result) = *((uint8_t *)v5 + v1);
    }
    else
    {
      LOBYTE(result) = *((uint8_t *)v6 + v1);
    }
  }
  else
  {
    LOBYTE(result) = *((uint8_t *)v4 + v1);
  }
  result = (uint8_t)result;
  if ( (uint8_t)result )
  {
    result = (uint8_t)result - 1;
    if ( result )
    {
      if ( !--result )
        *(uint8_t *)(em + 0x4AF) = 2;
    }
    else
    {
      *(uint8_t *)(em + 0x4AF) = 1;
    }
  }
  else
  {
    *(uint8_t *)(em + 0x4AF) = 0;
  }
  return result;
}

//======================================================================
// sub_170240
// FO: 0x0016F640 | RVA: 0x00170240 | VA: 0x00570240 | address: VERIFIED
// 1.1.0 FO: 0x0016F720 | RVA: 0x00170320 | VA: 0x00570320 | code: same
// name: UNKNOWN
// called by: em3f_R0_Init, em3f_act_R51dMovie_1759A0, em3f_act_motion_173B00, em3f_act_motion_173C50, em3f_act_motion_173D80, em3f_act_motion_174210, em3f_act_motion_1742F0, em3f_act_motion_1744A0 (+26 more)
// call: int __usercall sub_170240@<eax>(int a1@<edi>)
//======================================================================
int sub_170240(int em3f)
{
  uint8_t *v1;
  float *v2;
  int v3;

  v1 = (uint8_t *)(em3f + 0x508);
  v2 = (float *)(em3f + 0x4E0);
  v3 = 8;
  do
  {
    *v2 = 0.0;
    v2[-8] = 0.0;
    v1[-8] = 0;
    *v1 = 0;
    v1[8] = 0;
    v1[0x3B8] = 0;
    ++v2;
    ++v1;
    --v3;
  }
  while ( v3 );
  *(uint16_t *)(em3f + 0x518) = 0;
  return 0;
}

//======================================================================
// sub_170290
// FO: 0x0016F690 | RVA: 0x00170290 | VA: 0x00570290 | address: VERIFIED
// 1.1.0 FO: 0x0016F770 | RVA: 0x00170370 | VA: 0x00570370 | code: same
// name: UNKNOWN
// called by: em3f_act_R51dMovie_1759A0, em3f_act_motion_173B00, em3f_act_motion_173C50, em3f_act_motion_173D80, em3f_act_motion_174210, em3f_act_motion_1742F0, em3f_act_motion_1744A0, em3f_act_motion_174660 (+25 more)
// call: int __usercall sub_170290@<eax>(int a1@<eax>, char a2, float a3, char a4, char a5)
//======================================================================
int sub_170290(int em3f, char a2, float a3, char a4, char a5)
{
  int v6;

  if ( *(int16_t *)(em3f + 0x518) >= 8 )
    return 0;
  v6 = *(uint8_t *)(em3f + 0x518);
  *(uint32_t *)(em3f + 4 * v6 + 0x4C0) = *(uint32_t *)(em3f + 0x1D8);
  *(uint8_t *)(v6 + em3f + 0x500) = a2;
  *(float *)(em3f + 4 * v6 + 0x4E0) = a3;
  *(uint8_t *)(v6 + em3f + 0x510) = a4;
  *(uint8_t *)(v6 + em3f + 0x508) = 0;
  *(uint8_t *)(v6 + em3f + 0x8C0) = a5;
  ++*(uint16_t *)(em3f + 0x518);
  return 1;
}

//======================================================================
// em3f_playMotionSounds_170310
// FO: 0x0016F710 | RVA: 0x00170310 | VA: 0x00570310 | address: VERIFIED
// 1.1.0 FO: 0x0016F7F0 | RVA: 0x001703F0 | VA: 0x005703F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
// call: int __usercall em3f_playMotionSounds_170310@<eax>(int a1@<esi>)
//======================================================================
int em3f_playMotionSounds_170310(int pMod)
{
  int result;
  int v2;
  float *i;
  int v4;
  uint32_t sndCallRet;

  result = 0;
  v2 = 0;
  if ( *(int16_t *)(pMod + 0x518) > 0 )
  {
    for ( i = (float *)(pMod + 0x4E0); ; ++i )
    {
      v4 = *((uint32_t *)i + 0xFFFFFFF8);
      if ( v4 && v4 == *(uint32_t *)(pMod + 0x1D8) )
      {
        if ( !*(uint8_t *)(v2 + pMod + 0x508) )
          goto LABEL_9;
        if ( (*(uint8_t *)(v2 + pMod + 0x510) & 1) != 0 && ((cEm3f *)pMod)->Motion_1D8.Mot_frame_24 <= (double)*i )
          break;
      }
LABEL_13:
      result = *(int16_t *)(pMod + 0x518);
      if ( ++v2 >= result )
        return result;
    }
    *(uint8_t *)(v2 + pMod + 0x508) = 0;
LABEL_9:
    if ( ((cEm3f *)pMod)->Motion_1D8.Mot_frame_24 >= (double)*i )
    {
      sndCallRet = SndCall(
             8u,
             *(uint8_t *)(v2 + pMod + 0x500),
             (Vec *)(pMod + 0x94),
             ((cEm3f *)pMod)->id_100,
             0,
             (cModel *)pMod);
      if ( *(uint8_t *)(v2 + pMod + 0x8C0) == 1 )
        *(uint32_t *)(pMod + 0x8BC) = sndCallRet;
      *(uint8_t *)(v2 + pMod + 0x508) = 1;
    }
    goto LABEL_13;
  }
  return result;
}

//======================================================================
// em3f_setEffect_170420
// FO: 0x0016F820 | RVA: 0x00170420 | VA: 0x00570420 | address: VERIFIED
// 1.1.0 FO: 0x0016F900 | RVA: 0x00170500 | VA: 0x00570500 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_17B0B0
// call: void __usercall em3f_setEffect_170420(uint32_t result@<eax>)
//======================================================================
void em3f_setEffect_170420(uint32_t result)
{
  if ( (++*(uint8_t *)(result + 0x4B2) & 1) != 0 )
    EstSet_0(
      (cModel *)result,
      0xFFFFFFFF,
      0,
      0,
      ((cEm3f *)result)->Eff_4B0,
      0xAu,
      ESP_CORE_FLAG_NONE,
      0,
      (void *)result,
      0);
}

//======================================================================
// em3f_calcFrameWindowStart_170460
// FO: 0x0016F860 | RVA: 0x00170460 | VA: 0x00570460 | address: VERIFIED
// 1.1.0 FO: 0x0016F940 | RVA: 0x00170540 | VA: 0x00570540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_helper_172DD0
// call: double __usercall em3f_calcFrameWindowStart_170460@<st0>(int a1@<eax>, float a2, float a3)
//======================================================================
double em3f_calcFrameWindowStart_170460(int em3f, float a2, float a3)
{
  double v3;
  float dynamicDifficultyLevel;
  float v6;

  dynamicDifficultyLevel = (1.0 - ((cEm3f *)em3f)->VitalRate_494) * 10.0 + (double)pG->dynamicDifficultyLevel_4F98;
  v6 = dynamicDifficultyLevel * 0.5;
  v3 = v6 + a2;
  if ( a3 - v3 >= 12.0 )
    return (float)v3;
  else
    return (float)(a3 - 12.0);
}

//======================================================================
// em3f_calcFrameWindowEnd_1704F0
// FO: 0x0016F8F0 | RVA: 0x001704F0 | VA: 0x005704F0 | address: VERIFIED
// 1.1.0 FO: 0x0016F9D0 | RVA: 0x001705D0 | VA: 0x005705D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_176210
// call: double __usercall em3f_calcFrameWindowEnd_1704F0@<st0>(int a1@<eax>, float a2)
//======================================================================
double em3f_calcFrameWindowEnd_1704F0(int em3f, float a2)
{
  double v2;
  float dynamicDifficultyLevel;
  float v5;

  dynamicDifficultyLevel = (1.0 - ((cEm3f *)em3f)->VitalRate_494) * 10.0 + (double)pG->dynamicDifficultyLevel_4F98;
  v5 = dynamicDifficultyLevel * 0.5;
  v2 = a2 - v5;
  if ( v2 < 12.0 )
    return 12.0f;
  return (float)v2;
}

//======================================================================
// noxref_170660
// FO: 0x0016F980 | RVA: 0x00170580 | VA: 0x00570580 | address: VERIFIED
// 1.1.0 FO: 0x0016FA60 | RVA: 0x00170660 | VA: 0x00570660 | code: same
// called by: nobody found
// call: int __usercall noxref_170660@<eax>(int result@<eax>)
//======================================================================
int noxref_170660(int result)
{
  bool flag;

  flag = *(uint16_t *)(result + 0x4A0) == 0x10;
  *(uint8_t *)(result + 0x4B4) = 1;
  if ( flag )
    *(float *)(result + 0x4B8) = 10.0;
  return result;
}

//======================================================================
// SetPlayerPos_noxref
// FO: 0x0016F9B0 | RVA: 0x001705B0 | VA: 0x005705B0 | address: VERIFIED
// 1.1.0 FO: 0x0016FA90 | RVA: 0x00170690 | VA: 0x00570690 | code: same
// called by: nobody found
// call: void __usercall SetPlayerPos_noxref(cEm *a1@<eax>)
//======================================================================
void SetPlayerPos_noxref(cEm *em)
{
  cModel::setPos(pPL, &em->pos_94);
  cModel::setAng(pPL, &em->ang_A0);
}

//======================================================================
// em3f_helper_1705F0
// FO: 0x0016F9F0 | RVA: 0x001705F0 | VA: 0x005705F0 | address: VERIFIED
// 1.1.0 FO: 0x0016FAD0 | RVA: 0x001706D0 | VA: 0x005706D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_17A170, em3f_plCatchMotion_A_170BB0, ft
// call: void __usercall em3f_helper_1705F0(cModel *a1@<esi>)
//======================================================================
void em3f_helper_1705F0(cModel *model)
{
  cModel::setPos(model, (Vec *)(LODWORD(model[1].pos_94.z) + 0x94));
  cModel::setAng(model, (Vec *)(LODWORD(model[1].pos_94.z) + 0xA0));
}

//======================================================================
// em3f_plDamageMotion_A_170630
// FO: 0x0016FA30 | RVA: 0x00170630 | VA: 0x00570630 | address: VERIFIED
// 1.1.0 FO: 0x0016FB10 | RVA: 0x00170710 | VA: 0x00570710 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_setPlDamage_A_1731E0
//======================================================================
void em3f_plDamageMotion_A_170630(cPlayer *player)
{
  cEm *pEmCatch;
  bool flag;
  uint32_t *pFile;
  float start_seq_frame;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    pEmCatch = pPL->pEmCatch_3C0;
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch[1].ang_A0.z), 0x26u, ESP_CORE_FLAG_NONE, 0, player, 0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, player, 0);
    em3fPlSEReset();
    flag = (Rnd() & 1) == 0;
    start_seq_frame = 0.0;
    pFile = player->pFile_380;
    if ( flag )
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x63]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x63]),
        0,
        5u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_10:
  em3fPlSECtrl(pSETbl);
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em3f_plDamageMotion_B_1707A0
// FO: 0x0016FBA0 | RVA: 0x001707A0 | VA: 0x005707A0 | address: VERIFIED
// 1.1.0 FO: 0x0016FC80 | RVA: 0x00170880 | VA: 0x00570880 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_setPlDamage_B_173230
//======================================================================
void em3f_plDamageMotion_B_1707A0(cPlayer *player)
{
  cEm *pEmCatch;
  double mukuRet;
  uint32_t *pFile;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pEmCatch = pPL->pEmCatch_3C0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, player, 0);
    em3fPlSEReset();
    mukuRet = Muku(&player->pos_94, &pEmCatch->pos_94, pPL->ang_A0.y, 3.1415927);
    pFile = player->pFile_380;
    player->ang_A0.y = mukuRet + player->ang_A0.y;
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x64]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_7:
  em3fPlSECtrl(word_7F948C);
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em3f_plDamageMotion_C_170910
// FO: 0x0016FD10 | RVA: 0x00170910 | VA: 0x00570910 | address: VERIFIED
// 1.1.0 FO: 0x0016FDF0 | RVA: 0x001709F0 | VA: 0x005709F0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_setPlDamage_C_173280
//======================================================================
void em3f_plDamageMotion_C_170910(cPlayer *player)
{
  cEm *pEmCatch;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    pEmCatch = pPL->pEmCatch_3C0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, player, 0);
    em3fPlSEReset();
    if ( LOWORD(pEmCatch[1].pos_94.y) == 0x14 )
      player->ang_A0.y = Muku(&player->pos_94, &pEmCatch->pos_94, pPL->ang_A0.y, 3.1415927) + player->ang_A0.y;
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x65)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_9:
  em3fPlSECtrl(word_7F92F4);
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em3f_plDamageMotion_D_170A90
// FO: 0x0016FE90 | RVA: 0x00170A90 | VA: 0x00570A90 | address: VERIFIED
// 1.1.0 FO: 0x0016FF70 | RVA: 0x00170B70 | VA: 0x00570B70 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: actionFunc
//======================================================================
void em3f_plDamageMotion_D_170A90(cPlayer *player)
{
  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, player, 0);
    em3fPlSEReset();
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x66)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_7:
  em3fPlSECtrl(word_7F949C);
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em3f_plCatchMotion_A_170BB0
// FO: 0x0016FFB0 | RVA: 0x00170BB0 | VA: 0x00570BB0 | address: VERIFIED
// 1.1.0 FO: 0x00170090 | RVA: 0x00170C90 | VA: 0x00570C90 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_1768F0
//======================================================================
void em3f_plCatchMotion_A_170BB0(cPlayer *player)
{
  int r_no_2;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  player->m_DmgInfo_328.m_Timer_5 = 0xA;
  switch ( r_no_2 )
  {
    case 0:
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      PlSetFace(FACE_SURPRISE);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x6B)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3f_helper_1705F0(player);
      em3fPlSEReset();
      EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x24u, ESP_CORE_FLAG_NONE, 0, player, 0);
      player->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
    case 0x14:
    case 0x1E:
LABEL_3:
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC == 1 && pEmCatch->r_no_1_FD == 0x15 )
        player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
      if ( MotionMove(player, 0) )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      else if ( pPL->Motion_1D8.Mot_frame_24 >= 35.0 )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
      }
      break;
    default:
      break;
  }
  em3fPlSECtrl(word_7F94D0);
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// ft
// FO: 0x001701F0 | RVA: 0x00170DF0 | VA: 0x00570DF0 | address: VERIFIED
// 1.1.0 FO: 0x001702D0 | RVA: 0x00170ED0 | VA: 0x00570ED0 | code: same
// address taken by: em3f_plCatchMotion_C_1713E0
//======================================================================
void ft(cPlayer *player)
{
  int r_no_2;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  player->m_DmgInfo_328.m_Timer_5 = 0xA;
  switch ( r_no_2 )
  {
    case 0:
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      PlSetFace(FACE_SURPRISE);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x6C)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3f_helper_1705F0(player);
      em3fPlSEReset();
      EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x25u, ESP_CORE_FLAG_NONE, 0, player, 0);
      player->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
    case 0x14:
    case 0x1E:
LABEL_3:
      MotionMove(player, 0);
      player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC != 1 || pEmCatch->r_no_1_FD != 0x16 )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  em3fPlSECtrl(word_7F94F0);
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em3f_plCatchMotion_B_170FF0
// FO: 0x001703F0 | RVA: 0x00170FF0 | VA: 0x00570FF0 | address: VERIFIED
// 1.1.0 FO: 0x001704D0 | RVA: 0x001710D0 | VA: 0x005710D0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_attackHitCheck_A_1727C0
//======================================================================
void em3f_plCatchMotion_B_170FF0(cPlayer *pEm)
{
  int r_no_2;
  int32_t Work0;
  uint32_t *pFile;
  int32_t fcvDataPtr;

  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      PlSetFace(FACE_SURPRISE);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6D)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3fPlSEReset();
      ++pEm->r_no_2_FE;
      pEm->m_Work0_428 = 1;
      break;
    case 1:
      if ( MotionMove(pEm, 0) )
      {
        ++pEm->r_no_2_FE;
      }
      else
      {
        Work0 = pEm->m_Work0_428;
        if ( Work0 )
        {
          pEm->m_Work0_428 = Work0 - 1;
        }
        else if ( 0.0 != pEm->Wall_norm_11C.x || 0.0 != pEm->Wall_norm_11C.y || 0.0 != pEm->Wall_norm_11C.z )
        {
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6E)),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          em3fPlSEReset();
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          QuakeExec(0, 0, 5, 20.0, 2u);
          SndCall(8u, 0x32u, &pEm->pos_94, pPL->pEmCatch_3C0->id_100, 0, pPL->pEmCatch_3C0);
          ++pEm->r_no_2_FE;
        }
      }
      break;
    case 2:
      if ( MotionMove(pEm, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(pEm, 0);
        ++pEm->r_no_2_FE;
      }
      break;
    case 3:
      if ( MotionMove(pEm, 0) )
        EndPlDamage();
      break;
    default:
      break;
  }
  pFile = pEm->pFile_380;
  fcvDataPtr = pEm->Motion_1D8.fcvDataPtr_0;
  if ( (uint32_t *)fcvDataPtr == (uint32_t *)((char *)pFile + pFile[0x6D]) )
  {
    em3fPlSECtrl(word_7F9528);
    pEm->pFile_380 = pEm->pFile2_384;
  }
  else
  {
    if ( (uint32_t *)fcvDataPtr == (uint32_t *)((char *)pFile + pFile[0x6E]) )
      em3fPlSECtrl(word_7F9530);
    pEm->pFile_380 = pEm->pFile2_384;
  }
}

//======================================================================
// em3f_restorePlayerWeapon_171310
// FO: 0x00170710 | RVA: 0x00171310 | VA: 0x00571310 | address: VERIFIED
// 1.1.0 FO: 0x001707F0 | RVA: 0x001713F0 | VA: 0x005713F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380
// call: void __usercall em3f_restorePlayerWeapon_171310(int a1@<esi>)
//======================================================================
void em3f_restorePlayerWeapon_171310(int player)
{
  if ( dword_850264 )
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      pPL->setRightHand(pPL, 1);
    cObjMgr::destroy(&ObjMgr, dword_850264);
    dword_850264 = 0;
  }
  cObjWep::setDisp(*(cObjWep **)(*(uint32_t *)(player + 0x7D8) + 0x34), 1, 1);
  cObjWep::setDisp(*(cObjWep **)(*(uint32_t *)(player + 0x7D8) + 0x34), 2, 1);
  cPlWep::setTrans(((cPlayer *)player)->Wep_7D8, 1, 0);
}

//======================================================================
// noxref_171490
// FO: 0x001707B0 | RVA: 0x001713B0 | VA: 0x005713B0 | address: VERIFIED
// 1.1.0 FO: 0x00170890 | RVA: 0x00171490 | VA: 0x00571490 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
void noxref_171490()
{
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    pPL->setRightHand(pPL, 0xB);
}

//======================================================================
// em3f_plCatchMotion_C_1713E0
// FO: 0x001707E0 | RVA: 0x001713E0 | VA: 0x005713E0 | address: VERIFIED
// 1.1.0 FO: 0x001708C0 | RVA: 0x001714C0 | VA: 0x005714C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_plCatchMotion_C_1713E0(cEm3f *pEm)
{
  float z;

  pEm->Be_flg_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x34)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      SetPlDamage(pEm, ft);
      cModel::setPos(pPL, &pEm->pos_94);
      cModel::setAng(pPL, &pEm->ang_A0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0x1Du, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      sub_170240((int)pEm);
      sub_170290((int)pEm, 0x15, 0.0, 0, 0);
      sub_170290((int)pEm, 0x1F, 1.0, 0, 0);
      sub_170290((int)pEm, 0x32, 9.0, 0, 0);
      sub_170290((int)pEm, 0x15, 62.0, 0, 0);
      sub_170290((int)pEm, 0x38, 63.0, 0, 0);
      pEm->MoveTimer_478 = 1.0;
      pEm->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 7.0 )
      {
        pG->playerHpCur_4FB4 = 0;
        pEm->r_no_2_FE = 0x14;
        QuakeExec(0, 0, 5, 20.0, 2u);
      }
      break;
    case 0x14:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 7.0 )
        pEm->r_no_2_FE = 0x1E;
      break;
    case 0x1E:
      MotionMove(pEm, 0);
      break;
    default:
      break;
  }
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pEm->pos_94.y;
  pEm->Catch_at_adj_3B0.z = z;
}

//======================================================================
// sub_171690
// FO: 0x00170A90 | RVA: 0x00171690 | VA: 0x00571690 | address: VERIFIED
// 1.1.0 FO: 0x00170B70 | RVA: 0x00171770 | VA: 0x00571770 | code: same
// name: UNKNOWN
// called by: em3f_act_motion_173B00, em3f_helper_1777B0
// call: BOOL __usercall sub_171690@<eax>(int a1@<eax>)
//======================================================================
BOOL sub_171690(int a1)
{
  double v1;
  double v3;
  double v4;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;

  v1 = 1.0;
  switch ( pG->dynamicDifficultyLevel_4F98 )
  {
    case 0:
    case 1:
      v3 = 0.30000001;
      goto LABEL_7;
    case 2:
    case 3:
      v3 = 0.60000002;
      goto LABEL_7;
    case 4:
    case 5:
    case 6:
      v8 = 1.0;
      goto LABEL_8;
    case 7:
    case 8:
    case 9:
      v3 = 1.3;
      goto LABEL_7;
    default:
      v3 = 1.6;
LABEL_7:
      v8 = v3;
LABEL_8:
      switch ( *(uint16_t *)(a1 + 0x4A6) )
      {
        case 0:
          v1 = 5.0;
          break;
        case 1:
          v1 = 3.0;
          break;
        case 2:
          v1 = 2.0;
          break;
        case 3:
          break;
        default:
          v1 = 0.5;
          break;
      }
      v6 = (1.0 - *(float *)(a1 + 0x494)) * 3.0;
      v7 = 0.0;
      if ( em3f_isPlayerAimingAtMe_16EA80((cEm *)a1) )
        v7 = 2.0;
      v9 = v1;
      v10 = (v6 + v9 + v7) * v8;
      if ( *(uint16_t *)(a1 + 0x4A0) != 1 )
        goto LABEL_26;
      if ( !*(uint8_t *)(a1 + 0x4AF) )
      {
        if ( *(float *)(a1 + 0x410) > 2100.0 )
          goto LABEL_26;
        v4 = v10 + 2.5;
        goto LABEL_25;
      }
      if ( *(uint8_t *)(a1 + 0x4AF) == 1 )
      {
        if ( *(float *)(a1 + 0x410) > 4000.0 )
          goto LABEL_26;
        v4 = v10 + 2.0;
        goto LABEL_25;
      }
      if ( *(uint8_t *)(a1 + 0x4AF) == 2 && *(float *)(a1 + 0x410) <= 7000.0 )
      {
        v4 = v10 + 1.5;
LABEL_25:
        v10 = v4;
      }
LABEL_26:
      *(float *)(a1 + 0x47C) = *(float *)(a1 + 0x47C) + v10;
      return *(float *)(a1 + 0x47C) >= 100.0;
  }
}

//======================================================================
// em3f_calcMotionSpeed_1718A0
// FO: 0x00170CA0 | RVA: 0x001718A0 | VA: 0x005718A0 | address: VERIFIED
// 1.1.0 FO: 0x00170D80 | RVA: 0x00171980 | VA: 0x00571980 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_173B00, em3f_act_motion_177380, em3f_act_motion_177430, em3f_act_motion_1799B0
// call: int __usercall em3f_calcMotionSpeed_1718A0@<eax>(int a1@<eax>)
//======================================================================
int em3f_calcMotionSpeed_1718A0(int em3f)
{
  double v2;
  int16_t v3;
  float v5;
  float v6;
  float v7;

  v5 = 1.0;
  if ( *(int16_t *)(em3f + 0x4A8) < 5 )
  {
    v3 = *(uint16_t *)(em3f + 0x4A6);
    if ( v3 < 4 )
    {
      if ( v3 < 3 )
      {
        if ( v3 < 2 )
          goto LABEL_10;
        v2 = 1.5;
      }
      else
      {
        v2 = 2.0;
      }
    }
    else
    {
      v2 = 2.5;
    }
  }
  else
  {
    v2 = 3.0;
  }
  v5 = v2;
LABEL_10:
  v6 = 1.0 - ((cEm3f *)em3f)->VitalRate_494 + v5;
  if ( em3f_isPlayerAimingAtMe_16EA80((cEm *)em3f) )
    v6 = pG->deltaTime_70 + v6;
  v7 = ((cEm3f *)em3f)->WaitTimer_480 - v6;
  ((cEm3f *)em3f)->WaitTimer_480 = v7;
  if ( v7 > 0.0 )
    return 0;
  ((cEm3f *)em3f)->WaitTimer_480 = 0.0;
  return 1;
}

//======================================================================
// em3f_changeAction_171980
// FO: 0x00170D80 | RVA: 0x00171980 | VA: 0x00571980 | address: VERIFIED
// 1.1.0 FO: 0x00170E60 | RVA: 0x00171A60 | VA: 0x00571A60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cEm3f::move, em3f_R0_Init, em3f_act_R51dMovie_1759A0, em3f_act_motion_173940, em3f_act_motion_173B00, em3f_act_motion_173C50, em3f_act_motion_173D80, em3f_act_motion_174210 (+38 more)
// call: int __usercall em3f_changeAction_171980@<eax>(int16_t a1@<ax>, char a2@<cl>, int a3@<esi>)
//======================================================================
int em3f_changeAction_171980(int16_t a1, char a2, int a3)
{
  int16_t v4;
  uint32_t id2;

  if ( a1 >= 0x26 )
    return 0;
  if ( (a2 & 1) == 0 && *(uint16_t *)(a3 + 0x4A0) == a1 )
  {
    *(uint8_t *)(a3 + 0x51C) = 0;
    return 0;
  }
  if ( (a2 & 4) != 0 )
    ++*(uint8_t *)(a3 + 0x51C);
  else
    *(uint8_t *)(a3 + 0x51C) = 0;
  *(uint16_t *)(a3 + 0x4A4) = *(uint16_t *)(a3 + 0x4A2);
  v4 = *(uint16_t *)(a3 + 0x4A0);
  *(uint16_t *)(a3 + 0x4A0) = a1;
  *(uint16_t *)(a3 + 0x4A2) = v4;
  *(uint8_t *)(a3 + 0xFC) = byte_7F9430[2 * a1];
  *(uint8_t *)(a3 + 0xFD) = byte_7F9430[2 * a1 + 1];
  *(uint16_t *)(a3 + 0xFE) = 0;
  *(uint32_t *)(a3 + 0x408) &= 0x2FFFFFFFu;
  *(uint16_t *)(a3 + 0x718) &= ~1u;
  *(float *)(a3 + 0x388) = 0.0;
  *(uint8_t *)(a3 + 0x394) = 5;
  *(float *)(a3 + 0x38C) = 0.0;
  *(uint32_t *)(a3 + 0x404) = 5;
  *(float *)(a3 + 0x390) = 0.0;
  *(float *)(a3 + 0x3F8) = 0.0;
  *(float *)(a3 + 0x3FC) = 0.0;
  *(float *)(a3 + 0x400) = 0.0;
  *(uint8_t *)(a3 + 0x4B3) = 0;
  *(uint16_t *)(a3 + 0x4B5) = 0;
  if ( (a2 & 2) != 0 )
  {
    *(uint16_t *)(a3 + 0x51A) = 0x140;
  }
  else
  {
    *(uint32_t *)(a3 + 0x408) &= ~0x20000000u;
    *(float *)(a3 + 0x48C) = 0.0;
  }
  id2 = *(uint32_t *)(a3 + 0x8BC);
  if ( id2 )
  {
    SndStop(id2, 0);
    *(uint32_t *)(a3 + 0x8BC) = 0;
  }
  return 1;
}

//======================================================================
// em3f_selectAction_A_171AF0
// FO: 0x00170EF0 | RVA: 0x00171AF0 | VA: 0x00571AF0 | address: VERIFIED
// 1.1.0 FO: 0x00170FD0 | RVA: 0x00171BD0 | VA: 0x00571BD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_1751C0, em3f_helper_172F30, em3f_helper_1777B0
// call: __fastcall
//======================================================================
BOOL em3f_selectAction_A_171AF0(int a1, float *a2)
{
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  double v35;
  double v36;
  double v37;
  double v38;
  double v39;
  double v40;
  double v41;
  double v42;
  double v43;
  double v44;
  double v45;
  double v46;
  double v47;
  double v48;

  if ( pG->curRoomId_4FAC != ROOM_R51D || a2[0x26] > -300.0 || pPL->pos_94.y < 2000.0 )
    return 0;
  v2 = 1200.0;
  v3 = 1100.0;
  v4 = -4500.0;
  v5 = 4300.0;
  v6 = -11100.0;
  v7 = 0.0;
  if ( a2[0x25] < 1200.0 )
    goto LABEL_26;
  v8 = 4300.0;
  v9 = 0.0;
  if ( a2[0x25] > 4300.0 || a2[0x27] < -12800.0 )
    goto LABEL_25;
  v10 = -11100.0;
  v11 = 4300.0;
  if ( a2[0x27] > -11100.0 )
  {
LABEL_24:
    v23 = v10;
    v8 = v11;
    v6 = v23;
LABEL_25:
    v24 = v8;
    v7 = v9;
    v5 = v24;
    goto LABEL_26;
  }
  v12 = 1200.0;
  v13 = -11100.0;
  if ( pPL->pos_94.x >= 1200.0 )
  {
    v14 = 4300.0;
    if ( pPL->pos_94.x <= 4300.0 && pPL->pos_94.z >= -12800.0 )
    {
      if ( pPL->pos_94.z <= -11100.0 )
        return 1;
      v14 = 4300.0;
      v13 = -11100.0;
    }
    v16 = v14;
    v12 = 1200.0;
    v11 = v16;
  }
  v17 = v12;
  if ( pPL->pos_94.x < 0.0 )
  {
    v9 = 0.0;
    v19 = v12;
    v10 = v13;
    v2 = v19;
    goto LABEL_24;
  }
  if ( pPL->pos_94.x > 1100.0 )
  {
    v20 = v13;
    v2 = v17;
    v21 = v20;
    v7 = 0.0;
    v3 = 1100.0;
    v5 = v11;
    v6 = v21;
  }
  else
  {
    if ( v13 <= pPL->pos_94.z )
    {
      v18 = v13;
      if ( pPL->pos_94.z <= -4500.0 )
        return 1;
      v2 = v12;
      v3 = 1100.0;
      v9 = 0.0;
      v10 = v18;
      v4 = -4500.0;
      goto LABEL_24;
    }
    v22 = v13;
    v2 = v12;
    v7 = 0.0;
    v3 = 1100.0;
    v5 = v11;
    v6 = v22;
  }
LABEL_26:
  if ( v7 > a2[0x25] )
    return 0;
  v25 = v7;
  v26 = v3;
  v27 = v25;
  if ( v26 < a2[0x25] )
    return 0;
  v28 = v26;
  v29 = v6;
  v30 = v28;
  if ( v29 > a2[0x27] )
    return 0;
  v31 = v29;
  v32 = v4;
  v33 = v31;
  if ( v32 >= a2[0x27] )
  {
    v34 = v32;
    v35 = v27;
    v36 = v34;
    if ( v35 > pPL->pos_94.x || v30 < pPL->pos_94.x )
    {
      v39 = -12800.0;
    }
    else
    {
      if ( v33 > pPL->pos_94.z )
      {
        v38 = v33;
      }
      else
      {
        v37 = v36;
        v38 = v33;
        if ( v37 >= pPL->pos_94.z )
          return 1;
      }
      v40 = v5;
      v41 = v38;
      v39 = -12800.0;
      v42 = v41;
      v5 = v40;
      v33 = v42;
    }
    v43 = v5;
    v44 = v2;
    v45 = v43;
    if ( v44 <= pPL->pos_94.x )
    {
      v46 = v33;
      v47 = v45;
      v48 = v46;
      return v47 >= pPL->pos_94.x && pPL->pos_94.z >= v39 && v48 >= pPL->pos_94.z;
    }
    return 0;
  }
  return 0;
}

//======================================================================
// em3f_selectAction_B_171E60
// FO: 0x00171260 | RVA: 0x00171E60 | VA: 0x00571E60 | address: VERIFIED
// 1.1.0 FO: 0x00171340 | RVA: 0x00171F40 | VA: 0x00571F40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_1755B0, em3f_helper_172F30, em3f_helper_1777B0
// call: __fastcall
//======================================================================
BOOL em3f_selectAction_B_171E60(int a1, float *a2)
{
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  double v35;
  double v36;
  double v37;
  double v38;
  double v39;
  double v40;
  double v41;
  double v42;
  double v43;
  double v44;
  double v45;
  double v46;
  double v47;
  double v48;

  if ( pG->curRoomId_4FAC != ROOM_R51D || a2[0x26] < 2000.0 || pPL->pos_94.y > -300.0 )
    return 0;
  v2 = 1200.0;
  v3 = 1100.0;
  v4 = -4500.0;
  v5 = 4300.0;
  v6 = -11100.0;
  v7 = 0.0;
  if ( a2[0x25] < 1200.0 )
    goto LABEL_26;
  v8 = 4300.0;
  v9 = 0.0;
  if ( a2[0x25] > 4300.0 || a2[0x27] < -12800.0 )
    goto LABEL_25;
  v10 = -11100.0;
  v11 = 4300.0;
  if ( a2[0x27] > -11100.0 )
  {
LABEL_24:
    v23 = v10;
    v8 = v11;
    v6 = v23;
LABEL_25:
    v24 = v8;
    v7 = v9;
    v5 = v24;
    goto LABEL_26;
  }
  v12 = 1200.0;
  v13 = -11100.0;
  if ( pPL->pos_94.x >= 1200.0 )
  {
    v14 = 4300.0;
    if ( pPL->pos_94.x <= 4300.0 && pPL->pos_94.z >= -12800.0 )
    {
      if ( pPL->pos_94.z <= -11100.0 )
        return 1;
      v14 = 4300.0;
      v13 = -11100.0;
    }
    v16 = v14;
    v12 = 1200.0;
    v11 = v16;
  }
  v17 = v12;
  if ( pPL->pos_94.x < 0.0 )
  {
    v9 = 0.0;
    v19 = v12;
    v10 = v13;
    v2 = v19;
    goto LABEL_24;
  }
  if ( pPL->pos_94.x > 1100.0 )
  {
    v20 = v13;
    v2 = v17;
    v21 = v20;
    v7 = 0.0;
    v3 = 1100.0;
    v5 = v11;
    v6 = v21;
  }
  else
  {
    if ( v13 <= pPL->pos_94.z )
    {
      v18 = v13;
      if ( pPL->pos_94.z <= -4500.0 )
        return 1;
      v2 = v12;
      v3 = 1100.0;
      v9 = 0.0;
      v10 = v18;
      v4 = -4500.0;
      goto LABEL_24;
    }
    v22 = v13;
    v2 = v12;
    v7 = 0.0;
    v3 = 1100.0;
    v5 = v11;
    v6 = v22;
  }
LABEL_26:
  if ( v7 > a2[0x25] )
    return 0;
  v25 = v7;
  v26 = v3;
  v27 = v25;
  if ( v26 < a2[0x25] )
    return 0;
  v28 = v26;
  v29 = v6;
  v30 = v28;
  if ( v29 > a2[0x27] )
    return 0;
  v31 = v29;
  v32 = v4;
  v33 = v31;
  if ( v32 >= a2[0x27] )
  {
    v34 = v32;
    v35 = v27;
    v36 = v34;
    if ( v35 > pPL->pos_94.x || v30 < pPL->pos_94.x )
    {
      v39 = -12800.0;
    }
    else
    {
      if ( v33 > pPL->pos_94.z )
      {
        v38 = v33;
      }
      else
      {
        v37 = v36;
        v38 = v33;
        if ( v37 >= pPL->pos_94.z )
          return 1;
      }
      v40 = v5;
      v41 = v38;
      v39 = -12800.0;
      v42 = v41;
      v5 = v40;
      v33 = v42;
    }
    v43 = v5;
    v44 = v2;
    v45 = v43;
    if ( v44 <= pPL->pos_94.x )
    {
      v46 = v33;
      v47 = v45;
      v48 = v46;
      return v47 >= pPL->pos_94.x && pPL->pos_94.z >= v39 && v48 >= pPL->pos_94.z;
    }
    return 0;
  }
  return 0;
}

//======================================================================
// em3f_helper_1721D0
// FO: 0x001715D0 | RVA: 0x001721D0 | VA: 0x005721D0 | address: VERIFIED
// 1.1.0 FO: 0x001716B0 | RVA: 0x001722B0 | VA: 0x005722B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
// call: __thiscall
//======================================================================
int em3f_helper_1721D0(int this)
{
  float *v3;
  int em3fChangeAction171980Ret;
  double v5;
  float y;
  float z;
  char v8;
  Vec vec2;
  Vec b;
  float m[3][4];

  if ( pG->curRoomId_4FAC != ROOM_R51D )
    return 0;
  v8 = 0;
  if ( *(float *)(this + 0x98) > -300.0 || pPL->pos_94.y < 2000.0 )
    return 0;
  v3 = (float *)(this + 0x94);
  if ( *(float *)(this + 0x94) >= 1100.0 && *v3 <= 11400.0 && *(float *)(this + 0x9C) >= -10100.0 )
    v8 = *(float *)(this + 0x9C) <= -10050.0;
  if ( *v3 < 2100.0 || *v3 > 2150.0 || *(float *)(this + 0x9C) < -11100.0 || *(float *)(this + 0x9C) > -4300.0 )
  {
    if ( !v8 )
      return 0;
  }
  else
  {
    v8 = 2;
  }
  if ( (Rnd() & 8) == 0 )
    return 0;
  em3fChangeAction171980Ret = em3f_changeAction_171980(0xA, 0, this);
  if ( em3fChangeAction171980Ret == 1 )
  {
    vec2.x = 0.0;
    if ( v8 == 1 )
      v5 = 3.1415927;
    else
      v5 = -1.5707964;
    vec2.y = v5;
    vec2.z = 0.0;
    b.x = 0.0;
    b.y = 0.0;
    b.z = 10000.0;
    PSMTXIdentity_0(m);
    RotMatrix(m, &vec2);
    PSMTXMultVec(m, &b, &b);
    PSVECAdd((const Vec *)(this + 0x94), &b, &b);
    y = b.y;
    z = b.z;
    *(float *)(this + 0x464) = b.x;
    *(float *)(this + 0x468) = y;
    *(float *)(this + 0x46C) = z;
    *(float *)(this + 0x470) = 0.20943952;
    *(float *)(this + 0x474) = 20.0;
  }
  return em3fChangeAction171980Ret;
}

//======================================================================
// em3f_helper_172440
// FO: 0x00171840 | RVA: 0x00172440 | VA: 0x00572440 | address: VERIFIED
// 1.1.0 FO: 0x00171920 | RVA: 0x00172520 | VA: 0x00572520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
// call: __thiscall
//======================================================================
int em3f_helper_172440(int this)
{
  char v3;
  int em3fChangeAction171980Ret;
  double v5;
  float y;
  float z;
  float v8;
  Vec vec2;
  Vec b;
  float m[3][4];

  if ( pG->curRoomId_4FAC != ROOM_R51D )
    return 0;
  v3 = 0;
  if ( *(float *)(this + 0x98) < 2000.0 || pPL->pos_94.y > -300.0 )
    return 0;
  if ( *(float *)(this + 0x94) >= 1200.0 && *(float *)(this + 0x94) <= 4300.0 && *(float *)(this + 0x9C) >= -12800.0 )
    v3 = *(float *)(this + 0x9C) <= -11100.0;
  if ( *(float *)(this + 0x94) < 0.0
    || *(float *)(this + 0x94) > 1100.0
    || *(float *)(this + 0x9C) < -11100.0
    || *(float *)(this + 0x9C) > -4500.0 )
  {
    if ( !v3 )
      return 0;
  }
  else
  {
    v3 = 2;
  }
  *(float *)(this + 0x488) = pG->deltaTime_70 + *(float *)(this + 0x488);
  v8 = fRand0_1() * 180.0;
  if ( v8 > (double)*(float *)(this + 0x488) )
    return 0;
  em3fChangeAction171980Ret = em3f_changeAction_171980(9, 0, this);
  if ( em3fChangeAction171980Ret == 1 )
  {
    *(float *)(this + 0x488) = 0.0;
    vec2.x = 0.0;
    if ( v3 == 1 )
      v5 = 0.01745329300562541 * 0.0;
    else
      v5 = 1.5707964;
    vec2.y = v5;
    vec2.z = 0.0;
    b.x = 0.0;
    b.y = 0.0;
    b.z = 10000.0;
    PSMTXIdentity_0(m);
    RotMatrix(m, &vec2);
    PSMTXMultVec(m, &b, &b);
    PSVECAdd((const Vec *)(this + 0x94), &b, &b);
    y = b.y;
    z = b.z;
    *(float *)(this + 0x464) = b.x;
    *(float *)(this + 0x468) = y;
    *(float *)(this + 0x46C) = z;
    *(float *)(this + 0x470) = 0.31415927;
    *(float *)(this + 0x474) = 10.0;
  }
  return em3fChangeAction171980Ret;
}

//======================================================================
// sub_1726F0
// FO: 0x00171AF0 | RVA: 0x001726F0 | VA: 0x005726F0 | address: VERIFIED
// 1.1.0 FO: 0x00171BD0 | RVA: 0x001727D0 | VA: 0x005727D0 | code: same
// name: UNKNOWN
// called by: sub_179370
// call: int __usercall sub_1726F0@<eax>(int a1@<eax>)
//======================================================================
int sub_1726F0(int em)
{
  int v2;
  int16_t v3;
  int16_t v5;

  v2 = 0;
  if ( (*(uint8_t *)(em + 0x408) & 1) != 0 )
  {
    if ( *(float *)(em + 0x430) < 2.0943952 )
      return v2;
    v3 = *(uint16_t *)(em + 0x4A2);
    if ( v3 == 7 || v3 == 0x12 || *(uint16_t *)(em + 0x4A4) == 1 )
      return v2;
    if ( *(float *)(em + 0x410) <= 3500.0 )
      return em3f_changeAction_171980(0x12, 0, em);
  }
  else
  {
    if ( *(float *)(em + 0x428) < 2.0943952 )
      return v2;
    v5 = *(uint16_t *)(em + 0x4A2);
    if ( v5 == 7 || v5 == 0x12 || *(uint16_t *)(em + 0x4A4) == 1 )
      return v2;
  }
  return em3f_changeAction_171980(7, 0, em);
}

//======================================================================
// em3f_attackHitCheck_A_1727C0
// FO: 0x00171BC0 | RVA: 0x001727C0 | VA: 0x005727C0 | address: VERIFIED
// 1.1.0 FO: 0x00171CA0 | RVA: 0x001728A0 | VA: 0x005728A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_176210
// call: __thiscall
//======================================================================
int em3f_attackHitCheck_A_1727C0(cEm *this)
{
  cParts *PartsPtr;
  ATK_INFO pAtk;
  Vec src;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  src.x = 0.0;
  src.y = 1000.0;
  src.z = 500.0;
  PSMTXMultVec(this->mat_C, &src, &src);
  pAtk = stru_7F9330;
  if ( (EmAtkHitCk(&pAtk, &src, &src, 0) & 1) == 0 )
    return 0;
  PartsPtr = cModel::getPartsPtr(this, 0xA);
  pPL->ang_A0.y = GetXZAngle(&PartsPtr->world_old2_88, &pPL->pos_94);
  SetPlDamage(this, em3f_plCatchMotion_B_170FF0);
  EstSet_0(this, 0xFFFFFFFF, 0, 0, *((uint8_t *)this + 0x4B0), 0x2Cu, ESP_CORE_FLAG_NONE, 0, this, 0);
  SndCall(8u, 0x32u, &this->pos_94, this->id_100, 0, this);
  return 1;
}

//======================================================================
// em3f_attackHitCheck_B_172960
// FO: 0x00171D60 | RVA: 0x00172960 | VA: 0x00572960 | address: VERIFIED
// 1.1.0 FO: 0x00171E40 | RVA: 0x00172A40 | VA: 0x00572A40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_applyPlayerDamage_176820
// call: char __usercall em3f_attackHitCheck_B_172960@<al>(int a1@<esi>)
//======================================================================
char em3f_attackHitCheck_B_172960(int pEm)
{
  float x;
  float z;
  cParts *PartsPtr;
  float v5;
  ATK_INFO pAtk;
  Vec src;

  if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
  {
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 600.0;
    PSMTXMultVec((const float (*)[4])(pEm + 0xC), &src, &src);
    if ( *(float *)(pEm + 0x430) < 1.570796370506287 && em3f_isPlayerReachable_16FCA0(0) )
    {
      if ( ((cEm3f *)pEm)->MoveTimer_478 >= 23.0 && ((cEm3f *)pEm)->MoveTimer_478 < 29.0 && ((cEm3f *)pEm)->r_no_2_FE == 0xA )
      {
        ((cEm3f *)pEm)->TurnSpeed_470 = 0.10471976;
        x = pPL->pos_94.x;
        z = pPL->pos_94.z;
        *(float *)&pAtk.power_8 = pPL->pos_94.y;
        *(float *)&pAtk.dm_type_4 = x;
        *(float *)&pAtk.dm_cnt_C = z;
        *(float *)&pAtk.power_8 = *(float *)&pAtk.power_8 + 1000.0;
        v5 = (src.x - x) * (src.x - x)
           + (src.y - *(float *)&pAtk.power_8) * (src.y - *(float *)&pAtk.power_8)
           + (src.z - z) * (src.z - z);
        if ( v5 < 360000.0 )
          return 2;
      }
    }
    else if ( ((cEm3f *)pEm)->MoveTimer_478 >= 23.0 && ((cEm3f *)pEm)->MoveTimer_478 < 29.0 && ((cEm3f *)pEm)->r_no_2_FE == 0xA )
    {
      ((cEm3f *)pEm)->TurnSpeed_470 = 0.10471976;
      pAtk = stru_7F9340;
      if ( (EmAtkHitCk(&pAtk, &src, &src, 0) & 1) != 0 )
      {
        PartsPtr = cModel::getPartsPtr((cModel *)pEm, 8);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        QuakeExec(0, 0, 5, 20.0, 2u);
        EmPlBloodSet2((cEm *)pEm, &PartsPtr->world_70, 1u, 0xFFu, 0xFFu);
        return 1;
      }
    }
  }
  return 0;
}

//======================================================================
// em3f_updateRunSpeed_172C40
// FO: 0x00172040 | RVA: 0x00172C40 | VA: 0x00572C40 | address: VERIFIED
// 1.1.0 FO: 0x00172120 | RVA: 0x00172D20 | VA: 0x00572D20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_173D80
// call: __thiscall
//======================================================================
void em3f_updateRunSpeed_172C40(int this)
{
  double v1;
  float v2;
  float v3;

  if ( (*(uint8_t *)(this + 0x408) & 1) != 0 && *(float *)(this + 0x430) <= 1.0471976 )
  {
    v2 = pG->deltaTime_70 * 200.0 + *(float *)(this + 0x498);
    *(float *)(this + 0x498) = v2;
    if ( v2 <= 400.0 )
      return;
    v1 = 400.0;
    goto LABEL_5;
  }
  v3 = *(float *)(this + 0x498) - pG->deltaTime_70 * 50.0;
  *(float *)(this + 0x498) = v3;
  v1 = 0.0;
  if ( v3 < 0.0 )
LABEL_5:
    *(float *)(this + 0x498) = v1;
}

//======================================================================
// sub_172D00
// FO: 0x00172100 | RVA: 0x00172D00 | VA: 0x00572D00 | address: VERIFIED
// 1.1.0 FO: 0x001721E0 | RVA: 0x00172DE0 | VA: 0x00572DE0 | code: same
// name: UNKNOWN
// called by: em3f_act_motion_176210
// call: __thiscall
//======================================================================
void sub_172D00(int this)
{
  double v1;
  float v2;
  float v3;

  if ( (*(uint8_t *)(this + 0x408) & 1) != 0 && *(float *)(this + 0x430) <= 0.7853981852531433
    || *(uint8_t *)(this + 0x4B4) == 1 )
  {
    v2 = pG->deltaTime_70 * 250.0 + *(float *)(this + 0x498);
    *(float *)(this + 0x498) = v2;
    if ( v2 <= 500.0 )
      return;
    v1 = 500.0;
    goto LABEL_6;
  }
  v3 = *(float *)(this + 0x498) - pG->deltaTime_70 * 100.0;
  *(float *)(this + 0x498) = v3;
  v1 = 0.0;
  if ( v3 < 0.0 )
LABEL_6:
    *(float *)(this + 0x498) = v1;
}

//======================================================================
// em3f_helper_172DD0
// FO: 0x001721D0 | RVA: 0x00172DD0 | VA: 0x00572DD0 | address: VERIFIED
// 1.1.0 FO: 0x001722B0 | RVA: 0x00172EB0 | VA: 0x00572EB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_176210, em3f_act_motion_177DB0, em3f_act_motion_1780F0, em3f_act_motion_1786C0, em3f_act_motion_17B0B0
// call: void __usercall em3f_helper_172DD0(char a1@<al>, int a2@<esi>, float a3, float a4, char a5)
//======================================================================
void em3f_helper_172DD0(char a1, int em3f, float a3, float a4, char a5)
{
  double v5;
  float fRand0Ret;

  switch ( a1 )
  {
    case 0:
    case 3:
      goto LABEL_13;
    case 1:
      *(uint8_t *)(em3f + 0x4AE) = Rnd() & 1;
      goto LABEL_14;
    case 2:
      *(uint8_t *)(em3f + 0x4AE) ^= 1u;
      goto LABEL_14;
    case 4:
      fRand0Ret = fRand0_1();
      if ( ((cEm3f *)em3f)->VitalRate_494 >= 0.30000001 )
      {
        if ( ((cEm3f *)em3f)->VitalRate_494 >= 0.69999999 )
          goto LABEL_13;
        v5 = 0.75;
      }
      else
      {
        v5 = 0.5;
      }
      if ( v5 <= fRand0Ret )
      {
        *(uint8_t *)(em3f + 0x4AE) = 1;
        goto LABEL_14;
      }
LABEL_13:
      *(uint8_t *)(em3f + 0x4AE) = 0;
LABEL_14:
      if ( (a5 & 1) != 0 )
        a3 = em3f_calcFrameWindowStart_170460(em3f, a3, a4);
      *(uint8_t *)(em3f + 0x4B4) = 0;
      *(float *)(em3f + 0x454) = a3;
      *(float *)(em3f + 0x458) = a4;
      return;
    case 5:
      if ( ((cEm3f *)em3f)->VitalRate_494 >= 0.30000001 || fRand0_1() < 0.75 )
        goto LABEL_13;
      *(uint8_t *)(em3f + 0x4AE) = 1;
      goto LABEL_14;
    default:
      goto LABEL_14;
  }
}

//======================================================================
// em3f_helper_172F30
// FO: 0x00172330 | RVA: 0x00172F30 | VA: 0x00572F30 | address: VERIFIED
// 1.1.0 FO: 0x00172410 | RVA: 0x00173010 | VA: 0x00573010 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_176210, em3f_act_motion_177DB0, em3f_act_motion_1780F0, em3f_act_motion_1786C0, em3f_act_motion_17B0B0
// call: __thiscall
//======================================================================
int em3f_helper_172F30(int this)
{
  bool flag;
  bool flag2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;

  if ( *(uint8_t *)(this + 0x4B4)
    || *(float *)(this + 0x454) > (double)*(float *)(this + 0x478)
    || *(float *)(this + 0x458) < (double)*(float *)(this + 0x478)
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || *(int16_t *)(this + 0x324) <= 0 )
  {
    return 0;
  }
  switch ( *(uint16_t *)(this + 0x4A0) )
  {
    case 0xB:
      if ( *(float *)(this + 0x430) >= 1.570796370506287
        || *(float *)(this + 0x410) >= 6700.0
        || *(float *)(this + 0x444) <= -200.0 )
      {
        return 0;
      }
      flag = *(float *)(this + 0x444) < 200.0;
      goto LABEL_13;
    case 0xD:
      goto LABEL_33;
    case 0xE:
      flag2 = !em3f_selectAction_A_171AF0(this, (float *)this);
      goto LABEL_14;
    case 0xF:
      flag2 = !em3f_selectAction_B_171E60(this, (float *)this);
      goto LABEL_14;
    case 0x10:
      if ( (*(uint8_t *)(this + 0x408) & 1) == 0 )
        return 0;
      if ( *(int16_t *)(this + 0x4A6) < 5 )
        goto LABEL_33;
      return 0;
    case 0x14:
      if ( *(float *)(this + 0x430) >= 1.570796370506287 || !em3f_isPlayerReachable_16FCA0(4) )
        return 0;
      if ( *(float *)(v5 + 0x410) < 2700.0 )
        goto LABEL_33;
      return 0;
    case 0x17:
      if ( *(float *)(this + 0x430) >= 1.570796370506287 || !em3f_isPlayerReachable_16FCA0(2) )
        return 0;
      flag = *(float *)(v4 + 0x410) < 4000.0;
LABEL_13:
      flag2 = !flag;
LABEL_14:
      if ( flag2 )
        return 0;
      goto LABEL_33;
    case 0x22:
      v6 = *(uint32_t *)(this + 0x408);
      if ( (v6 & 0x40000000) == 0
        || (v6 & 1) == 0
        || !em3f_isPlayerReachable_16FCA0(0)
        || *(float *)(v7 + 0x410) >= 3500.0
        || *(float *)(v7 + 0x430) >= 1.134464045365652 )
      {
        return 0;
      }
LABEL_33:
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}
// 173118: variable 'v4' is possibly undefined
// 17314D: variable 'v5' is possibly undefined
// 1731BF: variable 'v7' is possibly undefined

//======================================================================
// em3f_setPlDamage_A_1731E0
// FO: 0x001725E0 | RVA: 0x001731E0 | VA: 0x005731E0 | address: VERIFIED
// 1.1.0 FO: 0x001726C0 | RVA: 0x001732C0 | VA: 0x005732C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_176210, em3f_act_motion_1780F0
//======================================================================
void em3f_setPlDamage_A_1731E0(cEm *pEm)
{
  bool flag;

  SetPlDamage(pEm, em3f_plDamageMotion_A_170630);
  flag = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( flag )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_setPlDamage_B_173230
// FO: 0x00172630 | RVA: 0x00173230 | VA: 0x00573230 | address: VERIFIED
// 1.1.0 FO: 0x00172710 | RVA: 0x00173310 | VA: 0x00573310 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: em3f_act_motion_177DB0, em3f_act_motion_1786C0
//======================================================================
void em3f_setPlDamage_B_173230(cEm *pEm)
{
  bool flag;

  SetPlDamage(pEm, em3f_plDamageMotion_B_1707A0);
  flag = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( flag )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_setPlDamage_C_173280
// FO: 0x00172680 | RVA: 0x00173280 | VA: 0x00573280 | address: VERIFIED
// 1.1.0 FO: 0x00172760 | RVA: 0x00173360 | VA: 0x00573360 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_1780F0
//======================================================================
void em3f_setPlDamage_C_173280(cEm *pEm)
{
  bool flag;

  SetPlDamage(pEm, em3f_plDamageMotion_C_170910);
  flag = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( flag )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// actionFunc
// FO: 0x001726D0 | RVA: 0x001732D0 | VA: 0x005732D0 | address: VERIFIED
// 1.1.0 FO: 0x001727B0 | RVA: 0x001733B0 | VA: 0x005733B0 | code: same
// address taken by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0
//======================================================================
void actionFunc(cEm *pEm)
{
  bool flag;

  SetPlDamage(pEm, em3f_plDamageMotion_D_170A90);
  flag = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( flag )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_R0_Init
// FO: 0x00172720 | RVA: 0x00173320 | VA: 0x00573320 | address: VERIFIED
// 1.1.0 FO: 0x00172800 | RVA: 0x00173400 | VA: 0x00573400 | code: same
// called by: nobody found
//======================================================================
void em3f_R0_Init(cEm3f *pEm)
{
  int16_t hp_max;
  Vec vec2;
  Vec vec3;

  pEm->RckPad0_3C9 = 1;
  em3f_createTailObj_16E7F0(pEm);
  EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 4), 0x34u, ESP_DATALOAD_MULTI_OK);
  pEm->EffKindId_4B1 = EspPullCoreKind();
  Em3fClothSet1(pEm, &pEm->Cloth1_728);
  Em3fClothSet2(pEm, &pEm->Cloth2_788);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  pEm->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  pEm->target_parts0_394 = 5;
  pEm->target_parts1_404 = 5;
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 450.0, 550.0, 550.0, 800.0, 1, 0x2000u, 0xAu);
  YarareInit(pEm, 0.0, -100.0, -50.0, 300.0, 380.0, 1, 1u);
  YarareAdd(pEm, pEm->YarareTbl_520, 0.0, -40.0, 10.0, 150.0, 115.0, 5, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_520[1], -250.0, 0.0, 0.0, 130.0, 250.0, 6, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_520[2], 0.0, 0.0, 0.0, 130.0, 250.0, 0xC, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_520[3], -300.0, 0.0, 0.0, 130.0, 300.0, 9, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_520[4], 0.0, 0.0, 0.0, 130.0, 300.0, 0xF, 3u);
  YarareAdd(pEm, &pEm->YarareTbl_520[5], 0.0, -100.0, 0.0, 200.0, 200.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_520[6], 0.0, -100.0, 0.0, 200.0, 200.0, 0x18, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_520[7], 0.0, 0.0, 0.0, 200.0, 200.0, 0x15, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_520[8], 0.0, 0.0, 0.0, 200.0, 200.0, 0x19, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_520[9], 0.0, 0.0, 50.0, 110.0, 0.0, 0x23, 4u);
  hp_max = pEm->hp_max_326;
  pEm->scale_AC.x = 1.0;
  pEm->scale_AC.y = 1.0;
  pEm->hp_324 = hp_max;
  pEm->scale_AC.z = 1.0;
  pEm->l_pl_378 = 100000000.0;
  pEm->NowActNo_4A0 = 0xFFFF;
  pEm->Go_dir_424 = 0.0;
  pEm->Eff_4B0 = 0x34;
  pEm->Go_rot_428 = 0.0;
  *(uint32_t *)&pEm->RangeNo_4A6 = 0x40004;
  pEm->NeckDirY_43C = 0.0;
  *(uint32_t *)pEm->OldActNo_4A2 = 0xFFFDFFFE;
  pEm->NeckDirX_438 = 0.0;
  pEm->SprainFlg_4B5 = 0;
  pEm->DiveCkTimer_488 = 0.0;
  *(uint16_t *)&pEm->BulletHitFlg_51D = 0;
  pEm->field_8C8 = 0;
  pEm->VitalRate_494 = 1.0;
  pEm->ActBtnType_4AE = 0;
  pEm->PressAtkCtr_51C = 0;
  *(uint16_t *)&pEm->EyeInMouthEfctCtr_4B2 = 0;
  pEm->BulletEvFlg_51F = 0;
  *(uint32_t *)&pEm->BulletDmgCtr_4AA = 0;
  pEm->WaitTimer_480 = 0.0;
  pEm->AcceleRate_498 = 0.0;
  pEm->DurabDmg_490 = 0.0;
  pEm->CounterDmg_48C = 0.0;
  sub_170240((int)pEm);
  pEm->ApproachType_4AF = 1;
  pEm->CounterEfctCtr_51A = 0;
  dword_850264 = 0;
  em3f_changeAction_171980(pG->curRoomId_4FAC != ROOM_R51D, 0, (int)pEm);
  cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  ((void (__cdecl *)(cEm3f *))*(&em3f_R1_move_tbl + 2 * pEm->r_no_1_FD))(pEm);
  (*(&em3f_R1_move_tbl_4 + 2 * pEm->r_no_1_FD))(pEm);
}

//======================================================================
// em3f_act_motion_173940
// FO: 0x00172D40 | RVA: 0x00173940 | VA: 0x00573940 | address: VERIFIED
// 1.1.0 FO: 0x00172E20 | RVA: 0x00173A20 | VA: 0x00573A20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_173940(cEm3f *pEm)
{
  uint32_t flag;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      if ( pEm->r_no_2_FE == 2 )
      {
        if ( pG->curRoomId_4FAC == ROOM_R51D )
        {
          MotionMove(pEm, 0);
          if ( (pEm->flag_3D0 & 2) != 0 )
          {
            MotionSetCore(
              pEm,
              &pEm->Motion_1D8,
              (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
              0,
              0,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            MotionMove(pEm, 0);
            pEm->be_flag_4 |= 0x200000u;
            em3f_changeAction_171980(1, 0, (int)pEm);
          }
        }
        else if ( MotionMove(pEm, 0) || (pEm->flag_3D0 & 2) != 0 )
        {
          em3f_changeAction_171980(1, 0, (int)pEm);
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x50)),
      0,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleB_460,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
      0,
      (MOTION_FLAGS_mb)0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
  flag = pEm->flag_3D0;
  if ( (flag & 1) != 0 || (flag & 2) != 0 )
    ++pEm->r_no_2_FE;
}

//======================================================================
// em3f_act_motion_173B00
// FO: 0x00172F00 | RVA: 0x00173B00 | VA: 0x00573B00 | address: VERIFIED
// 1.1.0 FO: 0x00172FE0 | RVA: 0x00173BE0 | VA: 0x00573BE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_173B00(cEm3f *pEm)
{
  em3f_calcMotionSpeed_1718A0((int)pEm);
  if ( pEm->WaitTimer_480 <= 0.0 )
    sub_171690((int)pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x49)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x50)),
      0,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleB_460,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
      0,
      (MOTION_FLAGS_mb)0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x39, 10.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_173C50
// FO: 0x00173050 | RVA: 0x00173C50 | VA: 0x00573C50 | address: VERIFIED
// 1.1.0 FO: 0x00173130 | RVA: 0x00173D30 | VA: 0x00573D30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_173C50(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x36, 12.0, 0, 0);
    sub_170290((int)pEm, 0x35, 13.0, 0, 0);
    sub_170290((int)pEm, 0, 22.0, 0, 0);
    sub_170290((int)pEm, 1, 25.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_173D80
// FO: 0x00173180 | RVA: 0x00173D80 | VA: 0x00573D80 | address: VERIFIED
// 1.1.0 FO: 0x00173260 | RVA: 0x00173E60 | VA: 0x00573E60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_173D80(cEm3f *em3f)
{
  double pos_x;
  double pos_z;
  char v4;
  float dy;
  float v6;
  float dy2;
  float v8;
  float src2;

  em3f->Be_flg_408 |= 0x100u;
  switch ( em3f->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em3f,
        &em3f->Motion_1D8,
        (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x15)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em3f->AcceleRate_498 = 0.0;
      EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xBu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
      em3f->MoveTimer_478 = 0.0;
      goto LABEL_3;
    case 1:
      if ( !em3f->Motion_1D8.Hokan_cnt_C5 )
      {
        dy = pG->deltaTime_70 * 0.3141592741012573;
        v6 = Muku(&em3f->pos_94, &em3f->Go_pos_418, em3f->ang_A0.y, dy) + em3f->ang_A0.y;
        em3f->ang_A0.y = v6;
        em3f->ang_A0.y = LIMIT_ANGLE(v6);
      }
      if ( !MotionMove(em3f, 0) )
        goto LABEL_4;
      MotionSetCore(
        em3f,
        &em3f->Motion_1D8,
        (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x16)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      sub_170240((int)em3f);
      sub_170290((int)em3f, 0x34, 0.0, 0, 1);
      sub_170290((int)em3f, 0x20, 0.0, 0, 0);
      goto LABEL_3;
    case 2:
      dy2 = pG->deltaTime_70 * 0.3141592741012573;
      v8 = Muku(&em3f->pos_94, &em3f->Go_pos_418, em3f->ang_A0.y, dy2) + em3f->ang_A0.y;
      em3f->ang_A0.y = v8;
      em3f->ang_A0.y = LIMIT_ANGLE(v8);
      MotionMove(em3f, 0);
      RouteCkPosToPosDis(&em3f->pos_94, &pPL->pos_94);
      em3f_updateRunSpeed_172C40((int)em3f);
      em3f_moveForward_16FFC0((int)em3f);
      pos_x = em3f->pos_94.x - pPL->pos_94.x;
      pos_z = em3f->pos_94.z - pPL->pos_94.z;
      src2 = pos_z * pos_z + pos_x * pos_x;
      if ( SQRTF(src2) < 2500.0 && em3f_isPlayerReachable_16FCA0(4) || em3f_isWallAheadR51d_16EC00((int)em3f) || em3f->MoveTimer_478 >= 150.0 )
      {
        MotionSetCore(
          em3f,
          &em3f->Motion_1D8,
          (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x17)),
          0,
          2u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xDu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
LABEL_3:
        ++em3f->r_no_2_FE;
      }
      else
      {
        EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xCu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
      }
      goto LABEL_4;
    case 3:
      if ( MotionMove(em3f, 0) )
        em3f_changeAction_171980(1, 0, (int)em3f);
      em3f_decelerate_16FF60(50.0, 0.0);
      em3f_moveForward_16FFC0((int)em3f);
      if ( em3f_isWallAheadR51d_16EC00((int)em3f) )
      {
        em3f_changeAction_171980(8, 0, (int)em3f);
        goto LABEL_4;
      }
      if ( (em3f->Be_flg_408 & 1) == 0 || em3f->RangeNo_4A6 > 1 )
      {
LABEL_4:
        if ( em3f->NowActNo_4A0 == 6 && em3f->r_no_2_FE == 2 )
          em3f->Be_flg_408 |= 0x20000000u;
        else
          em3f->Be_flg_408 &= ~0x20000000u;
        return;
      }
      v4 = 2;
      if ( em3f->PressAtkCtr_51C )
        v4 = 6;
      em3f_changeAction_171980(0x14, v4, (int)em3f);
      return;
    default:
      goto LABEL_4;
  }
}

//======================================================================
// em3f_act_motion_174210
// FO: 0x00173610 | RVA: 0x00174210 | VA: 0x00574210 | address: VERIFIED
// 1.1.0 FO: 0x001736F0 | RVA: 0x001742F0 | VA: 0x005742F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_174210(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(4, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0, 19.0, 0, 0);
    sub_170290((int)pEm, 1, 40.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1742F0
// FO: 0x001736F0 | RVA: 0x001742F0 | VA: 0x005742F0 | address: VERIFIED
// 1.1.0 FO: 0x001737D0 | RVA: 0x001743D0 | VA: 0x005743D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1742F0(cEm3f *em3f)
{
  if ( !em3f->r_no_2_FE )
  {
    MotionSetCore(
      em3f,
      &em3f->Motion_1D8,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x10)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)em3f);
    sub_170290((int)em3f, 0x36, 15.0, 0, 0);
    sub_170290((int)em3f, 0x35, 18.0, 0, 0);
    em3f->MoveTimer_478 = 0.0;
LABEL_9:
    ++em3f->r_no_2_FE;
    goto LABEL_10;
  }
  if ( em3f->r_no_2_FE == 1 )
  {
    MotionMove(em3f, 0);
    if ( em3f->MoveTimer_478 < 35.0 )
      goto LABEL_10;
    EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xFu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
    SndCall(8u, 4u, &em3f->pos_94, em3f->id_100, 0, em3f);
    goto LABEL_9;
  }
  if ( em3f->r_no_2_FE == 2 && MotionMove(em3f, 0) )
    em3f_changeAction_171980(1, 0, (int)em3f);
LABEL_10:
  if ( em3f->MoveTimer_478 >= 45.0 )
  {
    em3f->atari_2B4.m_flag_1A |= 0x300u;
  }
  else
  {
    em3f->atari_2B4.m_flag_1A &= ~0x100u;
    em3f->Be_flg_408 |= 0x10010u;
  }
}

//======================================================================
// em3f_act_motion_1744A0
// FO: 0x001738A0 | RVA: 0x001744A0 | VA: 0x005744A0 | address: VERIFIED
// 1.1.0 FO: 0x00173980 | RVA: 0x00174580 | VA: 0x00574580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1744A0(cEm3f *em3f)
{
  if ( !em3f->r_no_2_FE )
  {
    MotionSetCore(
      em3f,
      &em3f->Motion_1D8,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x14)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)em3f);
    sub_170290((int)em3f, 0x36, 13.0, 0, 0);
    sub_170290((int)em3f, 0x35, 14.0, 0, 0);
    em3f->MoveTimer_478 = 0.0;
LABEL_9:
    ++em3f->r_no_2_FE;
    goto LABEL_10;
  }
  if ( em3f->r_no_2_FE == 1 )
  {
    MotionMove(em3f, 0);
    if ( em3f->MoveTimer_478 < 36.0 )
      goto LABEL_10;
    EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xFu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
    SndCall(8u, 4u, &em3f->pos_94, em3f->id_100, 0, em3f);
    goto LABEL_9;
  }
  if ( em3f->r_no_2_FE == 2 && MotionMove(em3f, 0) )
    em3f_changeAction_171980(1, 0, (int)em3f);
LABEL_10:
  if ( em3f->MoveTimer_478 >= 40.0 )
  {
    em3f->atari_2B4.m_flag_1A |= 0x300u;
  }
  else
  {
    em3f->atari_2B4.m_flag_1A &= ~0x100u;
    em3f->Be_flg_408 |= 0x10010u;
  }
  em3f_turnTimed_16ED50((float *)em3f);
}

//======================================================================
// em3f_act_motion_174660
// FO: 0x00173A60 | RVA: 0x00174660 | VA: 0x00574660 | address: VERIFIED
// 1.1.0 FO: 0x00173B40 | RVA: 0x00174740 | VA: 0x00574740 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_174660(cEm3f *em3f)
{
  if ( em3f->r_no_2_FE )
  {
    if ( em3f->r_no_2_FE == 1 && MotionMove(em3f, 0) )
    {
      em3f_changeAction_171980(1, 0, (int)em3f);
      return;
    }
  }
  else
  {
    MotionSetCore(
      em3f,
      &em3f->Motion_1D8,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x11)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      em3f->NowActNo_4A0,
      (cObj41 *)em3f->pTentacleR_45C,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x4B)),
      1u,
      (MOTION_FLAGS_mb)0x4000u);
    EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xEu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
    sub_170240((int)em3f);
    sub_170290((int)em3f, 0x16, 14.0, 0, 0);
    sub_170290((int)em3f, 0x17, 23.0, 0, 0);
    sub_170290((int)em3f, 0x36, 35.0, 0, 0);
    sub_170290((int)em3f, 0x35, 36.0, 0, 0);
    sub_170290((int)em3f, 4, 61.0, 0, 0);
    em3f->MoveTimer_478 = 0.0;
    ++em3f->r_no_2_FE;
  }
  if ( em3f->MoveTimer_478 >= 64.0 )
  {
    em3f->atari_2B4.m_flag_1A |= 0x300u;
  }
  else
  {
    em3f->atari_2B4.m_flag_1A &= ~0x100u;
    em3f->Be_flg_408 |= 0x10010u;
  }
  em3f_turnTimed_16ED50((float *)em3f);
}

//======================================================================
// sub_174850
// FO: 0x00173C50 | RVA: 0x00174850 | VA: 0x00574850 | address: VERIFIED
// 1.1.0 FO: 0x00173D30 | RVA: 0x00174930 | VA: 0x00574930 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void sub_174850(cEm3f *em3f)
{
  if ( em3f->hp_324 > 0 && em3f->r_no_2_FE )
  {
    if ( em3f->SprainFlg_4B5 )
      em3f_changeAction_171980(0x1B, 0, (int)em3f);
  }
}

//======================================================================
// em3f_act_motion_174890
// FO: 0x00173C90 | RVA: 0x00174890 | VA: 0x00574890 | address: VERIFIED
// 1.1.0 FO: 0x00173D70 | RVA: 0x00174970 | VA: 0x00574970 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_174890(cEm3f *pEm)
{
  uint32_t *pFile;
  float y;
  float z;
  float fRand0Ret;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 && MotionMove(pEm, 0) )
    {
      if ( pEm->TentacleAtkHitFlg_4B6 && (fRand0Ret = fRand0_1(), fRand0Ret <= (double)pEm->VitalRate_494) )
        em3f_changeAction_171980(2, 0, (int)pEm);
      else
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    em3f_helper_16EFE0((int)pEm);
    pFile = pEm->pFile_380;
    em3f_setMotion_16F1A0(
      (int)pEm,
      (uint16_t *)((char *)pFile + pFile[0x18]),
      (uint16_t *)((char *)pFile + pFile[0x19]),
      (uint16_t *)((char *)pFile + pFile[0x1A]),
      0,
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      5);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4D)),
      1u,
      (MOTION_FLAGS_mb)0);
    pEm->TurnSpeed_470 = 0.052359879;
    pEm->TurnTimer_474 = 55.0;
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x14, 15.0, 0, 0);
    sub_170290((int)pEm, 0x15, 68.0, 0, 0);
    sub_170290((int)pEm, 0x16, 69.0, 0, 0);
    sub_170290((int)pEm, 0x17, 99.0, 0, 0);
    sub_170290((int)pEm, 0x26, 121.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->MoveTimer_478 >= 68.0 )
  {
    if ( pEm->MoveTimer_478 < 115.0 )
      pEm->Be_flg_408 |= 0x400u;
  }
  else
  {
    pEm->Be_flg_408 |= 0x200u;
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    pEm->TurnTarget_464.x = pPL->pos_94.x;
    pEm->TurnTarget_464.y = y;
    pEm->TurnTarget_464.z = z;
    em3f_turnTimed_16ED50((float *)pEm);
  }
  if ( pEm->MoveTimer_478 < 15.0 || pEm->MoveTimer_478 >= 65.0 )
    pEm->Be_flg_408 &= ~0x20000000u;
  else
    pEm->Be_flg_408 |= 0x20000000u;
}

//======================================================================
// em3f_act_motion_174B40
// FO: 0x00173F40 | RVA: 0x00174B40 | VA: 0x00574B40 | address: VERIFIED
// 1.1.0 FO: 0x00174020 | RVA: 0x00174C20 | VA: 0x00574C20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_174B40(cEm3f *actionFuncParam)
{
  uint32_t NowActNo;
  uint32_t Eff;
  ActionButton::DISP_FLAG dispFlag2;
  void (__cdecl *v5)(cEm *); // ecx
  uint8_t r_no_2_FE; // al
  float actionFuncParama; // [esp+20h] [ebp+8h]

  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x2B)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(
        actionFuncParam,
        0xFFFFFFFF,
        0,
        0,
        actionFuncParam->Eff_4B0,
        0x16u,
        ESP_CORE_FLAG_NONE,
        0,
        actionFuncParam,
        0);
      actionFuncParam->StabWarpAtkIngFlg_4B7 = 0;
      sub_170240((int)actionFuncParam);
      sub_170290((int)actionFuncParam, 0x13, 8.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x16, 29.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x15, 30.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x2F, 35.0, 0, 0);
      actionFuncParam->MoveTimer_478 = 0.0;
      ++actionFuncParam->r_no_2_FE;
      break;
    case 1:
      MotionMove(actionFuncParam, 0);
      if ( actionFuncParam->MoveTimer_478 >= 35.0 )
        ++actionFuncParam->r_no_2_FE;
      break;
    case 2:
      if ( MotionMove(actionFuncParam, 0) )
      {
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x2C)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        em3f_helper_172DD0(1, (int)actionFuncParam, 0.0, 999.0, 0);
        actionFuncParam->FreeTimer_4B8 = em3f_calcFrameWindowEnd_1704F0((int)actionFuncParam, 25.0);
        if ( actionFuncParam->VitalRate_494 >= 0.25 )
        {
          if ( actionFuncParam->VitalRate_494 >= 0.5 )
          {
            if ( actionFuncParam->VitalRate_494 >= 0.75 )
              actionFuncParam->FreeCtr_4BC = 1;
            else
              actionFuncParam->FreeCtr_4BC = 2;
            ++actionFuncParam->r_no_2_FE;
          }
          else
          {
            actionFuncParam->FreeCtr_4BC = 3;
            ++actionFuncParam->r_no_2_FE;
          }
        }
        else
        {
          actionFuncParam->FreeCtr_4BC = 4;
          ++actionFuncParam->r_no_2_FE;
        }
      }
      break;
    case 3:
      EstSet_0(
        actionFuncParam,
        0xFFFFFFFF,
        0,
        0,
        actionFuncParam->Eff_4B0,
        0x17u,
        ESP_CORE_FLAG_NONE,
        0,
        actionFuncParam,
        0);
      MotionMove(actionFuncParam, 0);
      if ( actionFuncParam->ActBtnFlg_4B4 == 1 )
        actionFuncParam->FreeTimer_4B8 = 0.0;
      else
        actionFuncParam->FreeTimer_4B8 = actionFuncParam->FreeTimer_4B8 - pG->deltaTime_70;
      if ( actionFuncParam->FreeTimer_4B8 <= 0.0 )
      {
        NowActNo = actionFuncParam->NowActNo_4A0;
        actionFuncParam->StabWarpAtkIngFlg_4B7 = 1;
        MotSetObj41(
          NowActNo,
          (cObj41 *)actionFuncParam->pTentacleR_45C,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x5A)),
          1u,
          (MOTION_FLAGS_mb)0);
        if ( actionFuncParam->FreeCtr_4BC < 2 )
          actionFuncParam->FreeTimer_4B8 = 28.0;
        else
          actionFuncParam->FreeTimer_4B8 = 36.0;
        ++actionFuncParam->r_no_2_FE;
      }
      break;
    case 4:
      EstSet_0(
        actionFuncParam,
        0xFFFFFFFF,
        0,
        0,
        actionFuncParam->Eff_4B0,
        0x17u,
        ESP_CORE_FLAG_NONE,
        0,
        actionFuncParam,
        0);
      MotionMove(actionFuncParam, 0);
      actionFuncParama = actionFuncParam->FreeTimer_4B8 - pG->deltaTime_70;
      actionFuncParam->FreeTimer_4B8 = actionFuncParama;
      if ( actionFuncParama <= 0.0 )
      {
        if ( --actionFuncParam->FreeCtr_4BC <= 0
          || actionFuncParam->TentacleAtkHitFlg_4B6
          || (actionFuncParam->Be_flg_408 & 1) != 0 && actionFuncParam->RangeNo_4A6 <= 0 )
        {
          Eff = actionFuncParam->Eff_4B0;
          actionFuncParam->StabWarpAtkIngFlg_4B7 = 0;
          EstSet_0(actionFuncParam, 0xFFFFFFFF, 0, 0, Eff, 0x18u, ESP_CORE_FLAG_NONE, 0, actionFuncParam, 0);
          MotionSetCore(
            actionFuncParam,
            &actionFuncParam->Motion_1D8,
            (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x2D)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          MotSetObj41(
            actionFuncParam->NowActNo_4A0,
            (cObj41 *)actionFuncParam->pTentacleR_45C,
            (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x5B)),
            1u,
            (MOTION_FLAGS_mb)0);
          sub_170240((int)actionFuncParam);
          sub_170290((int)actionFuncParam, 0x17, 10.0, 0, 0);
          sub_170290((int)actionFuncParam, 0x26, 22.0, 0, 0);
          ++actionFuncParam->r_no_2_FE;
        }
        else
        {
          em3f_helper_172DD0(2, (int)actionFuncParam, 0.0, 999.0, 0);
          actionFuncParam->FreeTimer_4B8 = em3f_calcFrameWindowEnd_1704F0((int)actionFuncParam, 25.0);
          actionFuncParam->r_no_2_FE = 3;
        }
      }
      break;
    case 5:
      if ( MotionMove(actionFuncParam, 0) )
        em3f_changeAction_171980(1, 0, (int)actionFuncParam);
      break;
    default:
      break;
  }
  if ( actionFuncParam->NowActNo_4A0 == 0xD && actionFuncParam->r_no_2_FE == 3 && em3f_helper_172F30((int)actionFuncParam) == 1 )
  {
    if ( actionFuncParam->ActBtnType_4AE )
    {
      dispFlag2 = DISP_A_B;
      if ( actionFuncParam->FreeCtr_4BC > 1 )
        v5 = em3f_setPlDamage_C_173280;
      else
        v5 = actionFunc;
    }
    else
    {
      dispFlag2 = DISP_L_R;
      v5 = em3f_setPlDamage_A_1731E0;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      v5,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      dispFlag2,
      DISP_0x12,
      ACT_FUNC_NORMAL,
      0);
  }
  r_no_2_FE = actionFuncParam->r_no_2_FE;
  if ( r_no_2_FE >= 2u && r_no_2_FE <= 4u )
    QuakeExec(0, 0, 0x14, 15.0, 2u);
}

//======================================================================
// em3f_act_motion_1751C0
// FO: 0x001745C0 | RVA: 0x001751C0 | VA: 0x005751C0 | address: VERIFIED
// 1.1.0 FO: 0x001746A0 | RVA: 0x001752A0 | VA: 0x005752A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1751C0(cEm3f *actionFuncParam)
{
  int v1;
  double v2;
  int v3;
  ActionButton::DISP_FLAG dispFlag2;
  void (__cdecl *v5)(cEm *); // ecx
  float v6; // [esp+4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-14h]
  float start_seq_frame; // [esp+8h] [ebp-10h]

  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
    {
      if ( actionFuncParam->r_no_2_FE == 2 )
      {
        MotionMove(actionFuncParam, 0);
        if ( actionFuncParam->Motion_1D8.Mot_frame_24 >= 39.0 )
        {
          if ( actionFuncParam->FreeCtr_4BC <= 0 || actionFuncParam->TentacleAtkHitFlg_4B6 )
          {
            if ( actionFuncParam->Motion_1D8.Mot_state_42 )
              em3f_changeAction_171980(1, 0, (int)actionFuncParam);
          }
          else if ( em3f_selectAction_A_171AF0(v1, (float *)actionFuncParam) )
          {
            em3f_changeAction_171980(0xE, 1, (int)actionFuncParam);
          }
          else
          {
            actionFuncParam->FreeCtr_4BC = 0;
          }
        }
      }
      goto LABEL_28;
    }
  }
  else
  {
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0xE)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    start_seq_frame = 10.0;
    v6 = 0.0;
    if ( actionFuncParam->OldActNo_4A2[0] == 0xE )
    {
      em3f_helper_172DD0(2, (int)actionFuncParam, v6, start_seq_frame, 0);
    }
    else
    {
      em3f_helper_172DD0(1, (int)actionFuncParam, v6, start_seq_frame, 0);
      if ( actionFuncParam->VitalRate_494 >= 0.25 )
      {
        if ( actionFuncParam->VitalRate_494 >= 0.5 )
        {
          if ( actionFuncParam->VitalRate_494 >= 0.75 )
            actionFuncParam->FreeCtr_4BC = 1;
          else
            actionFuncParam->FreeCtr_4BC = 2;
        }
        else
        {
          actionFuncParam->FreeCtr_4BC = 3;
        }
      }
      else
      {
        actionFuncParam->FreeCtr_4BC = 4;
      }
    }
    actionFuncParam->FreeTimer_4B8 = em3f_calcFrameWindowEnd_1704F0((int)actionFuncParam, 15.0);
    actionFuncParam->MoveTimer_478 = 0.0;
    ++actionFuncParam->r_no_2_FE;
  }
  MotionMove(actionFuncParam, 0);
  if ( actionFuncParam->ActBtnFlg_4B4 == 1 )
  {
    v2 = 0.0;
    actionFuncParam->FreeTimer_4B8 = 0.0;
  }
  else
  {
    actionFuncParam->FreeTimer_4B8 = actionFuncParam->FreeTimer_4B8 - pG->deltaTime_70;
    v2 = 0.0;
  }
  if ( v2 >= actionFuncParam->FreeTimer_4B8 )
  {
    --actionFuncParam->FreeCtr_4BC;
    v7 = v2;
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x29)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      v7,
      0);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x55)),
      1u,
      (MOTION_FLAGS_mb)0);
    EstSet_0(
      actionFuncParam,
      0xFFFFFFFF,
      0,
      0,
      actionFuncParam->Eff_4B0,
      0x14u,
      ESP_CORE_FLAG_NONE,
      0,
      actionFuncParam,
      0);
    sub_170240((int)actionFuncParam);
    sub_170290((int)actionFuncParam, 0x15, 7.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x16, 8.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x26, 22.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x17, 35.0, 0, 0);
    v2 = 0.0;
    ++actionFuncParam->r_no_2_FE;
  }
  actionFuncParam->MoveTimer_478 = v2;
LABEL_28:
  if ( em3f_helper_172F30((int)actionFuncParam) == 1 )
  {
    em3f_helper_16FE10(v3, (int)actionFuncParam);
    if ( actionFuncParam->ActBtnType_4AE )
    {
      dispFlag2 = DISP_A_B;
      if ( actionFuncParam->FreeCtr_4BC > 1 )
        v5 = em3f_setPlDamage_C_173280;
      else
        v5 = actionFunc;
    }
    else
    {
      dispFlag2 = DISP_L_R;
      v5 = em3f_setPlDamage_A_1731E0;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      v5,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      dispFlag2,
      DISP_0x12,
      ACT_FUNC_NORMAL,
      0);
  }
}
// 175302: variable 'v1' is possibly undefined
// 175577: variable 'v3' is possibly undefined

//======================================================================
// em3f_act_motion_1755B0
// FO: 0x001749B0 | RVA: 0x001755B0 | VA: 0x005755B0 | address: VERIFIED
// 1.1.0 FO: 0x00174A90 | RVA: 0x00175690 | VA: 0x00575690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1755B0(cEm3f *actionFuncParam)
{
  int v1;
  double v2;
  int v3;
  ActionButton::DISP_FLAG dispFlag2;
  void (__cdecl *v5)(cEm *); // ecx
  float v6; // [esp+4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-14h]
  float start_seq_frame; // [esp+8h] [ebp-10h]

  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
    {
      if ( actionFuncParam->r_no_2_FE == 2 )
      {
        MotionMove(actionFuncParam, 0);
        if ( actionFuncParam->Motion_1D8.Mot_frame_24 >= 46.0 )
        {
          if ( actionFuncParam->FreeCtr_4BC <= 0 || actionFuncParam->TentacleAtkHitFlg_4B6 )
          {
            if ( actionFuncParam->Motion_1D8.Mot_state_42 )
              em3f_changeAction_171980(1, 0, (int)actionFuncParam);
          }
          else if ( em3f_selectAction_B_171E60(v1, (float *)actionFuncParam) )
          {
            em3f_changeAction_171980(0xF, 1, (int)actionFuncParam);
          }
          else
          {
            actionFuncParam->FreeCtr_4BC = 0;
          }
        }
      }
      goto LABEL_28;
    }
  }
  else
  {
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0xE)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    start_seq_frame = 15.0;
    v6 = 0.0;
    if ( actionFuncParam->OldActNo_4A2[0] == 0xF )
    {
      em3f_helper_172DD0(2, (int)actionFuncParam, v6, start_seq_frame, 0);
    }
    else
    {
      em3f_helper_172DD0(1, (int)actionFuncParam, v6, start_seq_frame, 0);
      if ( actionFuncParam->VitalRate_494 >= 0.25 )
      {
        if ( actionFuncParam->VitalRate_494 >= 0.5 )
        {
          if ( actionFuncParam->VitalRate_494 >= 0.75 )
            actionFuncParam->FreeCtr_4BC = 1;
          else
            actionFuncParam->FreeCtr_4BC = 2;
        }
        else
        {
          actionFuncParam->FreeCtr_4BC = 3;
        }
      }
      else
      {
        actionFuncParam->FreeCtr_4BC = 4;
      }
    }
    actionFuncParam->FreeTimer_4B8 = em3f_calcFrameWindowEnd_1704F0((int)actionFuncParam, 15.0);
    actionFuncParam->MoveTimer_478 = 0.0;
    ++actionFuncParam->r_no_2_FE;
  }
  MotionMove(actionFuncParam, 0);
  if ( actionFuncParam->ActBtnFlg_4B4 == 1 )
  {
    v2 = 0.0;
    actionFuncParam->FreeTimer_4B8 = 0.0;
  }
  else
  {
    actionFuncParam->FreeTimer_4B8 = actionFuncParam->FreeTimer_4B8 - pG->deltaTime_70;
    v2 = 0.0;
  }
  if ( v2 >= actionFuncParam->FreeTimer_4B8 )
  {
    --actionFuncParam->FreeCtr_4BC;
    v7 = v2;
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x2A)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      v7,
      0);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x56)),
      1u,
      (MOTION_FLAGS_mb)0);
    EstSet_0(
      actionFuncParam,
      0xFFFFFFFF,
      0,
      0,
      actionFuncParam->Eff_4B0,
      0x15u,
      ESP_CORE_FLAG_NONE,
      0,
      actionFuncParam,
      0);
    sub_170240((int)actionFuncParam);
    sub_170290((int)actionFuncParam, 0x15, 7.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x16, 8.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x26, 22.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x17, 35.0, 0, 0);
    v2 = 0.0;
    ++actionFuncParam->r_no_2_FE;
  }
  actionFuncParam->MoveTimer_478 = v2;
LABEL_28:
  if ( em3f_helper_172F30((int)actionFuncParam) == 1 )
  {
    em3f_helper_16FE10(v3, (int)actionFuncParam);
    if ( actionFuncParam->ActBtnType_4AE )
    {
      dispFlag2 = DISP_A_B;
      if ( actionFuncParam->FreeCtr_4BC > 1 )
        v5 = em3f_setPlDamage_C_173280;
      else
        v5 = actionFunc;
    }
    else
    {
      dispFlag2 = DISP_L_R;
      v5 = em3f_setPlDamage_A_1731E0;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      v5,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      dispFlag2,
      DISP_0x12,
      ACT_FUNC_NORMAL,
      0);
  }
}
// 1756F2: variable 'v1' is possibly undefined
// 175967: variable 'v3' is possibly undefined

//======================================================================
// em3f_act_R51dMovie_1759A0
// FO: 0x00174DA0 | RVA: 0x001759A0 | VA: 0x005759A0 | address: VERIFIED
// 1.1.0 FO: 0x00174E80 | RVA: 0x00175A80 | VA: 0x00575A80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_R51dMovie_1759A0(cEm3f *em3f)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  uint32_t Eff;
  uint32_t *pFile3;
  uint32_t *pFile4;
  uint32_t Eff2;
  float y;
  float z;
  float deltaTime;

  switch ( em3f->r_no_2_FE )
  {
    case 0:
      if ( !em3f->BulletEvFlg_51F )
      {
        em3f->BulletEvFlg_51F = 1;
        cSofdec::Initialize(&Sofdec, "movie/r51d_ev.sfd", 0);
        SceSleep(1u);
      }
      em3f_helper_16EFE0((int)em3f);
      pFile = em3f->pFile_380;
      em3f_setMotion_16F1A0(
        (int)em3f,
        (uint16_t *)((char *)pFile + pFile[0x1F]),
        (uint16_t *)((char *)pFile + pFile[0x22]),
        (uint16_t *)((char *)pFile + pFile[0x25]),
        0,
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        5);
      *(uint32_t *)&em3f->BulletDmgCtr_4AA = 0x140000;
      em3f->BulletHitFlg_51D = 0;
      sub_170240((int)em3f);
      sub_170290((int)em3f, 0x18, 10.0, 0, 0);
      sub_170290((int)em3f, 0x14, 15.0, 0, 0);
      EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0x28u, ESP_CORE_FLAG_NONE, 0, em3f, 0);
      em3f->MoveTimer_478 = 0.0;
      ++em3f->r_no_2_FE;
      break;
    case 1:
      if ( MotionMove(em3f, 0) )
      {
        em3f_helper_16EFE0((int)em3f);
        pFile2 = em3f->pFile_380;
        em3f_setMotion_16F1A0(
          (int)em3f,
          (uint16_t *)((char *)pFile2 + pFile2[0x20]),
          (uint16_t *)((char *)pFile2 + pFile2[0x23]),
          (uint16_t *)((char *)pFile2 + pFile2[0x26]),
          0,
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        sub_170240((int)em3f);
        sub_170290((int)em3f, 0x37, 0.0, 0, 0);
        sub_170290((int)em3f, 0x2A, 0.0, 1, 0);
        Eff = em3f->Eff_4B0;
        em3f->BulletHitTimer_484 = 2.0;
        EstSet_0(em3f, 0xFFFFFFFF, 0, 0, Eff, 0x2Au, ESP_CORE_FLAG_NONE, 0, em3f, 0);
        em3f->r_no_2_FE = 0xA;
      }
      break;
    case 0xA:
      EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0x29u, ESP_CORE_FLAG_NONE, 0, em3f, 0);
      if ( MotionMove(em3f, 0) )
      {
        if ( --em3f->BulletSetCtr_4AC > 0 )
        {
          em3f_helper_16EFE0((int)em3f);
          pFile4 = em3f->pFile_380;
          em3f_setMotion_16F1A0(
            (int)em3f,
            (uint16_t *)((char *)pFile4 + pFile4[0x20]),
            (uint16_t *)((char *)pFile4 + pFile4[0x23]),
            (uint16_t *)((char *)pFile4 + pFile4[0x26]),
            0,
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          Eff2 = em3f->Eff_4B0;
          em3f->BulletHitTimer_484 = 2.0;
          EstSet_0(em3f, 0xFFFFFFFF, 0, 0, Eff2, 0x2Au, ESP_CORE_FLAG_NONE, 0, em3f, 0);
        }
        else
        {
          pFile3 = em3f->pFile_380;
          em3f_setMotion_16F1A0(
            (int)em3f,
            (uint16_t *)((char *)pFile3 + pFile3[0x21]),
            (uint16_t *)((char *)pFile3 + pFile3[0x24]),
            (uint16_t *)((char *)pFile3 + pFile3[0x27]),
            0,
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0x2Bu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
          em3f->r_no_2_FE = 0x14;
        }
      }
      else
      {
        deltaTime = em3f->BulletHitTimer_484 - pG->deltaTime_70;
        em3f->BulletHitTimer_484 = deltaTime;
        if ( 0.0 == deltaTime )
          em3f_attackLineHitCheck_16F2E0(em3f);
      }
      break;
    case 0x14:
      if ( MotionMove(em3f, 0) )
        em3f_changeAction_171980(1, 0, (int)em3f);
      break;
    default:
      break;
  }
  if ( em3f->MoveTimer_478 < 30.0 || em3f->MoveTimer_478 >= 80.0 )
    em3f->Be_flg_408 &= ~0x20000000u;
  else
    em3f->Be_flg_408 |= 0x20000000u;
  if ( em3f->NowActNo_4A0 == 0x11 && em3f->r_no_2_FE < 0x14u )
  {
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    em3f->TurnTarget_464.x = pPL->pos_94.x;
    em3f->TurnTarget_464.y = y;
    em3f->TurnTarget_464.z = z;
    em3f->TurnSpeed_470 = 0.044879895;
    em3f->TurnTimer_474 = 999.0;
    em3f_turnTimed_16ED50((float *)em3f);
  }
}

//======================================================================
// em3f_act_motion_175E60
// FO: 0x00175260 | RVA: 0x00175E60 | VA: 0x00575E60 | address: VERIFIED
// 1.1.0 FO: 0x00175340 | RVA: 0x00175F40 | VA: 0x00575F40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_175E60(cEm3f *em3f)
{
  float fRand0Ret;

  em3f->Be_flg_408 |= 0x100u;
  if ( em3f->r_no_2_FE )
  {
    if ( em3f->r_no_2_FE == 1 && MotionMove(em3f, 0) )
    {
      if ( em3f->TentacleAtkHitFlg_4B6 && (fRand0Ret = fRand0_1(), fRand0Ret <= (double)em3f->VitalRate_494) )
        em3f_changeAction_171980(2, 0, (int)em3f);
      else
        em3f_changeAction_171980(1, 0, (int)em3f);
    }
  }
  else
  {
    MotionSetCore(
      em3f,
      &em3f->Motion_1D8,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x28)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      em3f->NowActNo_4A0,
      (cObj41 *)em3f->pTentacleR_45C,
      (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x59)),
      1u,
      (MOTION_FLAGS_mb)0);
    EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0x13u, ESP_CORE_FLAG_NONE, 0, em3f, 0);
    sub_170240((int)em3f);
    sub_170290((int)em3f, 0x15, 18.0, 0, 0);
    sub_170290((int)em3f, 0x16, 19.0, 0, 0);
    sub_170290((int)em3f, 0x26, 40.0, 0, 0);
    em3f->MoveTimer_478 = 0.0;
    ++em3f->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_176010
// FO: 0x00175410 | RVA: 0x00176010 | VA: 0x00576010 | address: VERIFIED
// 1.1.0 FO: 0x001754F0 | RVA: 0x001760F0 | VA: 0x005760F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_176010(cEm3f *pEm)
{
  float y;
  float z;
  float fRand0Ret;

  pEm->Be_flg_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 && MotionMove(pEm, 0) )
    {
      if ( pEm->TentacleAtkHitFlg_4B6 && (fRand0Ret = fRand0_1(), fRand0Ret <= (double)pEm->VitalRate_494) )
        em3f_changeAction_171980(2, 0, (int)pEm);
      else
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x47)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5C)),
      1u,
      (MOTION_FLAGS_mb)0);
    pEm->TurnSpeed_470 = 0.052359879;
    pEm->TurnTimer_474 = 20.0;
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x13, 0.0, 0, 0);
    sub_170290((int)pEm, 0x1F, 1.0, 0, 0);
    sub_170290((int)pEm, 0x16, 17.0, 0, 0);
    sub_170290((int)pEm, 0x15, 18.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
  y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  pEm->TurnTarget_464.x = pPL->pos_94.x;
  pEm->TurnTarget_464.y = y;
  pEm->TurnTarget_464.z = z;
  em3f_turnTimed_16ED50((float *)pEm);
}

//======================================================================
// em3f_act_motion_176210
// FO: 0x00175610 | RVA: 0x00176210 | VA: 0x00576210 | address: VERIFIED
// 1.1.0 FO: 0x001756F0 | RVA: 0x001762F0 | VA: 0x005762F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_176210(cEm3f *actionFuncParam)
{
  float y;
  float z;
  char v4;
  uint8_t r_no_2;
  int16_t NowActNo;
  double v7;
  float pos_y;
  float pos_z;
  float start_seq_frame;
  float pos_y2;
  int actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamd;
  float actionFuncParamc;

  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x1C)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      y = pPL->pos_94.y;
      z = pPL->pos_94.z;
      actionFuncParam->TurnTarget_464.x = pPL->pos_94.x;
      actionFuncParam->TurnTarget_464.y = y;
      actionFuncParam->TurnTarget_464.z = z;
      actionFuncParam->TurnSpeed_470 = 0.31415927;
      actionFuncParam->TurnTimer_474 = 999.0;
      v4 = 4;
      actionFuncParam->AcceleRate_498 = 0.0;
      if ( actionFuncParam->PressAtkCtr_51C )
        v4 = 2;
      em3f_helper_172DD0(v4, (int)actionFuncParam, 8.0, 999.0, 0);
      *(float *)&actionFuncParama = 35.0;
      if ( actionFuncParam->PressAtkCtr_51C )
        *(float *)&actionFuncParama = 27.0;
      actionFuncParam->FreeTimer_4B8 = em3f_calcFrameWindowEnd_1704F0((int)actionFuncParam, *(float *)&actionFuncParama);
      EstSet_0(
        actionFuncParam,
        0xFFFFFFFF,
        0,
        0,
        actionFuncParam->Eff_4B0,
        0x10u,
        ESP_CORE_FLAG_NONE,
        0,
        actionFuncParam,
        0);
      sub_170240((int)actionFuncParam);
      sub_170290((int)actionFuncParam, 0x34, 0.0, 0, 1);
      actionFuncParam->MoveTimer_478 = 0.0;
      goto LABEL_7;
    case 1:
      MotionMove(actionFuncParam, 0);
      actionFuncParamb = actionFuncParam->FreeTimer_4B8 - pG->deltaTime_70;
      actionFuncParam->FreeTimer_4B8 = actionFuncParamb;
      if ( actionFuncParam->ActBtnFlg_4B4 == 1 )
      {
        v7 = 0.0;
      }
      else
      {
        v7 = 0.0;
        if ( actionFuncParamb > 0.0 )
          goto LABEL_17;
      }
      start_seq_frame = v7;
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x4A)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      ++actionFuncParam->r_no_2_FE;
LABEL_17:
      pos_y = pPL->pos_94.y;
      pos_z = pPL->pos_94.z;
      actionFuncParam->TurnTarget_464.x = pPL->pos_94.x;
      actionFuncParam->TurnTarget_464.y = pos_y;
      actionFuncParam->TurnTarget_464.z = pos_z;
      em3f_turnTimed_16ED50((float *)actionFuncParam);
      break;
    case 2:
      if ( !MotionMove(actionFuncParam, 0) )
        break;
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x1D)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      sub_170240((int)actionFuncParam);
      sub_170290((int)actionFuncParam, 0x20, 0.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x15, 0.0, 0, 0);
      actionFuncParam->FreeTimer_4B8 = 10.0;
      goto LABEL_7;
    case 3:
      MotionMove(actionFuncParam, 0);
      actionFuncParamd = actionFuncParam->FreeTimer_4B8 - pG->deltaTime_70;
      actionFuncParam->FreeTimer_4B8 = actionFuncParamd;
      if ( actionFuncParamd <= 0.0 || em3f_attackHitCheck_A_1727C0(actionFuncParam) == 1 )
      {
        EstSet_0(
          actionFuncParam,
          0xFFFFFFFF,
          0,
          0,
          actionFuncParam->Eff_4B0,
          0x12u,
          ESP_CORE_FLAG_NONE,
          0,
          actionFuncParam,
          0);
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x1E)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_7;
      }
      sub_172D00((int)actionFuncParam);
      em3f_moveForward_16FFC0((int)actionFuncParam);
      actionFuncParamc = cSatMgr::getFloor(
                           &SatMgr,
                           &actionFuncParam->pos_94,
                           &actionFuncParam->pFloor_norm_128,
                           900.0,
                           100000.0,
                           0);
      pos_y2 = actionFuncParamc - actionFuncParam->pos_94.y;
      if ( fabsf(pos_y2) < 1000.0 )
        actionFuncParam->pos_94.y = actionFuncParamc;
      break;
    case 4:
      if ( MotionMove(actionFuncParam, 0) )
      {
        em3f_changeAction_171980(1, 0, (int)actionFuncParam);
      }
      else if ( actionFuncParam->Motion_1D8.Seq_frame_B8 >= 20.0
             && actionFuncParam->Motion_1D8.Seq_frame_B8 <= 30.0
             && actionFuncParam->RangeNo_4A6 <= 1 )
      {
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x46)),
          0,
          5u,
          (MOTION_FLAGS_mb)5u,
          9.0,
          0);
LABEL_7:
        ++actionFuncParam->r_no_2_FE;
      }
      break;
    case 5:
      if ( !MotionMove(actionFuncParam, 0) )
        break;
      em3f_changeAction_171980(1, 0, (int)actionFuncParam);
      return;
    default:
      break;
  }
  if ( actionFuncParam->NowActNo_4A0 == 0x10 )
  {
    r_no_2 = actionFuncParam->r_no_2_FE;
    if ( r_no_2 == 2 || r_no_2 == 3 )
      EstSet_0(
        actionFuncParam,
        0xFFFFFFFF,
        0,
        0,
        actionFuncParam->Eff_4B0,
        0x11u,
        ESP_CORE_FLAG_NONE,
        0,
        actionFuncParam,
        0);
  }
  NowActNo = actionFuncParam->NowActNo_4A0;
  if ( NowActNo == 0x10 && actionFuncParam->r_no_2_FE <= 3u )
    actionFuncParam->Be_flg_408 |= 0x20000000u;
  else
    actionFuncParam->Be_flg_408 &= ~0x20000000u;
  if ( NowActNo == 0x10 && actionFuncParam->r_no_2_FE <= 3u && em3f_helper_172F30((int)actionFuncParam) == 1 )
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      em3f_setPlDamage_A_1731E0,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      (ActionButton::DISP_FLAG)((actionFuncParam->ActBtnType_4AE != 0) + 3),
      DISP_0x12,
      ACT_FUNC_NORMAL,
      0);
}

//======================================================================
// em3f_applyPlayerDamage_176820
// FO: 0x00175C20 | RVA: 0x00176820 | VA: 0x00576820 | address: VERIFIED
// 1.1.0 FO: 0x00175D00 | RVA: 0x00176900 | VA: 0x00576900 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_applyPlayerDamage_176820(cEm3f *em3f)
{
  char em3fAttackHitCheckB172960Ret;

  if ( em3f->hp_324 > 0 && em3f->r_no_2_FE )
  {
    em3fAttackHitCheckB172960Ret = em3f_attackHitCheck_B_172960((int)em3f);
    if ( em3fAttackHitCheckB172960Ret == 1 )
    {
      em3f->r_no_2_FE = 0x14;
      SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
    }
    else if ( em3fAttackHitCheckB172960Ret == 2 )
    {
      if ( LifeDownSet2(pPL, 0x270F, 0, 0) > 0 )
      {
        em3f_changeAction_171980(0x15, 0, (int)em3f);
      }
      else
      {
        em3f_changeAction_171980(0x16, 0, (int)em3f);
        pG->playerHpCur_4FB4 = 1;
      }
    }
  }
}

//======================================================================
// em3f_act_motion_1768F0
// FO: 0x00175CF0 | RVA: 0x001768F0 | VA: 0x005768F0 | address: VERIFIED
// 1.1.0 FO: 0x00175DD0 | RVA: 0x001769D0 | VA: 0x005769D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1768F0(cEm3f *pEm)
{
  float z;

  pEm->Be_flg_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      PlSetDamageSe(0);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x33)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      SetPlDamage(pEm, em3f_plCatchMotion_A_170BB0);
      cModel::setPos(pPL, &pEm->pos_94);
      cModel::setAng(pPL, &pEm->ang_A0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0x1Cu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      sub_170240((int)pEm);
      sub_170290((int)pEm, 0x15, 0.0, 0, 0);
      sub_170290((int)pEm, 0x1F, 1.0, 0, 0);
      sub_170290((int)pEm, 0x32, 9.0, 0, 0);
      pEm->MoveTimer_478 = 1.0;
      pEm->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 7.0 )
      {
        pEm->r_no_2_FE = 0x14;
        QuakeExec(0, 0, 5, 20.0, 2u);
      }
      goto LABEL_5;
    case 0x14:
      MotionMove(pEm, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 < 30.0
        || (pEm->atari_2B4.m_flag_1A |= 0x300u, cAtariInfo::set(&pEm->atari_2B4, 450.0, 550.0, 0),
                                                pEm->RangeNo_4A6 > 1) )
      {
        if ( pEm->Motion_1D8.Mot_state_42 )
          em3f_changeAction_171980(1, 0, (int)pEm);
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
          0,
          5u,
          (MOTION_FLAGS_mb)5u,
          9.0,
          0);
        pEm->r_no_2_FE = 0x1E;
      }
      goto LABEL_5;
    case 0x1E:
      if ( !MotionMove(pEm, 0) )
        goto LABEL_5;
      em3f_changeAction_171980(1, 0, (int)pEm);
      break;
    default:
LABEL_5:
      z = pEm->pos_94.z;
      pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
      pEm->Catch_at_adj_3B0.y = pEm->pos_94.y;
      pEm->Catch_at_adj_3B0.z = z;
      break;
  }
}

//======================================================================
// em3f_helper_176C50
// FO: 0x00176050 | RVA: 0x00176C50 | VA: 0x00576C50 | address: VERIFIED
// 1.1.0 FO: 0x00176130 | RVA: 0x00176D30 | VA: 0x00576D30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_helper_176C50(cEm3f *em3f)
{
  float x;
  float z;
  struct cEm3f::cObj41 *pTentacleR;
  Vec pNorm;
  Vec pCross;
  Vec vec2;
  Vec a;
  Vec b;
  float m[3][4];

  if ( em3f->hp_324 > 0 && em3f->r_no_2_FE )
  {
    if ( em3f->SprainFlg_4B5 )
    {
      em3f_changeAction_171980(0x1B, 0, (int)em3f);
    }
    else
    {
      if ( em3f->MoveTimer_478 < 28.0 )
        goto LABEL_12;
      if ( em3f->MoveTimer_478 >= 34.0 )
        goto LABEL_12;
      if ( (em3f->Be_flg_408 & 1) == 0 )
        goto LABEL_12;
      if ( !em3f_isPlayerReachable_16FCA0(0) )
        goto LABEL_12;
      vec2.z = 0.0;
      vec2.x = 0.0;
      vec2.y = GetXZAngle(&em3f->pos_94, &pPL->pos_94);
      x = em3f->pos_94.x;
      z = em3f->pos_94.z;
      a.y = em3f->pos_94.y;
      a.x = x;
      a.y = a.y + 1000.0;
      a.z = z;
      b.y = 0.0;
      b.x = 0.0;
      b.z = 3500.0;
      PSMTXIdentity_0(m);
      RotMatrix(m, &vec2);
      PSMTXMultVec(m, &b, &b);
      PSVECAdd(&a, &b, &b);
      if ( cSatMgr::hitCheck(&EatMgr, &a, &b, &pCross, &pNorm, (SAT_TYPE)0, 0x4000u) )
        goto LABEL_12;
      pTentacleR = em3f->pTentacleR_45C;
      em3f->Be_flg_408 |= 0x8000000u;
      if ( Obj41CatchCk((cObj41 *)pTentacleR) )
      {
        em3f_changeAction_171980(0x18, 0, (int)em3f);
      }
      else
      {
LABEL_12:
        if ( em3f->MoveTimer_478 >= 24.0 )
        {
          if ( em3f->MoveTimer_478 < 40.0 )
            em3f->Be_flg_408 |= 0x400u;
        }
        else
        {
          em3f->Be_flg_408 |= 0x200u;
        }
        if ( em3f->MoveTimer_478 < 8.0 || em3f->MoveTimer_478 >= 22.0 )
          em3f->Be_flg_408 &= ~0x10000000u;
        else
          em3f->Be_flg_408 |= 0x10000000u;
        if ( em3f->MoveTimer_478 < 6.0 || em3f->MoveTimer_478 >= 25.0 )
          em3f->Be_flg_408 &= ~0x20000000u;
        else
          em3f->Be_flg_408 |= 0x20000000u;
      }
    }
  }
}

//======================================================================
// em3f_act_motion_176F50
// FO: 0x00176350 | RVA: 0x00176F50 | VA: 0x00576F50 | address: VERIFIED
// 1.1.0 FO: 0x00176430 | RVA: 0x00177030 | VA: 0x00577030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_176F50(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3B)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x58)),
      1u,
      (MOTION_FLAGS_mb)0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 8, 0.0, 0, 0);
    sub_170290((int)pEm, 0x17, 1.0, 0, 0);
    sub_170290((int)pEm, 0x26, 40.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177080
// FO: 0x00176480 | RVA: 0x00177080 | VA: 0x00577080 | address: VERIFIED
// 1.1.0 FO: 0x00176560 | RVA: 0x00177160 | VA: 0x00577160 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_177080(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35)),
      0,
      5u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 8, 0.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177140
// FO: 0x00176540 | RVA: 0x00177140 | VA: 0x00577140 | address: VERIFIED
// 1.1.0 FO: 0x00176620 | RVA: 0x00177220 | VA: 0x00577220 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_177140(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 8, 0.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177200
// FO: 0x00176600 | RVA: 0x00177200 | VA: 0x00577200 | address: VERIFIED
// 1.1.0 FO: 0x001766E0 | RVA: 0x001772E0 | VA: 0x005772E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_177200(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 8, 0.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1772C0
// FO: 0x001766C0 | RVA: 0x001772C0 | VA: 0x005772C0 | address: VERIFIED
// 1.1.0 FO: 0x001767A0 | RVA: 0x001773A0 | VA: 0x005773A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1772C0(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
      0,
      5u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 8, 0.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177380
// FO: 0x00176780 | RVA: 0x00177380 | VA: 0x00577380 | address: VERIFIED
// 1.1.0 FO: 0x00176860 | RVA: 0x00177460 | VA: 0x00577460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_177380(cEm3f *pEm)
{
  pEm->Be_flg_408 |= 0x100u;
  em3f_calcMotionSpeed_1718A0((int)pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177430
// FO: 0x00176830 | RVA: 0x00177430 | VA: 0x00577430 | address: VERIFIED
// 1.1.0 FO: 0x00176910 | RVA: 0x00177510 | VA: 0x00577510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_177430(cEm3f *pEm)
{
  pEm->Be_flg_408 |= 0x100u;
  em3f_calcMotionSpeed_1718A0((int)pEm);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3D)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1774E0
// FO: 0x001768E0 | RVA: 0x001774E0 | VA: 0x005774E0 | address: VERIFIED
// 1.1.0 FO: 0x001769C0 | RVA: 0x001775C0 | VA: 0x005775C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1774E0(cEm3f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( MotionMove(pEm, 0) )
        em3f_changeAction_171980(1, 0, (int)pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3A)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    GameAddPoint(LVADD_CRITICALHIT);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x10, 0.0, 0, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1775A0
// FO: 0x001769A0 | RVA: 0x001775A0 | VA: 0x005775A0 | address: VERIFIED
// 1.1.0 FO: 0x00176A80 | RVA: 0x00177680 | VA: 0x00577680 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1775A0(cEm3f *em3f)
{
  switch ( em3f->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em3f,
        &em3f->Motion_1D8,
        (uint16_t *)((char *)em3f->pFile_380 + *((uint32_t *)em3f->pFile_380 + 0x43)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0x23u, ESP_CORE_FLAG_NONE, 0, em3f, 0);
      sub_170240((int)em3f);
      sub_170290((int)em3f, 0x25, 19.0, 0, 0);
      sub_170290((int)em3f, 0x12, 20.0, 0, 0);
      sub_170290((int)em3f, 0x10, 40.0, 0, 0);
      em3f->MoveTimer_478 = 0.0;
      ++em3f->r_no_2_FE;
      break;
    case 1:
      MotionMove(em3f, 0);
      if ( em3f->MoveTimer_478 >= 19.0 )
        ++em3f->r_no_2_FE;
      break;
    case 2:
      MotionMove(em3f, 0);
      if ( em3f->MoveTimer_478 >= 39.0 )
      {
        LifeDownSet2(em3f, 0x1F4, 0, 0);
        ++em3f->r_no_2_FE;
      }
      break;
    case 3:
      if ( MotionMove(em3f, 0) )
        em3f_changeAction_171980(1, 0, (int)em3f);
      break;
    default:
      break;
  }
  if ( em3f->NowActNo_4A0 == 0x24 && em3f->r_no_2_FE <= 1u && (++em3f->EyeInMouthEfctCtr_4B2 & 1) != 0 )
    EstSet_0(em3f, 0xFFFFFFFF, 0, 0, em3f->Eff_4B0, 0xAu, ESP_CORE_FLAG_NONE, 0, em3f, 0);
}

//======================================================================
// em3f_helper_1777B0
// FO: 0x00176BB0 | RVA: 0x001777B0 | VA: 0x005777B0 | address: VERIFIED
// 1.1.0 FO: 0x00176C90 | RVA: 0x00177890 | VA: 0x00577890 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
// call: BOOL __usercall em3f_helper_1777B0@<eax>(int a1@<eax>, int a2@<ecx>)
//======================================================================
BOOL em3f_helper_1777B0(int em, int a2)
{
  int v3;
  int v4;
  int16_t v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  float fRand0Ret;
  float fRand0Ret2;
  float fRand0Ret3;

  v3 = 0;
  if ( em3f_selectAction_A_171AF0(a2, (float *)em) )
  {
    v3 = em3f_changeAction_171980(0xE, 0, em);
    if ( v3 == 1 )
      return 1;
  }
  if ( em3f_selectAction_B_171E60(v4, (float *)em) )
  {
    v3 = em3f_changeAction_171980(0xF, 0, em);
    if ( v3 == 1 )
      return 1;
  }
  if ( sub_171690(em) )
  {
    if ( *(int16_t *)(em + 0x4AA) < 0x28 || (v3 = em3f_changeAction_171980(0x11, 0, em), v3 != 1) )
    {
      if ( em3f_isLimitedZoneR51d_16EB60(em) != 1 || (v3 = em3f_changeAction_171980(0xD, 0, em), v3 != 1) )
      {
        switch ( *(uint16_t *)(em + 0x4A6) )
        {
          case 0:
            if ( v3 )
              return v3 == 1;
            if ( (*(uint8_t *)(em + 0x408) & 1) == 0 )
              return 0;
            v6 = 0x14;
            goto LABEL_71;
          case 1:
            fRand0Ret = fRand0_1();
            if ( fRand0Ret <= (double)*(float *)(em + 0x494) )
              goto LABEL_21;
            if ( v3 )
              return v3 == 1;
            v7 = *(uint32_t *)(em + 0x408);
            if ( (v7 & 0x100000) != 0 && (v7 & 1) != 0 && em3f_isPlayerReachable_16FCA0(4) )
            {
              v3 = em3f_changeAction_171980(0x14, 0, em);
LABEL_21:
              if ( v3 )
                return v3 == 1;
            }
            v8 = *(uint32_t *)(em + 0x408);
            if ( (v8 & 0x100000) != 0 && (v8 & 0x800000) != 0 && em3f_isPlayerReachable_16FCA0(1) )
            {
              v3 = em3f_changeAction_171980(0x13, 0, em);
              if ( v3 )
                return v3 == 1;
            }
            v9 = *(uint32_t *)(em + 0x408);
            if ( (v9 & 0x100000) != 0 && (v9 & 0x800000) != 0 )
            {
              v3 = em3f_changeAction_171980(0xB, 0, em);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(int16_t *)(em + 0x4A8) >= 1 && !*(uint8_t *)(em + 0x4AF) )
              goto LABEL_70;
            return 0;
          case 2:
            if ( v3 )
              return v3 == 1;
            v10 = *(uint32_t *)(em + 0x408);
            if ( (v10 & 0x100000) != 0 && (v10 & 1) != 0 && em3f_isPlayerReachable_16FCA0(1) )
            {
              v3 = em3f_changeAction_171980(0x17, 0, em);
              if ( v3 )
                return v3 == 1;
            }
            v11 = *(uint32_t *)(em + 0x408);
            if ( (v11 & 0x100000) != 0 && (v11 & 0x800000) != 0 )
            {
              v3 = em3f_changeAction_171980(0xB, 0, em);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(int16_t *)(em + 0x4A8) >= 2 && *(uint8_t *)(em + 0x4AF) <= 1u )
              goto LABEL_70;
            return 0;
          case 3:
            fRand0Ret2 = fRand0_1();
            if ( fRand0Ret2 <= (double)*(float *)(em + 0x494) )
              goto LABEL_50;
            if ( v3 )
              return v3 == 1;
            v12 = *(uint32_t *)(em + 0x408);
            if ( (v12 & 0x100000) != 0 && (v12 & 1) != 0 && em3f_isPlayerReachable_16FCA0(4) && em3f_isOnScreen_16F960((cModel *)em) )
            {
              v3 = em3f_changeAction_171980(0x10, 0, em);
LABEL_50:
              if ( v3 )
                return v3 == 1;
            }
            v13 = *(uint32_t *)(em + 0x408);
            if ( (v13 & 0x100000) != 0 && (v13 & 0x800000) != 0 )
            {
              v3 = em3f_changeAction_171980(0xB, 0, em);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(int16_t *)(em + 0x4A8) >= 3 )
              goto LABEL_70;
            return 0;
          case 4:
            fRand0Ret3 = fRand0_1();
            if ( fRand0Ret3 <= (double)*(float *)(em + 0x494) )
              goto LABEL_62;
            if ( v3 )
              return v3 == 1;
            v14 = *(uint32_t *)(em + 0x408);
            if ( (v14 & 0x100000) != 0 && (v14 & 1) != 0 && em3f_isOnScreen_16F960((cModel *)em) )
            {
              v3 = em3f_changeAction_171980(6, 0, em);
LABEL_62:
              if ( v3 )
                return v3 == 1;
            }
            v15 = *(uint32_t *)(em + 0x408);
            if ( (v15 & 0x100000) != 0 && (v15 & 0x800000) != 0 && em3f_isOnScreen_16F960((cModel *)em) )
            {
              v3 = em3f_changeAction_171980(0xC, 0, em);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(int16_t *)(em + 0x4A8) < 4 )
              return 0;
LABEL_70:
            v6 = 6;
LABEL_71:
            v3 = em3f_changeAction_171980(v6, 0, em);
            return v3 == 1;
          case 5:
            if ( !v3 )
              goto LABEL_70;
            return v3 == 1;
          default:
            return v3 == 1;
        }
      }
    }
    return 1;
  }
  return 0;
}
// 1778C4: variable 'v4' is possibly undefined

//======================================================================
// em3f_helper_177C30
// FO: 0x00177030 | RVA: 0x00177C30 | VA: 0x00577C30 | address: VERIFIED
// 1.1.0 FO: 0x00177110 | RVA: 0x00177D10 | VA: 0x00577D10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_177DB0, em3f_act_motion_1780F0, em3f_act_motion_1786C0
// call: int __usercall em3f_helper_177C30@<eax>(int a1@<eax>)
//======================================================================
int em3f_helper_177C30(int em3f)
{
  int v3;
  int16_t v4;
  bool flag;
  int16_t v6;
  float v7;

  if ( *(uint8_t *)(em3f + 0x51C) >= 2u )
    return 0;
  v3 = 0;
  v7 = fRand0_1();
  if ( !*(uint8_t *)(em3f + 0x51C) )
    v7 = v7 * 1.200000047683716;
  if ( v7 < (double)((cEm3f *)em3f)->VitalRate_494 )
    return 0;
  if ( (*(uint8_t *)(em3f + 0x408) & 1) != 0 )
  {
    v4 = *(uint16_t *)(em3f + 0x4A6);
    if ( v4 >= 4 )
      return em3f_changeAction_171980(6, 4, em3f);
    flag = v4 < 2;
    v6 = 0x10;
    if ( flag )
      v6 = 0x14;
    return em3f_changeAction_171980(v6, 4, em3f);
  }
  return v3;
}

//======================================================================
// em3f_checkDie_177D00
// FO: 0x00177100 | RVA: 0x00177D00 | VA: 0x00577D00 | address: VERIFIED
// 1.1.0 FO: 0x001771E0 | RVA: 0x00177DE0 | VA: 0x00577DE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_damageCheck_178900
// call: int __usercall em3f_checkDie_177D00@<eax>(cEm *a1@<eax>)
//======================================================================
int em3f_checkDie_177D00(cEm *em)
{
  if ( ((int)em[1].__vftable & 0x10000) != 0 || em->hp_324 > 0 )
    return 0;
  em3f_changeAction_171980(0x25, 0, (int)em);
  cEm::clearStatus(em, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  return 1;
}

//======================================================================
// cEm3f::cEm3f
// FO: 0x00177150 | RVA: 0x00177D50 | VA: 0x00577D50 | address: VERIFIED
// 1.1.0 FO: 0x00177230 | RVA: 0x00177E30 | VA: 0x00577E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3f *cEm3f::cEm3f(cEm3f *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm3f::`vftable';
  return this;
}

//======================================================================
// cEm3f::cEm3f_dtor_0
// FO: 0x00177170 | RVA: 0x00177D70 | VA: 0x00577D70 | address: VERIFIED
// 1.1.0 FO: 0x00177250 | RVA: 0x00177E50 | VA: 0x00577E50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3f::cEm3f_dtor_0(cEm3f *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm3f::cEm3f_dtor
// FO: 0x00177190 | RVA: 0x00177D90 | VA: 0x00577D90 | address: VERIFIED
// 1.1.0 FO: 0x00177270 | RVA: 0x00177E70 | VA: 0x00577E70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3f *cEm3f::cEm3f_dtor(cEm3f *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em3f_act_motion_177DB0
// FO: 0x001771B0 | RVA: 0x00177DB0 | VA: 0x00577DB0 | address: VERIFIED
// 1.1.0 FO: 0x00177290 | RVA: 0x00177E90 | VA: 0x00577E90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_177DB0(cEm3f *actionFuncParam)
{
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  uint32_t *pFile;

  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
      goto LABEL_16;
    if ( MotionMove(actionFuncParam, 0) )
    {
      if ( actionFuncParam->ActBtnFlg_4B4 == 1 )
      {
        if ( em3f_helper_177C30((int)actionFuncParam) == 1 )
          goto LABEL_16;
        actionFuncParam->ApproachType_4AF = 0;
      }
      if ( em3f_randomChance_16EB10((int)actionFuncParam) )
        em3f_changeAction_171980(2, 0, (int)actionFuncParam);
      else
        em3f_changeAction_171980(1, 0, (int)actionFuncParam);
    }
    else if ( em3f_helper_172F30((int)actionFuncParam) == 1 )
    {
      if ( actionFuncParam->ActBtnType_4AE )
      {
        dispFlag2 = DISP_A_B;
        dispFlagWii = DISP_A_B;
      }
      else
      {
        dispFlag2 = DISP_L_R;
        dispFlagWii = DISP_0x12;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em3f_setPlDamage_B_173230,
        (int)actionFuncParam,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        dispFlag2,
        dispFlagWii,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em3f_helper_16EFE0((int)actionFuncParam);
    pFile = actionFuncParam->pFile_380;
    em3f_setMotion_16F1A0(
      (int)actionFuncParam,
      (uint16_t *)((char *)pFile + pFile[0x1B]),
      (uint16_t *)((char *)pFile + pFile[0x44]),
      (uint16_t *)((char *)pFile + pFile[0x45]),
      0,
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      5);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x4C)),
      1u,
      (MOTION_FLAGS_mb)0);
    em3f_helper_172DD0(4, (int)actionFuncParam, 19.0, 44.0, 1);
    sub_170240((int)actionFuncParam);
    sub_170290((int)actionFuncParam, 0x1F, 18.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x15, 36.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x16, 37.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x17, 60.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x26, 70.0, 0, 0);
    actionFuncParam->MoveTimer_478 = 0.0;
    ++actionFuncParam->r_no_2_FE;
  }
LABEL_16:
  if ( actionFuncParam->MoveTimer_478 >= 40.0 )
  {
    if ( actionFuncParam->MoveTimer_478 < 63.0 )
      actionFuncParam->Be_flg_408 |= 0x400u;
  }
  else
  {
    actionFuncParam->Be_flg_408 |= 0x200u;
  }
  if ( actionFuncParam->MoveTimer_478 < 25.0 || actionFuncParam->MoveTimer_478 >= 43.0 )
    actionFuncParam->Be_flg_408 &= ~0x10000000u;
  else
    actionFuncParam->Be_flg_408 |= 0x10000000u;
  if ( actionFuncParam->MoveTimer_478 < 21.0 || actionFuncParam->MoveTimer_478 >= 44.0 )
    actionFuncParam->Be_flg_408 &= ~0x20000000u;
  else
    actionFuncParam->Be_flg_408 |= 0x20000000u;
}

//======================================================================
// em3f_act_motion_1780F0
// FO: 0x001774F0 | RVA: 0x001780F0 | VA: 0x005780F0 | address: VERIFIED
// 1.1.0 FO: 0x001775D0 | RVA: 0x001781D0 | VA: 0x005781D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1780F0(cEm3f *actionFuncParam)
{
  float y;
  float z;
  char v4;
  int16_t OldActNo;
  void (__cdecl *v6)(cEm *); // edi
  ActionButton::DISP_FLAG v7; // bl
  float v8; // edx
  float v9; // eax
  int actionFuncParama; // [esp+20h] [ebp+8h]
  float actionFuncParamb; // [esp+20h] [ebp+8h]

  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x32)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      y = pPL->pos_94.y;
      z = pPL->pos_94.z;
      actionFuncParam->TurnTarget_464.x = pPL->pos_94.x;
      actionFuncParam->TurnTarget_464.y = y;
      actionFuncParam->TurnTarget_464.z = z;
      actionFuncParam->TurnSpeed_470 = 0.31415927;
      actionFuncParam->TurnTimer_474 = 28.0;
      v4 = 5;
      if ( actionFuncParam->PressAtkCtr_51C )
        v4 = 2;
      em3f_helper_172DD0(v4, (int)actionFuncParam, 4.0, 28.0, 1);
      cAtariInfo::set(&actionFuncParam->atari_2B4, 810.0, 550.0, 0xA);
      EstSet_0(
        actionFuncParam,
        0xFFFFFFFF,
        0,
        0,
        actionFuncParam->Eff_4B0,
        0x1Bu,
        ESP_CORE_FLAG_NONE,
        0,
        actionFuncParam,
        0);
      sub_170240((int)actionFuncParam);
      sub_170290((int)actionFuncParam, 0x15, 23.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x1F, 24.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x28, 31.0, 0, 0);
      if ( actionFuncParam->OldActNo_4A2[0] != 6 )
        sub_170290((int)actionFuncParam, 0x13, 2.0, 0, 0);
      actionFuncParam->MoveTimer_478 = 0.0;
      actionFuncParam->r_no_2_FE = 0xA;
      goto LABEL_7;
    case 0xA:
      MotionMove(actionFuncParam, 0);
      if ( actionFuncParam->Motion_1D8.Seq_frame_B8 >= 52.0
        && actionFuncParam->Motion_1D8.Seq_frame_B8 <= 60.0
        && actionFuncParam->RangeNo_4A6 <= 1 )
      {
        goto LABEL_28;
      }
      if ( actionFuncParam->Motion_1D8.Mot_state_42 )
      {
        if ( actionFuncParam->ActBtnFlg_4B4 != 1 || em3f_helper_177C30((int)actionFuncParam) != 1 )
        {
          cAtariInfo::set(&actionFuncParam->atari_2B4, 450.0, 550.0, 0);
          em3f_changeAction_171980(1, 0, (int)actionFuncParam);
        }
      }
      else
      {
        if ( em3f_helper_172F30((int)actionFuncParam) == 1 )
        {
          v6 = em3f_setPlDamage_A_1731E0;
          v7 = (actionFuncParam->ActBtnType_4AE != 0) + 3;
          if ( actionFuncParam->pos_94.y >= 2000.0 || !em3f_isPlayerReachable_16FCA0(0) )
            v6 = em3f_setPlDamage_C_173280;
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            v6,
            (int)actionFuncParam,
            ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
            v7,
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
        }
LABEL_7:
        OldActNo = actionFuncParam->OldActNo_4A2[0];
        *(float *)&actionFuncParama = 6.0;
        if ( OldActNo == 6 )
          *(float *)&actionFuncParama = 0.0;
        if ( *(float *)&actionFuncParama > (double)actionFuncParam->MoveTimer_478
          || actionFuncParam->MoveTimer_478 >= 28.0 )
        {
          actionFuncParam->Be_flg_408 &= ~0x20000000u;
        }
        else
        {
          actionFuncParam->Be_flg_408 |= 0x20000000u;
        }
        if ( OldActNo == 6 )
        {
          actionFuncParamb = actionFuncParam->AcceleRate_498 - pG->deltaTime_70 * 50.0;
          actionFuncParam->AcceleRate_498 = actionFuncParamb;
          if ( actionFuncParamb < 0.0 )
            actionFuncParam->AcceleRate_498 = 0.0;
          em3f_moveForward_16FFC0((int)actionFuncParam);
        }
        v8 = pPL->pos_94.y;
        v9 = pPL->pos_94.z;
        actionFuncParam->TurnTarget_464.x = pPL->pos_94.x;
        actionFuncParam->TurnTarget_464.y = v8;
        actionFuncParam->TurnTarget_464.z = v9;
        em3f_turnTimed_16ED50((float *)actionFuncParam);
      }
      break;
    case 0x14:
      MotionMove(actionFuncParam, 0);
      if ( actionFuncParam->Motion_1D8.Seq_frame_B8 < 52.0
        || actionFuncParam->Motion_1D8.Seq_frame_B8 > 60.0
        || actionFuncParam->RangeNo_4A6 > 1
        || pG->playerHpCur_4FB4 <= 1 )
      {
        if ( actionFuncParam->Motion_1D8.Mot_state_42 )
        {
          cAtariInfo::set(&actionFuncParam->atari_2B4, 450.0, 550.0, 0);
          em3f_changeAction_171980(1, 0, (int)actionFuncParam);
        }
      }
      else
      {
LABEL_28:
        cAtariInfo::set(&actionFuncParam->atari_2B4, 450.0, 550.0, 0);
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x46)),
          0,
          0xAu,
          (MOTION_FLAGS_mb)5u,
          9.0,
          0);
        actionFuncParam->r_no_2_FE = 0x1E;
      }
      goto LABEL_7;
    case 0x1E:
      if ( !MotionMove(actionFuncParam, 0) )
        goto LABEL_7;
      em3f_changeAction_171980(1, 0, (int)actionFuncParam);
      break;
    default:
      goto LABEL_7;
  }
}

//======================================================================
// em3f_act_motion_1786C0
// FO: 0x00177AC0 | RVA: 0x001786C0 | VA: 0x005786C0 | address: VERIFIED
// 1.1.0 FO: 0x00177BA0 | RVA: 0x001787A0 | VA: 0x005787A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1786C0(cEm3f *actionFuncParam)
{
  uint8_t r_no_2;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;

  r_no_2 = actionFuncParam->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 0xA )
      return;
    if ( MotionMove(actionFuncParam, 0) )
    {
      if ( actionFuncParam->ActBtnFlg_4B4 == 1 )
      {
        if ( em3f_helper_177C30((int)actionFuncParam) == 1 )
          return;
        actionFuncParam->ApproachType_4AF = 0;
      }
      em3f_changeAction_171980(1, 0, (int)actionFuncParam);
    }
    else if ( em3f_helper_172F30((int)actionFuncParam) == 1 )
    {
      if ( actionFuncParam->ActBtnType_4AE )
      {
        dispFlag2 = DISP_A_B;
        dispFlagWii = DISP_A_B;
      }
      else
      {
        dispFlag2 = DISP_L_R;
        dispFlagWii = DISP_0x12;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em3f_setPlDamage_B_173230,
        (int)actionFuncParam,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        dispFlag2,
        dispFlagWii,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x2E)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x51)),
      1u,
      (MOTION_FLAGS_mb)0);
    em3f_helper_172DD0(4, (int)actionFuncParam, 4.0, 25.0, 1);
    sub_170240((int)actionFuncParam);
    sub_170290((int)actionFuncParam, 0x19, 0.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x13, 1.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x15, 17.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x16, 18.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x17, 40.0, 0, 0);
    sub_170290((int)actionFuncParam, 0x26, 60.0, 0, 0);
    actionFuncParam->MoveTimer_478 = 0.0;
    actionFuncParam->r_no_2_FE = 0xA;
  }
}

//======================================================================
// em3f_damageCheck_178900
// FO: 0x00177D00 | RVA: 0x00178900 | VA: 0x00578900 | address: VERIFIED
// 1.1.0 FO: 0x00177DE0 | RVA: 0x001789E0 | VA: 0x005789E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
// call: void __usercall em3f_damageCheck_178900(int a1@<eax>)
//======================================================================
void em3f_damageCheck_178900(int em3f)
{
  uint8_t wep_no;
  int v3;
  int WepDmVal;
  double sqrtfRet;
  int16_t v6;
  uint32_t est_no;
  uint32_t est_no2;
  int v9;
  int16_t v10;
  int16_t v11;
  int v12;
  char v13;
  char v14;
  double v15;
  char v16;
  double v17;
  double v18;
  int v19;
  int v20;
  double v21;
  double v22;
  uint16_t *pMot;
  float start_seq_frame;
  float mukuRet;
  float v26;
  int v27;
  float v28;
  int WepDmVal2;
  float v30;
  float v31;
  bool flag;

  if ( ((cEm3f *)em3f)->m_DmgInfo_328.m_Flag_4 )
  {
    wep_no = ((cEm3f *)em3f)->m_DmgInfo_328.m_Wep_6;
    *(uint16_t *)(em3f + 0x32C) = 0x100;
    if ( wep_no == 0x10 )
      ((cEm3f *)em3f)->m_DmgInfo_328.m_Timer_5 = 0x11;
    v3 = *(uint32_t *)(em3f + 0x340);
    WepDmVal = 0;
    v27 = v3;
    WepDmVal2 = 0;
    if ( v3 )
    {
      flag = *(float *)(v3 + 0x28) <= 4410000.0;
      if ( wep_no < 0x31u )
      {
        WepDmVal = GetWepDmVal((cEm *)em3f, wep_no, 1u);
        WepDmVal2 = WepDmVal;
      }
      sqrtfRet = SQRTF(*(float *)(v3 + 0x28));
      v6 = *(uint16_t *)(v3 + 0x26);
      v26 = sqrtfRet - 2100.0;
      if ( v6 != 5 && v6 != 0x23 )
      {
        v30 = 0.5;
        if ( v26 > 0.0 )
        {
          v30 = 0.5 - v26 / 5000.0;
          if ( v30 < 0.25 )
            v30 = 0.25;
        }
        WepDmVal = (int)((double)WepDmVal2 * v30);
        WepDmVal2 = WepDmVal;
      }
      LifeDownSet2((cEm *)em3f, WepDmVal, 0, 0);
      est_no = 0xFFFFFFFF;
      switch ( ((cEm3f *)em3f)->m_DmgInfo_328.m_Wep_6 )
      {
        case 5:
        case 6:
        case 0xD:
        case 0xF:
        case 0x12:
        case 0x13:
        case 0x29:
        case 0x2C:
        case 0x2D:
          est_no2 = 4 * (*(uint16_t *)(v3 + 0x26) == 0x23) + 1;
          break;
        case 7:
        case 8:
        case 0x21:
          v9 = 0;
          if ( !flag )
            goto LABEL_21;
          LOBYTE(v9) = *(uint16_t *)(v3 + 0x26) == 0x23;
          est_no2 = 4 * v9 + 1;
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          if ( *(uint16_t *)(v3 + 0x26) == 0x23 )
          {
            est_no2 = 6;
            est_no = 7;
          }
          else
          {
            est_no2 = 2;
            est_no = 3;
          }
          break;
        case 0x10:
          est_no2 = (*(uint16_t *)(v3 + 0x26) == 0x23) + 8;
          break;
        case 0x19:
        case 0x1F:
        case 0x20:
          return;
        default:
LABEL_21:
          est_no2 = *(uint16_t *)(v3 + 0x26) != 0x23 ? 0 : 4;
          break;
      }
      EmDmBloodSet2((cEm *)em3f, ((cEm3f *)em3f)->Eff_4B0, est_no2, 0, ESP_CORE_FLAG_NONE, 0);
      if ( est_no != 0xFFFFFFFF )
        EmDmBloodSet2((cEm *)em3f, ((cEm3f *)em3f)->Eff_4B0, est_no, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(8u, 5u, (Vec *)(em3f + 0x94), ((cEm3f *)em3f)->id_100, 0, (cModel *)em3f);
      if ( *(uint16_t *)(em3f + 0x4A0) != 0x11 && ((cEm3f *)em3f)->hp_324 > 0 )
      {
        switch ( ((cEm3f *)em3f)->m_DmgInfo_328.m_Wep_6 )
        {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 0x11:
            v10 = *(uint16_t *)(em3f + 0x4AA);
            if ( v10 >= 0x28 )
              *(uint16_t *)(em3f + 0x4AA) = 0x28;
            else
              *(uint16_t *)(em3f + 0x4AA) = v10 + 2;
            break;
          case 0xB:
          case 0xC:
          case 0x1B:
          case 0x1D:
          case 0x27:
            v11 = *(uint16_t *)(em3f + 0x4AA);
            if ( v11 >= 0x28 )
              *(uint16_t *)(em3f + 0x4AA) = 0x28;
            else
              *(uint16_t *)(em3f + 0x4AA) = v11 + 1;
            break;
          default:
            break;
        }
        if ( *(int16_t *)(em3f + 0x4AA) >= 0x28 )
        {
          *(float *)(em3f + 0x47C) = *(float *)(em3f + 0x47C) + 100.0;
          ((cEm3f *)em3f)->WaitTimer_480 = 0.0;
        }
      }
      v12 = v3;
      v13 = 0;
      if ( *(int *)(em3f + 0x408) < 0 && *(uint16_t *)(v27 + 0x26) == 0x23 )
      {
        LifeDownSet2((cEm *)em3f, 0x96, 0, 0);
        v13 = 1;
      }
      if ( (*(uint32_t *)(em3f + 0x408) & 0x10000) == 0 && em3f_checkDie_177D00((cEm *)em3f) != 1 )
      {
        if ( v13 )
        {
          em3f_changeAction_171980(0x23, 0, em3f);
          return;
        }
        v14 = ((cEm3f *)em3f)->m_DmgInfo_328.m_Wep_6;
        if ( v14 != 0x10 && v14 != 0x1A )
        {
          v28 = (float)WepDmVal2;
          if ( sub_16F7E0(em3f, v28) )
          {
            em3f_changeAction_171980(0x22, 0, em3f);
            *(float *)(em3f + 0x47C) = *(float *)(em3f + 0x47C) + 100.0;
            ((cEm3f *)em3f)->WaitTimer_480 = 0.0;
            MotSetObj41(
              ((cEm3f *)em3f)->NowActNo_4A0,
              *(cObj41 **)(em3f + 0x45C),
              (uint16_t *)(*(uint32_t *)(em3f + 0x380) + *(uint32_t *)(*(uint32_t *)(em3f + 0x380) + 0x140)),
              0,
              (MOTION_FLAGS_mb)0);
            MotSetObj41(
              ((cEm3f *)em3f)->NowActNo_4A0,
              *(cObj41 **)(em3f + 0x460),
              (uint16_t *)(*(uint32_t *)(em3f + 0x380) + *(uint32_t *)(*(uint32_t *)(em3f + 0x380) + 0x180)),
              0,
              (MOTION_FLAGS_mb)0);
            EmDmBloodSet2((cEm *)em3f, ((cEm3f *)em3f)->Eff_4B0, 0x32u, 0, ESP_CORE_FLAG_NONE, 0);
            ((cEm3f *)em3f)->CounterDmg_48C = 0.0;
            return;
          }
          if ( (*(uint32_t *)(em3f + 0x408) & 0x1000) == 0 && v28 > 0.0 )
          {
            switch ( *(uint16_t *)(em3f + 0x4A0) )
            {
              case 6:
              case 0xB:
              case 0xC:
              case 0xD:
              case 0xE:
              case 0xF:
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x14:
              case 0x17:
                return;
              default:
                ((cEm3f *)em3f)->DurabDmg_490 = v28 + ((cEm3f *)em3f)->DurabDmg_490;
                if ( ((cEm3f *)em3f)->DurabDmg_490 >= 125.0 )
                {
                  ((cEm3f *)em3f)->DurabDmg_490 = 0.0;
                  *(float *)(em3f + 0x47C) = *(float *)(em3f + 0x47C) + 100.0;
                  ((cEm3f *)em3f)->WaitTimer_480 = 0.0;
                  mukuRet = Muku((Vec *)(em3f + 0x94), (Vec *)(em3f + 0x330), ((cEm3f *)em3f)->ang_A0.y, 3.1415927);
                  if ( fabsf(mukuRet) >= 1.570796370506287 )
                  {
                    switch ( *(uint16_t *)(v12 + 0x26) )
                    {
                      case 0xC:
                      case 0xF:
LABEL_88:
                        em3f_changeAction_171980(0x1F, 0, em3f);
                        break;
                      default:
                        em3f_changeAction_171980(0x1E, 0, em3f);
                        break;
                    }
                  }
                  else
                  {
                    switch ( *(uint16_t *)(v12 + 0x26) )
                    {
                      case 5:
                      case 0xC:
                      case 0xF:
                        em3f_changeAction_171980(0x1D, 0, em3f);
                        break;
                      case 6:
                      case 9:
                        em3f_changeAction_171980(0x1C, 0, em3f);
                        break;
                      default:
                        goto LABEL_88;
                    }
                  }
                }
                else
                {
                  if ( compare_16EA00(em3f) )
                  {
                    switch ( *(uint16_t *)(em3f + 0x4A6) )
                    {
                      case 0:
                        v15 = 5.0;
                        break;
                      case 1:
                        v15 = 4.0;
                        break;
                      case 2:
                        v15 = 3.0;
                        break;
                      case 3:
                        v15 = 2.0;
                        break;
                      default:
                        v15 = 1.0;
                        break;
                    }
                    v31 = v15;
                    *(float *)(em3f + 0x47C) = *(float *)(em3f + 0x47C) + v31;
                  }
                  else
                  {
                    ((cEm3f *)em3f)->WaitTimer_480 = 0.0;
                  }
                  v16 = 0;
                  switch ( *(uint16_t *)(v12 + 0x26) )
                  {
                    case 6:
                    case 9:
                    case 0x14:
                    case 0x15:
                      v16 = 1;
                      break;
                    case 0xC:
                    case 0xF:
                    case 0x18:
                    case 0x19:
                      v16 = 2;
                      break;
                    default:
                      break;
                  }
                  if ( *(uint16_t *)(em3f + 0x4A0) != 1 )
                  {
                    if ( *(uint16_t *)(em3f + 0x4A0) == 3 )
                    {
                      v22 = ((cEm3f *)em3f)->Motion_1D8.Seq_frame_B8;
                      if ( v16 == 1 )
                      {
                        v21 = (double)(uint16_t)(int)v22;
                      }
                      else
                      {
                        if ( v16 == 2 )
                        {
                          start_seq_frame = (float)(uint16_t)(int)v22;
                          pMot = (uint16_t *)(*(uint32_t *)(em3f + 0x380) + *(uint32_t *)(*(uint32_t *)(em3f + 0x380) + 0x108));
                          goto LABEL_78;
                        }
                        v21 = (double)(uint16_t)(int)v22;
                      }
                      v19 = *(uint32_t *)(em3f + 0x380);
                      v20 = *(uint32_t *)(v19 + 0x104);
                    }
                    else
                    {
                      if ( *(uint16_t *)(em3f + 0x4A0) != 4 )
                        return;
                      v17 = ((cEm3f *)em3f)->Motion_1D8.Seq_frame_B8;
                      if ( v16 == 1 )
                      {
                        v18 = (double)(uint16_t)(int)v17;
LABEL_70:
                        start_seq_frame = v18;
                        pMot = (uint16_t *)(*(uint32_t *)(em3f + 0x380) + *(uint32_t *)(*(uint32_t *)(em3f + 0x380) + 0xF8));
LABEL_78:
                        MotionSetCore((cModel *)em3f, (MOTION_INFO *)(em3f + 0x7E8), pMot, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
                        *(uint32_t *)(em3f + 0x2A8) = em3f + 0x7E8;
                        *(float *)(em3f + 0x8B0) = 0.0;
                        *(uint8_t *)(em3f + 0x4B3) = 1;
                        return;
                      }
                      if ( v16 != 2 )
                      {
                        v18 = (double)(uint16_t)(int)v17;
                        goto LABEL_70;
                      }
                      v19 = *(uint32_t *)(em3f + 0x380);
                      v20 = *(uint32_t *)(v19 + 0xFC);
                      v21 = (double)(uint16_t)(int)v17;
                    }
                    start_seq_frame = v21;
                    pMot = (uint16_t *)(v19 + v20);
                    goto LABEL_78;
                  }
                  if ( v16 == 2 )
                    em3f_changeAction_171980(0x21, 0, em3f);
                  else
                    em3f_changeAction_171980(0x20, 0, em3f);
                }
                break;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// sub_179370
// FO: 0x00178770 | RVA: 0x00179370 | VA: 0x00579370 | address: VERIFIED
// 1.1.0 FO: 0x00178850 | RVA: 0x00179450 | VA: 0x00579450 | code: same
// name: UNKNOWN
// called by: em3f_act_motion_1799B0, em3f_act_motion_179AC0, em3f_act_motion_179C30
// call: int __usercall sub_179370@<eax>(cEm *a1@<eax>)
//======================================================================
int sub_179370(cEm *em)
{
  int v3;
  double v4;
  double v5;
  bool flag;
  bool flag2;
  double v8;

  if ( em3f_helper_1721D0((int)em) == 1 )
    return 1;
  if ( em3f_isWallAheadR51d_16EC00((int)em) == 1 )
    return em3f_changeAction_171980(8, 0, (int)em);
  if ( em3f_helper_172440((int)em) == 1 )
    return 1;
  v3 = sub_1726F0((int)em);
  if ( v3 == 1 )
    return 1;
  v4 = 0.0;
  if ( em[1].world_70.z <= 0.0 )
  {
    v4 = 0.0;
    v3 = em3f_helper_1777B0((int)em, v3);
  }
  if ( v3 == 1 )
  {
    em[1].world_70.y = v4;
    em3f_calcDifficultyRate_16E920(1, (int)em);
    em3f_selectActionRandom_1700B0((int)em);
    return 1;
  }
  if ( v4 < em[1].world_70.z )
    goto LABEL_12;
  if ( em3f_isPlayerReachable_16FCA0(4) && em[1].mat_C[1][3] < 1.221730510393779 && ((int)em[1].__vftable & 1) != 0 )
  {                                             // 访问cEm偏移0xA0的ang_A0.y的高字节
    switch ( HIBYTE(em[1].ang_A0.y) )
    {
      case 0:
        if ( *(float *)&em[1].pNext_8 > 2100.0 )
          goto LABEL_21;
        goto LABEL_12;
      case 1:
        v8 = *(float *)&em[1].pNext_8;
        flag = v8 < 4000.0;
        flag2 = v8 == 4000.0;
LABEL_20:
        if ( !flag && !flag2 )
        {
LABEL_21:
          em3f_changeAction_171980(4, 0, (int)em);
          return 0;
        }
LABEL_12:
        em3f_changeAction_171980(1, 0, (int)em);
        return 0;
      case 2:
        v5 = *(float *)&em[1].pNext_8;
        flag = v5 < 7000.0;
        flag2 = v5 == 7000.0;
        goto LABEL_20;
    }
  }
  else
  {
    em3f_changeAction_171980(4, 0, (int)em);
  }
  return 0;
}

//======================================================================
// em3f_createKnifeObj_maybe_179520
// FO: 0x00178920 | RVA: 0x00179520 | VA: 0x00579520 | address: VERIFIED
// 1.1.0 FO: 0x00178A00 | RVA: 0x00179600 | VA: 0x00579600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380
// call: void __usercall em3f_createKnifeObj_maybe_179520(int a1@<esi>)
//======================================================================
void em3f_createKnifeObj_maybe_179520(int player)
{
  cObj *obj;
  cParts *PartsPtr;
  cObj *obj2;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  if ( !dword_850264 )
  {
    obj = cManager_cObj_::create(&ObjMgr, 0xB);
    dword_850264 = obj;
    if ( obj )
    {
      cModel::modelInit(
        obj,
        (cModelData *)(*(uint32_t *)(player + 0x380) + *(uint32_t *)(*(uint32_t *)(player + 0x380) + 0x188)),
        *(uint32_t *)(player + 0x380) + *(uint32_t *)(*(uint32_t *)(player + 0x380) + 0x184));
      dword_850264->atari_2B4.m_flag_1A &= 0xFCFFu;
      PartsPtr = cModel::getPartsPtr(pPL, 0xA);
      obj2 = dword_850264;
      vec2.x = 0.0;
      childParts = dword_850264->childParts_F4;
      vec2.y = 0.0;
      vec2.z = 0.0;
      childParts->pParent_6C = PartsPtr;
      vec3.x = 500.0;
      vec3.y = 0.0;
      vec3.z = 0.0;
      cLightInfo::init2(&obj2->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
      LODWORD(dword_850264[1].mat_C[1][1]) = pPL;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        pPL->setRightHand(pPL, 0xB);
    }
    cObjWep::setDisp(*(cObjWep **)(*(uint32_t *)(player + 0x7D8) + 0x34), 1, 0);
    cObjWep::setDisp(*(cObjWep **)(*(uint32_t *)(player + 0x7D8) + 0x34), 2, 0);
    cPlWep::setTrans(((cPlayer *)player)->Wep_7D8, 0, 0);
  }
}

//======================================================================
// cEm3f::cEm3f_0
// FO: 0x00178AA0 | RVA: 0x001796A0 | VA: 0x005796A0 | address: VERIFIED
// 1.1.0 FO: 0x00178B80 | RVA: 0x00179780 | VA: 0x00579780 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm3f *cEm3f::cEm3f_0(cEm3f *em3f)
{
  if ( !em3f )
    return 0;
  cEm::cEm(em3f);
  em3f->__vftable = &cEm3f::`vftable';
  return em3f;
}

//======================================================================
// Em3fInit
// FO: 0x00178AD0 | RVA: 0x001796D0 | VA: 0x005796D0 | address: VERIFIED
// 1.1.0 FO: 0x00178BB0 | RVA: 0x001797B0 | VA: 0x005797B0 | code: same
// address taken by: prologEm3f
//======================================================================
cEm3f *Em3fInit(cEm3f *em3f)
{
  cEm3f *result;

  if ( em3f )
  {
    result = (cEm3f *)cEm::cEm(em3f);
    em3f->__vftable = &cEm3f::`vftable';
  }
  return result;
}

//======================================================================
// cEm3f::move
// FO: 0x00178B00 | RVA: 0x00179700 | VA: 0x00579700 | address: VERIFIED
// 1.1.0 FO: 0x00178BE0 | RVA: 0x001797E0 | VA: 0x005797E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3f::move(cEm3f *this)
{
  double pos_z;
  double pos_x;
  double pos_old_x;
  double pos_old_z;
  float sqrtfRet;
  float src;
  float src2;

  if ( this->r_no_0_FC )
  {
    if ( (this->Be_flg_408 & 0x10000) != 0 || this->hp_324 > 0 )
    {
      cEm3f_move_helper_16F8F0((int)this);
      em3f_damageCheck_178900((int)this);
    }
    else
    {
      em3f_changeAction_171980(0x25, 0, (int)this);
      cEm::clearStatus(this, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    }
  }
  this->Be_flg_408 &= 0xF76EE8EE;
  if ( this->r_no_0_FC )
    em3f_moveRoute_16E3C0((int)this);
  em3f_R0_move_tbl[this->r_no_0_FC](this);
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  em3f_helper_16EE10((int)this);
  em3f_helper_16EEE0((int)this);
  cModel::partsWorldCalc(this);
  pos_z = this->pos_old_110.z - this->pos_94.z;
  pos_x = this->pos_old_110.x - this->pos_94.x;
  src = pos_z * pos_z + pos_x * pos_x;
  sqrtfRet = SQRTF(src);
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  if ( (this->Be_flg_408 & 0x10) != 0 )
    cSatMgr::checkAir(&SatMgr, this, 0x1C2810u);
  else
    cSatMgr::check(&SatMgr, this, 0);
  this->pXFlip_2AC = (int16_t *)&unk_7F9288;
  Em3fClothMove1(this, &this->Cloth1_728);
  Em3fClothMove2(this, &this->Cloth2_788);
  Em3fClothReset(this);
  pos_old_x = this->pos_94.x - this->pos_old_110.x;
  pos_old_z = this->pos_94.z - this->pos_old_110.z;
  src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
  if ( sqrtfRet * 0.5 <= SQRTF(src2) )
    this->HoseiCnt_49C = 0;
  else
    ++this->HoseiCnt_49C;
  if ( this->r_no_0_FC )
    em3f_playMotionSounds_170310((int)this);
  if ( (this->Be_flg_408 & 0x20000000) != 0 )
  {
    this->CounterEfctCtr_51A += (int)(pG->deltaTime_70 * 64.0);
    if ( this->CounterEfctCtr_51A >= 0x140u )
      this->CounterEfctCtr_51A = 0;
  }
  if ( this->MoveTimer_478 < 99999.0 )
    this->MoveTimer_478 = pG->deltaTime_70 + this->MoveTimer_478;
}

//======================================================================
// em3f_act_motion_1799B0
// FO: 0x00178DB0 | RVA: 0x001799B0 | VA: 0x005799B0 | address: VERIFIED
// 1.1.0 FO: 0x00178E90 | RVA: 0x00179A90 | VA: 0x00579A90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_1799B0(cEm3f *pEm)
{
  pEm->Be_flg_408 |= 0x100u;
  em3f_calcMotionSpeed_1718A0((int)pEm);
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->MoveTimer_478 = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleR_45C,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x50)),
        0,
        (MOTION_FLAGS_mb)0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleB_460,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
        0,
        (MOTION_FLAGS_mb)0);
      ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionMove(pEm, 0);
      cEm_R0xx_processMovement_withA0offset(pEm);
      break;
  }
}

//======================================================================
// em3f_act_motion_179AC0
// FO: 0x00178EC0 | RVA: 0x00179AC0 | VA: 0x00579AC0 | address: VERIFIED
// 1.1.0 FO: 0x00178FA0 | RVA: 0x00179BA0 | VA: 0x00579BA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_179AC0(cEm3f *pEm)
{
  float pEma;
  float pEmb;

  pEm->Be_flg_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( !pEm->Motion_1D8.Hokan_cnt_C5 )
      {
        pEma = pG->deltaTime_70 * 0.05235987901687622;
        pEmb = Muku(&pEm->pos_94, &pEm->Go_pos_418, pEm->ang_A0.y, pEma) + pEm->ang_A0.y;
        pEm->ang_A0.y = pEmb;
        pEm->ang_A0.y = LIMIT_ANGLE(pEmb);
      }
      MotionMove(pEm, 0);
      sub_16F6C0((int)pEm);
      cEm_R0xx_processMovement_withA0offset(pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0, 11.0, 1, 0);
    sub_170290((int)pEm, 1, 28.0, 1, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_179C30
// FO: 0x00179030 | RVA: 0x00179C30 | VA: 0x00579C30 | address: VERIFIED
// 1.1.0 FO: 0x00179110 | RVA: 0x00179D10 | VA: 0x00579D10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_179C30(cEm3f *pEm)
{
  float pEma;
  float pEmb;

  pEm->Be_flg_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( !pEm->Motion_1D8.Hokan_cnt_C5 )
      {
        pEma = pG->deltaTime_70 * 0.06981317202250163;
        pEmb = Muku(&pEm->pos_94, &pEm->Go_pos_418, pEm->ang_A0.y, pEma) + pEm->ang_A0.y;
        pEm->ang_A0.y = pEmb;
        pEm->ang_A0.y = LIMIT_ANGLE(pEmb);
      }
      MotionMove(pEm, 0);
      sub_16F6C0((int)pEm);
      cEm_R0xx_processMovement_withA0offset(pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0, 10.0, 1, 0);
    sub_170290((int)pEm, 1, 26.0, 1, 0);
    pEm->MoveTimer_478 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_179DA0
// FO: 0x001791A0 | RVA: 0x00179DA0 | VA: 0x00579DA0 | address: VERIFIED
// 1.1.0 FO: 0x00179280 | RVA: 0x00179E80 | VA: 0x00579E80 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_helper_17AFF0
//======================================================================
void em3f_act_motion_179DA0(cPlayer *player)
{
  float y;
  float z;
  void *pFile2;

  player->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
    {
      if ( player->r_no_2_FE == 2 && MotionMove(player, 0) )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
        em3f_restorePlayerWeapon_171310((int)player);
      }
      goto LABEL_6;
    }
  }
  else
  {
    GameAddPoint(LVADD_CRITICALHIT);
    em3fPlSEReset();
    player->atari_2B4.m_flag_1A &= 0xFCFFu;
    em3f_createKnifeObj_maybe_179520((int)player);
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x6A)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cModel::setPos(player, &player->pEmCatch_3C0->pos_94);
    cModel::setAng(player, &player->pEmCatch_3C0->ang_A0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x22u, ESP_CORE_FLAG_NONE, 0, player, 0);
    ++player->r_no_2_FE;
  }
  MotionMove(player, 0);
  if ( pPL->Motion_1D8.Mot_frame_24 >= 35.0 )
  {
    player->atari_2B4.m_flag_1A |= 0x300u;
    ++player->r_no_2_FE;
  }
LABEL_6:
  em3fPlSECtrl(word_7F94B0);
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em3f_act_motion_179FB0
// FO: 0x001793B0 | RVA: 0x00179FB0 | VA: 0x00579FB0 | address: VERIFIED
// 1.1.0 FO: 0x00179490 | RVA: 0x0017A090 | VA: 0x0057A090 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17A590
//======================================================================
void em3f_act_motion_179FB0(cPlayer *pEm)
{
  uint8_t r_no_2;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  pEm->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( r_no_2 )
  {
    if ( r_no_2 != 0xA )
      goto LABEL_8;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    PlSetFace(FACE_SURPRISE);
    em3f_createKnifeObj_maybe_179520((int)pEm);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x67)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cModel::setPos(pEm, &pEm->pEmCatch_3C0->pos_94);
    cModel::setAng(pEm, &pEm->pEmCatch_3C0->ang_A0);
    em3fPlSEReset();
    pEm->r_no_2_FE = 0xA;
  }
  MotionMove(pEm, 0);
  pEm->r_no_2_FE = pEm->pEmCatch_3C0->r_no_2_FE;
  pEmCatch = pPL->pEmCatch_3C0;
  if ( pEmCatch->r_no_0_FC != 1 || pEmCatch->r_no_1_FD != 0x18 )
  {
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
    em3f_restorePlayerWeapon_171310((int)pEm);
  }
LABEL_8:
  em3fPlSECtrl(word_7F9504);
  y = pEm->pos_94.y;
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pFile2 = pEm->pFile2_384;
  pEm->Catch_at_adj_3B0.y = y;
  pEm->Catch_at_adj_3B0.z = z;
  pEm->pFile_380 = pFile2;
}

//======================================================================
// em3f_act_motion_17A170
// FO: 0x00179570 | RVA: 0x0017A170 | VA: 0x0057A170 | address: VERIFIED
// 1.1.0 FO: 0x00179650 | RVA: 0x0017A250 | VA: 0x0057A250 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17A9E0
//======================================================================
void em3f_act_motion_17A170(cPlayer *player)
{
  int r_no_2;
  BOOL v2;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  player->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3f_helper_1705F0(player);
      em3f_createKnifeObj_maybe_179520((int)player);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x20u, ESP_CORE_FLAG_NONE, 0, player, 0);
      em3fPlSEReset();
      player->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
    case 0x14:
    case 0x1E:
LABEL_3:
      player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
      v2 = MotionMove(player, 0) != 0;
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC != 1 || pEmCatch->r_no_1_FD != 0x19 || v2 )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
        em3f_restorePlayerWeapon_171310((int)player);
      }
      break;
    default:
      break;
  }
  em3fPlSECtrl(word_7F950C);
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em3f_act_motion_17A380
// FO: 0x00179780 | RVA: 0x0017A380 | VA: 0x0057A380 | address: VERIFIED
// 1.1.0 FO: 0x00179860 | RVA: 0x0017A460 | VA: 0x0057A460 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17AD80
//======================================================================
void em3f_act_motion_17A380(cPlayer *player)
{
  uint8_t r_no_2;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  player->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 0xA && r_no_2 != 0x14 )
      goto LABEL_9;
  }
  else
  {
    player->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x69)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cModel::setPos(player, &player->pEmCatch_3C0->pos_94);
    cModel::setAng(player, &player->pEmCatch_3C0->ang_A0);
    em3f_createKnifeObj_maybe_179520((int)player);
    em3fPlSEReset();
    EstSet_0(player, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x21u, ESP_CORE_FLAG_NONE, 0, player, 0);
    player->r_no_2_FE = 0xA;
  }
  MotionMove(player, 0);
  player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
  pEmCatch = pPL->pEmCatch_3C0;
  if ( pEmCatch->r_no_0_FC != 1 || pEmCatch->r_no_1_FD != 0x1A )
  {
    player->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
    em3f_restorePlayerWeapon_171310((int)player);
  }
LABEL_9:
  em3fPlSECtrl(word_7F9520);
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// prologEm3f
// FO: 0x00179980 | RVA: 0x0017A580 | VA: 0x0057A580 | address: VERIFIED
// 1.1.0 FO: 0x00179A60 | RVA: 0x0017A660 | VA: 0x0057A660 | code: same
// called by: nobody found
//======================================================================
void prologEm3f()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em3fInit;
}

//======================================================================
// em3f_act_motion_17A590
// FO: 0x00179990 | RVA: 0x0017A590 | VA: 0x0057A590 | address: VERIFIED
// 1.1.0 FO: 0x00179A70 | RVA: 0x0017A670 | VA: 0x0057A670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_17A590(cEm3f *pEm)
{
  uint8_t r_no_2;
  float z;
  cParts *PartsPtr;
  int dm_val;
  uint32_t plGachaGetRet;
  uint32_t v6;
  int16_t v7;
  float y;
  float pos_z;
  float v10;
  Vec newAng;

  pEm->Be_flg_408 |= 0x10000u;
  r_no_2 = pEm->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 0xA )
      goto LABEL_14;
  }
  else
  {
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0);
    PlGachaInit();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    PlSetDamageSe(0);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2F)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x52)),
      1u,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleB_460,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5D)),
      0,
      (MOTION_FLAGS_mb)0);
    MotionMove((cModel *)pEm->pTentacleR_45C, 0);
    MotionMove((cModel *)pEm->pTentacleB_460, 0);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    SetPlDamage(pEm, em3f_act_motion_179FB0);
    z = pEm->ang_A0.z;
    newAng.x = pEm->ang_A0.x;
    newAng.z = z;
    newAng.y = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
    cModel::setAng(pEm, &newAng);
    PartsPtr = cModel::getPartsPtr(pEm, 1);
    pEm->WaistDirY_440 = 0.0;
    PartsPtr->unionStart_128.x = 0.0;
    PartsPtr->unionStart_128.y = 0.0;
    PartsPtr->unionStart_128.z = 0.0;
    cModel::setPos(pPL, &pEm->pos_94);
    cModel::setAng(pPL, &pEm->ang_A0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0x19u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x23, 5.0, 0, 0);
    sub_170290((int)pEm, 0x24, 24.0, 0, 0);
    sub_170290((int)pEm, 0x1C, 60.0, 0, 0);
    sub_170290((int)pEm, 0x27, 71.0, 0, 0);
    pEm->MoveTimer_478 = 1.0;
    pEm->r_no_2_FE = 0xA;
  }
  v10 = pG->deltaTime_70 * 9.0 + flt_850270;
  dm_val = (int)v10;
  flt_850270 = v10 - (double)dm_val;
  LifeDownSet2(pPL, dm_val, 0, 1u);
  if ( pG->playerHpCur_4FB4 > 1 )
    PlGachaMove();
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Mot_frame_24 >= 120.0 )
  {
    plGachaGetRet = PlGachaGet();
    v6 = 5 * pG->dynamicDifficultyLevel_4F98 + 0x28;
    if ( v6 > 0x5A )
      v6 = 0x5A;
    if ( plGachaGetRet < v6 || (v7 = 0x19, pG->playerHpCur_4FB4 <= 1) )
      v7 = 0x1A;
    em3f_changeAction_171980(v7, 0, (int)pEm);
  }
LABEL_14:
  y = pEm->pos_94.y;
  pos_z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = y;
  pEm->Catch_at_adj_3B0.z = pos_z;
  if ( pEm->MoveTimer_478 >= 101.0 && (++pEm->EyeInMouthEfctCtr_4B2 & 1) != 0 )
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0xAu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
}

//======================================================================
// em3f_act_motion_17A9E0
// FO: 0x00179DE0 | RVA: 0x0017A9E0 | VA: 0x0057A9E0 | address: VERIFIED
// 1.1.0 FO: 0x00179EC0 | RVA: 0x0017AAC0 | VA: 0x0057AAC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_17A9E0(cEm3f *pEm)
{
  float z;

  pEm->Be_flg_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x30)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleR_45C,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x53)),
        1u,
        (MOTION_FLAGS_mb)0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleB_460,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5E)),
        0,
        (MOTION_FLAGS_mb)0);
      MotionMove((cModel *)pEm->pTentacleR_45C, 0);
      MotionMove((cModel *)pEm->pTentacleB_460, 0);
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0x1Au, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      SetPlDamage(pEm, em3f_act_motion_17A170);
      cModel::setPos(pPL, &pEm->pos_94);
      cModel::setAng(pPL, &pEm->ang_A0);
      sub_170240((int)pEm);
      sub_170290((int)pEm, 0x25, 35.0, 0, 0);
      sub_170290((int)pEm, 0x12, 36.0, 0, 0);
      sub_170290((int)pEm, 0x19, 41.0, 0, 0);
      sub_170290((int)pEm, 0x1D, 50.0, 0, 0);
      sub_170290((int)pEm, 0x10, 69.0, 0, 0);
      pEm->MoveTimer_478 = 1.0;
      pEm->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 35.0 )
      {
        LifeDownSet2(pEm, 0x4B, 0, 0);
        pEm->r_no_2_FE = 0x14;
      }
      break;
    case 0x14:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 70.0 )
        pEm->r_no_2_FE = 0x1E;
      break;
    case 0x1E:
      pEm->Be_flg_408 &= ~0x10000u;
      MotionMove(pEm, 0);
      if ( pEm->Motion_1D8.Mot_state_42 )
        em3f_changeAction_171980(1, 0, (int)pEm);
      break;
    default:
      break;
  }
  if ( pEm->NowActNo_4A0 == 0x19 && pEm->r_no_2_FE <= 0xAu && (++pEm->EyeInMouthEfctCtr_4B2 & 1) != 0 )
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0xAu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pEm->pos_94.y;
  pEm->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em3f_act_motion_17AD80
// FO: 0x0017A180 | RVA: 0x0017AD80 | VA: 0x0057AD80 | address: VERIFIED
// 1.1.0 FO: 0x0017A260 | RVA: 0x0017AE60 | VA: 0x0057AE60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_17AD80(cEm3f *pEm)
{
  uint8_t r_no_2;
  float z;

  pEm->Be_flg_408 |= 0x10000u;
  r_no_2 = pEm->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 0xA )
    {
      if ( r_no_2 == 0x14 )
        MotionMove(pEm, 0);
      goto LABEL_8;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x31)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x54)),
      1u,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleB_460,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5F)),
      0,
      (MOTION_FLAGS_mb)0);
    MotionMove((cModel *)pEm->pTentacleR_45C, 0);
    MotionMove((cModel *)pEm->pTentacleB_460, 0);
    SetPlDamage(pEm, em3f_act_motion_17A380);
    cModel::setPos(pPL, &pEm->pos_94);
    cModel::setAng(pPL, &pEm->ang_A0);
    sub_170240((int)pEm);
    sub_170290((int)pEm, 0x15, 57.0, 0, 0);
    sub_170290((int)pEm, 0x1E, 58.0, 0, 0);
    pEm->MoveTimer_478 = 1.0;
    pEm->r_no_2_FE = 0xA;
  }
  MotionMove(pEm, 0);
  if ( pEm->MoveTimer_478 >= 56.0 )
  {
    pG->playerHpCur_4FB4 = 0;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    pEm->r_no_2_FE = 0x14;
  }
LABEL_8:
  if ( (++pEm->EyeInMouthEfctCtr_4B2 & 1) != 0 )
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0xAu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pEm->pos_94.y;
  pEm->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em3f_helper_17AFF0
// FO: 0x0017A3F0 | RVA: 0x0017AFF0 | VA: 0x0057AFF0 | address: VERIFIED
// 1.1.0 FO: 0x0017A4D0 | RVA: 0x0017B0D0 | VA: 0x0057B0D0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17B0B0
//======================================================================
void em3f_helper_17AFF0(cEm *pEm)
{
  float z;
  bool flag;
  Vec newAng;

  SetPlDamage(pEm, em3f_act_motion_179DA0);
  em3f_changeAction_171980(0x24, 0, (int)pEm);
  z = pEm->ang_A0.z;
  newAng.x = pEm->ang_A0.x;
  newAng.z = z;
  newAng.y = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
  cModel::setAng(pEm, &newAng);
  flag = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( flag )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_act_motion_17B0B0
// FO: 0x0017A4B0 | RVA: 0x0017B0B0 | VA: 0x0057B0B0 | address: VERIFIED
// 1.1.0 FO: 0x0017A590 | RVA: 0x0017B190 | VA: 0x0057B190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void em3f_act_motion_17B0B0(cEm3f *actionFuncParam)
{
  double v1;
  int16_t OldActNo;
  int v3;

  v1 = 0.0;
  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x37)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      sub_170240((int)actionFuncParam);
      sub_170290((int)actionFuncParam, 0xB, 0.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x27, 1.0, 0, 0);
      GameAddPoint(LVADD_CRITICALHIT);
      OldActNo = actionFuncParam->OldActNo_4A2[0];
      if ( OldActNo == 0xB || OldActNo == 0x17 )
      {
        MotSetObj41(
          actionFuncParam->NowActNo_4A0,
          (cObj41 *)actionFuncParam->pTentacleR_45C,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x57)),
          1u,
          (MOTION_FLAGS_mb)0);
        sub_170290((int)actionFuncParam, 0x26, 10.0, 0, 0);
      }
      v1 = 0.0;
      actionFuncParam->MoveTimer_478 = 0.0;
      actionFuncParam->r_no_2_FE = 0xA;
      break;
    case 0xA:
      if ( MotionMove(actionFuncParam, 0) )
      {
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x38)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        actionFuncParam->r_no_2_FE = 0x14;
        switch ( pG->dynamicDifficultyLevel_4F98 )
        {
          case 0:
          case 1:
            v3 = 5;
            break;
          case 2:
          case 3:
            v3 = 4;
            break;
          case 4:
          case 5:
          case 6:
            v3 = 3;
            break;
          case 7:
          case 8:
          case 9:
            v3 = 2;
            break;
          default:
            v3 = 1;
            break;
        }
        actionFuncParam->FreeCtr_4BC = v3;
        em3f_helper_172DD0(3, (int)actionFuncParam, 0.0, 9999.0, 0);
        sub_170240((int)actionFuncParam);
        sub_170290((int)actionFuncParam, 0xC, 0.0, 1, 0);
      }
      goto LABEL_20;
    case 0x14:
      if ( MotionMove(actionFuncParam, 0) )
      {
        if ( --actionFuncParam->FreeCtr_4BC <= 0 )
        {
          MotionSetCore(
            actionFuncParam,
            &actionFuncParam->Motion_1D8,
            (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x39)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          actionFuncParam->r_no_2_FE = 0x1E;
        }
      }
      em3f_setEffect_170420((uint32_t)actionFuncParam);
      goto LABEL_20;
    case 0x1E:
      if ( MotionMove(actionFuncParam, 0) )
        em3f_changeAction_171980(1, 0, (int)actionFuncParam);
LABEL_20:
      v1 = 0.0;
      break;
    default:
      break;
  }
  if ( actionFuncParam->NowActNo_4A0 == 0x22 && actionFuncParam->r_no_2_FE == 0x14 )
  {
    actionFuncParam->Be_flg_408 |= 0xC0000000;
    actionFuncParam->YarareTbl_520[9].flag_24 |= 1u;
    actionFuncParam->target_parts0_394 = 0x23;
    actionFuncParam->target_parts1_404 = 0x23;
  }
  else
  {
    actionFuncParam->Be_flg_408 &= 0x3FFFFFFFu;
    actionFuncParam->YarareTbl_520[9].flag_24 &= ~1u;
    actionFuncParam->target_parts0_394 = 5;
    actionFuncParam->target_parts1_404 = 5;
  }
  actionFuncParam->target_offset0_388.x = v1;
  actionFuncParam->target_offset0_388.y = v1;
  actionFuncParam->target_offset0_388.z = v1;
  actionFuncParam->target_offset1_3F8.x = v1;
  actionFuncParam->target_offset1_3F8.y = v1;
  actionFuncParam->target_offset1_3F8.z = v1;
  if ( em3f_helper_172F30((int)actionFuncParam) == 1 )
    cActionButton::setWii(
      &ActBtn,
      ACT_QUICK_STICK,
      SCE_PRIO_11,
      em3f_helper_17AFF0,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      DISP_A_ACCENT,
      DISP_A_ACCENT,
      ACT_FUNC_NORMAL,
      0);
}
// 17B319: conditional instruction was optimized away because eax.4 is in (1..5)

//======================================================================
// dynInit_flt_850268_plusPi_6FC590
// FO: 0x006FB990 | RVA: 0x006FC590 | VA: 0x00AFC590 | address: VERIFIED
// 1.1.0 FO: 0x006FCCE0 | RVA: 0x006FD8E0 | VA: 0x00AFD8E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850268_plusPi_6FC590()
{
  flt_850268 = flt_7F953C + 3.141592741012573;
}

