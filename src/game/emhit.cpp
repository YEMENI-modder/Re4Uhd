// game/emhit.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x001AF200 .. 0x006FC150

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmHit_R0_move_tbl[2])(cEmHit *pEm) = { &emHit_R0_Init, &emHit_R0_Move }; // EXE VA 0x00C005B4 (1.1.0: 0x00C015B4) LIKELY
void (__cdecl *EmHit_R1_move_tbl[4])(cEmHit *pEm) = { &emHit_R1_Set, &emHit_R1_Parent, &emHit_R1_Break, &emHit_R1_Beetle }; // EXE VA 0x00C005C4 (1.1.0: 0x00C015C4) LIKELY
float flt_8015D8 = 1.5707964; // weak | EXE VA 0x00C005D8 (1.1.0: 0x00C015D8) VERIFIED
float flt_8570DC; // weak | EXE VA 0x00C5385C (1.1.0: 0x00C570DC) VERIFIED

//======================================================================
// cEmHit::cEmHit_0
// FO: 0x001AF200 | RVA: 0x001AFE00 | VA: 0x005AFE00 | address: VERIFIED
// 1.1.0 FO: 0x001AF330 | RVA: 0x001AFF30 | VA: 0x005AFF30 | code: same
// called by: nobody found
//======================================================================
cEmHit *__thiscall cEmHit::cEmHit_0(cEmHit *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmHit::`vftable';
  return this;
}

//======================================================================
// cEmHit::cEmHit_dtor_0
// FO: 0x001AF240 | RVA: 0x001AFE40 | VA: 0x005AFE40 | address: VERIFIED
// 1.1.0 FO: 0x001AF370 | RVA: 0x001AFF70 | VA: 0x005AFF70 | code: same
// GameCube name: cEmHit::~cEmHit
// called by: nobody found
//======================================================================
void __thiscall cEmHit::cEmHit_dtor_0(cEmHit *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmHit::cEmHit_dtor
// FO: 0x001AF260 | RVA: 0x001AFE60 | VA: 0x005AFE60 | address: VERIFIED
// 1.1.0 FO: 0x001AF390 | RVA: 0x001AFF90 | VA: 0x005AFF90 | code: same
// GameCube name: cEmHit::~cEmHit
// called by: nobody found
//======================================================================
cEmHit *__thiscall cEmHit::cEmHit_dtor(cEmHit *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emHitDmCk
// FO: 0x001CC9F0 | RVA: 0x001CD5F0 | VA: 0x005CD5F0 | address: VERIFIED
// 1.1.0 FO: 0x001CCB20 | RVA: 0x001CD720 | VA: 0x005CD720 | code: same
// called by: cEmHit::move
//======================================================================
void __usercall emHitDmCk(cEmHit *pEm@<eax>)
{
  uint8_t m_Wep_6; // cl

  pEm->Status_414 = 0;
  if ( !pEm->m_DmgInfo_328.m_Flag_4 )
  {
    pEm->m_DmgInfo_328.m_Wep_6 = 0;
    return;
  }
  m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
  pEm->m_DmgInfo_328.m_Flag_4 = 0;
  if ( m_Wep_6 != 0x14
    && m_Wep_6 != 0x16
    && m_Wep_6 != 0x17
    && m_Wep_6 != 0x2A
    && m_Wep_6 != 0xE
    && m_Wep_6 != 0x19
    && m_Wep_6 != 0x1F
    && m_Wep_6 != 0x20 )
  {
    pEm->m_DmgInfo_328.m_Timer_5 = 1;
    if ( m_Wep_6 == 0x10 )
      pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
    if ( pEm->type_101 != 1 )
    {
      if ( pEm->type_101 == 2 )
      {
        pEm->hp_324 = 0;
        return;
      }
      if ( pEm->type_101 != 3 )
      {
        pEm->hp_324 = 0;
        pEm->Status_414 = 1;
        *(_DWORD *)&pEm->r_no_0_FC = 0x201;
        return;
      }
    }
    pEm->Status_414 = 1;
  }
}

//======================================================================
// cEmHit::move
// FO: 0x001CCAC0 | RVA: 0x001CD6C0 | VA: 0x005CD6C0 | address: VERIFIED
// 1.1.0 FO: 0x001CCBF0 | RVA: 0x001CD7F0 | VA: 0x005CD7F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmHit::move(cEmHit *this)
{
  int v1; // eax
  int v2; // ecx

  this->Status_414 = 0;
  emHitDmCk(this);
  v2 = *(unsigned __int8 *)(v1 + 0xFC);
  *(_DWORD *)(v1 + 4) &= ~0x4000u;
  EmHit_R0_move_tbl[v2]((cEmHit *)v1);
}
// 1CD801: variable 'v1' is possibly undefined

//======================================================================
// emHit_R0_Init
// FO: 0x001CCB00 | RVA: 0x001CD700 | VA: 0x005CD700 | address: VERIFIED
// 1.1.0 FO: 0x001CCC30 | RVA: 0x001CD830 | VA: 0x005CD830 | code: same
// called by: nobody found
//======================================================================
void __cdecl emHit_R0_Init(cEmHit *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emHit_R0_Move
// FO: 0x001CCB20 | RVA: 0x001CD720 | VA: 0x005CD720 | address: VERIFIED
// 1.1.0 FO: 0x001CCC50 | RVA: 0x001CD850 | VA: 0x005CD850 | code: same
// called by: nobody found
//======================================================================
void __cdecl emHit_R0_Move(cEmHit *pEm)
{
  EmHit_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emHit_R1_Set
// FO: 0x001CCB50 | RVA: 0x001CD750 | VA: 0x005CD750 | address: VERIFIED
// 1.1.0 FO: 0x001CCC80 | RVA: 0x001CD880 | VA: 0x005CD880 | code: same
// called by: nobody found
//======================================================================
void __cdecl emHit_R1_Set(cEmHit *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emHit_R1_Parent
// FO: 0x001CCBD0 | RVA: 0x001CD7D0 | VA: 0x005CD7D0 | address: VERIFIED
// 1.1.0 FO: 0x001CCD00 | RVA: 0x001CD900 | VA: 0x005CD900 | code: same
// called by: nobody found
//======================================================================
void __cdecl emHit_R1_Parent(cEmHit *pEm)
{
  cEm *pEm_oya_418; // ebx
  float *v2; // edi
  cParts *PartsPtr; // eax
  Vec src; // [esp+Ch] [ebp-58h] BYREF
  Vec unit; // [esp+18h] [ebp-4Ch] BYREF
  Vec v6; // [esp+24h] [ebp-40h] BYREF
  float ab[3][4]; // [esp+30h] [ebp-34h] BYREF

  pEm_oya_418 = pEm->pEm_oya_418;
  v2 = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya_418 && pEm_oya_418->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_418, pEm->oya_parts_41C);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])v2, ab);
    if ( !pEm->oya_scale_420 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      v6.x = ab[0][2];
      v6.y = ab[1][2];
      v6.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != v6.x || 0.0 != v6.y )
        goto LABEL_18;
      if ( 0.0 == v6.z )
        v6.z = 1.0;
      if ( 0.0 == v6.z )
      {
        v6.z = 0.0;
        v6.y = 0.0;
        v6.x = 0.0;
      }
      else
      {
LABEL_18:
        PSVECNormalize(&v6, &v6);
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = v6.x;
      ab[1][2] = v6.y;
      ab[2][2] = v6.z;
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
}

//======================================================================
// emHit_R1_Break
// FO: 0x001CCED0 | RVA: 0x001CDAD0 | VA: 0x005CDAD0 | address: VERIFIED
// 1.1.0 FO: 0x001CD000 | RVA: 0x001CDC00 | VA: 0x005CDC00 | code: same
// called by: nobody found
//======================================================================
void __cdecl emHit_R1_Break(cEmHit *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    pEm->Status_414 = 1;
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emHit_R1_Beetle
// FO: 0x001CCF20 | RVA: 0x001CDB20 | VA: 0x005CDB20 | address: VERIFIED
// 1.1.0 FO: 0x001CD050 | RVA: 0x001CDC50 | VA: 0x005CDC50 | code: same
// called by: nobody found
//======================================================================
void __cdecl emHit_R1_Beetle(cEmHit *pEm)
{
  double v2; // st7
  float a1; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->beetleMotData_644[0], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->hp_324 <= 0 )
        goto LABEL_11;
      a1 = Muku(&pPL->pos_94, &pEm->pos_94, pEm->ang_A0.y, 3.1415927);
      v2 = a1;
      if ( a1 < 0.0 )
      {
        a1b = -v2;
        v2 = a1b;
      }
      if ( v2 >= 0.52359879 || pEm->l_pl_378 >= 2250000.0 )
        goto LABEL_18;
      ++pEm->r_no_2_FE;
      pEm->hp_324 = 0;
      cModel::partsWorldCalc(pEm);
      return;
    case 2u:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->beetleMotData_644[1], 0, 0, (MOTION_FLAGS_mb)1u, 31.0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      if ( MotionMove(pEm, 0) )
        goto LABEL_11;
      goto LABEL_18;
    case 4u:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->beetleMotData_644[2], 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      pEm->Spd_62C.x = 0.0;
      pEm->Spd_62C.y = 10.0;
      pEm->Spd_62C.z = 10.0;
      PSMTXMultVecSR(pEm->mat_C, &pEm->Spd_62C, &pEm->Spd_62C);
      pEm->Timer_40C = 300.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 300.0;
      ++pEm->r_no_2_FE;
      goto LABEL_13;
    case 5u:
LABEL_13:
      PSVECAdd(&pEm->pos_94, &pEm->Spd_62C, &pEm->pos_94);
      pEm->Spd_62C.y = pEm->Spd_62C.y * 0.8999999761581421 + 4.0;
      pEm->Spd_62C.z = 0.8999999761581421 * pEm->Spd_62C.z + 4.0;
      MotionMove(pEm, 0);
      if ( pEm->Timer_40C <= 0.0 )
      {
        a1c = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        pEm->invisible_factor_154 = a1c;
        if ( a1c > 0.0 )
        {
LABEL_18:
          cModel::partsWorldCalc(pEm);
        }
        else
        {
          pEm->be_flag_4 &= ~2u;
          pEm->invisible_factor_154 = 0.0;
LABEL_11:
          ++pEm->r_no_2_FE;
          cModel::partsWorldCalc(pEm);
        }
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        cModel::partsWorldCalc(pEm);
      }
      return;
    default:
      goto LABEL_18;
  }
}

//======================================================================
// emHitYarareInit
// FO: 0x001CD270 | RVA: 0x001CDE70 | VA: 0x005CDE70 | address: VERIFIED
// 1.1.0 FO: 0x001CD3A0 | RVA: 0x001CDFA0 | VA: 0x005CDFA0 | code: same
// called by: SetEmHit
//======================================================================
void __usercall emHitYarareInit(cEmHit *pEm@<eax>)
{
  float extent; // [esp+14h] [ebp-10h]
  float v2; // [esp+20h] [ebp-4h]
  float w; // [esp+20h] [ebp-4h]

  v2 = pEm->Size_z_640 * 0.5 + 50.0;
  extent = v2;
  w = 0.5 * pEm->Size_x_638 + 50.0;
  YarareInitCube(pEm, 0.0, 0.0, 0.0, w, pEm->Size_y_63C, extent, 0, 1u);
}

//======================================================================
// cEmHit::setEff
// FO: 0x001CD2F0 | RVA: 0x001CDEF0 | VA: 0x005CDEF0 | address: VERIFIED
// 1.1.0 FO: 0x001CD420 | RVA: 0x001CE020 | VA: 0x005CE020 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmHit::setEff(cEmHit *this, uint8_t eff_id)
{
  this->Eff_id_650 = eff_id;
}

//======================================================================
// cEmHit::ckStatus
// FO: 0x001CD310 | RVA: 0x001CDF10 | VA: 0x005CDF10 | address: VERIFIED
// 1.1.0 FO: 0x001CD440 | RVA: 0x001CE040 | VA: 0x005CE040 | code: same
// called by: R20cExecShootMain, R20cMain, R213ChainDamageCheck, R213SuMove, R217Main, R21aFallRoofMove, R21bMain, R238SuMove (+25 more)
//======================================================================
uint32_t __thiscall cEmHit::ckStatus(cEmHit *this)
{
  return this->Status_414;
}

//======================================================================
// cEmHit::ckDmgWeapon
// FO: 0x001CD320 | RVA: 0x001CDF20 | VA: 0x005CDF20 | address: VERIFIED
// 1.1.0 FO: 0x001CD450 | RVA: 0x001CE050 | VA: 0x005CE050 | code: same
// called by: Obj41DmCk, obj14DmCk, obj15DmCk, obj43DmCk, objMissile_R0_Fire, r223_bombHitWatch_451F00, r301_checkRockWall, r406_checkRockWall
//======================================================================
uint32_t __thiscall cEmHit::ckDmgWeapon(cEmHit *this)
{
  if ( this->Status_414 )
    return this->m_DmgInfo_328.m_Wep_6;
  else
    return 0;
}

//======================================================================
// cEmHit::clearDmgWeapon
// FO: 0x001CD340 | RVA: 0x001CDF40 | VA: 0x005CDF40 | address: VERIFIED
// 1.1.0 FO: 0x001CD470 | RVA: 0x001CE070 | VA: 0x005CE070 | code: same
// called by: obj15DmCk, obj43DmCk
//======================================================================
void __thiscall cEmHit::clearDmgWeapon(cEmHit *this)
{
  this->Status_414 = 0;
}

//======================================================================
// cEmHit::setParent
// FO: 0x001CD350 | RVA: 0x001CDF50 | VA: 0x005CDF50 | address: VERIFIED
// 1.1.0 FO: 0x001CD480 | RVA: 0x001CE080 | VA: 0x005CE080 | code: same
// called by: R205Init, R21aInit, R21bInit, R332Init, R354Init, R356Init, R51e_LeonVsSaddler_setup_3C8CC0, SetHeliMissile (+9 more)
//======================================================================
void __thiscall cEmHit::setParent(cEmHit *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->pEm_oya_418 = pEm;
  this->oya_parts_41C = oya_parts;
  this->oya_scale_420 = mode;
  *(_DWORD *)&this->r_no_0_FC = 0x101;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
}

//======================================================================
// cEmHit::setBeetle
// FO: 0x001CD3A0 | RVA: 0x001CDFA0 | VA: 0x005CDFA0 | address: VERIFIED
// 1.1.0 FO: 0x001CD4D0 | RVA: 0x001CE0D0 | VA: 0x005CE0D0 | code: same
// called by: R106Init, R11fInit, R128Init, R137Init, R225Init, R31bInit, R507Init, R50bInit
//======================================================================
void __thiscall cEmHit::setBeetle(cEmHit *this, uint16_t *mot1, uint16_t *mot2, uint16_t *mot3)
{
  this->beetleMotData_644[0] = mot1;
  this->beetleMotData_644[1] = mot2;
  this->beetleMotData_644[2] = mot3;
  if ( mot1 && mot2 )
  {
    if ( mot3 )
    {
      YarareInitCube(this, 0.0, 0.0, 0.0, 50.0, 100.0, 100.0, 1, 1u);
      this->hp_324 = 1;
      *(_DWORD *)&this->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// SetEmHit
// FO: 0x001CD440 | RVA: 0x001CE040 | VA: 0x005CE040 | address: VERIFIED
// 1.1.0 FO: 0x001CD570 | RVA: 0x001CE170 | VA: 0x005CE170 | code: same
// called by: R106Init, R11fInit, R128Init, R137Init, R205Init, R20cExecShootInit, R20cInit, R213StatusSetChain (+44 more)
//======================================================================
cEmHit *__cdecl SetEmHit(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type)
{
  cEmHit *v5; // esi
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  v5 = (cEmHit *)cManager_cEm_::create(&EmMgr, 0x5Du);
  if ( !v5 )
    return 0;
  if ( pPos )
    v5->pos_94 = *pPos;
  if ( pAng )
    v5->ang_A0 = *pAng;
  if ( !cModel::modelInit(v5, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetEmHit() failed.");
    cEmMgr::destroy(&EmMgr, v5);
    return 0;
  }
  v5->type_101 = type;
  EtcSetAddAmb(v5, ETC_AMB_HIT);
  v5->Size_x_638 = 200.0;
  v5->Size_y_63C = 200.0;
  v5->Size_z_640 = 200.0;
  v5->Eff_id_650 = 0xFF;
  cAtariInfo::init0(&v5->atari_2B4, 0.0, 0.0, 0.0, 700.0, 400.0, 500.0, 500.0, 0, 2u, 0);
  cAtariInfo::setPriority(&v5->atari_2B4, PRI_LV3);
  v5->atari_2B4.m_flag_1A &= 0xFCFFu;
  emHitYarareInit(v5);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  *(_DWORD *)&v5->hp_324 = 0x3E803E8;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  v5->target_offset0_388.x = 0.0;
  v5->target_offset0_388.y = 0.0;
  v5->target_offset0_388.z = 0.0;
  v5->target_parts0_394 = 0;
  v5->target_offset1_3F8.x = 0.0;
  v5->target_parts1_404 = 0;
  v5->target_offset1_3F8.y = 0.0;
  v5->target_offset1_3F8.z = 0.0;
  cEm::setStatus(v5, EM_STATUS_LOCKOFF);
  cEm::setStatus(v5, EM_STATUS_ASHLEY_NO_HELP);
  v5->be_flag_4 &= 0xFEFFFFEF;
  v5->Be_flg_408 = 0;
  v5->Status_414 = 0;
  v5->pEm_oya_418 = 0;
  v5->oya_parts_41C = 0;
  v5->oya_scale_420 = 0;
  *(_DWORD *)&v5->r_no_0_FC = 1;
  return v5;
}

//======================================================================
// dynInit_flt_8570DC_plusPi_6FCD50
// FO: 0x006FC150 | RVA: 0x006FCD50 | VA: 0x00AFCD50 | address: VERIFIED
// 1.1.0 FO: 0x006FD4A0 | RVA: 0x006FE0A0 | VA: 0x00AFE0A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570DC_plusPi_6FCD50()
{
  flt_8570DC = flt_8015D8 + 3.141592741012573;
}
// 8015D8: using guessed type float flt_8015D8;
// 8570DC: using guessed type float flt_8570DC;

