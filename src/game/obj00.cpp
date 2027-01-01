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
void __cdecl MotSetObj00(cObj00 *pObj, uint32_t *motion, uint32_t attr, uint32_t *seq)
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
void __cdecl OyaSetObj00(cObj00 *pObj, cEm *pEm, uint32_t oya_parts)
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
void __cdecl OyaHokanSetObj00(cObj00 *pObj, cEm *pEm, uint32_t oya_parts, uint32_t frame)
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
void __cdecl Obj00SetInvisibleMode(cObj00 *pObj)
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
void __cdecl Obj00SetFall(cObj00 *pObj)
{
  int16_t *p_y; // esi
  int v2; // ebx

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
    *(_DWORD *)&pObj->fall_se_id_390 = 0xFFFF;
  }
}

//======================================================================
// Obj00SetFallSe
// FO: 0x00264830 | RVA: 0x00265430 | VA: 0x00665430 | address: VERIFIED
// 1.1.0 FO: 0x00264AA0 | RVA: 0x002656A0 | VA: 0x006656A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Obj00SetFallSe(cObj00 *pObj, uint8_t se_id, uint8_t se_no, uint8_t em_id)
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
void __cdecl obj00FallMove(cObj00 *pObj)
{
  bool v1; // zf
  int z; // edx
  int x; // eax
  int v4; // ecx
  double v5; // st6
  int v6; // edx
  Vec *v7; // edi
  Vec *p_a; // esi
  double v9; // st6
  int v10; // eax
  double v11; // st6
  int v12; // ecx
  double v13; // st6
  int v14; // edx
  float v15; // ecx
  float v16; // edx
  unsigned int i; // esi
  Vec *v18; // eax
  float *p_y; // esi
  int v20; // edi
  GLOBAL_WK *v21; // eax
  int v22; // ecx
  Vec *v23; // esi
  Vec *v24; // edi
  double v25; // st7
  Vec *p_dst; // esi
  int v27; // edi
  uint8_t fall_em_id_392; // al
  int16_t *v29; // edi
  float *v30; // esi
  double v31; // st6
  int v32; // eax
  double v33; // st6
  double v34; // st7
  float v35; // ecx
  float v36; // edx
  uint16_t fall_se_id_390; // [esp-14h] [ebp-118h]
  uint16_t fall_se_no_391; // [esp-10h] [ebp-114h]
  int v39; // [esp+10h] [ebp-F4h]
  int j; // [esp+10h] [ebp-F4h]
  float v41; // [esp+14h] [ebp-F0h]
  float v42; // [esp+14h] [ebp-F0h]
  float scale; // [esp+14h] [ebp-F0h]
  float v44; // [esp+14h] [ebp-F0h]
  int y; // [esp+18h] [ebp-ECh]
  int v46; // [esp+18h] [ebp-ECh]
  int v47; // [esp+18h] [ebp-ECh]
  int v48; // [esp+18h] [ebp-ECh]
  int v49; // [esp+18h] [ebp-ECh]
  int v50; // [esp+18h] [ebp-ECh]
  int v51; // [esp+18h] [ebp-ECh]
  Vec b; // [esp+1Ch] [ebp-E8h] BYREF
  Vec axb; // [esp+28h] [ebp-DCh] BYREF
  Vec ab; // [esp+34h] [ebp-D0h] BYREF
  Vec src; // [esp+40h] [ebp-C4h] BYREF
  Vec unit; // [esp+4Ch] [ebp-B8h] BYREF
  Vec a; // [esp+58h] [ebp-ACh] BYREF
  Vec dst; // [esp+70h] [ebp-94h] BYREF
  _DWORD v59[2]; // [esp+7Ch] [ebp-88h]
  Vec v60; // [esp+84h] [ebp-80h] BYREF
  float v61; // [esp+9Ch] [ebp-68h]
  float v62; // [esp+A0h] [ebp-64h]
  float v63; // [esp+A4h] [ebp-60h]
  Vec v64[2]; // [esp+B0h] [ebp-54h] BYREF
  float v65; // [esp+C8h] [ebp-3Ch]
  float v66; // [esp+CCh] [ebp-38h]
  float v67; // [esp+D0h] [ebp-34h]
  Vec v68; // [esp+DCh] [ebp-28h] BYREF
  float v69; // [esp+E8h] [ebp-1Ch]
  float v70; // [esp+ECh] [ebp-18h]
  float v71; // [esp+F0h] [ebp-14h]
  float v72; // [esp+F4h] [ebp-10h]
  float v73; // [esp+F8h] [ebp-Ch]
  float v74; // [esp+FCh] [ebp-8h]

  v68.x = 0.0;
  v1 = (pObj->be_flag_32C & 4) == 0;
  v68.y = 0.0;
  v68.z = 300.0;
  v69 = 0.0;
  v70 = 0.0;
  v71 = -300.0;
  v72 = 300.0;
  v73 = 0.0;
  v74 = 0.0;
  if ( !v1 )
  {
    z = pObj->spd_34C[0].z;
    x = pObj->spd_34C[1].x;
    y = pObj->spd_34C[0].y;
    v4 = pObj->spd_34C[1].y;
    dst.x = (double)pObj->spd_34C[0].x * 0.1000000014901161;
    v5 = (double)y;
    v46 = z;
    v6 = pObj->spd_34C[1].z;
    v7 = &v68;
    p_a = &a;
    dst.y = v5 * 0.1000000014901161;
    v39 = 3;
    v9 = (double)v46;
    v47 = x;
    v10 = pObj->spd_34C[2].x;
    dst.z = v9 * 0.1000000014901161;
    v11 = (double)v47;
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
      PSMTXMultVec(pObj->mat_C, v7, p_a);
      v15 = p_a->y;
      v16 = p_a->z;
      p_a[1].x = p_a->x;
      p_a[1].y = v15;
      p_a[1].z = v16;
      p_a = (Vec *)((char *)p_a + 0x2C);
      ++v7;
      --v39;
    }
    while ( v39 );
    for ( i = 0; i < 3; ++i )
    {
      if ( i == 2 )
        v18 = &a;
      else
        v18 = (Vec *)((char *)&v60 + 0x2C * i);
      *(float *)&v59[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), v18);
    }
    p_y = &dst.y;
    v20 = 3;
    do
    {
      v21 = pG;
      *p_y = *p_y - pG->deltaTime_70 * 20.0;
      PSVECScale((const Vec *)(p_y + 0xFFFFFFFF), &b, v21->deltaTime_70);
      PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), &b, (Vec *)(p_y + 0xFFFFFFF9));
      p_y[3] = 0.0;
      p_y += 0xB;
      --v20;
    }
    while ( v20 );
    v50 = 0x1E;
    do
    {
      v22 = 0;
      for ( j = 0; ; v22 = j )
      {
        v23 = (Vec *)((char *)&a + 0x2C * v22);
        v24 = &a;
        if ( v22 != 2 )
          v24 = (Vec *)((char *)&v60 + 0x2C * v22);
        PSVECSubtract(v24, (Vec *)((char *)&a + 0x2C * v22), &ab);
        v41 = PSVECMag(&ab);
        v25 = v41;
        v42 = (v23[3].x - v41) * 0.5;
        scale = 1.0 / v25 * v42;
        PSVECScale(&ab, &ab, scale);
        PSVECAdd(v24, &ab, v24);
        PSVECSubtract(v23, &ab, v23);
        if ( v23->y < 30.0 )
        {
          LODWORD(v23[3].y) = 1;
          v23->y = 30.0;
        }
        if ( v24->y < 30.0 )
        {
          LODWORD(v24[3].y) = 1;
          v24->y = 30.0;
        }
        if ( (unsigned int)++j >= 3 )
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
        v1 = pObj->fall_se_ck_393 == 0;
        p_dst->x = p_dst->x * 0.800000011920929;
        p_dst->y = p_dst->y * -0.800000011920929;
        p_dst->z = 0.800000011920929 * p_dst->z;
        if ( v1 )
        {
          fall_em_id_392 = pObj->fall_em_id_392;
          fall_se_no_391 = pObj->fall_se_no_391;
          fall_se_id_390 = pObj->fall_se_id_390;
          pObj->fall_se_ck_393 = 1;
          SndCall(fall_se_id_390, fall_se_no_391, &pObj->pos_94, fall_em_id_392, 0, 0);
        }
      }
      else
      {
        PSVECSubtract(p_dst + 0xFFFFFFFE, p_dst + 0xFFFFFFFF, p_dst);
        v44 = 1.0 / pG->deltaTime_70;
        PSVECScale(p_dst, p_dst, v44);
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
      v29[0xFFFFFFFF] = (int)(v30[0xFFFFFFFF] * 10.0);
      v32 = (int)v31;
      v33 = v30[1] * 10.0;
      *v29 = v32;
      v29[1] = (int)v33;
      v30 += 0xB;
      v29 += 3;
      --v51;
    }
    while ( v51 );
    PSVECSubtract(&a, &v60, &unit);
    PSVECSubtract(v64, &v60, &src);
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
    PSVECAdd(&a, &v60, &ab);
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
//======================================================================
void __usercall obj00SetOya(cObj00 *pObj@<esi>)
{
  cEm *pEm_oya_33C; // ecx
  cParts *PartsPtr; // eax
  double v3; // st7
  cEm *v4; // eax
  float v5; // [esp+Ch] [ebp-98h]
  Quaternion v6; // [esp+10h] [ebp-94h] BYREF
  Quaternion q; // [esp+20h] [ebp-84h] BYREF
  Quaternion r; // [esp+30h] [ebp-74h] BYREF
  Vec vec; // [esp+40h] [ebp-64h] BYREF
  Vec src; // [esp+4Ch] [ebp-58h] BYREF
  Vec unit; // [esp+58h] [ebp-4Ch] BYREF
  Vec v12; // [esp+64h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+70h] [ebp-34h] BYREF

  pEm_oya_33C = pObj->pEm_oya_33C;
  if ( pEm_oya_33C && pEm_oya_33C->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_33C, pObj->oya_parts_340);
    PSMTXCopy(PartsPtr->mat_C, dst);
    src.x = dst[0][0];
    src.y = dst[1][0];
    src.z = dst[2][0];
    unit.x = dst[0][1];
    unit.y = dst[1][1];
    unit.z = dst[2][1];
    v12.x = dst[0][2];
    v12.y = dst[1][2];
    v12.z = dst[2][2];
    if ( 0.0 == dst[0][0] && 0.0 == dst[1][0] && 0.0 == dst[2][0] )
      src.x = 1.0;
    PSVECNormalize(&src, &src);
    if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
      unit.y = 1.0;
    PSVECNormalize(&unit, &unit);
    if ( 0.0 != v12.x || 0.0 != v12.y )
      goto LABEL_17;
    if ( 0.0 == v12.z )
      v12.z = 1.0;
    if ( 0.0 == v12.z )
    {
      v12.z = 0.0;
      v12.y = 0.0;
      v12.x = 0.0;
    }
    else
    {
LABEL_17:
      PSVECNormalize(&v12, &v12);
    }
    dst[0][0] = src.x;
    dst[1][0] = src.y;
    dst[2][0] = src.z;
    dst[0][1] = unit.x;
    dst[1][1] = unit.y;
    dst[2][1] = unit.z;
    dst[0][2] = v12.x;
    dst[1][2] = v12.y;
    dst[2][2] = v12.z;
    PSMTXConcat(dst, pObj->mat_C, dst);
    if ( pObj->oya_hokan_344 < 1.0 )
    {
      v5 = pObj->oya_hokan_add_348 + pObj->oya_hokan_344;
      pObj->oya_hokan_344 = v5;
      if ( v5 >= 1.0 )
      {
        pObj->be_flag_32C &= ~8u;
        pObj->oya_hokan_344 = 1.0;
      }
    }
    if ( (pObj->be_flag_32C & 8) != 0 )
    {
      v3 = 1.0 - pObj->oya_hokan_344;
      vec.x = pObj->oya_hokan_344 * dst[0][3] + pObj->hokan_mat_360[0][3] * v3;
      vec.y = pObj->oya_hokan_344 * dst[1][3] + pObj->hokan_mat_360[1][3] * v3;
      vec.z = v3 * pObj->hokan_mat_360[2][3] + pObj->oya_hokan_344 * dst[2][3];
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
    v4 = pObj->pEm_oya_33C;
    if ( v4 )
    {
      if ( (v4->LightInfo_164.EnableMask_50 & 2) != 0 )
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
void __cdecl Obj00MatCancel(cObj00 *pObj, uint32_t mode)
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
//======================================================================
void __thiscall cObj00::setScrAtari(cObj00 *this, float radius)
{
  double v2; // st7
  cAtariInfo *p_atari_2B4; // esi
  float rs; // [esp+Ch] [ebp-20h]
  float ro; // [esp+10h] [ebp-1Ch]
  float radiusa; // [esp+34h] [ebp+8h]

  v2 = radius;
  p_atari_2B4 = &this->atari_2B4;
  radiusa = 0.800000011920929 * radius;
  ro = v2;
  rs = v2;
  cAtariInfo::init0(&this->atari_2B4, 0.0, 0.0, 0.0, rs, ro, radiusa, radius, 1, 0x2000u, 0xAu);
  p_atari_2B4->m_flag_1A &= ~0x200u;
  p_atari_2B4->m_flag_1A |= 0x100u;
}

//======================================================================
// cObj00::move
// FO: 0x00265550 | RVA: 0x00266150 | VA: 0x00666150 | address: VERIFIED
// 1.1.0 FO: 0x002657C0 | RVA: 0x002663C0 | VA: 0x006663C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj00::move(cObj00 *this)
{
  cEm *pEm_oya_33C; // eax
  float v3; // [esp+4h] [ebp-4h]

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
  pEm_oya_33C = this->pEm_oya_33C;
  if ( !pEm_oya_33C || (pEm_oya_33C->be_flag_4 & 0x201) == 1 )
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
cObj00 *__cdecl SetObj00(cModelData *bin, uint32_t tpl, Vec *pos, Vec *ang)
{
  cObj00 *v4; // eax
  cObj00 *v5; // esi
  float y; // edx
  float z; // eax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v4 = (cObj00 *)cManager_cObj_::create(&ObjMgr, 0);
  v5 = v4;
  if ( !v4 )
    return 0;
  if ( !cModel::modelInit(v4, bin, tpl) )
  {
    cObjMgr::destroy(&ObjMgr, v5);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 3000.0;
  a5.y = 3000.0;
  v5->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 0.0;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  if ( pos )
  {
    v5->pos_94 = *pos;
  }
  else
  {
    v5->pos_94.x = 0.0;
    v5->pos_94.y = 0.0;
    v5->pos_94.z = 0.0;
  }
  y = v5->pos_94.y;
  z = v5->pos_94.z;
  v5->pos_old_110.x = v5->pos_94.x;
  v5->pos_old_110.y = y;
  v5->pos_old_110.z = z;
  if ( ang )
  {
    v5->ang_A0 = *ang;
  }
  else
  {
    v5->ang_A0.x = 0.0;
    v5->ang_A0.y = 0.0;
    v5->ang_A0.z = 0.0;
  }
  v5->oya_hokan_344 = 1.0;
  v5->pEm_oya_33C = 0;
  v5->oya_parts_340 = 0;
  v5->oya_hokan_add_348 = 0.0;
  return v5;
}

