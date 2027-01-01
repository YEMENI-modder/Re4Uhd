// game/emmine.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x001AF300 .. 0x006FC190

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmMine_R0_move_tbl[2])(cEmMine *pEm) = { &emMine_R0_Init, &emMine_R0_Move }; // EXE VA 0x00C00648 (1.1.0: 0x00C01648) LIKELY
void (__cdecl *EmMine_R1_move_tbl[11])(cEmMine *pEm) = // EXE VA 0x00C00658 (1.1.0: 0x00C01658) LIKELY
{
  &emMine_R1_Shot,
  &emMine_R1_ShotArrow,
  &emMine_R1_Set,
  &emMine_R1_SetWater,
  &emMine_R1_Parent,
  &emMine_R1_BombWait,
  &emMine_R1_BombWait2,
  &emMine_R1_Fall,
  &emMine_R1_Lost,
  &emMine_R1_BombNoWait,
  &emMine_R1_BombNoWait2
};
float flt_801688 = 1.5707964; // weak | EXE VA 0x00C00688 (1.1.0: 0x00C01688) VERIFIED
float flt_8570E4; // weak | EXE VA 0x00C53864 (1.1.0: 0x00C570E4) VERIFIED

//======================================================================
// cEmMine::cEmMine_0
// FO: 0x001AF300 | RVA: 0x001AFF00 | VA: 0x005AFF00 | address: VERIFIED
// 1.1.0 FO: 0x001AF430 | RVA: 0x001B0030 | VA: 0x005B0030 | code: same
// called by: nobody found
//======================================================================
cEmMine *__thiscall cEmMine::cEmMine_0(cEmMine *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmMine::`vftable';
  return this;
}

//======================================================================
// cEmMine::cEmMine_dtor_0
// FO: 0x001AF340 | RVA: 0x001AFF40 | VA: 0x005AFF40 | address: VERIFIED
// 1.1.0 FO: 0x001AF470 | RVA: 0x001B0070 | VA: 0x005B0070 | code: same
// GameCube name: cEmMine::~cEmMine
// called by: nobody found
//======================================================================
void __thiscall cEmMine::cEmMine_dtor_0(cEmMine *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmMine::cEmMine_dtor
// FO: 0x001AF360 | RVA: 0x001AFF60 | VA: 0x005AFF60 | address: VERIFIED
// 1.1.0 FO: 0x001AF490 | RVA: 0x001B0090 | VA: 0x005B0090 | code: same
// GameCube name: cEmMine::~cEmMine
// called by: nobody found
//======================================================================
cEmMine *__thiscall cEmMine::cEmMine_dtor(cEmMine *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEmMine::beginEvent
// FO: 0x001CE8D0 | RVA: 0x001CF4D0 | VA: 0x005CF4D0 | address: VERIFIED
// 1.1.0 FO: 0x001CEA00 | RVA: 0x001CF600 | VA: 0x005CF600 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmMine::beginEvent(cEmMine *this, uint32_t flag)
{
  cEmMgr::destroy(&EmMgr, this);
}

//======================================================================
// emMine_R0_Init
// FO: 0x001CE8F0 | RVA: 0x001CF4F0 | VA: 0x005CF4F0 | address: VERIFIED
// 1.1.0 FO: 0x001CEA20 | RVA: 0x001CF620 | VA: 0x005CF620 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R0_Init(cEmMine *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 0x801;
}

//======================================================================
// emMine_R0_Move
// FO: 0x001CE910 | RVA: 0x001CF510 | VA: 0x005CF510 | address: VERIFIED
// 1.1.0 FO: 0x001CEA40 | RVA: 0x001CF640 | VA: 0x005CF640 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R0_Move(cEmMine *pEm)
{
  EmMine_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emMineAdaBowEspSet
// FO: 0x001CE940 | RVA: 0x001CF540 | VA: 0x005CF540 | address: VERIFIED
// 1.1.0 FO: 0x001CEA70 | RVA: 0x001CF670 | VA: 0x005CF670 | code: same
// called by: cEmMine::setBomb
//======================================================================
void __usercall emMineAdaBowEspSet(cEmMine *pEm@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st4
  double v3; // st6
  double v4; // st4
  double v5; // st5
  double v6; // st6
  float v7; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

  if ( (pEm->flags_474 & 1) == 0 && pEm->type_101 == 3 )
  {
    if ( pEm->Norm_ck_46C )
    {
      if ( pEm->Norm_460.y > 0.9800000190734863 )
      {
        PartsPtr = cModel::getPartsPtr(pEm, 0);
        v2 = pG->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
        v3 = v2 * v2;
        v4 = pG->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
        v5 = v3;
        v6 = pG->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
        v7 = v4 * v4 + v5 + v6 * v6;
        if ( v7 >= 4000000.0 )
          *(_WORD *)&pEm->Bomb_eff_46F = 0x7100;
        else
          *(_WORD *)&pEm->Bomb_eff_46F = 0x7000;
        return;
      }
      PSVECScale(&pEm->Norm_460, &b, 500.0);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
    }
    *(_WORD *)&pEm->Bomb_eff_46F = 0x7200;
  }
}

//======================================================================
// emMineHomingEm
// FO: 0x001CEAA0 | RVA: 0x001CF6A0 | VA: 0x005CF6A0 | address: VERIFIED
// 1.1.0 FO: 0x001CEBD0 | RVA: 0x001CF7D0 | VA: 0x005CF7D0 | code: same
// called by: emMine_R1_Shot
//======================================================================
void __usercall emMineHomingEm(cEmMine *pEm@<esi>)
{
  cEm *pEm_homing_41C; // ecx
  cParts *PartsPtr; // edi
  const Vec *p_world_70; // ebx
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  double v10; // st7
  double v11; // st6
  float v12; // [esp+8h] [ebp-78h]
  float v13; // [esp+18h] [ebp-68h]
  float v14; // [esp+18h] [ebp-68h]
  float v15; // [esp+18h] [ebp-68h]
  float v16; // [esp+18h] [ebp-68h]
  float v17; // [esp+18h] [ebp-68h]
  float v18; // [esp+18h] [ebp-68h]
  float v19; // [esp+18h] [ebp-68h]
  float dst_dir; // [esp+18h] [ebp-68h]
  float rad; // [esp+18h] [ebp-68h]
  Vec a2; // [esp+1Ch] [ebp-64h] BYREF
  Vec a; // [esp+28h] [ebp-58h] BYREF
  Vec b; // [esp+34h] [ebp-4Ch] BYREF
  Vec axb; // [esp+40h] [ebp-40h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  pEm_homing_41C = pEm->pEm_homing_41C;
  if ( pEm_homing_41C )
  {
    if ( (pEm_homing_41C->be_flag_4 & 2) == 0 || pEm_homing_41C->hp_324 <= 0 )
    {
      pEm->pEm_homing_41C = 0;
      return;
    }
    PartsPtr = cModel::getPartsPtr(pEm_homing_41C, 0);
    p_world_70 = &PartsPtr->world_70;
    if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_94, &PartsPtr->world_70, 0, 0, (SAT_TYPE)0, 0x404000u) )
      goto LABEL_16;
    v4 = p_world_70->x - pEm->pos_94.x;
    v5 = v4 * v4;
    v6 = PartsPtr->world_70.y - pEm->pos_94.y;
    v7 = v5;
    v8 = PartsPtr->world_70.z - pEm->pos_94.z;
    v13 = v6 * v6 + v7 + v8 * v8;
    if ( v13 < 10000.0 )
      return;
    v9 = 0.0;
    if ( 0.0 == pEm->Spd_42C.x && 0.0 == pEm->Spd_42C.y && 0.0 == pEm->Spd_42C.z )
    {
      a.z = 0.0;
      a.y = 0.0;
      a.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pEm->Spd_42C, &a);
      v9 = 0.0;
    }
    axb.z = v9;
    axb.y = v9;
    axb.x = v9;
    v14 = 0.0 * 0.0 + 0.0 * 0.0;
    v15 = SQRTF(v14);
    v16 = atan2f(axb.y, v15);
    a2.x = -v16;
    v17 = atan2f(axb.z, axb.x);
    a2.y = v17;
    a2.z = 0.0;
    RotMatrix(m, &a2);
    TransMatrix(m, &pEm->pos_94);
    PSMTXInverse(m, m);
    PSMTXMultVec(m, p_world_70, &axb);
    v10 = (axb.y - 0.0) * (axb.y - 0.0);
    v11 = (axb.z - 0.0) * (axb.z - 0.0);
    v18 = (axb.x - 3000.0) * (axb.x - 3000.0) + v10 + v11;
    if ( v18 < 8410000.0 )
    {
      pEm->pEm_homing_41C = 0;
      return;
    }
    v19 = v11 + v10 + (axb.x - -3000.0) * (axb.x - -3000.0);
    if ( v19 < 8410000.0 )
    {
LABEL_16:
      pEm->pEm_homing_41C = 0;
      return;
    }
    PSVECSubtract(p_world_70, &pEm->pos_94, &b);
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
    v12 = PSVECDotProduct(&a, &b);
    dst_dir = acosf(v12);
    if ( dst_dir >= 0.001745329326569974 && dst_dir <= 2.530727485815684 )
    {
      rad = Muku2(0.0, dst_dir, 0.39269909);
      PSVECCrossProduct(&a, &b, &axb);
      PSMTXRotAxisRad(m, &axb, rad);
      PSMTXMultVecSR(m, &pEm->Spd_42C, &pEm->Spd_42C);
    }
  }
}

//======================================================================
// emMine_R1_Lost
// FO: 0x001CEEB0 | RVA: 0x001CFAB0 | VA: 0x005CFAB0 | address: VERIFIED
// 1.1.0 FO: 0x001CEFE0 | RVA: 0x001CFBE0 | VA: 0x005CFBE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_Lost(cEmMine *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    ++pEm->r_no_2_FE;
    cEmMgr::destroy(&EmMgr, pEm);
  }
}

//======================================================================
// cEmMine::setParent
// FO: 0x001CEF30 | RVA: 0x001CFB30 | VA: 0x005CFB30 | address: VERIFIED
// 1.1.0 FO: 0x001CF060 | RVA: 0x001CFC60 | VA: 0x005CFC60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmMine::setParent(cEmMine *this, cEm *pEm, uint32_t oya_parts)
{
  this->pEm_oya_414 = pEm;
  this->oya_parts_420 = oya_parts;
  *(_DWORD *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmMine::setLost
// FO: 0x001CEF60 | RVA: 0x001CFB60 | VA: 0x005CFB60 | address: VERIFIED
// 1.1.0 FO: 0x001CF090 | RVA: 0x001CFC90 | VA: 0x005CFC90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmMine::setLost(cEmMine *this)
{
  this->be_flag_4 &= ~2u;
  this->hp_324 = 0;
  *(_DWORD *)&this->r_no_0_FC = 0x801;
}

//======================================================================
// cEmMine::setBomb
// FO: 0x001CEF80 | RVA: 0x001CFB80 | VA: 0x005CFB80 | address: VERIFIED
// 1.1.0 FO: 0x001CF0B0 | RVA: 0x001CFCB0 | VA: 0x005CFCB0 | code: same
// called by: cEmMine::move, emMineDmCk, emMine_R1_BombNoWait, emMine_R1_BombWait, emMine_R1_Parent, emMine_R1_Set, emMine_R1_SetWater, emMine_R1_Shot (+1 more)
//======================================================================
void __thiscall cEmMine::setBomb(cEmMine *this)
{
  bool v2; // zf
  Vec src; // [esp+10h] [ebp-10h] BYREF

  v2 = this->type_101 == 3;
  this->hp_324 = 0;
  if ( v2 || !this->Norm_ck_46C )
  {
    emMineAdaBowEspSet(this);
    src.x = 0.0;
    src.y = 0.0;
    src.z = -250.0;
    PSMTXMultVec(this->mat_C, &src, &src);
    this->pos_94.x = this->mat_C[0][3];
    this->pos_94.y = this->mat_C[1][3];
    this->pos_94.z = this->mat_C[2][3];
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, this->Bomb_eff_46F, this->Bomb_est_470, ESP_CORE_FLAG_NONE, 0, 0, 0);
    if ( this->type_101 == 3 && !this->Bomb_eff_46F && this->Bomb_est_470 == 0x15 )
      EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, 0, 0x28u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(this->Bomb_seid_471, this->Bomb_seno_472, &src, 0, 0, this);
    AddWaterPower(&this->pos_94, 1.0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId_473, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_473, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId_473, this);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = src;
    pG->SeInfo_4F3C.type_C = 1;
    this->be_flag_4 &= ~2u;
    v2 = this->type_101 == 3;
    *(_DWORD *)&this->r_no_0_FC = 0x801;
    this->hp_324 = 0;
    this->r_no_0_FC = 1;
    this->r_no_3_FF = 0;
    if ( v2 )
      *(_WORD *)&this->r_no_1_FD = 0xA;
    else
      *(_WORD *)&this->r_no_1_FD = 6;
  }
  else
  {
    *(_DWORD *)&this->r_no_0_FC = 0x501;
  }
}

//======================================================================
// cEmMine::setFall
// FO: 0x001CF1F0 | RVA: 0x001CFDF0 | VA: 0x005CFDF0 | address: VERIFIED
// 1.1.0 FO: 0x001CF320 | RVA: 0x001CFF20 | VA: 0x005CFF20 | code: same
// called by: emMine_R1_Parent, emMine_R1_Set, emMine_R1_ShotArrow
//======================================================================
void __thiscall cEmMine::setFall(cEmMine *this)
{
  float *p_y; // edi
  int v3; // ebx

  this->Motion_1D8.fcvDataPtr_0 = 0;
  p_y = &this->Fall_spd_428[0].y;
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
  this->pEm_oya_414 = 0;
  this->pEm_old_418 = 0;
  this->hp_324 = 0;
  this->Gravity_45C = 15.0;
  this->Water_ck_46E = 0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  *(_DWORD *)&this->r_no_0_FC = 0x701;
}

//======================================================================
// cEmMine_Snd
// FO: 0x001CF2E0 | RVA: 0x001CFEE0 | VA: 0x005CFEE0 | address: VERIFIED
// 1.1.0 FO: 0x001CF410 | RVA: 0x001D0010 | VA: 0x005D0010 | code: same
// called by: emMine_R1_ShotArrow
//======================================================================
cEmMine *__usercall cEmMine_Snd@<eax>(cEmMine *result@<eax>)
{
  if ( result->type_101 != 3 )
    return (cEmMine *)SndCall(1u, 0x50u, &result->pos_94, 0, 0, result);
  return result;
}

//======================================================================
// emMineDmCk
// FO: 0x001CF310 | RVA: 0x001CFF10 | VA: 0x005CFF10 | address: VERIFIED
// 1.1.0 FO: 0x001CF440 | RVA: 0x001D0040 | VA: 0x005D0040 | code: same
// called by: nobody found
//======================================================================
void __usercall emMineDmCk(cEmMine *pEm@<esi>)
{
  uint8_t m_Wep_6; // al

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      pEm->hp_324 = 0;
      cEmMine::setBomb(pEm);
    }
  }
}

//======================================================================
// cEmMine::move
// FO: 0x001CF370 | RVA: 0x001CFF70 | VA: 0x005CFF70 | address: VERIFIED
// 1.1.0 FO: 0x001CF4A0 | RVA: 0x001D00A0 | VA: 0x005D00A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmMine::move(cEmMine *this)
{
  uint8_t m_Wep_6; // al

  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
    this->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      cEm::setStatus(this, EM_STATUS_LOCKOFF);
      this->hp_324 = 0;
      cEmMine::setBomb(this);
    }
  }
  EmMine_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// emMineSearchEm
// FO: 0x001CF3F0 | RVA: 0x001CFFF0 | VA: 0x005CFFF0 | address: VERIFIED
// 1.1.0 FO: 0x001CF520 | RVA: 0x001D0120 | VA: 0x005D0120 | code: same
// called by: SetMine, emMine_R1_Shot
//======================================================================
void __usercall emMineSearchEm(cEmMine *pEm@<ecx>, uint32_t mode)
{
  cEmMine *v2; // edi
  cEm *pEm_homing_41C; // eax
  double v4; // st7
  uint32_t v5; // eax
  cEm *v6; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  unsigned __int8 id_100; // cl
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  Vec *p_world_70; // ebx
  Vec *p_pos_94; // edi
  uint32_t i; // [esp+4h] [ebp-2Ch]
  float v17; // [esp+8h] [ebp-28h]
  float v19; // [esp+10h] [ebp-20h]
  float v20; // [esp+10h] [ebp-20h]
  Vec a; // [esp+14h] [ebp-1Ch] BYREF
  Vec b; // [esp+20h] [ebp-10h] BYREF

  v2 = pEm;
  pEm_homing_41C = pEm->pEm_homing_41C;
  if ( pEm_homing_41C )
  {
    if ( pEm_homing_41C->hp_324 > 0 )
      return;
    pEm->pEm_homing_41C = 0;
  }
  v4 = 0.0;
  if ( 0.0 == pEm->Spd_42C.x && 0.0 == pEm->Spd_42C.y && 0.0 == pEm->Spd_42C.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&pEm->Spd_42C, &a);
    v4 = 0.0;
  }
  if ( mode )
    v4 = -0.69999999;
  v5 = 0;
  v17 = v4;
  for ( i = 0; v5 < EmMgr.m_nArray_8; i = v5 )
  {
    v6 = (cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C);
    be_flag_4 = v6->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1 && v6->hp_324 > 0 )
    {
      id_100 = v6->id_100;
      if ( id_100 >= 0x10u && id_100 < 0x50u && (be_flag_4 & 2) != 0 )
      {
        switch ( id_100 )
        {
          case 0x18u:
          case 0x21u:
          case 0x24u:
          case 0x26u:
          case 0x27u:
          case 0x28u:
          case 0x29u:
          case 0x2Au:
          case 0x2Eu:
          case 0x3Bu:
          case 0x3Du:
          case 0x3Eu:
            break;
          default:
            if ( IsGanado(id_100) && v6->type_101 == 6 )
              break;
            if ( !mode )
            {
              v9 = v2->pos_94.x - v6->pos_94.x;
              v10 = v9 * v9;
              v11 = v2->pos_94.y - v6->pos_94.y;
              v12 = v10;
              v13 = v2->pos_94.z - v6->pos_94.z;
              v19 = v11 * v11 + v12 + v13 * v13;
              if ( v19 > 225000000.0 )
                break;
            }
            p_world_70 = &cModel::getPartsPtr(v6, 0)->world_70;
            p_pos_94 = &v2->pos_94;
            PSVECSubtract(p_world_70, p_pos_94, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              pEm->pEm_homing_41C = v6;
              return;
            }
            PSVECNormalize(&b, &b);
            v20 = PSVECDotProduct(&a, &b);
            if ( v20 < 0.0
              || v17 > (double)v20
              || cSatMgr::hitCheck(&EatMgr, p_pos_94, p_world_70, 0, 0, (SAT_TYPE)0, 0x404000u) )
            {
              v2 = pEm;
            }
            else
            {
              v17 = v20;
              pEm->pEm_homing_41C = v6;
              v2 = pEm;
            }
            break;
        }
      }
    }
    v5 = i + 1;
  }
}

//======================================================================
// emMine_R1_Set
// FO: 0x001CF790 | RVA: 0x001D0390 | VA: 0x005D0390 | address: VERIFIED
// 1.1.0 FO: 0x001CF8C0 | RVA: 0x001D04C0 | VA: 0x005D04C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_Set(cEmMine *pEm)
{
  int v1; // eax
  uint8_t v2; // al
  uint8_t type_101; // al
  Vec src; // [esp+8h] [ebp-10h] BYREF

  if ( !pEm->r_no_2_FE )
  {
    type_101 = pEm->type_101;
    pEm->hp_324 = type_101 != 2 && type_101 != 3;
    pEm->Bomb_wait_424 = 90.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 90.0;
    pEm->Timer_40C = 1.0;
    pEm->Timer2_410 = 0x11;
    ++pEm->r_no_2_FE;
    goto LABEL_21;
  }
  if ( pEm->r_no_2_FE != 1 )
  {
LABEL_21:
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    return;
  }
  v1 = pEm->type_101;
  if ( (_BYTE)v1 != 2 && (_BYTE)v1 != 3 && pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    if ( FixedFrame::operator==(&pEm->Timer_40C, 0) )
    {
      FixedFrame::operator=(&pEm->Timer_40C, pEm->Timer2_410);
      if ( --pEm->Timer2_410 < 5 )
        pEm->Timer2_410 = 5;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x37u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -250.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      SndCall(1u, 5u, &src, 0, 0, pEm);
    }
  }
  if ( pEm->Bomb_wait_424 > 0.0 )
  {
    pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
    goto LABEL_21;
  }
  v2 = pEm->type_101;
  if ( v2 == 2 || v2 == 3 )
    cEmMine::setFall(pEm);
  else
    cEmMine::setBomb(pEm);
}

//======================================================================
// emMine_R1_SetWater
// FO: 0x001CFA20 | RVA: 0x001D0620 | VA: 0x005D0620 | address: VERIFIED
// 1.1.0 FO: 0x001CFB50 | RVA: 0x001D0750 | VA: 0x005D0750 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_SetWater(cEmMine *pEm)
{
  uint8_t type_101; // al

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( pEm->Bomb_wait_424 <= 0.0 )
      {
        cEmMine::setBomb(pEm);
        return;
      }
      pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
    }
  }
  else
  {
    type_101 = pEm->type_101;
    pEm->hp_324 = type_101 != 2 && type_101 != 3;
    pEm->Bomb_wait_424 = 90.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 90.0;
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emMine_R1_Parent
// FO: 0x001CFB30 | RVA: 0x001D0730 | VA: 0x005D0730 | address: VERIFIED
// 1.1.0 FO: 0x001CFC60 | RVA: 0x001D0860 | VA: 0x005D0860 | code: same
// called by: emMineHitCk
//======================================================================
void __cdecl emMine_R1_Parent(cEmMine *pEm)
{
  cEm *pEm_oya_414; // ebx
  uint8_t type_101; // al
  uint8_t v3; // al
  uint8_t v4; // al
  cParts *PartsPtr; // eax
  uint8_t v6; // al
  Vec unit; // [esp+Ch] [ebp-58h] BYREF
  Vec v8; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float ab[3][4]; // [esp+30h] [ebp-34h] BYREF

  pEm_oya_414 = pEm->pEm_oya_414;
  if ( (pEm_oya_414->be_flag_4 & 0x201) != 1 )
  {
    pEm_oya_414 = 0;
    pEm->pEm_oya_414 = 0;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(_DWORD *)&pEm->r_no_0_FC = 0x801;
  }
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( pEm->Timer_40C > 0.0 )
      {
        type_101 = pEm->type_101;
        if ( type_101 != 2 && type_101 != 3 )
        {
          pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
          if ( FixedFrame::operator==(&pEm->Timer_40C, 0) )
          {
            FixedFrame::operator=(&pEm->Timer_40C, pEm->Timer2_410);
            if ( --pEm->Timer2_410 < 5 )
              pEm->Timer2_410 = 5;
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x37u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
            src.x = 0.0;
            src.y = 0.0;
            src.z = -250.0;
            PSMTXMultVec(pEm->mat_C, &src, &src);
            SndCall(1u, 5u, &src, 0, 0, pEm);
          }
        }
      }
      if ( (pEm_oya_414->be_flag_4 & 2) == 0 )
        pEm->Bomb_wait_424 = 0.0;
      if ( pEm->Bomb_wait_424 <= 0.0 )
      {
        v3 = pEm->type_101;
        if ( v3 == 2 || v3 == 3 )
        {
          cEmMine::setFall(pEm);
          return;
        }
        goto LABEL_46;
      }
      pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
    }
  }
  else
  {
    v4 = pEm->type_101;
    pEm->hp_324 = v4 != 2 && v4 != 3;
    pEm->Bomb_wait_424 = 90.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 90.0;
    pEm->Timer_40C = 1.0;
    pEm->Timer2_410 = 0x11;
    ++pEm->r_no_2_FE;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya_414 && pEm_oya_414->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_414, pEm->oya_parts_420);
    PSMTXConcat(PartsPtr->mat_C, pEm->mat_C, ab);
    src.x = ab[0][0];
    src.y = ab[1][0];
    src.z = ab[2][0];
    unit.x = ab[0][1];
    unit.y = ab[1][1];
    unit.z = ab[2][1];
    v8.x = ab[0][2];
    v8.y = ab[1][2];
    v8.z = ab[2][2];
    if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
      src.x = 1.0;
    PSVECNormalize(&src, &src);
    if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
      unit.y = 1.0;
    PSVECNormalize(&unit, &unit);
    if ( 0.0 != v8.x || 0.0 != v8.y )
      goto LABEL_40;
    if ( 0.0 == v8.z )
      v8.z = 1.0;
    if ( 0.0 == v8.z )
    {
      v8.z = 0.0;
      v8.y = 0.0;
      v8.x = 0.0;
    }
    else
    {
LABEL_40:
      PSVECNormalize(&v8, &v8);
    }
    ab[0][0] = src.x;
    ab[1][0] = src.y;
    ab[2][0] = src.z;
    ab[0][1] = unit.x;
    ab[1][1] = unit.y;
    ab[2][1] = unit.z;
    ab[0][2] = v8.x;
    ab[1][2] = v8.y;
    ab[2][2] = v8.z;
    PSMTXCopy(ab, pEm->mat_C);
  }
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  if ( pEm_oya_414 && pEm_oya_414->hp_324 <= 0 )
  {
    v6 = pEm->type_101;
    if ( v6 != 2 && v6 != 3 )
    {
LABEL_46:
      cEmMine::setBomb(pEm);
      return;
    }
    if ( pEm->Bomb_wait_424 > 30.0 )
    {
      pEm->Bomb_wait_424 = 30.0;
      pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 30.0;
    }
  }
}

//======================================================================
// emMine_R1_BombWait
// FO: 0x001D00D0 | RVA: 0x001D0CD0 | VA: 0x005D0CD0 | address: VERIFIED
// 1.1.0 FO: 0x001D0200 | RVA: 0x001D0E00 | VA: 0x005D0E00 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_BombWait(cEmMine *pEm)
{
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->Timer_40C = 4.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 4.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->hp_324 = 0;
    pEm->pos_94.z = pEm->mat_C[2][3];
    if ( pEm->Norm_ck_46C )
    {
      PSVECScale(&pEm->Norm_460, &b, 1000.0);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
    }
    pEm->Norm_ck_46C = 0;
    cEmMine::setBomb(pEm);
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// emMine_R1_BombWait2
// FO: 0x001D0230 | RVA: 0x001D0E30 | VA: 0x005D0E30 | address: VERIFIED
// 1.1.0 FO: 0x001D0360 | RVA: 0x001D0F60 | VA: 0x005D0F60 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_BombWait2(cEmMine *pEm)
{
  double v1; // st7
  float radius; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    pEm->Timer_40C = 2.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 2.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -250.0;
    pEm->hp_324 = 0;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    if ( pEm->Lv_46D )
    {
      if ( pEm->Lv_46D == 1 )
        v1 = 4000.0;
      else
        v1 = 6000.0;
    }
    else
    {
      v1 = 2000.0;
    }
    radius = v1;
    PlWepHitCheck2(0, &src, &src, 0x13u, 0, radius);
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(_DWORD *)&pEm->r_no_0_FC = 0x801;
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// emMine_R1_BombNoWait
// FO: 0x001D03C0 | RVA: 0x001D0FC0 | VA: 0x005D0FC0 | address: VERIFIED
// 1.1.0 FO: 0x001D04F0 | RVA: 0x001D10F0 | VA: 0x005D10F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_BombNoWait(cEmMine *pEm)
{
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->Timer_40C = 4.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 4.0;
    ++pEm->r_no_2_FE;
  }
  pEm->pos_94.x = pEm->l_mat_3C[0][0];
  pEm->pos_94.y = pEm->l_mat_3C[0][1];
  pEm->hp_324 = 0;
  pEm->pos_94.z = pEm->l_mat_3C[0][2];
  if ( pEm->Norm_ck_46C )
  {
    PSVECScale(&pEm->Norm_460, &b, 1000.0);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
  }
  pEm->Norm_ck_46C = 0;
  cEmMine::setBomb(pEm);
}

//======================================================================
// emMine_R1_BombNoWait2
// FO: 0x001D04E0 | RVA: 0x001D10E0 | VA: 0x005D10E0 | address: VERIFIED
// 1.1.0 FO: 0x001D0610 | RVA: 0x001D1210 | VA: 0x005D1210 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_BombNoWait2(cEmMine *pEm)
{
  double v1; // st6
  float radius; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    pEm->Timer_40C = 2.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 2.0;
    ++pEm->r_no_2_FE;
  }
  src.x = 0.0;
  src.y = 0.0;
  pEm->hp_324 = 0;
  src.z = -250.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  if ( !pEm->Lv_46D )
  {
    v1 = 2000.0;
    goto LABEL_10;
  }
  if ( pEm->Lv_46D != 1 )
  {
    v1 = 6000.0;
LABEL_10:
    radius = v1;
    goto LABEL_11;
  }
  radius = 4000.0;
LABEL_11:
  if ( pEm->type_101 == 3 )
    radius = 4000.0;
  PlWepHitCheck2(0, &src, &src, 0x13u, 0, radius);
  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  *(_DWORD *)&pEm->r_no_0_FC = 0x801;
}

//======================================================================
// emMine_R1_Fall
// FO: 0x001D0640 | RVA: 0x001D1240 | VA: 0x005D1240 | address: VERIFIED
// 1.1.0 FO: 0x001D0770 | RVA: 0x001D1370 | VA: 0x005D1370 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_Fall(cEmMine *pEm)
{
  Vec *v1; // ebx
  Vec *p_a; // edi
  float v3; // edx
  float v4; // eax
  unsigned int i; // edi
  Vec *v6; // eax
  float *p_y; // edi
  int v8; // ebx
  GLOBAL_WK *v9; // eax
  int v10; // ecx
  Vec *v11; // edi
  Vec *v12; // ebx
  double v13; // st7
  float *v14; // edi
  double v15; // st7
  double v16; // st7
  double v17; // st6
  double v18; // st5
  float v19; // edx
  double v20; // st4
  float v21; // eax
  double v22; // st3
  double v23; // st2
  double v24; // st1
  double v25; // [esp+18h] [ebp-104h]
  float v26; // [esp+1Ch] [ebp-100h]
  int v27; // [esp+20h] [ebp-FCh]
  int v28; // [esp+20h] [ebp-FCh]
  int v29; // [esp+24h] [ebp-F8h]
  int j; // [esp+24h] [ebp-F8h]
  Vec b; // [esp+28h] [ebp-F4h] BYREF
  Vec v; // [esp+34h] [ebp-E8h] BYREF
  Vec axb; // [esp+40h] [ebp-DCh] BYREF
  Vec unit; // [esp+4Ch] [ebp-D0h] BYREF
  Vec src; // [esp+58h] [ebp-C4h] BYREF
  Vec v36; // [esp+64h] [ebp-B8h] BYREF
  float v37; // [esp+70h] [ebp-ACh]
  float v38; // [esp+74h] [ebp-A8h]
  float v39; // [esp+78h] [ebp-A4h]
  float v40; // [esp+7Ch] [ebp-A0h]
  float v41; // [esp+80h] [ebp-9Ch]
  float v42; // [esp+84h] [ebp-98h]
  int v43; // [esp+88h] [ebp-94h]
  int v44; // [esp+8Ch] [ebp-90h]
  int v45; // [esp+90h] [ebp-8Ch]
  Vec a; // [esp+94h] [ebp-88h] BYREF
  float x; // [esp+ACh] [ebp-70h]
  float y; // [esp+B0h] [ebp-6Ch] BYREF
  float z; // [esp+B4h] [ebp-68h]
  _DWORD v50[2]; // [esp+B8h] [ebp-64h]
  Vec v51; // [esp+C0h] [ebp-5Ch] BYREF
  Vec v52; // [esp+D8h] [ebp-44h]
  Vec v53[2]; // [esp+ECh] [ebp-30h] BYREF
  Vec v54; // [esp+104h] [ebp-18h]

  v36.x = 0.0;
  v36.y = 0.0;
  v36.z = 600.0;
  v37 = 0.0;
  v43 = 0;
  v38 = 0.0;
  v44 = 0;
  v45 = 0;
  v39 = -600.0;
  pEm->hp_324 = 0;
  v40 = 300.0;
  v41 = 0.0;
  v42 = 0.0;
  cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
  v1 = &v36;
  p_a = &a;
  v26 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + 50.0;
  v29 = 3;
  x = pEm->Fall_spd_428[0].x;
  y = pEm->Fall_spd_428[0].y;
  z = pEm->Fall_spd_428[0].z;
  v52.x = pEm->Fall_spd_428[1].x;
  v52.y = pEm->Fall_spd_428[1].y;
  v52.z = pEm->Fall_spd_428[1].z;
  v54.x = pEm->Fall_spd_428[2].x;
  v54.y = pEm->Fall_spd_428[2].y;
  v54.z = pEm->Fall_spd_428[2].z;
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
    --v29;
  }
  while ( v29 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      v6 = &a;
    else
      v6 = (Vec *)((char *)&v51 + 0x2C * i);
    *(float *)&v50[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), v6);
  }
  p_y = &y;
  v8 = 3;
  do
  {
    v9 = pG;
    *p_y = *p_y - pG->deltaTime_70 * pEm->Gravity_45C;
    PSVECScale((const Vec *)(p_y + 0xFFFFFFFF), &b, v9->deltaTime_70);
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), &b, (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v8;
  }
  while ( v8 );
  v27 = 0x1E;
  do
  {
    v10 = 0;
    for ( j = 0; ; v10 = j )
    {
      v11 = (Vec *)((char *)&a + 0x2C * v10);
      v12 = &a;
      if ( v10 != 2 )
        v12 = (Vec *)((char *)&v51 + 0x2C * v10);
      PSVECSubtract(v12, (Vec *)((char *)&a + 0x2C * v10), &v);
      b.z = PSVECMag(&v);
      v13 = b.z;
      b.z = (v11[3].x - b.z) * 0.5;
      b.z = 1.0 / v13 * b.z;
      PSVECScale(&v, &v, b.z);
      PSVECAdd(v12, &v, v12);
      PSVECSubtract(v11, &v, v11);
      if ( v26 > (double)v11->y )
      {
        v11->y = v26;
        LODWORD(v11[3].y) = 1;
      }
      if ( v12->y < (double)v26 )
      {
        v12->y = v26;
        LODWORD(v12[3].y) = 1;
      }
      if ( (unsigned int)++j >= 3 )
        break;
    }
    --v27;
  }
  while ( v27 );
  v14 = &y;
  v28 = 3;
  do
  {
    if ( *((_DWORD *)v14 + 3) )
    {
      v14[0xFFFFFFFF] = (fRand0_1() * 0.2000000029802322 + 0.5) * v14[0xFFFFFFFF];
      *v14 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v14);
      v14[1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v14[1];
      if ( pEm->Gravity_45C >= (double)*v14 && *v14 > 0.0 )
        *v14 = 0.0;
    }
    else
    {
      PSVECSubtract((const Vec *)(v14 + 0xFFFFFFF9), (const Vec *)(v14 + 0xFFFFFFFC), (Vec *)(v14 + 0xFFFFFFFF));
    }
    PSVECScale((const Vec *)(v14 + 0xFFFFFFFF), (Vec *)(v14 + 0xFFFFFFFF), 0.99900001);
    v14 += 0xB;
    --v28;
  }
  while ( v28 );
  pEm->Fall_spd_428[0].x = x;
  pEm->Fall_spd_428[0].y = y;
  pEm->Fall_spd_428[0].z = z;
  pEm->Fall_spd_428[1] = v52;
  pEm->Fall_spd_428[2] = v54;
  PSVECSubtract(&a, &v51, &unit);
  PSVECSubtract(v53, &v51, &src);
  PSVECCrossProduct(&unit, &src, &axb);
  PSVECCrossProduct(&axb, &unit, &src);
  v15 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v15 = 0.0;
  }
  if ( v15 == axb.x && v15 == axb.y && v15 == axb.z )
  {
    axb.z = v15;
    axb.y = v15;
    axb.x = v15;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v15 = 0.0;
  }
  if ( v15 == unit.x && v15 == unit.y && v15 == unit.z )
  {
    unit.z = v15;
    unit.y = v15;
    unit.x = v15;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
  }
  pEm->mat_C[0][0] = src.x;
  pEm->mat_C[1][0] = src.y;
  pEm->mat_C[2][0] = src.z;
  pEm->mat_C[0][1] = axb.x;
  pEm->mat_C[1][1] = axb.y;
  pEm->mat_C[2][1] = axb.z;
  pEm->mat_C[0][2] = unit.x;
  pEm->mat_C[1][2] = unit.y;
  pEm->mat_C[2][2] = unit.z;
  PSVECScale(&v36, &v, -1.0);
  TransMatrix(pEm->mat_C, &a);
  PSMTXMultVec(pEm->mat_C, &v, &v);
  TransMatrix(pEm->mat_C, &v);
  v16 = y;
  v17 = x;
  v18 = z;
  v19 = v.y;
  v20 = v52.x;
  v21 = v.z;
  v22 = v52.y;
  v23 = v52.z;
  pEm->pos_94.x = v.x;
  v24 = v54.x;
  pEm->pos_94.y = v19;
  v25 = v54.y;
  pEm->pos_94.z = v21;
  *(double *)&b.y = v54.z;
  *((float *)&v25 + 1) = v23 * v23
                       + v22 * v22
                       + v20 * v20
                       + v18 * v18
                       + v16 * v16
                       + v17 * v17
                       + v24 * v24
                       + v25 * v25
                       + v54.z * v54.z;
  if ( *((float *)&v25 + 1) < 25.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(_DWORD *)&pEm->r_no_0_FC = 0x801;
  }
  cModel::partsWorldCalc(pEm);
  if ( !pEm->Water_ck_46E )
  {
    if ( CheckInWater(pEm, 0) )
    {
      SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
      pEm->Water_ck_46E = 1;
    }
  }
}

//======================================================================
// emMineHitCk
// FO: 0x001D0F50 | RVA: 0x001D1B50 | VA: 0x005D1B50 | address: VERIFIED
// 1.1.0 FO: 0x001D1080 | RVA: 0x001D1C80 | VA: 0x005D1C80 | code: same
// called by: emMine_R1_Shot, emMine_R1_ShotArrow
//======================================================================
BOOL __usercall emMineHitCk@<eax>(cEmMine *pEm@<esi>)
{
  uint8_t type_101; // al
  Vec *p_pos_94; // edi
  bool v3; // zf
  YARARE_INFO *yarare_4; // edx
  int16_t parts_no_26; // ax
  int v6; // ebx
  cParts *PartsPtr; // eax
  double v8; // st7
  cModel *v9; // edx
  uint32_t attr; // [esp+10h] [ebp-120h] BYREF
  cModel *em_0; // [esp+14h] [ebp-11Ch]
  uint16_t wep_no[2]; // [esp+18h] [ebp-118h]
  float v14; // [esp+1Ch] [ebp-114h]
  Vec pCross; // [esp+20h] [ebp-110h] BYREF
  Vec pNorm; // [esp+2Ch] [ebp-104h] BYREF
  Vec a; // [esp+38h] [ebp-F8h] BYREF
  Vec src; // [esp+44h] [ebp-ECh] BYREF
  Vec b; // [esp+50h] [ebp-E0h] BYREF
  TARGET_WK pTbl; // [esp+5Ch] [ebp-D4h] BYREF
  float inv[3][4]; // [esp+FCh] [ebp-34h] BYREF

  type_101 = pEm->type_101;
  if ( type_101 == 2 || (*(_DWORD *)wep_no = 0xE, type_101 == 3) )
    *(_DWORD *)wep_no = 0x1C;
  p_pos_94 = &pEm->pos_94;
  if ( !GetWepTargetList2(&pEm->pos_old_110, &pEm->pos_94, &pTbl, 1u, &pCross, &pNorm, &attr, wep_no[0], 0) )
    return 0;
  v3 = pEm->type_101 == 3;
  yarare_4 = pTbl.yarare_4;
  em_0 = pTbl.em_0;
  v14 = *(float *)&pTbl.yarare_4;
  if ( !v3 )
  {
    cDmgInfo::set_0(
      &pTbl.em_0->m_DmgInfo_328,
      0,
      2u,
      wep_no[0],
      &pEm->pos_old_110,
      pTbl.yarare_4->len_28,
      pTbl.yarare_4);
    yarare_4 = (YARARE_INFO *)LODWORD(v14);
  }
  if ( (yarare_4->flag_24 & 0x4000) != 0 )
  {
    parts_no_26 = yarare_4->parts_no_26;
    if ( parts_no_26 )
      v6 = parts_no_26 - 1;
    else
      v6 = 0;
    PartsPtr = cModel::getPartsPtr(em_0, v6);
    PSMTXInverse(PartsPtr->mat_C, inv);
    PSMTXMultVec(inv, (const Vec *)(LODWORD(v14) + 0xC), &pEm->pos_94);
    if ( 0.0 == p_pos_94->x && 0.0 == pEm->pos_94.y && 0.0 == pEm->pos_94.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pEm->pos_94, &b);
    }
    PSVECScale(&b, &b, -50.0);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    switch ( em_0->id_100 )
    {
      case '>':
      case 'P':
      case 'Q':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
      case 'Z':
      case '[':
      case '\\':
      case ']':
      case '^':
      case '`':
      case 'a':
        src.x = 0.0;
        src.y = 0.0;
        src.z = 0.0;
        a.x = 0.0;
        a.y = 0.0;
        a.z = 1.0;
        PSMTXMultVec(pEm->mat_C, &src, &src);
        PSMTXMultVec(pEm->mat_C, &a, &a);
        PSMTXMultVec(inv, &src, &src);
        PSMTXMultVec(inv, &a, &a);
        PSVECSubtract(&a, &src, &b);
        v14 = b.x * b.x + b.z * b.z;
        *(float *)wep_no = SQRTF(v14);
        v14 = atan2f(*(float *)wep_no, b.y);
        pEm->ang_A0.x = -v14;
        v14 = atan2f(b.z, b.x);
        pEm->ang_A0.y = v14;
        v8 = 0.0;
        break;
      default:
        v14 = pEm->pos_94.z * pEm->pos_94.z + p_pos_94->x * p_pos_94->x;
        *(float *)wep_no = SQRTF(v14);
        v14 = atan2f(*(float *)wep_no, -pEm->pos_94.y);
        pEm->ang_A0.x = -v14;
        v14 = atan2f(-pEm->pos_94.z, -p_pos_94->x);
        pEm->ang_A0.y = v14;
        v8 = 0.0;
        break;
    }
  }
  else
  {
    v8 = 0.0;
    v6 = 0;
    p_pos_94->x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = 0.0;
    pEm->ang_A0.x = 0.0;
    pEm->ang_A0.y = 0.0;
  }
  v9 = em_0;
  pEm->ang_A0.z = v8;
  pEm->scale_AC.x = 2.0;
  pEm->scale_AC.y = 2.0;
  pEm->scale_AC.z = 2.0;
  switch ( v9->id_100 )
  {
    case '*':
    case '>':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case '_':
    case '`':
    case 'a':
      if ( pEm->type_101 != 3 )
        SndCall(1u, 0x50u, &pEm->pos_94, 0, 0, pEm);
      break;
    default:
      if ( pEm->type_101 == 2 )
        SndCall(1u, 0x54u, &pEm->pos_94, 0, 0, pEm);
      break;
  }
  pEm->pEm_oya_414 = (cEm *)em_0;
  pEm->oya_parts_420 = v6;
  *(_DWORD *)&pEm->r_no_0_FC = 0x401;
  emMine_R1_Parent(pEm);
  return 1;
}

//======================================================================
// emMine_R1_Shot
// FO: 0x001D1510 | RVA: 0x001D2110 | VA: 0x005D2110 | address: VERIFIED
// 1.1.0 FO: 0x001D1640 | RVA: 0x001D2240 | VA: 0x005D2240 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_Shot(cEmMine *pEm)
{
  uint32_t v1; // eax
  float x; // ecx
  float y; // edx
  float z; // ecx
  EAT_EFFECT_TYPE EffectType; // eax
  AtEffInfo *v6; // eax
  AtEffInfo *v7; // ebx
  unsigned int v8; // eax
  AtEffInfo *v9; // eax
  EST_ID *v10; // ebx
  unsigned int v11; // eax
  uint8_t v12; // cl
  AtEffInfo *EffInfo; // eax
  EST_ID *v14; // ebx
  unsigned int h_type; // eax
  uint8_t EffKindId_473; // dl
  Vec *p_pos_94; // [esp-Ch] [ebp-4Ch]
  float v18; // [esp+10h] [ebp-30h] BYREF
  float Ret; // [esp+14h] [ebp-2Ch] BYREF
  Vec b; // [esp+18h] [ebp-28h] BYREF
  Vec pCross; // [esp+24h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+30h] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x38u, ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    pEm->Bomb_wait_424 = 210.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 210.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Bomb_wait_424 <= 0.0 )
  {
    cEmMine::setBomb(pEm);
    return;
  }
  pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
LABEL_7:
  if ( pEm->type_101 == 1 )
  {
    if ( pEm->Homing_wait_428 <= 0.0 )
    {
      emMineSearchEm(pEm, 0);
      emMineHomingEm(pEm);
    }
    else
    {
      pEm->Homing_wait_428 = pEm->Homing_wait_428 - pG->deltaTime_70;
    }
  }
  PSVECScale(&pEm->Spd_42C, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( emMineHitCk(pEm) )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    return;
  }
  pEm->Norm_ck_46C = 0;
  v1 = cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, &pEm->Norm_460, (SAT_TYPE)0, 0x404000u);
  if ( !v1 )
  {
    if ( !GetWaterHeight(&pEm->pos_94, &v18) || v18 < (double)pEm->pos_94.y )
    {
      PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
      Ret = a_b.z * a_b.z + a_b.x * a_b.x;
      Ret = SQRTF(Ret);
      Ret = atan2f(Ret, a_b.y);
      pEm->ang_A0.x = -Ret;
      Ret = atan2f(a_b.z, a_b.x);
      pEm->ang_A0.y = Ret;
      pEm->ang_A0.z = 0.0;
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      cModel::partsWorldCalc(pEm);
      return;
    }
    pEm->pos_94.y = v18;
    EffInfo = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    v14 = (EST_ID *)EffInfo;
    if ( EffInfo )
    {
      h_type = EffInfo->h_type;
      if ( h_type != 0xD6 || *((_DWORD *)v14 + 2) != 1 )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, h_type, v14[8], ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = v14[0x34];
      pEm->Bomb_est_470 = v14[0x38];
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
    }
    EffKindId_473 = pEm->EffKindId_473;
    *(_WORD *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
LABEL_34:
    *(_DWORD *)&pEm->r_no_0_FC = 0x301;
    return;
  }
  if ( (v1 & 0x40) != 0 )
  {
    cEmMine::setBomb(pEm);
    return;
  }
  x = pCross.x;
  y = pCross.y;
  pEm->Norm_ck_46C = 1;
  pEm->pos_94.x = x;
  z = pCross.z;
  pEm->pos_94.y = y;
  pEm->pos_94.z = z;
  EffectType = EatGetEffectType(v1);
  v6 = cEatMgr::getEffInfo(&EatMgr, EffectType);
  v7 = v6;
  if ( !v6 )
  {
    if ( !GetWaterHeight(&pEm->pos_94, &Ret) || Ret < (double)pEm->pos_94.y )
    {
      *(_DWORD *)&pEm->Bomb_eff_46F = 0x14013600;
      *(_DWORD *)&pEm->r_no_0_FC = 0x201;
      SndCall(2u, 0x14u, &pEm->pos_94, 0, 0, pEm);
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      return;
    }
    pEm->pos_94.y = Ret;
    pEm->Norm_ck_46C = 0;
    v9 = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    v10 = (EST_ID *)v9;
    if ( v9 )
    {
      v11 = v9->h_type;
      if ( v11 != 0xD6 || *((_DWORD *)v10 + 2) != 1 )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, v11, v10[8], ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = v10[0x34];
      pEm->Bomb_est_470 = v10[0x38];
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
    }
    v12 = pEm->EffKindId_473;
    *(_WORD *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, v12, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    goto LABEL_34;
  }
  if ( (v6->flag & 1) != 0 )
  {
    v8 = v6->h_type;
    if ( v8 != 0xD6 || v7->h_id != 1 )
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, v8, v7->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  pEm->Bomb_eff_46F = v7->m_type;
  pEm->Bomb_est_470 = v7->m_id;
  p_pos_94 = &pEm->pos_94;
  if ( (v7->flag & 1) != 0 )
  {
    *(_WORD *)&pEm->Bomb_seid_471 = 0x1701;
    pEm->Norm_ck_46C = 0;
    SndCall(5u, 0x24u, p_pos_94, 0, 0, pEm);
    *(_DWORD *)&pEm->r_no_0_FC = 0x301;
  }
  else
  {
    *(_WORD *)&pEm->Bomb_seid_471 = 0x1401;
    SndCall(2u, 0x14u, p_pos_94, 0, 0, pEm);
    *(_DWORD *)&pEm->r_no_0_FC = 0x201;
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
}

//======================================================================
// emMine_R1_ShotArrow
// FO: 0x001D1D00 | RVA: 0x001D2900 | VA: 0x005D2900 | address: VERIFIED
// 1.1.0 FO: 0x001D1E30 | RVA: 0x001D2A30 | VA: 0x005D2A30 | code: same
// called by: nobody found
//======================================================================
void __cdecl emMine_R1_ShotArrow(cEmMine *pEm)
{
  uint32_t v1; // eax
  cEmMine *v2; // ecx
  float x; // ecx
  float y; // edx
  float z; // ecx
  EAT_EFFECT_TYPE EffectType; // eax
  AtEffInfo *v7; // eax
  AtEffInfo *v8; // ebx
  AtEffInfo *v9; // eax
  uint8_t *v10; // ebx
  uint8_t v11; // cl
  AtEffInfo *EffInfo; // eax
  uint8_t *v13; // ebx
  uint8_t EffKindId_473; // al
  float v15; // [esp+10h] [ebp-30h] BYREF
  float Ret; // [esp+14h] [ebp-2Ch] BYREF
  Vec b; // [esp+18h] [ebp-28h] BYREF
  Vec pCross; // [esp+24h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+30h] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x4Cu, ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    pEm->Bomb_wait_424 = 210.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 210.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Bomb_wait_424 <= 0.0 )
  {
    pEm->be_flag_4 &= ~2u;
    *(_DWORD *)&pEm->r_no_0_FC = 0x801;
    pEm->hp_324 = 0;
    return;
  }
  pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
LABEL_7:
  PSVECScale(&pEm->Spd_42C, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( emMineHitCk(pEm) )
  {
    if ( pEm->type_101 == 3 )
      cEmMine::setBomb(pEm);
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    return;
  }
  pEm->Norm_ck_46C = 0;
  v1 = cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, &pEm->Norm_460, (SAT_TYPE)0, 0x404000u);
  if ( !v1 )
  {
    if ( !GetWaterHeight(&pEm->pos_94, &v15) || v15 < (double)pEm->pos_94.y )
    {
      PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
      Ret = a_b.z * a_b.z + a_b.x * a_b.x;
      Ret = SQRTF(Ret);
      Ret = atan2f(Ret, a_b.y);
      pEm->ang_A0.x = -Ret;
      Ret = atan2f(a_b.z, a_b.x);
      pEm->ang_A0.y = Ret;
      pEm->ang_A0.z = 0.0;
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      cModel::partsWorldCalc(pEm);
      return;
    }
    pEm->pos_94.y = v15;
    EffInfo = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    v13 = (uint8_t *)EffInfo;
    if ( EffInfo )
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, EffInfo->h_type, EffInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = v13[0x34];
      pEm->Bomb_est_470 = v13[0x38];
      if ( pEm->type_101 == 3 )
      {
        pEm->flags_474 |= 1u;
        pEm->Bomb_eff_46F = v13[0x3C];
        pEm->Bomb_est_470 = v13[0x40];
      }
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
    }
    EffKindId_473 = pEm->EffKindId_473;
    *(_WORD *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    if ( pEm->type_101 != 3 )
    {
      pEm->be_flag_4 &= ~2u;
      pEm->hp_324 = 0;
      goto LABEL_23;
    }
    goto LABEL_47;
  }
  if ( (v1 & 0x40) != 0 )
  {
    v2 = pEm;
    if ( pEm->type_101 != 3 )
    {
      cEmMine::setFall(pEm);
      return;
    }
    goto LABEL_48;
  }
  x = pCross.x;
  y = pCross.y;
  pEm->Norm_ck_46C = 1;
  pEm->pos_94.x = x;
  z = pCross.z;
  pEm->pos_94.y = y;
  pEm->pos_94.z = z;
  EffectType = EatGetEffectType(v1);
  v7 = cEatMgr::getEffInfo(&EatMgr, EffectType);
  v8 = v7;
  if ( v7 )
  {
    if ( (v7->flag & 1) != 0 )
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, v7->h_type, v7->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
    pEm->Bomb_eff_46F = v8->m_type;
    pEm->Bomb_est_470 = v8->m_id;
    if ( pEm->type_101 == 3 )
    {
      pEm->flags_474 |= 1u;
      pEm->Bomb_eff_46F = v8->r_type;
      pEm->Bomb_est_470 = v8->r_id;
    }
    if ( (v8->flag & 1) != 0 )
    {
      *(_WORD *)&pEm->Bomb_seid_471 = 0x1701;
      pEm->Norm_ck_46C = 0;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      if ( pEm->type_101 != 3 )
      {
        pEm->be_flag_4 &= ~2u;
        pEm->hp_324 = 0;
LABEL_23:
        *(_DWORD *)&pEm->r_no_0_FC = 0x801;
        return;
      }
    }
    else
    {
      *(_WORD *)&pEm->Bomb_seid_471 = 0x1401;
      cEmMine_Snd(pEm);
      if ( pEm->type_101 != 3 )
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0x201;
        return;
      }
    }
    goto LABEL_47;
  }
  if ( GetWaterHeight(&pEm->pos_94, &Ret) && Ret >= (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Ret;
    v9 = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    v10 = (uint8_t *)v9;
    if ( v9 )
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, v9->h_type, v9->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = v10[0x34];
      pEm->Bomb_est_470 = v10[0x38];
      if ( pEm->type_101 == 3 )
      {
        pEm->flags_474 |= 1u;
        pEm->Bomb_eff_46F = v10[0x3C];
        pEm->Bomb_est_470 = v10[0x40];
      }
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(_WORD *)&pEm->Bomb_eff_46F = 0x3900;
    }
    v11 = pEm->EffKindId_473;
    *(_WORD *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, v11, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    if ( pEm->type_101 != 3 )
    {
      pEm->be_flag_4 &= ~2u;
      pEm->hp_324 = 0;
      goto LABEL_23;
    }
LABEL_47:
    v2 = pEm;
LABEL_48:
    cEmMine::setBomb(v2);
    return;
  }
  *(_DWORD *)&pEm->Bomb_eff_46F = 0x14013600;
  if ( pEm->type_101 == 3 )
    cEmMine::setBomb(pEm);
  else
    *(_DWORD *)&pEm->r_no_0_FC = 0x201;
  cEmMine_Snd(pEm);
  EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
}

//======================================================================
// SetMine
// FO: 0x001D25D0 | RVA: 0x001D31D0 | VA: 0x005D31D0 | address: VERIFIED
// 1.1.0 FO: 0x001D2700 | RVA: 0x001D3300 | VA: 0x005D3300 | code: same
// called by: cObjAdaBow::setAllow, cObjBow::setAllow, cObjMine::setBullet
//======================================================================
cEmMine *__cdecl SetMine(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pSpd, uint8_t type)
{
  cEmMine *Back; // esi
  float y; // edx
  float z; // eax
  float v9; // eax
  float v10; // ecx
  cEm *m_SightEm_368; // eax
  int id_100; // eax
  float tex_addr; // [esp+34h] [ebp-2Ch]
  float tex_addra; // [esp+34h] [ebp-2Ch]
  float tex_addrb; // [esp+34h] [ebp-2Ch]
  float tex_addrc; // [esp+34h] [ebp-2Ch]
  Vec a4; // [esp+38h] [ebp-28h] BYREF
  Vec a5; // [esp+44h] [ebp-1Ch] BYREF
  Vec src; // [esp+50h] [ebp-10h] BYREF

  Back = (cEmMine *)cManager_cEm_::createBack(&EmMgr, 0x5Fu);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  y = Back->pos_94.y;
  z = Back->pos_94.z;
  Back->pos_old_110.x = Back->pos_94.x;
  Back->pos_old_110.y = y;
  Back->pos_old_110.z = z;
  if ( !cModel::modelInit(Back, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetWeapon() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  Back->Lv_46D = pG->weapon_lv_power_4FC3;
  Back->type_101 = type;
  if ( !type && Back->Lv_46D >= 3u )
    Back->type_101 = 1;
  YarareInit(Back, 0.0, 0.0, -100.0, 300.0, 10.0, 1, 1u);
  cAtariInfo::init0(&Back->atari_2B4, 0.0, 0.0, 0.0, 150.0, 150.0, 150.0, 300.0, 1, 0x2000u, 0xAu);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  a5.z = 2000.0;
  *(_DWORD *)&Back->hp_324 = 0x3E80001;
  cLightInfo::init2(&Back->LightInfo_164, 0, 1, &a4, &a5, 4u);
  Back->be_flag_4 &= ~0x1000000u;
  Back->target_offset0_388.x = 0.0;
  Back->target_offset0_388.y = 0.0;
  Back->target_offset0_388.z = 0.0;
  Back->target_offset1_3F8.x = 0.0;
  Back->target_parts0_394 = 0;
  Back->target_offset1_3F8.y = 0.0;
  Back->target_parts1_404 = 0;
  Back->target_offset1_3F8.z = 0.0;
  cAtariInfo::setPriority(&Back->atari_2B4, PRI_LV3);
  Back->atari_2B4.m_flag_1A &= 0xFCFFu;
  Back->be_flag_4 &= ~0x10u;
  cEm::setStatus(Back, EM_STATUS_LOCKOFF);
  cEm::setStatus(Back, EM_STATUS_ASHLEY_NO_HELP);
  Back->Norm_460.x = 0.0;
  Back->Be_flg_408 = 0;
  Back->Norm_460.y = 1.0;
  Back->Norm_ck_46C = 0;
  Back->pEm_oya_414 = 0;
  Back->pEm_homing_41C = 0;
  Back->Norm_460.z = 0.0;
  Back->Homing_wait_428 = 3.0;
  Back->Homing_wait_428 = 1.0 - pG->deltaTime_70 + 3.0;
  Back->EffKindId_473 = 0x46;
  *(_DWORD *)&Back->Bomb_eff_46F = 0x14013600;
  if ( pSpd )
  {
    v9 = pSpd->y;
    v10 = pSpd->z;
    src.x = pSpd->x;
    src.y = v9;
    src.z = v10;
    if ( Back->type_101 == 1 )
      PSVECScale(&src, &src, 0.5);
  }
  else
  {
    src.x = fRand1_1() * 10.0 + 20.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    src.z = fRand1_1() * 10.0 + 350.0;
  }
  Back->Spd_42C = src;
  tex_addr = src.z * src.z + src.x * src.x;
  tex_addra = SQRTF(tex_addr);
  tex_addrb = atan2f(tex_addra, src.y);
  Back->ang_A0.x = -tex_addrb;
  tex_addrc = atan2f(src.z, src.x);
  Back->ang_A0.y = tex_addrc;
  Back->ang_A0.z = 0.0;
  RotMatrix(Back->mat_C, &Back->ang_A0);
  TransMatrix(Back->mat_C, &Back->pos_94);
  cModel::partsWorldCalc(Back);
  if ( Back->type_101 == 1 )
  {
    m_SightEm_368 = pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
    if ( m_SightEm_368 )
    {
      Back->pEm_homing_41C = m_SightEm_368;
      id_100 = m_SightEm_368->id_100;
      switch ( id_100 )
      {
        case 0x18:
        case 0x21:
        case 0x24:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2E:
        case 0x3B:
        case 0x3D:
          goto LABEL_19;
        default:
          if ( IsGanado(id_100) && Back->pEm_homing_41C->type_101 == 6 )
LABEL_19:
            Back->pEm_homing_41C = 0;
          break;
      }
    }
    else
    {
      emMineSearchEm(Back, 1u);
    }
  }
  if ( type == 2 || type == 3 )
  {
    Back->hp_324 = 0;
    *(_DWORD *)&Back->r_no_0_FC = 0x101;
  }
  else
  {
    *(_DWORD *)&Back->r_no_0_FC = 1;
  }
  EmMine_R1_move_tbl[Back->r_no_1_FD](Back);
  return Back;
}

//======================================================================
// dynInit_flt_8570E4_plusPi_6FCD90
// FO: 0x006FC190 | RVA: 0x006FCD90 | VA: 0x00AFCD90 | address: VERIFIED
// 1.1.0 FO: 0x006FD4E0 | RVA: 0x006FE0E0 | VA: 0x00AFE0E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570E4_plusPi_6FCD90()
{
  flt_8570E4 = flt_801688 + 3.141592741012573;
}
// 801688: using guessed type float flt_801688;
// 8570E4: using guessed type float flt_8570E4;

