// game/objMissile.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00330900 .. 0x003317B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *ObjMissile_R0_move_tbl[5])(cObjMissile *pObj) = // EXE VA 0x00C17814 (1.1.0: 0x00C1B02C) LIKELY
{
  &objMissile_R0_Set,
  &objMissile_R0_Parent,
  &objMissile_R0_FireWait,
  &objMissile_R0_Fire,
  &objMissile_R0_Lost
};

//======================================================================
// cObjMissile::move
// FO: 0x00330900 | RVA: 0x00331500 | VA: 0x00731500 | address: VERIFIED
// 1.1.0 FO: 0x003317F0 | RVA: 0x003323F0 | VA: 0x007323F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMissile::move(cObjMissile *this)
{
  cEm *pEm_oya;

  pEm_oya = this->pEm_oya_338;
  if ( pEm_oya && ((pEm_oya->be_flag_4 & 0x201) != 1 || pEm_oya->hp_324 <= 0) )
  {
    if ( this->pHit_350 )
    {
      cEmMgr::destroy(&EmMgr, this->pHit_350);
      this->pHit_350 = 0;
    }
    cObjMgr::destroy(&ObjMgr, this);
  }
  else
  {
    ObjMissile_R0_move_tbl[this->r_no_0_FC](this);
  }
}

//======================================================================
// objMissile_R0_Set
// FO: 0x00330980 | RVA: 0x00331580 | VA: 0x00731580 | address: VERIFIED
// 1.1.0 FO: 0x00331870 | RVA: 0x00332470 | VA: 0x00732470 | code: same
// called by: nobody found
//======================================================================
void objMissile_R0_Set(cObjMissile *pObj)
{
  pObj->matUpdate(pObj);
}

//======================================================================
// objMissile_R0_Parent
// FO: 0x003309A0 | RVA: 0x003315A0 | VA: 0x007315A0 | address: VERIFIED
// 1.1.0 FO: 0x00331890 | RVA: 0x00332490 | VA: 0x00732490 | code: same
// called by: nobody found
//======================================================================
void objMissile_R0_Parent(cObjMissile *pObj)
{
  cEm *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pObj->pEm_oya_338;
  mat = pObj->mat_C[0];
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pObj->oya_parts_33C);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])mat, ab);
    if ( !pObj->scale_mode_340 )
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
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_18;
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
LABEL_18:
        PSVECNormalize(&vec2, &vec2);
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
    PSMTXCopy(ab, (float (*)[4])mat);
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
}

//======================================================================
// objMissile_R0_FireWait
// FO: 0x00330CA0 | RVA: 0x003318A0 | VA: 0x007318A0 | address: VERIFIED
// 1.1.0 FO: 0x00331B90 | RVA: 0x00332790 | VA: 0x00732790 | code: same
// called by: nobody found
//======================================================================
void objMissile_R0_FireWait(cObjMissile *pObj)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pObj->pEm_oya_338;
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pObj->Timer_330 = 15.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 15.0;
    if ( pObj->type_101 != 1 )
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x32u, 4u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    ++pObj->r_no_2_FE;
  }
  if ( pObj->Timer_330 <= 0.0 )
    *(uint32_t *)&pObj->r_no_0_FC = 3;
  else
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
LABEL_10:
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pObj->oya_parts_33C);
    PSMTXConcat(PartsPtr->mat_C, pObj->mat_C, ab);
    if ( !pObj->scale_mode_340 )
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
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_27;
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
LABEL_27:
        PSVECNormalize(&vec2, &vec2);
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
    PSMTXCopy(ab, pObj->mat_C);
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
}

//======================================================================
// objMissile_R0_Lost
// FO: 0x00331050 | RVA: 0x00331C50 | VA: 0x00731C50 | address: VERIFIED
// 1.1.0 FO: 0x00331F40 | RVA: 0x00332B40 | VA: 0x00732B40 | code: same
// called by: nobody found
//======================================================================
void objMissile_R0_Lost(cObjMissile *pObj)
{
  pObj->be_flag_4 &= ~2u;
  if ( pObj->pHit_350 )
  {
    cEmMgr::destroy(&EmMgr, pObj->pHit_350);
    pObj->pHit_350 = 0;
  }
  cObjMgr::destroy(&ObjMgr, pObj);
}

//======================================================================
// cObjMissile::setParent
// FO: 0x003310A0 | RVA: 0x00331CA0 | VA: 0x00731CA0 | address: VERIFIED
// 1.1.0 FO: 0x00331F90 | RVA: 0x00332B90 | VA: 0x00732B90 | code: same
// called by: em3aRocketFire, em3a_R0_Init, em3dRocketFire, em3d_R0_Init
// call: __thiscall
//======================================================================
void cObjMissile::setParent(cObjMissile *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->pEm_oya_338 = pEm;
  this->oya_parts_33C = oya_parts;
  this->scale_mode_340 = mode;
  *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// cObjMissile::setFire
// FO: 0x003310E0 | RVA: 0x00331CE0 | VA: 0x00731CE0 | address: VERIFIED
// 1.1.0 FO: 0x00331FD0 | RVA: 0x00332BD0 | VA: 0x00732BD0 | code: same
// called by: em3aRocketFire, em3dRocketFire
// call: __thiscall
//======================================================================
void cObjMissile::setFire(cObjMissile *this, Vec *pTarget)
{
  this->Target_ok_354 = 0;
  if ( pTarget )
  {
    this->Target_344 = *pTarget;
    this->Target_ok_354 = 1;
  }
  *(uint32_t *)&this->r_no_0_FC = 2;
}

//======================================================================
// objMissileBomb
// FO: 0x00331140 | RVA: 0x00331D40 | VA: 0x00731D40 | address: VERIFIED
// 1.1.0 FO: 0x00332030 | RVA: 0x00332C30 | VA: 0x00732C30 | code: same
// called by: objMissile_R0_Fire
// call: void __usercall objMissileBomb(cObjMissile *pObj@<esi>, Vec *pPos@<eax>)
//======================================================================
void objMissileBomb(cObjMissile *pObj, Vec *pPos)
{
  if ( pObj->type_101 == 1 )
  {
    EstSet_0(0, 0xFFFFFFFF, pPos, 0, 2u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PlWepHitCheck2(0, &pObj->pos_old_110, &pObj->pos_old_110, WEP_HAND_GRENADE, 3u, 2000.0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, pPos, 0, 0x32u, 7u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(6u, 3u, &pObj->pos_94, 0, 0, pObj);
    PlWepHitCheck2(0, &pObj->pos_old_110, &pObj->pos_old_110, 0x12u, 3u, 8000.0);
  }
  if ( pObj->pHit_350 )
  {
    cEmMgr::destroy(&EmMgr, pObj->pHit_350);
    pObj->pHit_350 = 0;
  }
  if ( pG->curRoomId_4FAC == ROOM_R320 )
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
  *(uint32_t *)&pObj->r_no_0_FC = 4;
}

//======================================================================
// objMissile_R0_Fire
// FO: 0x00331240 | RVA: 0x00331E40 | VA: 0x00731E40 | address: VERIFIED
// 1.1.0 FO: 0x00332130 | RVA: 0x00332D30 | VA: 0x00732D30 | code: same
// called by: nobody found
//======================================================================
void objMissile_R0_Fire(cObjMissile *pObj)
{
  float y;
  float z;
  cEmHit *pHit;
  GLOBAL_WK *game;
  Vec *p_Spd;
  double v6;
  cEmHit *pHit2;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
  Vec b;
  Vec a;
  Vec src;

  if ( !pObj->r_no_2_FE )
  {
    pObj->pos_94.x = pObj->mat_C[0][3];
    pObj->pos_94.y = pObj->mat_C[1][3];
    pObj->pos_94.z = pObj->mat_C[2][3];
    y = pObj->pos_94.y;
    z = pObj->pos_94.z;
    pObj->pos_old_110.x = pObj->pos_94.x;
    pObj->pos_old_110.y = y;
    pObj->pos_old_110.z = z;
    Matrix2AxisAngle(pObj->mat_C, &pObj->ang_A0);
    pHit = pObj->pHit_350;
    if ( pHit )
      pHit->hp_324 = 1;
    if ( pObj->Target_ok_354 )
    {
      PSVECSubtract(&pObj->Target_344, &pObj->pos_94, &src);
      src2 = src.z * src.z + src.x * src.x;
      sqrtfRet = SQRTF(src2);
      atan2fRet = atan2f(sqrtfRet, src.y);
      pObj->ang_A0.x = -atan2fRet;
      atan2fRet2 = atan2f(src.z, src.x);
      pObj->ang_A0.y = atan2fRet2;
      pObj->ang_A0.z = 0.0;
      RotMatrix(pObj->mat_C, &pObj->ang_A0);
      TransMatrix(pObj->mat_C, &pObj->pos_94);
    }
    pObj->Timer_330 = 90.0;
    game = pG;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 90.0;
    pObj->Timer2_334 = 3.0;
    pObj->Timer2_334 = 1.0 - game->deltaTime_70 + 3.0;
    if ( pObj->type_101 == 1 )
    {
      p_Spd = &pObj->Spd_358;
      pObj->Spd_358.x = 0.0;
      pObj->Spd_358.y = 0.0;
      v6 = 150.0;
    }
    else
    {
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x32u, 5u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      SndCall(6u, 2u, &pObj->pos_94, 0, 0, pObj);
      p_Spd = &pObj->Spd_358;
      pObj->Spd_358.x = 0.0;
      pObj->Spd_358.y = 0.0;
      v6 = 300.0;
    }
    pObj->Spd_358.z = v6;
    PSMTXMultVecSR(pObj->mat_C, p_Spd, p_Spd);
    pObj->pEm_oya_338 = 0;
    ++pObj->r_no_2_FE;
  }
  PSVECScale(&pObj->Spd_358, &b, pG->deltaTime_70);
  PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
  PSVECScale(&pObj->Spd_358, &pObj->Spd_358, 1.1);
  if ( pObj->Timer2_334 <= 0.0 )
  {
    if ( cSatMgr::hitCheck(&EatMgr, &pObj->pos_old_110, &pObj->pos_94, &a, 0, (SAT_TYPE)0, 0) )
    {
      PSVECSubtract(&pObj->pos_old_110, &pObj->pos_94, &src);
      if ( 0.0 != src.x )
        goto LABEL_25;
      if ( 0.0 == src.y && 0.0 == src.z )
        goto LABEL_27;
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
      {
        src.z = 0.0;
        src.y = 0.0;
        src.x = 0.0;
      }
      else
      {
LABEL_25:
        PSVECNormalize(&src, &src);
      }
      PSVECScale(&src, &src, 300.0);
      PSVECAdd(&a, &src, &a);
      objMissileBomb(pObj, &a);
      return;
    }
  }
  else
  {
    pObj->Timer2_334 = pObj->Timer2_334 - pG->deltaTime_70;
  }
  if ( pObj->type_101 == 1 )
  {
    if ( !EmAtkLineHitCk(&pObj->pos_old_110, &pObj->pos_94, &a, &src, 0) )
    {
      pHit2 = pObj->pHit_350;
      if ( pHit2 && cEmHit::ckDmgWeapon(pHit2) )
      {
        objMissileBomb(pObj, &pObj->pos_94);
        return;
      }
      goto LABEL_28;
    }
LABEL_27:
    objMissileBomb(pObj, &a);
    return;
  }
LABEL_28:
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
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
  if ( pObj->Timer_330 <= 0.0 )
    *(uint32_t *)&pObj->r_no_0_FC = 4;
  else
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
}

//======================================================================
// SetHeliMissile
// FO: 0x003317B0 | RVA: 0x003323B0 | VA: 0x007323B0 | address: VERIFIED
// 1.1.0 FO: 0x003326A0 | RVA: 0x003332A0 | VA: 0x007332A0 | code: same
// called by: em3aRocketFire, em3a_R0_Init, em3dRocketFire, em3d_R0_Init
//======================================================================
cObjMissile *SetHeliMissile(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type)
{
  cObjMissile *objMissile;
  cObjMissile *objMissile2;
  Vec *p_pos;
  float y;
  float z;
  Vec *p_ang;
  cEmHit *emHit;
  Vec vec2;
  Vec vec3;

  objMissile = (cObjMissile *)cManager_cObj_::create(&ObjMgr, 0x38);
  objMissile2 = objMissile;
  if ( !objMissile )
    return 0;
  if ( !cModel::modelInit(objMissile, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, objMissile2);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 5000.0;
  vec3.y = 5000.0;
  vec3.z = 5000.0;
  cLightInfo::init2(&objMissile2->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  cAtariInfo::init0(&objMissile2->atari_2B4, 0.0, 1000.0, -700.0, 350.0, 700.0, 700.0, 1000.0, 0, 2u, 0);
  objMissile2->atari_2B4.m_flag_1A &= ~0x100u;
  objMissile2->atari_2B4.m_flag_1A &= ~0x200u;
  p_pos = &objMissile2->pos_94;
  if ( pPos )
  {
    p_pos->x = pPos->x;
    objMissile2->pos_94.y = pPos->y;
    objMissile2->pos_94.z = pPos->z;
  }
  else
  {
    p_pos->x = 0.0;
    objMissile2->pos_94.y = 0.0;
    objMissile2->pos_94.z = 0.0;
  }
  y = objMissile2->pos_94.y;
  objMissile2->pos_old_110.x = p_pos->x;
  z = objMissile2->pos_94.z;
  objMissile2->pos_old_110.y = y;
  objMissile2->pos_old_110.z = z;
  p_ang = &objMissile2->ang_A0;
  if ( pAng )
  {
    p_ang->x = pAng->x;
    objMissile2->ang_A0.y = pAng->y;
    objMissile2->ang_A0.z = pAng->z;
  }
  else
  {
    p_ang->x = 0.0;
    objMissile2->ang_A0.y = 0.0;
    objMissile2->ang_A0.z = 0.0;
  }
  objMissile2->type_101 = type;
  objMissile2->pHit_350 = 0;
  if ( objMissile2->type_101 == 1 )
  {
    emHit = SetEmHit(
            (uint32_t)pG->pCore_48 + pG->pCore_48[8],
            (uint32_t)pG->pCore_48 + pG->pCore_48[9],
            &objMissile2->pos_94,
            &objMissile2->ang_A0,
            1u);
    objMissile2->pHit_350 = emHit;
    if ( emHit )
    {
      emHit->hp_324 = 0;
      YarareInitCube(objMissile2->pHit_350, 0.0, -300.0, -300.0, 300.0, 600.0, 600.0, 1, 5u);
      cEmHit::setParent(objMissile2->pHit_350, (cEm *)objMissile2, 0, 0);
    }
  }
  *(uint32_t *)&objMissile2->r_no_0_FC = 0;
  return objMissile2;
}

