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
// call: __thiscall
//======================================================================
int pl0f_readDirectionKeys_4F6210(uint32_t *this)
{
  char lo;
  int result;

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
// call: __thiscall
//======================================================================
void sub_4F6290(uint32_t *this)
{
  *(this + 0x120) |= 1u;
}

//======================================================================
// cPl0e::setPos
// FO: 0x004F56A0 | RVA: 0x004F62A0 | VA: 0x008F62A0 | address: VERIFIED
// 1.1.0 FO: 0x004F6910 | RVA: 0x004F7510 | VA: 0x008F7510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0e::setPos(cPl0e *this, Vec *pos, float ang)
{
  Vec *p_pos;
  float z;

  this->pos_94 = *pos;
  p_pos = &this->pos_94;
  this->pos_old_110.x = pos->x;
  this->pos_old_110.y = pos->y;
  z = pos->z;
  this->ang_A0.y = ang;
  this->ang_A0.x = 0.0;
  this->ang_A0.z = 0.0;
  this->pos_old_110.z = z;
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, p_pos);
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
void pl0e_R0_Move(cPl0e *pl0e)
{
  pl0e_R1_move_tbl[pl0e->r_no_1_FD](pl0e);
}

//======================================================================
// pl0e_R1_Ride
// FO: 0x004F57A0 | RVA: 0x004F63A0 | VA: 0x008F63A0 | address: VERIFIED
// 1.1.0 FO: 0x004F6A10 | RVA: 0x004F7610 | VA: 0x008F7610 | code: same
// called by: nobody found
//======================================================================
void pl0e_R1_Ride(cPl0e *pl0e)
{
  uint32_t *pFile;
  uint8_t id2;

  if ( pl0e->r_no_2_FE )
  {
    if ( pl0e->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pl0e->atari_2B4.m_flag_1A &= 0xFCFFu;
    pl0e->pos_94.x = 0.0;
    pFile = pl0e->pFile_380;
    pl0e->pos_94.y = 0.0;
    pl0e->pos_94.z = 0.0;
    pl0e->ang_A0.x = 0.0;
    pl0e->ang_A0.y = 0.0;
    pl0e->ang_A0.z = 0.0;
    MotionSetCore(
      pl0e,
      &pl0e->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xF]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, pl0e->field_478, pl0e, 0);
    ++pl0e->r_no_2_FE;
  }
  if ( MotionMove(pl0e, 0) )
  {
    id2 = pl0e->id_100;
    pl0e->pos_94.y = -26663.0;
    pl0e->ang_A0.y = 2.2;
    pl0e->SndHandleId_508 = SndCall(8u, 0xAu, &pl0e->pos_94, id2, 0, pl0e);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, pl0e->field_478, pl0e, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, pl0e->field_478, pl0e);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, pl0e->field_478, pl0e);
    *(uint32_t *)&pl0e->r_no_0_FC = 0x201;
  }
LABEL_7:
  cModel::partsWorldCalc(pl0e);
}

//======================================================================
// pl0eGetBoatDir
// FO: 0x004F5920 | RVA: 0x004F6520 | VA: 0x008F6520 | address: VERIFIED
// 1.1.0 FO: 0x004F6B90 | RVA: 0x004F7790 | VA: 0x008F7790 | code: same
// called by: pl0eBoatControl
// call: void __usercall pl0eGetBoatDir(cPl0e *a1@<esi>)
//======================================================================
void pl0eGetBoatDir(cPl0e *pl0e)
{
  double v1;
  double v2;
  float src;
  float v4;
  float dst_dir;
  float v6;
  Vec a_b;

  PSVECSubtract(&pl0e->pos_94, &pl0e->pos_old_110, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  v4 = SQRTF(src) / pG->deltaTime_70;
  pl0e->field_460 = v4;
  if ( v4 <= 100.0 )
  {
    v1 = pl0e->field_464 * 0.8999999761581421;
  }
  else
  {
    dst_dir = atan2f(a_b.z, a_b.x);
    pl0e->field_464 = dst_dir;
    v1 = Muku2(pl0e->ang_A0.y, dst_dir, 3.1415927);
  }
  pl0e->field_464 = v1;
  v2 = pl0e->field_464;
  if ( v2 < 0.0 )
    v2 = -v2;
  v6 = v2;
  pl0e->field_468 = v6;
}

//======================================================================
// pl0eBoatRoll
// FO: 0x004F5A50 | RVA: 0x004F6650 | VA: 0x008F6650 | address: VERIFIED
// 1.1.0 FO: 0x004F6CC0 | RVA: 0x004F78C0 | VA: 0x008F78C0 | code: same
// called by: pl0eBoatControl
// call: void __usercall pl0eBoatRoll(cPl0e *a1@<esi>)
//======================================================================
void pl0eBoatRoll(cPl0e *pl0e)
{
  double v1;
  double v2;
  float v3;
  float sinRet;
  float rad;
  float sinRet2;
  float sinRet3;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  Vec vec2;
  float m[3][4];

  if ( pl0e->field_468 >= 1.570796370506287 )
  {
    v1 = pl0e->field_454 * 0.8999999761581421;
  }
  else
  {
    v8 = pl0e->field_460 * 0.009999999776482582;
    if ( v8 > 1.0 )
      v8 = 1.0;
    v9 = pl0e->field_464 * 0.300000011920929 * v8;
    v1 = v9 * 0.1000000014901161 + pl0e->field_454 * 0.8999999761581421;
  }
  pl0e->field_454 = v1;
  pl0e->field_44C = fRand0_1() * 0.3926990926265717 + 0.09817477315664291 + pl0e->field_44C;
  PSMTXRotRad(m, 0x7A, pl0e->field_454);
  PSMTXConcat(pl0e->mat_C, m, pl0e->mat_C);
  if ( pl0e->field_468 >= 1.570796370506287 )
  {
    v2 = pl0e->field_458 * 0.8999999761581421;
  }
  else
  {
    v10 = pl0e->field_460 * 0.004999999888241291;
    if ( v10 > 1.0 )
      v10 = 1.0;
    v11 = v10 * -0.1963495463132858;
    v2 = v11 * 0.1000000014901161 + pl0e->field_458 * 0.8999999761581421;
  }
  pl0e->field_458 = v2;
  v12 = pl0e->field_458;
  v3 = fRand0_1() * 0.3926990926265717 + 0.09817477315664291 + pl0e->field_450;
  pl0e->field_450 = v3;
  sinRet = sin(v3);
  rad = sinRet * 0.01227184664458036 + v12;
  PSMTXRotRad(m, 0x78, rad);
  PSMTXConcat(pl0e->mat_C, m, pl0e->mat_C);
  sinRet2 = sin(pl0e->field_42C);
  vec2.x = sinRet2 * pl0e->field_420.x;
  vec2.y = 0.0;
  sinRet3 = sin(pl0e->field_434);
  vec2.z = sinRet3 * pl0e->field_420.z;
  PSVECScale(&pl0e->field_420, &pl0e->field_420, 0.95999998);
  pl0e->field_42C = pl0e->field_42C + 0.3141592741012573;
  pl0e->field_434 = pl0e->field_434 + 0.3490658601125081;
  RotMatrix(m, &vec2);
  PSMTXConcat(pl0e->mat_C, m, pl0e->mat_C);
}

//======================================================================
// pl0eRideActEvtCk
// FO: 0x004F5D10 | RVA: 0x004F6910 | VA: 0x008F6910 | address: VERIFIED
// 1.1.0 FO: 0x004F6F80 | RVA: 0x004F7B80 | VA: 0x008F7B80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void pl0eRideActEvtCk(cPl0e *this)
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
void pl0eScrAdjust(cPl0e *pl0e)
{
  float x;
  float y;
  Vec *p_pos;
  float z;
  Vec b;
  Vec a;
  Vec pNorm;

  x = pl0e->pos_94.x;
  pNorm.x = 0.0;
  y = pl0e->pos_94.y;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  p_pos = &pl0e->pos_94;
  a.x = x;
  z = pl0e->pos_94.z;
  a.y = y;
  a.z = z;
  cSatMgr::adjust(&SatMgr, &pNorm, &pl0e->pos_old_110, &a, 600.0, 0x2081u, 0);
  if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
  {
    PSVECSubtract(&a, p_pos, &b);
    b.y = 0.0;
    if ( 0.0 != b.x || b.z != 0.0 )
      PSVECAdd(p_pos, &b, p_pos);
  }
}

//======================================================================
// plboat_R2_Ride
// FO: 0x004F5E90 | RVA: 0x004F6A90 | VA: 0x008F6A90 | address: VERIFIED
// 1.1.0 FO: 0x004F7100 | RVA: 0x004F7D00 | VA: 0x008F7D00 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_Ride(cPlayer *pEm)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  cPlBody *Body;
  cPlayer *player;

  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    pEm->pos_94.x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = 0.0;
    pEm->ang_A0.x = 0.0;
    pEm->ang_A0.y = 0.0;
    pEm->ang_A0.z = 0.0;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x1D]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    pEm->m_Blend_550 = 0.0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->Waist_7E0->field_4 = 0.0;
    pFile2 = pEm->pFile_380;
    pEm->be_flag_4 |= 0x200000u;
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pFile2 + pFile2[7]);
    pEm->setRightHand(pEm, 1);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x15]);
    pEm->setLeftHand(pEm, 1);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    Body = pEm->Body_7E4;
    if ( Body->m_pKnife_2C )
      Body->m_pKnife_2C->be_flag_4 &= ~8u;
    ++pEm->r_no_3_FF;
  }
  if ( MotionMove(pEm, 0) )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x10F;
    player->r_no_3_FF = 0;
  }
}

//======================================================================
// plboat_R2_Sink
// FO: 0x004F6010 | RVA: 0x004F6C10 | VA: 0x008F6C10 | address: VERIFIED
// 1.1.0 FO: 0x004F7280 | RVA: 0x004F7E80 | VA: 0x008F7E80 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_Sink(cPlayer *pEm)
{
  uint32_t *pFile;

  if ( !pEm->r_no_3_FF )
  {
    pFile = pEm->pFile_380;
    pEm->pos_94.x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = 0.0;
    pEm->ang_A0.x = 0.0;
    pEm->ang_A0.y = 0.0;
    pEm->ang_A0.z = 0.0;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    pEm->m_Blend_550 = 0.0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pG->playerHpCur_4FB4 = 0;
    ++pEm->r_no_3_FF;
    goto LABEL_5;
  }
  if ( pEm->r_no_3_FF == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// plboat_R2_JumpMiss
// FO: 0x004F60F0 | RVA: 0x004F6CF0 | VA: 0x008F6CF0 | address: VERIFIED
// 1.1.0 FO: 0x004F7360 | RVA: 0x004F7F60 | VA: 0x008F7F60 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_JumpMiss(cPlayer *pEm)
{
  uint32_t *pFile;

  if ( !pEm->r_no_3_FF )
  {
    pFile = pEm->pFile_380;
    pEm->pos_94.x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = 0.0;
    pEm->ang_A0.x = 0.0;
    pEm->ang_A0.y = 0.0;
    pEm->ang_A0.z = 0.0;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x22]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    pEm->m_Blend_550 = 0.0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pG->playerHpCur_4FB4 = 0;
    ++pEm->r_no_3_FF;
    goto LABEL_5;
  }
  if ( pEm->r_no_3_FF == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// plboatBlendMotSet
// FO: 0x004F61D0 | RVA: 0x004F6DD0 | VA: 0x008F6DD0 | address: VERIFIED
// 1.1.0 FO: 0x004F7440 | RVA: 0x004F8040 | VA: 0x008F8040 | code: same
// called by: plboat_R2_Landing, plboat_R2_Move
// call: void __usercall plboatBlendMotSet( uint16_t *a1@<ecx>, uint16_t *a2@<edx>, int a3@<esi>, uint16_t *pMot, uint16_t *a5, uint16_t *pSeq, uint16_t *a7)
//======================================================================
void plboatBlendMotSet(
        uint16_t *pSeq2,
        uint16_t *pMot2,
        int pEm,
        uint16_t *pMot,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7)
{
  double v7;
  char v10;
  double v11;
  float v12;
  float v13;
  int v14;

  v7 = ((cPlayer *)pEm)->m_Blend_550;
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x1D8),
    pMot2,
    pSeq2,
    ((cPlayer *)pEm)->m_Hokan_549,
    (MOTION_FLAGS_mb)4u,
    ((cPlayer *)pEm)->m_Frame_544,
    0);
  if ( ((cPlayer *)pEm)->m_Blend_550 >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x474),
    pMot,
    pSeq,
    ((cPlayer *)pEm)->m_Hokan_549,
    (MOTION_FLAGS_mb)4u,
    ((cPlayer *)pEm)->m_Frame_544,
    0);
  *(uint32_t *)(pEm + 0x2A8) = pEm + 0x474;
  v12 = v7;
  ((cPlayer *)pEm)->m_SubMot_474.Brate_C8 = v12 * 0.00390625;
  v10 = ((cPlayer *)pEm)->m_Hokan_549;
  if ( v10 )
    ((cPlayer *)pEm)->m_Hokan_549 = v10 - 1;
  v13 = pG->deltaTime_70 + ((cPlayer *)pEm)->m_Frame_544;
  v11 = v13;
  v14 = ((cPlayer *)pEm)->Motion_1D8.Seq_frame_num_BC;
  ((cPlayer *)pEm)->m_Frame_544 = v11;
  if ( (double)v14 <= v11 )
    ((cPlayer *)pEm)->m_Frame_544 = 0.0;
}

//======================================================================
// subBlendMotSet
// FO: 0x004F6310 | RVA: 0x004F6F10 | VA: 0x008F6F10 | address: VERIFIED
// 1.1.0 FO: 0x004F7580 | RVA: 0x004F8180 | VA: 0x008F8180 | code: same
// called by: subBoatLanding, subBoatRun
// call: void __usercall subBlendMotSet( uint16_t *a1@<ecx>, uint16_t *a2@<edx>, int a3@<esi>, uint16_t *pMot, uint16_t *a5, uint16_t *pSeq, uint16_t *a7)
//======================================================================
void subBlendMotSet(
        uint16_t *pSeq2,
        uint16_t *pMot2,
        int pEm,
        uint16_t *pMot,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7)
{
  double v7;
  char v10;
  double v11;
  float v12;
  float v13;
  int v14;

  v7 = ((cSubChar *)pEm)->m_Blend_mb_444;
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x1D8),
    pMot2,
    pSeq2,
    *(uint8_t *)(pEm + 0x439),
    (MOTION_FLAGS_mb)4u,
    ((cSubChar *)pEm)->m_Frame_434,
    0);
  if ( ((cSubChar *)pEm)->m_Blend_mb_444 >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x48C),
    pMot,
    pSeq,
    *(uint8_t *)(pEm + 0x439),
    (MOTION_FLAGS_mb)4u,
    ((cSubChar *)pEm)->m_Frame_434,
    0);
  *(uint32_t *)(pEm + 0x2A8) = pEm + 0x48C;
  v12 = v7;
  ((cSubChar *)pEm)->subMot_48C.Brate_C8 = v12 * 0.00390625;
  v10 = *(uint8_t *)(pEm + 0x439);
  if ( v10 )
    *(uint8_t *)(pEm + 0x439) = v10 - 1;
  v13 = pG->deltaTime_70 + ((cSubChar *)pEm)->m_Frame_434;
  v11 = v13;
  v14 = ((cSubChar *)pEm)->Motion_1D8.Seq_frame_num_BC;
  ((cSubChar *)pEm)->m_Frame_434 = v11;
  if ( (double)v14 <= v11 )
    ((cSubChar *)pEm)->m_Frame_434 = 0.0;
}

//======================================================================
// plOnJet
// FO: 0x004F6450 | RVA: 0x004F7050 | VA: 0x008F7050 | address: VERIFIED
// 1.1.0 FO: 0x004F76C0 | RVA: 0x004F82C0 | VA: 0x008F82C0 | code: same
// called by: plboat_R2_Crash, plboat_R2_Jump, plboat_R2_Landing, plboat_R2_Move
// call: int __usercall plOnJet@<eax>(cPlayer *a1@<esi>)
//======================================================================
int plOnJet(cPlayer *player)
{
  cPl0f *pBoat;
  cPl0f *pBoat2;
  float z;
  Vec src;

  pBoat = player->m_pBoat_55C;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(pBoat->mat_C, &src, &player->pos_94);
  PSMTXCopy(player->m_pBoat_55C->mat_C, player->mat_C);
  pBoat2 = player->m_pBoat_55C;
  player->ang_A0.x = pBoat2->ang_A0.x;
  player->ang_A0.y = pBoat2->ang_A0.y;
  z = pBoat2->ang_A0.z;
  player->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  player->m_SubMot_474.Mot_flag_44 |= 0x40000000u;
  player->ang_A0.z = z;
  return 0x40000000;
}

//======================================================================
// subBoatSink
// FO: 0x004F6510 | RVA: 0x004F7110 | VA: 0x008F7110 | address: VERIFIED
// 1.1.0 FO: 0x004F7780 | RVA: 0x004F8380 | VA: 0x008F8380 | code: same
// address taken by: pl0e_R1_Sink
//======================================================================
void subBoatSink()
{
  cSubChar *partner;
  char *pFile;
  int r_no_2;
  void *pFile2;

  partner = pSUB;
  pFile = (char *)pSUB->pEmCatch_3C0->pFile_380;
  r_no_2 = pSUB->r_no_2_FE;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_6;
  }
  else
  {
    partner->pos_94.x = 0.0;
    partner->pos_94.y = 0.0;
    partner->pos_94.z = 0.0;
    partner->ang_A0.x = 0.0;
    partner->ang_A0.y = 0.0;
    partner->ang_A0.z = 0.0;
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)&pFile[*((uint32_t *)pFile + 0x2F)],
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++partner->r_no_2_FE;
  }
  MotionMove(partner, 0);
LABEL_6:
  pFile2 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile2;
}

//======================================================================
// subBoatJumpMiss
// FO: 0x004F65F0 | RVA: 0x004F71F0 | VA: 0x008F71F0 | address: VERIFIED
// 1.1.0 FO: 0x004F7860 | RVA: 0x004F8460 | VA: 0x008F8460 | code: same
// address taken by: pl0e_R1_JumpMiss
//======================================================================
void subBoatJumpMiss()
{
  cSubChar *partner;
  char *pFile;
  int r_no_2;
  void *pFile2;

  partner = pSUB;
  pFile = (char *)pSUB->pEmCatch_3C0->pFile_380;
  r_no_2 = pSUB->r_no_2_FE;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_6;
  }
  else
  {
    partner->pos_94.x = 0.0;
    partner->pos_94.y = 0.0;
    partner->pos_94.z = 0.0;
    partner->ang_A0.x = 0.0;
    partner->ang_A0.y = 0.0;
    partner->ang_A0.z = 0.0;
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)&pFile[*((uint32_t *)pFile + 0x30)],
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++partner->r_no_2_FE;
  }
  MotionMove(partner, 0);
LABEL_6:
  pFile2 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile2;
}

//======================================================================
// subOnJet
// FO: 0x004F66D0 | RVA: 0x004F72D0 | VA: 0x008F72D0 | address: VERIFIED
// 1.1.0 FO: 0x004F7940 | RVA: 0x004F8540 | VA: 0x008F8540 | code: same
// called by: subBoatCrash, subBoatJump, subBoatLanding, subBoatRun
// call: int __usercall subOnJet@<eax>(uint32_t *a1@<edi>, uint32_t *a2@<esi>)
//======================================================================
int subOnJet(uint32_t *em, uint32_t *partner)
{
  int result;
  int v3;
  Vec src;

  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])(em + 3), &src, (Vec *)(partner + 0x25));
  PSMTXCopy((const float (*)[4])(em + 3), (float (*)[4])(partner + 3));
  TransMatrix((float (*)[4])(partner + 3), (Vec *)(partner + 0x25));
  partner[0x28] = em[0x28];
  partner[0x29] = em[0x29];
  v3 = em[0x2A];
  ((cSubChar *)partner)->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  partner[0x2A] = v3;
  return result;
}

//======================================================================
// cPl0e::setRail
// FO: 0x004F6780 | RVA: 0x004F7380 | VA: 0x008F7380 | address: VERIFIED
// 1.1.0 FO: 0x004F79F0 | RVA: 0x004F85F0 | VA: 0x008F85F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0e::setRail(cPl0e *this, PATH_HEADER *pPath)
{
  cObj00 *obj00;

  obj00 = SetObj00(
         (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         0,
         0);
  this->ptr_48C = obj00;
  if ( obj00 )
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

//======================================================================
// cPl0e::stopEngine
// FO: 0x004F6870 | RVA: 0x004F7470 | VA: 0x008F7470 | address: VERIFIED
// 1.1.0 FO: 0x004F7AE0 | RVA: 0x004F86E0 | VA: 0x008F86E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0e::stopEngine(cPl0e *this)
{
  SndStop(this->SndHandleId_508, 0);
}

//======================================================================
// pl0ePathGetTarget
// FO: 0x004F6890 | RVA: 0x004F7490 | VA: 0x008F7490 | address: VERIFIED
// 1.1.0 FO: 0x004F7B00 | RVA: 0x004F8700 | VA: 0x008F8700 | code: same
// called by: pl0eCamMove, pl0ePathMove
// call: void __usercall pl0ePathGetTarget(cPl0e *a1@<ecx>, Vec *a2@<esi>)
//======================================================================
void pl0ePathGetTarget(cPl0e *pl0e, Vec *vec2)
{
  cModel *ptr;
  PATH_HEADER *ptr2;
  float dist;
  uint16_t pPntNo[2];
  Vec pPos;

  ptr = pl0e->ptr_48C;
  if ( ptr )
  {
    *(float *)pPntNo = pl0e->deltaTimeRelated_498 + 15000.0;
    if ( pl0e->deltaTimeRelated_49C > (double)*(float *)pPntNo )
    {
      dist = *(float *)pPntNo;
      ptr2 = pl0e->ptr_490;
      *(float *)pPntNo = 0.0;
      PathGetPosEm(ptr2, ptr, dist, pPntNo, &pPos);
      vec2->x = pPos.x;
      vec2->z = pPos.z;
    }
  }
}

//======================================================================
// pl0eSlopeControl
// FO: 0x004F6940 | RVA: 0x004F7540 | VA: 0x008F7540 | address: VERIFIED
// 1.1.0 FO: 0x004F7BB0 | RVA: 0x004F87B0 | VA: 0x008F87B0 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
// call: int __usercall pl0eSlopeControl@<eax>(cPl0e *a1@<esi>)
//======================================================================
int pl0eSlopeControl(cPl0e *pl0e)
{
  GLOBAL_WK *game;
  float Floor;
  float floor;
  float v5;
  float floor2;
  float v7;
  float v8;
  Vec src;
  float m[3][4];

  PSMTXRotRad(m, 0x79, pl0e->ang_A0.y);
  TransMatrix(m, &pl0e->pos_94);
  game = pG;
  v7 = pl0e->field_4CC - pG->deltaTime_70 * 15.0;
  pl0e->field_4CC = v7;
  pl0e->pos_94.y = v7 * game->deltaTime_70 + pl0e->pos_94.y;
  src.x = 200.0;
  src.y = 0.0;
  src.z = 1500.0;
  PSMTXMultVec(m, &src, &src);
  Floor = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  src.x = -200.0;
  src.y = 0.0;
  src.z = 1500.0;
  PSMTXMultVec(m, &src, &src);
  floor = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  src.x = 200.0;
  src.y = 0.0;
  src.z = -1500.0;
  PSMTXMultVec(m, &src, &src);
  v5 = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  src.x = -200.0;
  src.y = 0.0;
  src.z = -1500.0;
  PSMTXMultVec(m, &src, &src);
  floor2 = cSatMgr::getFloor(&SatMgr, &src, 0, 10000.0, 100000.0, 0);
  if ( floor > (double)Floor )
    Floor = floor;
  if ( floor2 > (double)v5 )
    v5 = floor2;
  v8 = (v5 + Floor) * 0.5;
  if ( v8 <= (double)pl0e->pos_94.y )
    return 1;
  pl0e->field_4CC = 0.0;
  pl0e->pos_94.y = v8;
  return 0;
}

//======================================================================
// pl0eBlendMotSet
// FO: 0x004F6C10 | RVA: 0x004F7810 | VA: 0x008F7810 | address: VERIFIED
// 1.1.0 FO: 0x004F7E80 | RVA: 0x004F8A80 | VA: 0x008F8A80 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
// call: void __usercall pl0eBlendMotSet( uint16_t *a1@<edx>, cPl0e *a2@<esi>, uint16_t *a3, uint16_t *a4, uint16_t *a5, uint16_t *a6, uint16_t *a7)
//======================================================================
void pl0eBlendMotSet(
        uint16_t *pSeq,
        cPl0e *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq2,
        uint16_t *a7)
{
  double v7;
  float v10;

  v7 = pEm->field_510;
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, (int)pEm->field_514, (MOTION_FLAGS_mb)4u, pEm->field_518, 0);
  if ( pEm->field_510 >= 0.0 )
  {
    pMot2 = a5;
    pSeq2 = a7;
  }
  MotionSetCore(pEm, &pEm->motionInfo_520, pMot2, pSeq2, (int)pEm->field_514, (MOTION_FLAGS_mb)4u, pEm->field_518, 0);
  pEm->pMotionB_2A8 = &pEm->motionInfo_520;
  v10 = v7;
  pEm->motionInfo_520.Brate_C8 = v10 * 0.00390625;
  if ( pEm->field_514 > 0.0 )
    pEm->field_514 = pEm->field_514 - pG->deltaTime_70;
  pEm->field_518 = pG->deltaTime_70 + pEm->field_518;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->field_518 )
    pEm->field_518 = 0.0;
}

//======================================================================
// pl0eJumpCk
// FO: 0x004F6DB0 | RVA: 0x004F79B0 | VA: 0x008F79B0 | address: VERIFIED
// 1.1.0 FO: 0x004F8020 | RVA: 0x004F8C20 | VA: 0x008F8C20 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
uint32_t pl0eJumpCk(cPl0e *pl0e)
{
  float x;
  float pos_x;
  float z;
  float pos_z;
  double v6;
  Vec vec2;
  Vec vec3;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  x = pl0e->pos_94.x;
  vec2.y = pl0e->pos_94.y;
  pos_x = pl0e->pos_94.x;
  vec2.x = x;
  z = pl0e->pos_94.z;
  vec2.y = vec2.y + 1000.0;
  vec2.z = z;
  pos_z = pl0e->pos_94.z;
  v6 = pl0e->pos_94.y - 10000.0;
  vec3.x = pos_x;
  vec3.y = v6;
  vec3.z = pos_z;
  return (cSatMgr::hitCheck2(&SatMgr, &vec2, &vec3, 0, 0, 0, 0) >> 0x13) & 1;
}

//======================================================================
// pl0eCrashCk
// FO: 0x004F6E90 | RVA: 0x004F7A90 | VA: 0x008F7A90 | address: VERIFIED
// 1.1.0 FO: 0x004F8100 | RVA: 0x004F8D00 | VA: 0x008F8D00 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
uint32_t pl0eCrashCk(cPl0e *pl0e)
{
  float *mat;
  Vec src;
  Vec dst;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  src.x = 400.0;
  mat = pl0e->mat_C[0];
  src.y = 1000.0;
  src.z = 0.0;
  dst.x = 400.0;
  dst.y = 1000.0;
  dst.z = 3500.0;
  PSMTXMultVec(pl0e->mat_C, &src, &src);
  PSMTXMultVec(pl0e->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) & 0x800) != 0 )
    return 1;
  src.x = -400.0;
  src.y = 1000.0;
  src.z = 0.0;
  dst.x = -400.0;
  dst.y = 1000.0;
  dst.z = 3500.0;
  PSMTXMultVec((const float (*)[4])mat, &src, &src);
  PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
  if ( (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) & 0x800) != 0 )
    return 1;
  src.x = 0.0;
  src.y = 1000.0;
  dst.y = 1000.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 3500.0;
  PSMTXMultVec((const float (*)[4])mat, &src, &src);
  PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
  return (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) >> 0xB) & 1;
}

//======================================================================
// pl0eSinkCk
// FO: 0x004F7080 | RVA: 0x004F7C80 | VA: 0x008F7C80 | address: VERIFIED
// 1.1.0 FO: 0x004F82F0 | RVA: 0x004F8EF0 | VA: 0x008F8EF0 | code: same
// called by: pl0e_R1_Jump
// call: __thiscall
//======================================================================
BOOL pl0eSinkCk(cPl0e *this)
{
  return pG->playerHpCur_4FB4 > 0 && this->field_4D8 <= 0.0;
}

//======================================================================
// pl0eJumpMissCk
// FO: 0x004F70B0 | RVA: 0x004F7CB0 | VA: 0x008F7CB0 | address: VERIFIED
// 1.1.0 FO: 0x004F8320 | RVA: 0x004F8F20 | VA: 0x008F8F20 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
//======================================================================
uint32_t pl0eJumpMissCk(cPl0e *pl0e)
{
  float x;
  float pos_x;
  float z;
  float pos_z;
  double v6;
  Vec vec2;
  Vec vec3;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  x = pl0e->pos_94.x;
  vec2.y = pl0e->pos_94.y;
  pos_x = pl0e->pos_94.x;
  vec2.x = x;
  z = pl0e->pos_94.z;
  vec2.y = vec2.y + 1000.0;
  vec2.z = z;
  pos_z = pl0e->pos_94.z;
  v6 = pl0e->pos_94.y - 10000.0;
  vec3.x = pos_x;
  vec3.y = v6;
  vec3.z = pos_z;
  return (cSatMgr::hitCheck2(&SatMgr, &vec2, &vec3, 0, 0, 0, 0) >> 0xD) & 1;
}

//======================================================================
// pl0eWaveMove
// FO: 0x004F7190 | RVA: 0x004F7D90 | VA: 0x008F7D90 | address: VERIFIED
// 1.1.0 FO: 0x004F8400 | RVA: 0x004F9000 | VA: 0x008F9000 | code: same
// called by: cPl0e::move
// call: void __usercall pl0eWaveMove(cPl0e *a1@<esi>)
//======================================================================
void pl0eWaveMove(cPl0e *pl0e)
{
  float v1;
  Vec src;

  if ( pl0e->ptr_484 )
  {
    v1 = pl0e->field_4D8 / 96000.0 * 4000.0 + 4000.0;
    if ( v1 < 4000.0 )
      v1 = 4000.0;
    src.x = 0.0;
    src.y = 0.0;
    src.z = -v1;
    PSMTXMultVec(pl0e->mat_C, &src, &src);
    pl0e->ptr_484->pos_94 = src;
    pl0e->ptr_484->ang_A0 = pl0e->ang_A0;
  }
}

//======================================================================
// cPl0e::move
// FO: 0x004F7290 | RVA: 0x004F7E90 | VA: 0x008F7E90 | address: VERIFIED
// 1.1.0 FO: 0x004F8500 | RVA: 0x004F9100 | VA: 0x008F9100 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0e::move(cPl0e *this)
{
  WORD curRoomId;

  this->flags_408 &= ~1u;
  this->field_41C = this->ang_A0.y;
  pl0e_R0_move_tbl[this->r_no_0_FC](this);
  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId != ROOM_R10D && curRoomId != ROOM_R10E )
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
void pl0e_R0_Init(cPl0e *pl0e)
{
  Vec vec2;
  Vec vec3;

  cModel::modelInit(
    pl0e,
    (cModelData *)((char *)pl0e->pFile_380 + *((uint32_t *)pl0e->pFile_380 + 5)),
    (uint32_t)pl0e->pFile_380 + *((uint32_t *)pl0e->pFile_380 + 6));
  pl0e->be_flag_4 &= ~0x10u;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 2000.0;
  vec3.y = 2000.0;
  vec3.z = 2000.0;
  pl0e->ot_type_12F = 0;
  cLightInfo::init2(&pl0e->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  pl0e->target_offset0_388.x = 0.0;
  pl0e->target_offset0_388.y = 0.0;
  pl0e->target_offset0_388.z = 0.0;
  pl0e->target_parts0_394 = 0;
  pl0e->target_offset1_3F8.x = 0.0;
  pl0e->target_parts1_404 = 0;
  pl0e->target_offset1_3F8.y = 0.0;
  pl0e->target_offset1_3F8.z = 0.0;
  cEm::setStatus(pl0e, EM_STATUS_IK_OFF);
  pl0e->atari_2B4.m_flag_1A &= 0xFCFFu;
  cAtariInfo::setPriority(&pl0e->atari_2B4, PRI_LV1);
  cEm::setStatus(pl0e, EM_STATUS_LOCKOFF);
  EspDataLoad((uint32_t)pl0e->pFile_380 + *((uint32_t *)pl0e->pFile_380 + 4), 0xEu, ESP_DATALOAD_MULTI_OK);
  pl0e->field_454 = 0.0;
  pl0e->flags_408 = 0;
  pl0e->field_458 = 0.0;
  pl0e->field_44C = 0.0;
  pl0e->field_450 = 0.0;
  pl0e->field_45C = 0.0;
  pl0e->deltaTimeRelated_470 = 29.0;
  pl0e->deltaTimeRelated_470 = 1.0 - pG->deltaTime_70 + 29.0;
  pl0e->field_480 = 0;
  pl0e->field_479 = 0;
  pl0e->field_420.x = 0.0;
  pl0e->field_420.y = 0.0;
  pl0e->field_420.z = 0.0;
  pl0e->field_42C = 0.0;
  pl0e->field_430 = 0.0;
  pl0e->field_434 = 0.0;
  pl0e->field_50E = 0;
  pl0e->SndHandleId_508 = 0;
  pl0e->field_4D8 = 96000.0;
  pl0e->field_50C = 0;
  pl0e->field_4E0 = 0.0;
  pl0e->ptr_490 = 0;
  pl0e->field_4E4 = 0.0;
  pl0e->ptr_48C = 0;
  pl0e->field_4BC.x = 0.0;
  pl0e->field_4BC.y = 0.0;
  pl0e->field_4BC.z = 0.0;
  pl0e->field_4C8 = 0.0;
  pl0e->field_4D0 = pl0e->pos_94.y;
  pl0e->field_4D4 = pl0e->pos_94.y;
  pl0e->ptr_484 = SetObj00(
                  (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
                  (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                  0,
                  0);
  pl0e->field_478 = EspPullCoreKind();
  *(uint32_t *)&pl0e->r_no_0_FC = 1;
  pl0e_R1_move_tbl[0](pl0e);
}
// 828668: invalid function type 'void (__cdecl *pl0e_R1_move_tbl[7])(cPl0e *a1)' has been ignored

//======================================================================
// pl0e_R1_Sink
// FO: 0x004F7600 | RVA: 0x004F8200 | VA: 0x008F8200 | address: VERIFIED
// 1.1.0 FO: 0x004F8870 | RVA: 0x004F9470 | VA: 0x008F9470 | code: same
// called by: nobody found
//======================================================================
void pl0e_R1_Sink(cPl0e *pl0e)
{
  uint32_t *pFile;
  cPlayer *player;

  if ( pl0e->r_no_2_FE )
  {
    if ( pl0e->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pFile = pl0e->pFile_380;
    pl0e->pos_94.x = 0.0;
    pl0e->pos_94.y = 0.0;
    pl0e->pos_94.z = 0.0;
    pl0e->ang_A0.x = 0.0;
    pl0e->ang_A0.y = 0.0;
    pl0e->ang_A0.z = 0.0;
    MotionSetCore(
      pl0e,
      &pl0e->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x12]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 0xCu, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
    pl0e->flags_408 |= 4u;
    pG->playerHpCur_4FB4 = 0;
    DiedemoExec(0x1E, 0);
    pl0e->deltaTimeRelated_4DC = 20.0;
    pl0e->deltaTimeRelated_4DC = 1.0 - pG->deltaTime_70 + 20.0;
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x50F;
    player->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(pl0e, subBoatSink);
    SndStop(pl0e->SndHandleId_508, 0);
    SndStrReq(1, 0x39, 0x80000003, 0, 0, 0.0);
    ++pl0e->r_no_2_FE;
  }
  MotionMove(pl0e, 0);
  if ( pl0e->Motion_1D8.Seq_frame_B8 > 17.700001 && pl0e->Motion_1D8.Seq_frame_B8 < 18.299999 )
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
LABEL_10:
  cModel::partsWorldCalc(pl0e);
}

//======================================================================
// pl0e_R1_JumpMiss
// FO: 0x004F77F0 | RVA: 0x004F83F0 | VA: 0x008F83F0 | address: VERIFIED
// 1.1.0 FO: 0x004F8A60 | RVA: 0x004F9660 | VA: 0x008F9660 | code: same
// called by: nobody found
//======================================================================
void pl0e_R1_JumpMiss(cPl0e *pl0e)
{
  uint32_t *pFile;
  cPlayer *player;

  if ( pl0e->r_no_2_FE )
  {
    if ( pl0e->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pFile = pl0e->pFile_380;
    pl0e->pos_94.x = 0.0;
    pl0e->pos_94.y = 0.0;
    pl0e->pos_94.z = 0.0;
    pl0e->ang_A0.x = 0.0;
    pl0e->ang_A0.y = 0.0;
    pl0e->ang_A0.z = 0.0;
    MotionSetCore(
      pl0e,
      &pl0e->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x13]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 0xDu, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
    pG->playerHpCur_4FB4 = 0;
    DiedemoExec(0x1E, 0);
    pl0e->deltaTimeRelated_4DC = 20.0;
    pl0e->deltaTimeRelated_4DC = 1.0 - pG->deltaTime_70 + 20.0;
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x60F;
    player->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(pl0e, subBoatJumpMiss);
    SndStop(pl0e->SndHandleId_508, 0);
    SndStrReq(1, 0x72, 0x80000003, 0, 0, 0.0);
    ++pl0e->r_no_2_FE;
  }
  MotionMove(pl0e, 0);
  if ( pl0e->Motion_1D8.Seq_frame_B8 > 32.700001 && pl0e->Motion_1D8.Seq_frame_B8 < 33.299999 )
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
LABEL_10:
  cModel::partsWorldCalc(pl0e);
}

//======================================================================
// pl0eBoatControl
// FO: 0x004F79D0 | RVA: 0x004F85D0 | VA: 0x008F85D0 | address: VERIFIED
// 1.1.0 FO: 0x004F8C40 | RVA: 0x004F9840 | VA: 0x008F9840 | code: same
// called by: pl0e_R1_Wait
// call: __thiscall
//======================================================================
void pl0eBoatControl(cPl0e *this)
{
  float *mat;
  Vec b;
  float m[3][4];

  mat = this->mat_C[0];
  PSMTXRotRad(this->mat_C, 0x79, this->ang_A0.y);
  PSMTXMultVec((const float (*)[4])mat, &this->field_4F8, &b);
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
// call: void __usercall pl0eCamMove(cPl0e *a1@<edi>)
//======================================================================
void pl0eCamMove(cPl0e *pl0e)
{
  float y;
  float z;
  double v3;
  CAMERA *p_Camera;
  float muku2Ret;
  float rad;
  float src2;
  Vec dst;
  Vec ab;
  Vec b;
  float m[3][4];

  p_Camera = &pG->Camera_74;
  if ( (pPL->stat_468 & 4) == 0 )
  {
    PSMTXRotRad(m, 0x79, pl0e->ang_A0.y);
    TransMatrix(m, &pl0e->pos_94);
    PSMTXMultVec(m, &stru_828808, &dst);
    pl0ePathGetTarget(pl0e, &dst);
    y = pl0e->pos_94.y;
    z = pl0e->pos_94.z;
    ab.x = pl0e->pos_94.x;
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
    PSVECAdd(&pl0e->pos_94, &b, &ab);
    v3 = pl0e->field_4E4 * 0.8999999761581421;
    if ( flt_82864C * 0.2000000029802322 + flt_828648 * 0.800000011920929 < pl0e->deltaTimeRelated_494 )
      v3 = v3 + 0.1000000014901161;
    pl0e->field_4E4 = v3;
    PosToPos(&pos1, &pos2, &b, pl0e->field_4E4);
    PSMTXMultVec(pl0e->mat_C, &b, &b);
    ab.x = ab.x * 0.5 + b.x * 0.5;
    ab.z = 0.5 * b.z + ab.z * 0.5;
    ab.y = flt_8287E0 + ab.y;
    PosToPos(&p_Camera->CamPoint_A4.Target_C, &dst, &g_pl0eCam.CamPoint_A4.Target_C, 1.0);
    PosToPos(&p_Camera->CamPoint_A4.Campos_0, &ab, &g_pl0eCam.CamPoint_A4.Campos_0, 1.0);
    g_pl0eCam.CamPoint_A4.Fovy_1C = g_pl0eCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
    muku2Ret = Muku2(pl0e->field_41C, pl0e->ang_A0.y, 3.1415927);
    rad = -muku2Ret * 3.0;
    PSMTXRotRad(m, 0x7A, rad);
    b.x = 0.0;
    b.y = 1.0;
    b.z = 0.0;
    PSMTXMultVecSR(m, &b, &g_pl0eCam.Up_C4);
    src2 = (g_pl0eCam.CamPoint_A4.Campos_0.y - g_pl0eCam.CamPoint_A4.Target_C.y)
       * (g_pl0eCam.CamPoint_A4.Campos_0.y - g_pl0eCam.CamPoint_A4.Target_C.y)
       + (g_pl0eCam.CamPoint_A4.Campos_0.x - g_pl0eCam.CamPoint_A4.Target_C.x)
       * (g_pl0eCam.CamPoint_A4.Campos_0.x - g_pl0eCam.CamPoint_A4.Target_C.x)
       + (g_pl0eCam.CamPoint_A4.Campos_0.z - g_pl0eCam.CamPoint_A4.Target_C.z)
       * (g_pl0eCam.CamPoint_A4.Campos_0.z - g_pl0eCam.CamPoint_A4.Target_C.z);
    g_pl0eCam.cam_field_F4 = SQRTF(src2);
    CameraSetOrientationUp(&g_pl0eCam);
    CamCtrl.m_pExtraCamera_250 = &g_pl0eCam;
  }
}

//======================================================================
// plboat_R2_Move
// FO: 0x004F7E40 | RVA: 0x004F8A40 | VA: 0x008F8A40 | address: VERIFIED
// 1.1.0 FO: 0x004F90B0 | RVA: 0x004F9CB0 | VA: 0x008F9CB0 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_Move(cPlayer *pEm)
{
  cPl0f *pBoat;
  uint32_t *pFile;
  uint32_t *pFile2;
  cPl0f *pBoat2;

  pBoat = pEm->m_pBoat_55C;
  if ( !pEm->r_no_3_FF )
  {
    pFile = pEm->pFile_380;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0;
    pEm->m_Blend_550 = 0.0;
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pFile + pFile[7]);
    pEm->setRightHand(pEm, 1);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x15]);
    pEm->setLeftHand(pEm, 1);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    ++pEm->r_no_3_FF;
    goto LABEL_5;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile2 = pEm->pFile_380;
    plboatBlendMotSet(
      0,
      (uint16_t *)((char *)pFile2 + pFile2[0x16]),
      (int)pEm,
      (uint16_t *)((char *)pFile2 + pFile2[0x18]),
      (uint16_t *)((char *)pFile2 + pFile2[0x17]),
      0,
      0);
    pEm->m_Blend_550 = *(float *)&pBoat->Cloth_508.pLeft_8;
    pEm->m_Frame_544 = *(float *)&pBoat->Cloth_508.pUpRight_14;
    plOnJet(pEm);
    MotionMove(pEm, 0);
  }
  pBoat2 = pEm->m_pBoat_55C;
  if ( pBoat2 )
    pl0eCamMove((cPl0e *)pBoat2);
}

//======================================================================
// plboat_R2_Jump
// FO: 0x004F7F70 | RVA: 0x004F8B70 | VA: 0x008F8B70 | address: VERIFIED
// 1.1.0 FO: 0x004F91E0 | RVA: 0x004F9DE0 | VA: 0x008F9DE0 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_Jump(cPlayer *pEm)
{
  uint32_t *pFile;
  int v2;
  cPl0f *pBoat;

  if ( !pEm->r_no_3_FF )
  {
    if ( pEm->m_Work0_428 == 1 )
    {
      pFile = pEm->pFile_380;
      v2 = pFile[0x1C];
    }
    else
    {
      pFile = pEm->pFile_380;
      if ( pEm->m_Work0_428 == 2 )
        v2 = pFile[0x23];
      else
        v2 = pFile[0x19];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    ++pEm->r_no_3_FF;
    goto LABEL_10;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
LABEL_10:
    plOnJet(pEm);
    MotionMove(pEm, 0);
  }
  pBoat = pEm->m_pBoat_55C;
  if ( pBoat )
    pl0eCamMove((cPl0e *)pBoat);
}

//======================================================================
// plboat_R2_Landing
// FO: 0x004F8020 | RVA: 0x004F8C20 | VA: 0x008F8C20 | address: VERIFIED
// 1.1.0 FO: 0x004F9290 | RVA: 0x004F9E90 | VA: 0x008F9E90 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_Landing(cPlayer *pEm)
{
  uint8_t r_no_3;
  cPl0f *pBoat;
  uint32_t *pFile;
  cPlayer *player;
  cPl0f *pBoat2;

  r_no_3 = pEm->r_no_3_FF;
  pBoat = pEm->m_pBoat_55C;
  if ( r_no_3 )
  {
    if ( r_no_3 != 1 )
      goto LABEL_7;
  }
  else
  {
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0;
    pEm->m_Blend_550 = 0.0;
    pEm->r_no_3_FF = 1;
  }
  pFile = pEm->pFile_380;
  plboatBlendMotSet(
    0,
    (uint16_t *)((char *)pFile + pFile[0x1A]),
    (int)pEm,
    (uint16_t *)((char *)pFile + pFile[0x1F]),
    (uint16_t *)((char *)pFile + pFile[0x1E]),
    0,
    0);
  pEm->m_Blend_550 = *(float *)&pBoat->Cloth_508.pLeft_8;
  pEm->m_Frame_544 = *(float *)&pBoat->Cloth_508.pUpRight_14;
  plOnJet(pEm);
  if ( MotionMove(pEm, 0) )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x10F;
    player->r_no_3_FF = 0;
  }
LABEL_7:
  pBoat2 = pEm->m_pBoat_55C;
  if ( pBoat2 )
    pl0eCamMove((cPl0e *)pBoat2);
}

//======================================================================
// plboat_R2_Crash
// FO: 0x004F8110 | RVA: 0x004F8D10 | VA: 0x008F8D10 | address: VERIFIED
// 1.1.0 FO: 0x004F9380 | RVA: 0x004F9F80 | VA: 0x008F9F80 | code: same
// called by: nobody found
//======================================================================
void plboat_R2_Crash(cPlayer *pEm)
{
  uint32_t *pFile;
  int v2;

  if ( !pEm->r_no_3_FF )
  {
    pFile = pEm->pFile_380;
    if ( pEm->m_pBoat_55C->Boss_pos_478[5].z <= 0.0 )
      v2 = pFile[0x20];
    else
      v2 = pFile[0x1B];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
    plOnJet(pEm);
    pG->playerHpCur_4FB4 = 0;
    ++pEm->r_no_3_FF;
    goto LABEL_8;
  }
  if ( pEm->r_no_3_FF == 1 )
LABEL_8:
    MotionMove(pEm, 0);
}

//======================================================================
// subBoatRun
// FO: 0x004F81C0 | RVA: 0x004F8DC0 | VA: 0x008F8DC0 | address: VERIFIED
// 1.1.0 FO: 0x004F9430 | RVA: 0x004FA030 | VA: 0x008FA030 | code: same
// address taken by: cPl0e::set2ndRail, subBoatLanding, subBoatRide
//======================================================================
void subBoatRun()
{
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  uint8_t r_no_2;
  uint32_t *pFile2;
  void *pFile22;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_6;
  }
  else
  {
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    partner->m_Frame_434 = 0.0;
    partner->m_Blend_mb_444 = 0.0;
    partner->m_Hokan_439 = 0;
    partner->r_no_2_FE = 1;
  }
  partner->m_Blend_mb_444 = pEmCatch[1].speed_104.y;
  partner->m_Frame_434 = pEmCatch[1].pos_old_110.y;
  subOnJet(pEmCatch, partner);
  pFile2 = partner->pFile_380;
  subBlendMotSet(
    0,
    (uint16_t *)((char *)pFile2 + pFile2[0x25]),
    (int)partner,
    (uint16_t *)((char *)pFile2 + pFile2[0x27]),
    (uint16_t *)((char *)pFile2 + pFile2[0x26]),
    0,
    0);
  MotionMove(partner, 0);
LABEL_6:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// subBoatJump
// FO: 0x004F82D0 | RVA: 0x004F8ED0 | VA: 0x008F8ED0 | address: VERIFIED
// 1.1.0 FO: 0x004F9540 | RVA: 0x004FA140 | VA: 0x008FA140 | code: same
// address taken by: pl0e_R1_Jump
//======================================================================
void subBoatJump()
{
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  uint32_t *pFile2;
  int v5;
  void *pFile22;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_11;
  }
  else
  {
    if ( partner->r_no_3_FF == 1 )
    {
      pFile2 = partner->pFile_380;
      v5 = pFile2[0x2B];
    }
    else
    {
      pFile2 = partner->pFile_380;
      if ( partner->r_no_3_FF == 2 )
        v5 = pFile2[0x31];
      else
        v5 = pFile2[0x28];
    }
    MotionSetCore(partner, &partner->Motion_1D8, (uint16_t *)((char *)pFile2 + v5), 0, 0xAu, (MOTION_FLAGS_mb)1u, 0.0, 0);
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++partner->r_no_2_FE;
  }
  subOnJet(pEmCatch, partner);
  MotionMove(partner, 0);
LABEL_11:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// subBoatLanding
// FO: 0x004F83D0 | RVA: 0x004F8FD0 | VA: 0x008F8FD0 | address: VERIFIED
// 1.1.0 FO: 0x004F9640 | RVA: 0x004FA240 | VA: 0x008FA240 | code: same
// address taken by: pl0e_R1_Jump
//======================================================================
void subBoatLanding()
{
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  uint8_t r_no_2;
  uint32_t *pFile2;
  void *pFile22;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_7;
  }
  else
  {
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    partner->m_Frame_434 = 0.0;
    partner->m_Blend_mb_444 = 0.0;
    partner->m_Hokan_439 = 0;
    partner->r_no_2_FE = 1;
  }
  partner->m_Blend_mb_444 = pEmCatch[1].speed_104.y;
  partner->m_Frame_434 = pEmCatch[1].pos_old_110.y;
  subOnJet(pEmCatch, partner);
  pFile2 = partner->pFile_380;
  subBlendMotSet(
    0,
    (uint16_t *)((char *)pFile2 + pFile2[0x29]),
    (int)partner,
    (uint16_t *)((char *)pFile2 + pFile2[0x2E]),
    (uint16_t *)((char *)pFile2 + pFile2[0x2D]),
    0,
    0);
  if ( MotionMove(partner, 0) )
    SetSubDamage(pEmCatch, subBoatRun);
LABEL_7:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// subBoatCrash
// FO: 0x004F8500 | RVA: 0x004F9100 | VA: 0x008F9100 | address: VERIFIED
// 1.1.0 FO: 0x004F9770 | RVA: 0x004FA370 | VA: 0x008FA370 | code: same
// address taken by: pl0e_R1_Crash
//======================================================================
void subBoatCrash()
{
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  void *pFile2;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_6;
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2A)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++partner->r_no_2_FE;
  }
  subOnJet(pEmCatch, partner);
  MotionMove(partner, 0);
LABEL_6:
  pFile2 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile2;
}

//======================================================================
// pl0ePathMove
// FO: 0x004F85D0 | RVA: 0x004F91D0 | VA: 0x008F91D0 | address: VERIFIED
// 1.1.0 FO: 0x004F9840 | RVA: 0x004FA440 | VA: 0x008FA440 | code: same
// called by: pl0e_R1_Jump, pl0e_R1_RailMove
// call: void __usercall pl0ePathMove(cPl0e *a1@<edi>, int a2)
//======================================================================
void pl0ePathMove(cPl0e *pl0e, int a2)
{
  cModel *ptr;
  double deltaTimeRelated;
  float y;
  Vec *vec2;
  float z;
  double v7;
  double x;
  Vec *p_pos;
  double v10;
  double v11;
  double pos_y;
  float v13;
  float v14;
  float pos_y2;
  float pos_z;
  double v17;
  double v18;
  uint32_t v19;
  char lo;
  uint32_t flags;
  double v22;
  PATH_HEADER *ptr2;
  float dist;
  float dst_dir;
  float v26;
  float deltaTimeRelated2;
  float v28;
  float v29;
  float v30;
  float powRet;
  float v32;
  float v33;
  float deltaTimeRelated3;
  float deltaTimeRelated4;
  float deltaTimeRelated5;
  float v37;
  float deltaTimeRelated6;
  float add;
  Vec pCross;
  Vec pos0;
  Vec a;
  Vec dst;
  Vec b;
  float inv[3][4];
  float m[3][4];

  ptr = pl0e->ptr_48C;
  if ( !ptr )
    return;
  deltaTimeRelated = pl0e->deltaTimeRelated_498;
  y = pl0e->field_4A4.y;
  vec2 = &pl0e->field_4A4;
  pl0e->field_4B0.x = pl0e->field_4A4.x;
  z = pl0e->field_4A4.z;
  pl0e->field_4B0.y = y;
  dist = deltaTimeRelated;
  ptr2 = pl0e->ptr_490;
  pl0e->field_4B0.z = z;
  PathGetPosEm(ptr2, ptr, dist, (uint16_t *)&pl0e->ptr_4A0, &pl0e->field_4A4);
  PSMTXRotRad(m, 0x79, pl0e->ang_A0.y);
  TransMatrix(m, &pl0e->field_4A4);
  if ( (Key.btn_on_18.lo & (LO_KEY_RIGHT|LO_KEY_LEFT)) == 0 || a2 )
  {
    powRet = pow(0.8700000047683716, pG->deltaTime_70);
    v7 = powRet * pl0e->field_4C8;
  }
  else if ( (Key.btn_on_18.lo & LO_KEY_LEFT) != 0 )
  {
    v29 = pG->deltaTime_70 * 80.0 + pl0e->field_4C8;
    pl0e->field_4C8 = v29;
    if ( v29 <= 400.0 )
      goto LABEL_11;
    v7 = 400.0;
  }
  else
  {
    v30 = pl0e->field_4C8 - pG->deltaTime_70 * 50.0;
    pl0e->field_4C8 = v30;
    if ( v30 >= -400.0 )
      goto LABEL_11;
    v7 = -400.0;
  }
  pl0e->field_4C8 = v7;
LABEL_11:
  pl0e->field_4BC.x = pG->deltaTime_70 * pl0e->field_4C8 + pl0e->field_4BC.x;
  PSMTXMultVec(m, &pl0e->field_4BC, &dst);
  x = dst.x;
  pl0e->pos_94.x = dst.x;
  p_pos = &pl0e->pos_94;
  v10 = dst.z;
  pl0e->pos_94.z = dst.z;
  v32 = (vec2->x - x) * (vec2->x - x) + (pl0e->field_4A4.z - v10) * (pl0e->field_4A4.z - v10);
  v11 = 0.0;
  if ( v32 > 10000.0 )
  {
    PSVECSubtract(&pl0e->pos_94, &pl0e->field_4A4, &b);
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
    pos_y = pl0e->pos_94.y;
    v13 = pl0e->field_4A4.z;
    pos0.x = vec2->x;
    v14 = p_pos->x;
    pos0.y = pos_y;
    pos_y2 = pl0e->pos_94.y;
    pos0.z = v13;
    pos_z = pl0e->pos_94.z;
    a.x = v14;
    a.y = pos_y2;
    a.z = pos_z;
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
      p_pos->x = pCross.x + b.x;
      pl0e->pos_94.z = pCross.z + b.z;
      PSMTXInverse(m, inv);
      PSMTXMultVec(inv, &pl0e->pos_94, &pl0e->field_4BC);
      v11 = 0.0;
      pl0e->field_4BC.y = 0.0;
      pl0e->field_4BC.z = 0.0;
      pl0e->field_4C8 = 0.0;
    }
    else
    {
      v11 = 0.0;
    }
  }
  pl0e->deltaTimeRelated_498 = pG->deltaTime_70 * pl0e->deltaTimeRelated_494 + pl0e->deltaTimeRelated_498;
  if ( a2 )
  {
    if ( pl0e->field_50E <= 1u )
    {
      v17 = flt_828648;
      if ( flt_828648 >= (double)pl0e->deltaTimeRelated_494 )
      {
        deltaTimeRelated3 = pG->deltaTime_70 * 25.0 + pl0e->deltaTimeRelated_494;
        pl0e->deltaTimeRelated_494 = deltaTimeRelated3;
        if ( deltaTimeRelated3 > v17 )
          pl0e->deltaTimeRelated_494 = v17;
      }
      else
      {
        v33 = pl0e->deltaTimeRelated_494 - pG->deltaTime_70 * 25.0;
        pl0e->deltaTimeRelated_494 = v33;
        if ( v33 < v17 )
          pl0e->deltaTimeRelated_494 = v17;
      }
    }
    goto LABEL_47;
  }
  if ( (Key.btn_on_18.lo & (LO_KEY_FORWARD|LO_KEY_BACK)) == 0 )
  {
    v18 = flt_828648;
    if ( flt_828648 >= (double)pl0e->deltaTimeRelated_494 )
    {
      deltaTimeRelated6 = pG->deltaTime_70 * 25.0 + pl0e->deltaTimeRelated_494;
      pl0e->deltaTimeRelated_494 = deltaTimeRelated6;
      if ( deltaTimeRelated6 > v18 )
        pl0e->deltaTimeRelated_494 = v18;
      goto LABEL_39;
    }
LABEL_43:
    v37 = pl0e->deltaTimeRelated_494 - pG->deltaTime_70 * 25.0;
    pl0e->deltaTimeRelated_494 = v37;
    if ( v37 >= v18 )
      goto LABEL_39;
    goto LABEL_44;
  }
  if ( (Key.btn_on_18.lo & LO_KEY_FORWARD) != 0 )
  {
    deltaTimeRelated4 = pG->deltaTime_70 * 25.0 + pl0e->deltaTimeRelated_494;
    pl0e->deltaTimeRelated_494 = deltaTimeRelated4;
    if ( flt_82864C < (double)deltaTimeRelated4 )
      pl0e->deltaTimeRelated_494 = flt_82864C;
    pl0e->field_50C += 4;
    if ( pl0e->field_50C > 0x1F4u )
      pl0e->field_50C = 0x1F4;
    goto LABEL_47;
  }
  v18 = flt_828650;
  if ( flt_828650 < (double)pl0e->deltaTimeRelated_494 )
    goto LABEL_43;
  deltaTimeRelated5 = pG->deltaTime_70 * 25.0 + pl0e->deltaTimeRelated_494;
  pl0e->deltaTimeRelated_494 = deltaTimeRelated5;
  if ( deltaTimeRelated5 <= v18 )
    goto LABEL_39;
LABEL_44:
  pl0e->deltaTimeRelated_494 = v18;
LABEL_39:
  v19 = pl0e->field_50C;
  if ( v19 <= 4 )
    pl0e->field_50C = 0;
  else
    pl0e->field_50C = v19 - 4;
LABEL_47:
  if ( pl0e->deltaTimeRelated_49C <= (double)pl0e->deltaTimeRelated_498 )
    pl0e->deltaTimeRelated_498 = pl0e->deltaTimeRelated_49C;
  dst.x = v11;
  dst.y = v11;
  dst.z = 15000.0;
  PSMTXMultVec(m, &dst, &dst);
  pl0ePathGetTarget(pl0e, &dst);
  dst_dir = GetXZAngle(&pl0e->field_4A4, &dst);
  add = pG->deltaTime_70 * 0.09817477315664291;
  v26 = Muku2(pl0e->ang_A0.y, dst_dir, add) + pl0e->ang_A0.y;
  pl0e->ang_A0.y = v26;
  pl0e->ang_A0.y = LIMIT_ANGLE(v26);
  if ( (pl0e->flags_408 & 1) == 0 && (pl0e->be_flag_4 & 2) != 0 )
  {
    if ( pl0e->deltaTimeRelated_494 > 100.0 )
      EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 0, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
    if ( flt_828648 + 100.0 < pl0e->deltaTimeRelated_494 )
      EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 3u, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
    lo = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & LO_KEY_LEFT) != 0 )
    {
      EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 1u, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
      SndCall(8u, 0xCu, &pl0e->pos_94, pl0e->id_100, 0, pl0e);
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & LO_KEY_RIGHT) != 0 )
    {
      EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 2u, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
      SndCall(8u, 0xCu, &pl0e->pos_94, pl0e->id_100, 0, pl0e);
    }
  }
  flags = pl0e->flags_408;
  if ( (flags & 2) != 0 )
  {
    deltaTimeRelated2 = flt_82864C - pl0e->deltaTimeRelated_494;
    v28 = pl0e->field_4D8 - deltaTimeRelated2;
    pl0e->field_4D8 = v28;
    v22 = 0.0;
    if ( v28 <= 0.0 )
      pl0e->field_4D8 = 0.0;
  }
  else
  {
    v22 = 0.0;
  }
  if ( (flags & 1) == 0 && pG->playerHpCur_4FB4 > 0 )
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
      SndCall(8u, 0x12u, &pl0e->pos_94, pl0e->id_100, 0, pl0e);
    }
  }
  SndSetDopPitch(pl0e->SndHandleId_508, pl0e->field_50C);
}

//======================================================================
// pl0e_R1_Wait
// FO: 0x004F9070 | RVA: 0x004F9C70 | VA: 0x008F9C70 | address: VERIFIED
// 1.1.0 FO: 0x004FA2E0 | RVA: 0x004FAEE0 | VA: 0x008FAEE0 | code: same
// called by: nobody found
//======================================================================
void pl0e_R1_Wait(cPl0e *pl0e)
{
  pl0e->pos_94.y = cSatMgr::getFloor(&SatMgr, &pl0e->pos_94, 0, 600.0, 100000.0, 0);
  pl0eBoatControl(pl0e);
  cModel::partsMatCalc(pl0e);
  cModel::partsWorldCalc(pl0e);
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
    Muku(&pPL->pos_94, &pl0e->pos_94, pPL->ang_A0.y, 3.1415927);
}

//======================================================================
// pl0e_R1_RailMove
// FO: 0x004F9120 | RVA: 0x004F9D20 | VA: 0x008F9D20 | address: VERIFIED
// 1.1.0 FO: 0x004FA390 | RVA: 0x004FAF90 | VA: 0x008FAF90 | code: same
// called by: nobody found
//======================================================================
void pl0e_R1_RailMove(cPl0e *pEm)
{
  char lo;
  uint32_t *pFile;
  float a1a;
  float a1b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_14;
  }
  else
  {
    pEm->field_514 = 0.0;
    pEm->field_518 = 0.0;
    pEm->field_51C = 0.0;
    pEm->field_510 = 0.0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->field_4CC = 0.0;
    ++pEm->r_no_2_FE;
  }
  pl0ePathMove(pEm, 0);
  pl0eSlopeControl(pEm);
  if ( pl0eCrashCk(pEm) )
  {
    pG->playerHpCur_4FB4 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
  else if ( pG->playerHpCur_4FB4 <= 0 || pEm->field_4D8 > 0.0 )
  {
    if ( pl0eJumpMissCk(pEm) )
    {
      pG->playerHpCur_4FB4 = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
    }
    else if ( pl0eJumpCk(pEm) )
    {
      pEm->field_4CC = 200.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
  }
  else
  {
    pG->playerHpCur_4FB4 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x501;
  }
LABEL_14:
  lo = Key.btn_on_18.lo;
  if ( (Key.btn_on_18.lo & (LO_KEY_RIGHT|LO_KEY_LEFT)) != 0 )
  {
    if ( (Key.btn_on_18.lo & LO_KEY_LEFT) != 0 )
    {
      a1a = pEm->field_510 + 31.875;
      pEm->field_510 = a1a;
      if ( a1a > 255.0 )
        pEm->field_510 = 255.0;
      lo = Key.btn_on_18.lo;
    }
    if ( (lo & LO_KEY_RIGHT) != 0 )
    {
      a1b = pEm->field_510 - 31.875;
      pEm->field_510 = a1b;
      if ( a1b < -255.0 )
        pEm->field_510 = -255.0;
    }
  }
  else
  {
    pEm->field_510 = pEm->field_510 * 0.8999999761581421;
  }
  pEm->field_51C = pEm->field_518;
  pFile = pEm->pFile_380;
  pl0eBlendMotSet(
    0,
    pEm,
    (uint16_t *)((char *)pFile + pFile[8]),
    (uint16_t *)((char *)pFile + pFile[0xA]),
    (uint16_t *)((char *)pFile + pFile[9]),
    0,
    0);
  MotionMove(pEm, 0);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// pl0e_R1_Jump
// FO: 0x004F9380 | RVA: 0x004F9F80 | VA: 0x008F9F80 | address: VERIFIED
// 1.1.0 FO: 0x004FA5F0 | RVA: 0x004FB1F0 | VA: 0x008FB1F0 | code: same
// called by: nobody found
//======================================================================
void pl0e_R1_Jump(cPl0e *pl0e)
{
  uint32_t *pFile;
  cPlayer *player;
  cPlayer *player2;
  cPlayer *player3;
  float *p_deltaTimeRelated;
  cPlayer *player4;
  uint32_t *pFile2;
  float start_seq_frame;

  switch ( pl0e->r_no_2_FE )
  {
    case 0:
      ++pl0e->field_50E;
      if ( (Joy[0].on_14 & JOY_RT) != 0 && JoyButtonStates0Check_mb(1, JOY_LT) )
      {
        pFile = pl0e->pFile_380;
        start_seq_frame = 0.0;
        if ( (pl0e->flags_408 & 8) != 0 )
        {
          MotionSetCore(
            pl0e,
            &pl0e->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x14]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          player = pPL;
          pPL->r_no_0_FC = 0;
          *(uint16_t *)&player->r_no_1_FD = 0x20F;
          player->r_no_3_FF = 0;
          pPL->m_Work0_428 = 2;
          if ( pSUB )
          {
            SetSubDamage(pl0e, subBoatJump);
            pSUB->r_no_3_FF = 2;
          }
        }
        else
        {
          MotionSetCore(
            pl0e,
            &pl0e->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0xE]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          player2 = pPL;
          pPL->r_no_0_FC = 0;
          *(uint16_t *)&player2->r_no_1_FD = 0x20F;
          player2->r_no_3_FF = 0;
          pPL->m_Work0_428 = 1;
          if ( pSUB )
          {
            SetSubDamage(pl0e, subBoatJump);
            pSUB->r_no_3_FF = 1;
          }
        }
      }
      else
      {
        MotionSetCore(
          pl0e,
          &pl0e->Motion_1D8,
          (uint16_t *)((char *)pl0e->pFile_380 + *((uint32_t *)pl0e->pFile_380 + 0xB)),
          0,
          0xAu,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        player3 = pPL;
        pPL->r_no_0_FC = 0;
        *(uint16_t *)&player3->r_no_1_FD = 0x20F;
        player3->r_no_3_FF = 0;
        pPL->m_Work0_428 = 0;
        if ( pSUB )
          SetSubDamage(pl0e, subBoatJump);
      }
      pl0e->flags_408 |= 8u;
      SndCall(8u, 8u, &pl0e->pos_94, pl0e->id_100, 0, pl0e);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      pl0e->deltaTimeRelated_40C = 5.0;
      pl0e->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      pl0e->field_418 = 0;
      ++pl0e->r_no_2_FE;
      goto LABEL_12;
    case 1:
LABEL_12:
      pl0e->flags_408 |= 1u;
      pl0ePathMove(pl0e, 1);
      pl0eSlopeControl(pl0e);
      if ( pl0eJumpCk(pl0e) )
        pl0e->field_4CC = 200.0;
      p_deltaTimeRelated = &pl0e->deltaTimeRelated_40C;
      if ( pl0e->deltaTimeRelated_40C > 0.0 )
      {
        *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
          SndStop(pl0e->SndHandleId_508, 0);
      }
      if ( pl0e->field_4CC < -15.0 )
        pl0e->field_418 = 1;
      if ( pl0e->field_418 && pl0e->field_4CC > -15.0 )
      {
        ++pl0e->r_no_2_FE;
        cModel::partsWorldCalc(pl0e);
      }
      else
      {
        MotionMove(pl0e, 0);
        cModel::partsWorldCalc(pl0e);
      }
      return;
    case 2:
      pl0e->field_514 = 0.0;
      pl0e->field_518 = 0.0;
      pl0e->field_51C = 0.0;
      pl0e->field_510 = 0.0;
      player4 = pPL;
      pPL->r_no_0_FC = 0;
      *(uint16_t *)&player4->r_no_1_FD = 0x30F;
      player4->r_no_3_FF = 0;
      if ( pSUB )
        SetSubDamage(pl0e, subBoatLanding);
      if ( (pl0e->be_flag_4 & 2) != 0 )
        EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 4u, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
      SndCall(8u, 9u, &pl0e->pos_94, pl0e->id_100, 0, pl0e);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      pl0e->SndHandleId_508 = SndCall(8u, 0xAu, &pl0e->pos_94, pl0e->id_100, 0, pl0e);
      ++pl0e->r_no_2_FE;
      goto LABEL_28;
    case 3:
LABEL_28:
      pl0ePathMove(pl0e, 0);
      pl0eSlopeControl(pl0e);
      pl0e->field_51C = pl0e->field_518;
      pFile2 = pl0e->pFile_380;
      pl0eBlendMotSet(
        0,
        pl0e,
        (uint16_t *)((char *)pFile2 + pFile2[0xC]),
        (uint16_t *)((char *)pFile2 + pFile2[0x11]),
        (uint16_t *)((char *)pFile2 + pFile2[0x10]),
        0,
        0);
      if ( MotionMove(pl0e, 0) )
      {
        *(uint32_t *)&pl0e->r_no_0_FC = 0x201;
        cModel::partsWorldCalc(pl0e);
      }
      else if ( pl0eCrashCk(pl0e) )
      {
        pG->playerHpCur_4FB4 = 0;
        *(uint32_t *)&pl0e->r_no_0_FC = 0x401;
        cModel::partsWorldCalc(pl0e);
      }
      else if ( pl0eSinkCk(pl0e) )
      {
        pG->playerHpCur_4FB4 = 0;
        *(uint32_t *)&pl0e->r_no_0_FC = 0x501;
        cModel::partsWorldCalc(pl0e);
      }
      else if ( pl0eJumpMissCk(pl0e) )
      {
        pG->playerHpCur_4FB4 = 0;
        *(uint32_t *)&pl0e->r_no_0_FC = 0x601;
        cModel::partsWorldCalc(pl0e);
      }
      else
      {
        if ( pl0eJumpCk(pl0e) )
        {
          pl0e->field_4CC = 200.0;
          *(uint32_t *)&pl0e->r_no_0_FC = 0x301;
        }
LABEL_38:
        cModel::partsWorldCalc(pl0e);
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
void pl0e_R1_Crash(cPl0e *pl0e)
{
  cPlayer *player;

  if ( pl0e->r_no_2_FE )
  {
    if ( pl0e->r_no_2_FE != 1 )
    {
      cModel::partsWorldCalc(pl0e);
      return;
    }
  }
  else
  {
    MotionSetCore(
      pl0e,
      &pl0e->Motion_1D8,
      (uint16_t *)((char *)pl0e->pFile_380 + *((uint32_t *)pl0e->pFile_380 + 0xD)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( (pl0e->flags_408 & 2) != 0 )
      EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 0xBu, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
    else
      EstSet_0(pl0e, 0xFFFFFFFF, 0, 0, 0xEu, 5u, ESP_CORE_FLAG_NONE, 0, pl0e, 0);
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x40F;
    player->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(pl0e, subBoatCrash);
    SndStop(pl0e->SndHandleId_508, 0);
    SndStrReq(1, 0x38, 0x80000003, 0, 0, 0.0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
    ++pl0e->r_no_2_FE;
  }
  MotionMove(pl0e, 0);
  cModel::partsWorldCalc(pl0e);
}

//======================================================================
// PlBoatMove
// FO: 0x004F9AB0 | RVA: 0x004FA6B0 | VA: 0x008FA6B0 | address: VERIFIED
// 1.1.0 FO: 0x004FAD20 | RVA: 0x004FB920 | VA: 0x008FB920 | code: same
// called by: PlBoatMove_pl0f
// address taken by: cPl0e::set2ndRail, cPl0e::setRide
//======================================================================
void PlBoatMove(cPlayer *player)
{
  cPl0f *pBoat;
  int r_no_2;
  void *pFile;
  void *pFile2;

  if ( player->m_pBoat_55C )
  {
    SubScreenWait(0xF);
    pG->Flags_STATUS_1_5020[0] |= STA_PL_BOAT;
    PlSetNeck(2);
    pBoat = player->m_pBoat_55C;
    player->atari_2B4.m_flag_1A &= 0xFCFFu;
    r_no_2 = player->r_no_2_FE;
    player->m_DmgInfo_328.m_Timer_5 = 0x1E;
    pFile = pBoat->pFile_380;
    player->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    player->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    player->pFile_380 = pFile;
    funcs_8FB9A7[r_no_2](player);
    player->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    pFile2 = player->pFile2_384;
    player->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    player->pFile_380 = pFile2;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "PlBoatMove(): m_pBoat == NULL!");
  }
}

//======================================================================
// subBoatRide
// FO: 0x004F9B90 | RVA: 0x004FA790 | VA: 0x008FA790 | address: VERIFIED
// 1.1.0 FO: 0x004FAE00 | RVA: 0x004FBA00 | VA: 0x008FBA00 | code: same
// address taken by: cPl0e::setRide
//======================================================================
void subBoatRide()
{
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  uint32_t *pFile2;
  void *pFile22;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_13;
  }
  else
  {
    pFile2 = partner->pFile_380;
    partner->pos_94.x = 0.0;
    partner->pos_94.y = 0.0;
    partner->pos_94.z = 0.0;
    partner->ang_A0.x = 0.0;
    partner->ang_A0.y = 0.0;
    partner->ang_A0.z = 0.0;
    MotionSetCore(partner, &partner->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x2C]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    partner->be_flag_4 |= 0x200000u;
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++partner->r_no_2_FE;
  }
  if ( MotionMove(partner, 0) )
  {
    SetSubDamage(pEmCatch, subBoatRun);
  }
  else
  {
    if ( partner->Motion_1D8.Seq_frame_B8 > 21.700001 && partner->Motion_1D8.Seq_frame_B8 < 22.299999 )
      SndCall(5u, 0x16u, &partner->pos_94, 0, 0, 0);
    if ( partner->Motion_1D8.Seq_frame_B8 > 22.700001 && partner->Motion_1D8.Seq_frame_B8 < 23.299999 )
      SndCall(5u, 0x17u, &partner->pos_94, 0, 0, 0);
  }
LABEL_13:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// cPl0e::set2ndRail
// FO: 0x004F9D50 | RVA: 0x004FA950 | VA: 0x008FA950 | address: VERIFIED
// 1.1.0 FO: 0x004FAFC0 | RVA: 0x004FBBC0 | VA: 0x008FBBC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0e::set2ndRail(cPl0e *this)
{
  uint32_t SndHandleId;
  cPlayer *player;
  cModel *ptr;

  pPL->m_pBoat_55C = (cPl0f *)this;
  SndHandleId = this->SndHandleId_508;
  this->flags_408 |= 2u;
  SndStop(SndHandleId, 0);
  this->SndHandleId_508 = SndCall(8u, 0xAu, &this->pos_94, this->id_100, 0, this);
  this->field_4D8 = 96000.0;
  this->deltaTimeRelated_498 = this->deltaTimeRelated_498 + 50000.0;
  this->field_4BC.x = 0.0;
  this->field_4BC.y = 0.0;
  this->field_4BC.z = 0.0;
  this->field_4C8 = 0.0;
  *(uint32_t *)&this->r_no_0_FC = 0x201;
  player = pPL;
  BoatMoveFunc = PlBoatMove;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 0x10F;
  player->r_no_3_FF = 0;
  if ( pSUB )
    SetSubDamage(this, subBoatRun);
  ptr = this->ptr_484;
  if ( ptr )
    EstSet_0(ptr, 0xFFFFFFFF, 0, 0, 0xEu, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, ptr, 0);
}

//======================================================================
// cPl0e::cPl0e
// FO: 0x004F9E70 | RVA: 0x004FAA70 | VA: 0x008FAA70 | address: VERIFIED
// 1.1.0 FO: 0x004FB0E0 | RVA: 0x004FBCE0 | VA: 0x008FBCE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cPl0e *cPl0e::cPl0e(cPl0e *this)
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
// call: __thiscall
//======================================================================
void cPl0e::cPl0e_dtor_0(cPl0e *this)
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
// call: __thiscall
//======================================================================
cPl0e *cPl0e::cPl0e_dtor(cPl0e *this, int a2)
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
// call: __thiscall
//======================================================================
void cPl0e::setRide(cPl0e *this)
{
  cPlayer *player;
  cPlayer *player2;

  player = pPL;
  if ( this->ptr_48C )
  {
    *(uint32_t *)&this->r_no_0_FC = 0x101;
    player->m_pBoat_55C = (cPl0f *)this;
    player2 = pPL;
    BoatMoveFunc = PlBoatMove;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player2->r_no_1_FD = 0xF;
    player2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(this, subBoatRide);
  }
}

//======================================================================
// cPl0e::cPl0e_0
// FO: 0x004F9F40 | RVA: 0x004FAB40 | VA: 0x008FAB40 | address: VERIFIED
// 1.1.0 FO: 0x004FB1B0 | RVA: 0x004FBDB0 | VA: 0x008FBDB0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cPl0e *cPl0e::cPl0e_0(cPl0e *pl0e)
{
  if ( !pl0e )
    return 0;
  cEm::cEm(pl0e);
  pl0e->__vftable = &cPl0e::`vftable';
  return pl0e;
}

//======================================================================
// Pl0eInit
// FO: 0x004F9F70 | RVA: 0x004FAB70 | VA: 0x008FAB70 | address: VERIFIED
// 1.1.0 FO: 0x004FB1E0 | RVA: 0x004FBDE0 | VA: 0x008FBDE0 | code: same
// address taken by: prologPl0e
//======================================================================
cEm *Pl0eInit(cPl0e *pl0e)
{
  cEm *result;

  if ( pl0e )
  {
    result = cEm::cEm(pl0e);
    pl0e->__vftable = &cPl0e::`vftable';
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

