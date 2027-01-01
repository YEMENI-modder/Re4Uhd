// game/emtree.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 35 | FO 0x001AF000 .. 0x006FC270

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmTree_R0_move_tbl[2])(cEmTree *pEm) = { &emTree_R0_Init, &emTree_R0_Move }; // EXE VA 0x00C0089C (1.1.0: 0x00C0189C) LIKELY
void (__cdecl *EmTree_R1_move_tbl[7])(cEmTree *pEm) = // EXE VA 0x00C008AC (1.1.0: 0x00C018AC) LIKELY
{
  &emTree_R1_Set,
  &emTree_R1_LostWait,
  &emTree_R1_Lost,
  &emTree_R1_Parent,
  &emTree_R1_Fall,
  &emTree_R1_Throw,
  &emTree_R1_Shot
};
ATK_INFO emTreeAtk[1] = { { 200.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u } }; // EXE VA 0x00C008C8 (1.1.0: 0x00C018C8) LIKELY
float flt_8018DC = 1.5707964; // weak | EXE VA 0x00C008DC (1.1.0: 0x00C018DC) VERIFIED
float flt_85722C; // weak | EXE VA 0x00C539AC (1.1.0: 0x00C5722C) VERIFIED

//======================================================================
// cEmTree::cEmTree_0
// FO: 0x001AF000 | RVA: 0x001AFC00 | VA: 0x005AFC00 | address: VERIFIED
// 1.1.0 FO: 0x001AF130 | RVA: 0x001AFD30 | VA: 0x005AFD30 | code: same
// called by: nobody found
//======================================================================
cEmTree *__thiscall cEmTree::cEmTree_0(cEmTree *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmTree::`vftable';
  return this;
}

//======================================================================
// cEmTree::cEmTree_dtor_0
// FO: 0x001AF040 | RVA: 0x001AFC40 | VA: 0x005AFC40 | address: VERIFIED
// 1.1.0 FO: 0x001AF170 | RVA: 0x001AFD70 | VA: 0x005AFD70 | code: same
// GameCube name: cEmTree::~cEmTree
// called by: nobody found
//======================================================================
void __thiscall cEmTree::cEmTree_dtor_0(cEmTree *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmTree::cEmTree_dtor
// FO: 0x001AF060 | RVA: 0x001AFC60 | VA: 0x005AFC60 | address: VERIFIED
// 1.1.0 FO: 0x001AF190 | RVA: 0x001AFD90 | VA: 0x005AFD90 | code: same
// GameCube name: cEmTree::~cEmTree
// called by: nobody found
//======================================================================
cEmTree *__thiscall cEmTree::cEmTree_dtor(cEmTree *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emTreeDmCk
// FO: 0x001DF560 | RVA: 0x001E0160 | VA: 0x005E0160 | address: VERIFIED
// 1.1.0 FO: 0x001DF690 | RVA: 0x001E0290 | VA: 0x005E0290 | code: same
// called by: nobody found
//======================================================================
void __usercall emTreeDmCk(cEmTree *pEm@<eax>)
{
  bool v1; // zf

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    v1 = pEm->m_DmgInfo_328.m_Wep_6 == 0x10;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( v1 )
      pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
    EmDmBloodSet2(pEm, 1u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
  }
}

//======================================================================
// cEmTree::move
// FO: 0x001DF5B0 | RVA: 0x001E01B0 | VA: 0x005E01B0 | address: VERIFIED
// 1.1.0 FO: 0x001DF6E0 | RVA: 0x001E02E0 | VA: 0x005E02E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::move(cEmTree *this)
{
  bool v2; // zf
  cEm *pEm_oya_424; // eax

  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
    v2 = this->m_DmgInfo_328.m_Wep_6 == 0x10;
    this->m_DmgInfo_328.m_Flag_4 = 0;
    if ( v2 )
      this->m_DmgInfo_328.m_Timer_5 = 0x11;
    EmDmBloodSet2(this, 1u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
  }
  EmTree_R0_move_tbl[this->r_no_0_FC](this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    cAtariInfo::move(&this->atari_2B4);
    pEm_oya_424 = this->pEm_oya_424;
    if ( pEm_oya_424 )
    {
      this->invisible_factor_154 = pEm_oya_424->invisible_factor_154;
      this->invisible_factor2_158 = this->pEm_oya_424->invisible_factor2_158;
      if ( (this->pEm_oya_424->be_flag_4 & 2) != 0 )
        this->be_flag_4 |= 2u;
      else
        this->be_flag_4 &= ~2u;
    }
    if ( (this->Be_flg_408 & 2) != 0 )
      this->be_flag_4 &= ~2u;
  }
}

//======================================================================
// emTree_R0_Init
// FO: 0x001DF6A0 | RVA: 0x001E02A0 | VA: 0x005E02A0 | address: VERIFIED
// 1.1.0 FO: 0x001DF7D0 | RVA: 0x001E03D0 | VA: 0x005E03D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R0_Init(cEmTree *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emTree_R0_Move
// FO: 0x001DF6C0 | RVA: 0x001E02C0 | VA: 0x005E02C0 | address: VERIFIED
// 1.1.0 FO: 0x001DF7F0 | RVA: 0x001E03F0 | VA: 0x005E03F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R0_Move(cEmTree *pEm)
{
  EmTree_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emTree_R1_Set
// FO: 0x001DF6F0 | RVA: 0x001E02F0 | VA: 0x005E02F0 | address: VERIFIED
// 1.1.0 FO: 0x001DF820 | RVA: 0x001E0420 | VA: 0x005E0420 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R1_Set(cEmTree *pEm)
{
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pEm, 0);
  }
  else
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emTree_R1_LostWait
// FO: 0x001DF770 | RVA: 0x001E0370 | VA: 0x005E0370 | address: VERIFIED
// 1.1.0 FO: 0x001DF8A0 | RVA: 0x001E04A0 | VA: 0x005E04A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R1_LostWait(cEmTree *pEm)
{
  float v1; // [esp+8h] [ebp-14h]
  Vec pos2d; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pEm->Timer_40C = 90.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    v1 = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pEm->invisible_factor_154 = v1;
    if ( v1 <= 0.0 )
    {
      pEm->invisible_factor_154 = 0.0;
LABEL_10:
      *(_DWORD *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  GetScreenPos(pEm->pos_94, &pos2d);
  if ( pos2d.z > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emTree_R1_Lost
// FO: 0x001DF900 | RVA: 0x001E0500 | VA: 0x005E0500 | address: VERIFIED
// 1.1.0 FO: 0x001DFA30 | RVA: 0x001E0630 | VA: 0x005E0630 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R1_Lost(cEmTree *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEm->hp_324 = 0;
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
    cEmMgr::destroy(&EmMgr, pEm);
  else
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
}

//======================================================================
// emTree_R1_Fall
// FO: 0x001DF9B0 | RVA: 0x001E05B0 | VA: 0x005E05B0 | address: VERIFIED
// 1.1.0 FO: 0x001DFAE0 | RVA: 0x001E06E0 | VA: 0x005E06E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R1_Fall(cEmTree *pEm)
{
  Vec *v1; // ebx
  Vec *p_a; // edi
  float v3; // edx
  float v4; // eax
  unsigned int i; // edi
  Vec *v6; // eax
  float *p_y; // edi
  int v8; // ebx
  int v9; // ecx
  Vec *v10; // edi
  Vec *v11; // ebx
  double v12; // st7
  float *v13; // edi
  uint8_t se_id_fall_464; // al
  Vec *v15; // ebx
  double v16; // st7
  double v17; // st7
  double v18; // st6
  double v19; // st5
  float v20; // ecx
  double v21; // st4
  float v22; // edx
  double v23; // st3
  double v24; // st2
  double v25; // st1
  double v26; // st0
  float v27; // [esp+1Ch] [ebp-F0h]
  float v28; // [esp+1Ch] [ebp-F0h]
  int v29; // [esp+20h] [ebp-ECh]
  float v30; // [esp+28h] [ebp-E4h]
  float v31; // [esp+28h] [ebp-E4h]
  float scale; // [esp+28h] [ebp-E4h]
  int v33; // [esp+2Ch] [ebp-E0h]
  int j; // [esp+2Ch] [ebp-E0h]
  unsigned int v35; // [esp+2Ch] [ebp-E0h]
  Vec b; // [esp+30h] [ebp-DCh] BYREF
  Vec axb; // [esp+3Ch] [ebp-D0h] BYREF
  Vec unit; // [esp+48h] [ebp-C4h] BYREF
  Vec src; // [esp+54h] [ebp-B8h] BYREF
  Vec v40; // [esp+60h] [ebp-ACh] BYREF
  float v41; // [esp+6Ch] [ebp-A0h]
  float v42; // [esp+70h] [ebp-9Ch]
  float v43; // [esp+74h] [ebp-98h]
  float v44; // [esp+78h] [ebp-94h]
  float v45; // [esp+7Ch] [ebp-90h]
  float v46; // [esp+80h] [ebp-8Ch]
  Vec a; // [esp+84h] [ebp-88h] BYREF
  float x; // [esp+9Ch] [ebp-70h]
  float y; // [esp+A0h] [ebp-6Ch] BYREF
  float z; // [esp+A4h] [ebp-68h]
  _DWORD v51[2]; // [esp+A8h] [ebp-64h]
  Vec v52; // [esp+B0h] [ebp-5Ch] BYREF
  Vec v53; // [esp+C8h] [ebp-44h]
  Vec v54[2]; // [esp+DCh] [ebp-30h] BYREF
  Vec v55; // [esp+F4h] [ebp-18h]

  v40.x = 0.0;
  v40.y = 7000.0;
  v40.z = 0.0;
  v41 = 0.0;
  pEm->hp_324 = 0;
  v42 = 0.0;
  v43 = 0.0;
  v44 = 500.0;
  v45 = 3500.0;
  v46 = 0.0;
  v1 = &v40;
  p_a = &a;
  v27 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + 300.0;
  v33 = 3;
  x = pEm->spd_434[0].x;
  y = pEm->spd_434[0].y;
  z = pEm->spd_434[0].z;
  v53.x = pEm->spd_434[1].x;
  v53.y = pEm->spd_434[1].y;
  v53.z = pEm->spd_434[1].z;
  v55.x = pEm->spd_434[2].x;
  v55.y = pEm->spd_434[2].y;
  v55.z = pEm->spd_434[2].z;
  do
  {
    PSMTXMultVec(pEm->mat_C, v1, p_a);
    v3 = p_a->y;
    v4 = p_a->z;
    p_a[1].x = p_a->x;
    p_a[1].y = v3;
    p_a[1].z = v4;
    p_a = (Vec *)((char *)p_a + 0x2C);
    ++v1;
    --v33;
  }
  while ( v33 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      v6 = &a;
    else
      v6 = (Vec *)((char *)&v52 + 0x2C * i);
    *(float *)&v51[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), v6);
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
  v29 = 0x1E;
  do
  {
    v9 = 0;
    for ( j = 0; ; v9 = j )
    {
      v10 = (Vec *)((char *)&a + 0x2C * v9);
      v11 = &a;
      if ( v9 != 2 )
        v11 = (Vec *)((char *)&v52 + 0x2C * v9);
      PSVECSubtract(v11, (Vec *)((char *)&a + 0x2C * v9), &b);
      v30 = PSVECMag(&b);
      v12 = v30;
      v31 = (v10[3].x - v30) * 0.5;
      scale = 1.0 / v12 * v31;
      PSVECScale(&b, &b, scale);
      PSVECAdd(v11, &b, v11);
      PSVECSubtract(v10, &b, v10);
      if ( v27 > (double)v10->y )
      {
        v10->y = v27;
        LODWORD(v10[3].y) = 1;
      }
      if ( v11->y < (double)v27 )
      {
        v11->y = v27;
        LODWORD(v11[3].y) = 1;
      }
      if ( (unsigned int)++j >= 3 )
        break;
    }
    --v29;
  }
  while ( v29 );
  v35 = 0;
  v13 = &y;
  do
  {
    if ( *((_DWORD *)v13 + 3) )
    {
      if ( !pEm->se_ck_fall_467 && *v13 < -50.0 )
      {
        se_id_fall_464 = pEm->se_id_fall_464;
        pEm->se_ck_fall_467 = 1;
        if ( se_id_fall_464 != 0xFF )
          SndCall(se_id_fall_464, pEm->se_no_fall_465, &pEm->pos_94, pEm->em_id_fall_466, 0, pEm);
        if ( pEm->eff_id_fall_476 != 0xFF && pEm->est_id_fall_477 != 0xFF )
        {
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->eff_id_fall_476, pEm->est_id_fall_477, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          pEm->be_flag_4 &= ~2u;
          *(_DWORD *)&pEm->r_no_0_FC = 0x201;
          return;
        }
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_47C, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_47C, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_47C, pEm);
      v15 = (Vec *)(v13 + 0xFFFFFFFF);
      v13[0xFFFFFFFF] = (fRand0_1() * 0.2000000029802322 + 0.5) * v13[0xFFFFFFFF];
      *v13 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v13);
      v13[1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v13[1];
      if ( *v13 <= 20.0 && *v13 > 0.0 )
        *v13 = 0.0;
    }
    else
    {
      v15 = (Vec *)(v13 + 0xFFFFFFFF);
      PSVECSubtract((const Vec *)(v13 + 0xFFFFFFF9), (const Vec *)(v13 + 0xFFFFFFFC), (Vec *)(v13 + 0xFFFFFFFF));
    }
    PSVECScale(v15, v15, 0.99900001);
    v13 += 0xB;
    ++v35;
  }
  while ( v35 < 3 );
  pEm->spd_434[0].x = x;
  pEm->spd_434[0].y = y;
  pEm->spd_434[0].z = z;
  pEm->spd_434[1] = v53;
  pEm->spd_434[2] = v55;
  PSVECSubtract(&a, &v52, &unit);
  PSVECSubtract(v54, &v52, &src);
  PSVECCrossProduct(&src, &unit, &axb);
  PSVECCrossProduct(&unit, &axb, &src);
  v16 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v16 = 0.0;
  }
  if ( v16 == unit.x && v16 == unit.y && v16 == unit.z )
  {
    unit.z = v16;
    unit.y = v16;
    unit.x = v16;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
    v16 = 0.0;
  }
  if ( v16 == axb.x && v16 == axb.y && v16 == axb.z )
  {
    axb.z = v16;
    axb.y = v16;
    axb.x = v16;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
  }
  pEm->mat_C[0][0] = src.x;
  pEm->mat_C[1][0] = src.y;
  pEm->mat_C[2][0] = src.z;
  pEm->mat_C[0][1] = unit.x;
  pEm->mat_C[1][1] = unit.y;
  pEm->mat_C[2][1] = unit.z;
  pEm->mat_C[0][2] = axb.x;
  pEm->mat_C[1][2] = axb.y;
  pEm->mat_C[2][2] = axb.z;
  PSVECScale(&v40, &b, -1.0);
  TransMatrix(pEm->mat_C, &a);
  PSMTXMultVec(pEm->mat_C, &b, &b);
  TransMatrix(pEm->mat_C, &b);
  v17 = y;
  v18 = x;
  v19 = z;
  v20 = b.y;
  v21 = v53.x;
  v22 = b.z;
  v23 = v53.y;
  pEm->pos_94.x = b.x;
  v24 = v53.z;
  pEm->pos_94.y = v20;
  v25 = v55.x;
  v26 = v55.y;
  pEm->pos_94.z = v22;
  v28 = v24 * v24 + v23 * v23 + v21 * v21 + v19 * v19 + v17 * v17 + v18 * v18 + v25 * v25 + v26 * v26 + v55.z * v55.z;
  if ( v28 < 25.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x101;
  }
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// cEmTree::setParent
// FO: 0x001E0360 | RVA: 0x001E0F60 | VA: 0x005E0F60 | address: VERIFIED
// 1.1.0 FO: 0x001E0490 | RVA: 0x001E1090 | VA: 0x005E1090 | code: same
// called by: em2b_R1_GetTree
//======================================================================
void __thiscall cEmTree::setParent(cEmTree *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_42C = oya_parts;
  this->pEm_oya_424 = pEm;
  if ( mode )
    this->Be_flg_408 |= 1u;
  else
    this->Be_flg_408 &= ~1u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmTree::clearParent
// FO: 0x001E03C0 | RVA: 0x001E0FC0 | VA: 0x005E0FC0 | address: VERIFIED
// 1.1.0 FO: 0x001E04F0 | RVA: 0x001E10F0 | VA: 0x005E10F0 | code: same
// called by: em2b_R1_Dm_Bomb, em2b_R1_Dm_Flash, em2b_R1_Dm_Tree, em2b_R1_TreeAtk
//======================================================================
void __thiscall cEmTree::clearParent(cEmTree *this)
{
  this->pEm_oya_424 = 0;
  *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// cEmTree::setFall
// FO: 0x001E03E0 | RVA: 0x001E0FE0 | VA: 0x005E0FE0 | address: VERIFIED
// 1.1.0 FO: 0x001E0510 | RVA: 0x001E1110 | VA: 0x005E1110 | code: same
// called by: emTree_R1_Parent, emTree_R1_Shot, emTree_R1_Throw
//======================================================================
void __thiscall cEmTree::setFall(cEmTree *this)
{
  float *p_y; // edi
  int v3; // ebx
  cParts *PartsPtr; // edi

  this->Motion_1D8.fcvDataPtr_0 = 0;
  p_y = &this->spd_434[0].y;
  v3 = 3;
  do
  {
    p_y[0xFFFFFFFF] = fRand1_1() * 10.0;
    *p_y = fRand1_1() * 10.0 + 50.0;
    p_y += 3;
    --v3;
    p_y[0xFFFFFFFE] = fRand1_1() * 10.0;
  }
  while ( v3 );
  this->pEm_oya_424 = 0;
  this->pEm_old_428 = 0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  this->hp_324 = 0;
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  PartsPtr = cModel::getPartsPtr(this, 0);
  PartsPtr->ang_A0.x = 0.0;
  PartsPtr->ang_A0.y = 0.0;
  PartsPtr->ang_A0.z = 0.0;
  RotMatrix(PartsPtr->l_mat_3C, &PartsPtr->ang_A0);
  TransMatrix(PartsPtr->l_mat_3C, &PartsPtr->pos_94);
  *(_DWORD *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmTree::setThrow
// FO: 0x001E0500 | RVA: 0x001E1100 | VA: 0x005E1100 | address: VERIFIED
// 1.1.0 FO: 0x001E0630 | RVA: 0x001E1230 | VA: 0x005E1230 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setThrow(cEmTree *this, Vec *pSpd, ATK_INFO *pAtk)
{
  float y; // edx
  float z; // eax
  double v6; // st7
  cEm *pEm_oya_424; // eax
  double x; // st7
  double v9; // st6
  float v10; // eax
  float v11; // ecx
  cEm *v12; // eax
  float v13; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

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
    src.x = fRand1_1() * 10.0 + 20.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    v6 = fRand1_1();
    pEm_oya_424 = this->pEm_oya_424;
    src.z = v6 * 10.0 + 350.0;
    if ( pEm_oya_424 )
      PSMTXMultVecSR(pEm_oya_424->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_458.x = src.x;
  this->throw_v_458.y = src.y;
  v9 = src.z;
  this->throw_v_458.z = src.z;
  this->ang_A0.x = 0.0;
  v13 = atan2f(v9, x);
  this->ang_A0.y = v13;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  RotMatrix(this->mat_C, &this->ang_A0);
  PSMTXRotRad(m, 0x7A, 1.5707964);
  PSMTXConcat(this->mat_C, m, this->mat_C);
  TransMatrix(this->mat_C, &this->pos_94);
  v10 = this->pos_94.y;
  v11 = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = v10;
  this->pos_old_110.z = v11;
  v12 = this->pEm_oya_424;
  if ( v12 )
    this->pEm_old_428 = v12;
  this->pEm_oya_424 = 0;
  if ( pAtk )
    this->pAtk_480 = pAtk;
  else
    this->pAtk_480 = emTreeAtk;
  *(_DWORD *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cEmTree::setShot
// FO: 0x001E0700 | RVA: 0x001E1300 | VA: 0x005E1300 | address: VERIFIED
// 1.1.0 FO: 0x001E0830 | RVA: 0x001E1430 | VA: 0x005E1430 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setShot(cEmTree *this, Vec *pSpd, ATK_INFO *pAtk)
{
  float y; // edx
  float z; // eax
  double v6; // st7
  cEm *pEm_oya_424; // eax
  double x; // st7
  double v9; // st6
  float v10; // eax
  float v11; // ecx
  cEm *v12; // eax
  float v13; // [esp+10h] [ebp-44h]
  float v14; // [esp+10h] [ebp-44h]
  float v15; // [esp+10h] [ebp-44h]
  float v16; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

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
    src.x = fRand1_1() * 10.0 + 20.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    v6 = fRand1_1();
    pEm_oya_424 = this->pEm_oya_424;
    src.z = v6 * 10.0 + 350.0;
    if ( pEm_oya_424 )
      PSMTXMultVecSR(pEm_oya_424->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_458.x = src.x;
  this->throw_v_458.y = src.y;
  v9 = src.z;
  this->throw_v_458.z = src.z;
  v13 = x * x + v9 * v9;
  v14 = SQRTF(v13);
  v15 = atan2f(v14, src.y);
  this->ang_A0.x = -v15;
  v16 = atan2f(src.z, src.x);
  this->ang_A0.y = v16;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  RotMatrix(this->mat_C, &this->ang_A0);
  PSMTXRotRad(m, 0x7A, 1.5707964);
  PSMTXConcat(this->mat_C, m, this->mat_C);
  TransMatrix(this->mat_C, &this->pos_94);
  v10 = this->pos_94.y;
  v11 = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = v10;
  this->pos_old_110.z = v11;
  v12 = this->pEm_oya_424;
  if ( v12 )
    this->pEm_old_428 = v12;
  if ( pAtk )
    this->pAtk_480 = pAtk;
  else
    this->pAtk_480 = emTreeAtk;
  *(_DWORD *)&this->r_no_0_FC = 0x601;
}

//======================================================================
// cEmTree::setSeFall
// FO: 0x001E0930 | RVA: 0x001E1530 | VA: 0x005E1530 | address: VERIFIED
// 1.1.0 FO: 0x001E0A60 | RVA: 0x001E1660 | VA: 0x005E1660 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setSeFall(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_464 = se_id;
  this->se_no_fall_465 = se_no;
  this->em_id_fall_466 = em_id;
  this->se_ck_fall_467 = 0;
}

//======================================================================
// cEmTree::setSeDamage
// FO: 0x001E0970 | RVA: 0x001E1570 | VA: 0x005E1570 | address: VERIFIED
// 1.1.0 FO: 0x001E0AA0 | RVA: 0x001E16A0 | VA: 0x005E16A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setSeDamage(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_46C = se_id;
  this->se_no_dm_46D = se_no;
  this->em_id_dm_46E = em_id;
}

//======================================================================
// cEmTree::setSeHit
// FO: 0x001E09A0 | RVA: 0x001E15A0 | VA: 0x005E15A0 | address: VERIFIED
// 1.1.0 FO: 0x001E0AD0 | RVA: 0x001E16D0 | VA: 0x005E16D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setSeHit(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_469 = se_id;
  this->se_no_hit_46A = se_no;
  this->em_id_hit_46B = em_id;
}

//======================================================================
// cEmTree::setSeHitWall
// FO: 0x001E09D0 | RVA: 0x001E15D0 | VA: 0x005E15D0 | address: VERIFIED
// 1.1.0 FO: 0x001E0B00 | RVA: 0x001E1700 | VA: 0x005E1700 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setSeHitWall(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_w_473 = se_id;
  this->se_no_hit_w_474 = se_no;
  this->em_id_hit_w_475 = em_id;
}

//======================================================================
// cEmTree::setSeThrow
// FO: 0x001E0A00 | RVA: 0x001E1600 | VA: 0x005E1600 | address: VERIFIED
// 1.1.0 FO: 0x001E0B30 | RVA: 0x001E1730 | VA: 0x005E1730 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setSeThrow(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id, uint8_t wait)
{
  this->se_id_throw_46F = se_id;
  this->se_no_throw_470 = se_no;
  this->em_id_throw_471 = em_id;
  this->throw_se_wait_472 = wait;
}

//======================================================================
// cEmTree::setEffFall
// FO: 0x001E0A40 | RVA: 0x001E1640 | VA: 0x005E1640 | address: VERIFIED
// 1.1.0 FO: 0x001E0B70 | RVA: 0x001E1770 | VA: 0x005E1770 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setEffFall(cEmTree *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_476 = eff_id;
  this->est_id_fall_477 = est_id;
}

//======================================================================
// cEmTree::setEffDamage
// FO: 0x001E0A60 | RVA: 0x001E1660 | VA: 0x005E1660 | address: VERIFIED
// 1.1.0 FO: 0x001E0B90 | RVA: 0x001E1790 | VA: 0x005E1790 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setEffDamage(cEmTree *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_47A = eff_id;
  this->est_id_dm_47B = est_id;
}

//======================================================================
// cEmTree::setEffHit
// FO: 0x001E0A80 | RVA: 0x001E1680 | VA: 0x005E1680 | address: VERIFIED
// 1.1.0 FO: 0x001E0BB0 | RVA: 0x001E17B0 | VA: 0x005E17B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setEffHit(cEmTree *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_478 = eff_id;
  this->est_id_hit_479 = est_id;
}

//======================================================================
// cEmTree::setEffAlways
// FO: 0x001E0AA0 | RVA: 0x001E16A0 | VA: 0x005E16A0 | address: VERIFIED
// 1.1.0 FO: 0x001E0BD0 | RVA: 0x001E17D0 | VA: 0x005E17D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setEffAlways(cEmTree *this, uint8_t eff_id, EST_ID est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NONE, this->EffKindId_47C, this, 0);
}

//======================================================================
// cEmTree::setTransMode
// FO: 0x001E0AE0 | RVA: 0x001E16E0 | VA: 0x005E16E0 | address: VERIFIED
// 1.1.0 FO: 0x001E0C10 | RVA: 0x001E1810 | VA: 0x005E1810 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmTree::setTransMode(cEmTree *this, uint32_t mode)
{
  if ( mode )
    this->Be_flg_408 &= ~2u;
  else
    this->Be_flg_408 |= 2u;
}

//======================================================================
// cEmTree::ckThrowParent
// FO: 0x001E0B10 | RVA: 0x001E1710 | VA: 0x005E1710 | address: VERIFIED
// 1.1.0 FO: 0x001E0C40 | RVA: 0x001E1840 | VA: 0x005E1840 | code: same
// called by: nobody found
//======================================================================
cEm *__thiscall cEmTree::ckThrowParent(cEmTree *this)
{
  uint8_t r_no_1_FD; // al

  r_no_1_FD = this->r_no_1_FD;
  if ( r_no_1_FD == 5 || r_no_1_FD == 6 )
    return this->pEm_old_428;
  else
    return 0;
}

//======================================================================
// cEmTree::ckCatch
// FO: 0x001E0B30 | RVA: 0x001E1730 | VA: 0x005E1730 | address: VERIFIED
// 1.1.0 FO: 0x001E0C60 | RVA: 0x001E1860 | VA: 0x005E1860 | code: same
// called by: em2bSearchTree
//======================================================================
BOOL __thiscall cEmTree::ckCatch(cEmTree *this)
{
  return this->Catch_ck_47D == 0;
}

//======================================================================
// cEmTree::setCatch
// FO: 0x001E0B40 | RVA: 0x001E1740 | VA: 0x005E1740 | address: VERIFIED
// 1.1.0 FO: 0x001E0C70 | RVA: 0x001E1870 | VA: 0x005E1870 | code: same
// called by: em2b_R1_GetTree
//======================================================================
void __thiscall cEmTree::setCatch(cEmTree *this)
{
  this->Catch_ck_47D = 1;
}

//======================================================================
// cEmTree::setLost
// FO: 0x001E0B50 | RVA: 0x001E1750 | VA: 0x005E1750 | address: VERIFIED
// 1.1.0 FO: 0x001E0C80 | RVA: 0x001E1880 | VA: 0x005E1880 | code: same
// called by: cEm2b::move, cEm2b::setEventDie, em2b_R1_Die_Event, em2b_R1_TreeAtk
//======================================================================
void __thiscall cEmTree::setLost(cEmTree *this)
{
  this->be_flag_4 &= ~2u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  this->hp_324 = 0;
  *(_DWORD *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// emTree_R1_Parent
// FO: 0x001E0B80 | RVA: 0x001E1780 | VA: 0x005E1780 | address: VERIFIED
// 1.1.0 FO: 0x001E0CB0 | RVA: 0x001E18B0 | VA: 0x005E18B0 | code: same
// called by: emTree_R1_Shot
//======================================================================
void __cdecl emTree_R1_Parent(cEmTree *pEm)
{
  cEm *pEm_oya_424; // ebx
  float *v2; // edi
  cParts *PartsPtr; // eax
  float *p_Fall_wait_420; // ecx
  Vec src; // [esp+Ch] [ebp-58h] BYREF
  Vec unit; // [esp+18h] [ebp-4Ch] BYREF
  Vec v7; // [esp+24h] [ebp-40h] BYREF
  float ab[3][4]; // [esp+30h] [ebp-34h] BYREF

  pEm_oya_424 = pEm->pEm_oya_424;
  v2 = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya_424 && pEm_oya_424->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_424, pEm->oya_parts_42C);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])v2, ab);
    if ( (pEm->Be_flg_408 & 1) == 0 )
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
  }
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    pEm->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pEm, 0);
  }
  else
  {
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
  p_Fall_wait_420 = &pEm->Fall_wait_420;
  if ( pEm->Fall_wait_420 > 0.0 )
  {
    *p_Fall_wait_420 = *p_Fall_wait_420 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Fall_wait_420, 0) )
      cEmTree::setFall(pEm);
  }
}

//======================================================================
// emTree_R1_Throw
// FO: 0x001E0EC0 | RVA: 0x001E1AC0 | VA: 0x005E1AC0 | address: VERIFIED
// 1.1.0 FO: 0x001E0FF0 | RVA: 0x001E1BF0 | VA: 0x005E1BF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R1_Throw(cEmTree *pEm)
{
  int throw_se_wait_472; // eax
  uint8_t se_id_throw_46F; // cl
  uint8_t se_no_throw_470; // al
  uint8_t se_id_hit_w_473; // cl
  uint8_t se_no_hit_w_474; // al
  ATK_INFO *pAtk_480; // eax
  uint8_t se_id_hit_469; // al
  uint8_t se_no_hit_46A; // cl
  uint8_t eff_id_hit_478; // al
  float v10; // [esp+14h] [ebp-68h]
  float v11; // [esp+14h] [ebp-68h]
  float v12; // [esp+14h] [ebp-68h]
  float v13; // [esp+14h] [ebp-68h]
  Vec b; // [esp+18h] [ebp-64h] BYREF
  Vec a_b; // [esp+24h] [ebp-58h] BYREF
  Vec a; // [esp+30h] [ebp-4Ch] BYREF
  Vec src; // [esp+3Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+48h] [ebp-34h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait_472 = pEm->throw_se_wait_472;
    v10 = (float)throw_se_wait_472;
    pEm->Timer_40C = v10;
    if ( throw_se_wait_472 > 1 )
      pEm->Timer_40C = v10 + 1.0 - pG->deltaTime_70;
    se_id_throw_46F = pEm->se_id_throw_46F;
    if ( se_id_throw_46F != 0xFF )
    {
      se_no_throw_470 = pEm->se_no_throw_470;
      if ( se_no_throw_470 != 0xFF )
        pEm->seid_throw_430 = SndCall(se_id_throw_46F, se_no_throw_470, &pEm->pos_94, pEm->em_id_throw_471, 0, pEm);
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
LABEL_12:
  pEm->throw_v_458.y = pEm->throw_v_458.y - pG->deltaTime_70 * 15.0;
  PSVECScale(&pEm->throw_v_458, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, 0, 0, (SAT_TYPE)0, 0) )
  {
    cEmTree::setFall(pEm);
    se_id_hit_w_473 = pEm->se_id_hit_w_473;
    if ( se_id_hit_w_473 != 0xFF )
    {
      se_no_hit_w_474 = pEm->se_no_hit_w_474;
      if ( se_no_hit_w_474 != 0xFF )
        SndCall(se_id_hit_w_473, se_no_hit_w_474, &pEm->pos_94, pEm->em_id_hit_w_475, 0, pEm);
    }
    SndStop(pEm->seid_throw_430, 0);
  }
  else
  {
    pAtk_480 = pEm->pAtk_480;
    if ( pAtk_480 && EmAtkHitCk(pAtk_480, &pEm->pos_94, &pEm->pos_old_110, 1u) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      se_id_hit_469 = pEm->se_id_hit_469;
      if ( se_id_hit_469 != 0xFF )
      {
        se_no_hit_46A = pEm->se_no_hit_46A;
        if ( se_no_hit_46A != 0xFF )
          SndCall(se_id_hit_469, se_no_hit_46A, &pEm->pos_94, pEm->em_id_hit_46B, 0, pEm);
      }
      SndStop(pEm->seid_throw_430, 0);
      QuakeExec(0, 0, 5, 22.0, 2u);
      eff_id_hit_478 = pEm->eff_id_hit_478;
      if ( eff_id_hit_478 == 0xFF || pEm->est_id_hit_479 == 0xFF )
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
      else
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit_478, pEm->est_id_hit_479);
      cEmTree::setFall(pEm);
    }
  }
  PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
  v11 = atan2f(a_b.z, a_b.x);
  PSMTXRotRad(m, 0x79, v11);
  a.x = 0.0;
  a.y = 1.0;
  src.z = 1.0;
  a.z = 0.0;
  src.x = 0.0;
  src.y = 0.0;
  PSMTXMultVecSR(m, &src, &src);
  if ( 0.0 == src.x && (src.y = 0.0, 0.0 == src.z) )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  v12 = PSVECDotProduct(&a, &src);
  if ( v12 >= -1.0 )
  {
    if ( v12 > 1.0 )
      v12 = 1.0;
  }
  else
  {
    v12 = -1.0;
  }
  v13 = acos(v12);
  if ( v13 > 0.0099999998 && v13 < 3.131592750549316 )
  {
    PSVECCrossProduct(&a, &src, &a);
    PSMTXRotAxisRad(m, &a, 0.62831855);
    PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
  }
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emTree_R1_Shot
// FO: 0x001E1380 | RVA: 0x001E1F80 | VA: 0x005E1F80 | address: VERIFIED
// 1.1.0 FO: 0x001E14B0 | RVA: 0x001E20B0 | VA: 0x005E20B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTree_R1_Shot(cEmTree *pEm)
{
  double v1; // st7
  int throw_se_wait_472; // eax
  uint8_t se_id_throw_46F; // cl
  uint8_t se_no_throw_470; // al
  Vec *p_pos_94; // edi
  uint8_t se_id_hit_w_473; // cl
  uint8_t se_no_hit_w_474; // al
  float y; // ecx
  float z; // edx
  YARARE_INFO *v10; // ebx
  uint8_t se_id_hit_469; // al
  uint8_t se_no_hit_46A; // cl
  uint8_t eff_id_hit_478; // al
  int16_t parts_no_26; // ax
  int v15; // ebx
  cParts *PartsPtr; // eax
  double v17; // st7
  cPlayer *v18; // ecx
  float v19; // [esp+14h] [ebp-68h]
  const Vec *p_offset_0; // [esp+14h] [ebp-68h]
  float v21; // [esp+14h] [ebp-68h]
  float v22; // [esp+14h] [ebp-68h]
  float v23; // [esp+14h] [ebp-68h]
  float v24; // [esp+14h] [ebp-68h]
  Vec pNorm; // [esp+18h] [ebp-64h] BYREF
  Vec v26; // [esp+24h] [ebp-58h] BYREF
  Vec b; // [esp+30h] [ebp-4Ch] BYREF
  Vec pCross; // [esp+3Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+48h] [ebp-34h] BYREF

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pEm->Timer_40C = 0.0;
      pEm->Timer2_410 = 90.0;
      pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( pEm->Timer_40C <= 0.0 )
      {
        throw_se_wait_472 = pEm->throw_se_wait_472;
        v19 = (float)throw_se_wait_472;
        pEm->Timer_40C = v19;
        v1 = 0.0;
        if ( throw_se_wait_472 > 1 )
          pEm->Timer_40C = 1.0 - pG->deltaTime_70 + v19;
        se_id_throw_46F = pEm->se_id_throw_46F;
        if ( se_id_throw_46F != 0xFF )
        {
          se_no_throw_470 = pEm->se_no_throw_470;
          if ( se_no_throw_470 != 0xFF )
          {
            v1 = 0.0;
            pEm->seid_throw_430 = SndCall(
                                    se_id_throw_46F,
                                    se_no_throw_470,
                                    &pEm->pos_94,
                                    pEm->em_id_throw_471,
                                    0,
                                    pEm);
          }
        }
      }
      else
      {
        v1 = 0.0;
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      if ( v1 >= pEm->Timer2_410 )
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0x201;
      }
      else
      {
        pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
LABEL_17:
        pEm->throw_v_458.y = pEm->throw_v_458.y - pG->deltaTime_70 * 0.0;
        PSVECScale(&pEm->throw_v_458, &b, pG->deltaTime_70);
        p_pos_94 = &pEm->pos_94;
        PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
        if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, 0, (SAT_TYPE)0, 0) )
        {
          se_id_hit_w_473 = pEm->se_id_hit_w_473;
          if ( se_id_hit_w_473 != 0xFF )
          {
            se_no_hit_w_474 = pEm->se_no_hit_w_474;
            if ( se_no_hit_w_474 != 0xFF )
              SndCall(se_id_hit_w_473, se_no_hit_w_474, &pEm->pos_94, pEm->em_id_hit_w_475, 0, pEm);
          }
          SndStop(pEm->seid_throw_430, 0);
          y = pCross.y;
          z = pCross.z;
          p_pos_94->x = pCross.x;
          pEm->pos_94.y = y;
          pEm->pos_94.z = z;
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          cModel::partsWorldCalc(pEm);
          pEm->r_no_2_FE = 2;
        }
        else if ( pEm->pAtk_480
               && (v10 = EmAtkLineHitCk(&pEm->pos_old_110, &pEm->pos_94, &v26, &pNorm, 0),
                   (p_offset_0 = &v10->offset_0) != 0) )
        {
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          se_id_hit_469 = pEm->se_id_hit_469;
          if ( se_id_hit_469 != 0xFF )
          {
            se_no_hit_46A = pEm->se_no_hit_46A;
            if ( se_no_hit_46A != 0xFF )
              SndCall(se_id_hit_469, se_no_hit_46A, &pEm->pos_94, pEm->em_id_hit_46B, 0, pEm);
          }
          SndStop(pEm->seid_throw_430, 0);
          QuakeExec(0, 0, 5, 22.0, 2u);
          eff_id_hit_478 = pEm->eff_id_hit_478;
          if ( eff_id_hit_478 == 0xFF || pEm->est_id_hit_479 == 0xFF )
            EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
          else
            EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit_478, pEm->est_id_hit_479);
          EmAtkSetDamagePL(v10, pEm->pAtk_480, &pEm->pos_old_110, &pEm->pos_94);
          if ( (v10->flag_24 & 0x4000) != 0 )
          {
            parts_no_26 = v10->parts_no_26;
            if ( parts_no_26 )
              v15 = parts_no_26 - 1;
            else
              v15 = 0;
            PartsPtr = cModel::getPartsPtr(pPL, v15);
            PSMTXInverse(PartsPtr->mat_C, inv);
            PSMTXMultVec(inv, p_offset_0 + 1, &pEm->pos_94);
            v21 = pEm->pos_94.z * pEm->pos_94.z + p_pos_94->x * p_pos_94->x;
            v22 = SQRTF(v21);
            v23 = atan2f(v22, -pEm->pos_94.y);
            pEm->ang_A0.x = -v23;
            v24 = atan2f(-pEm->pos_94.z, -p_pos_94->x);
            pEm->ang_A0.y = v24;
            v17 = 0.0;
            pEm->ang_A0.z = 0.0;
            if ( pG->playerHpCur_4FB4 > 0 )
            {
              pEm->Fall_wait_420 = 30.0;
              v17 = 1.0 - pG->deltaTime_70 + 30.0;
            }
            pEm->Fall_wait_420 = v17;
            v18 = pPL;
            pEm->Be_flg_408 &= ~1u;
            pEm->pEm_oya_424 = v18;
            pEm->oya_parts_42C = v15;
            pEm->atari_2B4.m_flag_1A &= ~0x200u;
            *(_DWORD *)&pEm->r_no_0_FC = 0x301;
            emTree_R1_Parent(pEm);
          }
          else
          {
            cEmTree::setFall(pEm);
          }
        }
        else
        {
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          cModel::partsWorldCalc(pEm);
        }
      }
      return;
    case 2u:
      pEm->Timer_40C = 60.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      pEm->pEm_old_428 = 0;
      ++pEm->r_no_2_FE;
      pEm->hp_324 = 0;
      goto LABEL_14;
    case 3u:
LABEL_14:
      cModel::partsWorldCalc(pEm);
      if ( pEm->Timer_40C <= 0.0 )
      {
        cEmTree::setFall(pEm);
        SndStop(pEm->seid_throw_430, 0);
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      return;
    default:
      goto LABEL_17;
  }
}

//======================================================================
// SetTree
// FO: 0x001E1A20 | RVA: 0x001E2620 | VA: 0x005E2620 | address: VERIFIED
// 1.1.0 FO: 0x001E1B50 | RVA: 0x001E2750 | VA: 0x005E2750 | code: same
// called by: R119Init, R131Init, R132Init
//======================================================================
cEmTree *__cdecl SetTree(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cEmTree *Back; // esi
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  Back = (cEmTree *)cManager_cEm_::createBack(&EmMgr, 0x59u);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  if ( pAng )
    Back->ang_A0 = *pAng;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetTree() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  YarareInit(Back, 0.0, 0.0, 0.0, 250.0, 10000.0, 1, 1u);
  cAtariInfo::init0(&Back->atari_2B4, 0.0, 5000.0, 0.0, 200.0, 200.0, 200.0, 5000.0, 0, 2u, 0);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 20000.0;
  a5.y = 20000.0;
  a5.z = 20000.0;
  *(_DWORD *)&Back->hp_324 = 0x3E803E8;
  cLightInfo::init2(&Back->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  Back->target_offset0_388.x = 0.0;
  Back->target_offset0_388.y = 0.0;
  Back->target_offset0_388.z = 0.0;
  Back->target_parts0_394 = 0;
  Back->target_offset1_3F8.x = 0.0;
  Back->target_parts1_404 = 0;
  Back->target_offset1_3F8.y = 0.0;
  Back->target_offset1_3F8.z = 0.0;
  cEm::setStatus(Back, EM_STATUS_LOCKOFF);
  cEm::setStatus(Back, EM_STATUS_ASHLEY_NO_HELP);
  Back->be_flag_4 &= ~0x1000000u;
  cAtariInfo::setPriority(&Back->atari_2B4, PRI_LV3);
  Back->atari_2B4.m_flag_1A &= ~0x100u;
  Back->be_flag_4 = Back->be_flag_4 & 0xBFFFFFEF | 0x40000000;
  Back->Be_flg_408 = 0;
  Back->Fall_wait_420 = 0.0;
  Back->pEm_oya_424 = 0;
  Back->pEm_old_428 = 0;
  Back->pAtk_480 = 0;
  Back->Catch_ck_47D = 0;
  *(_DWORD *)&Back->se_id_fall_464 = 0xFFFF;
  *(_DWORD *)&Back->se_id_hit_469 = 0xFF00FFFF;
  *(_DWORD *)&Back->se_no_dm_46D = 0xFFFF00FF;
  *(_DWORD *)&Back->em_id_throw_471 = 0xFFFF0400;
  Back->seid_throw_430 = 0;
  *(_WORD *)&Back->eff_id_dm_47A = 0xFFFF;
  *(_DWORD *)&Back->em_id_hit_w_475 = 0xFFFFFF00;
  Back->est_id_hit_479 = 0xFF;
  Back->Motion_1D8.fcvDataPtr_0 = 0;
  Back->EffKindId_47C = 0x32;
  *(_DWORD *)&Back->r_no_0_FC = 1;
  EmTree_R1_move_tbl[0](Back);
  return Back;
}
// 8018AC: invalid function type 'void (__cdecl *EmTree_R1_move_tbl[7])(cEmTree *pEm)' has been ignored

//======================================================================
// dynInit_flt_85722C_plusPi_6FCE70
// FO: 0x006FC270 | RVA: 0x006FCE70 | VA: 0x00AFCE70 | address: VERIFIED
// 1.1.0 FO: 0x006FD5C0 | RVA: 0x006FE1C0 | VA: 0x00AFE1C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85722C_plusPi_6FCE70()
{
  flt_85722C = flt_8018DC + 3.141592741012573;
}
// 8018DC: using guessed type float flt_8018DC;
// 85722C: using guessed type float flt_85722C;

