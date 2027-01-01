// pl0e/pl0e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 58 | FO 0x004F5610 .. 0x00700130

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_828648 = 800.0; // weak | EXE VA 0x00C24DE0 (1.1.0: 0x00C28648) VERIFIED
float flt_82864C = 1440.0; // weak | EXE VA 0x00C24DE4 (1.1.0: 0x00C2864C) VERIFIED
float flt_828650 = 600.0; // weak | EXE VA 0x00C24DE8 (1.1.0: 0x00C28650) VERIFIED
void (__cdecl *pl0e_R0_move_tbl[2])(cPl0e *a1) = { &pl0e_R0_Init, &pl0e_R0_Move }; // EXE VA 0x00C24DEC (1.1.0: 0x00C28654) LIKELY
void (__cdecl *pl0e_R1_move_tbl[7])(cPl0e *a1) = // EXE VA 0x00C24E00 (1.1.0: 0x00C28668) LIKELY
{
  &pl0e_R1_Wait,
  &pl0e_R1_Ride,
  &pl0e_R1_RailMove,
  &pl0e_R1_Jump,
  &pl0e_R1_Crash,
  &pl0e_R1_Sink,
  &pl0e_R1_JumpMiss
};
CAMERA g_pl0eCam = // EXE VA 0x00C24E20 (1.1.0: 0x00C28688) LIKELY
{
  { { -1.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  { { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  0.0,
  {
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 }
  },
  { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  0.0
};
float flt_828784 = 1.5707964; // weak | EXE VA 0x00C24F1C (1.1.0: 0x00C28784) VERIFIED
float flt_8287E0 = 1500.0; // weak | EXE VA 0x00C24F78 (1.1.0: 0x00C287E0) VERIFIED
Vec pos1 = { -1500.0, 0.0, -3000.0 }; // idb | EXE VA 0x00C24F7C (1.1.0: 0x00C287E4) LIKELY
Vec pos2 = { -1500.0, 0.0, -5000.0 }; // idb | EXE VA 0x00C24F8C (1.1.0: 0x00C287F4) LIKELY
float flt_828804 = 5000.0; // weak | EXE VA 0x00C24F9C (1.1.0: 0x00C28804) VERIFIED
Vec stru_828808 = { 0.0, 0.0, 5000.0 }; // idb | EXE VA 0x00C24FA0 (1.1.0: 0x00C28808) WEAK
int (__cdecl *funcs_8FB9A7[7])(cPlayer *a1) = // EXE VA 0x00C24FB0 (1.1.0: 0x00C28818) VERIFIED
{
  &plboat_R2_Ride,
  &plboat_R2_Move,
  &plboat_R2_Jump,
  &plboat_R2_Landing,
  &plboat_R2_Crash,
  &plboat_R2_Sink,
  &plboat_R2_JumpMiss
}; // weak
float flt_87D2CC; // weak | EXE VA 0x00C79A4C (1.1.0: 0x00C7D2CC) VERIFIED
int dword_87D2D0; // weak | EXE VA 0x00C79A50 (1.1.0: 0x00C7D2D0) VERIFIED
float flt_87D2D4; // weak | EXE VA 0x00C79A54 (1.1.0: 0x00C7D2D4) VERIFIED

//======================================================================
// pl0f_readDirectionKeys_4F6210
// FO: 0x004F5610 | RVA: 0x004F6210 | VA: 0x008F6210 | address: VERIFIED
// 1.1.0 FO: 0x004F6880 | RVA: 0x004F7480 | VA: 0x008F7480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall pl0f_readDirectionKeys_4F6210(_DWORD *this)
{
  char lo; // dl
  int result; // eax

  lo = Key.btn_on_18.lo;
  if ( (Key.btn_on_18.lo & 1) != 0 )
  {
    *(this + 0x120) |= 1u;
    lo = Key.btn_on_18.lo;
  }
  if ( (lo & 2) != 0 )
  {
    *(this + 0x120) |= 2u;
    lo = Key.btn_on_18.lo;
  }
  if ( (lo & 8) != 0 )
  {
    *(this + 0x120) |= 4u;
    lo = Key.btn_on_18.lo;
  }
  result = 0;
  if ( (lo & 4) != 0 )
    *(this + 0x120) |= 8u;
  return result;
}

//======================================================================
// sub_4F6290
// FO: 0x004F5690 | RVA: 0x004F6290 | VA: 0x008F6290 | address: VERIFIED
// 1.1.0 FO: 0x004F6900 | RVA: 0x004F7500 | VA: 0x008F7500 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_4F6290(_DWORD *this)
{
  *(this + 0x120) |= 1u;
}

//======================================================================
// cPl0e::setPos
// FO: 0x004F56A0 | RVA: 0x004F62A0 | VA: 0x008F62A0 | address: VERIFIED
// 1.1.0 FO: 0x004F6910 | RVA: 0x004F7510 | VA: 0x008F7510 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0e::setPos(cPl0e *this, Vec *pos, float ang)
{
  Vec *p_pos_94; // edi
  float z; // edx

  this->pos_94 = *pos;
  p_pos_94 = &this->pos_94;
  this->pos_old_110.x = pos->x;
  this->pos_old_110.y = pos->y;
  z = pos->z;
  this->ang_A0.y = ang;
  this->ang_A0.x = 0.0;
  this->ang_A0.z = 0.0;
  this->pos_old_110.z = z;
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, p_pos_94);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, this, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
}

//======================================================================
// pl0e_R0_Move
// FO: 0x004F5770 | RVA: 0x004F6370 | VA: 0x008F6370 | address: VERIFIED
// 1.1.0 FO: 0x004F69E0 | RVA: 0x004F75E0 | VA: 0x008F75E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R0_Move(cPl0e *a1)
{
  pl0e_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// pl0e_R1_Ride
// FO: 0x004F57A0 | RVA: 0x004F63A0 | VA: 0x008F63A0 | address: VERIFIED
// 1.1.0 FO: 0x004F6A10 | RVA: 0x004F7610 | VA: 0x008F7610 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_Ride(cPl0e *a1)
{
  _DWORD *pFile_380; // eax
  uint8_t id_100; // cl

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->pos_94.x = 0.0;
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_478, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    id_100 = a1->id_100;
    a1->pos_94.y = -26663.0;
    a1->ang_A0.y = 2.2;
    a1->SndHandleId_508 = SndCall(8u, 0xAu, &a1->pos_94, id_100, 0, a1);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_478, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_478, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_478, a1);
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
LABEL_7:
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0eGetBoatDir
// FO: 0x004F5920 | RVA: 0x004F6520 | VA: 0x008F6520 | address: VERIFIED
// 1.1.0 FO: 0x004F6B90 | RVA: 0x004F7790 | VA: 0x008F7790 | code: same
// called by: pl0eBoatControl
//======================================================================
void __usercall pl0eGetBoatDir(cPl0e *a1@<esi>)
{
  double v1; // st7
  double v2; // st7
  float src; // [esp+Ch] [ebp-14h]
  float v4; // [esp+Ch] [ebp-14h]
  float dst_dir; // [esp+Ch] [ebp-14h]
  float v6; // [esp+Ch] [ebp-14h]
  Vec a_b; // [esp+10h] [ebp-10h] BYREF

  PSVECSubtract(&a1->pos_94, &a1->pos_old_110, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  v4 = SQRTF(src) / pG->deltaTime_70;
  a1->field_460 = v4;
  if ( v4 <= 100.0 )
  {
    v1 = a1->field_464 * 0.8999999761581421;
  }
  else
  {
    dst_dir = atan2f(a_b.z, a_b.x);
    a1->field_464 = dst_dir;
    v1 = Muku2(a1->ang_A0.y, dst_dir, 3.1415927);
  }
  a1->field_464 = v1;
  v2 = a1->field_464;
  if ( v2 < 0.0 )
    v2 = -v2;
  v6 = v2;
  a1->field_468 = v6;
}

//======================================================================
// pl0eBoatRoll
// FO: 0x004F5A50 | RVA: 0x004F6650 | VA: 0x008F6650 | address: VERIFIED
// 1.1.0 FO: 0x004F6CC0 | RVA: 0x004F78C0 | VA: 0x008F78C0 | code: same
// called by: pl0eBoatControl
//======================================================================
void __usercall pl0eBoatRoll(cPl0e *a1@<esi>)
{
  double v1; // st7
  double v2; // st7
  float v3; // [esp+Ch] [ebp-48h]
  float v4; // [esp+Ch] [ebp-48h]
  float v5; // [esp+Ch] [ebp-48h]
  float v6; // [esp+Ch] [ebp-48h]
  float v7; // [esp+Ch] [ebp-48h]
  float v8; // [esp+10h] [ebp-44h]
  float v9; // [esp+10h] [ebp-44h]
  float v10; // [esp+10h] [ebp-44h]
  float v11; // [esp+10h] [ebp-44h]
  float v12; // [esp+10h] [ebp-44h]
  Vec a2; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( a1->field_468 >= 1.570796370506287 )
  {
    v1 = a1->field_454 * 0.8999999761581421;
  }
  else
  {
    v8 = a1->field_460 * 0.009999999776482582;
    if ( v8 > 1.0 )
      v8 = 1.0;
    v9 = a1->field_464 * 0.300000011920929 * v8;
    v1 = v9 * 0.1000000014901161 + a1->field_454 * 0.8999999761581421;
  }
  a1->field_454 = v1;
  a1->field_44C = fRand0_1() * 0.3926990926265717 + 0.09817477315664291 + a1->field_44C;
  PSMTXRotRad(m, 0x7A, a1->field_454);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
  if ( a1->field_468 >= 1.570796370506287 )
  {
    v2 = a1->field_458 * 0.8999999761581421;
  }
  else
  {
    v10 = a1->field_460 * 0.004999999888241291;
    if ( v10 > 1.0 )
      v10 = 1.0;
    v11 = v10 * -0.1963495463132858;
    v2 = v11 * 0.1000000014901161 + a1->field_458 * 0.8999999761581421;
  }
  a1->field_458 = v2;
  v12 = a1->field_458;
  v3 = fRand0_1() * 0.3926990926265717 + 0.09817477315664291 + a1->field_450;
  a1->field_450 = v3;
  v4 = sin(v3);
  v5 = v4 * 0.01227184664458036 + v12;
  PSMTXRotRad(m, 0x78, v5);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
  v6 = sin(a1->field_42C);
  a2.x = v6 * a1->field_420.x;
  a2.y = 0.0;
  v7 = sin(a1->field_434);
  a2.z = v7 * a1->field_420.z;
  PSVECScale(&a1->field_420, &a1->field_420, 0.95999998);
  a1->field_42C = a1->field_42C + 0.3141592741012573;
  a1->field_434 = a1->field_434 + 0.3490658601125081;
  RotMatrix(m, &a2);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
}

//======================================================================
// pl0eRideActEvtCk
// FO: 0x004F5D10 | RVA: 0x004F6910 | VA: 0x008F6910 | address: VERIFIED
// 1.1.0 FO: 0x004F6F80 | RVA: 0x004F7B80 | VA: 0x008F7B80 | code: same
// called by: nobody found
//======================================================================
void __thiscall pl0eRideActEvtCk(cPl0e *this)
{
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
    Muku(&pPL->pos_94, &this->pos_94, pPL->ang_A0.y, 3.1415927);
}

//======================================================================
// pl0eScrAdjust
// FO: 0x004F5D70 | RVA: 0x004F6970 | VA: 0x008F6970 | address: VERIFIED
// 1.1.0 FO: 0x004F6FE0 | RVA: 0x004F7BE0 | VA: 0x008F7BE0 | code: same
// called by: pl0eBoatControl
//======================================================================
void __cdecl pl0eScrAdjust(cPl0e *a1)
{
  float x; // ecx
  float y; // edx
  Vec *p_pos_94; // esi
  float z; // ecx
  Vec b; // [esp+10h] [ebp-28h] BYREF
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pNorm; // [esp+28h] [ebp-10h] BYREF

  x = a1->pos_94.x;
  pNorm.x = 0.0;
  y = a1->pos_94.y;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  p_pos_94 = &a1->pos_94;
  a.x = x;
  z = a1->pos_94.z;
  a.y = y;
  a.z = z;
  cSatMgr::adjust(&SatMgr, &pNorm, &a1->pos_old_110, &a, 600.0, 0x2081u, 0);
  if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
  {
    PSVECSubtract(&a, p_pos_94, &b);
    b.y = 0.0;
    if ( 0.0 != b.x || b.z != 0.0 )
      PSVECAdd(p_pos_94, &b, p_pos_94);
  }
}

//======================================================================
// plboat_R2_Ride
// FO: 0x004F5E90 | RVA: 0x004F6A90 | VA: 0x008F6A90 | address: VERIFIED
// 1.1.0 FO: 0x004F7100 | RVA: 0x004F7D00 | VA: 0x008F7D00 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_Ride(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  _DWORD *v2; // eax
  cPlBody *Body_7E4; // eax
  cPlayer *v4; // eax

  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    a1->m_Blend_550 = 0.0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->Waist_7E0->field_4 = 0.0;
    v2 = a1->pFile_380;
    a1->be_flag_4 |= 0x200000u;
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)v2 + v2[7]);
    a1->setRightHand(a1, 1);
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x15]);
    a1->setLeftHand(a1, 1);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    Body_7E4 = a1->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
    ++a1->r_no_3_FF;
  }
  if ( MotionMove(a1, 0) )
  {
    v4 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v4->r_no_1_FD = 0x10F;
    v4->r_no_3_FF = 0;
  }
}

//======================================================================
// plboat_R2_Sink
// FO: 0x004F6010 | RVA: 0x004F6C10 | VA: 0x008F6C10 | address: VERIFIED
// 1.1.0 FO: 0x004F7280 | RVA: 0x004F7E80 | VA: 0x008F7E80 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_Sink(cPlayer *a1)
{
  _DWORD *pFile_380; // eax

  if ( !a1->r_no_3_FF )
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    a1->m_Blend_550 = 0.0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pG->playerHpCur_4FB4 = 0;
    ++a1->r_no_3_FF;
    goto LABEL_5;
  }
  if ( a1->r_no_3_FF == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// plboat_R2_JumpMiss
// FO: 0x004F60F0 | RVA: 0x004F6CF0 | VA: 0x008F6CF0 | address: VERIFIED
// 1.1.0 FO: 0x004F7360 | RVA: 0x004F7F60 | VA: 0x008F7F60 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_JumpMiss(cPlayer *a1)
{
  _DWORD *pFile_380; // eax

  if ( !a1->r_no_3_FF )
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x22]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    a1->m_Blend_550 = 0.0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pG->playerHpCur_4FB4 = 0;
    ++a1->r_no_3_FF;
    goto LABEL_5;
  }
  if ( a1->r_no_3_FF == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// plboatBlendMotSet
// FO: 0x004F61D0 | RVA: 0x004F6DD0 | VA: 0x008F6DD0 | address: VERIFIED
// 1.1.0 FO: 0x004F7440 | RVA: 0x004F8040 | VA: 0x008F8040 | code: same
// called by: plboat_R2_Landing, plboat_R2_Move
//======================================================================
void __usercall plboatBlendMotSet(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2@<edx>,
        int a3@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7)
{
  double v7; // st7
  char v10; // al
  double v11; // st7
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]
  int v14; // [esp+Ch] [ebp-4h]

  v7 = *(float *)(a3 + 0x550);
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x1D8),
    a2,
    a1,
    *(_BYTE *)(a3 + 0x549),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x544),
    0);
  if ( *(float *)(a3 + 0x550) >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x474),
    pMot,
    pSeq,
    *(_BYTE *)(a3 + 0x549),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x544),
    0);
  *(_DWORD *)(a3 + 0x2A8) = a3 + 0x474;
  v12 = v7;
  *(float *)(a3 + 0x53C) = v12 * 0.00390625;
  v10 = *(_BYTE *)(a3 + 0x549);
  if ( v10 )
    *(_BYTE *)(a3 + 0x549) = v10 - 1;
  v13 = pG->deltaTime_70 + *(float *)(a3 + 0x544);
  v11 = v13;
  v14 = *(unsigned __int16 *)(a3 + 0x294);
  *(float *)(a3 + 0x544) = v11;
  if ( (double)v14 <= v11 )
    *(float *)(a3 + 0x544) = 0.0;
}

//======================================================================
// subBlendMotSet
// FO: 0x004F6310 | RVA: 0x004F6F10 | VA: 0x008F6F10 | address: VERIFIED
// 1.1.0 FO: 0x004F7580 | RVA: 0x004F8180 | VA: 0x008F8180 | code: same
// called by: subBoatLanding, subBoatRun
//======================================================================
void __usercall subBlendMotSet(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2@<edx>,
        int a3@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7)
{
  double v7; // st7
  char v10; // al
  double v11; // st7
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]
  int v14; // [esp+Ch] [ebp-4h]

  v7 = *(float *)(a3 + 0x444);
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x1D8),
    a2,
    a1,
    *(_BYTE *)(a3 + 0x439),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x434),
    0);
  if ( *(float *)(a3 + 0x444) >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x48C),
    pMot,
    pSeq,
    *(_BYTE *)(a3 + 0x439),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x434),
    0);
  *(_DWORD *)(a3 + 0x2A8) = a3 + 0x48C;
  v12 = v7;
  *(float *)(a3 + 0x554) = v12 * 0.00390625;
  v10 = *(_BYTE *)(a3 + 0x439);
  if ( v10 )
    *(_BYTE *)(a3 + 0x439) = v10 - 1;
  v13 = pG->deltaTime_70 + *(float *)(a3 + 0x434);
  v11 = v13;
  v14 = *(unsigned __int16 *)(a3 + 0x294);
  *(float *)(a3 + 0x434) = v11;
  if ( (double)v14 <= v11 )
    *(float *)(a3 + 0x434) = 0.0;
}

//======================================================================
// plOnJet
// FO: 0x004F6450 | RVA: 0x004F7050 | VA: 0x008F7050 | address: VERIFIED
// 1.1.0 FO: 0x004F76C0 | RVA: 0x004F82C0 | VA: 0x008F82C0 | code: same
// called by: plboat_R2_Crash, plboat_R2_Jump, plboat_R2_Landing, plboat_R2_Move
//======================================================================
int __usercall plOnJet@<eax>(cPlayer *a1@<esi>)
{
  cPl0f *m_pBoat_55C; // edx
  cPl0f *v2; // eax
  float z; // edx
  Vec src; // [esp+0h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(m_pBoat_55C->mat_C, &src, &a1->pos_94);
  PSMTXCopy(a1->m_pBoat_55C->mat_C, a1->mat_C);
  v2 = a1->m_pBoat_55C;
  a1->ang_A0.x = v2->ang_A0.x;
  a1->ang_A0.y = v2->ang_A0.y;
  z = v2->ang_A0.z;
  a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a1->m_SubMot_474.Mot_flag_44 |= 0x40000000u;
  a1->ang_A0.z = z;
  return 0x40000000;
}

//======================================================================
// subBoatSink
// FO: 0x004F6510 | RVA: 0x004F7110 | VA: 0x008F7110 | address: VERIFIED
// 1.1.0 FO: 0x004F7780 | RVA: 0x004F8380 | VA: 0x008F8380 | code: same
// address taken by: pl0e_R1_Sink
//======================================================================
void __cdecl subBoatSink()
{
  cSubChar *v0; // esi
  char *pFile_380; // ecx
  int r_no_2_FE; // eax
  void *pFile2_384; // ecx

  v0 = pSUB;
  pFile_380 = (char *)pSUB->pEmCatch_3C0->pFile_380;
  r_no_2_FE = pSUB->r_no_2_FE;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    v0->pos_94.x = 0.0;
    v0->pos_94.y = 0.0;
    v0->pos_94.z = 0.0;
    v0->ang_A0.x = 0.0;
    v0->ang_A0.y = 0.0;
    v0->ang_A0.z = 0.0;
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)&pFile_380[*((_DWORD *)pFile_380 + 0x2F)],
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++v0->r_no_2_FE;
  }
  MotionMove(v0, 0);
LABEL_6:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatJumpMiss
// FO: 0x004F65F0 | RVA: 0x004F71F0 | VA: 0x008F71F0 | address: VERIFIED
// 1.1.0 FO: 0x004F7860 | RVA: 0x004F8460 | VA: 0x008F8460 | code: same
// address taken by: pl0e_R1_JumpMiss
//======================================================================
void __cdecl subBoatJumpMiss()
{
  cSubChar *v0; // esi
  char *pFile_380; // ecx
  int r_no_2_FE; // eax
  void *pFile2_384; // ecx

  v0 = pSUB;
  pFile_380 = (char *)pSUB->pEmCatch_3C0->pFile_380;
  r_no_2_FE = pSUB->r_no_2_FE;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    v0->pos_94.x = 0.0;
    v0->pos_94.y = 0.0;
    v0->pos_94.z = 0.0;
    v0->ang_A0.x = 0.0;
    v0->ang_A0.y = 0.0;
    v0->ang_A0.z = 0.0;
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)&pFile_380[*((_DWORD *)pFile_380 + 0x30)],
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++v0->r_no_2_FE;
  }
  MotionMove(v0, 0);
LABEL_6:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subOnJet
// FO: 0x004F66D0 | RVA: 0x004F72D0 | VA: 0x008F72D0 | address: VERIFIED
// 1.1.0 FO: 0x004F7940 | RVA: 0x004F8540 | VA: 0x008F8540 | code: same
// called by: subBoatCrash, subBoatJump, subBoatLanding, subBoatRun
//======================================================================
int __usercall subOnJet@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
  int result; // eax
  int v3; // edx
  Vec src; // [esp+4h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])(a1 + 3), &src, (Vec *)(a2 + 0x25));
  PSMTXCopy((const float (*)[4])(a1 + 3), (float (*)[4])(a2 + 3));
  TransMatrix((float (*)[4])(a2 + 3), (Vec *)(a2 + 0x25));
  a2[0x28] = a1[0x28];
  a2[0x29] = a1[0x29];
  v3 = a1[0x2A];
  a2[0x87] |= 0x40000000u;
  a2[0x2A] = v3;
  return result;
}

//======================================================================
// cPl0e::setRail
// FO: 0x004F6780 | RVA: 0x004F7380 | VA: 0x008F7380 | address: VERIFIED
// 1.1.0 FO: 0x004F79F0 | RVA: 0x004F85F0 | VA: 0x008F85F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0e::setRail(cPl0e *this, PATH_HEADER *pPath)
{
  cObj00 *v3; // eax

  v3 = SetObj00(
         (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         0,
         0);
  this->ptr_48C = v3;
  if ( v3 )
  {
    this->deltaTimeRelated_498 = 0.0;
    this->deltaTimeRelated_494 = flt_828648;
    this->ptr_490 = pPath;
    LOWORD(this->ptr_4A0) = 0;
    this->deltaTimeRelated_49C = PathGetLength(pPath);
    this->field_4A4 = this->pos_94;
    this->field_4B0 = this->pos_94;
  }
}
// 828648: using guessed type float flt_828648;

//======================================================================
// cPl0e::stopEngine
// FO: 0x004F6870 | RVA: 0x004F7470 | VA: 0x008F7470 | address: VERIFIED
// 1.1.0 FO: 0x004F7AE0 | RVA: 0x004F86E0 | VA: 0x008F86E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0e::stopEngine(cPl0e *this)
{
  SndStop(this->SndHandleId_508, 0);
}

//======================================================================
// pl0ePathGetTarget
// FO: 0x004F6890 | RVA: 0x004F7490 | VA: 0x008F7490 | address: VERIFIED
// 1.1.0 FO: 0x004F7B00 | RVA: 0x004F8700 | VA: 0x008F8700 | code: same
// called by: pl0eCamMove, pl0ePathMove
//======================================================================
void __usercall pl0ePathGetTarget(cPl0e *a1@<ecx>, Vec *a2@<esi>)
{
  cModel *ptr_48C; // edx
  PATH_HEADER *ptr_490; // [esp-8h] [ebp-28h]
  float dist; // [esp+0h] [ebp-20h]
  uint16_t pPntNo[2]; // [esp+Ch] [ebp-14h] BYREF
  Vec pPos; // [esp+10h] [ebp-10h] BYREF

  ptr_48C = a1->ptr_48C;
  if ( ptr_48C )
  {
    *(float *)pPntNo = a1->deltaTimeRelated_498 + 15000.0;
    if ( a1->deltaTimeRelated_49C > (double)*(float *)pPntNo )
    {
      dist = *(float *)pPntNo;
      ptr_490 = a1->ptr_490;
      *(float *)pPntNo = 0.0;
      PathGetPosEm(ptr_490, ptr_48C, dist, pPntNo, &pPos);
      a2->x = pPos.x;
      a2->z = pPos.z;
    }
  }
}

//======================================================================
// pl0eSlopeControl
// FO: 0x004F6940 | RVA: 0x004F7540 | VA: 0x008F7540 | address: VERIFIED
// 1.1.0 FO: 0x004F7BB0 | RVA: 0x004F87B0 | VA: 0x008F87B0 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
int __usercall pl0eSlopeControl@<eax>(cPl0e *a1@<esi>)
{
  GLOBAL_WK *v1; // eax
  float Floor; // [esp+Ch] [ebp-54h]
  float v4; // [esp+10h] [ebp-50h]
  float v5; // [esp+14h] [ebp-4Ch]
  float v6; // [esp+18h] [ebp-48h]
  float v7; // [esp+1Ch] [ebp-44h]
  float v8; // [esp+1Ch] [ebp-44h]
  Vec src; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  PSMTXRotRad(m, 0x79, a1->ang_A0.y);
  TransMatrix(m, &a1->pos_94);
  v1 = pG;
  v7 = a1->field_4CC - pG->deltaTime_70 * 15.0;
  a1->field_4CC = v7;
  a1->pos_94.y = v7 * v1->deltaTime_70 + a1->pos_94.y;
  src.x = 200.0;
  src.y = 0.0;
  src.z = 1500.0;
  PSMTXMultVec(m, &src, &src);
  Floor = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  src.x = -200.0;
  src.y = 0.0;
  src.z = 1500.0;
  PSMTXMultVec(m, &src, &src);
  v4 = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  src.x = 200.0;
  src.y = 0.0;
  src.z = -1500.0;
  PSMTXMultVec(m, &src, &src);
  v5 = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  src.x = -200.0;
  src.y = 0.0;
  src.z = -1500.0;
  PSMTXMultVec(m, &src, &src);
  v6 = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  if ( v4 > (double)Floor )
    Floor = v4;
  if ( v6 > (double)v5 )
    v5 = v6;
  v8 = (v5 + Floor) * 0.5;
  if ( v8 <= (double)a1->pos_94.y )
    return 1;
  a1->field_4CC = 0.0;
  a1->pos_94.y = v8;
  return 0;
}

//======================================================================
// pl0eBlendMotSet
// FO: 0x004F6C10 | RVA: 0x004F7810 | VA: 0x008F7810 | address: VERIFIED
// 1.1.0 FO: 0x004F7E80 | RVA: 0x004F8A80 | VA: 0x008F8A80 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
void __usercall pl0eBlendMotSet(
        unsigned __int16 *a1@<edx>,
        cPl0e *a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  double v7; // st7
  float v10; // [esp+10h] [ebp-8h]

  v7 = a2->field_510;
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(a2, &a2->Motion_1D8, a3, a1, (int)a2->field_514, (MOTION_FLAGS_mb)4u, a2->field_518, 0);
  if ( a2->field_510 >= 0.0 )
  {
    a4 = a5;
    a6 = a7;
  }
  MotionSetCore(a2, &a2->motionInfo_520, a4, a6, (int)a2->field_514, (MOTION_FLAGS_mb)4u, a2->field_518, 0);
  a2->pMotionB_2A8 = &a2->motionInfo_520;
  v10 = v7;
  a2->motionInfo_520.Brate_C8 = v10 * 0.00390625;
  if ( a2->field_514 > 0.0 )
    a2->field_514 = a2->field_514 - pG->deltaTime_70;
  a2->field_518 = pG->deltaTime_70 + a2->field_518;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->field_518 )
    a2->field_518 = 0.0;
}

//======================================================================
// pl0eJumpCk
// FO: 0x004F6DB0 | RVA: 0x004F79B0 | VA: 0x008F79B0 | address: VERIFIED
// 1.1.0 FO: 0x004F8020 | RVA: 0x004F8C20 | VA: 0x008F8C20 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
uint32_t __cdecl pl0eJumpCk(cPl0e *a1)
{
  float x; // edx
  float v3; // ecx
  float z; // edx
  float v5; // eax
  double v6; // st7
  Vec a2; // [esp+0h] [ebp-1Ch] BYREF
  Vec a3; // [esp+Ch] [ebp-10h] BYREF

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  x = a1->pos_94.x;
  a2.y = a1->pos_94.y;
  v3 = a1->pos_94.x;
  a2.x = x;
  z = a1->pos_94.z;
  a2.y = a2.y + 1000.0;
  a2.z = z;
  v5 = a1->pos_94.z;
  v6 = a1->pos_94.y - 10000.0;
  a3.x = v3;
  a3.y = v6;
  a3.z = v5;
  return (cSatMgr::hitCheck2(&SatMgr, &a2, &a3, 0, 0, 0, 0) >> 0x13) & 1;
}

//======================================================================
// pl0eCrashCk
// FO: 0x004F6E90 | RVA: 0x004F7A90 | VA: 0x008F7A90 | address: VERIFIED
// 1.1.0 FO: 0x004F8100 | RVA: 0x004F8D00 | VA: 0x008F8D00 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
uint32_t __cdecl pl0eCrashCk(cPl0e *a1)
{
  float *v2; // esi
  Vec src; // [esp+0h] [ebp-1Ch] BYREF
  Vec dst; // [esp+Ch] [ebp-10h] BYREF

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  src.x = 400.0;
  v2 = a1->mat_C[0];
  src.y = 1000.0;
  src.z = 0.0;
  dst.x = 400.0;
  dst.y = 1000.0;
  dst.z = 3500.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) & 0x800) != 0 )
    return 1;
  src.x = -400.0;
  src.y = 1000.0;
  src.z = 0.0;
  dst.x = -400.0;
  dst.y = 1000.0;
  dst.z = 3500.0;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
  if ( (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) & 0x800) != 0 )
    return 1;
  src.x = 0.0;
  src.y = 1000.0;
  dst.y = 1000.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 3500.0;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
  return (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) >> 0xB) & 1;
}

//======================================================================
// pl0eSinkCk
// FO: 0x004F7080 | RVA: 0x004F7C80 | VA: 0x008F7C80 | address: VERIFIED
// 1.1.0 FO: 0x004F82F0 | RVA: 0x004F8EF0 | VA: 0x008F8EF0 | code: same
// called by: pl0e_R1_Jump
//======================================================================
BOOL __thiscall pl0eSinkCk(cPl0e *this)
{
  return pG->playerHpCur_4FB4 > 0 && this->field_4D8 <= 0.0;
}

//======================================================================
// pl0eJumpMissCk
// FO: 0x004F70B0 | RVA: 0x004F7CB0 | VA: 0x008F7CB0 | address: VERIFIED
// 1.1.0 FO: 0x004F8320 | RVA: 0x004F8F20 | VA: 0x008F8F20 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
uint32_t __cdecl pl0eJumpMissCk(cPl0e *a1)
{
  float x; // edx
  float v3; // ecx
  float z; // edx
  float v5; // eax
  double v6; // st7
  Vec a2; // [esp+0h] [ebp-1Ch] BYREF
  Vec a3; // [esp+Ch] [ebp-10h] BYREF

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  x = a1->pos_94.x;
  a2.y = a1->pos_94.y;
  v3 = a1->pos_94.x;
  a2.x = x;
  z = a1->pos_94.z;
  a2.y = a2.y + 1000.0;
  a2.z = z;
  v5 = a1->pos_94.z;
  v6 = a1->pos_94.y - 10000.0;
  a3.x = v3;
  a3.y = v6;
  a3.z = v5;
  return (cSatMgr::hitCheck2(&SatMgr, &a2, &a3, 0, 0, 0, 0) >> 0xD) & 1;
}

//======================================================================
// pl0eWaveMove
// FO: 0x004F7190 | RVA: 0x004F7D90 | VA: 0x008F7D90 | address: VERIFIED
// 1.1.0 FO: 0x004F8400 | RVA: 0x004F9000 | VA: 0x008F9000 | code: same
// called by: cPl0e::move
//======================================================================
void __usercall pl0eWaveMove(cPl0e *a1@<esi>)
{
  float v1; // [esp+0h] [ebp-14h]
  Vec src; // [esp+4h] [ebp-10h] BYREF

  if ( a1->ptr_484 )
  {
    v1 = a1->field_4D8 / 96000.0 * 4000.0 + 4000.0;
    if ( v1 < 4000.0 )
      v1 = 4000.0;
    src.x = 0.0;
    src.y = 0.0;
    src.z = -v1;
    PSMTXMultVec(a1->mat_C, &src, &src);
    a1->ptr_484->pos_94 = src;
    a1->ptr_484->ang_A0 = a1->ang_A0;
  }
}

//======================================================================
// cPl0e::move
// FO: 0x004F7290 | RVA: 0x004F7E90 | VA: 0x008F7E90 | address: VERIFIED
// 1.1.0 FO: 0x004F8500 | RVA: 0x004F9100 | VA: 0x008F9100 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0e::move(cPl0e *this)
{
  WORD curRoomId_4FAC; // ax

  this->flags_408 &= ~1u;
  this->field_41C = this->ang_A0.y;
  pl0e_R0_move_tbl[this->r_no_0_FC](this);
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC != 0x10D && curRoomId_4FAC != 0x10E )
  {
    if ( this->deltaTimeRelated_470 > 0.0 )
    {
      this->deltaTimeRelated_470 = this->deltaTimeRelated_470 - pG->deltaTime_70;
      pl0eWaveMove(this);
      return;
    }
    this->deltaTimeRelated_470 = 29.0;
    this->deltaTimeRelated_470 = 1.0 - pG->deltaTime_70 + 29.0;
  }
  pl0eWaveMove(this);
}

//======================================================================
// pl0e_R0_Init
// FO: 0x004F7360 | RVA: 0x004F7F60 | VA: 0x008F7F60 | address: VERIFIED
// 1.1.0 FO: 0x004F85D0 | RVA: 0x004F91D0 | VA: 0x008F91D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R0_Init(cPl0e *a1)
{
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  cModel::modelInit(
    a1,
    (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
    (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6));
  a1->be_flag_4 &= ~0x10u;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  a5.z = 2000.0;
  a1->ot_type_12F = 0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 4u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_parts0_394 = 0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_parts1_404 = 0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  cAtariInfo::setPriority(&a1->atari_2B4, PRI_LV1);
  cEm::setStatus(a1, EM_STATUS_LOCKOFF);
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4), 0xEu, ESP_DATALOAD_MULTI_OK);
  a1->field_454 = 0.0;
  a1->flags_408 = 0;
  a1->field_458 = 0.0;
  a1->field_44C = 0.0;
  a1->field_450 = 0.0;
  a1->field_45C = 0.0;
  a1->deltaTimeRelated_470 = 29.0;
  a1->deltaTimeRelated_470 = 1.0 - pG->deltaTime_70 + 29.0;
  a1->field_480 = 0;
  a1->field_479 = 0;
  a1->field_420.x = 0.0;
  a1->field_420.y = 0.0;
  a1->field_420.z = 0.0;
  a1->field_42C = 0.0;
  a1->field_430 = 0.0;
  a1->field_434 = 0.0;
  a1->field_50E = 0;
  a1->SndHandleId_508 = 0;
  a1->field_4D8 = 96000.0;
  a1->field_50C = 0;
  a1->field_4E0 = 0.0;
  a1->ptr_490 = 0;
  a1->field_4E4 = 0.0;
  a1->ptr_48C = 0;
  a1->field_4BC.x = 0.0;
  a1->field_4BC.y = 0.0;
  a1->field_4BC.z = 0.0;
  a1->field_4C8 = 0.0;
  a1->field_4D0 = a1->pos_94.y;
  a1->field_4D4 = a1->pos_94.y;
  a1->ptr_484 = SetObj00(
                  (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
                  (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                  0,
                  0);
  a1->field_478 = EspPullCoreKind();
  *(_DWORD *)&a1->r_no_0_FC = 1;
  pl0e_R1_move_tbl[0](a1);
}
// 828668: invalid function type 'void (__cdecl *pl0e_R1_move_tbl[7])(cPl0e *a1)' has been ignored

//======================================================================
// pl0e_R1_Sink
// FO: 0x004F7600 | RVA: 0x004F8200 | VA: 0x008F8200 | address: VERIFIED
// 1.1.0 FO: 0x004F8870 | RVA: 0x004F9470 | VA: 0x008F9470 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_Sink(cPl0e *a1)
{
  _DWORD *pFile_380; // eax
  cPlayer *v2; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x12]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->flags_408 |= 4u;
    pG->playerHpCur_4FB4 = 0;
    DiedemoExec(0x1E, 0);
    a1->deltaTimeRelated_4DC = 20.0;
    a1->deltaTimeRelated_4DC = 1.0 - pG->deltaTime_70 + 20.0;
    v2 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0x50F;
    v2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(a1, subBoatSink);
    SndStop(a1->SndHandleId_508, 0);
    SndStrReq(1, 0x39, 0x80000003, 0, 0, 0.0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 17.700001 && a1->Motion_1D8.Seq_frame_B8 < 18.299999 )
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
LABEL_10:
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0e_R1_JumpMiss
// FO: 0x004F77F0 | RVA: 0x004F83F0 | VA: 0x008F83F0 | address: VERIFIED
// 1.1.0 FO: 0x004F8A60 | RVA: 0x004F9660 | VA: 0x008F9660 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_JumpMiss(cPl0e *a1)
{
  _DWORD *pFile_380; // eax
  cPlayer *v2; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x13]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    pG->playerHpCur_4FB4 = 0;
    DiedemoExec(0x1E, 0);
    a1->deltaTimeRelated_4DC = 20.0;
    a1->deltaTimeRelated_4DC = 1.0 - pG->deltaTime_70 + 20.0;
    v2 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0x60F;
    v2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(a1, subBoatJumpMiss);
    SndStop(a1->SndHandleId_508, 0);
    SndStrReq(1, 0x72, 0x80000003, 0, 0, 0.0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 32.700001 && a1->Motion_1D8.Seq_frame_B8 < 33.299999 )
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
LABEL_10:
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0eBoatControl
// FO: 0x004F79D0 | RVA: 0x004F85D0 | VA: 0x008F85D0 | address: VERIFIED
// 1.1.0 FO: 0x004F8C40 | RVA: 0x004F9840 | VA: 0x008F9840 | code: same
// called by: pl0e_R1_Wait
//======================================================================
void __thiscall pl0eBoatControl(cPl0e *this)
{
  float *v2; // edi
  Vec b; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  v2 = this->mat_C[0];
  PSMTXRotRad(this->mat_C, 0x79, this->ang_A0.y);
  PSMTXMultVec((const float (*)[4])v2, &this->field_4F8, &b);
  PSVECAdd(&this->pos_94, &b, &this->pos_94);
  TransMatrix(m, &this->pos_94);
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix(this->l_mat_3C, &this->pos_94);
  ScaleMatrix(this->l_mat_3C, &this->scale_AC);
  PSMTXCopy(this->l_mat_3C, this->mat_C);
  pl0eScrAdjust(this);
  pl0eGetBoatDir(this);
  pl0eBoatRoll(this);
}

//======================================================================
// pl0eCamMove
// FO: 0x004F7AB0 | RVA: 0x004F86B0 | VA: 0x008F86B0 | address: VERIFIED
// 1.1.0 FO: 0x004F8D20 | RVA: 0x004F9920 | VA: 0x008F9920 | code: same
// called by: plboat_R2_Jump, plboat_R2_Landing, plboat_R2_Move
//======================================================================
void __usercall pl0eCamMove(cPl0e *a1@<edi>)
{
  float y; // ecx
  float z; // edx
  double v3; // st7
  CAMERA *p_Camera_74; // [esp+14h] [ebp-5Ch]
  float v5; // [esp+14h] [ebp-5Ch]
  float v6; // [esp+14h] [ebp-5Ch]
  float v7; // [esp+14h] [ebp-5Ch]
  Vec dst; // [esp+18h] [ebp-58h] BYREF
  Vec ab; // [esp+24h] [ebp-4Ch] BYREF
  Vec b; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  p_Camera_74 = &pG->Camera_74;
  if ( (pPL->stat_468 & 4) == 0 )
  {
    PSMTXRotRad(m, 0x79, a1->ang_A0.y);
    TransMatrix(m, &a1->pos_94);
    PSMTXMultVec(m, &stru_828808, &dst);
    pl0ePathGetTarget(a1, &dst);
    y = a1->pos_94.y;
    z = a1->pos_94.z;
    ab.x = a1->pos_94.x;
    ab.y = y;
    ab.z = z;
    PSVECSubtract(&ab, &dst, &b);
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
    PSVECScale(&b, &b, flt_828804);
    PSVECAdd(&a1->pos_94, &b, &ab);
    v3 = a1->field_4E4 * 0.8999999761581421;
    if ( flt_82864C * 0.2000000029802322 + flt_828648 * 0.800000011920929 < a1->deltaTimeRelated_494 )
      v3 = v3 + 0.1000000014901161;
    a1->field_4E4 = v3;
    PosToPos(&pos1, &pos2, &b, a1->field_4E4);
    PSMTXMultVec(a1->mat_C, &b, &b);
    ab.x = ab.x * 0.5 + b.x * 0.5;
    ab.z = 0.5 * b.z + ab.z * 0.5;
    ab.y = flt_8287E0 + ab.y;
    PosToPos(&p_Camera_74->CamPoint_A4.Target_C, &dst, &g_pl0eCam.CamPoint_A4.Target_C, 1.0);
    PosToPos(&p_Camera_74->CamPoint_A4.Campos_0, &ab, &g_pl0eCam.CamPoint_A4.Campos_0, 1.0);
    g_pl0eCam.CamPoint_A4.Fovy_1C = g_pl0eCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
    v5 = Muku2(a1->field_41C, a1->ang_A0.y, 3.1415927);
    v6 = -v5 * 3.0;
    PSMTXRotRad(m, 0x7A, v6);
    b.x = 0.0;
    b.y = 1.0;
    b.z = 0.0;
    PSMTXMultVecSR(m, &b, &g_pl0eCam.Up_C4);
    v7 = (g_pl0eCam.CamPoint_A4.Campos_0.y - g_pl0eCam.CamPoint_A4.Target_C.y)
       * (g_pl0eCam.CamPoint_A4.Campos_0.y - g_pl0eCam.CamPoint_A4.Target_C.y)
       + (g_pl0eCam.CamPoint_A4.Campos_0.x - g_pl0eCam.CamPoint_A4.Target_C.x)
       * (g_pl0eCam.CamPoint_A4.Campos_0.x - g_pl0eCam.CamPoint_A4.Target_C.x)
       + (g_pl0eCam.CamPoint_A4.Campos_0.z - g_pl0eCam.CamPoint_A4.Target_C.z)
       * (g_pl0eCam.CamPoint_A4.Campos_0.z - g_pl0eCam.CamPoint_A4.Target_C.z);
    g_pl0eCam.cam_field_F4 = SQRTF(v7);
    CameraSetOrientationUp(&g_pl0eCam);
    CamCtrl.m_pExtraCamera_250 = &g_pl0eCam;
  }
}
// 828648: using guessed type float flt_828648;
// 82864C: using guessed type float flt_82864C;
// 8287E0: using guessed type float flt_8287E0;
// 828804: using guessed type float flt_828804;

//======================================================================
// plboat_R2_Move
// FO: 0x004F7E40 | RVA: 0x004F8A40 | VA: 0x008F8A40 | address: VERIFIED
// 1.1.0 FO: 0x004F90B0 | RVA: 0x004F9CB0 | VA: 0x008F9CB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_Move(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  cPl0f *v4; // esi

  m_pBoat_55C = a1->m_pBoat_55C;
  if ( !a1->r_no_3_FF )
  {
    pFile_380 = a1->pFile_380;
    a1->m_Frame_544 = 0.0;
    a1->m_Hokan_549 = 0;
    a1->m_Blend_550 = 0.0;
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)pFile_380 + pFile_380[7]);
    a1->setRightHand(a1, 1);
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x15]);
    a1->setLeftHand(a1, 1);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    ++a1->r_no_3_FF;
    goto LABEL_5;
  }
  if ( a1->r_no_3_FF == 1 )
  {
LABEL_5:
    v3 = a1->pFile_380;
    plboatBlendMotSet(
      0,
      (unsigned __int16 *)((char *)v3 + v3[0x16]),
      (int)a1,
      (unsigned __int16 *)((char *)v3 + v3[0x18]),
      (unsigned __int16 *)((char *)v3 + v3[0x17]),
      0,
      0);
    a1->m_Blend_550 = *(float *)&m_pBoat_55C->Cloth_508.pLeft_8;
    a1->m_Frame_544 = *(float *)&m_pBoat_55C->Cloth_508.pUpRight_14;
    plOnJet(a1);
    MotionMove(a1, 0);
  }
  v4 = a1->m_pBoat_55C;
  if ( v4 )
    pl0eCamMove((cPl0e *)v4);
}

//======================================================================
// plboat_R2_Jump
// FO: 0x004F7F70 | RVA: 0x004F8B70 | VA: 0x008F8B70 | address: VERIFIED
// 1.1.0 FO: 0x004F91E0 | RVA: 0x004F9DE0 | VA: 0x008F9DE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_Jump(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  cPl0f *m_pBoat_55C; // esi

  if ( !a1->r_no_3_FF )
  {
    if ( a1->m_Work0_428 == 1 )
    {
      pFile_380 = a1->pFile_380;
      v2 = pFile_380[0x1C];
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( a1->m_Work0_428 == 2 )
        v2 = pFile_380[0x23];
      else
        v2 = pFile_380[0x19];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    ++a1->r_no_3_FF;
    goto LABEL_10;
  }
  if ( a1->r_no_3_FF == 1 )
  {
LABEL_10:
    plOnJet(a1);
    MotionMove(a1, 0);
  }
  m_pBoat_55C = a1->m_pBoat_55C;
  if ( m_pBoat_55C )
    pl0eCamMove((cPl0e *)m_pBoat_55C);
}

//======================================================================
// plboat_R2_Landing
// FO: 0x004F8020 | RVA: 0x004F8C20 | VA: 0x008F8C20 | address: VERIFIED
// 1.1.0 FO: 0x004F9290 | RVA: 0x004F9E90 | VA: 0x008F9E90 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_Landing(cPlayer *a1)
{
  uint8_t r_no_3_FF; // al
  cPl0f *m_pBoat_55C; // edi
  _DWORD *pFile_380; // eax
  cPlayer *v4; // eax
  cPl0f *v5; // esi

  r_no_3_FF = a1->r_no_3_FF;
  m_pBoat_55C = a1->m_pBoat_55C;
  if ( r_no_3_FF )
  {
    if ( r_no_3_FF != 1 )
      goto LABEL_7;
  }
  else
  {
    a1->m_Frame_544 = 0.0;
    a1->m_Hokan_549 = 0;
    a1->m_Blend_550 = 0.0;
    a1->r_no_3_FF = 1;
  }
  pFile_380 = a1->pFile_380;
  plboatBlendMotSet(
    0,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x1A]),
    (int)a1,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x1F]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x1E]),
    0,
    0);
  a1->m_Blend_550 = *(float *)&m_pBoat_55C->Cloth_508.pLeft_8;
  a1->m_Frame_544 = *(float *)&m_pBoat_55C->Cloth_508.pUpRight_14;
  plOnJet(a1);
  if ( MotionMove(a1, 0) )
  {
    v4 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v4->r_no_1_FD = 0x10F;
    v4->r_no_3_FF = 0;
  }
LABEL_7:
  v5 = a1->m_pBoat_55C;
  if ( v5 )
    pl0eCamMove((cPl0e *)v5);
}

//======================================================================
// plboat_R2_Crash
// FO: 0x004F8110 | RVA: 0x004F8D10 | VA: 0x008F8D10 | address: VERIFIED
// 1.1.0 FO: 0x004F9380 | RVA: 0x004F9F80 | VA: 0x008F9F80 | code: same
// called by: nobody found
//======================================================================
void __cdecl plboat_R2_Crash(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx

  if ( !a1->r_no_3_FF )
  {
    pFile_380 = a1->pFile_380;
    if ( a1->m_pBoat_55C->Boss_pos_478[5].z <= 0.0 )
      v2 = pFile_380[0x20];
    else
      v2 = pFile_380[0x1B];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
    plOnJet(a1);
    pG->playerHpCur_4FB4 = 0;
    ++a1->r_no_3_FF;
    goto LABEL_8;
  }
  if ( a1->r_no_3_FF == 1 )
LABEL_8:
    MotionMove(a1, 0);
}

//======================================================================
// subBoatRun
// FO: 0x004F81C0 | RVA: 0x004F8DC0 | VA: 0x008F8DC0 | address: VERIFIED
// 1.1.0 FO: 0x004F9430 | RVA: 0x004FA030 | VA: 0x008FA030 | code: same
// address taken by: cPl0e::set2ndRail, subBoatLanding, subBoatRide
//======================================================================
void __cdecl subBoatRun()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  uint8_t r_no_2_FE; // al
  _DWORD *v4; // eax
  void *pFile2_384; // edx

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    v0->m_Frame_434 = 0.0;
    v0->m_Blend_mb_444 = 0.0;
    v0->m_Hokan_439 = 0;
    v0->r_no_2_FE = 1;
  }
  v0->m_Blend_mb_444 = pEmCatch_3C0[1].speed_104.y;
  v0->m_Frame_434 = pEmCatch_3C0[1].pos_old_110.y;
  subOnJet(pEmCatch_3C0, v0);
  v4 = v0->pFile_380;
  subBlendMotSet(
    0,
    (unsigned __int16 *)((char *)v4 + v4[0x25]),
    (int)v0,
    (unsigned __int16 *)((char *)v4 + v4[0x27]),
    (unsigned __int16 *)((char *)v4 + v4[0x26]),
    0,
    0);
  MotionMove(v0, 0);
LABEL_6:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatJump
// FO: 0x004F82D0 | RVA: 0x004F8ED0 | VA: 0x008F8ED0 | address: VERIFIED
// 1.1.0 FO: 0x004F9540 | RVA: 0x004FA140 | VA: 0x008FA140 | code: same
// address taken by: pl0e_R1_Jump
//======================================================================
void __cdecl subBoatJump()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  _DWORD *v4; // eax
  int v5; // ecx
  void *pFile2_384; // ecx

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    if ( v0->r_no_3_FF == 1 )
    {
      v4 = v0->pFile_380;
      v5 = v4[0x2B];
    }
    else
    {
      v4 = v0->pFile_380;
      if ( v0->r_no_3_FF == 2 )
        v5 = v4[0x31];
      else
        v5 = v4[0x28];
    }
    MotionSetCore(v0, &v0->Motion_1D8, (uint16_t *)((char *)v4 + v5), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++v0->r_no_2_FE;
  }
  subOnJet(pEmCatch_3C0, v0);
  MotionMove(v0, 0);
LABEL_11:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatLanding
// FO: 0x004F83D0 | RVA: 0x004F8FD0 | VA: 0x008F8FD0 | address: VERIFIED
// 1.1.0 FO: 0x004F9640 | RVA: 0x004FA240 | VA: 0x008FA240 | code: same
// address taken by: pl0e_R1_Jump
//======================================================================
void __cdecl subBoatLanding()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  uint8_t r_no_2_FE; // al
  _DWORD *v4; // eax
  void *pFile2_384; // edx

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    v0->m_Frame_434 = 0.0;
    v0->m_Blend_mb_444 = 0.0;
    v0->m_Hokan_439 = 0;
    v0->r_no_2_FE = 1;
  }
  v0->m_Blend_mb_444 = pEmCatch_3C0[1].speed_104.y;
  v0->m_Frame_434 = pEmCatch_3C0[1].pos_old_110.y;
  subOnJet(pEmCatch_3C0, v0);
  v4 = v0->pFile_380;
  subBlendMotSet(
    0,
    (unsigned __int16 *)((char *)v4 + v4[0x29]),
    (int)v0,
    (unsigned __int16 *)((char *)v4 + v4[0x2E]),
    (unsigned __int16 *)((char *)v4 + v4[0x2D]),
    0,
    0);
  if ( MotionMove(v0, 0) )
    SetSubDamage(pEmCatch_3C0, subBoatRun);
LABEL_7:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatCrash
// FO: 0x004F8500 | RVA: 0x004F9100 | VA: 0x008F9100 | address: VERIFIED
// 1.1.0 FO: 0x004F9770 | RVA: 0x004FA370 | VA: 0x008FA370 | code: same
// address taken by: pl0e_R1_Crash
//======================================================================
void __cdecl subBoatCrash()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  void *pFile2_384; // ecx

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x2A)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++v0->r_no_2_FE;
  }
  subOnJet(pEmCatch_3C0, v0);
  MotionMove(v0, 0);
LABEL_6:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// pl0ePathMove
// FO: 0x004F85D0 | RVA: 0x004F91D0 | VA: 0x008F91D0 | address: VERIFIED
// 1.1.0 FO: 0x004F9840 | RVA: 0x004FA440 | VA: 0x008FA440 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
void __usercall pl0ePathMove(cPl0e *a1@<edi>, int a2)
{
  cModel *ptr_48C; // eax
  double deltaTimeRelated_498; // st7
  float y; // edx
  Vec *v5; // ebx
  float z; // ecx
  double v7; // st7
  double x; // st7
  Vec *p_pos_94; // esi
  double v10; // st6
  double v11; // st7
  double v12; // st7
  float v13; // edx
  float v14; // eax
  float v15; // ecx
  float v16; // edx
  double v17; // st6
  double v18; // st6
  unsigned int v19; // eax
  char lo; // cl
  uint32_t flags_408; // ecx
  double v22; // st7
  PATH_HEADER *ptr_490; // [esp-8h] [ebp-C4h]
  float dist; // [esp+0h] [ebp-BCh]
  float dst_dir; // [esp+14h] [ebp-A8h]
  float v26; // [esp+14h] [ebp-A8h]
  float v27; // [esp+14h] [ebp-A8h]
  float v28; // [esp+14h] [ebp-A8h]
  float v29; // [esp+18h] [ebp-A4h]
  float v30; // [esp+18h] [ebp-A4h]
  float v31; // [esp+18h] [ebp-A4h]
  float v32; // [esp+18h] [ebp-A4h]
  float v33; // [esp+18h] [ebp-A4h]
  float v34; // [esp+18h] [ebp-A4h]
  float v35; // [esp+18h] [ebp-A4h]
  float v36; // [esp+18h] [ebp-A4h]
  float v37; // [esp+18h] [ebp-A4h]
  float v38; // [esp+18h] [ebp-A4h]
  float v39; // [esp+18h] [ebp-A4h]
  Vec pCross; // [esp+1Ch] [ebp-A0h] BYREF
  Vec pos0; // [esp+28h] [ebp-94h] BYREF
  Vec a; // [esp+34h] [ebp-88h] BYREF
  Vec dst; // [esp+40h] [ebp-7Ch] BYREF
  Vec b; // [esp+4Ch] [ebp-70h] BYREF
  float inv[3][4]; // [esp+58h] [ebp-64h] BYREF
  float m[3][4]; // [esp+88h] [ebp-34h] BYREF

  ptr_48C = a1->ptr_48C;
  if ( !ptr_48C )
    return;
  deltaTimeRelated_498 = a1->deltaTimeRelated_498;
  y = a1->field_4A4.y;
  v5 = &a1->field_4A4;
  a1->field_4B0.x = a1->field_4A4.x;
  z = a1->field_4A4.z;
  a1->field_4B0.y = y;
  dist = deltaTimeRelated_498;
  ptr_490 = a1->ptr_490;
  a1->field_4B0.z = z;
  PathGetPosEm(ptr_490, ptr_48C, dist, (uint16_t *)&a1->ptr_4A0, &a1->field_4A4);
  PSMTXRotRad(m, 0x79, a1->ang_A0.y);
  TransMatrix(m, &a1->field_4A4);
  if ( (Key.btn_on_18.lo & (LO_KEY_RIGHT|LO_KEY_LEFT)) == 0 || a2 )
  {
    v31 = pow(0.8700000047683716, pG->deltaTime_70);
    v7 = v31 * a1->field_4C8;
  }
  else if ( (Key.btn_on_18.lo & LO_KEY_LEFT) != 0 )
  {
    v29 = pG->deltaTime_70 * 80.0 + a1->field_4C8;
    a1->field_4C8 = v29;
    if ( v29 <= 400.0 )
      goto LABEL_11;
    v7 = 400.0;
  }
  else
  {
    v30 = a1->field_4C8 - pG->deltaTime_70 * 50.0;
    a1->field_4C8 = v30;
    if ( v30 >= -400.0 )
      goto LABEL_11;
    v7 = -400.0;
  }
  a1->field_4C8 = v7;
LABEL_11:
  a1->field_4BC.x = pG->deltaTime_70 * a1->field_4C8 + a1->field_4BC.x;
  PSMTXMultVec(m, &a1->field_4BC, &dst);
  x = dst.x;
  a1->pos_94.x = dst.x;
  p_pos_94 = &a1->pos_94;
  v10 = dst.z;
  a1->pos_94.z = dst.z;
  v32 = (v5->x - x) * (v5->x - x) + (a1->field_4A4.z - v10) * (a1->field_4A4.z - v10);
  v11 = 0.0;
  if ( v32 > 10000.0 )
  {
    PSVECSubtract(&a1->pos_94, &a1->field_4A4, &b);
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
    PSVECScale(&b, &b, 500.0);
    v12 = a1->pos_94.y;
    v13 = a1->field_4A4.z;
    pos0.x = v5->x;
    v14 = p_pos_94->x;
    pos0.y = v12;
    v15 = a1->pos_94.y;
    pos0.z = v13;
    v16 = a1->pos_94.z;
    a.x = v14;
    a.y = v15;
    a.z = v16;
    PSVECAdd(&a, &b, &a);
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &a, &pCross, 0, (SAT_TYPE)0, 0x80800u) )
    {
      PSVECSubtract(&pos0, &a, &b);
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
      PSVECScale(&b, &b, 500.0);
      p_pos_94->x = pCross.x + b.x;
      a1->pos_94.z = pCross.z + b.z;
      PSMTXInverse(m, inv);
      PSMTXMultVec(inv, &a1->pos_94, &a1->field_4BC);
      v11 = 0.0;
      a1->field_4BC.y = 0.0;
      a1->field_4BC.z = 0.0;
      a1->field_4C8 = 0.0;
    }
    else
    {
      v11 = 0.0;
    }
  }
  a1->deltaTimeRelated_498 = pG->deltaTime_70 * a1->deltaTimeRelated_494 + a1->deltaTimeRelated_498;
  if ( a2 )
  {
    if ( a1->field_50E <= 1u )
    {
      v17 = flt_828648;
      if ( flt_828648 >= (double)a1->deltaTimeRelated_494 )
      {
        v34 = pG->deltaTime_70 * 25.0 + a1->deltaTimeRelated_494;
        a1->deltaTimeRelated_494 = v34;
        if ( v34 > v17 )
          a1->deltaTimeRelated_494 = v17;
      }
      else
      {
        v33 = a1->deltaTimeRelated_494 - pG->deltaTime_70 * 25.0;
        a1->deltaTimeRelated_494 = v33;
        if ( v33 < v17 )
          a1->deltaTimeRelated_494 = v17;
      }
    }
    goto LABEL_47;
  }
  if ( (Key.btn_on_18.lo & (LO_KEY_FORWARD|LO_KEY_BACK)) == 0 )
  {
    v18 = flt_828648;
    if ( flt_828648 >= (double)a1->deltaTimeRelated_494 )
    {
      v38 = pG->deltaTime_70 * 25.0 + a1->deltaTimeRelated_494;
      a1->deltaTimeRelated_494 = v38;
      if ( v38 > v18 )
        a1->deltaTimeRelated_494 = v18;
      goto LABEL_39;
    }
LABEL_43:
    v37 = a1->deltaTimeRelated_494 - pG->deltaTime_70 * 25.0;
    a1->deltaTimeRelated_494 = v37;
    if ( v37 >= v18 )
      goto LABEL_39;
    goto LABEL_44;
  }
  if ( (Key.btn_on_18.lo & LO_KEY_FORWARD) != 0 )
  {
    v35 = pG->deltaTime_70 * 25.0 + a1->deltaTimeRelated_494;
    a1->deltaTimeRelated_494 = v35;
    if ( flt_82864C < (double)v35 )
      a1->deltaTimeRelated_494 = flt_82864C;
    a1->field_50C += 4;
    if ( a1->field_50C > 0x1F4u )
      a1->field_50C = 0x1F4;
    goto LABEL_47;
  }
  v18 = flt_828650;
  if ( flt_828650 < (double)a1->deltaTimeRelated_494 )
    goto LABEL_43;
  v36 = pG->deltaTime_70 * 25.0 + a1->deltaTimeRelated_494;
  a1->deltaTimeRelated_494 = v36;
  if ( v36 <= v18 )
    goto LABEL_39;
LABEL_44:
  a1->deltaTimeRelated_494 = v18;
LABEL_39:
  v19 = a1->field_50C;
  if ( v19 <= 4 )
    a1->field_50C = 0;
  else
    a1->field_50C = v19 - 4;
LABEL_47:
  if ( a1->deltaTimeRelated_49C <= (double)a1->deltaTimeRelated_498 )
    a1->deltaTimeRelated_498 = a1->deltaTimeRelated_49C;
  dst.x = v11;
  dst.y = v11;
  dst.z = 15000.0;
  PSMTXMultVec(m, &dst, &dst);
  pl0ePathGetTarget(a1, &dst);
  dst_dir = GetXZAngle(&a1->field_4A4, &dst);
  v39 = pG->deltaTime_70 * 0.09817477315664291;
  v26 = Muku2(a1->ang_A0.y, dst_dir, v39) + a1->ang_A0.y;
  a1->ang_A0.y = v26;
  a1->ang_A0.y = LIMIT_ANGLE(v26);
  if ( (a1->flags_408 & 1) == 0 && (a1->be_flag_4 & 2) != 0 )
  {
    if ( a1->deltaTimeRelated_494 > 100.0 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 0, ESP_CORE_FLAG_NONE, 0, a1, 0);
    if ( flt_828648 + 100.0 < a1->deltaTimeRelated_494 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    lo = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & LO_KEY_LEFT) != 0 )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 1u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0xCu, &a1->pos_94, a1->id_100, 0, a1);
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & LO_KEY_RIGHT) != 0 )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0xCu, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
  flags_408 = a1->flags_408;
  if ( (flags_408 & 2) != 0 )
  {
    v27 = flt_82864C - a1->deltaTimeRelated_494;
    v28 = a1->field_4D8 - v27;
    a1->field_4D8 = v28;
    v22 = 0.0;
    if ( v28 <= 0.0 )
      a1->field_4D8 = 0.0;
  }
  else
  {
    v22 = 0.0;
  }
  if ( (flags_408 & 1) == 0 && pG->playerHpCur_4FB4 > 0 )
  {
    if ( (dword_87D2D0 & 1) == 0 )
    {
      dword_87D2D0 |= 1u;
      flt_87D2CC = v22;
    }
    flt_87D2CC = pG->deltaTime_70 + flt_87D2CC;
    if ( flt_87D2CC > 20.0 )
    {
      flt_87D2CC = v22;
      SndCall(8u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
  SndSetDopPitch(a1->SndHandleId_508, a1->field_50C);
}
// 828648: using guessed type float flt_828648;
// 82864C: using guessed type float flt_82864C;
// 828650: using guessed type float flt_828650;
// 87D2CC: using guessed type float flt_87D2CC;
// 87D2D0: using guessed type int dword_87D2D0;

//======================================================================
// pl0e_R1_Wait
// FO: 0x004F9070 | RVA: 0x004F9C70 | VA: 0x008F9C70 | address: VERIFIED
// 1.1.0 FO: 0x004FA2E0 | RVA: 0x004FAEE0 | VA: 0x008FAEE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_Wait(cPl0e *a1)
{
  a1->pos_94.y = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  pl0eBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
    Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
}

//======================================================================
// pl0e_R1_RailMove
// FO: 0x004F9120 | RVA: 0x004F9D20 | VA: 0x008F9D20 | address: VERIFIED
// 1.1.0 FO: 0x004FA390 | RVA: 0x004FAF90 | VA: 0x008FAF90 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_RailMove(cPl0e *a1)
{
  char lo; // cl
  _DWORD *pFile_380; // eax
  float a1a; // [esp+10h] [ebp+8h]
  float a1b; // [esp+10h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_14;
  }
  else
  {
    a1->field_514 = 0.0;
    a1->field_518 = 0.0;
    a1->field_51C = 0.0;
    a1->field_510 = 0.0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->field_4CC = 0.0;
    ++a1->r_no_2_FE;
  }
  pl0ePathMove(a1, 0);
  pl0eSlopeControl(a1);
  if ( pl0eCrashCk(a1) )
  {
    pG->playerHpCur_4FB4 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
  else if ( pG->playerHpCur_4FB4 <= 0 || a1->field_4D8 > 0.0 )
  {
    if ( pl0eJumpMissCk(a1) )
    {
      pG->playerHpCur_4FB4 = 0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
    }
    else if ( pl0eJumpCk(a1) )
    {
      a1->field_4CC = 200.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
  else
  {
    pG->playerHpCur_4FB4 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
LABEL_14:
  lo = Key.btn_on_18.lo;
  if ( (Key.btn_on_18.lo & (LO_KEY_RIGHT|LO_KEY_LEFT)) != 0 )
  {
    if ( (Key.btn_on_18.lo & LO_KEY_LEFT) != 0 )
    {
      a1a = a1->field_510 + 31.875;
      a1->field_510 = a1a;
      if ( a1a > 255.0 )
        a1->field_510 = 255.0;
      lo = Key.btn_on_18.lo;
    }
    if ( (lo & LO_KEY_RIGHT) != 0 )
    {
      a1b = a1->field_510 - 31.875;
      a1->field_510 = a1b;
      if ( a1b < -255.0 )
        a1->field_510 = -255.0;
    }
  }
  else
  {
    a1->field_510 = a1->field_510 * 0.8999999761581421;
  }
  a1->field_51C = a1->field_518;
  pFile_380 = a1->pFile_380;
  pl0eBlendMotSet(
    0,
    a1,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[8]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xA]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[9]),
    0,
    0);
  MotionMove(a1, 0);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0e_R1_Jump
// FO: 0x004F9380 | RVA: 0x004F9F80 | VA: 0x008F9F80 | address: VERIFIED
// 1.1.0 FO: 0x004FA5F0 | RVA: 0x004FB1F0 | VA: 0x008FB1F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_Jump(cPl0e *a1)
{
  _DWORD *pFile_380; // eax
  cPlayer *v2; // eax
  cPlayer *v3; // eax
  cPlayer *v4; // eax
  float *p_deltaTimeRelated_40C; // ecx
  cPlayer *v6; // eax
  _DWORD *v7; // eax
  float start_seq_frame; // [esp+0h] [ebp-14h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      ++a1->field_50E;
      if ( (Joy[0].on_14 & JOY_RT) != 0 && JoyButtonStates0Check_mb(1, JOY_LT) )
      {
        pFile_380 = a1->pFile_380;
        start_seq_frame = 0.0;
        if ( (a1->flags_408 & 8) != 0 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x14]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          v2 = pPL;
          pPL->r_no_0_FC = 0;
          *(_WORD *)&v2->r_no_1_FD = 0x20F;
          v2->r_no_3_FF = 0;
          pPL->m_Work0_428 = 2;
          if ( pSUB )
          {
            SetSubDamage(a1, subBoatJump);
            pSUB->r_no_3_FF = 2;
          }
        }
        else
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          v3 = pPL;
          pPL->r_no_0_FC = 0;
          *(_WORD *)&v3->r_no_1_FD = 0x20F;
          v3->r_no_3_FF = 0;
          pPL->m_Work0_428 = 1;
          if ( pSUB )
          {
            SetSubDamage(a1, subBoatJump);
            pSUB->r_no_3_FF = 1;
          }
        }
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
          0,
          0xAu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        v4 = pPL;
        pPL->r_no_0_FC = 0;
        *(_WORD *)&v4->r_no_1_FD = 0x20F;
        v4->r_no_3_FF = 0;
        pPL->m_Work0_428 = 0;
        if ( pSUB )
          SetSubDamage(a1, subBoatJump);
      }
      a1->flags_408 |= 8u;
      SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      a1->field_418 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 1u:
LABEL_12:
      a1->flags_408 |= 1u;
      pl0ePathMove(a1, 1);
      pl0eSlopeControl(a1);
      if ( pl0eJumpCk(a1) )
        a1->field_4CC = 200.0;
      p_deltaTimeRelated_40C = &a1->deltaTimeRelated_40C;
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        *p_deltaTimeRelated_40C = *p_deltaTimeRelated_40C - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_deltaTimeRelated_40C, 0) )
          SndStop(a1->SndHandleId_508, 0);
      }
      if ( a1->field_4CC < -15.0 )
        a1->field_418 = 1;
      if ( a1->field_418 && a1->field_4CC > -15.0 )
      {
        ++a1->r_no_2_FE;
        cModel::partsWorldCalc(a1);
      }
      else
      {
        MotionMove(a1, 0);
        cModel::partsWorldCalc(a1);
      }
      return;
    case 2u:
      a1->field_514 = 0.0;
      a1->field_518 = 0.0;
      a1->field_51C = 0.0;
      a1->field_510 = 0.0;
      v6 = pPL;
      pPL->r_no_0_FC = 0;
      *(_WORD *)&v6->r_no_1_FD = 0x30F;
      v6->r_no_3_FF = 0;
      if ( pSUB )
        SetSubDamage(a1, subBoatLanding);
      if ( (a1->be_flag_4 & 2) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 4u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      a1->SndHandleId_508 = SndCall(8u, 0xAu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_28;
    case 3u:
LABEL_28:
      pl0ePathMove(a1, 0);
      pl0eSlopeControl(a1);
      a1->field_51C = a1->field_518;
      v7 = a1->pFile_380;
      pl0eBlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)v7 + v7[0xC]),
        (unsigned __int16 *)((char *)v7 + v7[0x11]),
        (unsigned __int16 *)((char *)v7 + v7[0x10]),
        0,
        0);
      if ( MotionMove(a1, 0) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        cModel::partsWorldCalc(a1);
      }
      else if ( pl0eCrashCk(a1) )
      {
        pG->playerHpCur_4FB4 = 0;
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
        cModel::partsWorldCalc(a1);
      }
      else if ( pl0eSinkCk(a1) )
      {
        pG->playerHpCur_4FB4 = 0;
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
        cModel::partsWorldCalc(a1);
      }
      else if ( pl0eJumpMissCk(a1) )
      {
        pG->playerHpCur_4FB4 = 0;
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
        cModel::partsWorldCalc(a1);
      }
      else
      {
        if ( pl0eJumpCk(a1) )
        {
          a1->field_4CC = 200.0;
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
LABEL_38:
        cModel::partsWorldCalc(a1);
      }
      return;
    default:
      goto LABEL_38;
  }
}

//======================================================================
// pl0e_R1_Crash
// FO: 0x004F9960 | RVA: 0x004FA560 | VA: 0x008FA560 | address: VERIFIED
// 1.1.0 FO: 0x004FABD0 | RVA: 0x004FB7D0 | VA: 0x008FB7D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0e_R1_Crash(cPl0e *a1)
{
  cPlayer *v1; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      cModel::partsWorldCalc(a1);
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( (a1->flags_408 & 2) != 0 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 0xBu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xEu, 5u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    v1 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v1->r_no_1_FD = 0x40F;
    v1->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(a1, subBoatCrash);
    SndStop(a1->SndHandleId_508, 0);
    SndStrReq(1, 0x38, 0x80000003, 0, 0, 0.0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// PlBoatMove
// FO: 0x004F9AB0 | RVA: 0x004FA6B0 | VA: 0x008FA6B0 | address: VERIFIED
// 1.1.0 FO: 0x004FAD20 | RVA: 0x004FB920 | VA: 0x008FB920 | code: same
// called by: PlBoatMove_pl0f
// address taken by: cPl0e::set2ndRail, cPl0e::setRide
//======================================================================
void __cdecl PlBoatMove(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // ecx
  int r_no_2_FE; // eax
  void *pFile_380; // edx
  void *pFile2_384; // edx

  if ( a1->m_pBoat_55C )
  {
    SubScreenWait(0xF);
    pG->Flags_STATUS_1_5020[0] |= STA_PL_BOAT;
    PlSetNeck(2);
    m_pBoat_55C = a1->m_pBoat_55C;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    r_no_2_FE = a1->r_no_2_FE;
    a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    pFile_380 = m_pBoat_55C->pFile_380;
    a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    a1->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    a1->pFile_380 = pFile_380;
    funcs_8FB9A7[r_no_2_FE](a1);
    a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    pFile2_384 = a1->pFile2_384;
    a1->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    a1->pFile_380 = pFile2_384;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "PlBoatMove(): m_pBoat == NULL!");
  }
}
// 828818: using guessed type int (__cdecl *funcs_8FB9A7[7])(cPlayer *a1);

//======================================================================
// subBoatRide
// FO: 0x004F9B90 | RVA: 0x004FA790 | VA: 0x008FA790 | address: VERIFIED
// 1.1.0 FO: 0x004FAE00 | RVA: 0x004FBA00 | VA: 0x008FBA00 | code: same
// address taken by: cPl0e::setRide
//======================================================================
void __cdecl subBoatRide()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  _DWORD *v4; // eax
  void *pFile2_384; // eax

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    v4 = v0->pFile_380;
    v0->pos_94.x = 0.0;
    v0->pos_94.y = 0.0;
    v0->pos_94.z = 0.0;
    v0->ang_A0.x = 0.0;
    v0->ang_A0.y = 0.0;
    v0->ang_A0.z = 0.0;
    MotionSetCore(v0, &v0->Motion_1D8, (uint16_t *)((char *)v4 + v4[0x2C]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    v0->be_flag_4 |= 0x200000u;
    v0->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++v0->r_no_2_FE;
  }
  if ( MotionMove(v0, 0) )
  {
    SetSubDamage(pEmCatch_3C0, subBoatRun);
  }
  else
  {
    if ( v0->Motion_1D8.Seq_frame_B8 > 21.700001 && v0->Motion_1D8.Seq_frame_B8 < 22.299999 )
      SndCall(5u, 0x16u, &v0->pos_94, 0, 0, 0);
    if ( v0->Motion_1D8.Seq_frame_B8 > 22.700001 && v0->Motion_1D8.Seq_frame_B8 < 23.299999 )
      SndCall(5u, 0x17u, &v0->pos_94, 0, 0, 0);
  }
LABEL_13:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// cPl0e::set2ndRail
// FO: 0x004F9D50 | RVA: 0x004FA950 | VA: 0x008FA950 | address: VERIFIED
// 1.1.0 FO: 0x004FAFC0 | RVA: 0x004FBBC0 | VA: 0x008FBBC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0e::set2ndRail(cPl0e *this)
{
  uint32_t SndHandleId_508; // ecx
  cPlayer *v3; // eax
  cModel *ptr_484; // esi

  pPL->m_pBoat_55C = (cPl0f *)this;
  SndHandleId_508 = this->SndHandleId_508;
  this->flags_408 |= 2u;
  SndStop(SndHandleId_508, 0);
  this->SndHandleId_508 = SndCall(8u, 0xAu, &this->pos_94, this->id_100, 0, this);
  this->field_4D8 = 96000.0;
  this->deltaTimeRelated_498 = this->deltaTimeRelated_498 + 50000.0;
  this->field_4BC.x = 0.0;
  this->field_4BC.y = 0.0;
  this->field_4BC.z = 0.0;
  this->field_4C8 = 0.0;
  *(_DWORD *)&this->r_no_0_FC = 0x201;
  v3 = pPL;
  BoatMoveFunc = PlBoatMove;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v3->r_no_1_FD = 0x10F;
  v3->r_no_3_FF = 0;
  if ( pSUB )
    SetSubDamage(this, subBoatRun);
  ptr_484 = this->ptr_484;
  if ( ptr_484 )
    EstSet_0(ptr_484, 0xFFFFFFFF, 0, 0, 0xEu, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, ptr_484, 0);
}

//======================================================================
// cPl0e::cPl0e
// FO: 0x004F9E70 | RVA: 0x004FAA70 | VA: 0x008FAA70 | address: VERIFIED
// 1.1.0 FO: 0x004FB0E0 | RVA: 0x004FBCE0 | VA: 0x008FBCE0 | code: same
// called by: nobody found
//======================================================================
cPl0e *__thiscall cPl0e::cPl0e(cPl0e *this)
{
  cEm::cEm(this);
  this->__vftable = &cPl0e::`vftable';
  return this;
}

//======================================================================
// cPl0e::cPl0e_dtor_0
// FO: 0x004F9E90 | RVA: 0x004FAA90 | VA: 0x008FAA90 | address: VERIFIED
// 1.1.0 FO: 0x004FB100 | RVA: 0x004FBD00 | VA: 0x008FBD00 | code: same
// GameCube name: cPl0e::~cPl0e
// called by: nobody found
//======================================================================
void __thiscall cPl0e::cPl0e_dtor_0(cPl0e *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPl0e_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cPl0e::cPl0e_dtor
// FO: 0x004F9EB0 | RVA: 0x004FAAB0 | VA: 0x008FAAB0 | address: VERIFIED
// 1.1.0 FO: 0x004FB120 | RVA: 0x004FBD20 | VA: 0x008FBD20 | code: same
// GameCube name: cPl0e::~cPl0e
// called by: nobody found
//======================================================================
cPl0e *__thiscall cPl0e::cPl0e_dtor(cPl0e *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPl0e_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cPl0e::setRide
// FO: 0x004F9ED0 | RVA: 0x004FAAD0 | VA: 0x008FAAD0 | address: VERIFIED
// 1.1.0 FO: 0x004FB140 | RVA: 0x004FBD40 | VA: 0x008FBD40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0e::setRide(cPl0e *this)
{
  cPlayer *v1; // eax
  cPlayer *v2; // eax

  v1 = pPL;
  if ( this->ptr_48C )
  {
    *(_DWORD *)&this->r_no_0_FC = 0x101;
    v1->m_pBoat_55C = (cPl0f *)this;
    v2 = pPL;
    BoatMoveFunc = PlBoatMove;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0xF;
    v2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(this, subBoatRide);
  }
}

//======================================================================
// cPl0e::cPl0e_0
// FO: 0x004F9F40 | RVA: 0x004FAB40 | VA: 0x008FAB40 | address: VERIFIED
// 1.1.0 FO: 0x004FB1B0 | RVA: 0x004FBDB0 | VA: 0x008FBDB0 | code: same
// called by: nobody found
//======================================================================
cPl0e *__stdcall cPl0e::cPl0e_0(cPl0e *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cPl0e::`vftable';
  return a1;
}

//======================================================================
// Pl0eInit
// FO: 0x004F9F70 | RVA: 0x004FAB70 | VA: 0x008FAB70 | address: VERIFIED
// 1.1.0 FO: 0x004FB1E0 | RVA: 0x004FBDE0 | VA: 0x008FBDE0 | code: same
// address taken by: prologPl0e
//======================================================================
cEm *__cdecl Pl0eInit(cPl0e *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cPl0e::`vftable';
  }
  return result;
}

//======================================================================
// prologPl0e
// FO: 0x004F9FA0 | RVA: 0x004FABA0 | VA: 0x008FABA0 | address: VERIFIED
// 1.1.0 FO: 0x004FB210 | RVA: 0x004FBE10 | VA: 0x008FBE10 | code: same
// called by: nobody found
//======================================================================
void prologPl0e()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Pl0eInit;
}

//======================================================================
// dynInit_flt_87D2D4_plusPi_700D30
// FO: 0x00700130 | RVA: 0x00700D30 | VA: 0x00B00D30 | address: VERIFIED
// 1.1.0 FO: 0x00701480 | RVA: 0x00702080 | VA: 0x00B02080 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D2D4_plusPi_700D30()
{
  flt_87D2D4 = flt_828784 + 3.141592741012573;
}
// 828784: using guessed type float flt_828784;
// 87D2D4: using guessed type float flt_87D2D4;

