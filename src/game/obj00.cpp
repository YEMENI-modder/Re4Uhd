// game/obj00.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00264630 .. 0x002656C0

#include "bio4.h"

//======================================================================
// MotSetObj00
// FO: 0x00264630 | RVA: 0x00265230 | VA: 0x00665230 | address: VERIFIED
// 1.1.0 FO: 0x002648A0 | RVA: 0x002654A0 | VA: 0x006654A0 | code: same
// called by: em32PlDivideSet, em32PlDivideSet2, em36WeakInit, r10f_GondolaGetOff, r10f_GondolaGetOn, r508_GondolaGetOff_mb, r508_GondolaGetOn_mb
//======================================================================
void MotSetObj00(cObj00 *pObj, uint32_t *motion, uint32_t attr, uint32_t *seq)
{
  if ( pObj )
  {
    pObj->mot_attr_338 = attr;
    pObj->pMot_330 = motion;
    pObj->pSeq_334 = seq;
    MotionSetCore(pObj, &pObj->Motion_1D8, (uint16_t *)motion, (uint16_t *)seq, 0, (MOTION_FLAGS_mb)attr, 0.0, 0);
  }
}

//======================================================================
// OyaSetObj00
// FO: 0x00264690 | RVA: 0x00265290 | VA: 0x00665290 | address: VERIFIED
// 1.1.0 FO: 0x00264900 | RVA: 0x00265500 | VA: 0x00665500 | code: same
// called by: R204Init, R209Init, R232Init, R50a_Event_Function_1900, em31WeakInit, em35WeakInit, em36WeakInit, em38WeakInit (+6 more)
//======================================================================
void OyaSetObj00(cObj00 *pObj, cEm *pEm, uint32_t oya_parts)
{
  if ( pObj )
  {
    pObj->be_flag_32C &= ~8u;
    pObj->pEm_oya_33C = pEm;
    pObj->oya_parts_340 = oya_parts;
    pObj->Motion_1D8.fcvDataPtr_0 = 0;
  }
}

//======================================================================
// OyaHokanSetObj00
// FO: 0x002646D0 | RVA: 0x002652D0 | VA: 0x006652D0 | address: VERIFIED
// 1.1.0 FO: 0x00264940 | RVA: 0x00265540 | VA: 0x00665540 | code: same
// called by: nobody found
//======================================================================
void OyaHokanSetObj00(cObj00 *pObj, cEm *pEm, uint32_t oya_parts, uint32_t frame)
{
  if ( pObj )
  {
    pObj->oya_hokan_344 = 0.0;
    pObj->pEm_oya_33C = pEm;
    pObj->oya_parts_340 = oya_parts;
    pObj->oya_hokan_add_348 = 1.0 / (double)frame;
    PSMTXCopy(pObj->mat_C, pObj->hokan_mat_360);
    pObj->be_flag_32C |= 8u;
    pObj->Motion_1D8.fcvDataPtr_0 = 0;
  }
}

//======================================================================
// Obj00SetInvisibleMode
// FO: 0x00264750 | RVA: 0x00265350 | VA: 0x00665350 | address: VERIFIED
// 1.1.0 FO: 0x002649C0 | RVA: 0x002655C0 | VA: 0x006655C0 | code: same
// called by: nobody found
//======================================================================
void Obj00SetInvisibleMode(cObj00 *pObj)
{
  if ( pObj )
    pObj->be_flag_32C |= 0x20u;
}

//======================================================================
// Obj00SetFall
// FO: 0x00264770 | RVA: 0x00265370 | VA: 0x00665370 | address: VERIFIED
// 1.1.0 FO: 0x002649E0 | RVA: 0x002655E0 | VA: 0x006655E0 | code: same
// called by: nobody found
//======================================================================
void Obj00SetFall(cObj00 *pObj)
{
  int16_t *p_y;
  int v2;

  if ( pObj )
  {
    pObj->be_flag_32C |= 4u;
    pObj->pEm_oya_33C = 0;
    p_y = &pObj->spd_34C[0].y;
    v2 = 3;
    do
    {
      p_y[-1u] = (int)(fRand1_1() * 100.0);
      *p_y = 0x1F4 - (int)(fRand1_1() * -100.0);
      p_y[1] = (int)(fRand1_1() * 100.0);
      p_y += 3;
      --v2;
    }
    while ( v2 );
    pObj->LightInfo_164.EnableMask_50 = pObj->LightInfo_164.EnableMask_50 & 0xED | 0x10;
    *(uint32_t *)&pObj->fall_se_id_390 = 0xFFFF;
  }
}

//======================================================================
// Obj00SetFallSe
// FO: 0x00264830 | RVA: 0x00265430 | VA: 0x00665430 | address: VERIFIED
// 1.1.0 FO: 0x00264AA0 | RVA: 0x002656A0 | VA: 0x006656A0 | code: same
// called by: nobody found
//======================================================================
void Obj00SetFallSe(cObj00 *pObj, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  if ( pObj )
  {
    pObj->fall_se_id_390 = se_id;
    pObj->fall_se_no_391 = se_no;
    pObj->fall_em_id_392 = em_id;
    pObj->fall_se_ck_393 = 0;
  }
}

//======================================================================
// obj00FallMove
// FO: 0x00264870 | RVA: 0x00265470 | VA: 0x00665470 | address: VERIFIED
// 1.1.0 FO: 0x00264AE0 | RVA: 0x002656E0 | VA: 0x006656E0 | code: same
// called by: cObj00::move
//======================================================================
void obj00FallMove(cObj00 *pObj)
{
  bool flag;
  int z;
  int x;
  int v4;
  double y2;
  int v6;
  Vec *src2;
  Vec *p_a;
  double v9;
  int v10;
  double v11;
  int v12;
  double v13;
  int v14;
  float v15;
  float v16;
  uint32_t i;
  Vec *vec2;
  float *p_y;
  int v20;
  GLOBAL_WK *game;
  int j2;
  Vec *a_b;
  Vec *ab2;
  double v25;
  Vec *p_dst;
  int v27;
  uint8_t fall_em_id;
  int16_t *v29;
  float *v30;
  double v31;
  int v32;
  double v33;
  double v34;
  float v35;
  float v36;
  uint16_t fall_se_id;
  uint16_t fall_se_no;
  int v39;
  int j;
  float pSVECMagRet;
  float v42;
  float scale;
  float scale2;
  int y;
  int z2;
  int x2;
  int v48;
  int v49;
  int v50;
  int v51;
  Vec b;
  Vec axb;
  Vec ab;
  Vec src;
  Vec unit;
  Vec a;
  Vec dst;
  uint32_t v59[2];
  Vec vec3;
  float v61;
  float v62;
  float v63;
  Vec vec4[2];
  float v65;
  float v66;
  float v67;
  Vec vec5;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;

  vec5.x = 0.0;
  flag = (pObj->be_flag_32C & 4) == 0;
  vec5.y = 0.0;
  vec5.z = 300.0;
  v69 = 0.0;
  v70 = 0.0;
  v71 = -300.0;
  v72 = 300.0;
  v73 = 0.0;
  v74 = 0.0;
  if ( !flag )
  {
    z = pObj->spd_34C[0].z;
    x = pObj->spd_34C[1].x;
    y = pObj->spd_34C[0].y;
    v4 = pObj->spd_34C[1].y;
    dst.x = (double)pObj->spd_34C[0].x * 0.1000000014901161;
    y2 = (double)y;
    z2 = z;
    v6 = pObj->spd_34C[1].z;
    src2 = &vec5;
    p_a = &a;
    dst.y = y2 * 0.1000000014901161;
    v39 = 3;
    v9 = (double)z2;
    x2 = x;
    v10 = pObj->spd_34C[2].x;
    dst.z = v9 * 0.1000000014901161;
    v11 = (double)x2;
    v48 = v4;
    v12 = pObj->spd_34C[2].y;
    v61 = v11 * 0.1000000014901161;
    v13 = (double)v48;
    v49 = v6;
    v14 = pObj->spd_34C[2].z;
    v62 = v13 * 0.1000000014901161;
    v63 = (double)v49 * 0.1000000014901161;
    v65 = (double)v10 * 0.1000000014901161;
    v66 = (double)v12 * 0.1000000014901161;
    v67 = 0.1000000014901161 * (double)v14;
    do
    {
      PSMTXMultVec(pObj->mat_C, src2, p_a);
      v15 = p_a->y;
      v16 = p_a->z;
      p_a[1].x = p_a->x;
      p_a[1].y = v15;
      p_a[1].z = v16;
      p_a = (Vec *)((char *)p_a + 0x2C);
      ++src2;
      --v39;
    }
    while ( v39 );
    for ( i = 0; i < 3; ++i )
    {
      if ( i == 2 )
        vec2 = &a;
      else
        vec2 = (Vec *)((char *)&vec3 + 0x2C * i);
      *(float *)&v59[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
    }
    p_y = &dst.y;
    v20 = 3;
    do
    {
      game = pG;
      *p_y = *p_y - pG->deltaTime_70 * 20.0;
      PSVECScale((const Vec *)(p_y + 0xFFFFFFFF), &b, game->deltaTime_70);
      PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), &b, (Vec *)(p_y + 0xFFFFFFF9));
      p_y[3] = 0.0;
      p_y += 0xB;
      --v20;
    }
    while ( v20 );
    v50 = 0x1E;
    do
    {
      j2 = 0;
      for ( j = 0; ; j2 = j )
      {
        a_b = (Vec *)((char *)&a + 0x2C * j2);
        ab2 = &a;
        if ( j2 != 2 )
          ab2 = (Vec *)((char *)&vec3 + 0x2C * j2);
        PSVECSubtract(ab2, (Vec *)((char *)&a + 0x2C * j2), &ab);
        pSVECMagRet = PSVECMag(&ab);
        v25 = pSVECMagRet;
        v42 = (a_b[3].x - pSVECMagRet) * 0.5;
        scale = 1.0 / v25 * v42;
        PSVECScale(&ab, &ab, scale);
        PSVECAdd(ab2, &ab, ab2);
        PSVECSubtract(a_b, &ab, a_b);
        if ( a_b->y < 30.0 )
        {
          LODWORD(a_b[3].y) = 1;
          a_b->y = 30.0;
        }
        if ( ab2->y < 30.0 )
        {
          LODWORD(ab2[3].y) = 1;
          ab2->y = 30.0;
        }
        if ( (uint32_t)++j >= 3 )
          break;
      }
      --v50;
    }
    while ( v50 );
    p_dst = &dst;
    v27 = 3;
    do
    {
      if ( LODWORD(p_dst[1].y) )
      {
        flag = pObj->fall_se_ck_393 == 0;
        p_dst->x = p_dst->x * 0.800000011920929;
        p_dst->y = p_dst->y * -0.800000011920929;
        p_dst->z = 0.800000011920929 * p_dst->z;
        if ( flag )
        {
          fall_em_id = pObj->fall_em_id_392;
          fall_se_no = pObj->fall_se_no_391;
          fall_se_id = pObj->fall_se_id_390;
          pObj->fall_se_ck_393 = 1;
          SndCall(fall_se_id, fall_se_no, &pObj->pos_94, fall_em_id, 0, 0);
        }
      }
      else
      {
        PSVECSubtract(p_dst + 0xFFFFFFFE, p_dst + 0xFFFFFFFF, p_dst);
        scale2 = 1.0 / pG->deltaTime_70;
        PSVECScale(p_dst, p_dst, scale2);
      }
      PSVECScale(p_dst, p_dst, 0.99900001);
      p_dst = (Vec *)((char *)p_dst + 0x2C);
      --v27;
    }
    while ( v27 );
    v29 = &pObj->spd_34C[0].y;
    v30 = &dst.y;
    v51 = 3;
    do
    {
      v31 = *v30 * 10.0;
      v29[-1] = (int)(v30[-1] * 10.0);
      v32 = (int)v31;
      v33 = v30[1] * 10.0;
      *v29 = v32;
      v29[1] = (int)v33;
      v30 += 0xB;
      v29 += 3;
      --v51;
    }
    while ( v51 );
    PSVECSubtract(&a, &vec3, &unit);
    PSVECSubtract(vec4, &vec3, &src);
    PSVECCrossProduct(&unit, &src, &axb);
    PSVECCrossProduct(&axb, &unit, &src);
    v34 = 0.0;
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
      v34 = 0.0;
    }
    if ( v34 == axb.x && v34 == axb.y && v34 == axb.z )
    {
      axb.z = v34;
      axb.y = v34;
      axb.x = v34;
    }
    else
    {
      PSVECNormalize(&axb, &axb);
      v34 = 0.0;
    }
    if ( v34 == unit.x && v34 == unit.y && v34 == unit.z )
    {
      unit.z = v34;
      unit.y = v34;
      unit.x = v34;
    }
    else
    {
      PSVECNormalize(&unit, &unit);
    }
    pObj->mat_C[0][0] = src.x;
    pObj->mat_C[1][0] = src.y;
    pObj->mat_C[2][0] = src.z;
    pObj->mat_C[0][1] = axb.x;
    pObj->mat_C[1][1] = axb.y;
    pObj->mat_C[2][1] = axb.z;
    pObj->mat_C[0][2] = unit.x;
    pObj->mat_C[1][2] = unit.y;
    pObj->mat_C[2][2] = unit.z;
    PSVECAdd(&a, &vec3, &ab);
    PSVECScale(&ab, &ab, 0.5);
    TransMatrix(pObj->mat_C, &ab);
    v35 = ab.y;
    v36 = ab.z;
    pObj->pos_94.x = ab.x;
    pObj->pos_94.y = v35;
    pObj->pos_94.z = v36;
  }
}

//======================================================================
// obj00SetOya
// FO: 0x002650A0 | RVA: 0x00265CA0 | VA: 0x00665CA0 | address: VERIFIED
// 1.1.0 FO: 0x00265310 | RVA: 0x00265F10 | VA: 0x00665F10 | code: same
// called by: cObj00::move
// call: void __usercall obj00SetOya(cObj00 *pObj@<esi>)
//======================================================================
void obj00SetOya(cObj00 *pObj)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  double oya_hokan;
  cEm *pEm_oya2;
  float oya_hokan2;
  Quaternion v6;
  Quaternion q;
  Quaternion r;
  Vec vec;
  Vec src;
  Vec unit;
  Vec vec2;
  float dst[3][4];

  pEm_oya = pObj->pEm_oya_33C;
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pObj->oya_parts_340);
    PSMTXCopy(PartsPtr->mat_C, dst);
    src.x = dst[0][0];
    src.y = dst[1][0];
    src.z = dst[2][0];
    unit.x = dst[0][1];
    unit.y = dst[1][1];
    unit.z = dst[2][1];
    vec2.x = dst[0][2];
    vec2.y = dst[1][2];
    vec2.z = dst[2][2];
    if ( 0.0 == dst[0][0] && 0.0 == dst[1][0] && 0.0 == dst[2][0] )
      src.x = 1.0;
    PSVECNormalize(&src, &src);
    if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
      unit.y = 1.0;
    PSVECNormalize(&unit, &unit);
    if ( 0.0 != vec2.x || 0.0 != vec2.y )
      goto LABEL_17;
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
LABEL_17:
      PSVECNormalize(&vec2, &vec2);
    }
    dst[0][0] = src.x;
    dst[1][0] = src.y;
    dst[2][0] = src.z;
    dst[0][1] = unit.x;
    dst[1][1] = unit.y;
    dst[2][1] = unit.z;
    dst[0][2] = vec2.x;
    dst[1][2] = vec2.y;
    dst[2][2] = vec2.z;
    PSMTXConcat(dst, pObj->mat_C, dst);
    if ( pObj->oya_hokan_344 < 1.0 )
    {
      oya_hokan2 = pObj->oya_hokan_add_348 + pObj->oya_hokan_344;
      pObj->oya_hokan_344 = oya_hokan2;
      if ( oya_hokan2 >= 1.0 )
      {
        pObj->be_flag_32C &= ~8u;
        pObj->oya_hokan_344 = 1.0;
      }
    }
    if ( (pObj->be_flag_32C & 8) != 0 )
    {
      oya_hokan = 1.0 - pObj->oya_hokan_344;
      vec.x = pObj->oya_hokan_344 * dst[0][3] + pObj->hokan_mat_360[0][3] * oya_hokan;
      vec.y = pObj->oya_hokan_344 * dst[1][3] + pObj->hokan_mat_360[1][3] * oya_hokan;
      vec.z = oya_hokan * pObj->hokan_mat_360[2][3] + pObj->oya_hokan_344 * dst[2][3];
      C_QUATMtx(&r, dst);
      C_QUATMtx(&v6, pObj->hokan_mat_360);
      C_QUATSlerp(&r, &v6, &q, pObj->oya_hokan_344);
      PSMTXQuat(pObj->mat_C, &q);
      TransMatrix(pObj->mat_C, &vec);
      PSMTXCopy(pObj->mat_C, pObj->hokan_mat_360);
    }
    else
    {
      PSMTXCopy(dst, pObj->mat_C);
    }
    pEm_oya2 = pObj->pEm_oya_33C;
    if ( pEm_oya2 )
    {
      if ( (pEm_oya2->LightInfo_164.EnableMask_50 & 2) != 0 )
        pObj->LightInfo_164.EnableMask_50 = pObj->LightInfo_164.EnableMask_50 & 0xED | 2;
    }
  }
}

//======================================================================
// Obj00MatCancel
// FO: 0x002654A0 | RVA: 0x002660A0 | VA: 0x006660A0 | address: VERIFIED
// 1.1.0 FO: 0x00265710 | RVA: 0x00266310 | VA: 0x00666310 | code: same
// called by: nobody found
//======================================================================
void Obj00MatCancel(cObj00 *pObj, uint32_t mode)
{
  if ( pObj )
  {
    if ( mode )
      pObj->be_flag_32C |= 0x10u;
    else
      pObj->be_flag_32C &= ~0x10u;
  }
}

//======================================================================
// cObj00::setScrAtari
// FO: 0x002654D0 | RVA: 0x002660D0 | VA: 0x006660D0 | address: VERIFIED
// 1.1.0 FO: 0x00265740 | RVA: 0x00266340 | VA: 0x00666340 | code: same
// called by: em32PlDivideSet
// call: __thiscall
//======================================================================
void cObj00::setScrAtari(cObj00 *this, float radius)
{
  double radius2;
  cAtariInfo *p_atari;
  float rs;
  float ro;
  float radiusa;

  radius2 = radius;
  p_atari = &this->atari_2B4;
  radiusa = 0.800000011920929 * radius;
  ro = radius2;
  rs = radius2;
  cAtariInfo::init0(&this->atari_2B4, 0.0, 0.0, 0.0, rs, ro, radiusa, radius, 1, 0x2000u, 0xAu);
  p_atari->m_flag_1A &= ~0x200u;
  p_atari->m_flag_1A |= 0x100u;
}

//======================================================================
// cObj00::move
// FO: 0x00265550 | RVA: 0x00266150 | VA: 0x00666150 | address: VERIFIED
// 1.1.0 FO: 0x002657C0 | RVA: 0x002663C0 | VA: 0x006663C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj00::move(cObj00 *this)
{
  cEm *pEm_oya;
  float v3;

  if ( this->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(this, 0);
  }
  else if ( (this->be_flag_32C & 0x16) == 0 )
  {
    RotMatrix(this->l_mat_3C, &this->ang_A0);
    TransMatrix(this->l_mat_3C, &this->pos_94);
    ScaleMatrix(this->l_mat_3C, &this->scale_AC);
    PSMTXCopy(this->l_mat_3C, this->mat_C);
  }
  pEm_oya = this->pEm_oya_33C;
  if ( !pEm_oya || (pEm_oya->be_flag_4 & 0x201) == 1 )
  {
    obj00SetOya(this);
    obj00FallMove(this);
    if ( !this->Motion_1D8.fcvDataPtr_0 && (this->be_flag_32C & 0x16) == 0 )
      cModel::partsMatCalc(this);
    cModel::partsWorldCalc(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    if ( (this->be_flag_32C & 0x20) != 0 )
    {
      v3 = this->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
      this->invisible_factor_154 = v3;
      if ( v3 < 0.0 )
      {
        this->be_flag_4 &= ~2u;
        this->invisible_factor_154 = 0.0;
      }
    }
  }
  else
  {
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// SetObj00
// FO: 0x002656C0 | RVA: 0x002662C0 | VA: 0x006662C0 | address: VERIFIED
// 1.1.0 FO: 0x00265930 | RVA: 0x00266530 | VA: 0x00666530 | code: same
// called by: R101Init, R126Init, R127Init, R204Init, R207Init, R209Init, R232Init, R500Init (+18 more)
//======================================================================
cObj00 *SetObj00(cModelData *bin, uint32_t tpl, Vec *pos, Vec *ang)
{
  cObj00 *obj00;
  cObj00 *pObj2;
  float y;
  float z;
  Vec vec2;
  Vec vec3;

  obj00 = (cObj00 *)cManager_cObj_::create(&ObjMgr, 0);
  pObj2 = obj00;
  if ( !obj00 )
    return 0;
  if ( !cModel::modelInit(obj00, bin, tpl) )
  {
    cObjMgr::destroy(&ObjMgr, pObj2);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 3000.0;
  vec3.y = 3000.0;
  pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  if ( pos )
  {
    pObj2->pos_94 = *pos;
  }
  else
  {
    pObj2->pos_94.x = 0.0;
    pObj2->pos_94.y = 0.0;
    pObj2->pos_94.z = 0.0;
  }
  y = pObj2->pos_94.y;
  z = pObj2->pos_94.z;
  pObj2->pos_old_110.x = pObj2->pos_94.x;
  pObj2->pos_old_110.y = y;
  pObj2->pos_old_110.z = z;
  if ( ang )
  {
    pObj2->ang_A0 = *ang;
  }
  else
  {
    pObj2->ang_A0.x = 0.0;
    pObj2->ang_A0.y = 0.0;
    pObj2->ang_A0.z = 0.0;
  }
  pObj2->oya_hokan_344 = 1.0;
  pObj2->pEm_oya_33C = 0;
  pObj2->oya_parts_340 = 0;
  pObj2->oya_hokan_add_348 = 0.0;
  return pObj2;
}

