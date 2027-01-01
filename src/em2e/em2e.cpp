// em2e/em2e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x000E55F0 .. 0x006FB710

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em2e_R0_move_tbl[5])(cEm2e *) = // EXE VA 0x00BF53AC (1.1.0: 0x00BF63AC) LIKELY
{
  &em2e_R0_Init,
  &em2e_R0_Move,
  &em2e_R0_Damage,
  &em2e_R0_Die,
  &Em_R0_Scenario
};
void (__cdecl *em2e_R1_move_tbl[6])(cEm2e *) = // EXE VA 0x00BF53C0 (1.1.0: 0x00BF63C0) LIKELY
{
  &em2e_R1_Wait,
  &em2e_R1_Walk,
  &em2e_R1_Turn,
  &em2e_R1_W_Wait,
  &em2e_R1_W_Walk,
  &em2e_R1_W_Turn
};
void (__cdecl *em2e_R1_die_tbl[1])(cEm2e *) = { &em2e_R1_Die_Normal }; // EXE VA 0x00BF53D8 (1.1.0: 0x00BF63D8) LIKELY
float flt_7F63E0 = 1.5707964; // weak | EXE VA 0x00BF53E0 (1.1.0: 0x00BF63E0) VERIFIED
float flt_850208; // weak | EXE VA 0x00C4C988 (1.1.0: 0x00C50208) VERIFIED

//======================================================================
// em2eDmCk
// FO: 0x000E55F0 | RVA: 0x000E61F0 | VA: 0x004E61F0 | address: VERIFIED
// 1.1.0 FO: 0x000E56B0 | RVA: 0x000E62B0 | VA: 0x004E62B0 | code: same
// called by: cEm2e::move
//======================================================================
void __usercall em2eDmCk(cEm2e *a1@<esi>)
{
  double v1; // st4
  double v2; // st6
  double v3; // st4
  double v4; // st5
  double v5; // st6
  float v6; // [esp+4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-14h]
  Vec v8; // [esp+8h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 && (pG->Flags_STATUS_1_5020[0] & STA_PL_SE_FOOT) != 0 && (a1->field_408 & 2) == 0 )
  {
    v1 = pPL->pos_94.x - a1->pos_94.x;
    v2 = v1 * v1;
    v3 = pPL->pos_94.y - a1->pos_94.y;
    v4 = v2;
    v5 = pPL->pos_94.z - a1->pos_94.z;
    v6 = v3 * v3 + v4 + v5 * v5;
    if ( v6 < 160000.0 )
    {
      a1->hp_324 = 0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x26u, 0, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
      EmSetDie(a1);
      *(_DWORD *)&a1->r_no_0_FC = 3;
    }
  }
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    a1->hp_324 = 0;
    cEm::clearStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    if ( (a1->field_408 & 2) != 0 )
    {
      v8.x = 0.0;
      v7 = atan2f(a1->field_414.z, a1->field_414.x);
      v8.y = v7;
      v8.z = 0.0;
      EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, &v8, 0x26u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    else
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x26u, 0, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
    EmSetDie(a1);
    *(_DWORD *)&a1->r_no_0_FC = 3;
  }
}

//======================================================================
// cEm2e::move
// FO: 0x000E57F0 | RVA: 0x000E63F0 | VA: 0x004E63F0 | address: VERIFIED
// 1.1.0 FO: 0x000E58B0 | RVA: 0x000E64B0 | VA: 0x004E64B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2e::move(cEm2e *this)
{
  em2eDmCk(this);
  em2e_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else if ( this->hp_324 > 0 )
  {
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->field_408 & 2) == 0 )
      cSatMgr::check(&SatMgr, this, 0);
  }
}

//======================================================================
// em2e_R0_Move
// FO: 0x000E5880 | RVA: 0x000E6480 | VA: 0x004E6480 | address: VERIFIED
// 1.1.0 FO: 0x000E5940 | RVA: 0x000E6540 | VA: 0x004E6540 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R0_Move(cEm2e *a1)
{
  em2e_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2e_R1_Wait
// FO: 0x000E58B0 | RVA: 0x000E64B0 | VA: 0x004E64B0 | address: VERIFIED
// 1.1.0 FO: 0x000E5970 | RVA: 0x000E6570 | VA: 0x004E6570 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R1_Wait(cEm2e *a1)
{
  uint32_t v1; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    a1->field_40C = Rnd() % 0x5A + 0x3C;
    ++a1->r_no_2_FE;
  }
  v1 = a1->field_40C;
  if ( v1 )
  {
    a1->field_40C = v1 - 1;
  }
  else if ( (Rnd() & 1) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
LABEL_10:
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// em2e_R0_Damage
// FO: 0x000E5990 | RVA: 0x000E6590 | VA: 0x004E6590 | address: VERIFIED
// 1.1.0 FO: 0x000E5A50 | RVA: 0x000E6650 | VA: 0x004E6650 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R0_Damage(cEm2e *a1)
{
  em2e_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2e_R0_Die
// FO: 0x000E59C0 | RVA: 0x000E65C0 | VA: 0x004E65C0 | address: VERIFIED
// 1.1.0 FO: 0x000E5A80 | RVA: 0x000E6680 | VA: 0x004E6680 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R0_Die(cEm2e *a1)
{
  em2e_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2e_R1_Die_Normal
// FO: 0x000E59F0 | RVA: 0x000E65F0 | VA: 0x004E65F0 | address: VERIFIED
// 1.1.0 FO: 0x000E5AB0 | RVA: 0x000E66B0 | VA: 0x004E66B0 | code: same
// called by: nobody found
//======================================================================
cEm2e *__cdecl em2e_R1_Die_Normal(cEm2e *a1)
{
  cEm2e *result; // eax

  result = a1;
  if ( !a1->r_no_2_FE )
  {
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->be_flag_4 &= ~2u;
    ++a1->r_no_2_FE;
  }
  return result;
}

//======================================================================
// em2eFootMove
// FO: 0x000E5A30 | RVA: 0x000E6630 | VA: 0x004E6630 | address: VERIFIED
// 1.1.0 FO: 0x000E5AF0 | RVA: 0x000E66F0 | VA: 0x004E66F0 | code: same
// called by: em2e_R1_Turn, em2e_R1_W_Turn, em2e_R1_W_Walk, em2e_R1_Walk
//======================================================================
void __usercall em2eFootMove(cEm2e *a1@<esi>)
{
  cParts *PartsPtr; // edi
  cParts *v2; // eax
  uint32_t v3; // ecx
  double v4; // st7
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]

  PartsPtr = cModel::getPartsPtr(a1, 2);
  v2 = cModel::getPartsPtr(a1, 3);
  PartsPtr->ang_A0.y = a1->field_420;
  v2->ang_A0.y = -a1->field_420;
  v3 = a1->field_408;
  v4 = a1->field_420;
  if ( (v3 & 1) != 0 )
  {
    v5 = v4 + 0.04908738657832146;
    a1->field_420 = v5;
    if ( v5 >= 0.1963495463132858 )
    {
      a1->field_420 = 0.19634955;
      a1->field_408 = v3 & 0xFFFFFFFE;
    }
  }
  else
  {
    v6 = v4 - 0.04908738657832146;
    a1->field_420 = v6;
    if ( v6 <= -0.1963495463132858 )
    {
      a1->field_420 = -0.19634955;
      a1->field_408 = v3 | 1;
    }
  }
}

//======================================================================
// em2eSetWallMatrix
// FO: 0x000E5B20 | RVA: 0x000E6720 | VA: 0x004E6720 | address: VERIFIED
// 1.1.0 FO: 0x000E5BE0 | RVA: 0x000E67E0 | VA: 0x004E67E0 | code: same
// called by: em2e_R1_W_Turn, em2e_R1_W_Wait, em2e_R1_W_Walk
//======================================================================
void __cdecl em2eSetWallMatrix(cEm2e *a1)
{
  Vec *v1; // esi
  Vec *p_pos_94; // edi
  float y; // edx
  float z; // eax
  float x; // ecx
  float v6; // edx
  float v7; // eax
  float *v8; // ebx
  float v9; // [esp+10h] [ebp-80h]
  float v10; // [esp+10h] [ebp-80h]
  Vec axb; // [esp+14h] [ebp-7Ch] BYREF
  Vec ab; // [esp+20h] [ebp-70h] BYREF
  Vec pCross; // [esp+2Ch] [ebp-64h] BYREF
  Vec pNorm; // [esp+38h] [ebp-58h] BYREF
  Vec b; // [esp+44h] [ebp-4Ch] BYREF
  Vec a; // [esp+50h] [ebp-40h] BYREF
  float m[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  v1 = &a1->field_414;
  PSVECScale(&a1->field_414, &b, 500.0);
  PSVECScale(&a1->field_414, &ab, -2000.0);
  p_pos_94 = &a1->pos_94;
  PSVECAdd(&a1->pos_94, &b, &b);
  PSVECAdd(&a1->pos_94, &ab, &ab);
  if ( cSatMgr::hitCheck(&SatMgr, &b, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0) )
  {
    y = pCross.y;
    z = pCross.z;
    p_pos_94->x = pCross.x;
    x = pNorm.x;
    a1->pos_94.y = y;
    v6 = pNorm.y;
    a1->pos_94.z = z;
    v7 = pNorm.z;
    v1->x = x;
    a1->field_414.y = v6;
    a1->field_414.z = v7;
  }
  a.x = 0.0;
  a.y = 1.0;
  v8 = a1->mat_C[0];
  a.z = 0.0;
  PSMTXMultVecSR(a1->mat_C, &a, &a);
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
  PSVECCrossProduct(&a, v1, &axb);
  v9 = PSVECDotProduct(&a, v1);
  if ( v9 >= -1.0 )
  {
    if ( v9 > 1.0 )
      v9 = 1.0;
  }
  else
  {
    v9 = -1.0;
  }
  v10 = acos(v9);
  if ( v10 > 0.001 )
  {
    PSMTXRotAxisRad(m, &axb, v10);
    PSMTXConcat(m, (const float (*)[4])v8, (float (*)[4])v8);
  }
  TransMatrix((float (*)[4])v8, p_pos_94);
}

//======================================================================
// em2e_R0_Init
// FO: 0x000E5D60 | RVA: 0x000E6960 | VA: 0x004E6960 | address: VERIFIED
// 1.1.0 FO: 0x000E5E20 | RVA: 0x000E6A20 | VA: 0x004E6A20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R0_Init(cEm2e *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // edx
  float y; // ecx
  float z; // edx
  float x; // eax
  float v6; // ecx
  float v7; // edx
  char *v8; // [esp+28h] [ebp-70h]
  Vec pNorm; // [esp+34h] [ebp-64h] BYREF
  Vec pCross; // [esp+40h] [ebp-58h] BYREF
  Vec dst; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec src; // [esp+58h] [ebp-40h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  pFile_380 = a1->pFile_380;
  v2 = pFile_380[4];
  if ( a1->type_101 == 1 )
  {
    if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v2), (uint32_t)pFile_380 + pFile_380[6]) )
    {
      v8 = "em2e 01() ModelInit failed.";
      goto LABEL_4;
    }
  }
  else if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v2), (uint32_t)pFile_380 + pFile_380[5]) )
  {
    v8 = "em2e 00() ModelInit failed.";
LABEL_4:
    cLog::err_nullsubver(0, 0, v8);
    a1->r_no_0_FC = 0xFF;
    return;
  }
  cEm::setStatus(a1, EM_STATUS_LOCKOFF);
  a1->be_flag_4 &= ~0x1000000u;
  cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
  cEm::setStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7), 0x26u, ESP_DATALOAD_MULTI_OK);
  dst.x = 0.0;
  dst.y = 0.0;
  dst.z = 0.0;
  src.x = 500.0;
  src.y = 500.0;
  src.z = 500.0;
  a1->hp_324 = 1;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &dst, &src, 2u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  a1->target_parts0_394 = 0;
  a1->target_parts1_404 = 0;
  cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 150.0, 150.0, 150.0, 300.0, 1, 0x2000u, 0xAu);
  a1->atari_2B4.m_flag_1A &= ~0x200u;
  a1->be_flag_4 &= ~0x10u;
  YarareInit(a1, 0.0, 0.0, 0.0, 100.0, 50.0, 1, 1u);
  a1->field_408 = 0;
  a1->field_420 = 0.0;
  a1->field_414.x = 0.0;
  a1->field_414.y = 1.0;
  a1->field_414.z = 0.0;
  if ( a1->set_395 == 1 )
  {
    PSMTXRotRad(m, 0x79, a1->ang_A0.y);
    TransMatrix(m, &a1->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 0.0;
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = 2000.0;
    PSMTXMultVec(m, &src, &src);
    PSMTXMultVec(m, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    {
      y = pCross.y;
      z = pCross.z;
      a1->pos_94.x = pCross.x;
      x = pNorm.x;
      a1->pos_94.y = y;
      v6 = pNorm.y;
      a1->pos_94.z = z;
      v7 = pNorm.z;
      a1->field_414.x = x;
      a1->field_414.y = v6;
      a1->field_414.z = v7;
    }
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  em2e_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2e_R1_Walk
// FO: 0x000E60F0 | RVA: 0x000E6CF0 | VA: 0x004E6CF0 | address: VERIFIED
// 1.1.0 FO: 0x000E61B0 | RVA: 0x000E6DB0 | VA: 0x004E6DB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R1_Walk(cEm2e *a1)
{
  uint32_t v1; // eax
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    a1->field_40C = Rnd() % 0x3C + 0x1E;
    ++a1->r_no_2_FE;
  }
  b.x = 0.0;
  b.y = 0.0;
  b.z = 10.0;
  PSMTXMultVecSR(a1->mat_C, &b, &b);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  em2eFootMove(a1);
  v1 = a1->field_40C;
  if ( v1 )
  {
    a1->field_40C = v1 - 1;
  }
  else if ( (Rnd() & 3) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
LABEL_10:
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// em2e_R1_Turn
// FO: 0x000E6240 | RVA: 0x000E6E40 | VA: 0x004E6E40 | address: VERIFIED
// 1.1.0 FO: 0x000E6300 | RVA: 0x000E6F00 | VA: 0x004E6F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R1_Turn(cEm2e *a1)
{
  double y; // st7
  double v2; // st7
  uint32_t v3; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    a1->field_40C = Rnd() % 0x2D + 0xF;
    a1->field_410 = Rnd() & 1;
    ++a1->r_no_2_FE;
  }
  y = a1->ang_A0.y;
  if ( a1->field_410 )
    v2 = y + 0.04908738657832146;
  else
    v2 = y - 0.04908738657832146;
  a1->ang_A0.y = v2;
  em2eFootMove(a1);
  v3 = a1->field_40C;
  if ( v3 )
  {
    a1->field_40C = v3 - 1;
  }
  else if ( (Rnd() & 3) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
LABEL_13:
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// em2e_R1_W_Wait
// FO: 0x000E6360 | RVA: 0x000E6F60 | VA: 0x004E6F60 | address: VERIFIED
// 1.1.0 FO: 0x000E6420 | RVA: 0x000E7020 | VA: 0x004E7020 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R1_W_Wait(cEm2e *a1)
{
  uint32_t v1; // eax

  a1->field_408 |= 2u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_8;
  }
  else
  {
    a1->field_40C = Rnd() % 0x5A + 0x3C;
    ++a1->r_no_2_FE;
  }
  v1 = a1->field_40C;
  if ( v1 )
    a1->field_40C = v1 - 1;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
LABEL_8:
  em2eSetWallMatrix(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// em2e_R1_W_Walk
// FO: 0x000E6400 | RVA: 0x000E7000 | VA: 0x004E7000 | address: VERIFIED
// 1.1.0 FO: 0x000E64C0 | RVA: 0x000E70C0 | VA: 0x004E70C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R1_W_Walk(cEm2e *a1)
{
  uint32_t v1; // eax
  Vec b; // [esp+8h] [ebp-10h] BYREF

  a1->field_408 |= 2u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    a1->field_40C = 0xF;
    ++a1->r_no_2_FE;
  }
  b.x = 0.0;
  b.y = 0.0;
  b.z = 10.0;
  PSMTXMultVecSR(a1->mat_C, &b, &b);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  em2eFootMove(a1);
  v1 = a1->field_40C;
  if ( v1 )
  {
    a1->field_40C = v1 - 1;
  }
  else if ( (Rnd() & 3) != 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
LABEL_10:
  em2eSetWallMatrix(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// em2e_R1_W_Turn
// FO: 0x000E6510 | RVA: 0x000E7110 | VA: 0x004E7110 | address: VERIFIED
// 1.1.0 FO: 0x000E65D0 | RVA: 0x000E71D0 | VA: 0x004E71D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2e_R1_W_Turn(cEm2e *a1)
{
  double v1; // st7
  uint32_t v2; // eax
  float rad; // [esp+Ch] [ebp-38h]
  float m[3][4]; // [esp+10h] [ebp-34h] BYREF

  a1->field_408 |= 2u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    a1->field_40C = 0xF;
    a1->field_410 = a1->emListIndex_3A0 & 1;
    ++a1->r_no_2_FE;
  }
  if ( a1->field_410 )
    v1 = 0.049087387;
  else
    v1 = -0.049087387;
  rad = v1;
  PSMTXRotRad(m, 0x79, rad);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
  TransMatrix(a1->mat_C, &a1->pos_94);
  em2eFootMove(a1);
  v2 = a1->field_40C;
  if ( v2 )
    a1->field_40C = v2 - 1;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
LABEL_11:
  em2eSetWallMatrix(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// cEm2e::cEm2e
// FO: 0x000E6630 | RVA: 0x000E7230 | VA: 0x004E7230 | address: VERIFIED
// 1.1.0 FO: 0x000E66F0 | RVA: 0x000E72F0 | VA: 0x004E72F0 | code: same
// called by: nobody found
//======================================================================
cEm2e *__thiscall cEm2e::cEm2e(cEm2e *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2e::`vftable';
  return this;
}

//======================================================================
// cEm2e::cEm2e_dtor_0
// FO: 0x000E6650 | RVA: 0x000E7250 | VA: 0x004E7250 | address: VERIFIED
// 1.1.0 FO: 0x000E6710 | RVA: 0x000E7310 | VA: 0x004E7310 | code: same
// GameCube name: cEm2e::~cEm2e
// called by: nobody found
//======================================================================
void __thiscall cEm2e::cEm2e_dtor_0(cEm2e *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2e::cEm2e_dtor
// FO: 0x000E6670 | RVA: 0x000E7270 | VA: 0x004E7270 | address: VERIFIED
// 1.1.0 FO: 0x000E6730 | RVA: 0x000E7330 | VA: 0x004E7330 | code: same
// GameCube name: cEm2e::~cEm2e
// called by: nobody found
//======================================================================
cEm2e *__thiscall cEm2e::cEm2e_dtor(cEm2e *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm2e::cEm2e_0
// FO: 0x000E6690 | RVA: 0x000E7290 | VA: 0x004E7290 | address: VERIFIED
// 1.1.0 FO: 0x000E6750 | RVA: 0x000E7350 | VA: 0x004E7350 | code: same
// called by: nobody found
//======================================================================
cEm2e *__stdcall cEm2e::cEm2e_0(cEm2e *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm2e::`vftable';
  return a1;
}

//======================================================================
// Em2eInit
// FO: 0x000E66C0 | RVA: 0x000E72C0 | VA: 0x004E72C0 | address: VERIFIED
// 1.1.0 FO: 0x000E6780 | RVA: 0x000E7380 | VA: 0x004E7380 | code: same
// address taken by: prologEm2e
//======================================================================
cEm *__cdecl Em2eInit(cEm2e *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm2e::`vftable';
  }
  return result;
}

//======================================================================
// prologEm2e
// FO: 0x000E66F0 | RVA: 0x000E72F0 | VA: 0x004E72F0 | address: VERIFIED
// 1.1.0 FO: 0x000E67B0 | RVA: 0x000E73B0 | VA: 0x004E73B0 | code: same
// called by: nobody found
//======================================================================
void prologEm2e()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2eInit;
}

//======================================================================
// dynInit_flt_850208_plusPi_6FC2B0
// FO: 0x006FB710 | RVA: 0x006FC310 | VA: 0x00AFC310 | address: VERIFIED
// 1.1.0 FO: 0x006FCA60 | RVA: 0x006FD660 | VA: 0x00AFD660 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850208_plusPi_6FC2B0()
{
  flt_850208 = flt_7F63E0 + 3.141592741012573;
}
// 7F63E0: using guessed type float flt_7F63E0;
// 850208: using guessed type float flt_850208;

