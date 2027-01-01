// game/obj18.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0026FAF0 .. 0x006FD240

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_807AAC = 1.5707964; // weak | EXE VA 0x00C06AAC (1.1.0: 0x00C07AAC) VERIFIED
CLOTH_INFO Evt_adaDress;
CLOTH_INFO Evt_girlSweater;
CLOTH_INFO Obj18Cloth1;
CLOTH_INFO Evt_leonHolster;
CLOTH_INFO Evt_leonJacket; // EXE VA 0x00C62890 (1.1.0: 0x00C66110) LIKELY
CLOTH_INFO Evt_girlSkirt; // EXE VA 0x00C628F0 (1.1.0: 0x00C66170) LIKELY
CLOTH_INFO Evt_adaRibbon; // EXE VA 0x00C62950 (1.1.0: 0x00C661D0) LIKELY
CLOTH_INFO Evt_adaHair; // EXE VA 0x00C629B0 (1.1.0: 0x00C66230) LIKELY
CLOTH_INFO Obj18Cloth5; // EXE VA 0x00C62A10 (1.1.0: 0x00C66290) LIKELY
CLOTH_INFO Obj18Cloth2; // EXE VA 0x00C62A70 (1.1.0: 0x00C662F0) LIKELY
CLOTH_INFO Evt_leonHair; // EXE VA 0x00C62AD0 (1.1.0: 0x00C66350) LIKELY
CLOTH_INFO Evt_girlHair; // EXE VA 0x00C62B30 (1.1.0: 0x00C663B0) LIKELY
CLOTH_INFO Obj18Cloth6; // EXE VA 0x00C62B90 (1.1.0: 0x00C66410) LIKELY
CLOTH_INFO Evt_luisHair; // EXE VA 0x00C62BF0 (1.1.0: 0x00C66470) LIKELY
CLOTH_INFO Obj18Cloth4; // EXE VA 0x00C62C50 (1.1.0: 0x00C664D0) LIKELY
CLOTH_INFO Obj18Cloth3; // EXE VA 0x00C62CB0 (1.1.0: 0x00C66530) LIKELY
float flt_866590; // weak | EXE VA 0x00C62D10 (1.1.0: 0x00C66590) VERIFIED

//======================================================================
// sub_270700
// FO: 0x0026FAF0 | RVA: 0x002706F0 | VA: 0x006706F0 | address: VERIFIED
// 1.1.0 FO: 0x0026FD70 | RVA: 0x00270970 | VA: 0x00670970 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t *sub_270700(int a1, uint32_t a2)
{
  uint32_t *result;

  result = (uint32_t *)(a1 + 4 * (a2 >> 5));
  *result ^= 0x80000000 >> (a2 & 0x1F);
  return result;
}

//======================================================================
// DelObj18
// FO: 0x0026FB20 | RVA: 0x00270720 | VA: 0x00670720 | address: VERIFIED
// 1.1.0 FO: 0x0026FDA0 | RVA: 0x002709A0 | VA: 0x006709A0 | code: same
// called by: Event::ExeEndEvt
//======================================================================
bool DelObj18(cObj18 *pObj)
{
  cObjChain *pObjChain;

  if ( pObj )
  {
    pObjChain = pObj->pObjChain_39C;
    if ( pObjChain )
      cObjMgr::destroy(&ObjMgr, pObjChain);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Evt_SetElgiganteRope : pointer failed");
    return 0;
  }
}

//======================================================================
// OyaSetObj18
// FO: 0x0026FB70 | RVA: 0x00270770 | VA: 0x00670770 | address: VERIFIED
// 1.1.0 FO: 0x0026FDF0 | RVA: 0x002709F0 | VA: 0x006709F0 | code: same
// called by: Event::ExeEndEvt, Event::ExePacket_Pos
//======================================================================
void OyaSetObj18(cObj18 *pObj, cEm *pEm, uint32_t oya_parts)
{
  if ( pObj && pObj->kindid_12E == 1 && pObj->id_100 == 0x18 )
  {
    pObj->be_flag_32C &= 0xFFFFFFF4;
    pObj->pEm_oya_33C = pEm;
    pObj->oya_parts_340 = oya_parts;
  }
}

//======================================================================
// obj18GetOya
// FO: 0x0026FBC0 | RVA: 0x002707C0 | VA: 0x006707C0 | address: VERIFIED
// 1.1.0 FO: 0x0026FE40 | RVA: 0x00270A40 | VA: 0x00670A40 | code: same
// called by: Event::ControlTransFlag
//======================================================================
BOOL obj18GetOya(cModel **pOya, cObj18 *pObj)
{
  cEm *pEm_oya;

  *pOya = 0;
  pEm_oya = pObj->pEm_oya_33C;
  if ( !pEm_oya || !pEm_oya->childParts_F4 )
    return 0;
  *pOya = pEm_oya;
  return 1;
}

//======================================================================
// obj18SetOya
// FO: 0x0026FC00 | RVA: 0x00270800 | VA: 0x00670800 | address: VERIFIED
// 1.1.0 FO: 0x0026FE80 | RVA: 0x00270A80 | VA: 0x00670A80 | code: same
// called by: cObj18::move
// call: void __usercall obj18SetOya(cObj18 *pObj@<esi>)
//======================================================================
void obj18SetOya(cObj18 *pObj)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  double v3;
  double oya_hokan;
  cEm *pEm_oya2;
  float oya_hokan2;
  Quaternion v7;
  Quaternion q;
  Quaternion r;
  Vec vec;
  Vec src;
  Vec vec2;
  Vec unit;
  float ab[3][4];

  pEm_oya = pObj->pEm_oya_33C;
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pObj->oya_parts_340);
    PSMTXConcat(PartsPtr->mat_C, pObj->mat_C, ab);
    src.x = ab[0][0];
    src.y = ab[1][0];
    src.z = ab[2][0];
    unit.x = ab[0][1];
    unit.y = ab[1][1];
    unit.z = ab[2][1];
    vec2.x = ab[0][2];
    vec2.y = ab[1][2];
    vec2.z = ab[2][2];
    v3 = 0.0;
    if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
      v3 = 0.0;
    }
    if ( v3 == unit.x && v3 == unit.y && v3 == unit.z )
    {
      unit.z = v3;
      unit.y = v3;
      unit.x = v3;
    }
    else
    {
      PSVECNormalize(&unit, &unit);
      v3 = 0.0;
    }
    if ( v3 == vec2.x && v3 == vec2.y && v3 == vec2.z )
    {
      vec2.z = v3;
      vec2.y = v3;
      vec2.x = v3;
    }
    else
    {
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
      vec.x = pObj->oya_hokan_344 * ab[0][3] + pObj->hokan_mat_360[0][3] * oya_hokan;
      vec.y = pObj->oya_hokan_344 * ab[1][3] + pObj->hokan_mat_360[1][3] * oya_hokan;
      vec.z = oya_hokan * pObj->hokan_mat_360[2][3] + pObj->oya_hokan_344 * ab[2][3];
      C_QUATMtx(&r, ab);
      C_QUATMtx(&v7, pObj->hokan_mat_360);
      C_QUATSlerp(&r, &v7, &q, pObj->oya_hokan_344);
      PSMTXQuat(pObj->mat_C, &q);
      TransMatrix(pObj->mat_C, &vec);
      PSMTXCopy(pObj->mat_C, pObj->hokan_mat_360);
    }
    else
    {
      PSMTXCopy(ab, pObj->mat_C);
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
// Obj18CmfSet
// FO: 0x0026FFA0 | RVA: 0x00270BA0 | VA: 0x00670BA0 | address: VERIFIED
// 1.1.0 FO: 0x00270220 | RVA: 0x00270E20 | VA: 0x00670E20 | code: same
// called by: Event::ExePacket_SetOm
//======================================================================
void Obj18CmfSet(cObj18 *pObj, EvtCommonFlag flag)
{
  if ( pObj && pObj->kindid_12E == 1 && pObj->id_100 == 0x18 )
    pObj->CommonFlag_398 = flag;
}

//======================================================================
// Obj18CmfGet
// FO: 0x0026FFD0 | RVA: 0x00270BD0 | VA: 0x00670BD0 | address: VERIFIED
// 1.1.0 FO: 0x00270250 | RVA: 0x00270E50 | VA: 0x00670E50 | code: same
// called by: Event::ControlTransFlag, Event::MotClear
//======================================================================
EvtCommonFlag Obj18CmfGet(cObj18 *pObj)
{
  if ( pObj && pObj->kindid_12E == 1 && pObj->id_100 == 0x18 )
    return pObj->CommonFlag_398;
  else
    return EvtCmfOyaPos;
}

//======================================================================
// Obj18CmfOn
// FO: 0x00270010 | RVA: 0x00270C10 | VA: 0x00670C10 | address: VERIFIED
// 1.1.0 FO: 0x00270290 | RVA: 0x00270E90 | VA: 0x00670E90 | code: same
// called by: Evt_R100S03_Func, Evt_R100S03_Func_R123, Evt_R105S10_Func, Evt_R106S00_Func, Evt_R106S00_Func_R128, Evt_R117S00_Func, Evt_R117S00_Func_R133, Evt_R11CS00_Func (+24 more)
//======================================================================
void Obj18CmfOn(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *obj18;
  cObj18 *CommonFlag;

  obj18 = pMod;
  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag = 0;
  pMod = CommonFlag;
  *(&pMod + (flag >> 5)) = (cObj18 *)((0x80000000 >> (flag & 0x1F)) | (uint32_t)*(&pMod + (flag >> 5)));
  if ( obj18 && obj18->kindid_12E == 1 && obj18->id_100 == 0x18 )
    obj18->CommonFlag_398 = (EvtCommonFlag)pMod;
}

//======================================================================
// Obj18CmfOff
// FO: 0x00270090 | RVA: 0x00270C90 | VA: 0x00670C90 | address: VERIFIED
// 1.1.0 FO: 0x00270310 | RVA: 0x00270F10 | VA: 0x00670F10 | code: same
// called by: nobody found
//======================================================================
void Obj18CmfOff(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *obj18;
  cObj18 *CommonFlag;

  obj18 = pMod;
  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag = 0;
  pMod = CommonFlag;
  *(&pMod + (flag >> 5)) = (cObj18 *)(~(0x80000000 >> (flag & 0x1F)) & (uint32_t)*(&pMod + (flag >> 5)));
  if ( obj18 && obj18->kindid_12E == 1 && obj18->id_100 == 0x18 )
    obj18->CommonFlag_398 = (EvtCommonFlag)pMod;
}

//======================================================================
// Obj18CmfCk
// FO: 0x00270110 | RVA: 0x00270D10 | VA: 0x00670D10 | address: VERIFIED
// 1.1.0 FO: 0x00270390 | RVA: 0x00270F90 | VA: 0x00670F90 | code: same
// called by: nobody found
//======================================================================
uint32_t Obj18CmfCk(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *CommonFlag;

  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag = 0;
  pMod = CommonFlag;
  return (uint32_t)*(&pMod + (flag >> 5)) & (0x80000000 >> (flag & 0x1F));
}

//======================================================================
// Obj18CmfXor
// FO: 0x00270170 | RVA: 0x00270D70 | VA: 0x00670D70 | address: VERIFIED
// 1.1.0 FO: 0x002703F0 | RVA: 0x00270FF0 | VA: 0x00670FF0 | code: same
// called by: nobody found
//======================================================================
void Obj18CmfXor(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *obj18;
  cObj18 *CommonFlag;

  obj18 = pMod;
  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag = 0;
  pMod = CommonFlag;
  *(&pMod + (flag >> 5)) = (cObj18 *)((0x80000000 >> (flag & 0x1F)) ^ (uint32_t)*(&pMod + (flag >> 5)));
  if ( obj18 && obj18->kindid_12E == 1 && obj18->id_100 == 0x18 )
    obj18->CommonFlag_398 = (EvtCommonFlag)pMod;
}

//======================================================================
// cObj18::move
// FO: 0x002701F0 | RVA: 0x00270DF0 | VA: 0x00670DF0 | address: VERIFIED
// 1.1.0 FO: 0x00270470 | RVA: 0x00271070 | VA: 0x00671070 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj18::move(cObj18 *this)
{
  cEm *pEm_oya;

  if ( this->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(this, 0);
    cModel::partsWorldCalc(this);
  }
  else
  {
    RotMatrix(this->l_mat_3C, &this->ang_A0);
    TransMatrix(this->l_mat_3C, &this->pos_94);
    ScaleMatrix(this->l_mat_3C, &this->scale_AC);
    PSMTXCopy(this->l_mat_3C, this->mat_C);
  }
  pEm_oya = this->pEm_oya_33C;
  if ( pEm_oya && (pEm_oya->be_flag_4 & 0x201) != 1 )
    this->pEm_oya_33C = 0;
  obj18SetOya(this);
  if ( !this->pDblJnt_2B0 )
  {
    cModel::partsMatCalc(this);
    cModel::partsWorldCalc(this);
  }
  if ( pG->subCostume_4FCB == 1 && this->obj18_type_394 == OBJ18_TYPE_ASHLEY )
    this->be_flag_32C &= ~0x40u;
  if ( (this->be_flag_32C & 0x40) == 0 )
  {
    switch ( this->obj18_type_394 )
    {
      case OBJ18_TYPE_LEON:
        if ( pG->curPlType_4FC8 == PlayerType_Leon )
          PlClothMoveLeon((cEm *)this, &Evt_leonHair, &Evt_leonJacket, &Evt_leonHolster, 0);
        break;
      case OBJ18_TYPE_ASHLEY:
        PlClothMoveGirl((cEm *)this, &Evt_girlHair, &Evt_girlSkirt, &Evt_girlSweater, 0);
        break;
      case OBJ18_TYPE_ADA:
        PlClothMoveAda((cEm *)this, (int)&Evt_adaRibbon, &Evt_adaDress, &Evt_adaHair, 0);
        break;
      case OBJ18_TYPE_LUIS:
        PlClothMoveLuis((cEm *)this, &Evt_luisHair, 0);
        break;
      case OBJ18_TYPE_MAYOR1:
        Em34ClothMove1((cEm *)this, &Obj18Cloth1, 0);
        Em34ClothMove2((cEm *)this, &Obj18Cloth2, 0);
        Em34ClothReset((cEm *)this);
        break;
      case OBJ18_TYPE_NO2:
        Em37HairMove((cEm *)this, &Obj18Cloth1, 0);
        Em37CoatMove((cEm *)this, &Obj18Cloth2, 0);
        Em37ClothReset((cEm *)this);
        break;
      case OBJ18_TYPE_SADDLER:
        Em30ClothMove1((cEm *)this, &Obj18Cloth1, 0);
        Em30ClothMove2((cEm *)this, &Obj18Cloth2, 0);
        Em30ClothReset((cEm30 *)this);
        break;
      case OBJ18_TYPE_INSECTBOSS0:
      case OBJ18_TYPE_INSECTBOSS0S:
        Em33ClothMove((cEm *)this, &Obj18Cloth3, 0);
        Em33ClothMove2((cEm *)this, &Obj18Cloth4, 0);
        Em33ClothReset((cEm *)this);
        break;
      case OBJ18_TYPE_INSECTBOSS1:
      case OBJ18_TYPE_INSECTBOSS1S:
        Em33ClothMove((cEm *)this, &Obj18Cloth5, 0);
        Em33ClothMove2((cEm *)this, &Obj18Cloth6, 0);
        Em33ClothReset((cEm *)this);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// SetObj18
// FO: 0x002704E0 | RVA: 0x002710E0 | VA: 0x006710E0 | address: VERIFIED
// 1.1.0 FO: 0x00270760 | RVA: 0x00271360 | VA: 0x00671360 | code: same
// called by: Event::ExePacket_SetOm
//======================================================================
cObj18 *SetObj18(cModelData *bin, int tpl, Vec *pos, Vec *ang, OBJ18_TYPE obj18_type)
{
  cObj18 *result;
  cObj18 *obj18;
  const Vec *pModelInfo;
  double x;
  float y;
  float z;
  OBJ18_TYPE obj18_type2;
  cObjChain *objChain;
  cObjChain *objChain2;
  uint32_t pTpl;
  uint32_t pBin;
  char tpl2[4];
  Vec a_b;
  Vec vec2;

  *(uint32_t *)tpl2 = tpl;
  result = (cObj18 *)cManager_cObj_::createBack(&ObjMgr, 0x18);
  obj18 = result;
  if ( result )
  {
    memset(&result->be_flag_32C, 0, 0x88u);
    if ( cModel::modelInit(obj18, bin, *(uint32_t *)tpl2) )
    {
      obj18->atari_2B4.m_flag_1A &= 0xFCFFu;
      tpl2[0] = 4;
      switch ( obj18_type )
      {
        case OBJ18_TYPE_LEON:
          tpl2[0] = pG->curPlType_4FC8 != PlayerType_Leon ? 0x40 : 1;
          break;
        case OBJ18_TYPE_ASHLEY:
          tpl2[0] = pG->curPlType_4FC8 != PlayerType_Ashley ? 0x40 : 1;
          break;
        case OBJ18_TYPE_ADA:
          tpl2[0] = pG->curPlType_4FC8 != PlayerType_Ada ? 0x40 : 1;
          break;
        case OBJ18_TYPE_ADA_SKIRT:
          tpl2[0] = pG->curPlType_4FC8 != PlayerType_Ada ? 0x40 : 1;
          break;
        case OBJ18_TYPE_LUIS:
          tpl2[0] = 0x40;
          break;
        case OBJ18_TYPE_PLXX:
          tpl2[0] = 0x40;
          break;
        case OBJ18_TYPE_GANADO:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_TRADER:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_MAYOR1:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_MAYOR2:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_ELGIGANTE:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_INSECTBOSS0:
          tpl2[0] = 0x20;
          break;
        case OBJ18_TYPE_INSECTBOSS1:
          tpl2[0] = 4;
          break;
        case OBJ18_TYPE_INSECTBOSS0S:
          tpl2[0] = 0x20;
          break;
        case OBJ18_TYPE_INSECTBOSS1S:
          tpl2[0] = 4;
          break;
        case OBJ18_TYPE_NO2:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_NO3:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_SADDLER:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_EMXX:
          tpl2[0] = 2;
          break;
        case OBJ18_TYPE_EVXX:
          tpl2[0] = 2;
          break;
        default:
          if ( obj18_type )
          {
            switch ( obj18_type )
            {
              case OBJ18_TYPE_ETXX:
                tpl2[0] = 4;
                break;
              case OBJ18_TYPE_SCRXX:
                tpl2[0] = 0x10;
                break;
              case OBJ18_TYPE_WEPXX:
                tpl2[0] = 1;
                break;
              case OBJ18_TYPE_EFFECT:
                tpl2[0] = 8;
                break;
            }
          }
          else
          {
            tpl2[0] = 4;
          }
          break;
      }
      obj18->obj18_type_394 = obj18_type;
      pModelInfo = (const Vec *)obj18->pModelInfo_15C;
      vec2.x = pModelInfo[6].z;
      x = pModelInfo[7].x;
      pModelInfo = (const Vec *)((char *)pModelInfo + 0x44);
      vec2.y = x;
      vec2.z = pModelInfo[1].z;
      PSVECSubtract(pModelInfo, &obj18->childParts_F4->pos_94, &a_b);
      cLightInfo::init2(&obj18->LightInfo_164, 2u, 1, &a_b, &vec2, tpl2[0]);
      if ( pos )
      {
        obj18->pos_94 = *pos;
      }
      else
      {
        obj18->pos_94.x = 0.0;
        obj18->pos_94.y = 0.0;
        obj18->pos_94.z = 0.0;
      }
      y = obj18->pos_94.y;
      z = obj18->pos_94.z;
      obj18->pos_old_110.x = obj18->pos_94.x;
      obj18->pos_old_110.y = y;
      obj18->pos_old_110.z = z;
      if ( ang )
      {
        obj18->ang_A0 = *ang;
      }
      else
      {
        obj18->ang_A0.x = 0.0;
        obj18->ang_A0.y = 0.0;
        obj18->ang_A0.z = 0.0;
      }
      obj18_type2 = obj18->obj18_type_394;
      obj18->oya_hokan_344 = 1.0;
      obj18->pEm_oya_33C = 0;
      obj18->oya_parts_340 = 0;
      obj18->oya_hokan_add_348 = 0.0;
      obj18->ObjChainFlagCommon_3A0 = 0;
      switch ( obj18_type2 )
      {
        case OBJ18_TYPE_LEON:
          if ( pG->curPlType_4FC8 )
            goto LABEL_82;
          PlClothSetLeon((cEm *)obj18, &Evt_leonHair, &Evt_leonJacket, &Evt_leonHolster);
          result = obj18;
          break;
        case OBJ18_TYPE_ASHLEY:
          PlClothSetGirl((cEm *)obj18, &Evt_girlHair, &Evt_girlSkirt, &Evt_girlSweater, 1u);
          result = obj18;
          break;
        case OBJ18_TYPE_ADA:
          PlClothSetAda((cEm *)obj18, &Evt_adaRibbon, &Evt_adaDress, &Evt_adaHair, 1u);
          if ( pG->subCostume_4FCB == 1 )
            goto LABEL_82;
          if ( !EventMgr::GetBin(&EvtMgr, &pBin, "em/pl02/pl020f.bin", 0) )
            goto LABEL_82;
          if ( !EventMgr::GetBin(&EvtMgr, &pTpl, "em/pl02/pl020a.tpl", 0) )
            goto LABEL_82;
          objChain = AdaRibbonSet((cEm *)obj18, &Evt_adaRibbon, pBin, (uint32_t *)pTpl);
          obj18->pObjChain_39C = objChain;
          if ( !objChain )
            goto LABEL_82;
          objChain->setNoSuspend(objChain, 1);
          obj18->pObjChain_39C->LightInfo_164.EnableMask_50 = obj18->LightInfo_164.EnableMask_50;
          result = obj18;
          break;
        case OBJ18_TYPE_LUIS:
          PlClothSetLuis((cEm *)obj18, &Evt_luisHair);
          result = obj18;
          break;
        case OBJ18_TYPE_MAYOR1:
          Em34ClothSet2((cEm *)obj18, &Obj18Cloth2);
          Em34ClothSet1((cEm *)obj18, &Obj18Cloth1);
          result = obj18;
          break;
        case OBJ18_TYPE_NO2:
          Em37HairSet((cEm *)obj18, &Obj18Cloth1);
          Em37CoatSet((cEm *)obj18, &Obj18Cloth2);
          result = obj18;
          break;
        case OBJ18_TYPE_SADDLER:
          Em30ClothSet1((cEm *)obj18, &Obj18Cloth1);
          Em30ClothSet2((cEm *)obj18, &Obj18Cloth2);
          result = obj18;
          break;
        case OBJ18_TYPE_ELGIGANTE:
          if ( EventMgr::GetBin(&EvtMgr, &pBin, "obj/objmodel/obm0700.bin", 0)
            && EventMgr::GetBin(&EvtMgr, &pTpl, "obj/objmodel/obm0700.tpl", 0) )
          {
            objChain2 = Em2bShortRopeSet((cEm2b *)obj18, &Obj18Cloth1, pBin, pTpl);
            obj18->pObjChain_39C = objChain2;
            if ( objChain2 )
              objChain2->setNoSuspend(objChain2, 1);
            goto LABEL_82;
          }
          cLog::err_nullsubver(0, 0, "Event::ExePacket_Mot : dat failed");
          result = 0;
          break;
        case OBJ18_TYPE_INSECTBOSS0:
          Em33ClothSet((cEm *)obj18, &Obj18Cloth3, 0);
          Em33ClothSet2((cEm *)obj18, &Obj18Cloth4, 0);
          result = obj18;
          break;
        case OBJ18_TYPE_INSECTBOSS1:
          Em33ClothSet((cEm *)obj18, &Obj18Cloth5, 0);
          Em33ClothSet2((cEm *)obj18, &Obj18Cloth6, 0);
          result = obj18;
          break;
        case OBJ18_TYPE_INSECTBOSS0S:
          Em33ClothSet((cEm *)obj18, &Obj18Cloth3, 1u);
          Em33ClothSet2((cEm *)obj18, &Obj18Cloth4, 1u);
          result = obj18;
          break;
        case OBJ18_TYPE_INSECTBOSS1S:
          Em33ClothSet((cEm *)obj18, &Obj18Cloth5, 1u);
          Em33ClothSet2((cEm *)obj18, &Obj18Cloth6, 1u);
          result = obj18;
          break;
        default:
LABEL_82:
          result = obj18;
          break;
      }
    }
    else
    {
      cObjMgr::destroy(&ObjMgr, obj18);
      return 0;
    }
  }
  return result;
}

//======================================================================
// dynInit_flt_866590_plusPi_6FDE40
// FO: 0x006FD240 | RVA: 0x006FDE40 | VA: 0x00AFDE40 | address: VERIFIED
// 1.1.0 FO: 0x006FE590 | RVA: 0x006FF190 | VA: 0x00AFF190 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_866590_plusPi_6FDE40()
{
  flt_866590 = flt_807AAC + 3.141592741012573;
}

