// game/obj1b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x00323060 .. 0x00325170

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj1b_R1_move_tbl[6])(cObjSpear *pObj) = // EXE VA 0x00C17554 (1.1.0: 0x00C1AD6C) LIKELY
{
  &obj1b_R1_Set,
  &obj1b_R1_LostWait,
  &obj1b_R1_Lost,
  &obj1b_R1_Parent,
  &obj1b_R1_Fall,
  &obj1b_R1_Throw
};

//======================================================================
// cObjSpear::beginEvent
// FO: 0x00323060 | RVA: 0x00323C60 | VA: 0x00723C60 | address: VERIFIED
// 1.1.0 FO: 0x00323F50 | RVA: 0x00324B50 | VA: 0x00724B50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::beginEvent(cObjSpear *this, uint32_t flag)
{
  if ( !this->pEm_oya_344 )
    cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// cObjSpear::move
// FO: 0x00323080 | RVA: 0x00323C80 | VA: 0x00723C80 | address: VERIFIED
// 1.1.0 FO: 0x00323F70 | RVA: 0x00324B70 | VA: 0x00724B70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::move(cObjSpear *this)
{
  cEm *pEm_oya_344; // eax
  UNIT_BE_FLAG be_flag_4; // eax
  cEm *v4; // ecx
  UNIT_BE_FLAG v5; // eax
  cEm *v6; // eax

  pEm_oya_344 = this->pEm_oya_344;
  if ( !pEm_oya_344 || (pEm_oya_344->be_flag_4 & 0x201) == 1 )
  {
    Obj1b_R1_move_tbl[this->r_no_1_FD](this);
    be_flag_4 = this->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1 )
    {
      v4 = this->pEm_oya_344;
      if ( v4 && (v4->LightInfo_164.EnableMask_50 & 2) != 0 )
        this->LightInfo_164.EnableMask_50 = this->LightInfo_164.EnableMask_50 & 0xED | 2;
      if ( this->pEm_oya_344 )
      {
        this->invisible_factor_154 = this->pEm_oya_344->invisible_factor_154;
        this->invisible_factor2_158 = this->pEm_oya_344->invisible_factor2_158;
        if ( (this->pEm_oya_344->be_flag_4 & 2) != 0 )
          v5 = be_flag_4 | 2;
        else
          v5 = be_flag_4 & 0xFFFFFFFD;
        this->be_flag_4 = v5;
      }
      v6 = this->pEm_oya_344;
      if ( v6 && !v6->id_100 && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        this->be_flag_4 &= ~2u;
    }
  }
  else
  {
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// obj1b_R1_Set
// FO: 0x003231A0 | RVA: 0x00323DA0 | VA: 0x00723DA0 | address: VERIFIED
// 1.1.0 FO: 0x00324090 | RVA: 0x00324C90 | VA: 0x00724C90 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1b_R1_Set(cObjSpear *pObj)
{
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pObj, 0);
  }
  else
  {
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1b_R1_LostWait
// FO: 0x00323220 | RVA: 0x00323E20 | VA: 0x00723E20 | address: VERIFIED
// 1.1.0 FO: 0x00324110 | RVA: 0x00324D10 | VA: 0x00724D10 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1b_R1_LostWait(cObjSpear *pObj)
{
  float v1; // [esp+8h] [ebp-14h]
  Vec pos2d; // [esp+Ch] [ebp-10h] BYREF

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pObj->Timer_330 = 120.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 120.0;
    ++pObj->r_no_2_FE;
  }
  if ( pObj->Timer_330 <= 0.0 )
  {
    v1 = pObj->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pObj->invisible_factor_154 = v1;
    if ( v1 <= 0.0 )
    {
      pObj->invisible_factor_154 = 0.0;
LABEL_10:
      *(_DWORD *)&pObj->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
  }
  GetScreenPos(pObj->pos_94, &pos2d);
  if ( pos2d.z > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1b_R1_Lost
// FO: 0x003233B0 | RVA: 0x00323FB0 | VA: 0x00723FB0 | address: VERIFIED
// 1.1.0 FO: 0x003242A0 | RVA: 0x00324EA0 | VA: 0x00724EA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1b_R1_Lost(cObjSpear *pObj)
{
  if ( !pObj->r_no_2_FE )
  {
    pObj->be_flag_4 &= 0xFFFFFFDD;
    cObjMgr::destroy(&ObjMgr, pObj);
    ++pObj->r_no_2_FE;
  }
}

//======================================================================
// obj1b_R1_Fall
// FO: 0x003233F0 | RVA: 0x00323FF0 | VA: 0x00723FF0 | address: VERIFIED
// 1.1.0 FO: 0x003242E0 | RVA: 0x00324EE0 | VA: 0x00724EE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1b_R1_Fall(cObjSpear *pObj)
{
  unsigned int v1; // ebx
  Vec *p_a; // edi
  float v3; // eax
  float v4; // ecx
  unsigned int i; // edi
  Vec *v6; // eax
  float *p_y; // edi
  int v8; // ebx
  int v9; // ecx
  Vec *v10; // edi
  Vec *v11; // ebx
  double v12; // st7
  float *v13; // edi
  uint8_t se_id_fall_388; // al
  uint8_t eff_id_fall_396; // cl
  uint8_t est_id_fall_397; // al
  Vec *v17; // ebx
  double v18; // st7
  double v19; // st7
  double v20; // st7
  double v21; // st6
  double v22; // st5
  float v23; // eax
  double v24; // st4
  float v25; // ecx
  double v26; // st3
  double v27; // st2
  double v28; // st1
  double v29; // st0
  float v30; // [esp+1Ch] [ebp-15Ch]
  float v31; // [esp+1Ch] [ebp-15Ch]
  float v32; // [esp+24h] [ebp-154h]
  float v33; // [esp+24h] [ebp-154h]
  float scale; // [esp+24h] [ebp-154h]
  int j; // [esp+28h] [ebp-150h]
  int v36; // [esp+2Ch] [ebp-14Ch]
  int v37; // [esp+2Ch] [ebp-14Ch]
  Vec b; // [esp+30h] [ebp-148h] BYREF
  Vec axb; // [esp+3Ch] [ebp-13Ch] BYREF
  Vec unit; // [esp+48h] [ebp-130h] BYREF
  Vec src; // [esp+54h] [ebp-124h] BYREF
  Vec v42; // [esp+60h] [ebp-118h] BYREF
  float v43; // [esp+6Ch] [ebp-10Ch]
  float v44; // [esp+70h] [ebp-108h]
  float v45; // [esp+74h] [ebp-104h]
  float v46; // [esp+78h] [ebp-100h]
  float v47; // [esp+7Ch] [ebp-FCh]
  float v48; // [esp+80h] [ebp-F8h]
  float v49; // [esp+84h] [ebp-F4h]
  float v50; // [esp+88h] [ebp-F0h]
  float v51; // [esp+8Ch] [ebp-ECh]
  float v52; // [esp+90h] [ebp-E8h]
  float v53; // [esp+94h] [ebp-E4h]
  float v54; // [esp+98h] [ebp-E0h]
  float v55; // [esp+9Ch] [ebp-DCh]
  float v56; // [esp+A0h] [ebp-D8h]
  float v57; // [esp+A4h] [ebp-D4h]
  float v58; // [esp+A8h] [ebp-D0h]
  float v59; // [esp+ACh] [ebp-CCh]
  float v60; // [esp+B0h] [ebp-C8h]
  float v61; // [esp+B4h] [ebp-C4h]
  float v62; // [esp+B8h] [ebp-C0h]
  float v63; // [esp+BCh] [ebp-BCh]
  float v64; // [esp+C0h] [ebp-B8h]
  float v65; // [esp+C4h] [ebp-B4h]
  float v66; // [esp+C8h] [ebp-B0h]
  float v67; // [esp+CCh] [ebp-ACh]
  float v68; // [esp+D0h] [ebp-A8h]
  float v69; // [esp+D4h] [ebp-A4h]
  float v70; // [esp+D8h] [ebp-A0h]
  float v71; // [esp+DCh] [ebp-9Ch]
  float v72; // [esp+E0h] [ebp-98h]
  float v73; // [esp+E4h] [ebp-94h]
  float v74; // [esp+E8h] [ebp-90h]
  float v75; // [esp+ECh] [ebp-8Ch]
  Vec a; // [esp+F0h] [ebp-88h] BYREF
  float x; // [esp+108h] [ebp-70h]
  float y; // [esp+10Ch] [ebp-6Ch] BYREF
  float z; // [esp+110h] [ebp-68h]
  _DWORD v80[2]; // [esp+114h] [ebp-64h]
  Vec v81; // [esp+11Ch] [ebp-5Ch] BYREF
  Vec v82; // [esp+134h] [ebp-44h]
  Vec v83[2]; // [esp+148h] [ebp-30h] BYREF
  Vec v84; // [esp+160h] [ebp-18h]

  v42.x = 0.0;
  v42.y = 0.0;
  v42.z = 600.0;
  v43 = 0.0;
  v44 = 0.0;
  v45 = -600.0;
  v46 = 300.0;
  v47 = 0.0;
  v48 = 0.0;
  v49 = 0.0;
  v50 = 0.0;
  v51 = 1500.0;
  v52 = 0.0;
  v53 = 0.0;
  v54 = 0.0;
  v56 = 0.0;
  v55 = 300.0;
  v57 = 1300.0;
  v58 = -140.0;
  v59 = 60.0;
  v60 = 140.0;
  v61 = -140.0;
  v63 = -140.0;
  v62 = 60.0;
  v64 = 200.0;
  v65 = 60.0;
  v66 = 0.0;
  v67 = -140.0;
  v68 = 30.0;
  v71 = 30.0;
  v74 = 30.0;
  v69 = 140.0;
  v70 = -140.0;
  v72 = -140.0;
  v73 = 200.0;
  v75 = 0.0;
  v30 = cSatMgr::getFloor(&EatMgr, &pObj->pos_94, 0, 600.0, 100000.0, 0) + 50.0;
  x = pObj->spd_34C[0].x;
  y = pObj->spd_34C[0].y;
  z = pObj->spd_34C[0].z;
  v82.x = pObj->spd_34C[1].x;
  v1 = 0;
  p_a = &a;
  v82.y = pObj->spd_34C[1].y;
  v82.z = pObj->spd_34C[1].z;
  v84.x = pObj->spd_34C[2].x;
  v84.y = pObj->spd_34C[2].y;
  v84.z = pObj->spd_34C[2].z;
  do
  {
    PSMTXMultVec(pObj->mat_C, &v42 + 2 * pObj->fall_type_38C + pObj->fall_type_38C + v1, p_a);
    v3 = p_a->y;
    v4 = p_a->z;
    p_a[1].x = p_a->x;
    p_a[1].y = v3;
    p_a[1].z = v4;
    ++v1;
    p_a = (Vec *)((char *)p_a + 0x2C);
  }
  while ( v1 < 3 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      v6 = &a;
    else
      v6 = (Vec *)((char *)&v81 + 0x2C * i);
    *(float *)&v80[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), v6);
  }
  p_y = &y;
  v8 = 3;
  do
  {
    *p_y = *p_y - 20.0;
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), (const Vec *)(p_y + 0xFFFFFFFF), (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v8;
  }
  while ( v8 );
  v36 = 0x1E;
  do
  {
    v9 = 0;
    for ( j = 0; ; v9 = j )
    {
      v10 = (Vec *)((char *)&a + 0x2C * v9);
      v11 = &a;
      if ( v9 != 2 )
        v11 = (Vec *)((char *)&v81 + 0x2C * v9);
      PSVECSubtract(v11, (Vec *)((char *)&a + 0x2C * v9), &b);
      v32 = PSVECMag(&b);
      v12 = v32;
      v33 = (v10[3].x - v32) * 0.5;
      scale = 1.0 / v12 * v33;
      PSVECScale(&b, &b, scale);
      PSVECAdd(v11, &b, v11);
      PSVECSubtract(v10, &b, v10);
      if ( v30 > (double)v10->y )
      {
        v10->y = v30;
        LODWORD(v10[3].y) = 1;
      }
      if ( v11->y < (double)v30 )
      {
        v11->y = v30;
        LODWORD(v11[3].y) = 1;
      }
      if ( (unsigned int)++j >= 3 )
        break;
    }
    --v36;
  }
  while ( v36 );
  v13 = &y;
  v37 = 3;
  do
  {
    if ( *((_DWORD *)v13 + 3) )
    {
      if ( !pObj->se_ck_fall_38B && *v13 < -50.0 )
      {
        se_id_fall_388 = pObj->se_id_fall_388;
        pObj->se_ck_fall_38B = 1;
        if ( se_id_fall_388 != 0xFF )
          SndCall(se_id_fall_388, pObj->se_no_fall_389, &pObj->pos_94, pObj->em_id_fall_38A, 0, 0);
        eff_id_fall_396 = pObj->eff_id_fall_396;
        if ( eff_id_fall_396 != 0xFF )
        {
          est_id_fall_397 = pObj->est_id_fall_397;
          if ( est_id_fall_397 != 0xFF )
            EstSet_0(pObj, 0xFFFFFFFF, 0, 0, eff_id_fall_396, est_id_fall_397, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        }
        EffectEspDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_39C, pObj, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_39C, pObj);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_39C, pObj);
      }
      v17 = (Vec *)(v13 + 0xFFFFFFFF);
      if ( (unsigned __int8)(pObj->fall_type_38C - 2) > 1u )
      {
        v17->x = (fRand0_1() * 0.2000000029802322 + 0.5) * v17->x;
        *v13 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v13);
        v18 = fRand0_1() * 0.2000000029802322 + 0.5;
      }
      else
      {
        v17->x = (fRand0_1() * 0.2000000029802322 + 0.4000000059604645) * v17->x;
        *v13 = -((fRand0_1() * 0.1000000014901161 + 0.300000011920929) * *v13);
        v18 = fRand0_1() * 0.2000000029802322 + 0.4000000059604645;
      }
      v13[1] = v18 * v13[1];
      if ( *v13 <= 20.0 && *v13 > 0.0 )
        *v13 = 0.0;
    }
    else
    {
      v17 = (Vec *)(v13 + 0xFFFFFFFF);
      PSVECSubtract((const Vec *)(v13 + 0xFFFFFFF9), (const Vec *)(v13 + 0xFFFFFFFC), (Vec *)(v13 + 0xFFFFFFFF));
    }
    PSVECScale(v17, v17, 0.99900001);
    v13 += 0xB;
    --v37;
  }
  while ( v37 );
  pObj->spd_34C[0].x = x;
  pObj->spd_34C[0].y = y;
  pObj->spd_34C[0].z = z;
  pObj->spd_34C[1] = v82;
  pObj->spd_34C[2] = v84;
  PSVECSubtract(&a, &v81, &unit);
  PSVECSubtract(v83, &v81, &src);
  PSVECCrossProduct(&unit, &src, &axb);
  PSVECCrossProduct(&axb, &unit, &src);
  v19 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v19 = 0.0;
  }
  if ( v19 == axb.x && v19 == axb.y && v19 == axb.z )
  {
    axb.z = v19;
    axb.y = v19;
    axb.x = v19;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v19 = 0.0;
  }
  if ( v19 == unit.x && v19 == unit.y && v19 == unit.z )
  {
    unit.z = v19;
    unit.y = v19;
    unit.x = v19;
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
  PSVECScale(&v42 + 3 * pObj->fall_type_38C, &b, -1.0);
  TransMatrix(pObj->mat_C, &a);
  PSMTXMultVec(pObj->mat_C, &b, &b);
  TransMatrix(pObj->mat_C, &b);
  v20 = y;
  v21 = x;
  v22 = z;
  v23 = b.y;
  v24 = v82.x;
  v25 = b.z;
  v26 = v82.y;
  pObj->pos_94.x = b.x;
  v27 = v82.z;
  pObj->pos_94.y = v23;
  v28 = v84.x;
  v29 = v84.y;
  pObj->pos_94.z = v25;
  v31 = v27 * v27 + v26 * v26 + v24 * v24 + v22 * v22 + v20 * v20 + v21 * v21 + v28 * v28 + v29 * v29 + v84.z * v84.z;
  if ( v31 < 25.0 )
  {
    pObj->pos_94.x = pObj->mat_C[0][3];
    pObj->pos_94.y = pObj->mat_C[1][3];
    pObj->pos_94.z = pObj->mat_C[2][3];
    Matrix2AxisAngle(pObj->mat_C, &pObj->ang_A0);
    *(_DWORD *)&pObj->r_no_0_FC = 0x101;
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjSpear::setParent
// FO: 0x00323EE0 | RVA: 0x00324AE0 | VA: 0x00724AE0 | address: VERIFIED
// 1.1.0 FO: 0x00324DD0 | RVA: 0x003259D0 | VA: 0x007259D0 | code: same
// called by: plboatSetSpear
//======================================================================
void __thiscall cObjSpear::setParent(cObjSpear *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_348 = oya_parts;
  this->pEm_oya_344 = pEm;
  if ( mode )
    this->Be_flg_32C |= 1u;
  else
    this->Be_flg_32C &= ~1u;
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjSpear::setFall
// FO: 0x00323F40 | RVA: 0x00324B40 | VA: 0x00724B40 | address: VERIFIED
// 1.1.0 FO: 0x00324E30 | RVA: 0x00325A30 | VA: 0x00725A30 | code: same
// called by: obj1b_R1_Parent
//======================================================================
void __thiscall cObjSpear::setFall(cObjSpear *this, uint8_t type, Vec *pSpd)
{
  double v3; // st7
  int v5; // edi
  float v6; // [esp+10h] [ebp-44h]
  float v7; // [esp+10h] [ebp-44h]
  float rad; // [esp+10h] [ebp-44h]
  float v9; // [esp+10h] [ebp-44h]
  float v10; // [esp+10h] [ebp-44h]
  float v11; // [esp+10h] [ebp-44h]
  float v12; // [esp+10h] [ebp-44h]
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  v3 = 0.0;
  v5 = 0;
  this->Motion_1D8.fcvDataPtr_0 = 0;
  while ( pSpd )
  {
    if ( v5 == 1 )
    {
      if ( v3 != pSpd->x || v3 != pSpd->z )
      {
        v6 = atan2f(pSpd->z, pSpd->x);
        v3 = v6;
      }
      v7 = v3;
      rad = v7 + 1.570796370506287;
      PSMTXRotRad(m, 0x79, rad);
      PSMTXMultVec(m, pSpd, &dst);
      this->spd_34C[1] = dst;
      v3 = 0.0;
LABEL_10:
      if ( v3 != pSpd->x || v3 != pSpd->z )
      {
        v9 = atan2f(pSpd->z, pSpd->x);
        v3 = v9;
      }
      v10 = v3;
      v11 = v10 - 1.570796370506287;
      PSMTXRotRad(m, 0x79, v11);
      PSMTXMultVec(m, pSpd, &dst);
      this->spd_34C[v5].x = dst.x;
      this->mat_C[0x34][3 * v5 + 1] = dst.y;
      this->spd_34C[v5].z = dst.z;
      v3 = 0.0;
      goto LABEL_14;
    }
    if ( v5 == 2 )
      goto LABEL_10;
    this->spd_34C[v5].x = pSpd->x;
    this->mat_C[0x34][3 * v5 + 1] = pSpd->y;
    this->spd_34C[v5].z = pSpd->z;
LABEL_14:
    if ( (unsigned int)++v5 >= 3 )
      goto LABEL_17;
  }
  this->spd_34C[v5].x = fRand1_1() * 10.0;
  v12 = fRand1_1() * 10.0 + 50.0;
  this->mat_C[0x34][3 * v5 + 1] = v12;
  this->spd_34C[v5].z = fRand1_1() * 10.0;
LABEL_17:
  this->fall_type_38C = type;
  this->pEm_oya_344 = 0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  *(_DWORD *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cObjSpear::setThrow
// FO: 0x003241F0 | RVA: 0x00324DF0 | VA: 0x00724DF0 | address: VERIFIED
// 1.1.0 FO: 0x003250E0 | RVA: 0x00325CE0 | VA: 0x00725CE0 | code: same
// called by: plboatSpearThrow
//======================================================================
void __thiscall cObjSpear::setThrow(cObjSpear *this, Vec *pSpd)
{
  Vec *p_throw_v_370; // edi
  float y; // eax
  float z; // ecx
  float v6; // [esp+10h] [ebp-14h]
  float v7; // [esp+10h] [ebp-14h]
  float v8; // [esp+10h] [ebp-14h]
  float v9; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  p_throw_v_370 = &this->throw_v_370;
  if ( pSpd )
  {
    p_throw_v_370->x = pSpd->x;
    this->throw_v_370.y = pSpd->y;
    this->throw_v_370.z = pSpd->z;
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1000.0;
    PSMTXMultVecSR(this->mat_C, &src, &this->throw_v_370);
  }
  v6 = src.z * src.z + src.x * src.x;
  v7 = SQRTF(v6);
  v8 = atan2f(v7, src.y);
  this->ang_A0.x = -v8;
  v9 = atan2f(this->throw_v_370.z, p_throw_v_370->x);
  this->ang_A0.y = v9;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  y = this->pos_94.y;
  z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  this->pEm_oya_344 = 0;
  *(_DWORD *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cObjSpear::setLost
// FO: 0x00324370 | RVA: 0x00324F70 | VA: 0x00724F70 | address: VERIFIED
// 1.1.0 FO: 0x00325260 | RVA: 0x00325E60 | VA: 0x00725E60 | code: same
// called by: pl0f_R1_BossMove, pl0f_plboat_R2_BossDie, pl0f_plboat_R2_FallWater, pl0f_plboat_R2_Guard, pl0f_plboat_R2_Move, pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2
//======================================================================
void __thiscall cObjSpear::setLost(cObjSpear *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cObjSpear::setSeFall
// FO: 0x00324380 | RVA: 0x00324F80 | VA: 0x00724F80 | address: VERIFIED
// 1.1.0 FO: 0x00325270 | RVA: 0x00325E70 | VA: 0x00725E70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setSeFall(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_388 = se_id;
  this->se_no_fall_389 = se_no;
  this->em_id_fall_38A = em_id;
  this->se_ck_fall_38B = 0;
}

//======================================================================
// cObjSpear::setSeDamage
// FO: 0x003243C0 | RVA: 0x00324FC0 | VA: 0x00724FC0 | address: VERIFIED
// 1.1.0 FO: 0x003252B0 | RVA: 0x00325EB0 | VA: 0x00725EB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setSeDamage(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_390 = se_id;
  this->se_no_dm_391 = se_no;
  this->em_id_dm_392 = em_id;
}

//======================================================================
// cObjSpear::setSeHit
// FO: 0x003243F0 | RVA: 0x00324FF0 | VA: 0x00724FF0 | address: VERIFIED
// 1.1.0 FO: 0x003252E0 | RVA: 0x00325EE0 | VA: 0x00725EE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setSeHit(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_38D = se_id;
  this->se_no_hit_38E = se_no;
  this->em_id_hit_38F = em_id;
}

//======================================================================
// cObjSpear::setSeThrow
// FO: 0x00324420 | RVA: 0x00325020 | VA: 0x00725020 | address: VERIFIED
// 1.1.0 FO: 0x00325310 | RVA: 0x00325F10 | VA: 0x00725F10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setSeThrow(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_throw_393 = se_id;
  this->se_no_throw_394 = se_no;
  this->em_id_throw_395 = em_id;
}

//======================================================================
// cObjSpear::setEffFall
// FO: 0x00324450 | RVA: 0x00325050 | VA: 0x00725050 | address: VERIFIED
// 1.1.0 FO: 0x00325340 | RVA: 0x00325F40 | VA: 0x00725F40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setEffFall(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_396 = eff_id;
  this->est_id_fall_397 = est_id;
}

//======================================================================
// cObjSpear::setEffDamage
// FO: 0x00324470 | RVA: 0x00325070 | VA: 0x00725070 | address: VERIFIED
// 1.1.0 FO: 0x00325360 | RVA: 0x00325F60 | VA: 0x00725F60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setEffDamage(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_39A = eff_id;
  this->est_id_dm_39B = est_id;
}

//======================================================================
// cObjSpear::setEffHit
// FO: 0x00324490 | RVA: 0x00325090 | VA: 0x00725090 | address: VERIFIED
// 1.1.0 FO: 0x00325380 | RVA: 0x00325F80 | VA: 0x00725F80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setEffHit(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_398 = eff_id;
  this->est_id_hit_399 = est_id;
}

//======================================================================
// cObjSpear::setEffAlways
// FO: 0x003244B0 | RVA: 0x003250B0 | VA: 0x007250B0 | address: VERIFIED
// 1.1.0 FO: 0x003253A0 | RVA: 0x00325FA0 | VA: 0x00725FA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSpear::setEffAlways(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NONE, this->EffKindId_39C, this, 0);
}

//======================================================================
// obj1b_R1_Parent
// FO: 0x003244F0 | RVA: 0x003250F0 | VA: 0x007250F0 | address: VERIFIED
// 1.1.0 FO: 0x003253E0 | RVA: 0x00325FE0 | VA: 0x00725FE0 | code: same
// called by: obj1bHitCk
//======================================================================
void __cdecl obj1b_R1_Parent(cObjSpear *pObj)
{
  cEm *pEm_oya_344; // ebx
  float *v2; // edi
  cParts *PartsPtr; // eax
  double v4; // st7
  float *p_Lost_wait_380; // ecx
  Vec unit; // [esp+Ch] [ebp-58h] BYREF
  Vec v7; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float ab[3][4]; // [esp+30h] [ebp-34h] BYREF

  pEm_oya_344 = pObj->pEm_oya_344;
  v2 = pObj->mat_C[0];
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  if ( pEm_oya_344 && pEm_oya_344->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_344, pObj->oya_parts_348);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])v2, ab);
    if ( (pObj->Be_flg_32C & 1) == 0 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      v7.x = ab[0][2];
      v7.y = ab[1][2];
      v7.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != v7.x || 0.0 != v7.y )
        goto LABEL_18;
      if ( 0.0 == v7.z )
        v7.z = 1.0;
      if ( 0.0 == v7.z )
      {
        v7.z = 0.0;
        v7.y = 0.0;
        v7.x = 0.0;
      }
      else
      {
LABEL_18:
        PSVECNormalize(&v7, &v7);
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = v7.x;
      ab[1][2] = v7.y;
      ab[2][2] = v7.z;
    }
    PSMTXCopy(ab, (float (*)[4])v2);
    ScaleMatrix((float (*)[4])v2, &pObj->scale_AC);
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    pObj->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pObj, 0);
  }
  else
  {
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
  v4 = 0.0;
  p_Lost_wait_380 = &pObj->Lost_wait_380;
  if ( pObj->Lost_wait_380 > 0.0 )
  {
    *p_Lost_wait_380 = *p_Lost_wait_380 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Lost_wait_380, 0) )
    {
      cObjSpear::setFall(pObj, 0, 0);
      return;
    }
    v4 = 0.0;
  }
  if ( pEm_oya_344 && pEm_oya_344->id_100 == 0x2F && v4 < pObj->Eff_timer_384 )
  {
    pObj->Eff_timer_384 = pObj->Eff_timer_384 - pG->deltaTime_70;
    if ( !((int)pObj->Eff_timer_384 % 2) )
    {
      src.x = v4;
      src.y = v4;
      src.z = v4;
      PSMTXMultVec((const float (*)[4])v2, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, 0, 0x27u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// obj1bHitCk
// FO: 0x00324930 | RVA: 0x00325530 | VA: 0x00725530 | address: VERIFIED
// 1.1.0 FO: 0x00325820 | RVA: 0x00326420 | VA: 0x00726420 | code: same
// called by: obj1b_R1_Throw
//======================================================================
BOOL __usercall obj1bHitCk@<eax>(cObjSpear *pObj@<esi>)
{
  Vec *p_pos_94; // ebx
  cEm *em_0; // edi
  __int16 v3; // ax
  int v4; // eax
  cParts *PartsPtr; // eax
  uint32_t v6; // eax
  double v7; // st7
  float dist; // [esp+0h] [ebp-118h]
  uint32_t attr; // [esp+10h] [ebp-108h] BYREF
  Vec *p_pos_old_110; // [esp+14h] [ebp-104h]
  uint32_t v12; // [esp+18h] [ebp-100h]
  float v13; // [esp+1Ch] [ebp-FCh]
  Vec pCross; // [esp+20h] [ebp-F8h] BYREF
  Vec pNorm; // [esp+2Ch] [ebp-ECh] BYREF
  Vec b; // [esp+38h] [ebp-E0h] BYREF
  TARGET_WK pTbl; // [esp+44h] [ebp-D4h] BYREF
  float inv[3][4]; // [esp+E4h] [ebp-34h] BYREF

  p_pos_94 = &pObj->pos_94;
  if ( !GetWepTargetList2(&pObj->pos_old_110, &pObj->pos_94, &pTbl, 1u, &pCross, &pNorm, &attr, 0x15u, 0) )
    return 0;
  em_0 = pTbl.em_0;
  dist = pTbl.yarare_4->len_28;
  p_pos_old_110 = &pTbl.em_0->pos_old_110;
  v13 = *(float *)&pTbl.yarare_4;
  cDmgInfo::set_0(&pTbl.em_0->m_DmgInfo_328, 0, 0xAu, 0x15u, &pTbl.em_0->pos_old_110, dist, pTbl.yarare_4);
  if ( (*(_WORD *)(LODWORD(v13) + 0x24) & 0x4000) != 0 )
  {
    v3 = *(_WORD *)(LODWORD(v13) + 0x26);
    if ( v3 )
    {
      v4 = v3 - 1;
      v12 = v4;
    }
    else
    {
      v12 = 0;
      v4 = 0;
    }
    PartsPtr = cModel::getPartsPtr(em_0, v4);
    PSMTXInverse(PartsPtr->mat_C, inv);
    PSMTXMultVec(inv, (const Vec *)(LODWORD(v13) + 0xC), &pObj->pos_94);
    if ( 0.0 == p_pos_94->x && 0.0 == pObj->pos_94.y && 0.0 == pObj->pos_94.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pObj->pos_94, &b);
    }
    PSVECScale(&b, &b, -50.0);
    PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
    v13 = pObj->pos_94.z * pObj->pos_94.z + p_pos_94->x * p_pos_94->x;
    v13 = SQRTF(v13);
    v13 = atan2f(v13, -pObj->pos_94.y);
    pObj->ang_A0.x = -v13;
    v13 = atan2f(-pObj->pos_94.z, -p_pos_94->x);
    v6 = v12;
    pObj->ang_A0.y = v13;
    v7 = 0.0;
  }
  else
  {
    v7 = 0.0;
    v6 = 0;
    p_pos_94->x = 0.0;
    pObj->pos_94.y = 0.0;
    pObj->pos_94.z = 0.0;
    pObj->ang_A0.x = 0.0;
    pObj->ang_A0.y = 0.0;
  }
  pObj->ang_A0.z = v7;
  pObj->scale_AC.x = 1.5;
  pObj->scale_AC.y = 1.5;
  pObj->scale_AC.z = 1.5;
  pObj->Be_flg_32C &= ~1u;
  pObj->pEm_oya_344 = em_0;
  pObj->oya_parts_348 = v6;
  *(_DWORD *)&pObj->r_no_0_FC = 0x301;
  obj1b_R1_Parent(pObj);
  if ( em_0->id_100 == 0x2F )
  {
    PSVECSubtract(&em_0->pos_94, p_pos_old_110, &b);
    bzero(&inv[1][1], 0x1Cu);
    *(Vec *)&inv[1][2] = b;
    BYTE2(inv[1][1]) = 1;
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x27u, 0, ESP_CORE_FLAG_NONE, 0, pObj, (const ESPSEQ_CONTROL *)&inv[1][1]);
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x27u, 5u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    SndCall(8u, 4u, &pObj->pos_old_110, em_0->id_100, 0, 0);
    pObj->Eff_timer_384 = 600.0;
    pObj->Eff_timer_384 = 1.0 - pG->deltaTime_70 + 600.0;
  }
  pObj->Lost_wait_380 = 1800.0;
  pObj->Lost_wait_380 = 1.0 - pG->deltaTime_70 + 1800.0;
  return 1;
}

//======================================================================
// obj1b_R1_Throw
// FO: 0x00324D80 | RVA: 0x00325980 | VA: 0x00725980 | address: VERIFIED
// 1.1.0 FO: 0x00325C70 | RVA: 0x00326870 | VA: 0x00726870 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1b_R1_Throw(cObjSpear *pObj)
{
  double v1; // st7
  uint8_t se_id_throw_393; // cl
  uint8_t se_no_throw_394; // al
  Vec *p_pos_94; // edi
  float y; // eax
  float z; // ecx
  double v7; // st7
  float v8; // eax
  float Ret; // [esp+10h] [ebp-30h] BYREF
  float src; // [esp+14h] [ebp-2Ch]
  Vec pCross; // [esp+18h] [ebp-28h] BYREF
  Vec pOfs; // [esp+24h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+30h] [ebp-10h] BYREF

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    pObj->Timer_330 = 0.0;
    pObj->Timer2_334 = 60.0;
    pObj->Timer2_334 = 1.0 - pG->deltaTime_70 + 60.0;
    ++pObj->r_no_2_FE;
  }
  if ( pObj->Timer_330 <= 0.0 )
  {
    pObj->Timer_330 = 4.0;
    v1 = 0.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 4.0;
    se_id_throw_393 = pObj->se_id_throw_393;
    if ( se_id_throw_393 != 0xFF )
    {
      se_no_throw_394 = pObj->se_no_throw_394;
      if ( se_no_throw_394 != 0xFF )
      {
        SndCall(se_id_throw_393, se_no_throw_394, &pObj->pos_94, pObj->em_id_throw_395, 0, 0);
        v1 = 0.0;
      }
    }
  }
  else
  {
    v1 = 0.0;
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
  }
  if ( v1 >= pObj->Timer2_334 )
  {
    *(_DWORD *)&pObj->r_no_0_FC = 0x201;
    return;
  }
  pObj->Timer2_334 = pObj->Timer2_334 - pG->deltaTime_70;
LABEL_12:
  p_pos_94 = &pObj->pos_94;
  pObj->throw_v_370.y = pObj->throw_v_370.y - 15.0;
  PSVECAdd(&pObj->pos_94, &pObj->throw_v_370, &pObj->pos_94);
  if ( cSatMgr::hitCheck(&EatMgr, &pObj->pos_old_110, &pObj->pos_94, &pCross, 0, (SAT_TYPE)0, 0) )
  {
    y = pCross.y;
    z = pCross.z;
    p_pos_94->x = pCross.x;
    pObj->pos_94.y = y;
    pObj->pos_94.z = z;
    SndCall(6u, 1u, &pObj->pos_94, 0, 0, 0);
    *(_DWORD *)&pObj->r_no_0_FC = 0x101;
    return;
  }
  PSVECSubtract(&pObj->pos_94, &pObj->pos_old_110, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  src = SQRTF(src);
  src = atan2f(src, a_b.y);
  pObj->ang_A0.x = -src;
  src = atan2f(a_b.z, a_b.x);
  pObj->ang_A0.y = src;
  pObj->ang_A0.z = 0.0;
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  cModel::partsWorldCalc(pObj);
  if ( GetWaterHeight(&pObj->pos_94, &Ret) )
  {
    v7 = Ret;
    if ( Ret - 3000.0 < pObj->pos_94.y )
    {
      if ( obj1bHitCk(pObj) )
        return;
      v7 = Ret;
    }
    if ( pObj->pos_old_110.y > v7 && pObj->pos_94.y < v7 )
    {
      v8 = pObj->pos_94.z;
      pOfs.x = p_pos_94->x;
      pOfs.y = v7;
      pOfs.z = v8;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 0xFu, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(6u, 0, &pOfs, 0, 0, 0);
    }
  }
  else
  {
    obj1bHitCk(pObj);
  }
}

//======================================================================
// SetSpear
// FO: 0x00325170 | RVA: 0x00325D70 | VA: 0x00725D70 | address: VERIFIED
// 1.1.0 FO: 0x00326060 | RVA: 0x00326C60 | VA: 0x00726C60 | code: same
// called by: plboatSetSpear
//======================================================================
cObjSpear *__cdecl SetSpear(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObjSpear *v4; // esi
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v4 = (cObjSpear *)cManager_cObj_::create(&ObjMgr, 0x1B);
  if ( !v4 )
    return 0;
  if ( pPos )
    v4->pos_94 = *pPos;
  if ( pAng )
    v4->ang_A0 = *pAng;
  if ( !cModel::modelInit(v4, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj1b() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, v4);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 3000.0;
  a5.y = 3000.0;
  v4->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 0.0;
  cLightInfo::init2(&v4->LightInfo_164, 0, 1, &a4, &a5, 4u);
  v4->Be_flg_32C = 0;
  v4->Lost_wait_380 = 0.0;
  v4->Eff_timer_384 = 0.0;
  v4->pAtk_37C = 0;
  *(_DWORD *)&v4->se_id_fall_388 = 0xFFFF;
  *(_DWORD *)&v4->fall_type_38C = 0xFFFF00;
  *(_DWORD *)&v4->se_id_dm_390 = 0xFF00FFFF;
  *(_DWORD *)&v4->se_no_throw_394 = 0xFFFF00FF;
  *(_DWORD *)&v4->eff_id_hit_398 = 0xFFFFFFFF;
  v4->EffKindId_39C = 0x32;
  *(_DWORD *)&v4->r_no_0_FC = 1;
  RotMatrix(v4->mat_C, &v4->ang_A0);
  TransMatrix(v4->mat_C, &v4->pos_94);
  ScaleMatrix(v4->mat_C, &v4->scale_AC);
  cModel::partsMatCalc(v4);
  cModel::partsWorldCalc(v4);
  return v4;
}

