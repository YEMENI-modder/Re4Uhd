// game/obj12.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x0026DCD0 .. 0x006FD220

#include "bio4.h"

// ---- Globals used only by this file ----
ATK_INFO obj12Atk_702 = { 300.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u }; // EXE VA 0x00C06A70 (1.1.0: 0x00C07A70) LIKELY
float flt_807A88 = 1.5707964; // weak | EXE VA 0x00C06A88 (1.1.0: 0x00C07A88) VERIFIED
cObj *Obj_Cart; // EXE VA 0x00C62704 (1.1.0: 0x00C65F84) LIKELY
float flt_865F88; // weak | EXE VA 0x00C62708 (1.1.0: 0x00C65F88) VERIFIED

//======================================================================
// cObj12::setMotion
// FO: 0x0026DCD0 | RVA: 0x0026E8D0 | VA: 0x0066E8D0 | address: VERIFIED
// 1.1.0 FO: 0x0026DF50 | RVA: 0x0026EB50 | VA: 0x0066EB50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::setMotion(cObj12 *this, uint16_t *pMot, MOTION_FLAGS_mb attr)
{
  MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, attr, 0.0, 0);
}

//======================================================================
// cObj12::getMotionInfo
// FO: 0x0026DD10 | RVA: 0x0026E910 | VA: 0x0066E910 | address: VERIFIED
// 1.1.0 FO: 0x0026DF90 | RVA: 0x0026EB90 | VA: 0x0066EB90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cObj12::getMotionInfo(cObj12 *this)
{
  return this->Motion_info_334;
}

//======================================================================
// cObj12::setParent
// FO: 0x0026DD20 | RVA: 0x0026E920 | VA: 0x0066E920 | address: VERIFIED
// 1.1.0 FO: 0x0026DFA0 | RVA: 0x0026EBA0 | VA: 0x0066EBA0 | code: same
// called by: em10SetAccesory, em39_R0_Init
// call: __thiscall
//======================================================================
void cObj12::setParent(cObj12 *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  uint32_t be_flag;

  this->be_flag_32C &= 0xFFFFFFF4;
  this->pEm_oya_33C = pEm;
  be_flag = this->be_flag_32C;
  this->oya_parts_340 = oya_parts;
  if ( mode )
    this->be_flag_32C = be_flag | 0x80;
  else
    this->be_flag_32C = be_flag & 0xFFFFFF7F;
}

//======================================================================
// cObj12::setParentHokan
// FO: 0x0026DD80 | RVA: 0x0026E980 | VA: 0x0066E980 | address: VERIFIED
// 1.1.0 FO: 0x0026E000 | RVA: 0x0026EC00 | VA: 0x0066EC00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::setParentHokan(cObj12 *this, cEm *pEm, uint32_t oya_parts, uint32_t frame)
{
  this->oya_hokan_344 = 0.0;
  this->be_flag_32C &= 0xFFFFFFF4;
  this->pEm_oya_33C = pEm;
  this->oya_parts_340 = oya_parts;
  this->oya_hokan_add_348 = 1.0 / (double)frame;
  PSMTXCopy(this->mat_C, this->hokan_mat_360);
}

//======================================================================
// cObj12::clearParent
// FO: 0x0026DDF0 | RVA: 0x0026E9F0 | VA: 0x0066E9F0 | address: VERIFIED
// 1.1.0 FO: 0x0026E070 | RVA: 0x0026EC70 | VA: 0x0066EC70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::clearParent(cObj12 *this)
{
  double v1;

  v1 = this->mat_C[0][3];
  this->pEm_oya_33C = 0;
  this->pos_94.x = v1;
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
}

//======================================================================
// cObj12::setInvisible
// FO: 0x0026DE20 | RVA: 0x0026EA20 | VA: 0x0066EA20 | address: VERIFIED
// 1.1.0 FO: 0x0026E0A0 | RVA: 0x0026ECA0 | VA: 0x0066ECA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::setInvisible(cObj12 *this)
{
  this->be_flag_32C |= 0x20u;
}

//======================================================================
// cObj12::offChainSpeed
// FO: 0x0026DE70 | RVA: 0x0026EA70 | VA: 0x0066EA70 | address: VERIFIED
// 1.1.0 FO: 0x0026E0F0 | RVA: 0x0026ECF0 | VA: 0x0066ECF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::offChainSpeed(cObj12 *this)
{
  this->be_flag_32C |= 0x40u;
}

//======================================================================
// cObj12::setFall
// FO: 0x0026DE90 | RVA: 0x0026EA90 | VA: 0x0066EA90 | address: VERIFIED
// 1.1.0 FO: 0x0026E110 | RVA: 0x0026ED10 | VA: 0x0066ED10 | code: same
// called by: cObj12::throwMove, em10LostHead, em10_R1_Dm_Head, em10_R1_Dm_Heel, em10_R1_Dm_KneeKick, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal (+2 more)
// call: __thiscall
//======================================================================
void cObj12::setFall(cObj12 *this, Vec *pSpd, uint8_t type)
{
  uint32_t v5;
  double fRand0Ret;
  double fRand0Ret2;
  double fRand0Ret3;
  Vec *pSpda;
  Vec *pSpdb;

  this->be_flag_32C |= 4u;
  v5 = 0;
  this->pEm_oya_33C = 0;
  do
  {
    if ( pSpd )
    {
      if ( v5 )
      {
        pSpda = (Vec *)((char *)&this->be_flag_32C + 6 * v5);
        fRand0Ret = fRand0_1();
        LOWORD(pSpda[2].z) = (int)((fRand0Ret * pSpd->x + fRand0Ret * pSpd->x + pSpd->x * 0.5) * 10.0);
        fRand0Ret2 = fRand0_1();
        HIWORD(pSpda[2].z) = (int)((fRand0Ret2 * pSpd->y + fRand0Ret2 * pSpd->y + pSpd->y * 0.5) * 10.0);
        fRand0Ret3 = fRand0_1();
        *((uint16_t *)&this->mat_C[0x34][1] + 3 * v5) = (int)((fRand0Ret3 * pSpd->z + fRand0Ret3 * pSpd->z + pSpd->z * 0.5) * 10.0);
      }
      else
      {
        this->spd_34C[0].x = (int)((fRand0_1() * pSpd->x + pSpd->x * 0.5) * 10.0);
        this->spd_34C[0].y = (int)((fRand0_1() * pSpd->y + pSpd->y * 0.5) * 10.0);
        this->spd_34C[0].z = (int)((fRand0_1() * pSpd->z + pSpd->z * 0.5) * 10.0);
      }
    }
    else
    {
      pSpdb = (Vec *)((char *)&this->be_flag_32C + 6 * v5);
      LOWORD(pSpdb[2].z) = (int)(fRand1_1() * 100.0);
      HIWORD(pSpdb[2].z) = 0x1F4 - (int)(fRand1_1() * -100.0);
      *((uint16_t *)&this->mat_C[0x34][1] + 3 * v5) = (int)(fRand1_1() * 100.0);
    }
    ++v5;
  }
  while ( v5 < 3 );
  *(uint32_t *)&this->fall_se_id_394 = 0xFFFF;
  this->fall_type_398 = type;
  this->Lost_wait_390 = 90.0;
  this->Lost_wait_390 = 1.0 - pG->deltaTime_70 + 90.0;
  this->be_flag_32C |= 0x200u;
}

//======================================================================
// cObj12::setFallSe
// FO: 0x0026E0E0 | RVA: 0x0026ECE0 | VA: 0x0066ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0026E360 | RVA: 0x0026EF60 | VA: 0x0066EF60 | code: same
// called by: emDoorSetDmgLock_L, emDoorSetDmgLock_R
// call: __thiscall
//======================================================================
void cObj12::setFallSe(cObj12 *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->fall_se_id_394 = se_id;
  this->fall_se_no_395 = se_no;
  this->fall_em_id_396 = em_id;
  this->fall_se_ck_397 = 0;
}

//======================================================================
// cObj12::fallMove
// FO: 0x0026E120 | RVA: 0x0026ED20 | VA: 0x0066ED20 | address: VERIFIED
// 1.1.0 FO: 0x0026E3A0 | RVA: 0x0026EFA0 | VA: 0x0066EFA0 | code: same
// called by: cObj12::move
// call: __thiscall
//======================================================================
void cObj12::fallMove(cObj12 *this)
{
  bool flag;
  int z;
  int x;
  int v5;
  uint32_t v6;
  Vec *p_a;
  double y2;
  int v9;
  double v10;
  int v11;
  double v12;
  int v13;
  double v14;
  int v15;
  float v16;
  float v17;
  uint32_t i;
  Vec *vec2;
  float *p_y;
  int v21;
  int j2;
  Vec *a_b;
  Vec *ab;
  double v25;
  float *v26;
  uint8_t fall_se_id;
  Vec *vec3;
  double v29;
  int16_t *v30;
  float *v31;
  double v32;
  int v33;
  double v34;
  double v35;
  double v36;
  double v37;
  double v38;
  float v39;
  double v40;
  float v41;
  double v42;
  double v43;
  double v44;
  double v45;
  float v46;
  float v47;
  float pSVECMagRet;
  float v49;
  float scale;
  int j;
  int y;
  int z2;
  int x2;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  Vec b;
  Vec axb;
  Vec unit;
  Vec src;
  Vec vec4[2];
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float v84;
  float v85;
  float v86;
  float v87;
  float v88;
  float v89;
  float v90;
  float v91;
  float v92;
  float v93;
  float v94;
  float v95;
  float v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float v103;
  Vec a;
  Vec vec5;
  float v106[2];
  Vec vec6;
  Vec vec7;
  Vec vec8;
  Vec vec9;

  vec4[0].x = 0.0;
  flag = (this->be_flag_32C & 4) == 0;
  vec4[0].y = 0.0;
  vec4[0].z = 600.0;
  vec4[1].x = 0.0;
  vec4[1].y = 0.0;
  vec4[1].z = -600.0;
  v65 = 300.0;
  v66 = 0.0;
  v67 = 0.0;
  v68 = 0.0;
  v69 = 0.0;
  v70 = 1500.0;
  v71 = 0.0;
  v72 = 0.0;
  v73 = 0.0;
  v75 = 0.0;
  v74 = 300.0;
  v76 = 1300.0;
  v77 = -140.0;
  v78 = 60.0;
  v79 = 140.0;
  v80 = -140.0;
  v82 = -140.0;
  v81 = 60.0;
  v83 = 200.0;
  v84 = 60.0;
  v85 = 0.0;
  v86 = -140.0;
  v87 = 30.0;
  v90 = 30.0;
  v93 = 30.0;
  v88 = 140.0;
  v95 = 140.0;
  v89 = -140.0;
  v91 = -140.0;
  v96 = -140.0;
  v98 = -140.0;
  v99 = -140.0;
  v92 = 200.0;
  v102 = 200.0;
  v94 = 0.0;
  v97 = 0.0;
  v100 = 0.0;
  v101 = 0.0;
  v103 = 0.0;
  if ( flag )
    return;
  v46 = cSatMgr::getFloor(&EatMgr, &this->pos_94, 0, 600.0, 100000.0, 0) + 50.0;
  z = this->spd_34C[0].z;
  x = this->spd_34C[1].x;
  y = this->spd_34C[0].y;
  v5 = this->spd_34C[1].y;
  v6 = 0;
  vec5.x = (double)this->spd_34C[0].x * 0.1000000014901161;
  p_a = &a;
  y2 = (double)y;
  z2 = z;
  v9 = this->spd_34C[1].z;
  vec5.y = y2 * 0.1000000014901161;
  v10 = (double)z2;
  x2 = x;
  v11 = this->spd_34C[2].x;
  vec5.z = v10 * 0.1000000014901161;
  v12 = (double)x2;
  v55 = v5;
  v13 = this->spd_34C[2].y;
  vec7.x = v12 * 0.1000000014901161;
  v14 = (double)v55;
  v56 = v9;
  v15 = this->spd_34C[2].z;
  vec7.y = v14 * 0.1000000014901161;
  vec7.z = (double)v56 * 0.1000000014901161;
  vec9.x = (double)v11 * 0.1000000014901161;
  vec9.y = (double)v13 * 0.1000000014901161;
  vec9.z = 0.1000000014901161 * (double)v15;
  do
  {
    PSMTXMultVec(this->mat_C, &vec4[2 * this->fall_type_398 + this->fall_type_398 + v6], p_a);
    v16 = p_a->y;
    v17 = p_a->z;
    p_a[1].x = p_a->x;
    p_a[1].y = v16;
    p_a[1].z = v17;
    ++v6;
    p_a = (Vec *)((char *)p_a + 0x2C);
  }
  while ( v6 < 3 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      vec2 = &a;
    else
      vec2 = (Vec *)((char *)&vec6 + 0x2C * i);
    v106[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
  }
  p_y = &vec5.y;
  v21 = 3;
  do
  {
    *p_y = *p_y - 20.0;
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), (const Vec *)(p_y + 0xFFFFFFFF), (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v21;
  }
  while ( v21 );
  v57 = 0x1E;
  do
  {
    j2 = 0;
    for ( j = 0; ; j2 = j )
    {
      a_b = (Vec *)((char *)&a + 0x2C * j2);
      ab = &a;
      if ( j2 != 2 )
        ab = (Vec *)((char *)&vec6 + 0x2C * j2);
      PSVECSubtract(ab, (Vec *)((char *)&a + 0x2C * j2), &b);
      pSVECMagRet = PSVECMag(&b);
      v25 = pSVECMagRet;
      v49 = (a_b[3].x - pSVECMagRet) * 0.5;
      scale = 1.0 / v25 * v49;
      PSVECScale(&b, &b, scale);
      PSVECAdd(ab, &b, ab);
      PSVECSubtract(a_b, &b, a_b);
      if ( v46 > (double)a_b->y )
      {
        a_b->y = v46;
        LODWORD(a_b[3].y) = 1;
      }
      if ( ab->y < (double)v46 )
      {
        ab->y = v46;
        LODWORD(ab[3].y) = 1;
      }
      if ( (uint32_t)++j >= 3 )
        break;
    }
    --v57;
  }
  while ( v57 );
  v26 = &vec5.y;
  v58 = 3;
  do
  {
    if ( *((uint32_t *)v26 + 3) )
    {
      if ( !this->fall_se_ck_397 && *v26 < -50.0 )
      {
        fall_se_id = this->fall_se_id_394;
        this->fall_se_ck_397 = 1;
        if ( fall_se_id != 0xFF )
          SndCall(fall_se_id, this->fall_se_no_395, &this->pos_94, this->fall_em_id_396, 0, 0);
      }
      vec3 = (Vec *)(v26 + 0xFFFFFFFF);
      if ( (uint8_t)(this->fall_type_398 - 2) > 1u )
      {
        vec3->x = (fRand0_1() * 0.2000000029802322 + 0.5) * vec3->x;
        *v26 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v26);
        v29 = fRand0_1() * 0.2000000029802322 + 0.5;
      }
      else
      {
        vec3->x = (fRand0_1() * 0.2000000029802322 + 0.4000000059604645) * vec3->x;
        *v26 = -((fRand0_1() * 0.1000000014901161 + 0.300000011920929) * *v26);
        v29 = fRand0_1() * 0.2000000029802322 + 0.4000000059604645;
      }
      v26[1] = v29 * v26[1];
      if ( *v26 <= 20.0 && *v26 > 0.0 )
        *v26 = 0.0;
    }
    else
    {
      vec3 = (Vec *)(v26 + 0xFFFFFFFF);
      PSVECSubtract((const Vec *)(v26 + 0xFFFFFFF9), (const Vec *)(v26 + 0xFFFFFFFC), (Vec *)(v26 + 0xFFFFFFFF));
    }
    PSVECScale(vec3, vec3, 0.99900001);
    v26 += 0xB;
    --v58;
  }
  while ( v58 );
  v30 = &this->spd_34C[0].y;
  v31 = &vec5.y;
  v59 = 3;
  do
  {
    v32 = *v31 * 10.0;
    v30[-1] = (int)(v31[-1] * 10.0);
    v33 = (int)v32;
    v34 = v31[1] * 10.0;
    *v30 = v33;
    v30[1] = (int)v34;
    v31 += 0xB;
    v30 += 3;
    --v59;
  }
  while ( v59 );
  if ( this->fall_type_398 == 4 )
  {
    PSVECSubtract(&a, &vec6, &src);
    PSVECSubtract(&vec8, &vec6, &axb);
    PSVECCrossProduct(&src, &axb, &unit);
    PSVECCrossProduct(&unit, &src, &axb);
    v35 = 0.0;
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
      goto LABEL_48;
    }
  }
  else
  {
    PSVECSubtract(&a, &vec6, &unit);
    PSVECSubtract(&vec8, &vec6, &src);
    PSVECCrossProduct(&unit, &src, &axb);
    PSVECCrossProduct(&axb, &unit, &src);
    v35 = 0.0;
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
      goto LABEL_48;
    }
  }
  PSVECNormalize(&src, &src);
  v35 = 0.0;
LABEL_48:
  if ( v35 == axb.x && v35 == axb.y && v35 == axb.z )
  {
    axb.z = v35;
    axb.y = v35;
    axb.x = v35;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v35 = 0.0;
  }
  if ( v35 == unit.x && v35 == unit.y && v35 == unit.z )
  {
    unit.z = v35;
    unit.y = v35;
    unit.x = v35;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
  }
  this->mat_C[0][0] = src.x;
  this->mat_C[1][0] = src.y;
  this->mat_C[2][0] = src.z;
  this->mat_C[0][1] = axb.x;
  this->mat_C[1][1] = axb.y;
  this->mat_C[2][1] = axb.z;
  this->mat_C[0][2] = unit.x;
  this->mat_C[1][2] = unit.y;
  this->mat_C[2][2] = unit.z;
  PSVECScale(&vec4[3 * this->fall_type_398], &b, -1.0);
  TransMatrix(this->mat_C, &a);
  PSMTXMultVec(this->mat_C, &b, &b);
  TransMatrix(this->mat_C, &b);
  v36 = vec5.y;
  v37 = vec5.x;
  v38 = vec5.z;
  v39 = b.y;
  v40 = vec7.x;
  v41 = b.z;
  v42 = vec7.y;
  this->pos_94.x = b.x;
  v43 = vec7.z;
  this->pos_94.y = v39;
  v44 = vec9.x;
  v45 = vec9.y;
  this->pos_94.z = v41;
  v47 = v43 * v43 + v42 * v42 + v40 * v40 + v38 * v38 + v36 * v36 + v37 * v37 + v44 * v44 + v45 * v45 + vec9.z * vec9.z;
  if ( v47 < 25.0 )
  {
    this->pos_94.x = this->mat_C[0][3];
    this->pos_94.y = this->mat_C[1][3];
    this->pos_94.z = this->mat_C[2][3];
    Matrix2AxisAngle(this->mat_C, &this->ang_A0);
    this->be_flag_32C &= ~4u;
  }
}

//======================================================================
// cObj12::setThrow
// FO: 0x0026ED80 | RVA: 0x0026F980 | VA: 0x0066F980 | address: VERIFIED
// 1.1.0 FO: 0x0026F000 | RVA: 0x0026FC00 | VA: 0x0066FC00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::setThrow(cObj12 *this, Vec *pSpd)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v8;
  int v9;
  double v10;
  double v11;
  float atan2fRet;
  Vec src;
  float m[3][4];

  this->be_flag_32C |= 0x100u;
  if ( pSpd )
  {
    y = pSpd->y;
    z = pSpd->z;
    src.x = pSpd->x;
    src.y = y;
    src.z = z;
  }
  else
  {
    src.x = fRand1_1() * 10.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    fRand1Ret = fRand1_1();
    pEm_oya = this->pEm_oya_33C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  v8 = src.y;
  this->spd_34C[0].x = (int)src.x;
  v9 = (int)v8;
  v10 = src.z;
  v11 = src.z;
  this->spd_34C[0].y = v9;
  this->spd_34C[0].z = (int)v11;
  this->ang_A0.x = 0.0;
  atan2fRet = atan2f(v10, x);
  this->ang_A0.y = atan2fRet;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  RotMatrix(this->mat_C, &this->ang_A0);
  PSMTXRotRad(m, 0x7A, 1.5707964);
  PSMTXConcat(this->mat_C, m, this->mat_C);
  TransMatrix(this->mat_C, &this->pos_94);
  this->pEm_oya_33C = 0;
}

//======================================================================
// cObj12::throwMove
// FO: 0x0026EF40 | RVA: 0x0026FB40 | VA: 0x0066FB40 | address: VERIFIED
// 1.1.0 FO: 0x0026F1C0 | RVA: 0x0026FDC0 | VA: 0x0066FDC0 | code: same
// called by: cObj12::move
// call: __thiscall
//======================================================================
void cObj12::throwMove(cObj12 *this)
{
  int x;
  int y;
  int z;
  float pSVECDotProductRet;
  float acosRet;
  Vec b;
  Vec a;
  Vec src;
  float m[3][4];

  if ( (this->be_flag_32C & 0x100) == 0 )
    return;
  x = this->spd_34C[0].x;
  this->spd_34C[0].y -= 0xF;
  y = this->spd_34C[0].y;
  z = this->spd_34C[0].z;
  b.x = (float)x;
  b.y = (float)y;
  b.z = (float)z;
  PSVECAdd(&this->pos_94, &b, &this->pos_94);
  if ( !cSatMgr::hitCheck(&EatMgr, &this->pos_old_110, &this->pos_94, 0, 0, (SAT_TYPE)0, 0) )
  {
    if ( !EmAtkHitCk(&obj12Atk_702, &this->pos_94, &this->pos_old_110, 1u) )
      goto LABEL_6;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  }
  this->be_flag_32C &= ~0x100u;
  cObj12::setFall(this, 0, 0);
LABEL_6:
  a.x = 0.0;
  a.y = 1.0;
  a.z = 0.0;
  PSMTXRotRad(m, 0x79, this->ang_A0.y);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXMultVecSR(m, &src, &src);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    b.z = 1.0;
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  pSVECDotProductRet = PSVECDotProduct(&a, &src);
  if ( pSVECDotProductRet >= -1.0 )
  {
    if ( pSVECDotProductRet > 1.0 )
      pSVECDotProductRet = 1.0;
  }
  else
  {
    pSVECDotProductRet = -1.0;
  }
  acosRet = acos(pSVECDotProductRet);
  if ( acosRet > 0.0099999998 && acosRet < 3.131592750549316 )
  {
    PSVECCrossProduct(&a, &src, &a);
    PSMTXRotAxisRad(m, &a, 0.62831855);
    PSMTXConcat(m, this->mat_C, this->mat_C);
  }
  TransMatrix(this->mat_C, &this->pos_94);
}

//======================================================================
// cObj12::setBurn
// FO: 0x0026F220 | RVA: 0x0026FE20 | VA: 0x0066FE20 | address: VERIFIED
// 1.1.0 FO: 0x0026F4A0 | RVA: 0x002700A0 | VA: 0x006700A0 | code: same
// called by: em10_R1_Dm_Frame, em10_R1_R303FireDash
// call: __thiscall
//======================================================================
void cObj12::setBurn(cObj12 *this)
{
  cModelInfo *i;

  for ( i = this->pModelInfo_15C; i; i = i->pList_14 )
  {
    i->color_8C.r = 0x20;
    i->color_8C.g = 0x20;
    i->color_8C.b = 0x20;
  }
}

//======================================================================
// SetObj12_CART
// FO: 0x0026F260 | RVA: 0x0026FE60 | VA: 0x0066FE60 | address: VERIFIED
// 1.1.0 FO: 0x0026F4E0 | RVA: 0x002700E0 | VA: 0x006700E0 | code: same
// called by: em10InitRtnSet
//======================================================================
void SetObj12_CART(cObj *a1)
{
  Obj_Cart = a1;
}

//======================================================================
// DelObj12_CART
// FO: 0x0026F270 | RVA: 0x0026FE70 | VA: 0x0066FE70 | address: VERIFIED
// 1.1.0 FO: 0x0026F4F0 | RVA: 0x002700F0 | VA: 0x006700F0 | code: same
// called by: r101_Event30, r126_Event30, r127_Event30_mb
//======================================================================
char DelObj12_CART()
{
  if ( !Obj_Cart )
    return 0;
  cObjMgr::destroy(&ObjMgr, Obj_Cart);
  Obj_Cart = 0;
  return 1;
}

//======================================================================
// Obj12_ForceDestroy
// FO: 0x0026F2A0 | RVA: 0x0026FEA0 | VA: 0x0066FEA0 | address: VERIFIED
// 1.1.0 FO: 0x0026F520 | RVA: 0x00270120 | VA: 0x00670120 | code: same
// called by: R101Ev30_ForceDestroyFallObj12
//======================================================================
void Obj12_ForceDestroy(cObj *pObj)
{
  if ( pObj->id_100 == 0x12 && ((int)pObj[1].__vftable & 0x200) != 0 )
  {
    pObj->be_flag_4 &= ~2u;
    pObj->invisible_factor_154 = 0.0;
    cObjMgr::destroy(&ObjMgr, pObj);
  }
}

//======================================================================
// cObj12::move
// FO: 0x0026F2F0 | RVA: 0x0026FEF0 | VA: 0x0066FEF0 | address: VERIFIED
// 1.1.0 FO: 0x0026F570 | RVA: 0x00270170 | VA: 0x00670170 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj12::move(cObj12 *this)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  double v4;
  double oya_hokan;
  cEm *pEm_oya2;
  cEm *pEm_oya3;
  float oya_hokan2;
  float v9;
  Quaternion v10;
  Quaternion q;
  Quaternion r;
  Vec vec;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  this->Motion_info_334 = 0;
  if ( this->Motion_1D8.fcvDataPtr_0 )
    this->Motion_info_334 = MotionMove(this, 0);
  if ( (this->be_flag_32C & 0x106) == 0 )
  {
    RotMatrix(this->l_mat_3C, &this->ang_A0);
    TransMatrix(this->l_mat_3C, &this->pos_94);
    ScaleMatrix(this->l_mat_3C, &this->scale_AC);
    PSMTXCopy(this->l_mat_3C, this->mat_C);
  }
  pEm_oya = this->pEm_oya_33C;
  if ( pEm_oya && (pEm_oya->be_flag_4 & 0x201) != 1 )
  {
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, this->oya_parts_340);
    PSMTXConcat(PartsPtr->mat_C, this->mat_C, ab);
    v4 = 1.0;
    if ( SLOBYTE(this->be_flag_32C) >= 0 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      vec2.x = ab[0][2];
      vec2.y = ab[1][2];
      vec2.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      v4 = 1.0;
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_25;
      if ( 0.0 == vec2.z )
        vec2.z = 1.0;
      if ( 0.0 == vec2.z )
      {
        vec2.z = 0.0;
        vec2.y = 0.0;
        vec2.x = 0.0;
      }
      else
      {
LABEL_25:
        PSVECNormalize(&vec2, &vec2);
        v4 = 1.0;
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = vec2.x;
      ab[1][2] = vec2.y;
      ab[2][2] = vec2.z;
    }
    if ( v4 > this->oya_hokan_344 )
    {
      oya_hokan2 = this->oya_hokan_add_348 + this->oya_hokan_344;
      this->oya_hokan_344 = oya_hokan2;
      if ( oya_hokan2 >= v4 )
      {
        this->be_flag_32C &= ~8u;
        this->oya_hokan_344 = v4;
      }
    }
    if ( (this->be_flag_32C & 8) != 0 )
    {
      oya_hokan = 1.0 - this->oya_hokan_344;
      vec.x = this->hokan_mat_360[0][3] * oya_hokan + ab[0][3] * this->oya_hokan_344;
      vec.y = this->hokan_mat_360[1][3] * oya_hokan + ab[1][3] * this->oya_hokan_344;
      vec.z = oya_hokan * this->hokan_mat_360[2][3] + ab[2][3] * this->oya_hokan_344;
      C_QUATMtx(&r, ab);
      C_QUATMtx(&v10, this->hokan_mat_360);
      C_QUATSlerp(&r, &v10, &q, this->oya_hokan_344);
      PSMTXQuat(this->mat_C, &q);
      TransMatrix(this->mat_C, &vec);
      PSMTXCopy(this->mat_C, this->hokan_mat_360);
    }
    else
    {
      PSMTXCopy(ab, this->mat_C);
    }
  }
  pEm_oya2 = this->pEm_oya_33C;
  if ( pEm_oya2 && (pEm_oya2->LightInfo_164.EnableMask_50 & 2) != 0 )
    this->LightInfo_164.EnableMask_50 = this->LightInfo_164.EnableMask_50 & 0xED | 2;
  cObj12::throwMove(this);
  cObj12::fallMove(this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    if ( (this->be_flag_32C & 6) == 0 )
      cModel::partsMatCalc(this);
    cModel::partsWorldCalc(this);
    pEm_oya3 = this->pEm_oya_33C;
    if ( pEm_oya3 )
    {
      this->invisible_factor_154 = pEm_oya3->invisible_factor_154;
      this->invisible_factor2_158 = this->pEm_oya_33C->invisible_factor2_158;
      if ( (this->pEm_oya_33C->be_flag_4 & 2) != 0 )
        this->be_flag_4 |= 2u;
      else
        this->be_flag_4 &= ~2u;
    }
    if ( pG->curRoomId_4FAC == ROOM_R30F && (this->be_flag_32C & 4) != 0 )
      goto LABEL_50;
    if ( (this->be_flag_32C & 0x200) == 0 )
      return;
    if ( this->Lost_wait_390 > 0.0 )
    {
      this->Lost_wait_390 = this->Lost_wait_390 - pG->deltaTime_70;
      return;
    }
    v9 = this->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    this->invisible_factor_154 = v9;
    if ( v9 < 0.0 )
    {
      this->be_flag_4 &= ~2u;
      this->invisible_factor_154 = 0.0;
LABEL_50:
      cObjMgr::destroy(&ObjMgr, this);
    }
  }
}

//======================================================================
// sub_270540
// FO: 0x0026F930 | RVA: 0x00270530 | VA: 0x00670530 | address: VERIFIED
// 1.1.0 FO: 0x0026FBB0 | RVA: 0x002707B0 | VA: 0x006707B0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_270540(cObj12 *this, int a2)
{
  int result;

  result = a2;
  if ( a2 )
  {
    result = a2 - 1;
    if ( a2 == 1 || (result = a2 - 2, a2 == 2) )
      this->be_flag_32C |= 0x10u;
  }
  else
  {
    this->be_flag_32C &= ~0x10u;
  }
  return result;
}

//======================================================================
// SetObj12
// FO: 0x0026F960 | RVA: 0x00270560 | VA: 0x00670560 | address: VERIFIED
// 1.1.0 FO: 0x0026FBE0 | RVA: 0x002707E0 | VA: 0x006707E0 | code: same
// called by: cEmDoor::setChain, cEmDoor::setLock, em10InitRtnSet, em10SetAccesory, em39_R0_Init
//======================================================================
cObj12 *SetObj12(cModelData *bin, uint32_t tpl, Vec *pos, Vec *ang)
{
  cObj *Back;
  cObj *obj;
  Vec vec2;
  Vec vec3;

  Back = cManager_cObj_::createBack(&ObjMgr, 0x12);
  obj = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj12() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, obj);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 500.0;
  vec3.y = 500.0;
  obj->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 500.0;
  cLightInfo::init2(&obj->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  obj->pos_94 = *pos;
  obj->pos_old_110 = *pos;
  obj->ang_A0 = *ang;
  obj[1].mat_C[0][3] = 1.0;
  obj[1].mat_C[0][1] = 0.0;
  obj[1].mat_C[0][2] = 0.0;
  obj[1].mat_C[1][0] = 0.0;
  obj[1].pNext_8 = 0;
  obj[1].l_mat_3C[2][2] = 0.0;
  return (cObj12 *)obj;
}

//======================================================================
// dynInit_flt_865F88_plusPi_6FDE20
// FO: 0x006FD220 | RVA: 0x006FDE20 | VA: 0x00AFDE20 | address: VERIFIED
// 1.1.0 FO: 0x006FE570 | RVA: 0x006FF170 | VA: 0x00AFF170 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_865F88_plusPi_6FDE20()
{
  flt_865F88 = flt_807A88 + 3.141592741012573;
}

