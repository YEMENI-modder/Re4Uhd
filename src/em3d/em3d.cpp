// em3d/em3d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x0016A090 .. 0x006FB970

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em3d_R0_move_tbl[2])(cEm3d *) = { &em3d_R0_Init, &em3d_R0_Move }; // EXE VA 0x00BF8100 (1.1.0: 0x00BF9100) LIKELY
void (__cdecl *em3d_R1_move_tbl[4])(cEm3d *a1) = { &em3d_R1_Patrol, &em3d_R1_TargetMove, &em3d_R1_Atk, &em3d_R1_WarpMove }; // EXE VA 0x00BF8110 (1.1.0: 0x00BF9110) LIKELY
char byte_7F9120[8] = { '\f', '\r', '\x0E', '\x0F', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00BF8120 (1.1.0: 0x00BF9120) VERIFIED
Vec em3d_move_pos[8] = // EXE VA 0x00BF8128 (1.1.0: 0x00BF9128) LIKELY
{
  { 64477.0, 16694.0, 39279.0 },
  { 71742.0, 18189.0, 6156.0 },
  { 76500.0, 21158.0, 11073.0 },
  { 78400.0, 22195.0, 18985.0 },
  { 30104.0, 18091.0, -7604.0 },
  { 38118.0, 17783.0, -12089.0 },
  { 39018.0, 17783.0, -11119.0 },
  { 38763.0, 22559.0, -319.0 }
};
Vec em3d_target_pos[8] = // EXE VA 0x00BF8188 (1.1.0: 0x00BF9188) LIKELY
{
  { 60169.0, 12923.0, 27734.0 },
  { 69984.0, 11609.0, 25335.0 },
  { 61087.0, 12269.0, 14072.0 },
  { 76253.0, 15319.0, 6588.0 },
  { 41774.0, 10000.0, -12444.0 },
  { 35073.0, 10920.0, 730.0 },
  { 27033.0, 6732.0, -13125.0 },
  { 25807.0, 13198.0, -13498.0 }
};
float flt_7F91EC = 1.5707964; // weak | EXE VA 0x00BF81EC (1.1.0: 0x00BF91EC) VERIFIED
float flt_850260; // weak | EXE VA 0x00C4C9E0 (1.1.0: 0x00C50260) VERIFIED

//======================================================================
// cEm3d::setNoSuspend
// FO: 0x0016A090 | RVA: 0x0016AC90 | VA: 0x0056AC90 | address: VERIFIED
// 1.1.0 FO: 0x0016A170 | RVA: 0x0016AD70 | VA: 0x0056AD70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::setNoSuspend(cEm3d *this, BOOL onoff)
{
  cObjMissile **pMissile;
  int v3;

  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
  pMissile = this->pMissile_6D8;
  v3 = 4;
  do
  {
    if ( *pMissile )
      (*pMissile)->setNoSuspend(*pMissile, onoff);
    ++pMissile;
    --v3;
  }
  while ( v3 );
}

//======================================================================
// em3dDmCk
// FO: 0x0016A0F0 | RVA: 0x0016ACF0 | VA: 0x0056ACF0 | address: VERIFIED
// 1.1.0 FO: 0x0016A1D0 | RVA: 0x0016ADD0 | VA: 0x0056ADD0 | code: changed
// 1.0.6 code: src_106/em3d/em3d.cpp
// called by: cEm3d::move
// call: void __usercall em3dDmCk(cEm3d *a1@<esi>)
//======================================================================
void em3dDmCk(cEm3d *pMod)
{
  double pos_x;
  double v2;
  double pos_y;
  double v4;
  double pos_z;
  BOOL v6;
  uint8_t Wep;
  float v8;

  if ( pMod->m_DmgInfo_328.m_Flag_4 )
  {
    pMod->m_DmgInfo_328.m_Flag_4 = 0;
    if ( pMod->Se_wait_6D0 <= 0.0 )
    {
      pos_x = pMod->m_DmgInfo_328.m_PosFrom_8.x - pPL->pos_94.x;
      v2 = pos_x * pos_x;
      pos_y = pMod->m_DmgInfo_328.m_PosFrom_8.y - pPL->pos_94.y;
      v4 = v2;
      pos_z = pMod->m_DmgInfo_328.m_PosFrom_8.z - pPL->pos_94.z;
      v8 = pos_y * pos_y + v4 + pos_z * pos_z;
      v6 = v8 < 9000000.0;
      Wep = pMod->m_DmgInfo_328.m_Wep_6;
      if ( Wep == 0xD )
        v6 = 1;
      if ( Wep == 0x12 )
        v6 = 1;
      if ( Wep == 0x13 || v6 )
      {
        SndStop(pMod->Se_id_6CC, 0);
        pMod->Se_id_6CC = SndCall(6u, 0x6Du, &pMod->pos_94, 0, 0, pMod);
        MessageControl::MesSet(
          &cMesCtrl,
          3u,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
          0x2000052u,
          0,
          0,
          5);
      }
      else
      {
        SndStop(pMod->Se_id_6CC, 0);
        pMod->Se_id_6CC = SndCall(6u, 0x6Cu, &pMod->pos_94, 0, 0, pMod);
        MessageControl::MesSet(
          &cMesCtrl,
          2u,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
          0x2000052u,
          0,
          0,
          5);
      }
      pMod->Se_wait_6D0 = 90.0;
      pMod->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
    }
  }
}

//======================================================================
// em3d_R0_Move
// FO: 0x0016A2D0 | RVA: 0x0016AED0 | VA: 0x0056AED0 | address: VERIFIED
// 1.1.0 FO: 0x0016A3B0 | RVA: 0x0016AFB0 | VA: 0x0056AFB0 | code: same
// called by: nobody found
//======================================================================
void em3d_R0_Move(cEm3d *em3d)
{
  em3d_R1_move_tbl[em3d->r_no_1_FD](em3d);
}

//======================================================================
// em3dRoterMove
// FO: 0x0016A300 | RVA: 0x0016AF00 | VA: 0x0056AF00 | address: VERIFIED
// 1.1.0 FO: 0x0016A3E0 | RVA: 0x0016AFE0 | VA: 0x0056AFE0 | code: same
// called by: cEm3d::move
// call: void __usercall em3dRoterMove(cEm3d *a1@<edi>)
//======================================================================
void em3dRoterMove(cEm3d *em3d)
{
  cParts *PartsPtr;
  cParts *part;
  float ang_y;

  PartsPtr = cModel::getPartsPtr(em3d, 0xA);
  ang_y = pG->deltaTime_70 * 0.6108652551968893 + PartsPtr->ang_A0.y;
  PartsPtr->ang_A0.y = ang_y;
  PartsPtr->ang_A0.y = LIMIT_ANGLE(ang_y);
  part = cModel::getPartsPtr(em3d, 0xB);
  part->ang_A0.x = part->ang_A0.x - pG->deltaTime_70 * 0.6108652551968893;
  part->ang_A0.y = LIMIT_ANGLE(part->ang_A0.y);
}

//======================================================================
// em3dChainGunMove
// FO: 0x0016A3B0 | RVA: 0x0016AFB0 | VA: 0x0056AFB0 | address: VERIFIED
// 1.1.0 FO: 0x0016A490 | RVA: 0x0016B090 | VA: 0x0056B090 | code: same
// called by: cEm3d::move
// call: __thiscall
//======================================================================
void em3dChainGunMove(cEm3d *this)
{
  uint32_t Be_flg;
  float y;
  float z;
  Vec *vec2;
  float v6;
  float v7;
  cEm *pTargetEm;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  cParts *part10;
  cParts *part11;
  const float *v21;
  cParts *part12;
  const float *v23;
  float dst_dir;
  float dst_dira;
  float dst_dirb;
  float ang_y;
  float src_dir;
  float src2;
  float atan2fRet;
  float dst_dir2;
  float v32;
  float atan2fRet2;
  float add;
  float v35;
  float add2;
  float v37;
  float src3;
  float atan2fRet3;
  float v40;
  float sqrtfRet;
  float muku2Ret;
  float muku2Ret2;
  float sqrtfRet2;
  float muku2Ret3;
  float muku2Ret4;
  float sqrtfRet3;
  float muku2Ret5;
  float muku2Ret6;
  float v50;
  float atan2fRet4;
  float add3;
  float v53;
  float add4;
  float v55;
  float ang_z;
  float ang_z2;
  float src4;
  float atan2fRet5;
  float atan2fRet6;
  float add5;
  float v62;
  float add6;
  float v64;
  float src5;
  float sqrtfRet4;
  float atan2fRet7;
  float atan2fRet8;
  float src6;
  float sqrtfRet5;
  float atan2fRet9;
  float atan2fRet10;
  Vec b;
  Vec vec3;
  Vec pAng;
  Vec a;
  Vec pos3;
  Vec src;
  Vec dst;
  Vec pos1;
  Vec a_b;

  Be_flg = this->Be_flg_408;
  if ( (Be_flg & 0x40) != 0 )
  {
    y = this->Patrol_pos_6B0.y;
    z = this->Patrol_pos_6B0.z;
    vec3.x = this->Patrol_pos_6B0.x;
    vec3.y = y;
    vec3.z = z;
    pos3.x = vec3.x;
    pos3.y = y;
    pos3.z = z;
  }
  else
  {
    vec2 = &em3d_target_pos[this->Target_area_6BC];
    vec3.x = vec2->x;
    v6 = vec2->y;
    v7 = vec2->z;
    vec3.y = v6;
    vec3.z = v7;
    if ( (Be_flg & 1) != 0 )
    {
      pTargetEm = this->pTargetEm_6C8;
      if ( pTargetEm )
      {
        pos3 = pTargetEm->pos_94;
        pos3.y = pos3.y + 1000.0;
      }
    }
  }
  src_dir = cModel::getPartsPtr(this, 0)->ang_A0.x;
  ang_y = this->ang_A0.y;
  PartsPtr = cModel::getPartsPtr(this, 4);
  PSVECSubtract(&pos3, &PartsPtr->world_70, &a_b);
  src2 = a_b.z * a_b.z + a_b.x * a_b.x;
  sqrtfRet = SQRTF(src2);
  v32 = a_b.y;
  atan2fRet = atan2f(a_b.z, a_b.x);
  part = cModel::getPartsPtr(this, 2);
  atan2fRet2 = atan2f(sqrtfRet, v32);
  dst_dir = -atan2fRet2;
  muku2Ret = Muku2(src_dir, dst_dir, 0.52359879);
  add = pG->deltaTime_70 * 0.02454369328916073;
  v35 = Muku2(part->ang_A0.x, muku2Ret, add) + part->ang_A0.x;
  part->ang_A0.x = v35;
  if ( v35 > 0.52359879 )
    part->ang_A0.x = 0.52359879;
  if ( part->ang_A0.x < -0.52359879 )
    part->ang_A0.x = -0.52359879;
  part->ang_A0.x = LIMIT_ANGLE(part->ang_A0.x);
  part2 = cModel::getPartsPtr(this, 3);
  muku2Ret2 = Muku2(ang_y, atan2fRet, 0.34906587);
  add2 = pG->deltaTime_70 * 0.02454369328916073;
  v37 = Muku2(part2->ang_A0.y, muku2Ret2, add2) + part2->ang_A0.y;
  part2->ang_A0.y = v37;
  if ( v37 > 0.3490658601125082 )
    part2->ang_A0.y = 0.34906587;
  if ( part2->ang_A0.y < -0.3490658601125082 )
    part2->ang_A0.y = -0.34906587;
  part2->ang_A0.y = LIMIT_ANGLE(part2->ang_A0.y);
  part3 = cModel::getPartsPtr(this, 7);
  PSVECSubtract(&pos3, &part3->world_70, &a_b);
  src3 = a_b.z * a_b.z + a_b.x * a_b.x;
  sqrtfRet2 = SQRTF(src3);
  v50 = a_b.y;
  atan2fRet3 = atan2f(a_b.z, a_b.x);
  part4 = cModel::getPartsPtr(this, 5);
  atan2fRet4 = atan2f(sqrtfRet2, v50);
  dst_dira = -atan2fRet4;
  muku2Ret3 = Muku2(src_dir, dst_dira, 0.52359879);
  add3 = pG->deltaTime_70 * 0.02454369328916073;
  v53 = Muku2(part4->ang_A0.x, muku2Ret3, add3) + part4->ang_A0.x;
  part4->ang_A0.x = v53;
  if ( v53 > 0.52359879 )
    part4->ang_A0.x = 0.52359879;
  if ( part4->ang_A0.x < -0.52359879 )
    part4->ang_A0.x = -0.52359879;
  part4->ang_A0.x = LIMIT_ANGLE(part4->ang_A0.x);
  part5 = cModel::getPartsPtr(this, 6);
  muku2Ret4 = Muku2(ang_y, atan2fRet3, 0.34906587);
  add4 = pG->deltaTime_70 * 0.02454369328916073;
  v55 = Muku2(part5->ang_A0.y, muku2Ret4, add4) + part5->ang_A0.y;
  part5->ang_A0.y = v55;
  if ( v55 > 0.3490658601125082 )
    part5->ang_A0.y = 0.34906587;
  if ( part5->ang_A0.y < -0.3490658601125082 )
    part5->ang_A0.y = -0.34906587;
  part5->ang_A0.y = LIMIT_ANGLE(part5->ang_A0.y);
  part6 = cModel::getPartsPtr(this, 4);
  ang_z = pG->deltaTime_70 * 0.3490658601125082 + part6->ang_A0.z;
  part6->ang_A0.z = ang_z;
  part6->ang_A0.z = LIMIT_ANGLE(ang_z);
  part7 = cModel::getPartsPtr(this, 7);
  ang_z2 = pG->deltaTime_70 * 0.3490658601125082 + part7->ang_A0.z;
  part7->ang_A0.z = ang_z2;
  part7->ang_A0.z = LIMIT_ANGLE(ang_z2);
  part8 = cModel::getPartsPtr(this, 9);
  PSVECSubtract(&vec3, &part8->world_70, &a_b);
  src4 = a_b.z * a_b.z + a_b.x * a_b.x;
  sqrtfRet3 = SQRTF(src4);
  v40 = a_b.y;
  atan2fRet5 = atan2f(a_b.z, a_b.x);
  dst_dir2 = atan2fRet5;
  part9 = cModel::getPartsPtr(this, 8);
  atan2fRet6 = atan2f(sqrtfRet3, v40);
  dst_dirb = -atan2fRet6;
  muku2Ret5 = Muku2(src_dir, dst_dirb, 0.78539819);
  add5 = pG->deltaTime_70 * 0.02454369328916073;
  v62 = Muku2(part9->ang_A0.x, muku2Ret5, add5) + part9->ang_A0.x;
  part9->ang_A0.x = v62;
  if ( v62 > 0.7853981852531433 )
    part9->ang_A0.x = 0.78539819;
  if ( part9->ang_A0.x < -0.7853981852531433 )
    part9->ang_A0.x = -0.78539819;
  part9->ang_A0.x = LIMIT_ANGLE(part9->ang_A0.x);
  part10 = cModel::getPartsPtr(this, 9);
  muku2Ret6 = Muku2(ang_y, dst_dir2, 0.78539819);
  add6 = pG->deltaTime_70 * 0.02454369328916073;
  v64 = Muku2(part10->ang_A0.y, muku2Ret6, add6) + part10->ang_A0.y;
  part10->ang_A0.y = v64;
  if ( v64 > 0.7853981852531433 )
    part10->ang_A0.y = 0.78539819;
  if ( part10->ang_A0.y < -0.7853981852531433 )
    part10->ang_A0.y = -0.78539819;
  part10->ang_A0.y = LIMIT_ANGLE(part10->ang_A0.y);
  if ( (this->Be_flg_408 & 1) != 0 )
  {
    if ( this->Fire_wait_6EC <= 0.0 )
    {
      this->Fire_wait_6EC = 2.0;
      this->Fire_wait_6EC = 1.0 - pG->deltaTime_70 + 2.0;
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x32u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x32u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      SndCall(6u, 1u, &this->pos_94, 0, 0, this);
      part11 = cModel::getPartsPtr(this, 4);
      dst.x = 0.0;
      v21 = (const float *)part11;
      dst.y = 0.0;
      dst.z = 0.0;
      pos1.x = fRand1_1() * 5000.0;
      pos1.y = fRand1_1() * 5000.0;
      v21 += 3;
      pos1.z = 100000.0;
      PSMTXMultVec((const float (*)[4])v21, &dst, &dst);
      PSMTXMultVec((const float (*)[4])v21, &pos1, &pos1);
      PlWepHitCheck2(0, &dst, &pos1, WEP_RIFLE_SEMI_AUTO, 3u, 6000.0);
      if ( cSatMgr::hitCheck(&EatMgr, &dst, &pos1, &a, &src, (SAT_TYPE)0, 0) )
      {
        src5 = src.z * src.z + src.x * src.x;
        sqrtfRet4 = SQRTF(src5);
        atan2fRet7 = atan2f(sqrtfRet4, src.y);
        pAng.x = -atan2fRet7;
        atan2fRet8 = atan2f(src.z, src.x);
        pAng.y = atan2fRet8;
        pAng.z = 0.0;
        PSVECScale(&src, &b, 30.0);
        PSVECAdd(&a, &b, &a);
        EstSet_0(0, 0xFFFFFFFF, &a, &pAng, 0x32u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0xAu, &a, 0, 0, this);
      }
      part12 = cModel::getPartsPtr(this, 7);
      dst.x = 0.0;
      v23 = (const float *)part12;
      dst.y = 0.0;
      dst.z = 0.0;
      pos1.x = fRand1_1() * 2000.0;
      pos1.y = fRand1_1() * 2000.0;
      v23 += 3;
      pos1.z = 300000.0;
      PSMTXMultVec((const float (*)[4])v23, &dst, &dst);
      PSMTXMultVec((const float (*)[4])v23, &pos1, &pos1);
      PlWepHitCheck2(0, &dst, &pos1, WEP_RIFLE_SEMI_AUTO, 3u, 6000.0);
      if ( cSatMgr::hitCheck(&EatMgr, &dst, &pos1, &a, &src, (SAT_TYPE)0, 0) )
      {
        src6 = src.z * src.z + src.x * src.x;
        sqrtfRet5 = SQRTF(src6);
        atan2fRet9 = atan2f(sqrtfRet5, src.y);
        pAng.x = -atan2fRet9;
        atan2fRet10 = atan2f(src.z, src.x);
        pAng.y = atan2fRet10;
        pAng.z = 0.0;
        PSVECScale(&src, &b, 30.0);
        PSVECAdd(&a, &b, &a);
        EstSet_0(0, 0xFFFFFFFF, &a, &pAng, 0x32u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    else
    {
      this->Fire_wait_6EC = this->Fire_wait_6EC - pG->deltaTime_70;
    }
  }
}

//======================================================================
// em3dHeliPitchMove
// FO: 0x0016B0A0 | RVA: 0x0016BCA0 | VA: 0x0056BCA0 | address: VERIFIED
// 1.1.0 FO: 0x0016B180 | RVA: 0x0016BD80 | VA: 0x0056BD80 | code: same
// called by: cEm3d::move
// call: void __usercall em3dHeliPitchMove(cEm3d *a1@<esi>)
//======================================================================
void em3dHeliPitchMove(cEm3d *em3d)
{
  cParts *PartsPtr;
  float src;
  float v3;
  float v4;

  PartsPtr = cModel::getPartsPtr(em3d, 0);
  src = em3d->Spd_68C.z * em3d->Spd_68C.z + em3d->Spd_68C.x * em3d->Spd_68C.x;
  v3 = SQRTF(src) * 0.009999999776482582;
  if ( v3 > 1.0 )
    v3 = 1.0;
  v4 = v3 * 0.3490658601125082 + 0.2617993950843811;
  PartsPtr->ang_A0.x = v4 * 0.1000000014901161 + PartsPtr->ang_A0.x * 0.8999999761581421;
}

//======================================================================
// em3dVibMove
// FO: 0x0016B150 | RVA: 0x0016BD50 | VA: 0x0056BD50 | address: VERIFIED
// 1.1.0 FO: 0x0016B230 | RVA: 0x0016BE30 | VA: 0x0056BE30 | code: same
// called by: em3d_R1_Atk, em3d_R1_Patrol, em3d_R1_TargetMove, em3d_R1_WarpMove
// call: void __usercall em3dVibMove(cEm3d *a1@<esi>)
//======================================================================
void em3dVibMove(cEm3d *em3d)
{
  float rad;
  float v2;
  float Sin_y;
  float v4;
  float Sin_z;
  float v6;

  rad = em3d->Vib_v_680.x * pG->deltaTime_70 + em3d->Sin_x_674;
  em3d->Sin_x_674 = rad;
  v2 = SINF(rad) * 20.0;
  em3d->pos_94.x = pG->deltaTime_70 * v2 + em3d->pos_94.x;
  Sin_y = em3d->Vib_v_680.y + em3d->Sin_y_678;
  em3d->Sin_y_678 = Sin_y;
  v4 = SINF(Sin_y) * 10.0;
  em3d->pos_94.y = pG->deltaTime_70 * v4 + em3d->pos_94.y;
  Sin_z = em3d->Vib_v_680.z + em3d->Sin_z_67C;
  em3d->Sin_z_67C = Sin_z;
  v6 = SINF(Sin_z) * 20.0;
  em3d->pos_94.z = pG->deltaTime_70 * v6 + em3d->pos_94.z;
}

//======================================================================
// em3dTargetEmUpdate
// FO: 0x0016B260 | RVA: 0x0016BE60 | VA: 0x0056BE60 | address: VERIFIED
// 1.1.0 FO: 0x0016B340 | RVA: 0x0016BF40 | VA: 0x0056BF40 | code: same
// called by: cEm3d::move
// call: cEm *__usercall em3dTargetEmUpdate@<eax>(cEm3d *a1@<esi>)
//======================================================================
cEm *em3dTargetEmUpdate(cEm3d *em3d)
{
  cEm *result;
  float y;
  float z;
  Vec pos0;
  Vec pos1;

  result = em3d->pTargetEm_6C8;
  if ( result )
  {
    if ( result->hp_324 <= 0 )
      goto LABEL_4;
    y = em3d->pos_94.y;
    pos0.x = em3d->pos_94.x;
    pos0.z = em3d->pos_94.z;
    pos0.y = y;
    pos1.x = result->pos_94.x;
    pos1.y = result->pos_94.y;
    z = result->pos_94.z;
    pos1.y = pos1.y + 1000.0;
    pos1.z = z;
    result = (cEm *)cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x404000u);
    if ( result )
LABEL_4:
      em3d->pTargetEm_6C8 = 0;
  }
  return result;
}

//======================================================================
// em3dRocketFire
// FO: 0x0016B330 | RVA: 0x0016BF30 | VA: 0x0056BF30 | address: VERIFIED
// 1.1.0 FO: 0x0016B410 | RVA: 0x0016C010 | VA: 0x0056C010 | code: same
// called by: em3d_R1_Atk
// call: void __usercall em3dRocketFire(cEm3d *a1@<esi>)
//======================================================================
void em3dRocketFire(cEm3d *pEm)
{
  float y;
  float z;
  uint32_t *pFile;
  cObjMissile *objMissile;
  cObjMissile *objMissile2;
  Vec pPos;
  Vec pAng;
  Vec pTarget;

  y = em3d_target_pos[pEm->Target_area_6BC].y;
  z = em3d_target_pos[pEm->Target_area_6BC].z;
  pTarget.x = em3d_target_pos[pEm->Target_area_6BC].x;
  pTarget.y = y;
  pTarget.z = z;
  if ( pEm->pMissile_6D8[0] )
  {
    cObjMissile::setFire(pEm->pMissile_6D8[0], &pTarget);
    pEm->pMissile_6D8[0] = 0;
  }
  else
  {
    pFile = pEm->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    objMissile = SetHeliMissile(
           (cModelData *)((char *)pFile + pFile[7]),
           (uint32_t)pFile + pFile[8],
           &pPos,
           &pAng,
           0);
    objMissile2 = objMissile;
    if ( objMissile )
    {
      cObjMissile::setParent(objMissile, pEm, (uint8_t)byte_7F9120[0], 0);
      cObjMissile::setFire(objMissile2, &pTarget);
    }
  }
}

//======================================================================
// cEm3d::ckSelectEnable
// FO: 0x0016B440 | RVA: 0x0016C040 | VA: 0x0056C040 | address: VERIFIED
// 1.1.0 FO: 0x0016B520 | RVA: 0x0016C120 | VA: 0x0056C120 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm3d::ckSelectEnable(cEm3d *this)
{
  return (LOBYTE(this->Be_flg_408) >> 1) & 1;
}

//======================================================================
// cEm3d::setTarget
// FO: 0x0016B450 | RVA: 0x0016C050 | VA: 0x0056C050 | address: VERIFIED
// 1.1.0 FO: 0x0016B530 | RVA: 0x0016C130 | VA: 0x0056C130 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::setTarget(cEm3d *this, uint32_t target_area, float search_len)
{
  this->Be_flg_408 |= 0x10u;
  this->Search_len_6D4 = search_len;
  this->Target_ck_6C0 = 1;
  this->Target_area_6BC = target_area;
  if ( target_area >= 8 )
    this->Target_area_6BC = 7;
}

//======================================================================
// cEm3d::setTargetPos
// FO: 0x0016B4A0 | RVA: 0x0016C0A0 | VA: 0x0056C0A0 | address: VERIFIED
// 1.1.0 FO: 0x0016B580 | RVA: 0x0016C180 | VA: 0x0056C180 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::setTargetPos(cEm3d *this, uint32_t target_area, Vec *pos, float ang, float search_len)
{
  this->Target_ck_6C0 = 1;
  this->Target_area_6BC = target_area;
  if ( target_area >= 8 )
    this->Target_area_6BC = 7;
  this->Be_flg_408 |= 0x10u;
  this->Search_len_6D4 = search_len;
  this->ang_A0.y = ang;
  cModel::setPos(this, pos);
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEm3d::ckMissileFire
// FO: 0x0016B510 | RVA: 0x0016C110 | VA: 0x0056C110 | address: VERIFIED
// 1.1.0 FO: 0x0016B5F0 | RVA: 0x0016C1F0 | VA: 0x0056C1F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm3d::ckMissileFire(cEm3d *this)
{
  return (LOBYTE(this->Be_flg_408) >> 2) & 1;
}

//======================================================================
// cEm3d::setEmLocked
// FO: 0x0016B530 | RVA: 0x0016C130 | VA: 0x0056C130 | address: VERIFIED
// 1.1.0 FO: 0x0016B610 | RVA: 0x0016C210 | VA: 0x0056C210 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::setEmLocked(cEm3d *this)
{
  this->Be_flg_408 |= 8u;
}

//======================================================================
// cEm3d::setPatrolPos
// FO: 0x0016B540 | RVA: 0x0016C140 | VA: 0x0056C140 | address: VERIFIED
// 1.1.0 FO: 0x0016B620 | RVA: 0x0016C220 | VA: 0x0056C220 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::setPatrolPos(cEm3d *this, Vec *patrol_pos)
{
  if ( patrol_pos )
    this->Patrol_pos_6B0 = *patrol_pos;
}

//======================================================================
// cEm3d::setFreeFire
// FO: 0x0016B580 | RVA: 0x0016C180 | VA: 0x0056C180 | address: VERIFIED
// 1.1.0 FO: 0x0016B660 | RVA: 0x0016C260 | VA: 0x0056C260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::setFreeFire(cEm3d *this)
{
  this->Be_flg_408 |= 0x20u;
}

//======================================================================
// cEm3d::move
// FO: 0x0016B590 | RVA: 0x0016C190 | VA: 0x0056C190 | address: VERIFIED
// 1.1.0 FO: 0x0016B670 | RVA: 0x0016C270 | VA: 0x0056C270 | code: changed
// 1.0.6 code: src_106/em3d/em3d.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::move(cEm3d *this)
{
  if ( this->r_no_0_FC )
    em3dDmCk(this);
  this->Be_flg_408 &= 0xFFFFFFB8;
  if ( this->Se_wait_6D0 > 0.0 )
    this->Se_wait_6D0 = this->Se_wait_6D0 - pG->deltaTime_70;
  em3d_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em3dTargetEmUpdate(this);
    em3dHeliPitchMove(this);
    em3dRoterMove(this);
    cModel::partsWorldCalc(this);
    this->hp_324 = 0;
    em3dChainGunMove(this);
    this->hp_324 = 1;
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    if ( (this->Be_flg_408 & 8) != 0 )
    {
      SndStop(this->Se_id_6CC, 0);
      this->Se_id_6CC = SndCall(6u, 0x6Cu, &this->pos_94, 0, 0, this);
      MessageControl::MesSet(
        &cMesCtrl,
        2u,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
        0x2000052u,
        0,
        0,
        5);
      this->Se_wait_6D0 = 90.0;
      this->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
    }
    this->Be_flg_408 &= ~8u;
  }
}

//======================================================================
// em3d_R0_Init
// FO: 0x0016B730 | RVA: 0x0016C330 | VA: 0x0056C330 | address: VERIFIED
// 1.1.0 FO: 0x0016B810 | RVA: 0x0016C410 | VA: 0x0056C410 | code: same
// called by: nobody found
//======================================================================
void em3d_R0_Init(cEm3d *em3d2)
{
  uint32_t *pFile;
  double fRand0Ret;
  uint32_t v3;
  cObjMissile **pMissile;
  double v5;
  uint32_t *pFile2;
  cObjMissile *objMissile;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         em3d2,
         (cModelData *)((char *)em3d2->pFile_380 + *((uint32_t *)em3d2->pFile_380 + 5)),
         (uint32_t)em3d2->pFile_380 + *((uint32_t *)em3d2->pFile_380 + 6)) )
  {
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 10000.0;
    vec3.y = 10000.0;
    vec3.z = 10000.0;
    cLightInfo::init2(&em3d2->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    cAtariInfo::init0(&em3d2->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
    em3d2->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEm::setStatus(em3d2, EM_STATUS_LOCKOFF);
    em3d2->be_flag_4 &= 0xFEFFFFEF;
    cEm::setStatus(em3d2, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(em3d2, 0.0, 750.0, -3000.0, 1500.0, 6000.0, 1, 0x45u);
    pFile = em3d2->pFile_380;
    em3d2->target_offset0_388.x = 0.0;
    em3d2->target_offset0_388.y = 0.0;
    em3d2->target_parts0_394 = 2;
    em3d2->target_offset0_388.z = 0.0;
    em3d2->target_parts1_404 = 2;
    em3d2->target_offset1_3F8.x = 0.0;
    em3d2->target_offset1_3F8.y = 0.0;
    em3d2->target_offset1_3F8.z = 0.0;
    EspDataLoad((uint32_t)pFile + pFile[4], 0x32u, ESP_DATALOAD_MULTI_OK);
    em3d2->Be_flg_408 = 0;
    em3d2->Fire_wait_6EC = 0.0;
    em3d2->Sin_x_674 = fRand1_1() * 3.141592741012573;
    em3d2->Sin_y_678 = fRand1_1() * 3.141592741012573;
    em3d2->Sin_z_67C = fRand1_1() * 3.141592741012573;
    em3d2->Vib_v_680.x = fRand0_1() * 0.1745329300562541 + 0.1745329300562541;
    em3d2->Vib_v_680.y = fRand0_1() * 0.05235987901687622 + 0.1396263440450033;
    fRand0Ret = fRand0_1();
    em3d2->Target_area_6BC = 0;
    em3d2->pTargetEm_6C8 = 0;
    em3d2->Target_chg_6C4 = 0x96;
    v3 = 0;
    pMissile = em3d2->pMissile_6D8;
    em3d2->Vib_v_680.z = fRand0Ret * 0.05235987901687622 + 0.2443461020787557;
    v5 = 0.0;
    em3d2->Spd_68C.x = 0.0;
    em3d2->Spd_68C.y = 0.0;
    em3d2->Spd_68C.z = 0.0;
    em3d2->Search_len_6D4 = 12000.0;
    while ( 1 )
    {
      pFile2 = em3d2->pFile_380;
      vec3.x = v5;
      vec3.y = v5;
      vec3.z = v5;
      vec2.x = v5;
      vec2.y = v5;
      vec2.z = v5;
      objMissile = SetHeliMissile((cModelData *)((char *)pFile2 + pFile2[7]), (uint32_t)pFile2 + pFile2[8], &vec3, &vec2, 0);
      *pMissile = objMissile;
      if ( objMissile )
        cObjMissile::setParent(objMissile, em3d2, (uint8_t)byte_7F9120[v3], 0);
      ++v3;
      ++pMissile;
      if ( v3 >= 4 )
        break;
      v5 = 0.0;
    }
    em3d2->Patrol_pos_6B0 = em3d_move_pos[0];
    EstSet_0(em3d2, 0xFFFFFFFF, 0, 0, 0x32u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, em3d2, 0);
    EstSet_0(em3d2, 0xFFFFFFFF, 0, 0, 0x32u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, em3d2, 0);
    *(uint32_t *)&em3d2->r_no_0_FC = 1;
    SndCall(6u, 0, &em3d2->pos_94, 0, 0, em3d2);
    em3d_R1_move_tbl[em3d2->r_no_1_FD](em3d2);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em3d() ModelInit failed.");
    em3d2->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em3d_R1_Patrol
// FO: 0x0016BB40 | RVA: 0x0016C740 | VA: 0x0056C740 | address: VERIFIED
// 1.1.0 FO: 0x0016BC20 | RVA: 0x0016C820 | VA: 0x0056C820 | code: same
// called by: nobody found
//======================================================================
void em3d_R1_Patrol(cEm3d *em3d)
{
  float x;
  float y;
  float z;
  int r_no_2;
  double v5;
  int v6;
  int v7;
  uint32_t Be_flg;
  double pos_x;
  double v10;
  double pos_y;
  double v12;
  double pos_z;
  float v14;
  float scale;
  float v16;
  float ang_y;
  float v18;
  float ang_y2;
  float powRet;
  float v21;
  Vec b;
  Vec vec2;
  Vec src;

  x = em3d->Patrol_pos_6B0.x;
  em3d->Be_flg_408 |= 0x40u;
  y = em3d->Patrol_pos_6B0.y;
  z = em3d->Patrol_pos_6B0.z;
  vec2.x = x;
  r_no_2 = em3d->r_no_2_FE;
  vec2.y = y;
  vec2.z = z;
  switch ( r_no_2 )
  {
    case 0:
      if ( em3d->r_no_3_FF )
      {
        em3d->Timer_40C = 30.0;
        v5 = 1.0 - pG->deltaTime_70 + 30.0;
      }
      else
      {
        v5 = 0.0;
      }
      em3d->Timer_40C = v5;
      em3d->r_no_3_FF = 0;
      em3d->Be_flg_408 &= ~0x10u;
      v6 = Rnd() % 0x5A;
      v14 = (float)(v6 + 0x5A);
      em3d->Timer2_410 = v14;
      if ( v6 + 0x5A > 1 )
        em3d->Timer2_410 = v14 + 1.0 - pG->deltaTime_70;
      em3d->pTargetEm_6C8 = 0;
      ++em3d->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      if ( em3d->Timer_40C <= 0.0 )
        em3d->Be_flg_408 |= 2u;
      else
        em3d->Timer_40C = em3d->Timer_40C - pG->deltaTime_70;
      PSVECScale(&em3d->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&em3d->pos_94, &b, &em3d->pos_94);
      scale = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&em3d->Spd_68C, &em3d->Spd_68C, scale);
      em3dVibMove(em3d);
      v16 = Muku(&em3d->pos_94, &vec2, em3d->ang_A0.y, 3.1415927) * 0.05000000074505806;
      if ( v16 > 0.03490658601125082 )
        v16 = 0.034906585;
      if ( v16 < -0.03490658601125082 )
        v16 = -0.034906585;
      ang_y = pG->deltaTime_70 * v16 + em3d->ang_A0.y;
      em3d->ang_A0.y = ang_y;
      em3d->ang_A0.y = LIMIT_ANGLE(ang_y);
      if ( em3d->Timer2_410 <= 0.0 )
        ++em3d->r_no_2_FE;
      else
        em3d->Timer2_410 = em3d->Timer2_410 - pG->deltaTime_70;
      break;
    case 2:
      v7 = Rnd() % 0x1E;
      v18 = (float)(v7 + 0x78);
      em3d->Timer_40C = v18;
      if ( v7 + 0x78 > 1 )
        em3d->Timer_40C = v18 + 1.0 - pG->deltaTime_70;
      ++em3d->r_no_2_FE;
      goto LABEL_21;
    case 3:
LABEL_21:
      em3d->Be_flg_408 |= 2u;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 30.0;
      if ( em3d->pos_94.y < 25000.0 )
        src.y = 15.0;
      PSVECScale(&src, &src, pG->deltaTime_70);
      PSMTXMultVecSR(em3d->mat_C, &src, &src);
      PSVECAdd(&em3d->Spd_68C, &src, &em3d->Spd_68C);
      ang_y2 = pG->deltaTime_70 * 0.01227184664458036 + em3d->ang_A0.y;
      em3d->ang_A0.y = ang_y2;
      em3d->ang_A0.y = LIMIT_ANGLE(ang_y2);
      PSVECScale(&em3d->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&em3d->pos_94, &b, &em3d->pos_94);
      powRet = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&em3d->Spd_68C, &em3d->Spd_68C, powRet);
      em3dVibMove(em3d);
      Be_flg = em3d->Be_flg_408;
      if ( (Be_flg & 0x20) != 0 )
      {
        pos_x = em3d->Patrol_pos_6B0.x - pPL->pos_94.x;
        v10 = pos_x * pos_x;
        pos_y = em3d->Patrol_pos_6B0.y - pPL->pos_94.y;
        v12 = v10;
        pos_z = em3d->Patrol_pos_6B0.z - pPL->pos_94.z;
        v21 = pos_y * pos_y + v12 + pos_z * pos_z;
        if ( v21 > 25000000.0 )
          em3d->Be_flg_408 = Be_flg | 1;
      }
      if ( em3d->Timer_40C <= 0.0 )
        em3d->r_no_2_FE = 0;
      else
        em3d->Timer_40C = em3d->Timer_40C - pG->deltaTime_70;
      break;
    default:
      break;
  }
  RotMatrix(em3d->mat_C, &em3d->ang_A0);
  TransMatrix(em3d->mat_C, &em3d->pos_94);
  ScaleMatrix(em3d->mat_C, &em3d->scale_AC);
  cModel::partsMatCalc(em3d);
  if ( em3d->Target_ck_6C0 )
  {
    em3d->Target_ck_6C0 = 0;
    *(uint32_t *)&em3d->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em3d_R1_TargetMove
// FO: 0x0016C0C0 | RVA: 0x0016CCC0 | VA: 0x0056CCC0 | address: VERIFIED
// 1.1.0 FO: 0x0016C1A0 | RVA: 0x0016CDA0 | VA: 0x0056CDA0 | code: same
// called by: nobody found
//======================================================================
void em3d_R1_TargetMove(cEm3d *pMod)
{
  float x;
  float y;
  int r_no_2;
  double v4;
  double v5;
  float v6;
  float ang_y;
  float scale;
  float mukuRet;
  float v10;
  float v11;
  float ang_y2;
  float powRet;
  float v14;
  Vec b;
  Vec vec2;
  Vec src;

  x = em3d_move_pos[pMod->Target_area_6BC].x;
  y = em3d_move_pos[pMod->Target_area_6BC].y;
  vec2.z = em3d_move_pos[pMod->Target_area_6BC].z;
  r_no_2 = pMod->r_no_2_FE;
  vec2.x = x;
  vec2.y = y;
  switch ( r_no_2 )
  {
    case 0:
      SndStop(pMod->Se_id_6CC, 0);
      pMod->Se_id_6CC = SndCall(6u, 0x69u, &pMod->pos_94, 0, 0, pMod);
      ++pMod->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v6 = Muku(&pMod->pos_94, &vec2, pMod->ang_A0.y, 3.1415927) * 0.1000000014901161;
      if ( v6 > 0.03490658601125082 )
        v6 = 0.034906585;
      if ( v6 < -0.03490658601125082 )
        v6 = -0.034906585;
      ang_y = pG->deltaTime_70 * v6 + pMod->ang_A0.y;
      pMod->ang_A0.y = ang_y;
      pMod->ang_A0.y = LIMIT_ANGLE(ang_y);
      PSVECScale(&pMod->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
      scale = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&pMod->Spd_68C, &pMod->Spd_68C, scale);
      em3dVibMove(pMod);
      mukuRet = Muku(&pMod->pos_94, &vec2, pMod->ang_A0.y, 3.1415927);
      v4 = mukuRet;
      if ( mukuRet < 0.0 )
      {
        v10 = -v4;
        v4 = v10;
      }
      if ( v4 < 0.03490658601125082 )
        ++pMod->r_no_2_FE;
      break;
    case 2:
      pMod->Spd_68C.x = 0.0;
      pMod->Spd_68C.y = 0.0;
      pMod->Spd_68C.z = 0.0;
      ++pMod->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      src.x = 0.0;
      src.y = 0.0;
      src.z = 30.0;
      if ( pMod->pos_94.y > vec2.y + 500.0 )
        src.y = -15.0;
      if ( pMod->pos_94.y < vec2.y - 500.0 )
        src.y = 15.0;
      PSVECScale(&src, &src, pG->deltaTime_70);
      PSMTXMultVecSR(pMod->mat_C, &src, &src);
      PSVECAdd(&pMod->Spd_68C, &src, &pMod->Spd_68C);
      v11 = Muku(&pMod->pos_94, &vec2, pMod->ang_A0.y, 3.1415927) * 0.05000000074505806;
      if ( v11 > 0.03490658601125082 )
        v11 = 0.034906585;
      if ( v11 < -0.03490658601125082 )
        v11 = -0.034906585;
      ang_y2 = pG->deltaTime_70 * v11 + pMod->ang_A0.y;
      pMod->ang_A0.y = ang_y2;
      pMod->ang_A0.y = LIMIT_ANGLE(ang_y2);
      PSVECScale(&pMod->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
      powRet = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&pMod->Spd_68C, &pMod->Spd_68C, powRet);
      em3dVibMove(pMod);
      v5 = pMod->pos_94.z - vec2.z;
      v14 = v5 * v5 + (pMod->pos_94.x - vec2.x) * (pMod->pos_94.x - vec2.x);
      if ( v14 < 9000000.0 )
      {
        pMod->pTargetEm_6C8 = 0;
        *(uint32_t *)&pMod->r_no_0_FC = 0x201;
      }
      break;
    default:
      break;
  }
  RotMatrix(pMod->mat_C, &pMod->ang_A0);
  TransMatrix(pMod->mat_C, &pMod->pos_94);
  ScaleMatrix(pMod->mat_C, &pMod->scale_AC);
  cModel::partsMatCalc(pMod);
}

//======================================================================
// em3d_R1_WarpMove
// FO: 0x0016C5B0 | RVA: 0x0016D1B0 | VA: 0x0056D1B0 | address: VERIFIED
// 1.1.0 FO: 0x0016C690 | RVA: 0x0016D290 | VA: 0x0056D290 | code: same
// called by: nobody found
//======================================================================
void em3d_R1_WarpMove(cEm3d *em3d)
{
  float x;
  float y;
  int r_no_2;
  float v4;
  float ang_y;
  float limitAngleRet;
  float scale;
  Vec b;
  Vec vec2;
  float m[3][4];

  x = em3d_move_pos[em3d->Target_area_6BC].x;
  y = em3d_move_pos[em3d->Target_area_6BC].y;
  vec2.z = em3d_move_pos[em3d->Target_area_6BC].z;
  r_no_2 = em3d->r_no_2_FE;
  vec2.x = x;
  vec2.y = y;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_12;
  }
  else
  {
    PSMTXRotRad(m, 0x79, em3d->ang_A0.y);
    em3d->Spd_68C.x = 1000.0;
    em3d->Spd_68C.y = 0.0;
    em3d->Spd_68C.z = 0.0;
    PSMTXMultVecSR(m, &em3d->Spd_68C, &em3d->Spd_68C);
    em3d->Timer_40C = 45.0;
    em3d->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
    ++em3d->r_no_2_FE;
  }
  v4 = Muku(&em3d->pos_94, &vec2, em3d->ang_A0.y, 3.1415927) * 0.1000000014901161;
  if ( v4 > 0.03490658601125082 )
    v4 = 0.034906585;
  if ( v4 < -0.03490658601125082 )
    v4 = -0.034906585;
  ang_y = pG->deltaTime_70 * v4 + em3d->ang_A0.y;
  em3d->ang_A0.y = ang_y;
  limitAngleRet = LIMIT_ANGLE(ang_y);
  em3d->ang_A0.y = limitAngleRet;
  Muku(&em3d->pos_94, &vec2, limitAngleRet, 3.1415927);
  PSVECScale(&em3d->Spd_68C, &b, pG->deltaTime_70);
  PSVECAdd(&em3d->pos_94, &b, &em3d->pos_94);
  scale = pow(0.949999988079071, pG->deltaTime_70);
  PSVECScale(&em3d->Spd_68C, &em3d->Spd_68C, scale);
  em3dVibMove(em3d);
  if ( em3d->Timer_40C <= 0.0 )
    *(uint32_t *)&em3d->r_no_0_FC = 0x201;
  else
    em3d->Timer_40C = em3d->Timer_40C - pG->deltaTime_70;
LABEL_12:
  RotMatrix(em3d->mat_C, &em3d->ang_A0);
  TransMatrix(em3d->mat_C, &em3d->pos_94);
  ScaleMatrix(em3d->mat_C, &em3d->scale_AC);
  cModel::partsMatCalc(em3d);
}

//======================================================================
// em3dGetTargetEm
// FO: 0x0016C880 | RVA: 0x0016D480 | VA: 0x0056D480 | address: VERIFIED
// 1.1.0 FO: 0x0016C960 | RVA: 0x0016D560 | VA: 0x0056D560 | code: same
// called by: em3d_R1_Atk
// call: __thiscall
//======================================================================
int em3dGetTargetEm(cEm3d *this)
{
  cEm3d *em3d;
  float y;
  float z;
  Vec *p_pos;
  float x;
  float pos_y;
  float pos_z;
  int v8;
  cEm3d *em3d2;
  UNIT_BE_FLAG be_flag;
  double pos_z2;
  double pos_x;
  double v13;
  double pos_y2;
  float pos_z3;
  float pSVECDotProductRet;
  float v18;
  Vec pos0;
  Vec pos1;
  Vec vec2;
  Vec b;
  Vec a;

  em3d = this;
  y = em3d_target_pos[this->Target_area_6BC].y;
  z = em3d_target_pos[this->Target_area_6BC].z;
  vec2.x = em3d_target_pos[this->Target_area_6BC].x;
  vec2.y = y;
  p_pos = &this->pos_94;
  vec2.z = z;
  PSVECSubtract(&vec2, &this->pos_94, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  x = p_pos->x;
  pos_y = em3d->pos_94.y;
  pos_z = em3d->pos_94.z;
  v8 = 0;
  em3d->pTargetEm_6C8 = 0;
  pos0.x = x;
  pos0.y = pos_y;
  pos0.z = pos_z;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    em3d2 = (cEm3d *)((char *)EmMgr.m_Array_4 + v8 * EmMgr.m_blockSize_C);
    be_flag = em3d2->be_flag_4;
    if ( (be_flag & 1) == 0 || (be_flag & 0x20) == 0 || !IsGanado(em3d2->id_100) || em3d2->hp_324 <= 0 || em3d2 == em3d )
      goto LABEL_21;
    pos_z2 = vec2.z - em3d2->pos_94.z;
    pos_x = vec2.x - em3d2->pos_94.x;
    v13 = pos_x * pos_x;
    pos_y2 = vec2.y - em3d2->pos_94.y;
    v18 = pos_y2 * pos_y2 + v13 + pos_z2 * pos_z2;
    if ( v18 <= this->Search_len_6D4 * this->Search_len_6D4 )
    {
      PSVECSubtract(&em3d2->pos_94, &this->pos_94, &b);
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
      pSVECDotProductRet = PSVECDotProduct(&a, &b);
      if ( acosf(pSVECDotProductRet) <= 0.52359879 )
      {
        pos1.x = em3d2->pos_94.x;
        pos1.y = em3d2->pos_94.y;
        pos_z3 = em3d2->pos_94.z;
        pos1.y = pos1.y + 1000.0;
        pos1.z = pos_z3;
        if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x404000u) )
          break;
      }
    }
    em3d = this;
LABEL_21:
    if ( ++v8 >= EmMgr.m_nArray_8 )
      return 0;
  }
  this->pTargetEm_6C8 = em3d2;
  return 1;
}

//======================================================================
// em3d_R1_Atk
// FO: 0x0016CBA0 | RVA: 0x0016D7A0 | VA: 0x0056D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0016CC80 | RVA: 0x0016D880 | VA: 0x0056D880 | code: changed
// 1.0.6 code: src_106/em3d/em3d.cpp
// called by: nobody found
//======================================================================
void em3d_R1_Atk(cEm3d *pMod)
{
  float y;
  uint32_t Target_area;
  float z;
  float x;
  float v5;
  float v6;
  int r_no_2;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  Vec *p_pos;
  float scale;
  float v18;
  float ang_y;
  float v20;
  float powRet;
  float v22;
  float ang_y2;
  float mukuRet;
  float v25;
  Vec b;
  Vec vec2;

  y = em3d_target_pos[pMod->Target_area_6BC].y;
  Target_area = pMod->Target_area_6BC;
  vec2.x = em3d_target_pos[Target_area].x;
  z = em3d_target_pos[Target_area].z;
  vec2.y = y;
  x = em3d_move_pos[Target_area].x;
  vec2.z = z;
  v5 = em3d_move_pos[Target_area].y;
  b.x = x;
  v6 = em3d_move_pos[Target_area].z;
  r_no_2 = pMod->r_no_2_FE;
  b.y = v5;
  b.z = v6;
  switch ( r_no_2 )
  {
    case 0:
      pMod->Timer_40C = 240.0;
      pMod->Timer_40C = 1.0 - pG->deltaTime_70 + 240.0;
      pMod->Timer2_410 = 0.0;
      pMod->TmpU32_418 = 0;
      ++pMod->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v8 = b.y;
      if ( pMod->pos_94.y > b.y + 500.0 )
        pMod->Spd_68C.y = -15.0;
      if ( pMod->pos_94.y < v8 - 500.0 )
        pMod->Spd_68C.y = 15.0;
      PSVECScale(&pMod->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
      scale = pow(0.9300000071525574, pG->deltaTime_70);
      PSVECScale(&pMod->Spd_68C, &pMod->Spd_68C, scale);
      em3dVibMove(pMod);
      v18 = Muku(&pMod->pos_94, &vec2, pMod->ang_A0.y, 3.1415927) * 0.05000000074505806;
      if ( v18 > 0.03490658601125082 )
        v18 = 0.034906585;
      if ( v18 < -0.03490658601125082 )
        v18 = -0.034906585;
      ang_y = pG->deltaTime_70 * v18 + pMod->ang_A0.y;
      pMod->ang_A0.y = ang_y;
      pMod->ang_A0.y = LIMIT_ANGLE(ang_y);
      if ( !pMod->pTargetEm_6C8 )
      {
        em3dGetTargetEm(pMod);
        if ( pMod->pTargetEm_6C8 )
          pMod->Timer2_410 = pG->deltaTime_70 + pMod->Timer2_410;
      }
      if ( pMod->Timer_40C <= 0.0 )
      {
        em3dRocketFire(pMod);
        ++pMod->r_no_2_FE;
      }
      else
      {
        pMod->Timer_40C = pMod->Timer_40C - pG->deltaTime_70;
        if ( pMod->Se_wait_6D0 <= 0.0 )
        {
          v9 = pPL->pos_94.x - vec2.x;
          v10 = v9 * v9;
          v11 = pPL->pos_94.y - vec2.y;
          v12 = v10;
          v13 = pPL->pos_94.z - vec2.z;
          v20 = v11 * v11 + v12 + v13 * v13;
          if ( v20 < 64000000.0 )
          {
            pMod->Se_id_6CC = SndCall(6u, 0x6Eu, &pMod->pos_94, 0, 0, pMod);
            MessageControl::MesSet(
              &cMesCtrl,
              4u,
              0x64,
              0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
              0x2000052u,
              0,
              0,
              5);
            pMod->Se_wait_6D0 = 90.0;
            pMod->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
            if ( !pMod->TmpU32_418 )
            {
              pMod->TmpU32_418 = 1;
              if ( FixedFrame::operator<(&pMod->Timer_40C, 0xF0) )
              {
                if ( FixedFrame::operator>(&pMod->Timer_40C, 0x1E) )
                {
                  pMod->Timer_40C = 240.0;
                  pMod->Timer_40C = 1.0 - pG->deltaTime_70 + 240.0;
                }
              }
            }
          }
        }
        if ( pMod->Timer_40C < 30.0 )
          pMod->Be_flg_408 |= 4u;
      }
      break;
    case 2:
      pMod->Timer_40C = 45.0;
      pMod->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
      ++pMod->r_no_2_FE;
      goto LABEL_25;
    case 3:
LABEL_25:
      v14 = b.y;
      if ( pMod->pos_94.y > b.y + 500.0 )
        pMod->Spd_68C.y = -30.0;
      if ( pMod->pos_94.y < v14 - 500.0 )
        pMod->Spd_68C.y = 30.0;
      PSVECScale(&pMod->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
      powRet = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&pMod->Spd_68C, &pMod->Spd_68C, powRet);
      em3dVibMove(pMod);
      v22 = Muku(&pMod->pos_94, &vec2, pMod->ang_A0.y, 3.1415927) * 0.1000000014901161;
      if ( v22 > 0.2094395160675049 )
        v22 = 0.20943952;
      if ( v22 < -0.2094395160675049 )
        v22 = -0.20943952;
      ang_y2 = pG->deltaTime_70 * v22 + pMod->ang_A0.y;
      pMod->ang_A0.y = ang_y2;
      pMod->ang_A0.y = LIMIT_ANGLE(ang_y2);
      if ( pMod->Timer_40C <= 0.0 )
      {
        if ( ++pMod->Target_area_6BC >= 8 )
          pMod->Target_area_6BC = 0;
        if ( pG->playerHpCur_4FB4 > 0 && pMod->Se_wait_6D0 <= 0.0 )
        {
          p_pos = &pMod->pos_94;
          if ( FixedFrame::operator>(&pMod->Timer2_410, 2) )
          {
            pMod->Se_id_6CC = SndCall(6u, 0x72u, p_pos, 0, 0, pMod);
            MessageControl::MesSet(
              &cMesCtrl,
              6u,
              0x64,
              0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
              0x2000052u,
              0,
              0,
              5);
          }
          else
          {
            pMod->Se_id_6CC = SndCall(6u, 0x71u, p_pos, 0, 0, pMod);
            MessageControl::MesSet(
              &cMesCtrl,
              5u,
              0x64,
              0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
              0x2000052u,
              0,
              0,
              5);
          }
          pMod->Se_wait_6D0 = 90.0;
          pMod->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
        }
        *(uint32_t *)&pMod->r_no_0_FC = 0x1000001;
      }
      else
      {
        pMod->Timer_40C = pMod->Timer_40C - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  RotMatrix(pMod->mat_C, &pMod->ang_A0);
  TransMatrix(pMod->mat_C, &pMod->pos_94);
  ScaleMatrix(pMod->mat_C, &pMod->scale_AC);
  cModel::partsMatCalc(pMod);
  mukuRet = Muku(&pMod->pos_94, &vec2, pMod->ang_A0.y, 3.1415927);
  v15 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v25 = -v15;
    v15 = v25;
  }
  if ( v15 < 0.52359879 )
    pMod->Be_flg_408 |= 1u;
}

//======================================================================
// cEm3d::cEm3d
// FO: 0x0016D440 | RVA: 0x0016E040 | VA: 0x0056E040 | address: VERIFIED
// 1.1.0 FO: 0x0016D520 | RVA: 0x0016E120 | VA: 0x0056E120 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3d *cEm3d::cEm3d(cEm3d *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm3d::`vftable';
  return this;
}

//======================================================================
// cEm3d::cEm3d_dtor_0
// FO: 0x0016D460 | RVA: 0x0016E060 | VA: 0x0056E060 | address: VERIFIED
// 1.1.0 FO: 0x0016D540 | RVA: 0x0016E140 | VA: 0x0056E140 | code: same
// GameCube name: cEm3d::~cEm3d
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3d::cEm3d_dtor_0(cEm3d *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm3d_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm3d::cEm3d_dtor
// FO: 0x0016D480 | RVA: 0x0016E080 | VA: 0x0056E080 | address: VERIFIED
// 1.1.0 FO: 0x0016D560 | RVA: 0x0016E160 | VA: 0x0056E160 | code: same
// GameCube name: cEm3d::~cEm3d
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3d *cEm3d::cEm3d_dtor(cEm3d *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm3d_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm3d::cEm3d_0
// FO: 0x0016D4A0 | RVA: 0x0016E0A0 | VA: 0x0056E0A0 | address: VERIFIED
// 1.1.0 FO: 0x0016D580 | RVA: 0x0016E180 | VA: 0x0056E180 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm3d *cEm3d::cEm3d_0(cEm3d *em3d)
{
  if ( !em3d )
    return 0;
  cEm::cEm(em3d);
  em3d->__vftable = &cEm3d::`vftable';
  return em3d;
}

//======================================================================
// Em3dInit
// FO: 0x0016D4D0 | RVA: 0x0016E0D0 | VA: 0x0056E0D0 | address: VERIFIED
// 1.1.0 FO: 0x0016D5B0 | RVA: 0x0016E1B0 | VA: 0x0056E1B0 | code: same
// address taken by: prologEm3d
//======================================================================
cEm3d *Em3dInit(cEm3d *em3d)
{
  cEm3d *result;

  if ( em3d )
  {
    result = (cEm3d *)cEm::cEm(em3d);
    em3d->__vftable = &cEm3d::`vftable';
  }
  return result;
}

//======================================================================
// prologEm3d
// FO: 0x0016D500 | RVA: 0x0016E100 | VA: 0x0056E100 | address: VERIFIED
// 1.1.0 FO: 0x0016D5E0 | RVA: 0x0016E1E0 | VA: 0x0056E1E0 | code: same
// called by: nobody found
//======================================================================
void prologEm3d()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em3dInit;
}

//======================================================================
// dynInit_flt_850260_plusPi_6FC570
// FO: 0x006FB970 | RVA: 0x006FC570 | VA: 0x00AFC570 | address: VERIFIED
// 1.1.0 FO: 0x006FCCC0 | RVA: 0x006FD8C0 | VA: 0x00AFD8C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850260_plusPi_6FC570()
{
  flt_850260 = flt_7F91EC + 3.141592741012573;
}

