// game/obj1d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00325EE0 .. 0x003269B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj1d_R1_move_tbl[4])(cObjChain *pObj) = { &obj1d_R1_Set, &obj1d_R1_LostWait, &obj1d_R1_Lost, &obj1d_R1_Parent }; // EXE VA 0x00C175C4 (1.1.0: 0x00C1ADDC) LIKELY

//======================================================================
// obj1d_R1_Set
// FO: 0x00325EE0 | RVA: 0x00326AE0 | VA: 0x00726AE0 | address: VERIFIED
// 1.1.0 FO: 0x00326DD0 | RVA: 0x003279D0 | VA: 0x007279D0 | code: same
// called by: nobody found
//======================================================================
void obj1d_R1_Set(cObjChain *pObj)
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
// obj1d_R1_LostWait
// FO: 0x00325F60 | RVA: 0x00326B60 | VA: 0x00726B60 | address: VERIFIED
// 1.1.0 FO: 0x00326E50 | RVA: 0x00327A50 | VA: 0x00727A50 | code: same
// called by: nobody found
//======================================================================
void obj1d_R1_LostWait(cObjChain *pObj)
{
  float v1;
  float pos2d[2];
  float pos2d_8;

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pObj->Timer_330 = 90.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 90.0;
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
      *(uint32_t *)&pObj->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
  }
  GetScreenPos(pObj->pos_94, (Vec *)pos2d);
  if ( pos2d_8 > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1d_R1_Lost
// FO: 0x003260F0 | RVA: 0x00326CF0 | VA: 0x00726CF0 | address: VERIFIED
// 1.1.0 FO: 0x00326FE0 | RVA: 0x00327BE0 | VA: 0x00727BE0 | code: same
// called by: nobody found
//======================================================================
void obj1d_R1_Lost(cObjChain *pObj)
{
  if ( !pObj->r_no_2_FE )
  {
    pObj->be_flag_4 &= 0xFFFFFFDD;
    pObj->r_no_2_FE = 1;
    cObjMgr::destroy(&ObjMgr, pObj);
  }
}

//======================================================================
// obj1d_R1_Parent
// FO: 0x00326120 | RVA: 0x00326D20 | VA: 0x00726D20 | address: VERIFIED
// 1.1.0 FO: 0x00327010 | RVA: 0x00327C10 | VA: 0x00727C10 | code: same
// called by: nobody found
//======================================================================
void obj1d_R1_Parent(cObjChain *pObj)
{
  cEm *pEm_oya;
  float *mat;
  float *v3;
  double v4;
  const float *m;
  Quaternion q;
  Quaternion v7;
  Quaternion r;
  Vec vec;
  Vec pos2;
  Vec dst;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];
  float ab2[3][4];

  pEm_oya = pObj->pEm_oya_338;
  mat = pObj->mat_C[0];
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    m = cModel::getPartsPtr(pEm_oya, pObj->Parts1_33C)->mat_C[0];
    PSMTXConcat((const float (*)[4])m, (const float (*)[4])mat, ab);
    v3 = cModel::getPartsPtr(pEm_oya, pObj->Parts2_340)->mat_C[0];
    PSMTXConcat((const float (*)[4])v3, (const float (*)[4])mat, ab2);
    if ( (pObj->Be_flg_32C & 2) == 0 )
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
      v4 = 0.0;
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
        v4 = 0.0;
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
      src.x = ab2[0][0];
      src.y = ab2[1][0];
      src.z = ab2[2][0];
      unit.x = ab2[0][1];
      unit.y = ab2[1][1];
      unit.z = ab2[2][1];
      vec2.x = ab2[0][2];
      vec2.y = ab2[1][2];
      vec2.z = ab2[2][2];
      if ( v4 == ab2[0][0] && v4 == ab2[1][0] && v4 == ab2[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_33;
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
LABEL_33:
        PSVECNormalize(&vec2, &vec2);
      }
      ab2[0][0] = src.x;
      ab2[1][0] = src.y;
      ab2[2][0] = src.z;
      ab2[0][1] = unit.x;
      ab2[1][1] = unit.y;
      ab2[2][1] = unit.z;
      ab2[0][2] = vec2.x;
      ab2[1][2] = vec2.y;
      ab2[2][2] = vec2.z;
    }
    C_QUATMtx(&r, ab);
    C_QUATMtx(&v7, ab2);
    C_QUATSlerp(&r, &v7, &q, 0.5);
    PSMTXQuat((float (*)[4])mat, &q);
    PSMTXMultVec((const float (*)[4])m, &pObj->Offset1_344, &dst);
    PSMTXMultVec((const float (*)[4])v3, &pObj->Offset2_350, &pos2);
    PosToPos(&dst, &pos2, &vec, 0.5);
    TransMatrix((float (*)[4])mat, &vec);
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
// cObjChain::setParent
// FO: 0x00326740 | RVA: 0x00327340 | VA: 0x00727340 | address: VERIFIED
// 1.1.0 FO: 0x00327630 | RVA: 0x00328230 | VA: 0x00728230 | code: same
// called by: AdaRibbonSet, em10BeltSet, em10ChainSet, em2bChainSet, pl0fLongRopeSet
// call: __thiscall
//======================================================================
void cObjChain::setParent(cObjChain *this, cEm *pEm, uint32_t parts1, Vec *pPos1, uint32_t mode)
{
  this->pEm_oya_338 = pEm;
  this->Parts1_33C = parts1;
  this->Parts2_340 = parts1;
  this->Offset1_344 = *pPos1;
  this->Offset2_350 = *pPos1;
  if ( mode )
    this->Be_flg_32C |= 2u;
  else
    this->Be_flg_32C &= ~2u;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjChain::setParent2
// FO: 0x003267F0 | RVA: 0x003273F0 | VA: 0x007273F0 | address: VERIFIED
// 1.1.0 FO: 0x003276E0 | RVA: 0x003282E0 | VA: 0x007282E0 | code: same
// called by: Em2bShortRopeSet, em2bShortRopeSet
// call: __thiscall
//======================================================================
void cObjChain::setParent2(
        cObjChain *this,
        cEm *pEm,
        uint32_t parts1,
        Vec *pPos1,
        uint32_t parts2,
        Vec *pPos2,
        uint32_t mode)
{
  this->pEm_oya_338 = pEm;
  this->Parts2_340 = parts2;
  this->Parts1_33C = parts1;
  this->Offset1_344 = *pPos1;
  this->Offset2_350 = *pPos2;
  if ( mode )
    this->Be_flg_32C |= 2u;
  else
    this->Be_flg_32C &= ~2u;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjChain::setChain
// FO: 0x003268A0 | RVA: 0x003274A0 | VA: 0x007274A0 | address: VERIFIED
// 1.1.0 FO: 0x00327790 | RVA: 0x00328390 | VA: 0x00728390 | code: same
// called by: AdaRibbonSet, Em2bShortRopeSet, R213StatusSetChain, em10BeltSet, em10ChainSet, em2bChainSet, em2bShortRopeSet, pl0fLongRopeSet
// call: __thiscall
//======================================================================
void cObjChain::setChain(cObjChain *this, CLOTH_INFO *pCloth)
{
  this->pCloth_35C = pCloth;
  if ( pCloth )
    PenClothSet((cEm *)this, pCloth, 100.0);
}

//======================================================================
// cObjChain::chainMove
// FO: 0x003268E0 | RVA: 0x003274E0 | VA: 0x007274E0 | address: VERIFIED
// 1.1.0 FO: 0x003277D0 | RVA: 0x003283D0 | VA: 0x007283D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjChain::chainMove(cObjChain *this)
{
  CLOTH_INFO *pCloth;

  pCloth = this->pCloth_35C;
  if ( pCloth )
  {
    PenClothMove(this, pCloth, 0);
    this->be_flag_4 &= 0xFF1FFFFF;
  }
}

//======================================================================
// cObjChain::move
// FO: 0x00326910 | RVA: 0x00327510 | VA: 0x00727510 | address: VERIFIED
// 1.1.0 FO: 0x00327800 | RVA: 0x00328400 | VA: 0x00728400 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjChain::move(cObjChain *this)
{
  cEm *pEm_oya;
  CLOTH_INFO *pCloth;

  pEm_oya = this->pEm_oya_338;
  if ( !pEm_oya || (pEm_oya->be_flag_4 & 0x201) == 1 )
  {
    if ( this->Motion_1D8.fcvDataPtr_0 )
      MotionMove(this, 0);
    Obj1d_R1_move_tbl[this->r_no_1_FD](this);
    if ( (this->be_flag_4 & 0x201) == 1 )
    {
      pCloth = this->pCloth_35C;
      if ( pCloth )
      {
        PenClothMove(this, pCloth, 0);
        this->be_flag_4 &= 0xFF1FFFFF;
      }
    }
  }
  else
  {
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// SetChain
// FO: 0x003269B0 | RVA: 0x003275B0 | VA: 0x007275B0 | address: VERIFIED
// 1.1.0 FO: 0x003278A0 | RVA: 0x003284A0 | VA: 0x007284A0 | code: same
// called by: AdaRibbonSet, Em2bShortRopeSet, R213StatusSetChain, em10BeltSet, em10ChainSet, em2bChainSet, em2bShortRopeSet, pl0fLongRopeSet
//======================================================================
cObjChain *SetChain(cModelData *bin, uint32_t tpl, Vec *pos, Vec *ang)
{
  cObjChain *Back;
  cObjChain *objChain;
  Vec vec2;
  Vec vec3;

  Back = (cObjChain *)cManager_cObj_::createBack(&ObjMgr, 0x1D);
  objChain = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetChain() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, objChain);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  objChain->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 100000.0;
  cLightInfo::init2(&objChain->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  objChain->pos_94 = *pos;
  objChain->pos_old_110 = *pos;
  objChain->ang_A0 = *ang;
  objChain->pEm_oya_338 = 0;
  objChain->Parts1_33C = 0;
  objChain->Parts2_340 = 0;
  objChain->pCloth_35C = 0;
  *(uint32_t *)&objChain->r_no_0_FC = 1;
  Obj1d_R1_move_tbl[0](objChain);
  return objChain;
}
// 81ADDC: invalid function type 'void (__cdecl *Obj1d_R1_move_tbl[4])(cObjChain *pObj)' has been ignored

