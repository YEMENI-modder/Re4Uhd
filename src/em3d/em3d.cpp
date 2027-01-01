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
//======================================================================
void __thiscall cEm3d::setNoSuspend(cEm3d *this, BOOL onoff)
{
  cObjMissile **pMissile_6D8; // esi
  int v3; // edi

  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
  pMissile_6D8 = this->pMissile_6D8;
  v3 = 4;
  do
  {
    if ( *pMissile_6D8 )
      (*pMissile_6D8)->setNoSuspend(*pMissile_6D8, onoff);
    ++pMissile_6D8;
    --v3;
  }
  while ( v3 );
}

//======================================================================
// em3dDmCk
// FO: 0x0016A0F0 | RVA: 0x0016ACF0 | VA: 0x0056ACF0 | address: VERIFIED
// 1.1.0 FO: 0x0016A1D0 | RVA: 0x0016ADD0 | VA: 0x0056ADD0 | code: changed
// called by: cEm3d::move
//======================================================================
void __usercall em3dDmCk(cEm3d *a1@<esi>)
{
  double v1; // st4
  double v2; // st6
  double v3; // st4
  double v4; // st5
  double v5; // st6
  BOOL v6; // ecx
  uint8_t m_Wep_6; // al
  float v8; // [esp+0h] [ebp-4h]

  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( a1->Se_wait_6D0 <= 0.0 )
    {
      v1 = a1->m_DmgInfo_328.m_PosFrom_8.x - pPL->pos_94.x;
      v2 = v1 * v1;
      v3 = a1->m_DmgInfo_328.m_PosFrom_8.y - pPL->pos_94.y;
      v4 = v2;
      v5 = a1->m_DmgInfo_328.m_PosFrom_8.z - pPL->pos_94.z;
      v8 = v3 * v3 + v4 + v5 * v5;
      v6 = v8 < 9000000.0;
      m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
      if ( m_Wep_6 == 0xD )
        v6 = 1;
      if ( m_Wep_6 == 0x12 )
        v6 = 1;
      if ( m_Wep_6 == 0x13 || v6 )
      {
        SndStop(a1->Se_id_6CC, 0);
        a1->Se_id_6CC = SndCall(6u, 0x6Du, &a1->pos_94, 0, 0, a1);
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
        SndStop(a1->Se_id_6CC, 0);
        a1->Se_id_6CC = SndCall(6u, 0x6Cu, &a1->pos_94, 0, 0, a1);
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
      a1->Se_wait_6D0 = 90.0;
      a1->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
    }
  }
}

//======================================================================
// em3d_R0_Move
// FO: 0x0016A2D0 | RVA: 0x0016AED0 | VA: 0x0056AED0 | address: VERIFIED
// 1.1.0 FO: 0x0016A3B0 | RVA: 0x0016AFB0 | VA: 0x0056AFB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3d_R0_Move(cEm3d *a1)
{
  em3d_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3dRoterMove
// FO: 0x0016A300 | RVA: 0x0016AF00 | VA: 0x0056AF00 | address: VERIFIED
// 1.1.0 FO: 0x0016A3E0 | RVA: 0x0016AFE0 | VA: 0x0056AFE0 | code: same
// called by: cEm3d::move
//======================================================================
void __usercall em3dRoterMove(cEm3d *a1@<edi>)
{
  cParts *PartsPtr; // esi
  cParts *v2; // esi
  float v3; // [esp+8h] [ebp-4h]

  PartsPtr = cModel::getPartsPtr(a1, 0xA);
  v3 = pG->deltaTime_70 * 0.6108652551968893 + PartsPtr->ang_A0.y;
  PartsPtr->ang_A0.y = v3;
  PartsPtr->ang_A0.y = LIMIT_ANGLE(v3);
  v2 = cModel::getPartsPtr(a1, 0xB);
  v2->ang_A0.x = v2->ang_A0.x - pG->deltaTime_70 * 0.6108652551968893;
  v2->ang_A0.y = LIMIT_ANGLE(v2->ang_A0.y);
}

//======================================================================
// em3dChainGunMove
// FO: 0x0016A3B0 | RVA: 0x0016AFB0 | VA: 0x0056AFB0 | address: VERIFIED
// 1.1.0 FO: 0x0016A490 | RVA: 0x0016B090 | VA: 0x0056B090 | code: same
// called by: cEm3d::move
//======================================================================
void __thiscall em3dChainGunMove(cEm3d *this)
{
  uint32_t Be_flg_408; // ecx
  float y; // ecx
  float z; // edx
  Vec *v5; // eax
  float v6; // edx
  float v7; // eax
  cEm *pTargetEm_6C8; // eax
  cParts *PartsPtr; // eax
  cParts *v10; // edi
  cParts *v11; // edi
  cParts *v12; // eax
  cParts *v13; // edi
  cParts *v14; // edi
  cParts *v15; // edi
  cParts *v16; // edi
  cParts *v17; // eax
  cParts *v18; // edi
  cParts *v19; // edi
  cParts *v20; // eax
  const float *v21; // edi
  cParts *v22; // eax
  const float *v23; // esi
  float dst_dir; // [esp+4h] [ebp-98h]
  float dst_dira; // [esp+4h] [ebp-98h]
  float dst_dirb; // [esp+4h] [ebp-98h]
  float v27; // [esp+14h] [ebp-88h]
  float src_dir; // [esp+18h] [ebp-84h]
  float v29; // [esp+1Ch] [ebp-80h]
  float v30; // [esp+1Ch] [ebp-80h]
  float v31; // [esp+1Ch] [ebp-80h]
  float v32; // [esp+20h] [ebp-7Ch]
  float v33; // [esp+20h] [ebp-7Ch]
  float v34; // [esp+20h] [ebp-7Ch]
  float v35; // [esp+20h] [ebp-7Ch]
  float v36; // [esp+20h] [ebp-7Ch]
  float v37; // [esp+20h] [ebp-7Ch]
  float v38; // [esp+20h] [ebp-7Ch]
  float v39; // [esp+20h] [ebp-7Ch]
  float v40; // [esp+20h] [ebp-7Ch]
  float v41; // [esp+24h] [ebp-78h]
  float v42; // [esp+24h] [ebp-78h]
  float v43; // [esp+24h] [ebp-78h]
  float v44; // [esp+24h] [ebp-78h]
  float v45; // [esp+24h] [ebp-78h]
  float v46; // [esp+24h] [ebp-78h]
  float v47; // [esp+24h] [ebp-78h]
  float v48; // [esp+24h] [ebp-78h]
  float v49; // [esp+24h] [ebp-78h]
  float v50; // [esp+28h] [ebp-74h]
  float v51; // [esp+28h] [ebp-74h]
  float v52; // [esp+28h] [ebp-74h]
  float v53; // [esp+28h] [ebp-74h]
  float v54; // [esp+28h] [ebp-74h]
  float v55; // [esp+28h] [ebp-74h]
  float v56; // [esp+28h] [ebp-74h]
  float v57; // [esp+28h] [ebp-74h]
  float v58; // [esp+28h] [ebp-74h]
  float v59; // [esp+28h] [ebp-74h]
  float v60; // [esp+28h] [ebp-74h]
  float v61; // [esp+28h] [ebp-74h]
  float v62; // [esp+28h] [ebp-74h]
  float v63; // [esp+28h] [ebp-74h]
  float v64; // [esp+28h] [ebp-74h]
  float v65; // [esp+28h] [ebp-74h]
  float v66; // [esp+28h] [ebp-74h]
  float v67; // [esp+28h] [ebp-74h]
  float v68; // [esp+28h] [ebp-74h]
  float v69; // [esp+28h] [ebp-74h]
  float v70; // [esp+28h] [ebp-74h]
  float v71; // [esp+28h] [ebp-74h]
  float v72; // [esp+28h] [ebp-74h]
  Vec b; // [esp+2Ch] [ebp-70h] BYREF
  Vec v74; // [esp+38h] [ebp-64h] BYREF
  Vec pAng; // [esp+44h] [ebp-58h] BYREF
  Vec a; // [esp+50h] [ebp-4Ch] BYREF
  Vec pos_94; // [esp+5Ch] [ebp-40h] BYREF
  Vec src; // [esp+68h] [ebp-34h] BYREF
  Vec dst; // [esp+74h] [ebp-28h] BYREF
  Vec pos1; // [esp+80h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+8Ch] [ebp-10h] BYREF

  Be_flg_408 = this->Be_flg_408;
  if ( (Be_flg_408 & 0x40) != 0 )
  {
    y = this->Patrol_pos_6B0.y;
    z = this->Patrol_pos_6B0.z;
    v74.x = this->Patrol_pos_6B0.x;
    v74.y = y;
    v74.z = z;
    pos_94.x = v74.x;
    pos_94.y = y;
    pos_94.z = z;
  }
  else
  {
    v5 = &em3d_target_pos[this->Target_area_6BC];
    v74.x = v5->x;
    v6 = v5->y;
    v7 = v5->z;
    v74.y = v6;
    v74.z = v7;
    if ( (Be_flg_408 & 1) != 0 )
    {
      pTargetEm_6C8 = this->pTargetEm_6C8;
      if ( pTargetEm_6C8 )
      {
        pos_94 = pTargetEm_6C8->pos_94;
        pos_94.y = pos_94.y + 1000.0;
      }
    }
  }
  src_dir = cModel::getPartsPtr(this, 0)->ang_A0.x;
  v27 = this->ang_A0.y;
  PartsPtr = cModel::getPartsPtr(this, 4);
  PSVECSubtract(&pos_94, &PartsPtr->world_70, &a_b);
  v29 = a_b.z * a_b.z + a_b.x * a_b.x;
  v41 = SQRTF(v29);
  v32 = a_b.y;
  v30 = atan2f(a_b.z, a_b.x);
  v10 = cModel::getPartsPtr(this, 2);
  v33 = atan2f(v41, v32);
  dst_dir = -v33;
  v42 = Muku2(src_dir, dst_dir, 0.52359879);
  v34 = pG->deltaTime_70 * 0.02454369328916073;
  v35 = Muku2(v10->ang_A0.x, v42, v34) + v10->ang_A0.x;
  v10->ang_A0.x = v35;
  if ( v35 > 0.52359879 )
    v10->ang_A0.x = 0.52359879;
  if ( v10->ang_A0.x < -0.52359879 )
    v10->ang_A0.x = -0.52359879;
  v10->ang_A0.x = LIMIT_ANGLE(v10->ang_A0.x);
  v11 = cModel::getPartsPtr(this, 3);
  v43 = Muku2(v27, v30, 0.34906587);
  v36 = pG->deltaTime_70 * 0.02454369328916073;
  v37 = Muku2(v11->ang_A0.y, v43, v36) + v11->ang_A0.y;
  v11->ang_A0.y = v37;
  if ( v37 > 0.3490658601125082 )
    v11->ang_A0.y = 0.34906587;
  if ( v11->ang_A0.y < -0.3490658601125082 )
    v11->ang_A0.y = -0.34906587;
  v11->ang_A0.y = LIMIT_ANGLE(v11->ang_A0.y);
  v12 = cModel::getPartsPtr(this, 7);
  PSVECSubtract(&pos_94, &v12->world_70, &a_b);
  v38 = a_b.z * a_b.z + a_b.x * a_b.x;
  v44 = SQRTF(v38);
  v50 = a_b.y;
  v39 = atan2f(a_b.z, a_b.x);
  v13 = cModel::getPartsPtr(this, 5);
  v51 = atan2f(v44, v50);
  dst_dira = -v51;
  v45 = Muku2(src_dir, dst_dira, 0.52359879);
  v52 = pG->deltaTime_70 * 0.02454369328916073;
  v53 = Muku2(v13->ang_A0.x, v45, v52) + v13->ang_A0.x;
  v13->ang_A0.x = v53;
  if ( v53 > 0.52359879 )
    v13->ang_A0.x = 0.52359879;
  if ( v13->ang_A0.x < -0.52359879 )
    v13->ang_A0.x = -0.52359879;
  v13->ang_A0.x = LIMIT_ANGLE(v13->ang_A0.x);
  v14 = cModel::getPartsPtr(this, 6);
  v46 = Muku2(v27, v39, 0.34906587);
  v54 = pG->deltaTime_70 * 0.02454369328916073;
  v55 = Muku2(v14->ang_A0.y, v46, v54) + v14->ang_A0.y;
  v14->ang_A0.y = v55;
  if ( v55 > 0.3490658601125082 )
    v14->ang_A0.y = 0.34906587;
  if ( v14->ang_A0.y < -0.3490658601125082 )
    v14->ang_A0.y = -0.34906587;
  v14->ang_A0.y = LIMIT_ANGLE(v14->ang_A0.y);
  v15 = cModel::getPartsPtr(this, 4);
  v56 = pG->deltaTime_70 * 0.3490658601125082 + v15->ang_A0.z;
  v15->ang_A0.z = v56;
  v15->ang_A0.z = LIMIT_ANGLE(v56);
  v16 = cModel::getPartsPtr(this, 7);
  v57 = pG->deltaTime_70 * 0.3490658601125082 + v16->ang_A0.z;
  v16->ang_A0.z = v57;
  v16->ang_A0.z = LIMIT_ANGLE(v57);
  v17 = cModel::getPartsPtr(this, 9);
  PSVECSubtract(&v74, &v17->world_70, &a_b);
  v58 = a_b.z * a_b.z + a_b.x * a_b.x;
  v47 = SQRTF(v58);
  v40 = a_b.y;
  v59 = atan2f(a_b.z, a_b.x);
  v31 = v59;
  v18 = cModel::getPartsPtr(this, 8);
  v60 = atan2f(v47, v40);
  dst_dirb = -v60;
  v48 = Muku2(src_dir, dst_dirb, 0.78539819);
  v61 = pG->deltaTime_70 * 0.02454369328916073;
  v62 = Muku2(v18->ang_A0.x, v48, v61) + v18->ang_A0.x;
  v18->ang_A0.x = v62;
  if ( v62 > 0.7853981852531433 )
    v18->ang_A0.x = 0.78539819;
  if ( v18->ang_A0.x < -0.7853981852531433 )
    v18->ang_A0.x = -0.78539819;
  v18->ang_A0.x = LIMIT_ANGLE(v18->ang_A0.x);
  v19 = cModel::getPartsPtr(this, 9);
  v49 = Muku2(v27, v31, 0.78539819);
  v63 = pG->deltaTime_70 * 0.02454369328916073;
  v64 = Muku2(v19->ang_A0.y, v49, v63) + v19->ang_A0.y;
  v19->ang_A0.y = v64;
  if ( v64 > 0.7853981852531433 )
    v19->ang_A0.y = 0.78539819;
  if ( v19->ang_A0.y < -0.7853981852531433 )
    v19->ang_A0.y = -0.78539819;
  v19->ang_A0.y = LIMIT_ANGLE(v19->ang_A0.y);
  if ( (this->Be_flg_408 & 1) != 0 )
  {
    if ( this->Fire_wait_6EC <= 0.0 )
    {
      this->Fire_wait_6EC = 2.0;
      this->Fire_wait_6EC = 1.0 - pG->deltaTime_70 + 2.0;
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x32u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x32u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      SndCall(6u, 1u, &this->pos_94, 0, 0, this);
      v20 = cModel::getPartsPtr(this, 4);
      dst.x = 0.0;
      v21 = (const float *)v20;
      dst.y = 0.0;
      dst.z = 0.0;
      pos1.x = fRand1_1() * 5000.0;
      pos1.y = fRand1_1() * 5000.0;
      v21 += 3;
      pos1.z = 100000.0;
      PSMTXMultVec((const float (*)[4])v21, &dst, &dst);
      PSMTXMultVec((const float (*)[4])v21, &pos1, &pos1);
      PlWepHitCheck2(0, &dst, &pos1, 0xAu, 3u, 6000.0);
      if ( cSatMgr::hitCheck(&EatMgr, &dst, &pos1, &a, &src, (SAT_TYPE)0, 0) )
      {
        v65 = src.z * src.z + src.x * src.x;
        v66 = SQRTF(v65);
        v67 = atan2f(v66, src.y);
        pAng.x = -v67;
        v68 = atan2f(src.z, src.x);
        pAng.y = v68;
        pAng.z = 0.0;
        PSVECScale(&src, &b, 30.0);
        PSVECAdd(&a, &b, &a);
        EstSet_0(0, 0xFFFFFFFF, &a, &pAng, 0x32u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0xAu, &a, 0, 0, this);
      }
      v22 = cModel::getPartsPtr(this, 7);
      dst.x = 0.0;
      v23 = (const float *)v22;
      dst.y = 0.0;
      dst.z = 0.0;
      pos1.x = fRand1_1() * 2000.0;
      pos1.y = fRand1_1() * 2000.0;
      v23 += 3;
      pos1.z = 300000.0;
      PSMTXMultVec((const float (*)[4])v23, &dst, &dst);
      PSMTXMultVec((const float (*)[4])v23, &pos1, &pos1);
      PlWepHitCheck2(0, &dst, &pos1, 0xAu, 3u, 6000.0);
      if ( cSatMgr::hitCheck(&EatMgr, &dst, &pos1, &a, &src, (SAT_TYPE)0, 0) )
      {
        v69 = src.z * src.z + src.x * src.x;
        v70 = SQRTF(v69);
        v71 = atan2f(v70, src.y);
        pAng.x = -v71;
        v72 = atan2f(src.z, src.x);
        pAng.y = v72;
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
//======================================================================
void __usercall em3dHeliPitchMove(cEm3d *a1@<esi>)
{
  cParts *PartsPtr; // edi
  float src; // [esp+8h] [ebp-4h]
  float v3; // [esp+8h] [ebp-4h]
  float v4; // [esp+8h] [ebp-4h]

  PartsPtr = cModel::getPartsPtr(a1, 0);
  src = a1->Spd_68C.z * a1->Spd_68C.z + a1->Spd_68C.x * a1->Spd_68C.x;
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
//======================================================================
void __usercall em3dVibMove(cEm3d *a1@<esi>)
{
  float rad; // [esp+4h] [ebp-4h]
  float v2; // [esp+4h] [ebp-4h]
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]

  rad = a1->Vib_v_680.x * pG->deltaTime_70 + a1->Sin_x_674;
  a1->Sin_x_674 = rad;
  v2 = SINF(rad) * 20.0;
  a1->pos_94.x = pG->deltaTime_70 * v2 + a1->pos_94.x;
  v3 = a1->Vib_v_680.y + a1->Sin_y_678;
  a1->Sin_y_678 = v3;
  v4 = SINF(v3) * 10.0;
  a1->pos_94.y = pG->deltaTime_70 * v4 + a1->pos_94.y;
  v5 = a1->Vib_v_680.z + a1->Sin_z_67C;
  a1->Sin_z_67C = v5;
  v6 = SINF(v5) * 20.0;
  a1->pos_94.z = pG->deltaTime_70 * v6 + a1->pos_94.z;
}

//======================================================================
// em3dTargetEmUpdate
// FO: 0x0016B260 | RVA: 0x0016BE60 | VA: 0x0056BE60 | address: VERIFIED
// 1.1.0 FO: 0x0016B340 | RVA: 0x0016BF40 | VA: 0x0056BF40 | code: same
// called by: cEm3d::move
//======================================================================
cEm *__usercall em3dTargetEmUpdate@<eax>(cEm3d *a1@<esi>)
{
  cEm *result; // eax
  float y; // edx
  float z; // edx
  Vec pos0; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+Ch] [ebp-10h] BYREF

  result = a1->pTargetEm_6C8;
  if ( result )
  {
    if ( result->hp_324 <= 0 )
      goto LABEL_4;
    y = a1->pos_94.y;
    pos0.x = a1->pos_94.x;
    pos0.z = a1->pos_94.z;
    pos0.y = y;
    pos1.x = result->pos_94.x;
    pos1.y = result->pos_94.y;
    z = result->pos_94.z;
    pos1.y = pos1.y + 1000.0;
    pos1.z = z;
    result = (cEm *)cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x404000u);
    if ( result )
LABEL_4:
      a1->pTargetEm_6C8 = 0;
  }
  return result;
}

//======================================================================
// em3dRocketFire
// FO: 0x0016B330 | RVA: 0x0016BF30 | VA: 0x0056BF30 | address: VERIFIED
// 1.1.0 FO: 0x0016B410 | RVA: 0x0016C010 | VA: 0x0056C010 | code: same
// called by: em3d_R1_Atk
//======================================================================
void __usercall em3dRocketFire(cEm3d *a1@<esi>)
{
  float y; // edx
  float z; // eax
  _DWORD *pFile_380; // eax
  cObjMissile *v4; // eax
  cObjMissile *v5; // edi
  Vec pPos; // [esp+4h] [ebp-28h] BYREF
  Vec pAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec pTarget; // [esp+1Ch] [ebp-10h] BYREF

  y = em3d_target_pos[a1->Target_area_6BC].y;
  z = em3d_target_pos[a1->Target_area_6BC].z;
  pTarget.x = em3d_target_pos[a1->Target_area_6BC].x;
  pTarget.y = y;
  pTarget.z = z;
  if ( a1->pMissile_6D8[0] )
  {
    cObjMissile::setFire(a1->pMissile_6D8[0], &pTarget);
    a1->pMissile_6D8[0] = 0;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    v4 = SetHeliMissile(
           (cModelData *)((char *)pFile_380 + pFile_380[7]),
           (uint32_t)pFile_380 + pFile_380[8],
           &pPos,
           &pAng,
           0);
    v5 = v4;
    if ( v4 )
    {
      cObjMissile::setParent(v4, a1, (unsigned __int8)byte_7F9120[0], 0);
      cObjMissile::setFire(v5, &pTarget);
    }
  }
}

//======================================================================
// cEm3d::ckSelectEnable
// FO: 0x0016B440 | RVA: 0x0016C040 | VA: 0x0056C040 | address: VERIFIED
// 1.1.0 FO: 0x0016B520 | RVA: 0x0016C120 | VA: 0x0056C120 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm3d::ckSelectEnable(cEm3d *this)
{
  return (LOBYTE(this->Be_flg_408) >> 1) & 1;
}

//======================================================================
// cEm3d::setTarget
// FO: 0x0016B450 | RVA: 0x0016C050 | VA: 0x0056C050 | address: VERIFIED
// 1.1.0 FO: 0x0016B530 | RVA: 0x0016C130 | VA: 0x0056C130 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3d::setTarget(cEm3d *this, uint32_t target_area, float search_len)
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
//======================================================================
void __thiscall cEm3d::setTargetPos(cEm3d *this, uint32_t target_area, Vec *pos, float ang, float search_len)
{
  this->Target_ck_6C0 = 1;
  this->Target_area_6BC = target_area;
  if ( target_area >= 8 )
    this->Target_area_6BC = 7;
  this->Be_flg_408 |= 0x10u;
  this->Search_len_6D4 = search_len;
  this->ang_A0.y = ang;
  cModel::setPos(this, pos);
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEm3d::ckMissileFire
// FO: 0x0016B510 | RVA: 0x0016C110 | VA: 0x0056C110 | address: VERIFIED
// 1.1.0 FO: 0x0016B5F0 | RVA: 0x0016C1F0 | VA: 0x0056C1F0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm3d::ckMissileFire(cEm3d *this)
{
  return (LOBYTE(this->Be_flg_408) >> 2) & 1;
}

//======================================================================
// cEm3d::setEmLocked
// FO: 0x0016B530 | RVA: 0x0016C130 | VA: 0x0056C130 | address: VERIFIED
// 1.1.0 FO: 0x0016B610 | RVA: 0x0016C210 | VA: 0x0056C210 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3d::setEmLocked(cEm3d *this)
{
  this->Be_flg_408 |= 8u;
}

//======================================================================
// cEm3d::setPatrolPos
// FO: 0x0016B540 | RVA: 0x0016C140 | VA: 0x0056C140 | address: VERIFIED
// 1.1.0 FO: 0x0016B620 | RVA: 0x0016C220 | VA: 0x0056C220 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3d::setPatrolPos(cEm3d *this, Vec *patrol_pos)
{
  if ( patrol_pos )
    this->Patrol_pos_6B0 = *patrol_pos;
}

//======================================================================
// cEm3d::setFreeFire
// FO: 0x0016B580 | RVA: 0x0016C180 | VA: 0x0056C180 | address: VERIFIED
// 1.1.0 FO: 0x0016B660 | RVA: 0x0016C260 | VA: 0x0056C260 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3d::setFreeFire(cEm3d *this)
{
  this->Be_flg_408 |= 0x20u;
}

//======================================================================
// cEm3d::move
// FO: 0x0016B590 | RVA: 0x0016C190 | VA: 0x0056C190 | address: VERIFIED
// 1.1.0 FO: 0x0016B670 | RVA: 0x0016C270 | VA: 0x0056C270 | code: changed
// called by: nobody found
//======================================================================
void __thiscall cEm3d::move(cEm3d *this)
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
void __cdecl em3d_R0_Init(cEm3d *a1)
{
  _DWORD *pFile_380; // eax
  double v2; // st7
  unsigned int v3; // edi
  cObjMissile **pMissile_6D8; // ebx
  double v5; // st7
  _DWORD *v6; // eax
  cObjMissile *v7; // eax
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         a1,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)) )
  {
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->be_flag_4 &= 0xFEFFFFEF;
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(a1, 0.0, 750.0, -3000.0, 1500.0, 6000.0, 1, 0x45u);
    pFile_380 = a1->pFile_380;
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_parts0_394 = 2;
    a1->target_offset0_388.z = 0.0;
    a1->target_parts1_404 = 2;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    EspDataLoad((uint32_t)pFile_380 + pFile_380[4], 0x32u, ESP_DATALOAD_MULTI_OK);
    a1->Be_flg_408 = 0;
    a1->Fire_wait_6EC = 0.0;
    a1->Sin_x_674 = fRand1_1() * 3.141592741012573;
    a1->Sin_y_678 = fRand1_1() * 3.141592741012573;
    a1->Sin_z_67C = fRand1_1() * 3.141592741012573;
    a1->Vib_v_680.x = fRand0_1() * 0.1745329300562541 + 0.1745329300562541;
    a1->Vib_v_680.y = fRand0_1() * 0.05235987901687622 + 0.1396263440450033;
    v2 = fRand0_1();
    a1->Target_area_6BC = 0;
    a1->pTargetEm_6C8 = 0;
    a1->Target_chg_6C4 = 0x96;
    v3 = 0;
    pMissile_6D8 = a1->pMissile_6D8;
    a1->Vib_v_680.z = v2 * 0.05235987901687622 + 0.2443461020787557;
    v5 = 0.0;
    a1->Spd_68C.x = 0.0;
    a1->Spd_68C.y = 0.0;
    a1->Spd_68C.z = 0.0;
    a1->Search_len_6D4 = 12000.0;
    while ( 1 )
    {
      v6 = a1->pFile_380;
      a5.x = v5;
      a5.y = v5;
      a5.z = v5;
      a4.x = v5;
      a4.y = v5;
      a4.z = v5;
      v7 = SetHeliMissile((cModelData *)((char *)v6 + v6[7]), (uint32_t)v6 + v6[8], &a5, &a4, 0);
      *pMissile_6D8 = v7;
      if ( v7 )
        cObjMissile::setParent(v7, a1, (unsigned __int8)byte_7F9120[v3], 0);
      ++v3;
      ++pMissile_6D8;
      if ( v3 >= 4 )
        break;
      v5 = 0.0;
    }
    a1->Patrol_pos_6B0 = em3d_move_pos[0];
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x32u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x32u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, a1, 0);
    *(_DWORD *)&a1->r_no_0_FC = 1;
    SndCall(6u, 0, &a1->pos_94, 0, 0, a1);
    em3d_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em3d() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em3d_R1_Patrol
// FO: 0x0016BB40 | RVA: 0x0016C740 | VA: 0x0056C740 | address: VERIFIED
// 1.1.0 FO: 0x0016BC20 | RVA: 0x0016C820 | VA: 0x0056C820 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3d_R1_Patrol(cEm3d *a1)
{
  float x; // eax
  float y; // ecx
  float z; // edx
  int r_no_2_FE; // eax
  double v5; // st7
  int v6; // et2
  int v7; // et2
  uint32_t Be_flg_408; // ecx
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  float v14; // [esp+14h] [ebp-2Ch]
  float scale; // [esp+14h] [ebp-2Ch]
  float v16; // [esp+14h] [ebp-2Ch]
  float v17; // [esp+14h] [ebp-2Ch]
  float v18; // [esp+14h] [ebp-2Ch]
  float v19; // [esp+14h] [ebp-2Ch]
  float v20; // [esp+14h] [ebp-2Ch]
  float v21; // [esp+14h] [ebp-2Ch]
  Vec b; // [esp+18h] [ebp-28h] BYREF
  Vec a2; // [esp+24h] [ebp-1Ch] BYREF
  Vec src; // [esp+30h] [ebp-10h] BYREF

  x = a1->Patrol_pos_6B0.x;
  a1->Be_flg_408 |= 0x40u;
  y = a1->Patrol_pos_6B0.y;
  z = a1->Patrol_pos_6B0.z;
  a2.x = x;
  r_no_2_FE = a1->r_no_2_FE;
  a2.y = y;
  a2.z = z;
  switch ( r_no_2_FE )
  {
    case 0:
      if ( a1->r_no_3_FF )
      {
        a1->Timer_40C = 30.0;
        v5 = 1.0 - pG->deltaTime_70 + 30.0;
      }
      else
      {
        v5 = 0.0;
      }
      a1->Timer_40C = v5;
      a1->r_no_3_FF = 0;
      a1->Be_flg_408 &= ~0x10u;
      v6 = Rnd() % 0x5A;
      v14 = (float)(v6 + 0x5A);
      a1->Timer2_410 = v14;
      if ( v6 + 0x5A > 1 )
        a1->Timer2_410 = v14 + 1.0 - pG->deltaTime_70;
      a1->pTargetEm_6C8 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      if ( a1->Timer_40C <= 0.0 )
        a1->Be_flg_408 |= 2u;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      scale = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&a1->Spd_68C, &a1->Spd_68C, scale);
      em3dVibMove(a1);
      v16 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927) * 0.05000000074505806;
      if ( v16 > 0.03490658601125082 )
        v16 = 0.034906585;
      if ( v16 < -0.03490658601125082 )
        v16 = -0.034906585;
      v17 = pG->deltaTime_70 * v16 + a1->ang_A0.y;
      a1->ang_A0.y = v17;
      a1->ang_A0.y = LIMIT_ANGLE(v17);
      if ( a1->Timer2_410 <= 0.0 )
        ++a1->r_no_2_FE;
      else
        a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
      break;
    case 2:
      v7 = Rnd() % 0x1E;
      v18 = (float)(v7 + 0x78);
      a1->Timer_40C = v18;
      if ( v7 + 0x78 > 1 )
        a1->Timer_40C = v18 + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_21;
    case 3:
LABEL_21:
      a1->Be_flg_408 |= 2u;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 30.0;
      if ( a1->pos_94.y < 25000.0 )
        src.y = 15.0;
      PSVECScale(&src, &src, pG->deltaTime_70);
      PSMTXMultVecSR(a1->mat_C, &src, &src);
      PSVECAdd(&a1->Spd_68C, &src, &a1->Spd_68C);
      v19 = pG->deltaTime_70 * 0.01227184664458036 + a1->ang_A0.y;
      a1->ang_A0.y = v19;
      a1->ang_A0.y = LIMIT_ANGLE(v19);
      PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      v20 = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&a1->Spd_68C, &a1->Spd_68C, v20);
      em3dVibMove(a1);
      Be_flg_408 = a1->Be_flg_408;
      if ( (Be_flg_408 & 0x20) != 0 )
      {
        v9 = a1->Patrol_pos_6B0.x - pPL->pos_94.x;
        v10 = v9 * v9;
        v11 = a1->Patrol_pos_6B0.y - pPL->pos_94.y;
        v12 = v10;
        v13 = a1->Patrol_pos_6B0.z - pPL->pos_94.z;
        v21 = v11 * v11 + v12 + v13 * v13;
        if ( v21 > 25000000.0 )
          a1->Be_flg_408 = Be_flg_408 | 1;
      }
      if ( a1->Timer_40C <= 0.0 )
        a1->r_no_2_FE = 0;
      else
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      break;
    default:
      break;
  }
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  if ( a1->Target_ck_6C0 )
  {
    a1->Target_ck_6C0 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em3d_R1_TargetMove
// FO: 0x0016C0C0 | RVA: 0x0016CCC0 | VA: 0x0056CCC0 | address: VERIFIED
// 1.1.0 FO: 0x0016C1A0 | RVA: 0x0016CDA0 | VA: 0x0056CDA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3d_R1_TargetMove(cEm3d *a1)
{
  float x; // ecx
  float y; // edx
  int r_no_2_FE; // eax
  double v4; // st7
  double v5; // st5
  float v6; // [esp+14h] [ebp-2Ch]
  float v7; // [esp+14h] [ebp-2Ch]
  float scale; // [esp+14h] [ebp-2Ch]
  float v9; // [esp+14h] [ebp-2Ch]
  float v10; // [esp+14h] [ebp-2Ch]
  float v11; // [esp+14h] [ebp-2Ch]
  float v12; // [esp+14h] [ebp-2Ch]
  float v13; // [esp+14h] [ebp-2Ch]
  float v14; // [esp+14h] [ebp-2Ch]
  Vec b; // [esp+18h] [ebp-28h] BYREF
  Vec a2; // [esp+24h] [ebp-1Ch] BYREF
  Vec src; // [esp+30h] [ebp-10h] BYREF

  x = em3d_move_pos[a1->Target_area_6BC].x;
  y = em3d_move_pos[a1->Target_area_6BC].y;
  a2.z = em3d_move_pos[a1->Target_area_6BC].z;
  r_no_2_FE = a1->r_no_2_FE;
  a2.x = x;
  a2.y = y;
  switch ( r_no_2_FE )
  {
    case 0:
      SndStop(a1->Se_id_6CC, 0);
      a1->Se_id_6CC = SndCall(6u, 0x69u, &a1->pos_94, 0, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v6 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927) * 0.1000000014901161;
      if ( v6 > 0.03490658601125082 )
        v6 = 0.034906585;
      if ( v6 < -0.03490658601125082 )
        v6 = -0.034906585;
      v7 = pG->deltaTime_70 * v6 + a1->ang_A0.y;
      a1->ang_A0.y = v7;
      a1->ang_A0.y = LIMIT_ANGLE(v7);
      PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      scale = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&a1->Spd_68C, &a1->Spd_68C, scale);
      em3dVibMove(a1);
      v9 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
      v4 = v9;
      if ( v9 < 0.0 )
      {
        v10 = -v4;
        v4 = v10;
      }
      if ( v4 < 0.03490658601125082 )
        ++a1->r_no_2_FE;
      break;
    case 2:
      a1->Spd_68C.x = 0.0;
      a1->Spd_68C.y = 0.0;
      a1->Spd_68C.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      src.x = 0.0;
      src.y = 0.0;
      src.z = 30.0;
      if ( a1->pos_94.y > a2.y + 500.0 )
        src.y = -15.0;
      if ( a1->pos_94.y < a2.y - 500.0 )
        src.y = 15.0;
      PSVECScale(&src, &src, pG->deltaTime_70);
      PSMTXMultVecSR(a1->mat_C, &src, &src);
      PSVECAdd(&a1->Spd_68C, &src, &a1->Spd_68C);
      v11 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927) * 0.05000000074505806;
      if ( v11 > 0.03490658601125082 )
        v11 = 0.034906585;
      if ( v11 < -0.03490658601125082 )
        v11 = -0.034906585;
      v12 = pG->deltaTime_70 * v11 + a1->ang_A0.y;
      a1->ang_A0.y = v12;
      a1->ang_A0.y = LIMIT_ANGLE(v12);
      PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      v13 = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&a1->Spd_68C, &a1->Spd_68C, v13);
      em3dVibMove(a1);
      v5 = a1->pos_94.z - a2.z;
      v14 = v5 * v5 + (a1->pos_94.x - a2.x) * (a1->pos_94.x - a2.x);
      if ( v14 < 9000000.0 )
      {
        a1->pTargetEm_6C8 = 0;
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      break;
    default:
      break;
  }
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em3d_R1_WarpMove
// FO: 0x0016C5B0 | RVA: 0x0016D1B0 | VA: 0x0056D1B0 | address: VERIFIED
// 1.1.0 FO: 0x0016C690 | RVA: 0x0016D290 | VA: 0x0056D290 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3d_R1_WarpMove(cEm3d *a1)
{
  float x; // ecx
  float y; // edx
  int r_no_2_FE; // eax
  float v4; // [esp+14h] [ebp-50h]
  float v5; // [esp+14h] [ebp-50h]
  float v6; // [esp+14h] [ebp-50h]
  float scale; // [esp+14h] [ebp-50h]
  Vec b; // [esp+18h] [ebp-4Ch] BYREF
  Vec a2; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  x = em3d_move_pos[a1->Target_area_6BC].x;
  y = em3d_move_pos[a1->Target_area_6BC].y;
  a2.z = em3d_move_pos[a1->Target_area_6BC].z;
  r_no_2_FE = a1->r_no_2_FE;
  a2.x = x;
  a2.y = y;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    PSMTXRotRad(m, 0x79, a1->ang_A0.y);
    a1->Spd_68C.x = 1000.0;
    a1->Spd_68C.y = 0.0;
    a1->Spd_68C.z = 0.0;
    PSMTXMultVecSR(m, &a1->Spd_68C, &a1->Spd_68C);
    a1->Timer_40C = 45.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
    ++a1->r_no_2_FE;
  }
  v4 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927) * 0.1000000014901161;
  if ( v4 > 0.03490658601125082 )
    v4 = 0.034906585;
  if ( v4 < -0.03490658601125082 )
    v4 = -0.034906585;
  v5 = pG->deltaTime_70 * v4 + a1->ang_A0.y;
  a1->ang_A0.y = v5;
  v6 = LIMIT_ANGLE(v5);
  a1->ang_A0.y = v6;
  Muku(&a1->pos_94, &a2, v6, 3.1415927);
  PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  scale = pow(0.949999988079071, pG->deltaTime_70);
  PSVECScale(&a1->Spd_68C, &a1->Spd_68C, scale);
  em3dVibMove(a1);
  if ( a1->Timer_40C <= 0.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  else
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
LABEL_12:
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em3dGetTargetEm
// FO: 0x0016C880 | RVA: 0x0016D480 | VA: 0x0056D480 | address: VERIFIED
// 1.1.0 FO: 0x0016C960 | RVA: 0x0016D560 | VA: 0x0056D560 | code: same
// called by: em3d_R1_Atk
//======================================================================
int __thiscall em3dGetTargetEm(cEm3d *this)
{
  cEm3d *v1; // edi
  float y; // edx
  float z; // eax
  Vec *p_pos_94; // esi
  float x; // edx
  float v6; // eax
  float v7; // ecx
  int v8; // ebx
  cEm3d *v9; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  double v11; // st5
  double v12; // st3
  double v13; // st6
  double v14; // st3
  float v15; // edx
  float v17; // [esp+0h] [ebp-58h]
  float v18; // [esp+10h] [ebp-48h]
  Vec pos0; // [esp+18h] [ebp-40h] BYREF
  Vec pos1; // [esp+24h] [ebp-34h] BYREF
  Vec v22; // [esp+30h] [ebp-28h] BYREF
  Vec b; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+48h] [ebp-10h] BYREF

  v1 = this;
  y = em3d_target_pos[this->Target_area_6BC].y;
  z = em3d_target_pos[this->Target_area_6BC].z;
  v22.x = em3d_target_pos[this->Target_area_6BC].x;
  v22.y = y;
  p_pos_94 = &this->pos_94;
  v22.z = z;
  PSVECSubtract(&v22, &this->pos_94, &a);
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
  x = p_pos_94->x;
  v6 = v1->pos_94.y;
  v7 = v1->pos_94.z;
  v8 = 0;
  v1->pTargetEm_6C8 = 0;
  pos0.x = x;
  pos0.y = v6;
  pos0.z = v7;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v9 = (cEm3d *)((char *)EmMgr.m_Array_4 + v8 * EmMgr.m_blockSize_C);
    be_flag_4 = v9->be_flag_4;
    if ( (be_flag_4 & 1) == 0 || (be_flag_4 & 0x20) == 0 || !IsGanado(v9->id_100) || v9->hp_324 <= 0 || v9 == v1 )
      goto LABEL_21;
    v11 = v22.z - v9->pos_94.z;
    v12 = v22.x - v9->pos_94.x;
    v13 = v12 * v12;
    v14 = v22.y - v9->pos_94.y;
    v18 = v14 * v14 + v13 + v11 * v11;
    if ( v18 <= this->Search_len_6D4 * this->Search_len_6D4 )
    {
      PSVECSubtract(&v9->pos_94, &this->pos_94, &b);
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
      v17 = PSVECDotProduct(&a, &b);
      if ( acosf(v17) <= 0.52359879 )
      {
        pos1.x = v9->pos_94.x;
        pos1.y = v9->pos_94.y;
        v15 = v9->pos_94.z;
        pos1.y = pos1.y + 1000.0;
        pos1.z = v15;
        if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x404000u) )
          break;
      }
    }
    v1 = this;
LABEL_21:
    if ( ++v8 >= EmMgr.m_nArray_8 )
      return 0;
  }
  this->pTargetEm_6C8 = v9;
  return 1;
}

//======================================================================
// em3d_R1_Atk
// FO: 0x0016CBA0 | RVA: 0x0016D7A0 | VA: 0x0056D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0016CC80 | RVA: 0x0016D880 | VA: 0x0056D880 | code: changed
// called by: nobody found
//======================================================================
void __cdecl em3d_R1_Atk(cEm3d *a1)
{
  float y; // edx
  uint32_t Target_area_6BC; // eax
  float z; // ecx
  float x; // edx
  float v5; // ecx
  float v6; // edx
  int r_no_2_FE; // eax
  double v8; // st6
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  double v14; // st6
  double v15; // st7
  Vec *p_pos_94; // [esp-8h] [ebp-3Ch]
  float scale; // [esp+14h] [ebp-20h]
  float v18; // [esp+14h] [ebp-20h]
  float v19; // [esp+14h] [ebp-20h]
  float v20; // [esp+14h] [ebp-20h]
  float v21; // [esp+14h] [ebp-20h]
  float v22; // [esp+14h] [ebp-20h]
  float v23; // [esp+14h] [ebp-20h]
  float v24; // [esp+14h] [ebp-20h]
  float v25; // [esp+14h] [ebp-20h]
  Vec b; // [esp+18h] [ebp-1Ch] BYREF
  Vec a2; // [esp+24h] [ebp-10h] BYREF

  y = em3d_target_pos[a1->Target_area_6BC].y;
  Target_area_6BC = a1->Target_area_6BC;
  a2.x = em3d_target_pos[Target_area_6BC].x;
  z = em3d_target_pos[Target_area_6BC].z;
  a2.y = y;
  x = em3d_move_pos[Target_area_6BC].x;
  a2.z = z;
  v5 = em3d_move_pos[Target_area_6BC].y;
  b.x = x;
  v6 = em3d_move_pos[Target_area_6BC].z;
  r_no_2_FE = a1->r_no_2_FE;
  b.y = v5;
  b.z = v6;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->Timer_40C = 240.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 240.0;
      a1->Timer2_410 = 0.0;
      a1->TmpU32_418 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v8 = b.y;
      if ( a1->pos_94.y > b.y + 500.0 )
        a1->Spd_68C.y = -15.0;
      if ( a1->pos_94.y < v8 - 500.0 )
        a1->Spd_68C.y = 15.0;
      PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      scale = pow(0.9300000071525574, pG->deltaTime_70);
      PSVECScale(&a1->Spd_68C, &a1->Spd_68C, scale);
      em3dVibMove(a1);
      v18 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927) * 0.05000000074505806;
      if ( v18 > 0.03490658601125082 )
        v18 = 0.034906585;
      if ( v18 < -0.03490658601125082 )
        v18 = -0.034906585;
      v19 = pG->deltaTime_70 * v18 + a1->ang_A0.y;
      a1->ang_A0.y = v19;
      a1->ang_A0.y = LIMIT_ANGLE(v19);
      if ( !a1->pTargetEm_6C8 )
      {
        em3dGetTargetEm(a1);
        if ( a1->pTargetEm_6C8 )
          a1->Timer2_410 = pG->deltaTime_70 + a1->Timer2_410;
      }
      if ( a1->Timer_40C <= 0.0 )
      {
        em3dRocketFire(a1);
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        if ( a1->Se_wait_6D0 <= 0.0 )
        {
          v9 = pPL->pos_94.x - a2.x;
          v10 = v9 * v9;
          v11 = pPL->pos_94.y - a2.y;
          v12 = v10;
          v13 = pPL->pos_94.z - a2.z;
          v20 = v11 * v11 + v12 + v13 * v13;
          if ( v20 < 64000000.0 )
          {
            a1->Se_id_6CC = SndCall(6u, 0x6Eu, &a1->pos_94, 0, 0, a1);
            MessageControl::MesSet(
              &cMesCtrl,
              4u,
              0x64,
              0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
              0x2000052u,
              0,
              0,
              5);
            a1->Se_wait_6D0 = 90.0;
            a1->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
            if ( !a1->TmpU32_418 )
            {
              a1->TmpU32_418 = 1;
              if ( FixedFrame::operator<(&a1->Timer_40C, 0xF0) )
              {
                if ( FixedFrame::operator>(&a1->Timer_40C, 0x1E) )
                {
                  a1->Timer_40C = 240.0;
                  a1->Timer_40C = 1.0 - pG->deltaTime_70 + 240.0;
                }
              }
            }
          }
        }
        if ( a1->Timer_40C < 30.0 )
          a1->Be_flg_408 |= 4u;
      }
      break;
    case 2:
      a1->Timer_40C = 45.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 3:
LABEL_25:
      v14 = b.y;
      if ( a1->pos_94.y > b.y + 500.0 )
        a1->Spd_68C.y = -30.0;
      if ( a1->pos_94.y < v14 - 500.0 )
        a1->Spd_68C.y = 30.0;
      PSVECScale(&a1->Spd_68C, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      v21 = pow(0.949999988079071, pG->deltaTime_70);
      PSVECScale(&a1->Spd_68C, &a1->Spd_68C, v21);
      em3dVibMove(a1);
      v22 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927) * 0.1000000014901161;
      if ( v22 > 0.2094395160675049 )
        v22 = 0.20943952;
      if ( v22 < -0.2094395160675049 )
        v22 = -0.20943952;
      v23 = pG->deltaTime_70 * v22 + a1->ang_A0.y;
      a1->ang_A0.y = v23;
      a1->ang_A0.y = LIMIT_ANGLE(v23);
      if ( a1->Timer_40C <= 0.0 )
      {
        if ( ++a1->Target_area_6BC >= 8 )
          a1->Target_area_6BC = 0;
        if ( pG->playerHpCur_4FB4 > 0 && a1->Se_wait_6D0 <= 0.0 )
        {
          p_pos_94 = &a1->pos_94;
          if ( FixedFrame::operator>(&a1->Timer2_410, 2) )
          {
            a1->Se_id_6CC = SndCall(6u, 0x72u, p_pos_94, 0, 0, a1);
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
            a1->Se_id_6CC = SndCall(6u, 0x71u, p_pos_94, 0, 0, a1);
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
          a1->Se_wait_6D0 = 90.0;
          a1->Se_wait_6D0 = 1.0 - pG->deltaTime_70 + 90.0;
        }
        *(_DWORD *)&a1->r_no_0_FC = 0x1000001;
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  v24 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 3.1415927);
  v15 = v24;
  if ( v24 < 0.0 )
  {
    v25 = -v15;
    v15 = v25;
  }
  if ( v15 < 0.52359879 )
    a1->Be_flg_408 |= 1u;
}

//======================================================================
// cEm3d::cEm3d
// FO: 0x0016D440 | RVA: 0x0016E040 | VA: 0x0056E040 | address: VERIFIED
// 1.1.0 FO: 0x0016D520 | RVA: 0x0016E120 | VA: 0x0056E120 | code: same
// called by: nobody found
//======================================================================
cEm3d *__thiscall cEm3d::cEm3d(cEm3d *this)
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
//======================================================================
void __thiscall cEm3d::cEm3d_dtor_0(cEm3d *this)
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
//======================================================================
cEm3d *__thiscall cEm3d::cEm3d_dtor(cEm3d *this, int a2)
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
//======================================================================
cEm3d *__stdcall cEm3d::cEm3d_0(cEm3d *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm3d::`vftable';
  return a1;
}

//======================================================================
// Em3dInit
// FO: 0x0016D4D0 | RVA: 0x0016E0D0 | VA: 0x0056E0D0 | address: VERIFIED
// 1.1.0 FO: 0x0016D5B0 | RVA: 0x0016E1B0 | VA: 0x0056E1B0 | code: same
// address taken by: prologEm3d
//======================================================================
cEm3d *__cdecl Em3dInit(cEm3d *a1)
{
  cEm3d *result; // eax

  if ( a1 )
  {
    result = (cEm3d *)cEm::cEm(a1);
    a1->__vftable = &cEm3d::`vftable';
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
// 7F91EC: using guessed type float flt_7F91EC;
// 850260: using guessed type float flt_850260;

