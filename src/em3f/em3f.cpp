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
void __cdecl em3f_R0_Move(cEm3f *a1)
{
  ((void (__cdecl *)(cEm3f *))*(&em3f_R1_move_tbl + 2 * a1->r_no_1_FD))(a1);
  (*(&em3f_R1_move_tbl_4 + 2 * a1->r_no_1_FD))(a1);
}
// 16E250: using guessed type int __cdecl nullfunc_12(_DWORD);
// 7F9350: using guessed type int (*em3f_R1_move_tbl)();
// 7F9354: using guessed type int (__cdecl *em3f_R1_move_tbl_4)(cEm3f *);

//======================================================================
// em3f_R0_Damage
// FO: 0x0016D580 | RVA: 0x0016E180 | VA: 0x0056E180 | address: VERIFIED
// 1.1.0 FO: 0x0016D660 | RVA: 0x0016E260 | VA: 0x0056E260 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3f_R0_Damage(cEm3f *a1)
{
  a1->Be_flg_408 |= 0x1000u;
  em3f_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3f_R0_Die
// FO: 0x0016D5B0 | RVA: 0x0016E1B0 | VA: 0x0056E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0016D690 | RVA: 0x0016E290 | VA: 0x0056E290 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3f_R0_Die(cEm3f *a1)
{
  int r_no_1_FD; // ecx

  r_no_1_FD = a1->r_no_1_FD;
  a1->RckPad0_3C9 = 0;
  em3f_R1_die_tbl[r_no_1_FD](a1);
}

//======================================================================
// em3f_deathSequence_16E1E0
// FO: 0x0016D5E0 | RVA: 0x0016E1E0 | VA: 0x0056E1E0 | address: VERIFIED
// 1.1.0 FO: 0x0016D6C0 | RVA: 0x0016E2C0 | VA: 0x0056E2C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_deathSequence_16E1E0(cEm3f *a1)
{
  bool v1; // zf

  SubScreenWait(0x14);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 )
      {
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        SndStrReq_0(a1->StrSeId_450, 8, 0, 0);
        a1->DieEndFlg_51E = 1;
      }
      return;
    }
  }
  else
  {
    v1 = HIBYTE(a1->field_8C8) == 0;
    LOBYTE(a1->field_8C8) = 1;
    if ( v1 )
      return;
    KeyStop(0xF12000EFCF1000uLL);
    a1->StrSeId_450 = SndStrReq(1, 0x113, 0x80000003, 0, 0, 0.0);
    CameraControl::clearAttachCamera(&CamCtrl);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
      0,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleB_460,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      0,
      (MOTION_FLAGS_mb)0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0x2Eu, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_4B1, a1, 0);
    a1->MoveTimer_478 = 1.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_moveRoute_16E3C0
// FO: 0x0016D7C0 | RVA: 0x0016E3C0 | VA: 0x0056E3C0 | address: VERIFIED
// 1.1.0 FO: 0x0016D8A0 | RVA: 0x0016E4A0 | VA: 0x0056E4A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
//======================================================================
void __usercall em3f_moveRoute_16E3C0(int esi0@<esi>)
{
  double v1; // st7
  double v2; // st7
  __int16 v3; // cx
  __int16 v4; // cx
  float z; // eax
  double v6; // st7
  float v7; // [esp+10h] [ebp-38h]
  float v8; // [esp+10h] [ebp-38h]
  float v9; // [esp+10h] [ebp-38h]
  float v10; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec pCross; // [esp+14h] [ebp-34h] BYREF
  Vec pNorm; // [esp+20h] [ebp-28h] BYREF
  Vec a1; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a2; // [esp+38h] [ebp-10h] BYREF

  if ( *(__int16 *)(esi0 + 0x324) <= 0 )
    return;
  if ( RouteCkToPos((cEm *)esi0, &pPL->pos_94, (Vec *)(esi0 + 0x418), 0, 0) )
  {
    *(_DWORD *)(esi0 + 0x408) |= 1u;
    *(_BYTE *)(esi0 + 0x3C5) = 0xFF;
    *(_BYTE *)(esi0 + 0x3C6) = 0xFF;
  }
  v7 = Muku((Vec *)(esi0 + 0x94), (Vec *)(esi0 + 0x418), *(float *)(esi0 + 0xA4), 3.1415927);
  *(float *)(esi0 + 0x424) = v7;
  v1 = v7;
  if ( v7 < 0.0 )
    v1 = -v1;
  v8 = v1;
  *(float *)(esi0 + 0x428) = v8;
  *(float *)(esi0 + 0x40C) = RouteCkPosToPosDis((Vec *)(esi0 + 0x94), &pPL->pos_94);
  v9 = SQRTF(*(float *)(esi0 + 0x378));
  v2 = v9;
  *(float *)(esi0 + 0x410) = v9;
  if ( *(float *)(esi0 + 0x40C) < 3600.0 )
  {
    *(_WORD *)(esi0 + 0x4A8) = 0;
    goto LABEL_18;
  }
  if ( *(float *)(esi0 + 0x40C) < 8750.0 )
  {
    *(_WORD *)(esi0 + 0x4A8) = 1;
    goto LABEL_18;
  }
  if ( *(float *)(esi0 + 0x40C) >= 14000.0 )
  {
    if ( *(float *)(esi0 + 0x40C) < 19500.0 )
    {
      *(_WORD *)(esi0 + 0x4A8) = 3;
      goto LABEL_18;
    }
    if ( *(float *)(esi0 + 0x40C) < 33000.0 )
    {
      *(_WORD *)(esi0 + 0x4A8) = 4;
      goto LABEL_18;
    }
    v3 = 5;
  }
  else
  {
    v3 = 2;
  }
  *(_WORD *)(esi0 + 0x4A8) = v3;
LABEL_18:
  if ( v2 >= 900.0 )
  {
    if ( v2 >= 2500.0 )
    {
      if ( v2 >= 4000.0 )
      {
        if ( v2 < 6500.0 )
        {
          *(_WORD *)(esi0 + 0x4A6) = 3;
          goto LABEL_30;
        }
        if ( v2 < 11000.0 )
        {
          *(_WORD *)(esi0 + 0x4A6) = 4;
          goto LABEL_30;
        }
        v4 = 5;
      }
      else
      {
        v4 = 2;
      }
      *(_WORD *)(esi0 + 0x4A6) = v4;
      goto LABEL_30;
    }
    *(_WORD *)(esi0 + 0x4A6) = 1;
  }
  else
  {
    *(_WORD *)(esi0 + 0x4A6) = 0;
  }
LABEL_30:
  if ( *(float *)(esi0 + 0x430) <= 1.396263440450033 )
    *(_DWORD *)(esi0 + 0x408) |= 0x100000u;
  a1 = cModel::getPartsPtr((cModel *)esi0, 7)->world_70;
  a2.x = pPL->pos_94.x;
  a2.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  a2.y = a2.y + 1500.0;
  a2.z = z;
  v10 = Muku(&a1, &a2, *(float *)(esi0 + 0xA4), 3.1415927);
  *(float *)(esi0 + 0x42C) = v10;
  v6 = v10;
  if ( v10 < 0.0 )
    v6 = -v6;
  v11 = v6;
  *(float *)(esi0 + 0x430) = v11;
  *(float *)(esi0 + 0x414) = *(float *)(esi0 + 0x98) - pPL->pos_94.y;
  if ( !cSatMgr::hitCheck(&EatMgr, &a1, &a2, &pCross, &pNorm, (SAT_TYPE)0, 0x4000u) )
    *(_DWORD *)(esi0 + 0x408) |= 0x800000u;
  *(float *)(esi0 + 0x494) = (double)*(__int16 *)(esi0 + 0x324) / (double)*(__int16 *)(esi0 + 0x326);
}

//======================================================================
// em3f_createTailObj_16E7F0
// FO: 0x0016DBF0 | RVA: 0x0016E7F0 | VA: 0x0056E7F0 | address: VERIFIED
// 1.1.0 FO: 0x0016DCD0 | RVA: 0x0016E8D0 | VA: 0x0056E8D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_R0_Init
//======================================================================
cObj41 *__usercall em3f_createTailObj_16E7F0@<eax>(cEm *a1@<esi>)
{
  cModelInfo *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cObj41 *result; // eax

  cModel::modelInit(
    a1,
    (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)),
    (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5));
  v1 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5));
  LODWORD(a1[1].mat_C[2][0]) = v1;
  if ( v1 )
    cModel::addModel(a1, v1);
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5));
  if ( v2 )
    cModel::addModel(a1, v2);
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5));
  if ( v3 )
    cModel::addModel(a1, v3);
  LODWORD(a1[1].l_mat_3C[1][2]) = SetObj41(a1, 0);
  result = SetObj41(a1, 1u);
  LODWORD(a1[1].l_mat_3C[1][3]) = result;
  return result;
}

//======================================================================
// sub_16E8E0
// FO: 0x0016DCE0 | RVA: 0x0016E8E0 | VA: 0x0056E8E0 | address: VERIFIED
// 1.1.0 FO: 0x0016DDC0 | RVA: 0x0016E9C0 | VA: 0x0056E9C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_16E8E0@<eax>(int result@<eax>, float a2)
{
  *(float *)(result + 0x47C) = *(float *)(result + 0x47C) + a2;
  return result;
}

//======================================================================
// noxref_16E9E0
// FO: 0x0016DD00 | RVA: 0x0016E900 | VA: 0x0056E900 | address: VERIFIED
// 1.1.0 FO: 0x0016DDE0 | RVA: 0x0016E9E0 | VA: 0x0056E9E0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16E9E0@<eax>(int result@<eax>)
{
  *(float *)(result + 0x47C) = 0.0;
  return result;
}

//======================================================================
// noxref_16E9F0
// FO: 0x0016DD10 | RVA: 0x0016E910 | VA: 0x0056E910 | address: VERIFIED
// 1.1.0 FO: 0x0016DDF0 | RVA: 0x0016E9F0 | VA: 0x0056E9F0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16E9F0@<eax>(int result@<eax>)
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
//======================================================================
void __fastcall em3f_calcDifficultyRate_16E920(int a1, int a2)
{
  double v2; // st7
  float dynamicDifficultyLevel_4F98; // [esp+0h] [ebp-4h]
  float v4; // [esp+0h] [ebp-4h]

  dynamicDifficultyLevel_4F98 = (float)pG->dynamicDifficultyLevel_4F98;
  v2 = 0.0;
  if ( dynamicDifficultyLevel_4F98 < 0.0 || (v2 = 10.0, dynamicDifficultyLevel_4F98 > 10.0) )
    dynamicDifficultyLevel_4F98 = v2;
  v4 = 10.0 - dynamicDifficultyLevel_4F98;
  *(float *)(a2 + 0x480) = v4 * 3.0 + 30.0;
}

//======================================================================
// noxref_16EA90
// FO: 0x0016DDB0 | RVA: 0x0016E9B0 | VA: 0x0056E9B0 | address: VERIFIED
// 1.1.0 FO: 0x0016DE90 | RVA: 0x0016EA90 | VA: 0x0056EA90 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_16EA90(float a1)
{
  int v1; // ecx
  float v3; // [esp+8h] [ebp+8h]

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
//======================================================================
BOOL __usercall compare_16EA00@<eax>(int a1@<eax>)
{
  return *(float *)(a1 + 0x480) <= 0.0;
}

//======================================================================
// noxref_16EB00
// FO: 0x0016DE20 | RVA: 0x0016EA20 | VA: 0x0056EA20 | address: VERIFIED
// 1.1.0 FO: 0x0016DF00 | RVA: 0x0016EB00 | VA: 0x0056EB00 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16EB00@<eax>(int a1@<eax>)
{
  int result; // eax

  switch ( *(_WORD *)(a1 + 0x4A0) )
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
//======================================================================
BOOL __usercall em3f_isPlayerAimingAtMe_16EA80@<eax>(cEm *a1@<esi>)
{
  cEm *m_SightEm_368; // eax
  BOOL result; // eax

  result = 0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 6 && pG->weapon_no_4FC0 != 0x10 )
  {
    if ( cItemMgr::bulletNumCurrent(&ItemMgr) )
    {
      if ( a1[1].mat_C[1][3] < 1.570796370506287 )
      {
        m_SightEm_368 = pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
        if ( m_SightEm_368 )
        {
          if ( m_SightEm_368 == a1 )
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
//======================================================================
BOOL __usercall em3f_randomChance_16EB10@<eax>(int a1@<esi>)
{
  BOOL result; // eax
  float v2; // [esp+0h] [ebp-4h]

  result = 0;
  if ( *(_BYTE *)(a1 + 0x4B6) )
  {
    v2 = fRand0_1();
    if ( v2 <= (double)*(float *)(a1 + 0x494) )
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
//======================================================================
int __thiscall em3f_isLimitedZoneR51d_16EB60(int this)
{
  if ( pG->curRoomId_4FAC == 0x51D && *(float *)(this + 0x98) < -300.0 && (*(_BYTE *)(this + 0x408) & 1) == 0 )
  {
    if ( *(_BYTE *)(this + 0x4AF) )
    {
      if ( *(_BYTE *)(this + 0x4AF) == 1 )
      {
        if ( *(__int16 *)(this + 0x4A8) <= 3 )
          return 1;
      }
      else if ( *(_BYTE *)(this + 0x4AF) == 2 && *(__int16 *)(this + 0x4A8) <= 4 )
      {
        return 1;
      }
    }
    else if ( *(__int16 *)(this + 0x4A8) <= 2 )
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
BOOL __cdecl em3f_isWallAheadR51d_16EC00(int a1)
{
  Vec pNorm; // [esp+0h] [ebp-28h] BYREF
  Vec dst; // [esp+Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+18h] [ebp-10h] BYREF

  if ( pG->curRoomId_4FAC != 0x51D )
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
//======================================================================
_DWORD *__usercall noxref_16EDC0@<eax>(_DWORD *result@<eax>, int a2, int a3, int a4)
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
//======================================================================
int __usercall noxref_16EDF0@<eax>(int result@<eax>, float a2)
{
  *(float *)(result + 0x470) = a2;
  return result;
}

//======================================================================
// noxref_16EE10
// FO: 0x0016E130 | RVA: 0x0016ED30 | VA: 0x0056ED30 | address: VERIFIED
// 1.1.0 FO: 0x0016E210 | RVA: 0x0016EE10 | VA: 0x0056EE10 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16EE10@<eax>(int result@<eax>, float a2)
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
//======================================================================
int __usercall em3f_turnTimed_16ED50@<eax>(float *a1@<esi>)
{
  GLOBAL_WK *v1; // eax
  float v3; // [esp+8h] [ebp-4h]
  float v4; // [esp+8h] [ebp-4h]

  if ( a1[0x11D] <= 0.0 )
    return 0;
  v1 = pG;
  a1[0x11D] = a1[0x11D] - pG->deltaTime_70;
  v3 = a1[0x11C] * v1->deltaTime_70;
  v4 = Muku((Vec *)(a1 + 0x25), (Vec *)(a1 + 0x119), a1[0x29], v3) + a1[0x29];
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
//======================================================================
cParts *__usercall em3f_helper_16EE10@<eax>(int a1@<esi>)
{
  double v1; // st7
  cParts *result; // eax
  float v3; // [esp+8h] [ebp-4h]

  if ( (*(_DWORD *)(a1 + 0x408) & 0x100) != 0 )
  {
    v3 = Muku((Vec *)(a1 + 0x94), &pPL->pos_94, *(float *)(a1 + 0xA4), 1.0471976);
    v1 = *(float *)(a1 + 0x43C) * 0.8999999761581421 + v3 * 0.1000000014901161;
  }
  else
  {
    v1 = *(float *)(a1 + 0x43C) * 0.8999999761581421;
  }
  *(float *)(a1 + 0x43C) = v1;
  result = cModel::getPartsPtr((cModel *)a1, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = *(float *)(a1 + 0x438);
  result->unionStart_128.y = *(float *)(a1 + 0x43C);
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em3f_helper_16EEE0
// FO: 0x0016E2E0 | RVA: 0x0016EEE0 | VA: 0x0056EEE0 | address: VERIFIED
// 1.1.0 FO: 0x0016E3C0 | RVA: 0x0016EFC0 | VA: 0x0056EFC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
//======================================================================
cParts *__usercall em3f_helper_16EEE0@<eax>(int a1@<esi>)
{
  int v1; // eax
  double v2; // st7
  cParts *result; // eax
  float v4; // [esp+8h] [ebp-4h]

  v1 = *(_DWORD *)(a1 + 0x408);
  if ( (v1 & 0x200) != 0 )
  {
    v4 = Muku((Vec *)(a1 + 0x94), &pPL->pos_94, *(float *)(a1 + 0xA4), 1.3962635);
    v2 = *(float *)(a1 + 0x440) * 0.8999999761581421 + v4 * 0.1000000014901161;
LABEL_5:
    *(float *)(a1 + 0x440) = v2;
    goto LABEL_6;
  }
  if ( (v1 & 0x400) == 0 )
  {
    v2 = *(float *)(a1 + 0x440) * 0.8999999761581421;
    goto LABEL_5;
  }
LABEL_6:
  result = cModel::getPartsPtr((cModel *)a1, 1);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = *(float *)(a1 + 0x440);
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// noxref_16F090
// FO: 0x0016E3B0 | RVA: 0x0016EFB0 | VA: 0x0056EFB0 | address: VERIFIED
// 1.1.0 FO: 0x0016E490 | RVA: 0x0016F090 | VA: 0x0056F090 | code: same
// called by: nobody found
//======================================================================
cParts *__usercall noxref_16F090@<eax>(cModel *a1@<esi>)
{
  cParts *result; // eax

  result = cModel::getPartsPtr(a1, 1);
  a1[1].Wall_norm_11C.x = 0.0;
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
//======================================================================
void __usercall em3f_helper_16EFE0(int a1@<esi>)
{
  int v1; // eax
  double v2; // st7
  cParts *PartsPtr; // eax
  float v4; // ecx
  float v5; // edx
  double v6; // st7
  float src; // [esp+4h] [ebp-30h]
  float v8; // [esp+4h] [ebp-30h]
  float v9; // [esp+4h] [ebp-30h]
  float v10; // [esp+8h] [ebp-2Ch]
  float v11; // [esp+8h] [ebp-2Ch]
  Vec a_b; // [esp+Ch] [ebp-28h] BYREF
  Vec b; // [esp+18h] [ebp-1Ch] BYREF
  Vec a; // [esp+24h] [ebp-10h] BYREF

  v1 = *(__int16 *)(a1 + 0x4A0);
  if ( v1 == 0xB )
  {
    v2 = 0.87266463;
  }
  else
  {
    if ( v1 == 0x11 )
    {
      PartsPtr = cModel::getPartsPtr((cModel *)a1, 0xA);
      a = pPL->pos_94;
      a.y = a.y + 600.0;
      v2 = 1.0471976;
      b = PartsPtr->world_70;
      goto LABEL_7;
    }
    v2 = 1.0471976;
  }
  a.x = pPL->pos_94.x;
  v4 = *(float *)(a1 + 0x94);
  a.y = pPL->pos_94.y;
  v5 = *(float *)(a1 + 0x98);
  a.z = pPL->pos_94.z;
  b.z = *(float *)(a1 + 0x9C);
  b.y = v5;
  b.x = v4;
LABEL_7:
  v10 = v2;
  PSVECSubtract(&a, &b, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  v8 = SQRTF(src);
  v9 = atan2f(v8, a_b.y);
  v11 = -v9 * (256.0 / v10);
  v6 = v11;
  if ( v11 > 255.0 )
    v6 = (float)255.0;
  if ( v6 < -255.0 )
    v6 = (float)-255.0;
  *(float *)(a1 + 0x444) = v6;
}

//======================================================================
// em3f_setMotion_16F1A0
// FO: 0x0016E5A0 | RVA: 0x0016F1A0 | VA: 0x0056F1A0 | address: VERIFIED
// 1.1.0 FO: 0x0016E680 | RVA: 0x0016F280 | VA: 0x0056F280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_R51dMovie_1759A0, em3f_act_motion_174890, em3f_act_motion_177DB0
//======================================================================
int __usercall em3f_setMotion_16F1A0@<eax>(
        int a1@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *pSeq,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb attr,
        int a9)
{
  double v9; // st6
  int result; // eax
  float v13; // [esp+0h] [ebp-14h]
  float v14; // [esp+10h] [ebp-4h]

  v9 = *(float *)(a1 + 0x444);
  if ( v9 < 0.0 )
    v9 = -v9;
  *(_DWORD *)(a1 + 0x448) = a9;
  *(_DWORD *)(a1 + 0x44C) = 0;
  MotionSetCore((cModel *)a1, (MOTION_INFO *)(a1 + 0x1D8), pMot, pSeq, a9, attr, 0.0, 0);
  if ( *(float *)(a1 + 0x444) >= 0.0 )
  {
    a3 = a4;
    a6 = a7;
  }
  v13 = (float)*(unsigned int *)(a1 + 0x44C);
  MotionSetCore((cModel *)a1, (MOTION_INFO *)(a1 + 0x7E8), a3, a6, *(_BYTE *)(a1 + 0x448), attr, v13, 0);
  *(_DWORD *)(a1 + 0x2A8) = a1 + 0x7E8;
  v14 = v9;
  *(float *)(a1 + 0x8B0) = v14 * 0.00390625;
  result = *(_DWORD *)(a1 + 0x448);
  if ( result )
    *(_DWORD *)(a1 + 0x448) = --result;
  if ( ++*(_DWORD *)(a1 + 0x44C) >= (unsigned int)*(unsigned __int16 *)(a1 + 0x294) )
    *(_DWORD *)(a1 + 0x44C) = 0;
  return result;
}

//======================================================================
// em3f_attackLineHitCheck_16F2E0
// FO: 0x0016E6E0 | RVA: 0x0016F2E0 | VA: 0x0056F2E0 | address: VERIFIED
// 1.1.0 FO: 0x0016E7C0 | RVA: 0x0016F3C0 | VA: 0x0056F3C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_R51dMovie_1759A0
//======================================================================
int __usercall em3f_attackLineHitCheck_16F2E0@<eax>(cEm *a1@<esi>)
{
  cParts *PartsPtr; // edi
  const float *v2; // edi
  YARARE_INFO *m_pDamageYarare_18; // edi
  float v5; // [esp+Ch] [ebp-60h]
  uint32_t pAttr; // [esp+10h] [ebp-5Ch] BYREF
  float v7; // [esp+14h] [ebp-58h]
  ATK_INFO pAtk; // [esp+18h] [ebp-54h] BYREF
  Vec pNorm; // [esp+28h] [ebp-44h] BYREF
  Vec a; // [esp+34h] [ebp-38h] BYREF
  Vec src; // [esp+40h] [ebp-2Ch] BYREF
  Vec b; // [esp+4Ch] [ebp-20h] BYREF
  ATK_INFO dst; // [esp+58h] [ebp-14h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 0xA);
  if ( !PartsPtr || pG->playerHpCur_4FB4 <= 0 || pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  v5 = fRand1_1();
  v7 = fRand1_1();
  b.x = -68.0;
  b.y = -6.0;
  v2 = PartsPtr->mat_C[0];
  b.z = 10.0;
  src.x = v5 * 1000.0;
  src.y = -50000.0;
  src.z = 1000.0 * v7;
  PSMTXMultVec((const float (*)[4])v2, &b, &b);
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  if ( BYTE1(a1[1].pos_old_110.y)
    || (m_pDamageYarare_18 = EmAtkLineHitCk(&b, &src, &a, &pNorm, &pAttr)) == 0
    && (*(float *)&dst.dm_type_4 = 0.0,
        *(float *)&dst.power_8 = 1200.0,
        *(float *)&dst.dm_cnt_C = 400.0,
        PSMTXMultVec(a1->mat_C, (const Vec *)&dst.dm_type_4, (Vec *)&dst.dm_type_4),
        pAtk = stru_7F9320,
        !EmAtkHitCk2(&pAtk, (Vec *)&dst.dm_type_4, (Vec *)&dst.dm_type_4)) )
  {
    pAttr = cSatMgr::hitCheck(&SatMgr, &b, &src, &a, &pNorm, (SAT_TYPE)0, 0);
    if ( (pAttr & 0x1000000) != 0 )
    {
      v7 = pNorm.z * pNorm.z + pNorm.x * pNorm.x;
      SQRTF(v7);
      PSVECSubtract(&a, &b, (Vec *)&dst.dm_type_4);
      EspSetGatling(b, *(Vec *)&dst.dm_type_4);
      SndCall(8u, 0x2Cu, &a, a1->id_100, 0, a1);
    }
    return 0;
  }
  BYTE1(a1[1].pos_old_110.y) = 1;
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  QuakeExec(0, 0, 5, 20.0, 2u);
  EmPlBloodSet2(a1, &a, 1u, 0xFFu, 0xFFu);
  dst = stru_7F9310;
  if ( !m_pDamageYarare_18 )
  {
    m_pDamageYarare_18 = pPL->m_DmgInfo_328.m_pDamageYarare_18;
    dst = stru_7F9320;
  }
  EmAtkSetDamagePL(m_pDamageYarare_18, &dst, &b, &src);
  EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(a1[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
  SndCall(8u, 0x2Bu, &m_pDamageYarare_18->cross_C, a1->id_100, 0, a1);
  return 1;
}

//======================================================================
// sub_16F6C0
// FO: 0x0016EAC0 | RVA: 0x0016F6C0 | VA: 0x0056F6C0 | address: VERIFIED
// 1.1.0 FO: 0x0016EBA0 | RVA: 0x0016F7A0 | VA: 0x0056F7A0 | code: same
// name: UNKNOWN
// called by: em3f_act_motion_179AC0, em3f_act_motion_179C30
//======================================================================
void __thiscall sub_16F6C0(int this)
{
  int v1; // edx

  v1 = *(_DWORD *)(this + 0x2A8);
  if ( v1 == this + 0x7E8 )
  {
    if ( *(_BYTE *)(this + 0x4B3) == 1 )
    {
      *(float *)(v1 + 0xC8) = *(float *)(v1 + 0xC8) + 0.5;
      if ( *(float *)(*(_DWORD *)(this + 0x2A8) + 0xC8) >= 1.0 )
      {
        *(_BYTE *)(this + 0x4B3) = 2;
        *(float *)(*(_DWORD *)(this + 0x2A8) + 0xC8) = 1.0;
      }
    }
    else if ( *(_BYTE *)(this + 0x4B3) == 2 )
    {
      *(float *)(v1 + 0xC8) = *(float *)(v1 + 0xC8) - 0.1000000014901161;
      if ( *(float *)(*(_DWORD *)(this + 0x2A8) + 0xC8) <= 0.0 )
      {
        *(_BYTE *)(this + 0x4B3) = 0;
        *(float *)(*(_DWORD *)(this + 0x2A8) + 0xC8) = 0.0;
      }
    }
    else
    {
      *(_BYTE *)(this + 0x4B3) = 0;
      *(float *)(*(_DWORD *)(this + 0x2A8) + 0xC8) = 0.0;
      *(_DWORD *)(this + 0x2A8) = 0;
    }
  }
}

//======================================================================
// sub_16F7B0
// FO: 0x0016EBB0 | RVA: 0x0016F7B0 | VA: 0x0056F7B0 | address: VERIFIED
// 1.1.0 FO: 0x0016EC90 | RVA: 0x0016F890 | VA: 0x0056F890 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_16F7B0@<eax>(int result@<eax>, float a2)
{
  *(float *)(result + 0x48C) = *(float *)(result + 0x48C) + a2;
  return result;
}

//======================================================================
// noxref_16F8B0
// FO: 0x0016EBD0 | RVA: 0x0016F7D0 | VA: 0x0056F7D0 | address: VERIFIED
// 1.1.0 FO: 0x0016ECB0 | RVA: 0x0016F8B0 | VA: 0x0056F8B0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16F8B0@<eax>(int result@<eax>)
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
//======================================================================
BOOL __usercall sub_16F7E0@<eax>(int a1@<eax>, float a2)
{
  int v2; // edx
  int v3; // ecx
  float v5; // [esp+0h] [ebp-4h]

  v2 = *(_DWORD *)(a1 + 0x340);
  if ( (*(_DWORD *)(a1 + 0x408) & 0x20000000) == 0 || !v2 )
    return 0;
  v3 = *(__int16 *)(a1 + 0x4A0);
  v5 = 75.0;
  if ( v3 == 6 )
    goto LABEL_10;
  if ( v3 == 0x14 )
  {
    if ( *(_WORD *)(a1 + 0x4A2) != 6 )
    {
      if ( *(_WORD *)(v2 + 0x26) != 5 )
        return 0;
      goto LABEL_11;
    }
LABEL_10:
    v5 = 100.0;
    goto LABEL_11;
  }
  if ( *(_WORD *)(v2 + 0x26) != 5 )
    return 0;
LABEL_11:
  *(float *)(a1 + 0x48C) = a2 + *(float *)(a1 + 0x48C);
  return v5 <= (double)*(float *)(a1 + 0x48C);
}

//======================================================================
// noxref_16F970
// FO: 0x0016EC90 | RVA: 0x0016F890 | VA: 0x0056F890 | address: VERIFIED
// 1.1.0 FO: 0x0016ED70 | RVA: 0x0016F970 | VA: 0x0056F970 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16F970@<eax>(int result@<eax>, float a2)
{
  *(float *)(result + 0x490) = *(float *)(result + 0x490) + a2;
  return result;
}

//======================================================================
// noxref_16F990
// FO: 0x0016ECB0 | RVA: 0x0016F8B0 | VA: 0x0056F8B0 | address: VERIFIED
// 1.1.0 FO: 0x0016ED90 | RVA: 0x0016F990 | VA: 0x0056F990 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_16F990@<eax>(int result@<eax>)
{
  *(float *)(result + 0x490) = 0.0;
  return result;
}

//======================================================================
// noxref_16F9A0
// FO: 0x0016ECC0 | RVA: 0x0016F8C0 | VA: 0x0056F8C0 | address: VERIFIED
// 1.1.0 FO: 0x0016EDA0 | RVA: 0x0016F9A0 | VA: 0x0056F9A0 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall noxref_16F9A0@<eax>(int a1@<eax>)
{
  return *(float *)(a1 + 0x490) >= 125.0;
}

//======================================================================
// cEm3f_move_helper_16F8F0
// FO: 0x0016ECF0 | RVA: 0x0016F8F0 | VA: 0x0056F8F0 | address: VERIFIED
// 1.1.0 FO: 0x0016EDD0 | RVA: 0x0016F9D0 | VA: 0x0056F9D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
//======================================================================
void __thiscall cEm3f_move_helper_16F8F0(int this)
{
  float v1; // [esp+0h] [ebp-4h]

  if ( *(__int16 *)(this + 0x324) > 0 && (*(_DWORD *)(this + 0x408) & 0x1000) == 0 )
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
//======================================================================
BOOL __usercall em3f_isOnScreen_16F960@<eax>(cModel *a1@<esi>)
{
  Vec world_70; // [esp-10h] [ebp-20h]
  Vec v3; // [esp-10h] [ebp-20h]
  Vec v4; // [esp-10h] [ebp-20h]
  Vec pos2d; // [esp+0h] [ebp-10h] BYREF

  if ( GetScreenPos(a1->pos_94, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  world_70 = cModel::getPartsPtr(a1, 4)->world_70;
  if ( GetScreenPos(world_70, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  v3 = cModel::getPartsPtr(a1, 8)->world_70;
  if ( GetScreenPos(v3, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  v4 = cModel::getPartsPtr(a1, 0xE)->world_70;
  return GetScreenPos(v4, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0;
}

//======================================================================
// em3f_isPlayerAboveMe_16FC00
// FO: 0x0016F000 | RVA: 0x0016FC00 | VA: 0x0056FC00 | address: VERIFIED
// 1.1.0 FO: 0x0016F0E0 | RVA: 0x0016FCE0 | VA: 0x0056FCE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __usercall em3f_isPlayerAboveMe_16FC00@<eax>(int a1@<eax>)
{
  return *(float *)(a1 + 0x98) <= -300.0 && pPL->pos_94.y >= 2000.0;
}

//======================================================================
// noxref_16FD30
// FO: 0x0016F050 | RVA: 0x0016FC50 | VA: 0x0056FC50 | address: VERIFIED
// 1.1.0 FO: 0x0016F130 | RVA: 0x0016FD30 | VA: 0x0056FD30 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall noxref_16FD30@<eax>(int a1@<eax>)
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
BOOL __cdecl em3f_isPlayerReachable_16FCA0(char a1)
{
  int v1; // ecx
  double v2; // st6
  double v3; // st5
  double v4; // st6
  bool v6; // c0
  bool v7; // c3
  double v8; // st6
  double v9; // st7
  double v10; // st6
  float v11; // [esp+4h] [ebp-4h]
  float v12; // [esp+4h] [ebp-4h]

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
    v6 = v3 < v4;
    v7 = v3 == v4;
    v8 = v11;
    if ( v6 || v7 )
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
//======================================================================
void __fastcall em3f_helper_16FE10(int a1, int a2)
{
  cPlayer *v2; // edi
  Vec *p_pos_94; // ecx

  v2 = pPL;
  p_pos_94 = &pPL->pos_94;
  if ( pPL->pos_94.x >= 1200.0 && p_pos_94->x <= 4300.0 && pPL->pos_94.z >= -12800.0 && pPL->pos_94.z <= -11100.0 )
  {
    *(float *)(a2 + 0x94) = p_pos_94->x;
    *(float *)(a2 + 0x9C) = v2->pos_94.z;
    v2 = pPL;
  }
  if ( p_pos_94->x >= 0.0 && p_pos_94->x <= 1100.0 && v2->pos_94.z >= -11100.0 && v2->pos_94.z <= -4500.0 )
  {
    *(float *)(a2 + 0x94) = p_pos_94->x;
    *(float *)(a2 + 0x9C) = v2->pos_94.z;
  }
}

//======================================================================
// em3f_accelerate_16FF10
// FO: 0x0016F310 | RVA: 0x0016FF10 | VA: 0x0056FF10 | address: VERIFIED
// 1.1.0 FO: 0x0016F3F0 | RVA: 0x0016FFF0 | VA: 0x0056FFF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_accelerate_16FF10(float a1, float a2)
{
  int v2; // ecx
  float v3; // [esp+8h] [ebp+8h]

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
void __cdecl em3f_decelerate_16FF60(float a1, float a2)
{
  int v2; // ecx
  float v3; // [esp+8h] [ebp+8h]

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
//======================================================================
int __usercall clear1Fields_16FFB0@<eax>(int result@<eax>)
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
//======================================================================
void __usercall em3f_moveForward_16FFC0(int a1@<esi>)
{
  Vec b; // [esp+4h] [ebp-40h] BYREF
  Mtx m; // [esp+10h] [ebp-34h] BYREF

  if ( *(float *)(a1 + 0x498) > 0.0 )
  {
    b.x = 0.0;
    b.y = 0.0;
    b.z = *(float *)(a1 + 0x498);
    PSVECScale(&b, &b, pG->deltaTime_70);
    PSMTXIdentity_0(m);
    RotMatrix(m, (Vec *)(a1 + 0xA0));
    PSMTXMultVec(m, &b, &b);
    PSVECAdd((const Vec *)(a1 + 0x94), &b, (Vec *)(a1 + 0x94));
  }
}

//======================================================================
// clear1Fields_170090
// FO: 0x0016F490 | RVA: 0x00170090 | VA: 0x00570090 | address: VERIFIED
// 1.1.0 FO: 0x0016F570 | RVA: 0x00170170 | VA: 0x00570170 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __usercall clear1Fields_170090@<eax>(int result@<eax>)
{
  *(_BYTE *)(result + 0x4AF) = 0;
  return result;
}

//======================================================================
// sub_1700A0
// FO: 0x0016F4A0 | RVA: 0x001700A0 | VA: 0x005700A0 | address: VERIFIED
// 1.1.0 FO: 0x0016F580 | RVA: 0x00170180 | VA: 0x00570180 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_1700A0@<eax>(int result@<eax>)
{
  *(_BYTE *)(result + 0x4AF) = 1;
  return result;
}

//======================================================================
// em3f_selectActionRandom_1700B0
// FO: 0x0016F4B0 | RVA: 0x001700B0 | VA: 0x005700B0 | address: VERIFIED
// 1.1.0 FO: 0x0016F590 | RVA: 0x00170190 | VA: 0x00570190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
//======================================================================
int __usercall em3f_selectActionRandom_1700B0@<eax>(int a1@<esi>)
{
  unsigned __int8 v1; // cl
  int result; // eax
  _DWORD v3[4]; // [esp+4h] [ebp-44h]
  _DWORD v4[4]; // [esp+14h] [ebp-34h]
  _DWORD v5[4]; // [esp+24h] [ebp-24h]
  _DWORD v6[4]; // [esp+34h] [ebp-14h]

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
  if ( *(float *)(a1 + 0x494) >= 0.25 )
  {
    if ( *(float *)(a1 + 0x494) >= 0.5 )
    {
      if ( *(float *)(a1 + 0x494) >= 0.75 )
        LOBYTE(result) = *((_BYTE *)v3 + v1);
      else
        LOBYTE(result) = *((_BYTE *)v5 + v1);
    }
    else
    {
      LOBYTE(result) = *((_BYTE *)v6 + v1);
    }
  }
  else
  {
    LOBYTE(result) = *((_BYTE *)v4 + v1);
  }
  result = (unsigned __int8)result;
  if ( (_BYTE)result )
  {
    result = (unsigned __int8)result - 1;
    if ( result )
    {
      if ( !--result )
        *(_BYTE *)(a1 + 0x4AF) = 2;
    }
    else
    {
      *(_BYTE *)(a1 + 0x4AF) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 0x4AF) = 0;
  }
  return result;
}

//======================================================================
// sub_170240
// FO: 0x0016F640 | RVA: 0x00170240 | VA: 0x00570240 | address: VERIFIED
// 1.1.0 FO: 0x0016F720 | RVA: 0x00170320 | VA: 0x00570320 | code: same
// name: UNKNOWN
// called by: em3f_R0_Init, em3f_act_R51dMovie_1759A0, em3f_act_motion_173B00, em3f_act_motion_173C50, em3f_act_motion_173D80, em3f_act_motion_174210, em3f_act_motion_1742F0, em3f_act_motion_1744A0 (+26 more)
//======================================================================
int __usercall sub_170240@<eax>(int a1@<edi>)
{
  _BYTE *v1; // eax
  float *v2; // ecx
  int v3; // esi

  v1 = (_BYTE *)(a1 + 0x508);
  v2 = (float *)(a1 + 0x4E0);
  v3 = 8;
  do
  {
    *v2 = 0.0;
    v2[0xFFFFFFF8] = 0.0;
    v1[0xFFFFFFF8] = 0;
    *v1 = 0;
    v1[8] = 0;
    v1[0x3B8] = 0;
    ++v2;
    ++v1;
    --v3;
  }
  while ( v3 );
  *(_WORD *)(a1 + 0x518) = 0;
  return 0;
}

//======================================================================
// sub_170290
// FO: 0x0016F690 | RVA: 0x00170290 | VA: 0x00570290 | address: VERIFIED
// 1.1.0 FO: 0x0016F770 | RVA: 0x00170370 | VA: 0x00570370 | code: same
// name: UNKNOWN
// called by: em3f_act_R51dMovie_1759A0, em3f_act_motion_173B00, em3f_act_motion_173C50, em3f_act_motion_173D80, em3f_act_motion_174210, em3f_act_motion_1742F0, em3f_act_motion_1744A0, em3f_act_motion_174660 (+25 more)
//======================================================================
int __usercall sub_170290@<eax>(int a1@<eax>, char a2, float a3, char a4, char a5)
{
  int v6; // ecx

  if ( *(__int16 *)(a1 + 0x518) >= 8 )
    return 0;
  v6 = *(unsigned __int8 *)(a1 + 0x518);
  *(_DWORD *)(a1 + 4 * v6 + 0x4C0) = *(_DWORD *)(a1 + 0x1D8);
  *(_BYTE *)(v6 + a1 + 0x500) = a2;
  *(float *)(a1 + 4 * v6 + 0x4E0) = a3;
  *(_BYTE *)(v6 + a1 + 0x510) = a4;
  *(_BYTE *)(v6 + a1 + 0x508) = 0;
  *(_BYTE *)(v6 + a1 + 0x8C0) = a5;
  ++*(_WORD *)(a1 + 0x518);
  return 1;
}

//======================================================================
// em3f_playMotionSounds_170310
// FO: 0x0016F710 | RVA: 0x00170310 | VA: 0x00570310 | address: VERIFIED
// 1.1.0 FO: 0x0016F7F0 | RVA: 0x001703F0 | VA: 0x005703F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm3f::move
//======================================================================
int __usercall em3f_playMotionSounds_170310@<eax>(int a1@<esi>)
{
  int result; // eax
  int v2; // edi
  float *i; // ebx
  int v4; // eax
  uint32_t v5; // eax

  result = 0;
  v2 = 0;
  if ( *(__int16 *)(a1 + 0x518) > 0 )
  {
    for ( i = (float *)(a1 + 0x4E0); ; ++i )
    {
      v4 = *((_DWORD *)i + 0xFFFFFFF8);
      if ( v4 && v4 == *(_DWORD *)(a1 + 0x1D8) )
      {
        if ( !*(_BYTE *)(v2 + a1 + 0x508) )
          goto LABEL_9;
        if ( (*(_BYTE *)(v2 + a1 + 0x510) & 1) != 0 && *(float *)(a1 + 0x1FC) <= (double)*i )
          break;
      }
LABEL_13:
      result = *(__int16 *)(a1 + 0x518);
      if ( ++v2 >= result )
        return result;
    }
    *(_BYTE *)(v2 + a1 + 0x508) = 0;
LABEL_9:
    if ( *(float *)(a1 + 0x1FC) >= (double)*i )
    {
      v5 = SndCall(
             8u,
             *(unsigned __int8 *)(v2 + a1 + 0x500),
             (Vec *)(a1 + 0x94),
             *(_BYTE *)(a1 + 0x100),
             0,
             (cModel *)a1);
      if ( *(_BYTE *)(v2 + a1 + 0x8C0) == 1 )
        *(_DWORD *)(a1 + 0x8BC) = v5;
      *(_BYTE *)(v2 + a1 + 0x508) = 1;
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
//======================================================================
void __usercall em3f_setEffect_170420(uint32_t result@<eax>)
{
  if ( (++*(_BYTE *)(result + 0x4B2) & 1) != 0 )
    EstSet_0(
      (cModel *)result,
      0xFFFFFFFF,
      0,
      0,
      *(unsigned __int8 *)(result + 0x4B0),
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
//======================================================================
double __usercall em3f_calcFrameWindowStart_170460@<st0>(int a1@<eax>, float a2, float a3)
{
  double v3; // st7
  float v5; // [esp+0h] [ebp-4h]
  float v6; // [esp+0h] [ebp-4h]

  v5 = (1.0 - *(float *)(a1 + 0x494)) * 10.0 + (double)pG->dynamicDifficultyLevel_4F98;
  v6 = v5 * 0.5;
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
//======================================================================
double __usercall em3f_calcFrameWindowEnd_1704F0@<st0>(int a1@<eax>, float a2)
{
  double v2; // st7
  float v4; // [esp+0h] [ebp-4h]
  float v5; // [esp+0h] [ebp-4h]

  v4 = (1.0 - *(float *)(a1 + 0x494)) * 10.0 + (double)pG->dynamicDifficultyLevel_4F98;
  v5 = v4 * 0.5;
  v2 = a2 - v5;
  if ( v2 < 12.0 )
    return (float)12.0;
  return (float)v2;
}

//======================================================================
// noxref_170660
// FO: 0x0016F980 | RVA: 0x00170580 | VA: 0x00570580 | address: VERIFIED
// 1.1.0 FO: 0x0016FA60 | RVA: 0x00170660 | VA: 0x00570660 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_170660@<eax>(int result@<eax>)
{
  bool v1; // zf

  v1 = *(_WORD *)(result + 0x4A0) == 0x10;
  *(_BYTE *)(result + 0x4B4) = 1;
  if ( v1 )
    *(float *)(result + 0x4B8) = 10.0;
  return result;
}

//======================================================================
// SetPlayerPos_noxref
// FO: 0x0016F9B0 | RVA: 0x001705B0 | VA: 0x005705B0 | address: VERIFIED
// 1.1.0 FO: 0x0016FA90 | RVA: 0x00170690 | VA: 0x00570690 | code: same
// called by: nobody found
//======================================================================
void __usercall SetPlayerPos_noxref(cEm *a1@<eax>)
{
  cModel::setPos(pPL, &a1->pos_94);
  cModel::setAng(pPL, &a1->ang_A0);
}

//======================================================================
// em3f_helper_1705F0
// FO: 0x0016F9F0 | RVA: 0x001705F0 | VA: 0x005705F0 | address: VERIFIED
// 1.1.0 FO: 0x0016FAD0 | RVA: 0x001706D0 | VA: 0x005706D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_17A170, em3f_plCatchMotion_A_170BB0, ft
//======================================================================
void __usercall em3f_helper_1705F0(cModel *a1@<esi>)
{
  cModel::setPos(a1, (Vec *)(LODWORD(a1[1].pos_94.z) + 0x94));
  cModel::setAng(a1, (Vec *)(LODWORD(a1[1].pos_94.z) + 0xA0));
}

//======================================================================
// em3f_plDamageMotion_A_170630
// FO: 0x0016FA30 | RVA: 0x00170630 | VA: 0x00570630 | address: VERIFIED
// 1.1.0 FO: 0x0016FB10 | RVA: 0x00170710 | VA: 0x00570710 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_setPlDamage_A_1731E0
//======================================================================
void __cdecl em3f_plDamageMotion_A_170630(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // edi
  bool v2; // zf
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    pEmCatch_3C0 = pPL->pEmCatch_3C0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch_3C0[1].ang_A0.z), 0x26u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch_3C0[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    em3fPlSEReset();
    v2 = (Rnd() & 1) == 0;
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v2 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x63]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x63]),
        0,
        5u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_10:
  em3fPlSECtrl(pSETbl);
  a1->pFile_380 = a1->pFile2_384;
}
// 7F947C: using guessed type unsigned __int16 pSETbl[8];

//======================================================================
// em3f_plDamageMotion_B_1707A0
// FO: 0x0016FBA0 | RVA: 0x001707A0 | VA: 0x005707A0 | address: VERIFIED
// 1.1.0 FO: 0x0016FC80 | RVA: 0x00170880 | VA: 0x00570880 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_setPlDamage_B_173230
//======================================================================
void __cdecl em3f_plDamageMotion_B_1707A0(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // edi
  double v2; // st7
  _DWORD *pFile_380; // eax

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pEmCatch_3C0 = pPL->pEmCatch_3C0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch_3C0[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    em3fPlSEReset();
    v2 = Muku(&a1->pos_94, &pEmCatch_3C0->pos_94, pPL->ang_A0.y, 3.1415927);
    pFile_380 = a1->pFile_380;
    a1->ang_A0.y = v2 + a1->ang_A0.y;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x64]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_7:
  em3fPlSECtrl(word_7F948C);
  a1->pFile_380 = a1->pFile2_384;
}
// 7F948C: using guessed type unsigned __int16 word_7F948C[8];

//======================================================================
// em3f_plDamageMotion_C_170910
// FO: 0x0016FD10 | RVA: 0x00170910 | VA: 0x00570910 | address: VERIFIED
// 1.1.0 FO: 0x0016FDF0 | RVA: 0x001709F0 | VA: 0x005709F0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_setPlDamage_C_173280
//======================================================================
void __cdecl em3f_plDamageMotion_C_170910(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // edi

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    pEmCatch_3C0 = pPL->pEmCatch_3C0;
    GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pEmCatch_3C0[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    em3fPlSEReset();
    if ( LOWORD(pEmCatch_3C0[1].pos_94.y) == 0x14 )
      a1->ang_A0.y = Muku(&a1->pos_94, &pEmCatch_3C0->pos_94, pPL->ang_A0.y, 3.1415927) + a1->ang_A0.y;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x65)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_9:
  em3fPlSECtrl(word_7F92F4);
  a1->pFile_380 = a1->pFile2_384;
}
// 7F92F4: using guessed type unsigned __int16 word_7F92F4[14];

//======================================================================
// em3f_plDamageMotion_D_170A90
// FO: 0x0016FE90 | RVA: 0x00170A90 | VA: 0x00570A90 | address: VERIFIED
// 1.1.0 FO: 0x0016FF70 | RVA: 0x00170B70 | VA: 0x00570B70 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: actionFunc
//======================================================================
void __cdecl em3f_plDamageMotion_D_170A90(cPlayer *a1)
{
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x2Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    em3fPlSEReset();
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x66)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
LABEL_7:
  em3fPlSECtrl(word_7F949C);
  a1->pFile_380 = a1->pFile2_384;
}
// 7F949C: using guessed type unsigned __int16 word_7F949C[10];

//======================================================================
// em3f_plCatchMotion_A_170BB0
// FO: 0x0016FFB0 | RVA: 0x00170BB0 | VA: 0x00570BB0 | address: VERIFIED
// 1.1.0 FO: 0x00170090 | RVA: 0x00170C90 | VA: 0x00570C90 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_1768F0
//======================================================================
void __cdecl em3f_plCatchMotion_A_170BB0(cPlayer *a1)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // eax
  float y; // edx
  float z; // eax
  void *pFile2_384; // ecx

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      PlSetFace(FACE_SURPRISE);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6B)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3f_helper_1705F0(a1);
      em3fPlSEReset();
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x24u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
    case 0x14:
    case 0x1E:
LABEL_3:
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC == 1 && pEmCatch_3C0->r_no_1_FD == 0x15 )
        a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else if ( pPL->Motion_1D8.Mot_frame_24 >= 35.0 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
      }
      break;
    default:
      break;
  }
  em3fPlSECtrl(word_7F94D0);
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}
// 7F94D0: using guessed type unsigned __int16 word_7F94D0[16];

//======================================================================
// ft
// FO: 0x001701F0 | RVA: 0x00170DF0 | VA: 0x00570DF0 | address: VERIFIED
// 1.1.0 FO: 0x001702D0 | RVA: 0x00170ED0 | VA: 0x00570ED0 | code: same
// address taken by: em3f_plCatchMotion_C_1713E0
//======================================================================
void __cdecl ft(cPlayer *a1)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // eax
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      PlSetFace(FACE_SURPRISE);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6C)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3f_helper_1705F0(a1);
      em3fPlSEReset();
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x25u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
    case 0x14:
    case 0x1E:
LABEL_3:
      MotionMove(a1, 0);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x16 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  em3fPlSECtrl(word_7F94F0);
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}
// 7F94F0: using guessed type unsigned __int16 word_7F94F0[10];

//======================================================================
// em3f_plCatchMotion_B_170FF0
// FO: 0x001703F0 | RVA: 0x00170FF0 | VA: 0x00570FF0 | address: VERIFIED
// 1.1.0 FO: 0x001704D0 | RVA: 0x001710D0 | VA: 0x005710D0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_attackHitCheck_A_1727C0
//======================================================================
void __cdecl em3f_plCatchMotion_B_170FF0(cPlayer *a1)
{
  int r_no_2_FE; // eax
  int32_t m_Work0_428; // eax
  _DWORD *pFile_380; // eax
  int32_t fcvDataPtr_0; // ecx

  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      PlSetFace(FACE_SURPRISE);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6D)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3fPlSEReset();
      ++a1->r_no_2_FE;
      a1->m_Work0_428 = 1;
      break;
    case 1:
      if ( MotionMove(a1, 0) )
      {
        ++a1->r_no_2_FE;
      }
      else
      {
        m_Work0_428 = a1->m_Work0_428;
        if ( m_Work0_428 )
        {
          a1->m_Work0_428 = m_Work0_428 - 1;
        }
        else if ( 0.0 != a1->Wall_norm_11C.x || 0.0 != a1->Wall_norm_11C.y || 0.0 != a1->Wall_norm_11C.z )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6E)),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          em3fPlSEReset();
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          QuakeExec(0, 0, 5, 20.0, 2u);
          SndCall(8u, 0x32u, &a1->pos_94, pPL->pEmCatch_3C0->id_100, 0, pPL->pEmCatch_3C0);
          ++a1->r_no_2_FE;
        }
      }
      break;
    case 2:
      if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        ++a1->r_no_2_FE;
      }
      break;
    case 3:
      if ( MotionMove(a1, 0) )
        EndPlDamage();
      break;
    default:
      break;
  }
  pFile_380 = a1->pFile_380;
  fcvDataPtr_0 = a1->Motion_1D8.fcvDataPtr_0;
  if ( (_DWORD *)fcvDataPtr_0 == (_DWORD *)((char *)pFile_380 + pFile_380[0x6D]) )
  {
    em3fPlSECtrl(word_7F9528);
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    if ( (_DWORD *)fcvDataPtr_0 == (_DWORD *)((char *)pFile_380 + pFile_380[0x6E]) )
      em3fPlSECtrl(word_7F9530);
    a1->pFile_380 = a1->pFile2_384;
  }
}
// 7F9528: using guessed type unsigned __int16 word_7F9528[4];
// 7F9530: using guessed type unsigned __int16 word_7F9530[6];

//======================================================================
// em3f_restorePlayerWeapon_171310
// FO: 0x00170710 | RVA: 0x00171310 | VA: 0x00571310 | address: VERIFIED
// 1.1.0 FO: 0x001707F0 | RVA: 0x001713F0 | VA: 0x005713F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380
//======================================================================
void __usercall em3f_restorePlayerWeapon_171310(int a1@<esi>)
{
  if ( dword_850264 )
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      pPL->setRightHand(pPL, 1);
    cObjMgr::destroy(&ObjMgr, dword_850264);
    dword_850264 = 0;
  }
  cObjWep::setDisp(*(cObjWep **)(*(_DWORD *)(a1 + 0x7D8) + 0x34), 1, 1);
  cObjWep::setDisp(*(cObjWep **)(*(_DWORD *)(a1 + 0x7D8) + 0x34), 2, 1);
  cPlWep::setTrans(*(cPlWep **)(a1 + 0x7D8), 1, 0);
}

//======================================================================
// noxref_171490
// FO: 0x001707B0 | RVA: 0x001713B0 | VA: 0x005713B0 | address: VERIFIED
// 1.1.0 FO: 0x00170890 | RVA: 0x00171490 | VA: 0x00571490 | code: same
// called by: nobody found
//======================================================================
void __stdcall noxref_171490()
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
void __cdecl em3f_plCatchMotion_C_1713E0(cEm3f *pEm)
{
  float z; // eax

  pEm->Be_flg_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x34)),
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
    case 0xAu:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 7.0 )
      {
        pG->playerHpCur_4FB4 = 0;
        pEm->r_no_2_FE = 0x14;
        QuakeExec(0, 0, 5, 20.0, 2u);
      }
      break;
    case 0x14u:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 7.0 )
        pEm->r_no_2_FE = 0x1E;
      break;
    case 0x1Eu:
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
//======================================================================
BOOL __usercall sub_171690@<eax>(int a1@<eax>)
{
  double v1; // st7
  double v3; // st6
  double v4; // st7
  float v6; // [esp+4h] [ebp-10h]
  float v7; // [esp+8h] [ebp-Ch]
  float v8; // [esp+Ch] [ebp-8h]
  float v9; // [esp+10h] [ebp-4h]
  float v10; // [esp+10h] [ebp-4h]

  v1 = 1.0;
  switch ( pG->dynamicDifficultyLevel_4F98 )
  {
    case 0u:
    case 1u:
      v3 = 0.30000001;
      goto LABEL_7;
    case 2u:
    case 3u:
      v3 = 0.60000002;
      goto LABEL_7;
    case 4u:
    case 5u:
    case 6u:
      v8 = 1.0;
      goto LABEL_8;
    case 7u:
    case 8u:
    case 9u:
      v3 = 1.3;
      goto LABEL_7;
    default:
      v3 = 1.6;
LABEL_7:
      v8 = v3;
LABEL_8:
      switch ( *(_WORD *)(a1 + 0x4A6) )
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
      if ( *(_WORD *)(a1 + 0x4A0) != 1 )
        goto LABEL_26;
      if ( !*(_BYTE *)(a1 + 0x4AF) )
      {
        if ( *(float *)(a1 + 0x410) > 2100.0 )
          goto LABEL_26;
        v4 = v10 + 2.5;
        goto LABEL_25;
      }
      if ( *(_BYTE *)(a1 + 0x4AF) == 1 )
      {
        if ( *(float *)(a1 + 0x410) > 4000.0 )
          goto LABEL_26;
        v4 = v10 + 2.0;
        goto LABEL_25;
      }
      if ( *(_BYTE *)(a1 + 0x4AF) == 2 && *(float *)(a1 + 0x410) <= 7000.0 )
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
//======================================================================
int __usercall em3f_calcMotionSpeed_1718A0@<eax>(int a1@<eax>)
{
  double v2; // st7
  __int16 v3; // ax
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  v5 = 1.0;
  if ( *(__int16 *)(a1 + 0x4A8) < 5 )
  {
    v3 = *(_WORD *)(a1 + 0x4A6);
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
  v6 = 1.0 - *(float *)(a1 + 0x494) + v5;
  if ( em3f_isPlayerAimingAtMe_16EA80((cEm *)a1) )
    v6 = pG->deltaTime_70 + v6;
  v7 = *(float *)(a1 + 0x480) - v6;
  *(float *)(a1 + 0x480) = v7;
  if ( v7 > 0.0 )
    return 0;
  *(float *)(a1 + 0x480) = 0.0;
  return 1;
}

//======================================================================
// em3f_changeAction_171980
// FO: 0x00170D80 | RVA: 0x00171980 | VA: 0x00571980 | address: VERIFIED
// 1.1.0 FO: 0x00170E60 | RVA: 0x00171A60 | VA: 0x00571A60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cEm3f::move, em3f_R0_Init, em3f_act_R51dMovie_1759A0, em3f_act_motion_173940, em3f_act_motion_173B00, em3f_act_motion_173C50, em3f_act_motion_173D80, em3f_act_motion_174210 (+38 more)
//======================================================================
int __usercall em3f_changeAction_171980@<eax>(__int16 a1@<ax>, char a2@<cl>, int a3@<esi>)
{
  __int16 v4; // dx
  uint32_t v5; // eax

  if ( a1 >= 0x26 )
    return 0;
  if ( (a2 & 1) == 0 && *(_WORD *)(a3 + 0x4A0) == a1 )
  {
    *(_BYTE *)(a3 + 0x51C) = 0;
    return 0;
  }
  if ( (a2 & 4) != 0 )
    ++*(_BYTE *)(a3 + 0x51C);
  else
    *(_BYTE *)(a3 + 0x51C) = 0;
  *(_WORD *)(a3 + 0x4A4) = *(_WORD *)(a3 + 0x4A2);
  v4 = *(_WORD *)(a3 + 0x4A0);
  *(_WORD *)(a3 + 0x4A0) = a1;
  *(_WORD *)(a3 + 0x4A2) = v4;
  *(_BYTE *)(a3 + 0xFC) = byte_7F9430[2 * a1];
  *(_BYTE *)(a3 + 0xFD) = byte_7F9430[2 * a1 + 1];
  *(_WORD *)(a3 + 0xFE) = 0;
  *(_DWORD *)(a3 + 0x408) &= 0x2FFFFFFFu;
  *(_WORD *)(a3 + 0x718) &= ~1u;
  *(float *)(a3 + 0x388) = 0.0;
  *(_BYTE *)(a3 + 0x394) = 5;
  *(float *)(a3 + 0x38C) = 0.0;
  *(_DWORD *)(a3 + 0x404) = 5;
  *(float *)(a3 + 0x390) = 0.0;
  *(float *)(a3 + 0x3F8) = 0.0;
  *(float *)(a3 + 0x3FC) = 0.0;
  *(float *)(a3 + 0x400) = 0.0;
  *(_BYTE *)(a3 + 0x4B3) = 0;
  *(_WORD *)(a3 + 0x4B5) = 0;
  if ( (a2 & 2) != 0 )
  {
    *(_WORD *)(a3 + 0x51A) = 0x140;
  }
  else
  {
    *(_DWORD *)(a3 + 0x408) &= ~0x20000000u;
    *(float *)(a3 + 0x48C) = 0.0;
  }
  v5 = *(_DWORD *)(a3 + 0x8BC);
  if ( v5 )
  {
    SndStop(v5, 0);
    *(_DWORD *)(a3 + 0x8BC) = 0;
  }
  return 1;
}

//======================================================================
// em3f_selectAction_A_171AF0
// FO: 0x00170EF0 | RVA: 0x00171AF0 | VA: 0x00571AF0 | address: VERIFIED
// 1.1.0 FO: 0x00170FD0 | RVA: 0x00171BD0 | VA: 0x00571BD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_1751C0, em3f_helper_172F30, em3f_helper_1777B0
//======================================================================
BOOL __fastcall em3f_selectAction_A_171AF0(int a1, float *a2)
{
  double v2; // st7
  double v3; // st6
  double v4; // st5
  double v5; // st4
  double v6; // st2
  double v7; // st1
  double v8; // st1
  double v9; // st4
  double v10; // st1
  double v11; // st2
  double v12; // st1
  double v13; // st7
  double v14; // st1
  double v16; // rt2
  double v17; // st4
  double v18; // st5
  double v19; // rt0
  double v20; // st1
  double v21; // rtt
  double v22; // rt0
  double v23; // rtt
  double v24; // rt0
  double v25; // rt1
  double v26; // st1
  double v27; // st6
  double v28; // rt2
  double v29; // st1
  double v30; // st2
  double v31; // rtt
  double v32; // st1
  double v33; // st5
  double v34; // rt0
  double v35; // st1
  double v36; // st6
  double v37; // st3
  double v38; // st6
  double v39; // st6
  double v40; // rtt
  double v41; // st4
  double v42; // rt1
  double v43; // rt2
  double v44; // st4
  double v45; // st7
  double v46; // rtt
  double v47; // st5
  double v48; // st7

  if ( pG->curRoomId_4FAC != 0x51D || a2[0x26] > -300.0 || pPL->pos_94.y < 2000.0 )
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
//======================================================================
BOOL __fastcall em3f_selectAction_B_171E60(int a1, float *a2)
{
  double v2; // st7
  double v3; // st6
  double v4; // st5
  double v5; // st4
  double v6; // st2
  double v7; // st1
  double v8; // st1
  double v9; // st4
  double v10; // st1
  double v11; // st2
  double v12; // st1
  double v13; // st7
  double v14; // st1
  double v16; // rt2
  double v17; // st4
  double v18; // st5
  double v19; // rt0
  double v20; // st1
  double v21; // rtt
  double v22; // rt0
  double v23; // rtt
  double v24; // rt0
  double v25; // rt1
  double v26; // st1
  double v27; // st6
  double v28; // rt2
  double v29; // st1
  double v30; // st2
  double v31; // rtt
  double v32; // st1
  double v33; // st5
  double v34; // rt0
  double v35; // st1
  double v36; // st6
  double v37; // st3
  double v38; // st6
  double v39; // st6
  double v40; // rtt
  double v41; // st4
  double v42; // rt1
  double v43; // rt2
  double v44; // st4
  double v45; // st7
  double v46; // rtt
  double v47; // st5
  double v48; // st7

  if ( pG->curRoomId_4FAC != 0x51D || a2[0x26] < 2000.0 || pPL->pos_94.y > -300.0 )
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
//======================================================================
int __thiscall em3f_helper_1721D0(int this)
{
  float *v3; // ebx
  int v4; // edi
  double v5; // st6
  float y; // eax
  float z; // ecx
  char v8; // [esp+7h] [ebp-4Dh]
  Vec a2; // [esp+8h] [ebp-4Ch] BYREF
  Vec b; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( pG->curRoomId_4FAC != 0x51D )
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
  v4 = em3f_changeAction_171980(0xA, 0, this);
  if ( v4 == 1 )
  {
    a2.x = 0.0;
    if ( v8 == 1 )
      v5 = 3.1415927;
    else
      v5 = -1.5707964;
    a2.y = v5;
    a2.z = 0.0;
    b.x = 0.0;
    b.y = 0.0;
    b.z = 10000.0;
    PSMTXIdentity_0(m);
    RotMatrix(m, &a2);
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
  return v4;
}

//======================================================================
// em3f_helper_172440
// FO: 0x00171840 | RVA: 0x00172440 | VA: 0x00572440 | address: VERIFIED
// 1.1.0 FO: 0x00171920 | RVA: 0x00172520 | VA: 0x00572520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
//======================================================================
int __thiscall em3f_helper_172440(int this)
{
  char v3; // bl
  int v4; // edi
  double v5; // st6
  float y; // eax
  float z; // ecx
  float v8; // [esp+4h] [ebp-50h]
  Vec a2; // [esp+8h] [ebp-4Ch] BYREF
  Vec b; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( pG->curRoomId_4FAC != 0x51D )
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
  v4 = em3f_changeAction_171980(9, 0, this);
  if ( v4 == 1 )
  {
    *(float *)(this + 0x488) = 0.0;
    a2.x = 0.0;
    if ( v3 == 1 )
      v5 = 0.01745329300562541 * 0.0;
    else
      v5 = 1.5707964;
    a2.y = v5;
    a2.z = 0.0;
    b.x = 0.0;
    b.y = 0.0;
    b.z = 10000.0;
    PSMTXIdentity_0(m);
    RotMatrix(m, &a2);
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
  return v4;
}

//======================================================================
// sub_1726F0
// FO: 0x00171AF0 | RVA: 0x001726F0 | VA: 0x005726F0 | address: VERIFIED
// 1.1.0 FO: 0x00171BD0 | RVA: 0x001727D0 | VA: 0x005727D0 | code: same
// name: UNKNOWN
// called by: sub_179370
//======================================================================
int __usercall sub_1726F0@<eax>(int a1@<eax>)
{
  int v2; // ecx
  __int16 v3; // ax
  __int16 v5; // ax

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 0x408) & 1) != 0 )
  {
    if ( *(float *)(a1 + 0x430) < 2.0943952 )
      return v2;
    v3 = *(_WORD *)(a1 + 0x4A2);
    if ( v3 == 7 || v3 == 0x12 || *(_WORD *)(a1 + 0x4A4) == 1 )
      return v2;
    if ( *(float *)(a1 + 0x410) <= 3500.0 )
      return em3f_changeAction_171980(0x12, 0, a1);
  }
  else
  {
    if ( *(float *)(a1 + 0x428) < 2.0943952 )
      return v2;
    v5 = *(_WORD *)(a1 + 0x4A2);
    if ( v5 == 7 || v5 == 0x12 || *(_WORD *)(a1 + 0x4A4) == 1 )
      return v2;
  }
  return em3f_changeAction_171980(7, 0, a1);
}

//======================================================================
// em3f_attackHitCheck_A_1727C0
// FO: 0x00171BC0 | RVA: 0x001727C0 | VA: 0x005727C0 | address: VERIFIED
// 1.1.0 FO: 0x00171CA0 | RVA: 0x001728A0 | VA: 0x005728A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_176210
//======================================================================
int __thiscall em3f_attackHitCheck_A_1727C0(cEm *this)
{
  cParts *PartsPtr; // eax
  ATK_INFO pAtk; // [esp+4h] [ebp-20h] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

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
  EstSet_0(this, 0xFFFFFFFF, 0, 0, *((unsigned __int8 *)this + 0x4B0), 0x2Cu, ESP_CORE_FLAG_NONE, 0, this, 0);
  SndCall(8u, 0x32u, &this->pos_94, this->id_100, 0, this);
  return 1;
}

//======================================================================
// em3f_attackHitCheck_B_172960
// FO: 0x00171D60 | RVA: 0x00172960 | VA: 0x00572960 | address: VERIFIED
// 1.1.0 FO: 0x00171E40 | RVA: 0x00172A40 | VA: 0x00572A40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_applyPlayerDamage_176820
//======================================================================
char __usercall em3f_attackHitCheck_B_172960@<al>(int a1@<esi>)
{
  float x; // ecx
  float z; // eax
  cParts *PartsPtr; // edi
  float v5; // [esp+Ch] [ebp-24h]
  ATK_INFO pAtk; // [esp+10h] [ebp-20h] BYREF
  Vec src; // [esp+20h] [ebp-10h] BYREF

  if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
  {
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 600.0;
    PSMTXMultVec((const float (*)[4])(a1 + 0xC), &src, &src);
    if ( *(float *)(a1 + 0x430) < 1.570796370506287 && em3f_isPlayerReachable_16FCA0(0) )
    {
      if ( *(float *)(a1 + 0x478) >= 23.0 && *(float *)(a1 + 0x478) < 29.0 && *(_BYTE *)(a1 + 0xFE) == 0xA )
      {
        *(float *)(a1 + 0x470) = 0.10471976;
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
    else if ( *(float *)(a1 + 0x478) >= 23.0 && *(float *)(a1 + 0x478) < 29.0 && *(_BYTE *)(a1 + 0xFE) == 0xA )
    {
      *(float *)(a1 + 0x470) = 0.10471976;
      pAtk = stru_7F9340;
      if ( (EmAtkHitCk(&pAtk, &src, &src, 0) & 1) != 0 )
      {
        PartsPtr = cModel::getPartsPtr((cModel *)a1, 8);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        QuakeExec(0, 0, 5, 20.0, 2u);
        EmPlBloodSet2((cEm *)a1, &PartsPtr->world_70, 1u, 0xFFu, 0xFFu);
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
//======================================================================
void __thiscall em3f_updateRunSpeed_172C40(int this)
{
  double v1; // st7
  float v2; // [esp+0h] [ebp-4h]
  float v3; // [esp+0h] [ebp-4h]

  if ( (*(_BYTE *)(this + 0x408) & 1) != 0 && *(float *)(this + 0x430) <= 1.0471976 )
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
//======================================================================
void __thiscall sub_172D00(int this)
{
  double v1; // st7
  float v2; // [esp+0h] [ebp-4h]
  float v3; // [esp+0h] [ebp-4h]

  if ( (*(_BYTE *)(this + 0x408) & 1) != 0 && *(float *)(this + 0x430) <= 0.7853981852531433
    || *(_BYTE *)(this + 0x4B4) == 1 )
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
//======================================================================
void __usercall em3f_helper_172DD0(char a1@<al>, int a2@<esi>, float a3, float a4, char a5)
{
  double v5; // st7
  float v6; // [esp+Ch] [ebp-4h]

  switch ( a1 )
  {
    case 0:
    case 3:
      goto LABEL_13;
    case 1:
      *(_BYTE *)(a2 + 0x4AE) = Rnd() & 1;
      goto LABEL_14;
    case 2:
      *(_BYTE *)(a2 + 0x4AE) ^= 1u;
      goto LABEL_14;
    case 4:
      v6 = fRand0_1();
      if ( *(float *)(a2 + 0x494) >= 0.30000001 )
      {
        if ( *(float *)(a2 + 0x494) >= 0.69999999 )
          goto LABEL_13;
        v5 = 0.75;
      }
      else
      {
        v5 = 0.5;
      }
      if ( v5 <= v6 )
      {
        *(_BYTE *)(a2 + 0x4AE) = 1;
        goto LABEL_14;
      }
LABEL_13:
      *(_BYTE *)(a2 + 0x4AE) = 0;
LABEL_14:
      if ( (a5 & 1) != 0 )
        a3 = em3f_calcFrameWindowStart_170460(a2, a3, a4);
      *(_BYTE *)(a2 + 0x4B4) = 0;
      *(float *)(a2 + 0x454) = a3;
      *(float *)(a2 + 0x458) = a4;
      return;
    case 5:
      if ( *(float *)(a2 + 0x494) >= 0.30000001 || fRand0_1() < 0.75 )
        goto LABEL_13;
      *(_BYTE *)(a2 + 0x4AE) = 1;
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
//======================================================================
int __thiscall em3f_helper_172F30(int this)
{
  bool v1; // c0
  bool v2; // zf
  int result; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx

  if ( *(_BYTE *)(this + 0x4B4)
    || *(float *)(this + 0x454) > (double)*(float *)(this + 0x478)
    || *(float *)(this + 0x458) < (double)*(float *)(this + 0x478)
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || *(__int16 *)(this + 0x324) <= 0 )
  {
    return 0;
  }
  switch ( *(_WORD *)(this + 0x4A0) )
  {
    case 0xB:
      if ( *(float *)(this + 0x430) >= 1.570796370506287
        || *(float *)(this + 0x410) >= 6700.0
        || *(float *)(this + 0x444) <= -200.0 )
      {
        return 0;
      }
      v1 = *(float *)(this + 0x444) < 200.0;
      goto LABEL_13;
    case 0xD:
      goto LABEL_33;
    case 0xE:
      v2 = !em3f_selectAction_A_171AF0(this, (float *)this);
      goto LABEL_14;
    case 0xF:
      v2 = !em3f_selectAction_B_171E60(this, (float *)this);
      goto LABEL_14;
    case 0x10:
      if ( (*(_BYTE *)(this + 0x408) & 1) == 0 )
        return 0;
      if ( *(__int16 *)(this + 0x4A6) < 5 )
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
      v1 = *(float *)(v4 + 0x410) < 4000.0;
LABEL_13:
      v2 = !v1;
LABEL_14:
      if ( v2 )
        return 0;
      goto LABEL_33;
    case 0x22:
      v6 = *(_DWORD *)(this + 0x408);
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
void __cdecl em3f_setPlDamage_A_1731E0(cEm *pEm)
{
  bool v1; // zf

  SetPlDamage(pEm, em3f_plDamageMotion_A_170630);
  v1 = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( v1 )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_setPlDamage_B_173230
// FO: 0x00172630 | RVA: 0x00173230 | VA: 0x00573230 | address: VERIFIED
// 1.1.0 FO: 0x00172710 | RVA: 0x00173310 | VA: 0x00573310 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: em3f_act_motion_177DB0, em3f_act_motion_1786C0
//======================================================================
void __cdecl em3f_setPlDamage_B_173230(cEm *pEm)
{
  bool v1; // zf

  SetPlDamage(pEm, em3f_plDamageMotion_B_1707A0);
  v1 = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( v1 )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_setPlDamage_C_173280
// FO: 0x00172680 | RVA: 0x00173280 | VA: 0x00573280 | address: VERIFIED
// 1.1.0 FO: 0x00172760 | RVA: 0x00173360 | VA: 0x00573360 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_1780F0
//======================================================================
void __cdecl em3f_setPlDamage_C_173280(cEm *pEm)
{
  bool v1; // zf

  SetPlDamage(pEm, em3f_plDamageMotion_C_170910);
  v1 = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( v1 )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// actionFunc
// FO: 0x001726D0 | RVA: 0x001732D0 | VA: 0x005732D0 | address: VERIFIED
// 1.1.0 FO: 0x001727B0 | RVA: 0x001733B0 | VA: 0x005733B0 | code: same
// address taken by: em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0
//======================================================================
void __cdecl actionFunc(cEm *pEm)
{
  bool v1; // zf

  SetPlDamage(pEm, em3f_plDamageMotion_D_170A90);
  v1 = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( v1 )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_R0_Init
// FO: 0x00172720 | RVA: 0x00173320 | VA: 0x00573320 | address: VERIFIED
// 1.1.0 FO: 0x00172800 | RVA: 0x00173400 | VA: 0x00573400 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3f_R0_Init(cEm3f *a1)
{
  int16_t hp_max_326; // cx
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  a1->RckPad0_3C9 = 1;
  em3f_createTailObj_16E7F0(a1);
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4), 0x34u, ESP_DATALOAD_MULTI_OK);
  a1->EffKindId_4B1 = EspPullCoreKind();
  Em3fClothSet1(a1, &a1->Cloth1_728);
  Em3fClothSet2(a1, &a1->Cloth2_788);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  a1->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  a1->target_parts0_394 = 5;
  a1->target_parts1_404 = 5;
  cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 450.0, 550.0, 550.0, 800.0, 1, 0x2000u, 0xAu);
  YarareInit(a1, 0.0, -100.0, -50.0, 300.0, 380.0, 1, 1u);
  YarareAdd(a1, a1->YarareTbl_520, 0.0, -40.0, 10.0, 150.0, 115.0, 5, 1u);
  YarareAdd(a1, &a1->YarareTbl_520[1], -250.0, 0.0, 0.0, 130.0, 250.0, 6, 3u);
  YarareAdd(a1, &a1->YarareTbl_520[2], 0.0, 0.0, 0.0, 130.0, 250.0, 0xC, 3u);
  YarareAdd(a1, &a1->YarareTbl_520[3], -300.0, 0.0, 0.0, 130.0, 300.0, 9, 3u);
  YarareAdd(a1, &a1->YarareTbl_520[4], 0.0, 0.0, 0.0, 130.0, 300.0, 0xF, 3u);
  YarareAdd(a1, &a1->YarareTbl_520[5], 0.0, -100.0, 0.0, 200.0, 200.0, 0x14, 1u);
  YarareAdd(a1, &a1->YarareTbl_520[6], 0.0, -100.0, 0.0, 200.0, 200.0, 0x18, 1u);
  YarareAdd(a1, &a1->YarareTbl_520[7], 0.0, 0.0, 0.0, 200.0, 200.0, 0x15, 1u);
  YarareAdd(a1, &a1->YarareTbl_520[8], 0.0, 0.0, 0.0, 200.0, 200.0, 0x19, 1u);
  YarareAdd(a1, &a1->YarareTbl_520[9], 0.0, 0.0, 50.0, 110.0, 0.0, 0x23, 4u);
  hp_max_326 = a1->hp_max_326;
  a1->scale_AC.x = 1.0;
  a1->scale_AC.y = 1.0;
  a1->hp_324 = hp_max_326;
  a1->scale_AC.z = 1.0;
  a1->l_pl_378 = 100000000.0;
  a1->NowActNo_4A0 = 0xFFFF;
  a1->Go_dir_424 = 0.0;
  a1->Eff_4B0 = 0x34;
  a1->Go_rot_428 = 0.0;
  *(_DWORD *)&a1->RangeNo_4A6 = 0x40004;
  a1->NeckDirY_43C = 0.0;
  *(_DWORD *)a1->OldActNo_4A2 = 0xFFFDFFFE;
  a1->NeckDirX_438 = 0.0;
  a1->SprainFlg_4B5 = 0;
  a1->DiveCkTimer_488 = 0.0;
  *(_WORD *)&a1->BulletHitFlg_51D = 0;
  a1->field_8C8 = 0;
  a1->VitalRate_494 = 1.0;
  a1->ActBtnType_4AE = 0;
  a1->PressAtkCtr_51C = 0;
  *(_WORD *)&a1->EyeInMouthEfctCtr_4B2 = 0;
  a1->BulletEvFlg_51F = 0;
  *(_DWORD *)&a1->BulletDmgCtr_4AA = 0;
  a1->WaitTimer_480 = 0.0;
  a1->AcceleRate_498 = 0.0;
  a1->DurabDmg_490 = 0.0;
  a1->CounterDmg_48C = 0.0;
  sub_170240((int)a1);
  a1->ApproachType_4AF = 1;
  a1->CounterEfctCtr_51A = 0;
  dword_850264 = 0;
  em3f_changeAction_171980(pG->curRoomId_4FAC != 0x51D, 0, (int)a1);
  cEm::setStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  ((void (__cdecl *)(cEm3f *))*(&em3f_R1_move_tbl + 2 * a1->r_no_1_FD))(a1);
  (*(&em3f_R1_move_tbl_4 + 2 * a1->r_no_1_FD))(a1);
}
// 16E250: using guessed type int __cdecl nullfunc_12(_DWORD);
// 7F9350: using guessed type int (*em3f_R1_move_tbl)();
// 7F9354: using guessed type int (__cdecl *em3f_R1_move_tbl_4)(cEm3f *);

//======================================================================
// em3f_act_motion_173940
// FO: 0x00172D40 | RVA: 0x00173940 | VA: 0x00573940 | address: VERIFIED
// 1.1.0 FO: 0x00172E20 | RVA: 0x00173A20 | VA: 0x00573A20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_173940(cEm3f *a1)
{
  uint32_t flag_3D0; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 )
      {
        if ( pG->curRoomId_4FAC == 0x51D )
        {
          MotionMove(a1, 0);
          if ( (a1->flag_3D0 & 2) != 0 )
          {
            MotionSetCore(
              a1,
              &a1->Motion_1D8,
              (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
              0,
              0,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            MotionMove(a1, 0);
            a1->be_flag_4 |= 0x200000u;
            em3f_changeAction_171980(1, 0, (int)a1);
          }
        }
        else if ( MotionMove(a1, 0) || (a1->flag_3D0 & 2) != 0 )
        {
          em3f_changeAction_171980(1, 0, (int)a1);
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
      0,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleB_460,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      0,
      (MOTION_FLAGS_mb)0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
  flag_3D0 = a1->flag_3D0;
  if ( (flag_3D0 & 1) != 0 || (flag_3D0 & 2) != 0 )
    ++a1->r_no_2_FE;
}

//======================================================================
// em3f_act_motion_173B00
// FO: 0x00172F00 | RVA: 0x00173B00 | VA: 0x00573B00 | address: VERIFIED
// 1.1.0 FO: 0x00172FE0 | RVA: 0x00173BE0 | VA: 0x00573BE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_173B00(cEm3f *a1)
{
  em3f_calcMotionSpeed_1718A0((int)a1);
  if ( a1->WaitTimer_480 <= 0.0 )
    sub_171690((int)a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
      0,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleB_460,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      0,
      (MOTION_FLAGS_mb)0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x39, 10.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_173C50
// FO: 0x00173050 | RVA: 0x00173C50 | VA: 0x00573C50 | address: VERIFIED
// 1.1.0 FO: 0x00173130 | RVA: 0x00173D30 | VA: 0x00573D30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_173C50(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x36, 12.0, 0, 0);
    sub_170290((int)a1, 0x35, 13.0, 0, 0);
    sub_170290((int)a1, 0, 22.0, 0, 0);
    sub_170290((int)a1, 1, 25.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_173D80
// FO: 0x00173180 | RVA: 0x00173D80 | VA: 0x00573D80 | address: VERIFIED
// 1.1.0 FO: 0x00173260 | RVA: 0x00173E60 | VA: 0x00573E60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_173D80(cEm3f *a1)
{
  double v2; // st6
  double v3; // st5
  char v4; // cl
  float v5; // [esp+1Ch] [ebp+8h]
  float v6; // [esp+1Ch] [ebp+8h]
  float v7; // [esp+1Ch] [ebp+8h]
  float v8; // [esp+1Ch] [ebp+8h]
  float v9; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->AcceleRate_498 = 0.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xBu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->MoveTimer_478 = 0.0;
      goto LABEL_3;
    case 1u:
      if ( !a1->Motion_1D8.Hokan_cnt_C5 )
      {
        v5 = pG->deltaTime_70 * 0.3141592741012573;
        v6 = Muku(&a1->pos_94, &a1->Go_pos_418, a1->ang_A0.y, v5) + a1->ang_A0.y;
        a1->ang_A0.y = v6;
        a1->ang_A0.y = LIMIT_ANGLE(v6);
      }
      if ( !MotionMove(a1, 0) )
        goto LABEL_4;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      sub_170240((int)a1);
      sub_170290((int)a1, 0x34, 0.0, 0, 1);
      sub_170290((int)a1, 0x20, 0.0, 0, 0);
      goto LABEL_3;
    case 2u:
      v7 = pG->deltaTime_70 * 0.3141592741012573;
      v8 = Muku(&a1->pos_94, &a1->Go_pos_418, a1->ang_A0.y, v7) + a1->ang_A0.y;
      a1->ang_A0.y = v8;
      a1->ang_A0.y = LIMIT_ANGLE(v8);
      MotionMove(a1, 0);
      RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
      em3f_updateRunSpeed_172C40((int)a1);
      em3f_moveForward_16FFC0((int)a1);
      v2 = a1->pos_94.x - pPL->pos_94.x;
      v3 = a1->pos_94.z - pPL->pos_94.z;
      v9 = v3 * v3 + v2 * v2;
      if ( SQRTF(v9) < 2500.0 && em3f_isPlayerReachable_16FCA0(4) || em3f_isWallAheadR51d_16EC00((int)a1) || a1->MoveTimer_478 >= 150.0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
          0,
          2u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
LABEL_3:
        ++a1->r_no_2_FE;
      }
      else
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      goto LABEL_4;
    case 3u:
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
      em3f_decelerate_16FF60(50.0, 0.0);
      em3f_moveForward_16FFC0((int)a1);
      if ( em3f_isWallAheadR51d_16EC00((int)a1) )
      {
        em3f_changeAction_171980(8, 0, (int)a1);
        goto LABEL_4;
      }
      if ( (a1->Be_flg_408 & 1) == 0 || a1->RangeNo_4A6 > 1 )
      {
LABEL_4:
        if ( a1->NowActNo_4A0 == 6 && a1->r_no_2_FE == 2 )
          a1->Be_flg_408 |= 0x20000000u;
        else
          a1->Be_flg_408 &= ~0x20000000u;
        return;
      }
      v4 = 2;
      if ( a1->PressAtkCtr_51C )
        v4 = 6;
      em3f_changeAction_171980(0x14, v4, (int)a1);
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
void __cdecl em3f_act_motion_174210(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(4, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0, 19.0, 0, 0);
    sub_170290((int)a1, 1, 40.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1742F0
// FO: 0x001736F0 | RVA: 0x001742F0 | VA: 0x005742F0 | address: VERIFIED
// 1.1.0 FO: 0x001737D0 | RVA: 0x001743D0 | VA: 0x005743D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_1742F0(cEm3f *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x36, 15.0, 0, 0);
    sub_170290((int)a1, 0x35, 18.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
LABEL_9:
    ++a1->r_no_2_FE;
    goto LABEL_10;
  }
  if ( a1->r_no_2_FE == 1 )
  {
    MotionMove(a1, 0);
    if ( a1->MoveTimer_478 < 35.0 )
      goto LABEL_10;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xFu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
    goto LABEL_9;
  }
  if ( a1->r_no_2_FE == 2 && MotionMove(a1, 0) )
    em3f_changeAction_171980(1, 0, (int)a1);
LABEL_10:
  if ( a1->MoveTimer_478 >= 45.0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->Be_flg_408 |= 0x10010u;
  }
}

//======================================================================
// em3f_act_motion_1744A0
// FO: 0x001738A0 | RVA: 0x001744A0 | VA: 0x005744A0 | address: VERIFIED
// 1.1.0 FO: 0x00173980 | RVA: 0x00174580 | VA: 0x00574580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_1744A0(cEm3f *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x36, 13.0, 0, 0);
    sub_170290((int)a1, 0x35, 14.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
LABEL_9:
    ++a1->r_no_2_FE;
    goto LABEL_10;
  }
  if ( a1->r_no_2_FE == 1 )
  {
    MotionMove(a1, 0);
    if ( a1->MoveTimer_478 < 36.0 )
      goto LABEL_10;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xFu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
    goto LABEL_9;
  }
  if ( a1->r_no_2_FE == 2 && MotionMove(a1, 0) )
    em3f_changeAction_171980(1, 0, (int)a1);
LABEL_10:
  if ( a1->MoveTimer_478 >= 40.0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->Be_flg_408 |= 0x10010u;
  }
  em3f_turnTimed_16ED50((float *)a1);
}

//======================================================================
// em3f_act_motion_174660
// FO: 0x00173A60 | RVA: 0x00174660 | VA: 0x00574660 | address: VERIFIED
// 1.1.0 FO: 0x00173B40 | RVA: 0x00174740 | VA: 0x00574740 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_174660(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 && MotionMove(a1, 0) )
    {
      em3f_changeAction_171980(1, 0, (int)a1);
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
      1u,
      (MOTION_FLAGS_mb)0x4000u);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xEu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x16, 14.0, 0, 0);
    sub_170290((int)a1, 0x17, 23.0, 0, 0);
    sub_170290((int)a1, 0x36, 35.0, 0, 0);
    sub_170290((int)a1, 0x35, 36.0, 0, 0);
    sub_170290((int)a1, 4, 61.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->MoveTimer_478 >= 64.0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->Be_flg_408 |= 0x10010u;
  }
  em3f_turnTimed_16ED50((float *)a1);
}

//======================================================================
// sub_174850
// FO: 0x00173C50 | RVA: 0x00174850 | VA: 0x00574850 | address: VERIFIED
// 1.1.0 FO: 0x00173D30 | RVA: 0x00174930 | VA: 0x00574930 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __cdecl sub_174850(cEm3f *a1)
{
  if ( a1->hp_324 > 0 && a1->r_no_2_FE )
  {
    if ( a1->SprainFlg_4B5 )
      em3f_changeAction_171980(0x1B, 0, (int)a1);
  }
}

//======================================================================
// em3f_act_motion_174890
// FO: 0x00173C90 | RVA: 0x00174890 | VA: 0x00574890 | address: VERIFIED
// 1.1.0 FO: 0x00173D70 | RVA: 0x00174970 | VA: 0x00574970 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_174890(cEm3f *a1)
{
  _DWORD *pFile_380; // eax
  float y; // edx
  float z; // eax
  float v5; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 && MotionMove(a1, 0) )
    {
      if ( a1->TentacleAtkHitFlg_4B6 && (v5 = fRand0_1(), v5 <= (double)a1->VitalRate_494) )
        em3f_changeAction_171980(2, 0, (int)a1);
      else
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    em3f_helper_16EFE0((int)a1);
    pFile_380 = a1->pFile_380;
    em3f_setMotion_16F1A0(
      (int)a1,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x18]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x19]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x1A]),
      0,
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      5);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4D)),
      1u,
      (MOTION_FLAGS_mb)0);
    a1->TurnSpeed_470 = 0.052359879;
    a1->TurnTimer_474 = 55.0;
    sub_170240((int)a1);
    sub_170290((int)a1, 0x14, 15.0, 0, 0);
    sub_170290((int)a1, 0x15, 68.0, 0, 0);
    sub_170290((int)a1, 0x16, 69.0, 0, 0);
    sub_170290((int)a1, 0x17, 99.0, 0, 0);
    sub_170290((int)a1, 0x26, 121.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->MoveTimer_478 >= 68.0 )
  {
    if ( a1->MoveTimer_478 < 115.0 )
      a1->Be_flg_408 |= 0x400u;
  }
  else
  {
    a1->Be_flg_408 |= 0x200u;
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    a1->TurnTarget_464.x = pPL->pos_94.x;
    a1->TurnTarget_464.y = y;
    a1->TurnTarget_464.z = z;
    em3f_turnTimed_16ED50((float *)a1);
  }
  if ( a1->MoveTimer_478 < 15.0 || a1->MoveTimer_478 >= 65.0 )
    a1->Be_flg_408 &= ~0x20000000u;
  else
    a1->Be_flg_408 |= 0x20000000u;
}

//======================================================================
// em3f_act_motion_174B40
// FO: 0x00173F40 | RVA: 0x00174B40 | VA: 0x00574B40 | address: VERIFIED
// 1.1.0 FO: 0x00174020 | RVA: 0x00174C20 | VA: 0x00574C20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_174B40(cEm3f *actionFuncParam)
{
  uint32_t NowActNo_4A0; // ecx
  unsigned int Eff_4B0; // ecx
  ActionButton::DISP_FLAG v4; // al
  void (__cdecl *v5)(cEm *); // ecx
  uint8_t r_no_2_FE; // al
  float actionFuncParama; // [esp+20h] [ebp+8h]

  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x2B)),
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
    case 1u:
      MotionMove(actionFuncParam, 0);
      if ( actionFuncParam->MoveTimer_478 >= 35.0 )
        ++actionFuncParam->r_no_2_FE;
      break;
    case 2u:
      if ( MotionMove(actionFuncParam, 0) )
      {
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x2C)),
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
    case 3u:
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
        NowActNo_4A0 = actionFuncParam->NowActNo_4A0;
        actionFuncParam->StabWarpAtkIngFlg_4B7 = 1;
        MotSetObj41(
          NowActNo_4A0,
          (cObj41 *)actionFuncParam->pTentacleR_45C,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x5A)),
          1u,
          (MOTION_FLAGS_mb)0);
        if ( actionFuncParam->FreeCtr_4BC < 2 )
          actionFuncParam->FreeTimer_4B8 = 28.0;
        else
          actionFuncParam->FreeTimer_4B8 = 36.0;
        ++actionFuncParam->r_no_2_FE;
      }
      break;
    case 4u:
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
          Eff_4B0 = actionFuncParam->Eff_4B0;
          actionFuncParam->StabWarpAtkIngFlg_4B7 = 0;
          EstSet_0(actionFuncParam, 0xFFFFFFFF, 0, 0, Eff_4B0, 0x18u, ESP_CORE_FLAG_NONE, 0, actionFuncParam, 0);
          MotionSetCore(
            actionFuncParam,
            &actionFuncParam->Motion_1D8,
            (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x2D)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          MotSetObj41(
            actionFuncParam->NowActNo_4A0,
            (cObj41 *)actionFuncParam->pTentacleR_45C,
            (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x5B)),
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
    case 5u:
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
      v4 = DISP_A_B;
      if ( actionFuncParam->FreeCtr_4BC > 1 )
        v5 = em3f_setPlDamage_C_173280;
      else
        v5 = actionFunc;
    }
    else
    {
      v4 = DISP_L_R;
      v5 = em3f_setPlDamage_A_1731E0;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      v5,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      v4,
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
void __cdecl em3f_act_motion_1751C0(cEm3f *actionFuncParam)
{
  int v1; // ecx
  double v2; // st7
  int v3; // ecx
  ActionButton::DISP_FLAG v4; // al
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
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0xE)),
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
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x29)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      v7,
      0);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x55)),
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
      v4 = DISP_A_B;
      if ( actionFuncParam->FreeCtr_4BC > 1 )
        v5 = em3f_setPlDamage_C_173280;
      else
        v5 = actionFunc;
    }
    else
    {
      v4 = DISP_L_R;
      v5 = em3f_setPlDamage_A_1731E0;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      v5,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      v4,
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
void __cdecl em3f_act_motion_1755B0(cEm3f *actionFuncParam)
{
  int v1; // ecx
  double v2; // st7
  int v3; // ecx
  ActionButton::DISP_FLAG v4; // al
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
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0xE)),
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
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x2A)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      v7,
      0);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x56)),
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
      v4 = DISP_A_B;
      if ( actionFuncParam->FreeCtr_4BC > 1 )
        v5 = em3f_setPlDamage_C_173280;
      else
        v5 = actionFunc;
    }
    else
    {
      v4 = DISP_L_R;
      v5 = em3f_setPlDamage_A_1731E0;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      v5,
      (int)actionFuncParam,
      ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
      v4,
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
void __cdecl em3f_act_R51dMovie_1759A0(cEm3f *a1)
{
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  unsigned int Eff_4B0; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  unsigned int v7; // edx
  float y; // edx
  float z; // eax
  float v10; // [esp+24h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      if ( !a1->BulletEvFlg_51F )
      {
        a1->BulletEvFlg_51F = 1;
        cSofdec::Initialize(&Sofdec, "movie/r51d_ev.sfd", 0);
        SceSleep(1u);
      }
      em3f_helper_16EFE0((int)a1);
      pFile_380 = a1->pFile_380;
      em3f_setMotion_16F1A0(
        (int)a1,
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x1F]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x22]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x25]),
        0,
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        5);
      *(_DWORD *)&a1->BulletDmgCtr_4AA = 0x140000;
      a1->BulletHitFlg_51D = 0;
      sub_170240((int)a1);
      sub_170290((int)a1, 0x18, 10.0, 0, 0);
      sub_170290((int)a1, 0x14, 15.0, 0, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0x28u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->MoveTimer_478 = 0.0;
      ++a1->r_no_2_FE;
      break;
    case 1u:
      if ( MotionMove(a1, 0) )
      {
        em3f_helper_16EFE0((int)a1);
        v3 = a1->pFile_380;
        em3f_setMotion_16F1A0(
          (int)a1,
          (unsigned __int16 *)((char *)v3 + v3[0x20]),
          (unsigned __int16 *)((char *)v3 + v3[0x23]),
          (unsigned __int16 *)((char *)v3 + v3[0x26]),
          0,
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        sub_170240((int)a1);
        sub_170290((int)a1, 0x37, 0.0, 0, 0);
        sub_170290((int)a1, 0x2A, 0.0, 1, 0);
        Eff_4B0 = a1->Eff_4B0;
        a1->BulletHitTimer_484 = 2.0;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, Eff_4B0, 0x2Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
        a1->r_no_2_FE = 0xA;
      }
      break;
    case 0xAu:
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0x29u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      if ( MotionMove(a1, 0) )
      {
        if ( --a1->BulletSetCtr_4AC > 0 )
        {
          em3f_helper_16EFE0((int)a1);
          v6 = a1->pFile_380;
          em3f_setMotion_16F1A0(
            (int)a1,
            (unsigned __int16 *)((char *)v6 + v6[0x20]),
            (unsigned __int16 *)((char *)v6 + v6[0x23]),
            (unsigned __int16 *)((char *)v6 + v6[0x26]),
            0,
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          v7 = a1->Eff_4B0;
          a1->BulletHitTimer_484 = 2.0;
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, v7, 0x2Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
        else
        {
          v5 = a1->pFile_380;
          em3f_setMotion_16F1A0(
            (int)a1,
            (unsigned __int16 *)((char *)v5 + v5[0x21]),
            (unsigned __int16 *)((char *)v5 + v5[0x24]),
            (unsigned __int16 *)((char *)v5 + v5[0x27]),
            0,
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0x2Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
          a1->r_no_2_FE = 0x14;
        }
      }
      else
      {
        v10 = a1->BulletHitTimer_484 - pG->deltaTime_70;
        a1->BulletHitTimer_484 = v10;
        if ( 0.0 == v10 )
          em3f_attackLineHitCheck_16F2E0(a1);
      }
      break;
    case 0x14u:
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
      break;
    default:
      break;
  }
  if ( a1->MoveTimer_478 < 30.0 || a1->MoveTimer_478 >= 80.0 )
    a1->Be_flg_408 &= ~0x20000000u;
  else
    a1->Be_flg_408 |= 0x20000000u;
  if ( a1->NowActNo_4A0 == 0x11 && a1->r_no_2_FE < 0x14u )
  {
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    a1->TurnTarget_464.x = pPL->pos_94.x;
    a1->TurnTarget_464.y = y;
    a1->TurnTarget_464.z = z;
    a1->TurnSpeed_470 = 0.044879895;
    a1->TurnTimer_474 = 999.0;
    em3f_turnTimed_16ED50((float *)a1);
  }
}

//======================================================================
// em3f_act_motion_175E60
// FO: 0x00175260 | RVA: 0x00175E60 | VA: 0x00575E60 | address: VERIFIED
// 1.1.0 FO: 0x00175340 | RVA: 0x00175F40 | VA: 0x00575F40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_175E60(cEm3f *a1)
{
  float v2; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 && MotionMove(a1, 0) )
    {
      if ( a1->TentacleAtkHitFlg_4B6 && (v2 = fRand0_1(), v2 <= (double)a1->VitalRate_494) )
        em3f_changeAction_171980(2, 0, (int)a1);
      else
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x59)),
      1u,
      (MOTION_FLAGS_mb)0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x15, 18.0, 0, 0);
    sub_170290((int)a1, 0x16, 19.0, 0, 0);
    sub_170290((int)a1, 0x26, 40.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_176010
// FO: 0x00175410 | RVA: 0x00176010 | VA: 0x00576010 | address: VERIFIED
// 1.1.0 FO: 0x001754F0 | RVA: 0x001760F0 | VA: 0x005760F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_176010(cEm3f *a1)
{
  float y; // edx
  float z; // eax
  float v4; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 && MotionMove(a1, 0) )
    {
      if ( a1->TentacleAtkHitFlg_4B6 && (v4 = fRand0_1(), v4 <= (double)a1->VitalRate_494) )
        em3f_changeAction_171980(2, 0, (int)a1);
      else
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5C)),
      1u,
      (MOTION_FLAGS_mb)0);
    a1->TurnSpeed_470 = 0.052359879;
    a1->TurnTimer_474 = 20.0;
    sub_170240((int)a1);
    sub_170290((int)a1, 0x13, 0.0, 0, 0);
    sub_170290((int)a1, 0x1F, 1.0, 0, 0);
    sub_170290((int)a1, 0x16, 17.0, 0, 0);
    sub_170290((int)a1, 0x15, 18.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
  y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  a1->TurnTarget_464.x = pPL->pos_94.x;
  a1->TurnTarget_464.y = y;
  a1->TurnTarget_464.z = z;
  em3f_turnTimed_16ED50((float *)a1);
}

//======================================================================
// em3f_act_motion_176210
// FO: 0x00175610 | RVA: 0x00176210 | VA: 0x00576210 | address: VERIFIED
// 1.1.0 FO: 0x001756F0 | RVA: 0x001762F0 | VA: 0x005762F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_176210(cEm3f *actionFuncParam)
{
  float y; // edx
  float z; // eax
  char v4; // al
  uint8_t r_no_2_FE; // al
  int16_t NowActNo_4A0; // ax
  double v7; // st7
  float v8; // edx
  float v9; // eax
  float a5; // [esp+4h] [ebp-18h]
  float v11; // [esp+18h] [ebp-4h]
  int actionFuncParama; // [esp+24h] [ebp+8h]
  float actionFuncParamb; // [esp+24h] [ebp+8h]
  float actionFuncParamd; // [esp+24h] [ebp+8h]
  float actionFuncParamc; // [esp+24h] [ebp+8h]

  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x1C)),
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
    case 1u:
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
      a5 = v7;
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x4A)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        a5,
        0);
      ++actionFuncParam->r_no_2_FE;
LABEL_17:
      v8 = pPL->pos_94.y;
      v9 = pPL->pos_94.z;
      actionFuncParam->TurnTarget_464.x = pPL->pos_94.x;
      actionFuncParam->TurnTarget_464.y = v8;
      actionFuncParam->TurnTarget_464.z = v9;
      em3f_turnTimed_16ED50((float *)actionFuncParam);
      break;
    case 2u:
      if ( !MotionMove(actionFuncParam, 0) )
        break;
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x1D)),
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
    case 3u:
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
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x1E)),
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
      v11 = actionFuncParamc - actionFuncParam->pos_94.y;
      if ( fabsf(v11) < 1000.0 )
        actionFuncParam->pos_94.y = actionFuncParamc;
      break;
    case 4u:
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
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x46)),
          0,
          5u,
          (MOTION_FLAGS_mb)5u,
          9.0,
          0);
LABEL_7:
        ++actionFuncParam->r_no_2_FE;
      }
      break;
    case 5u:
      if ( !MotionMove(actionFuncParam, 0) )
        break;
      em3f_changeAction_171980(1, 0, (int)actionFuncParam);
      return;
    default:
      break;
  }
  if ( actionFuncParam->NowActNo_4A0 == 0x10 )
  {
    r_no_2_FE = actionFuncParam->r_no_2_FE;
    if ( r_no_2_FE == 2 || r_no_2_FE == 3 )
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
  NowActNo_4A0 = actionFuncParam->NowActNo_4A0;
  if ( NowActNo_4A0 == 0x10 && actionFuncParam->r_no_2_FE <= 3u )
    actionFuncParam->Be_flg_408 |= 0x20000000u;
  else
    actionFuncParam->Be_flg_408 &= ~0x20000000u;
  if ( NowActNo_4A0 == 0x10 && actionFuncParam->r_no_2_FE <= 3u && em3f_helper_172F30((int)actionFuncParam) == 1 )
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
void __cdecl em3f_applyPlayerDamage_176820(cEm3f *a1)
{
  char v1; // al

  if ( a1->hp_324 > 0 && a1->r_no_2_FE )
  {
    v1 = em3f_attackHitCheck_B_172960((int)a1);
    if ( v1 == 1 )
    {
      a1->r_no_2_FE = 0x14;
      SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
    }
    else if ( v1 == 2 )
    {
      if ( LifeDownSet2(pPL, 0x270F, 0, 0) > 0 )
      {
        em3f_changeAction_171980(0x15, 0, (int)a1);
      }
      else
      {
        em3f_changeAction_171980(0x16, 0, (int)a1);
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
void __cdecl em3f_act_motion_1768F0(cEm3f *pEm)
{
  float z; // eax

  pEm->Be_flg_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      PlSetDamageSe(0);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x33)),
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
    case 0xAu:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 7.0 )
      {
        pEm->r_no_2_FE = 0x14;
        QuakeExec(0, 0, 5, 20.0, 2u);
      }
      goto LABEL_5;
    case 0x14u:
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
          (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x46)),
          0,
          5u,
          (MOTION_FLAGS_mb)5u,
          9.0,
          0);
        pEm->r_no_2_FE = 0x1E;
      }
      goto LABEL_5;
    case 0x1Eu:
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
void __cdecl em3f_helper_176C50(cEm3f *a1)
{
  float x; // ecx
  float z; // eax
  struct cEm3f::cObj41 *pTentacleR_45C; // edx
  Vec pNorm; // [esp+4h] [ebp-70h] BYREF
  Vec pCross; // [esp+10h] [ebp-64h] BYREF
  Vec a2; // [esp+1Ch] [ebp-58h] BYREF
  Vec a; // [esp+28h] [ebp-4Ch] BYREF
  Vec b; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  if ( a1->hp_324 > 0 && a1->r_no_2_FE )
  {
    if ( a1->SprainFlg_4B5 )
    {
      em3f_changeAction_171980(0x1B, 0, (int)a1);
    }
    else
    {
      if ( a1->MoveTimer_478 < 28.0 )
        goto LABEL_12;
      if ( a1->MoveTimer_478 >= 34.0 )
        goto LABEL_12;
      if ( (a1->Be_flg_408 & 1) == 0 )
        goto LABEL_12;
      if ( !em3f_isPlayerReachable_16FCA0(0) )
        goto LABEL_12;
      a2.z = 0.0;
      a2.x = 0.0;
      a2.y = GetXZAngle(&a1->pos_94, &pPL->pos_94);
      x = a1->pos_94.x;
      z = a1->pos_94.z;
      a.y = a1->pos_94.y;
      a.x = x;
      a.y = a.y + 1000.0;
      a.z = z;
      b.y = 0.0;
      b.x = 0.0;
      b.z = 3500.0;
      PSMTXIdentity_0(m);
      RotMatrix(m, &a2);
      PSMTXMultVec(m, &b, &b);
      PSVECAdd(&a, &b, &b);
      if ( cSatMgr::hitCheck(&EatMgr, &a, &b, &pCross, &pNorm, (SAT_TYPE)0, 0x4000u) )
        goto LABEL_12;
      pTentacleR_45C = a1->pTentacleR_45C;
      a1->Be_flg_408 |= 0x8000000u;
      if ( Obj41CatchCk((cObj41 *)pTentacleR_45C) )
      {
        em3f_changeAction_171980(0x18, 0, (int)a1);
      }
      else
      {
LABEL_12:
        if ( a1->MoveTimer_478 >= 24.0 )
        {
          if ( a1->MoveTimer_478 < 40.0 )
            a1->Be_flg_408 |= 0x400u;
        }
        else
        {
          a1->Be_flg_408 |= 0x200u;
        }
        if ( a1->MoveTimer_478 < 8.0 || a1->MoveTimer_478 >= 22.0 )
          a1->Be_flg_408 &= ~0x10000000u;
        else
          a1->Be_flg_408 |= 0x10000000u;
        if ( a1->MoveTimer_478 < 6.0 || a1->MoveTimer_478 >= 25.0 )
          a1->Be_flg_408 &= ~0x20000000u;
        else
          a1->Be_flg_408 |= 0x20000000u;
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
void __cdecl em3f_act_motion_176F50(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      a1->NowActNo_4A0,
      (cObj41 *)a1->pTentacleR_45C,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x58)),
      1u,
      (MOTION_FLAGS_mb)0);
    sub_170240((int)a1);
    sub_170290((int)a1, 8, 0.0, 0, 0);
    sub_170290((int)a1, 0x17, 1.0, 0, 0);
    sub_170290((int)a1, 0x26, 40.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177080
// FO: 0x00176480 | RVA: 0x00177080 | VA: 0x00577080 | address: VERIFIED
// 1.1.0 FO: 0x00176560 | RVA: 0x00177160 | VA: 0x00577160 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_177080(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35)),
      0,
      5u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 8, 0.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177140
// FO: 0x00176540 | RVA: 0x00177140 | VA: 0x00577140 | address: VERIFIED
// 1.1.0 FO: 0x00176620 | RVA: 0x00177220 | VA: 0x00577220 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_177140(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 8, 0.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177200
// FO: 0x00176600 | RVA: 0x00177200 | VA: 0x00577200 | address: VERIFIED
// 1.1.0 FO: 0x001766E0 | RVA: 0x001772E0 | VA: 0x005772E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_177200(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 8, 0.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1772C0
// FO: 0x001766C0 | RVA: 0x001772C0 | VA: 0x005772C0 | address: VERIFIED
// 1.1.0 FO: 0x001767A0 | RVA: 0x001773A0 | VA: 0x005773A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_1772C0(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
      0,
      5u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    sub_170240((int)a1);
    sub_170290((int)a1, 8, 0.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177380
// FO: 0x00176780 | RVA: 0x00177380 | VA: 0x00577380 | address: VERIFIED
// 1.1.0 FO: 0x00176860 | RVA: 0x00177460 | VA: 0x00577460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_177380(cEm3f *a1)
{
  a1->Be_flg_408 |= 0x100u;
  em3f_calcMotionSpeed_1718A0((int)a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_177430
// FO: 0x00176830 | RVA: 0x00177430 | VA: 0x00577430 | address: VERIFIED
// 1.1.0 FO: 0x00176910 | RVA: 0x00177510 | VA: 0x00577510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_177430(cEm3f *a1)
{
  a1->Be_flg_408 |= 0x100u;
  em3f_calcMotionSpeed_1718A0((int)a1);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1774E0
// FO: 0x001768E0 | RVA: 0x001774E0 | VA: 0x005774E0 | address: VERIFIED
// 1.1.0 FO: 0x001769C0 | RVA: 0x001775C0 | VA: 0x005775C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_1774E0(cEm3f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3A)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    GameAddPoint(LVADD_CRITICALHIT);
    sub_170240((int)a1);
    sub_170290((int)a1, 0x10, 0.0, 0, 0);
    a1->MoveTimer_478 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3f_act_motion_1775A0
// FO: 0x001769A0 | RVA: 0x001775A0 | VA: 0x005775A0 | address: VERIFIED
// 1.1.0 FO: 0x00176A80 | RVA: 0x00177680 | VA: 0x00577680 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_1775A0(cEm3f *a1)
{
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0x23u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      sub_170240((int)a1);
      sub_170290((int)a1, 0x25, 19.0, 0, 0);
      sub_170290((int)a1, 0x12, 20.0, 0, 0);
      sub_170290((int)a1, 0x10, 40.0, 0, 0);
      a1->MoveTimer_478 = 0.0;
      ++a1->r_no_2_FE;
      break;
    case 1u:
      MotionMove(a1, 0);
      if ( a1->MoveTimer_478 >= 19.0 )
        ++a1->r_no_2_FE;
      break;
    case 2u:
      MotionMove(a1, 0);
      if ( a1->MoveTimer_478 >= 39.0 )
      {
        LifeDownSet2(a1, 0x1F4, 0, 0);
        ++a1->r_no_2_FE;
      }
      break;
    case 3u:
      if ( MotionMove(a1, 0) )
        em3f_changeAction_171980(1, 0, (int)a1);
      break;
    default:
      break;
  }
  if ( a1->NowActNo_4A0 == 0x24 && a1->r_no_2_FE <= 1u && (++a1->EyeInMouthEfctCtr_4B2 & 1) != 0 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, a1->Eff_4B0, 0xAu, ESP_CORE_FLAG_NONE, 0, a1, 0);
}

//======================================================================
// em3f_helper_1777B0
// FO: 0x00176BB0 | RVA: 0x001777B0 | VA: 0x005777B0 | address: VERIFIED
// 1.1.0 FO: 0x00176C90 | RVA: 0x00177890 | VA: 0x00577890 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_179370
//======================================================================
BOOL __usercall em3f_helper_1777B0@<eax>(int a1@<eax>, int a2@<ecx>)
{
  int v3; // edi
  int v4; // ecx
  __int16 v6; // ax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  float v16; // [esp+8h] [ebp-4h]
  float v17; // [esp+8h] [ebp-4h]
  float v18; // [esp+8h] [ebp-4h]

  v3 = 0;
  if ( em3f_selectAction_A_171AF0(a2, (float *)a1) )
  {
    v3 = em3f_changeAction_171980(0xE, 0, a1);
    if ( v3 == 1 )
      return 1;
  }
  if ( em3f_selectAction_B_171E60(v4, (float *)a1) )
  {
    v3 = em3f_changeAction_171980(0xF, 0, a1);
    if ( v3 == 1 )
      return 1;
  }
  if ( sub_171690(a1) )
  {
    if ( *(__int16 *)(a1 + 0x4AA) < 0x28 || (v3 = em3f_changeAction_171980(0x11, 0, a1), v3 != 1) )
    {
      if ( em3f_isLimitedZoneR51d_16EB60(a1) != 1 || (v3 = em3f_changeAction_171980(0xD, 0, a1), v3 != 1) )
      {
        switch ( *(_WORD *)(a1 + 0x4A6) )
        {
          case 0:
            if ( v3 )
              return v3 == 1;
            if ( (*(_BYTE *)(a1 + 0x408) & 1) == 0 )
              return 0;
            v6 = 0x14;
            goto LABEL_71;
          case 1:
            v16 = fRand0_1();
            if ( v16 <= (double)*(float *)(a1 + 0x494) )
              goto LABEL_21;
            if ( v3 )
              return v3 == 1;
            v7 = *(_DWORD *)(a1 + 0x408);
            if ( (v7 & 0x100000) != 0 && (v7 & 1) != 0 && em3f_isPlayerReachable_16FCA0(4) )
            {
              v3 = em3f_changeAction_171980(0x14, 0, a1);
LABEL_21:
              if ( v3 )
                return v3 == 1;
            }
            v8 = *(_DWORD *)(a1 + 0x408);
            if ( (v8 & 0x100000) != 0 && (v8 & 0x800000) != 0 && em3f_isPlayerReachable_16FCA0(1) )
            {
              v3 = em3f_changeAction_171980(0x13, 0, a1);
              if ( v3 )
                return v3 == 1;
            }
            v9 = *(_DWORD *)(a1 + 0x408);
            if ( (v9 & 0x100000) != 0 && (v9 & 0x800000) != 0 )
            {
              v3 = em3f_changeAction_171980(0xB, 0, a1);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(__int16 *)(a1 + 0x4A8) >= 1 && !*(_BYTE *)(a1 + 0x4AF) )
              goto LABEL_70;
            return 0;
          case 2:
            if ( v3 )
              return v3 == 1;
            v10 = *(_DWORD *)(a1 + 0x408);
            if ( (v10 & 0x100000) != 0 && (v10 & 1) != 0 && em3f_isPlayerReachable_16FCA0(1) )
            {
              v3 = em3f_changeAction_171980(0x17, 0, a1);
              if ( v3 )
                return v3 == 1;
            }
            v11 = *(_DWORD *)(a1 + 0x408);
            if ( (v11 & 0x100000) != 0 && (v11 & 0x800000) != 0 )
            {
              v3 = em3f_changeAction_171980(0xB, 0, a1);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(__int16 *)(a1 + 0x4A8) >= 2 && *(_BYTE *)(a1 + 0x4AF) <= 1u )
              goto LABEL_70;
            return 0;
          case 3:
            v17 = fRand0_1();
            if ( v17 <= (double)*(float *)(a1 + 0x494) )
              goto LABEL_50;
            if ( v3 )
              return v3 == 1;
            v12 = *(_DWORD *)(a1 + 0x408);
            if ( (v12 & 0x100000) != 0 && (v12 & 1) != 0 && em3f_isPlayerReachable_16FCA0(4) && em3f_isOnScreen_16F960((cModel *)a1) )
            {
              v3 = em3f_changeAction_171980(0x10, 0, a1);
LABEL_50:
              if ( v3 )
                return v3 == 1;
            }
            v13 = *(_DWORD *)(a1 + 0x408);
            if ( (v13 & 0x100000) != 0 && (v13 & 0x800000) != 0 )
            {
              v3 = em3f_changeAction_171980(0xB, 0, a1);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(__int16 *)(a1 + 0x4A8) >= 3 )
              goto LABEL_70;
            return 0;
          case 4:
            v18 = fRand0_1();
            if ( v18 <= (double)*(float *)(a1 + 0x494) )
              goto LABEL_62;
            if ( v3 )
              return v3 == 1;
            v14 = *(_DWORD *)(a1 + 0x408);
            if ( (v14 & 0x100000) != 0 && (v14 & 1) != 0 && em3f_isOnScreen_16F960((cModel *)a1) )
            {
              v3 = em3f_changeAction_171980(6, 0, a1);
LABEL_62:
              if ( v3 )
                return v3 == 1;
            }
            v15 = *(_DWORD *)(a1 + 0x408);
            if ( (v15 & 0x100000) != 0 && (v15 & 0x800000) != 0 && em3f_isOnScreen_16F960((cModel *)a1) )
            {
              v3 = em3f_changeAction_171980(0xC, 0, a1);
              if ( v3 )
                return v3 == 1;
            }
            if ( *(__int16 *)(a1 + 0x4A8) < 4 )
              return 0;
LABEL_70:
            v6 = 6;
LABEL_71:
            v3 = em3f_changeAction_171980(v6, 0, a1);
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
//======================================================================
int __usercall em3f_helper_177C30@<eax>(int a1@<eax>)
{
  int v3; // edi
  __int16 v4; // ax
  bool v5; // cc
  __int16 v6; // ax
  float v7; // [esp+4h] [ebp-4h]

  if ( *(_BYTE *)(a1 + 0x51C) >= 2u )
    return 0;
  v3 = 0;
  v7 = fRand0_1();
  if ( !*(_BYTE *)(a1 + 0x51C) )
    v7 = v7 * 1.200000047683716;
  if ( v7 < (double)*(float *)(a1 + 0x494) )
    return 0;
  if ( (*(_BYTE *)(a1 + 0x408) & 1) != 0 )
  {
    v4 = *(_WORD *)(a1 + 0x4A6);
    if ( v4 >= 4 )
      return em3f_changeAction_171980(6, 4, a1);
    v5 = v4 < 2;
    v6 = 0x10;
    if ( v5 )
      v6 = 0x14;
    return em3f_changeAction_171980(v6, 4, a1);
  }
  return v3;
}

//======================================================================
// em3f_checkDie_177D00
// FO: 0x00177100 | RVA: 0x00177D00 | VA: 0x00577D00 | address: VERIFIED
// 1.1.0 FO: 0x001771E0 | RVA: 0x00177DE0 | VA: 0x00577DE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: em3f_damageCheck_178900
//======================================================================
int __usercall em3f_checkDie_177D00@<eax>(cEm *a1@<eax>)
{
  if ( ((int)a1[1].__vftable & 0x10000) != 0 || a1->hp_324 > 0 )
    return 0;
  em3f_changeAction_171980(0x25, 0, (int)a1);
  cEm::clearStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  return 1;
}

//======================================================================
// cEm3f::cEm3f
// FO: 0x00177150 | RVA: 0x00177D50 | VA: 0x00577D50 | address: VERIFIED
// 1.1.0 FO: 0x00177230 | RVA: 0x00177E30 | VA: 0x00577E30 | code: same
// called by: nobody found
//======================================================================
cEm3f *__thiscall cEm3f::cEm3f(cEm3f *this)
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
//======================================================================
void __thiscall cEm3f::cEm3f_dtor_0(cEm3f *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm3f::cEm3f_dtor
// FO: 0x00177190 | RVA: 0x00177D90 | VA: 0x00577D90 | address: VERIFIED
// 1.1.0 FO: 0x00177270 | RVA: 0x00177E70 | VA: 0x00577E70 | code: same
// called by: nobody found
//======================================================================
cEm3f *__thiscall cEm3f::cEm3f_dtor(cEm3f *this, int a2)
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
void __cdecl em3f_act_motion_177DB0(cEm3f *actionFuncParam)
{
  ActionButton::DISP_FLAG v1; // al
  ActionButton::DISP_FLAG v2; // cl
  _DWORD *pFile_380; // eax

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
        v1 = DISP_A_B;
        v2 = DISP_A_B;
      }
      else
      {
        v1 = DISP_L_R;
        v2 = DISP_0x12;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em3f_setPlDamage_B_173230,
        (int)actionFuncParam,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        v1,
        v2,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em3f_helper_16EFE0((int)actionFuncParam);
    pFile_380 = actionFuncParam->pFile_380;
    em3f_setMotion_16F1A0(
      (int)actionFuncParam,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x1B]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x44]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x45]),
      0,
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      5);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x4C)),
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
void __cdecl em3f_act_motion_1780F0(cEm3f *actionFuncParam)
{
  float y; // edx
  float z; // eax
  char v4; // al
  int16_t v5; // cx
  void (__cdecl *v6)(cEm *); // edi
  ActionButton::DISP_FLAG v7; // bl
  float v8; // edx
  float v9; // eax
  int actionFuncParama; // [esp+20h] [ebp+8h]
  float actionFuncParamb; // [esp+20h] [ebp+8h]

  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x32)),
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
    case 0xAu:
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
        v5 = actionFuncParam->OldActNo_4A2[0];
        *(float *)&actionFuncParama = 6.0;
        if ( v5 == 6 )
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
        if ( v5 == 6 )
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
    case 0x14u:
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
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x46)),
          0,
          0xAu,
          (MOTION_FLAGS_mb)5u,
          9.0,
          0);
        actionFuncParam->r_no_2_FE = 0x1E;
      }
      goto LABEL_7;
    case 0x1Eu:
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
void __cdecl em3f_act_motion_1786C0(cEm3f *actionFuncParam)
{
  uint8_t r_no_2_FE; // al
  ActionButton::DISP_FLAG v2; // al
  ActionButton::DISP_FLAG v3; // cl

  r_no_2_FE = actionFuncParam->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 0xA )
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
        v2 = DISP_A_B;
        v3 = DISP_A_B;
      }
      else
      {
        v2 = DISP_L_R;
        v3 = DISP_0x12;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em3f_setPlDamage_B_173230,
        (int)actionFuncParam,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        v2,
        v3,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x2E)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotSetObj41(
      actionFuncParam->NowActNo_4A0,
      (cObj41 *)actionFuncParam->pTentacleR_45C,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x51)),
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
//======================================================================
void __usercall em3f_damageCheck_178900(int a1@<eax>)
{
  unsigned __int8 v2; // cl
  int v3; // ebx
  int WepDmVal; // edi
  double v5; // st7
  __int16 v6; // ax
  uint32_t v7; // edi
  uint32_t v8; // eax
  int v9; // eax
  __int16 v10; // ax
  __int16 v11; // ax
  int v12; // edi
  char v13; // bl
  char v14; // al
  double v15; // st7
  char v16; // al
  double v17; // st7
  double v18; // st7
  int v19; // ecx
  int v20; // eax
  double v21; // st7
  double v22; // st7
  uint16_t *v23; // [esp-10h] [ebp-38h]
  float a3; // [esp+0h] [ebp-28h]
  float a4; // [esp+4h] [ebp-24h]
  float v26; // [esp+14h] [ebp-14h]
  int v27; // [esp+18h] [ebp-10h]
  float v28; // [esp+18h] [ebp-10h]
  int v29; // [esp+1Ch] [ebp-Ch]
  float v30; // [esp+20h] [ebp-8h]
  float v31; // [esp+24h] [ebp-4h]
  bool v32; // [esp+27h] [ebp-1h]

  if ( *(_BYTE *)(a1 + 0x32C) )
  {
    v2 = *(_BYTE *)(a1 + 0x32E);
    *(_WORD *)(a1 + 0x32C) = 0x100;
    if ( v2 == 0x10 )
      *(_BYTE *)(a1 + 0x32D) = 0x11;
    v3 = *(_DWORD *)(a1 + 0x340);
    WepDmVal = 0;
    v27 = v3;
    v29 = 0;
    if ( v3 )
    {
      v32 = *(float *)(v3 + 0x28) <= 4410000.0;
      if ( v2 < 0x31u )
      {
        WepDmVal = GetWepDmVal((cEm *)a1, v2, 1u);
        v29 = WepDmVal;
      }
      v5 = SQRTF(*(float *)(v3 + 0x28));
      v6 = *(_WORD *)(v3 + 0x26);
      v26 = v5 - 2100.0;
      if ( v6 != 5 && v6 != 0x23 )
      {
        v30 = 0.5;
        if ( v26 > 0.0 )
        {
          v30 = 0.5 - v26 / 5000.0;
          if ( v30 < 0.25 )
            v30 = 0.25;
        }
        WepDmVal = (int)((double)v29 * v30);
        v29 = WepDmVal;
      }
      LifeDownSet2((cEm *)a1, WepDmVal, 0, 0);
      v7 = 0xFFFFFFFF;
      switch ( *(_BYTE *)(a1 + 0x32E) )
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
          v8 = 4 * (*(_WORD *)(v3 + 0x26) == 0x23) + 1;
          break;
        case 7:
        case 8:
        case 0x21:
          v9 = 0;
          if ( !v32 )
            goto LABEL_21;
          LOBYTE(v9) = *(_WORD *)(v3 + 0x26) == 0x23;
          v8 = 4 * v9 + 1;
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          if ( *(_WORD *)(v3 + 0x26) == 0x23 )
          {
            v8 = 6;
            v7 = 7;
          }
          else
          {
            v8 = 2;
            v7 = 3;
          }
          break;
        case 0x10:
          v8 = (*(_WORD *)(v3 + 0x26) == 0x23) + 8;
          break;
        case 0x19:
        case 0x1F:
        case 0x20:
          return;
        default:
LABEL_21:
          v8 = *(_WORD *)(v3 + 0x26) != 0x23 ? 0 : 4;
          break;
      }
      EmDmBloodSet2((cEm *)a1, *(unsigned __int8 *)(a1 + 0x4B0), v8, 0, ESP_CORE_FLAG_NONE, 0);
      if ( v7 != 0xFFFFFFFF )
        EmDmBloodSet2((cEm *)a1, *(unsigned __int8 *)(a1 + 0x4B0), v7, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(8u, 5u, (Vec *)(a1 + 0x94), *(_BYTE *)(a1 + 0x100), 0, (cModel *)a1);
      if ( *(_WORD *)(a1 + 0x4A0) != 0x11 && *(__int16 *)(a1 + 0x324) > 0 )
      {
        switch ( *(_BYTE *)(a1 + 0x32E) )
        {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 0x11:
            v10 = *(_WORD *)(a1 + 0x4AA);
            if ( v10 >= 0x28 )
              *(_WORD *)(a1 + 0x4AA) = 0x28;
            else
              *(_WORD *)(a1 + 0x4AA) = v10 + 2;
            break;
          case 0xB:
          case 0xC:
          case 0x1B:
          case 0x1D:
          case 0x27:
            v11 = *(_WORD *)(a1 + 0x4AA);
            if ( v11 >= 0x28 )
              *(_WORD *)(a1 + 0x4AA) = 0x28;
            else
              *(_WORD *)(a1 + 0x4AA) = v11 + 1;
            break;
          default:
            break;
        }
        if ( *(__int16 *)(a1 + 0x4AA) >= 0x28 )
        {
          *(float *)(a1 + 0x47C) = *(float *)(a1 + 0x47C) + 100.0;
          *(float *)(a1 + 0x480) = 0.0;
        }
      }
      v12 = v3;
      v13 = 0;
      if ( *(int *)(a1 + 0x408) < 0 && *(_WORD *)(v27 + 0x26) == 0x23 )
      {
        LifeDownSet2((cEm *)a1, 0x96, 0, 0);
        v13 = 1;
      }
      if ( (*(_DWORD *)(a1 + 0x408) & 0x10000) == 0 && em3f_checkDie_177D00((cEm *)a1) != 1 )
      {
        if ( v13 )
        {
          em3f_changeAction_171980(0x23, 0, a1);
          return;
        }
        v14 = *(_BYTE *)(a1 + 0x32E);
        if ( v14 != 0x10 && v14 != 0x1A )
        {
          v28 = (float)v29;
          if ( sub_16F7E0(a1, v28) )
          {
            em3f_changeAction_171980(0x22, 0, a1);
            *(float *)(a1 + 0x47C) = *(float *)(a1 + 0x47C) + 100.0;
            *(float *)(a1 + 0x480) = 0.0;
            MotSetObj41(
              *(__int16 *)(a1 + 0x4A0),
              *(cObj41 **)(a1 + 0x45C),
              (uint16_t *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x140)),
              0,
              (MOTION_FLAGS_mb)0);
            MotSetObj41(
              *(__int16 *)(a1 + 0x4A0),
              *(cObj41 **)(a1 + 0x460),
              (uint16_t *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x180)),
              0,
              (MOTION_FLAGS_mb)0);
            EmDmBloodSet2((cEm *)a1, *(unsigned __int8 *)(a1 + 0x4B0), 0x32u, 0, ESP_CORE_FLAG_NONE, 0);
            *(float *)(a1 + 0x48C) = 0.0;
            return;
          }
          if ( (*(_DWORD *)(a1 + 0x408) & 0x1000) == 0 && v28 > 0.0 )
          {
            switch ( *(_WORD *)(a1 + 0x4A0) )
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
                *(float *)(a1 + 0x490) = v28 + *(float *)(a1 + 0x490);
                if ( *(float *)(a1 + 0x490) >= 125.0 )
                {
                  *(float *)(a1 + 0x490) = 0.0;
                  *(float *)(a1 + 0x47C) = *(float *)(a1 + 0x47C) + 100.0;
                  *(float *)(a1 + 0x480) = 0.0;
                  a4 = Muku((Vec *)(a1 + 0x94), (Vec *)(a1 + 0x330), *(float *)(a1 + 0xA4), 3.1415927);
                  if ( fabsf(a4) >= 1.570796370506287 )
                  {
                    switch ( *(_WORD *)(v12 + 0x26) )
                    {
                      case 0xC:
                      case 0xF:
LABEL_88:
                        em3f_changeAction_171980(0x1F, 0, a1);
                        break;
                      default:
                        em3f_changeAction_171980(0x1E, 0, a1);
                        break;
                    }
                  }
                  else
                  {
                    switch ( *(_WORD *)(v12 + 0x26) )
                    {
                      case 5:
                      case 0xC:
                      case 0xF:
                        em3f_changeAction_171980(0x1D, 0, a1);
                        break;
                      case 6:
                      case 9:
                        em3f_changeAction_171980(0x1C, 0, a1);
                        break;
                      default:
                        goto LABEL_88;
                    }
                  }
                }
                else
                {
                  if ( compare_16EA00(a1) )
                  {
                    switch ( *(_WORD *)(a1 + 0x4A6) )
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
                    *(float *)(a1 + 0x47C) = *(float *)(a1 + 0x47C) + v31;
                  }
                  else
                  {
                    *(float *)(a1 + 0x480) = 0.0;
                  }
                  v16 = 0;
                  switch ( *(_WORD *)(v12 + 0x26) )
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
                  if ( *(_WORD *)(a1 + 0x4A0) != 1 )
                  {
                    if ( *(_WORD *)(a1 + 0x4A0) == 3 )
                    {
                      v22 = *(float *)(a1 + 0x290);
                      if ( v16 == 1 )
                      {
                        v21 = (double)(unsigned __int16)(int)v22;
                      }
                      else
                      {
                        if ( v16 == 2 )
                        {
                          a3 = (float)(unsigned __int16)(int)v22;
                          v23 = (uint16_t *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x108));
                          goto LABEL_78;
                        }
                        v21 = (double)(unsigned __int16)(int)v22;
                      }
                      v19 = *(_DWORD *)(a1 + 0x380);
                      v20 = *(_DWORD *)(v19 + 0x104);
                    }
                    else
                    {
                      if ( *(_WORD *)(a1 + 0x4A0) != 4 )
                        return;
                      v17 = *(float *)(a1 + 0x290);
                      if ( v16 == 1 )
                      {
                        v18 = (double)(unsigned __int16)(int)v17;
LABEL_70:
                        a3 = v18;
                        v23 = (uint16_t *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0xF8));
LABEL_78:
                        MotionSetCore((cModel *)a1, (MOTION_INFO *)(a1 + 0x7E8), v23, 0, 0, (MOTION_FLAGS_mb)0, a3, 0);
                        *(_DWORD *)(a1 + 0x2A8) = a1 + 0x7E8;
                        *(float *)(a1 + 0x8B0) = 0.0;
                        *(_BYTE *)(a1 + 0x4B3) = 1;
                        return;
                      }
                      if ( v16 != 2 )
                      {
                        v18 = (double)(unsigned __int16)(int)v17;
                        goto LABEL_70;
                      }
                      v19 = *(_DWORD *)(a1 + 0x380);
                      v20 = *(_DWORD *)(v19 + 0xFC);
                      v21 = (double)(unsigned __int16)(int)v17;
                    }
                    a3 = v21;
                    v23 = (uint16_t *)(v19 + v20);
                    goto LABEL_78;
                  }
                  if ( v16 == 2 )
                    em3f_changeAction_171980(0x21, 0, a1);
                  else
                    em3f_changeAction_171980(0x20, 0, a1);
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
//======================================================================
int __usercall sub_179370@<eax>(cEm *a1@<eax>)
{
  int v3; // ecx
  double v4; // st7
  double v5; // st7
  bool v6; // c0
  bool v7; // c3
  double v8; // st7

  if ( em3f_helper_1721D0((int)a1) == 1 )
    return 1;
  if ( em3f_isWallAheadR51d_16EC00((int)a1) == 1 )
    return em3f_changeAction_171980(8, 0, (int)a1);
  if ( em3f_helper_172440((int)a1) == 1 )
    return 1;
  v3 = sub_1726F0((int)a1);
  if ( v3 == 1 )
    return 1;
  v4 = 0.0;
  if ( a1[1].world_70.z <= 0.0 )
  {
    v4 = 0.0;
    v3 = em3f_helper_1777B0((int)a1, v3);
  }
  if ( v3 == 1 )
  {
    a1[1].world_70.y = v4;
    em3f_calcDifficultyRate_16E920(1, (int)a1);
    em3f_selectActionRandom_1700B0((int)a1);
    return 1;
  }
  if ( v4 < a1[1].world_70.z )
    goto LABEL_12;
  if ( em3f_isPlayerReachable_16FCA0(4) && a1[1].mat_C[1][3] < 1.221730510393779 && ((int)a1[1].__vftable & 1) != 0 )
  {                                             // 访问cEm偏移0xA0的ang_A0.y的高字节
    switch ( HIBYTE(a1[1].ang_A0.y) )
    {
      case 0:
        if ( *(float *)&a1[1].pNext_8 > 2100.0 )
          goto LABEL_21;
        goto LABEL_12;
      case 1:
        v8 = *(float *)&a1[1].pNext_8;
        v6 = v8 < 4000.0;
        v7 = v8 == 4000.0;
LABEL_20:
        if ( !v6 && !v7 )
        {
LABEL_21:
          em3f_changeAction_171980(4, 0, (int)a1);
          return 0;
        }
LABEL_12:
        em3f_changeAction_171980(1, 0, (int)a1);
        return 0;
      case 2:
        v5 = *(float *)&a1[1].pNext_8;
        v6 = v5 < 7000.0;
        v7 = v5 == 7000.0;
        goto LABEL_20;
    }
  }
  else
  {
    em3f_changeAction_171980(4, 0, (int)a1);
  }
  return 0;
}

//======================================================================
// em3f_createKnifeObj_maybe_179520
// FO: 0x00178920 | RVA: 0x00179520 | VA: 0x00579520 | address: VERIFIED
// 1.1.0 FO: 0x00178A00 | RVA: 0x00179600 | VA: 0x00579600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380
//======================================================================
void __usercall em3f_createKnifeObj_maybe_179520(int a1@<esi>)
{
  cObj *v1; // eax
  cParts *PartsPtr; // eax
  cObj *v3; // ecx
  cParts *childParts_F4; // edx
  Vec a4; // [esp+0h] [ebp-1Ch] BYREF
  Vec a5; // [esp+Ch] [ebp-10h] BYREF

  if ( !dword_850264 )
  {
    v1 = cManager_cObj_::create(&ObjMgr, 0xB);
    dword_850264 = v1;
    if ( v1 )
    {
      cModel::modelInit(
        v1,
        (cModelData *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x188)),
        *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x184));
      dword_850264->atari_2B4.m_flag_1A &= 0xFCFFu;
      PartsPtr = cModel::getPartsPtr(pPL, 0xA);
      v3 = dword_850264;
      a4.x = 0.0;
      childParts_F4 = dword_850264->childParts_F4;
      a4.y = 0.0;
      a4.z = 0.0;
      childParts_F4->pParent_6C = PartsPtr;
      a5.x = 500.0;
      a5.y = 0.0;
      a5.z = 0.0;
      cLightInfo::init2(&v3->LightInfo_164, 1u, 1, &a4, &a5, 1u);
      LODWORD(dword_850264[1].mat_C[1][1]) = pPL;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        pPL->setRightHand(pPL, 0xB);
    }
    cObjWep::setDisp(*(cObjWep **)(*(_DWORD *)(a1 + 0x7D8) + 0x34), 1, 0);
    cObjWep::setDisp(*(cObjWep **)(*(_DWORD *)(a1 + 0x7D8) + 0x34), 2, 0);
    cPlWep::setTrans(*(cPlWep **)(a1 + 0x7D8), 0, 0);
  }
}

//======================================================================
// cEm3f::cEm3f_0
// FO: 0x00178AA0 | RVA: 0x001796A0 | VA: 0x005796A0 | address: VERIFIED
// 1.1.0 FO: 0x00178B80 | RVA: 0x00179780 | VA: 0x00579780 | code: same
// called by: nobody found
//======================================================================
cEm3f *__stdcall cEm3f::cEm3f_0(cEm3f *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm3f::`vftable';
  return a1;
}

//======================================================================
// Em3fInit
// FO: 0x00178AD0 | RVA: 0x001796D0 | VA: 0x005796D0 | address: VERIFIED
// 1.1.0 FO: 0x00178BB0 | RVA: 0x001797B0 | VA: 0x005797B0 | code: same
// address taken by: prologEm3f
//======================================================================
cEm3f *__cdecl Em3fInit(cEm3f *a1)
{
  cEm3f *result; // eax

  if ( a1 )
  {
    result = (cEm3f *)cEm::cEm(a1);
    a1->__vftable = &cEm3f::`vftable';
  }
  return result;
}

//======================================================================
// cEm3f::move
// FO: 0x00178B00 | RVA: 0x00179700 | VA: 0x00579700 | address: VERIFIED
// 1.1.0 FO: 0x00178BE0 | RVA: 0x001797E0 | VA: 0x005797E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3f::move(cEm3f *this)
{
  double v2; // st7
  double v3; // st6
  double v4; // st6
  double v5; // st5
  float v6; // [esp+10h] [ebp-8h]
  float src; // [esp+14h] [ebp-4h]
  float v8; // [esp+14h] [ebp-4h]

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
  v2 = this->pos_old_110.z - this->pos_94.z;
  v3 = this->pos_old_110.x - this->pos_94.x;
  src = v2 * v2 + v3 * v3;
  v6 = SQRTF(src);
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
  v4 = this->pos_94.x - this->pos_old_110.x;
  v5 = this->pos_94.z - this->pos_old_110.z;
  v8 = v5 * v5 + v4 * v4;
  if ( v6 * 0.5 <= SQRTF(v8) )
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
void __cdecl em3f_act_motion_1799B0(cEm3f *pEm)
{
  pEm->Be_flg_408 |= 0x100u;
  em3f_calcMotionSpeed_1718A0((int)pEm);
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pEm->MoveTimer_478 = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xE)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleR_45C,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x50)),
        0,
        (MOTION_FLAGS_mb)0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleB_460,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x60)),
        0,
        (MOTION_FLAGS_mb)0);
      ++pEm->r_no_2_FE;
      return;
    case 2u:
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
void __cdecl em3f_act_motion_179AC0(cEm3f *pEm)
{
  float pEma; // [esp+18h] [ebp+8h]
  float pEmb; // [esp+18h] [ebp+8h]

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
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x13)),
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
void __cdecl em3f_act_motion_179C30(cEm3f *pEm)
{
  float pEma; // [esp+18h] [ebp+8h]
  float pEmb; // [esp+18h] [ebp+8h]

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
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xF)),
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
void __cdecl em3f_act_motion_179DA0(cPlayer *a1)
{
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx

  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 && MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
        em3f_restorePlayerWeapon_171310((int)a1);
      }
      goto LABEL_6;
    }
  }
  else
  {
    GameAddPoint(LVADD_CRITICALHIT);
    em3fPlSEReset();
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    em3f_createKnifeObj_maybe_179520((int)a1);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6A)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cModel::setPos(a1, &a1->pEmCatch_3C0->pos_94);
    cModel::setAng(a1, &a1->pEmCatch_3C0->ang_A0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x22u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( pPL->Motion_1D8.Mot_frame_24 >= 35.0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    ++a1->r_no_2_FE;
  }
LABEL_6:
  em3fPlSECtrl(word_7F94B0);
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}
// 7F94B0: using guessed type unsigned __int16 word_7F94B0[16];

//======================================================================
// em3f_act_motion_179FB0
// FO: 0x001793B0 | RVA: 0x00179FB0 | VA: 0x00579FB0 | address: VERIFIED
// 1.1.0 FO: 0x00179490 | RVA: 0x0017A090 | VA: 0x0057A090 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17A590
//======================================================================
void __cdecl em3f_act_motion_179FB0(cPlayer *a1)
{
  uint8_t r_no_2_FE; // al
  cEm *pEmCatch_3C0; // eax
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 0xA )
      goto LABEL_8;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    PlSetFace(FACE_SURPRISE);
    em3f_createKnifeObj_maybe_179520((int)a1);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x67)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cModel::setPos(a1, &a1->pEmCatch_3C0->pos_94);
    cModel::setAng(a1, &a1->pEmCatch_3C0->ang_A0);
    em3fPlSEReset();
    a1->r_no_2_FE = 0xA;
  }
  MotionMove(a1, 0);
  a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
  pEmCatch_3C0 = pPL->pEmCatch_3C0;
  if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x18 )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
    em3f_restorePlayerWeapon_171310((int)a1);
  }
LABEL_8:
  em3fPlSECtrl(word_7F9504);
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}
// 7F9504: using guessed type unsigned __int16 word_7F9504[4];

//======================================================================
// em3f_act_motion_17A170
// FO: 0x00179570 | RVA: 0x0017A170 | VA: 0x0057A170 | address: VERIFIED
// 1.1.0 FO: 0x00179650 | RVA: 0x0017A250 | VA: 0x0057A250 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17A9E0
//======================================================================
void __cdecl em3f_act_motion_17A170(cPlayer *a1)
{
  int r_no_2_FE; // eax
  BOOL v2; // edi
  cEm *pEmCatch_3C0; // eax
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3f_helper_1705F0(a1);
      em3f_createKnifeObj_maybe_179520((int)a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x20u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em3fPlSEReset();
      a1->r_no_2_FE = 0xA;
      goto LABEL_3;
    case 0xA:
    case 0x14:
    case 0x1E:
LABEL_3:
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      v2 = MotionMove(a1, 0) != 0;
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x19 || v2 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
        em3f_restorePlayerWeapon_171310((int)a1);
      }
      break;
    default:
      break;
  }
  em3fPlSECtrl(word_7F950C);
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}
// 7F950C: using guessed type unsigned __int16 word_7F950C[10];

//======================================================================
// em3f_act_motion_17A380
// FO: 0x00179780 | RVA: 0x0017A380 | VA: 0x0057A380 | address: VERIFIED
// 1.1.0 FO: 0x00179860 | RVA: 0x0017A460 | VA: 0x0057A460 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: em3f_act_motion_17AD80
//======================================================================
void __cdecl em3f_act_motion_17A380(cPlayer *a1)
{
  uint8_t r_no_2_FE; // al
  cEm *pEmCatch_3C0; // eax
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 0xA && r_no_2_FE != 0x14 )
      goto LABEL_9;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x69)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cModel::setPos(a1, &a1->pEmCatch_3C0->pos_94);
    cModel::setAng(a1, &a1->pEmCatch_3C0->ang_A0);
    em3f_createKnifeObj_maybe_179520((int)a1);
    em3fPlSEReset();
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, LOBYTE(pPL->pEmCatch_3C0[1].ang_A0.z), 0x21u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->r_no_2_FE = 0xA;
  }
  MotionMove(a1, 0);
  a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
  pEmCatch_3C0 = pPL->pEmCatch_3C0;
  if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x1A )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
    em3f_restorePlayerWeapon_171310((int)a1);
  }
LABEL_9:
  em3fPlSECtrl(word_7F9520);
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}
// 7F9520: using guessed type unsigned __int16 word_7F9520[4];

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
void __cdecl em3f_act_motion_17A590(cEm3f *pEm)
{
  uint8_t r_no_2_FE; // al
  float z; // eax
  cParts *PartsPtr; // eax
  int v4; // eax
  uint32_t v5; // eax
  unsigned int v6; // ecx
  __int16 v7; // ax
  float y; // edx
  float v9; // eax
  float v10; // [esp+18h] [ebp-14h]
  Vec newAng; // [esp+1Ch] [ebp-10h] BYREF

  pEm->Be_flg_408 |= 0x10000u;
  r_no_2_FE = pEm->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 0xA )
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
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x2F)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x52)),
      1u,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleB_460,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x5D)),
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
  v4 = (int)v10;
  flt_850270 = v10 - (double)v4;
  LifeDownSet2(pPL, v4, 0, 1u);
  if ( pG->playerHpCur_4FB4 > 1 )
    PlGachaMove();
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Mot_frame_24 >= 120.0 )
  {
    v5 = PlGachaGet();
    v6 = 5 * pG->dynamicDifficultyLevel_4F98 + 0x28;
    if ( v6 > 0x5A )
      v6 = 0x5A;
    if ( v5 < v6 || (v7 = 0x19, pG->playerHpCur_4FB4 <= 1) )
      v7 = 0x1A;
    em3f_changeAction_171980(v7, 0, (int)pEm);
  }
LABEL_14:
  y = pEm->pos_94.y;
  v9 = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = y;
  pEm->Catch_at_adj_3B0.z = v9;
  if ( pEm->MoveTimer_478 >= 101.0 && (++pEm->EyeInMouthEfctCtr_4B2 & 1) != 0 )
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_4B0, 0xAu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
}
// 850270: using guessed type float flt_850270;

//======================================================================
// em3f_act_motion_17A9E0
// FO: 0x00179DE0 | RVA: 0x0017A9E0 | VA: 0x0057A9E0 | address: VERIFIED
// 1.1.0 FO: 0x00179EC0 | RVA: 0x0017AAC0 | VA: 0x0057AAC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_17A9E0(cEm3f *pEm)
{
  float z; // eax

  pEm->Be_flg_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x30)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleR_45C,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x53)),
        1u,
        (MOTION_FLAGS_mb)0);
      MotSetObj41(
        pEm->NowActNo_4A0,
        (cObj41 *)pEm->pTentacleB_460,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x5E)),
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
    case 0xAu:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 35.0 )
      {
        LifeDownSet2(pEm, 0x4B, 0, 0);
        pEm->r_no_2_FE = 0x14;
      }
      break;
    case 0x14u:
      MotionMove(pEm, 0);
      if ( pEm->MoveTimer_478 >= 70.0 )
        pEm->r_no_2_FE = 0x1E;
      break;
    case 0x1Eu:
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
void __cdecl em3f_act_motion_17AD80(cEm3f *pEm)
{
  uint8_t r_no_2_FE; // al
  float z; // eax

  pEm->Be_flg_408 |= 0x10000u;
  r_no_2_FE = pEm->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 0xA )
    {
      if ( r_no_2_FE == 0x14 )
        MotionMove(pEm, 0);
      goto LABEL_8;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x31)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleR_45C,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x54)),
      1u,
      (MOTION_FLAGS_mb)0);
    MotSetObj41(
      pEm->NowActNo_4A0,
      (cObj41 *)pEm->pTentacleB_460,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x5F)),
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
void __cdecl em3f_helper_17AFF0(cEm *pEm)
{
  float z; // edx
  bool v2; // zf
  Vec newAng; // [esp+4h] [ebp-10h] BYREF

  SetPlDamage(pEm, em3f_act_motion_179DA0);
  em3f_changeAction_171980(0x24, 0, (int)pEm);
  z = pEm->ang_A0.z;
  newAng.x = pEm->ang_A0.x;
  newAng.z = z;
  newAng.y = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
  cModel::setAng(pEm, &newAng);
  v2 = LOWORD(pEm[1].pos_94.y) == 0x10;
  LOBYTE(pEm[1].scale_AC.x) = 1;
  if ( v2 )
    pEm[1].scale_AC.y = 10.0;
}

//======================================================================
// em3f_act_motion_17B0B0
// FO: 0x0017A4B0 | RVA: 0x0017B0B0 | VA: 0x0057B0B0 | address: VERIFIED
// 1.1.0 FO: 0x0017A590 | RVA: 0x0017B190 | VA: 0x0057B190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em3f_act_motion_17B0B0(cEm3f *actionFuncParam)
{
  double v1; // st7
  int16_t v2; // ax
  int v3; // eax

  v1 = 0.0;
  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x37)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      sub_170240((int)actionFuncParam);
      sub_170290((int)actionFuncParam, 0xB, 0.0, 0, 0);
      sub_170290((int)actionFuncParam, 0x27, 1.0, 0, 0);
      GameAddPoint(LVADD_CRITICALHIT);
      v2 = actionFuncParam->OldActNo_4A2[0];
      if ( v2 == 0xB || v2 == 0x17 )
      {
        MotSetObj41(
          actionFuncParam->NowActNo_4A0,
          (cObj41 *)actionFuncParam->pTentacleR_45C,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x57)),
          1u,
          (MOTION_FLAGS_mb)0);
        sub_170290((int)actionFuncParam, 0x26, 10.0, 0, 0);
      }
      v1 = 0.0;
      actionFuncParam->MoveTimer_478 = 0.0;
      actionFuncParam->r_no_2_FE = 0xA;
      break;
    case 0xAu:
      if ( MotionMove(actionFuncParam, 0) )
      {
        MotionSetCore(
          actionFuncParam,
          &actionFuncParam->Motion_1D8,
          (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x38)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        actionFuncParam->r_no_2_FE = 0x14;
        switch ( pG->dynamicDifficultyLevel_4F98 )
        {
          case 0u:
          case 1u:
            v3 = 5;
            break;
          case 2u:
          case 3u:
            v3 = 4;
            break;
          case 4u:
          case 5u:
          case 6u:
            v3 = 3;
            break;
          case 7u:
          case 8u:
          case 9u:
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
    case 0x14u:
      if ( MotionMove(actionFuncParam, 0) )
      {
        if ( --actionFuncParam->FreeCtr_4BC <= 0 )
        {
          MotionSetCore(
            actionFuncParam,
            &actionFuncParam->Motion_1D8,
            (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x39)),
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
    case 0x1Eu:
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
// 7F953C: using guessed type float flt_7F953C;
// 850268: using guessed type float flt_850268;

