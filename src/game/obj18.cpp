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
_DWORD *__cdecl sub_270700(int a1, unsigned int a2)
{
  _DWORD *result; // eax

  result = (_DWORD *)(a1 + 4 * (a2 >> 5));
  *result ^= 0x80000000 >> (a2 & 0x1F);
  return result;
}

//======================================================================
// DelObj18
// FO: 0x0026FB20 | RVA: 0x00270720 | VA: 0x00670720 | address: VERIFIED
// 1.1.0 FO: 0x0026FDA0 | RVA: 0x002709A0 | VA: 0x006709A0 | code: same
// called by: Event::ExeEndEvt
//======================================================================
bool __cdecl DelObj18(cObj18 *pObj)
{
  cObjChain *pObjChain_39C; // eax

  if ( pObj )
  {
    pObjChain_39C = pObj->pObjChain_39C;
    if ( pObjChain_39C )
      cObjMgr::destroy(&ObjMgr, pObjChain_39C);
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
void __cdecl OyaSetObj18(cObj18 *pObj, cEm *pEm, uint32_t oya_parts)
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
BOOL __cdecl obj18GetOya(cModel **pOya, cObj18 *pObj)
{
  cEm *pEm_oya_33C; // eax

  *pOya = 0;
  pEm_oya_33C = pObj->pEm_oya_33C;
  if ( !pEm_oya_33C || !pEm_oya_33C->childParts_F4 )
    return 0;
  *pOya = pEm_oya_33C;
  return 1;
}

//======================================================================
// obj18SetOya
// FO: 0x0026FC00 | RVA: 0x00270800 | VA: 0x00670800 | address: VERIFIED
// 1.1.0 FO: 0x0026FE80 | RVA: 0x00270A80 | VA: 0x00670A80 | code: same
// called by: cObj18::move
//======================================================================
void __usercall obj18SetOya(cObj18 *pObj@<esi>)
{
  cEm *pEm_oya_33C; // ecx
  cParts *PartsPtr; // eax
  double v3; // st7
  double v4; // st7
  cEm *v5; // eax
  float v6; // [esp+Ch] [ebp-98h]
  Quaternion v7; // [esp+10h] [ebp-94h] BYREF
  Quaternion q; // [esp+20h] [ebp-84h] BYREF
  Quaternion r; // [esp+30h] [ebp-74h] BYREF
  Vec vec; // [esp+40h] [ebp-64h] BYREF
  Vec src; // [esp+4Ch] [ebp-58h] BYREF
  Vec v12; // [esp+58h] [ebp-4Ch] BYREF
  Vec unit; // [esp+64h] [ebp-40h] BYREF
  float ab[3][4]; // [esp+70h] [ebp-34h] BYREF

  pEm_oya_33C = pObj->pEm_oya_33C;
  if ( pEm_oya_33C && pEm_oya_33C->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_33C, pObj->oya_parts_340);
    PSMTXConcat(PartsPtr->mat_C, pObj->mat_C, ab);
    src.x = ab[0][0];
    src.y = ab[1][0];
    src.z = ab[2][0];
    unit.x = ab[0][1];
    unit.y = ab[1][1];
    unit.z = ab[2][1];
    v12.x = ab[0][2];
    v12.y = ab[1][2];
    v12.z = ab[2][2];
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
    if ( v3 == v12.x && v3 == v12.y && v3 == v12.z )
    {
      v12.z = v3;
      v12.y = v3;
      v12.x = v3;
    }
    else
    {
      PSVECNormalize(&v12, &v12);
    }
    ab[0][0] = src.x;
    ab[1][0] = src.y;
    ab[2][0] = src.z;
    ab[0][1] = unit.x;
    ab[1][1] = unit.y;
    ab[2][1] = unit.z;
    ab[0][2] = v12.x;
    ab[1][2] = v12.y;
    ab[2][2] = v12.z;
    if ( pObj->oya_hokan_344 < 1.0 )
    {
      v6 = pObj->oya_hokan_add_348 + pObj->oya_hokan_344;
      pObj->oya_hokan_344 = v6;
      if ( v6 >= 1.0 )
      {
        pObj->be_flag_32C &= ~8u;
        pObj->oya_hokan_344 = 1.0;
      }
    }
    if ( (pObj->be_flag_32C & 8) != 0 )
    {
      v4 = 1.0 - pObj->oya_hokan_344;
      vec.x = pObj->oya_hokan_344 * ab[0][3] + pObj->hokan_mat_360[0][3] * v4;
      vec.y = pObj->oya_hokan_344 * ab[1][3] + pObj->hokan_mat_360[1][3] * v4;
      vec.z = v4 * pObj->hokan_mat_360[2][3] + pObj->oya_hokan_344 * ab[2][3];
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
    v5 = pObj->pEm_oya_33C;
    if ( v5 )
    {
      if ( (v5->LightInfo_164.EnableMask_50 & 2) != 0 )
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
void __cdecl Obj18CmfSet(cObj18 *pObj, EvtCommonFlag flag)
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
EvtCommonFlag __cdecl Obj18CmfGet(cObj18 *pObj)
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
void __cdecl Obj18CmfOn(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *v2; // eax
  cObj18 *CommonFlag_398; // ecx

  v2 = pMod;
  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag_398 = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag_398 = 0;
  pMod = CommonFlag_398;
  *(&pMod + (flag >> 5)) = (cObj18 *)((0x80000000 >> (flag & 0x1F)) | (unsigned int)*(&pMod + (flag >> 5)));
  if ( v2 && v2->kindid_12E == 1 && v2->id_100 == 0x18 )
    v2->CommonFlag_398 = (EvtCommonFlag)pMod;
}

//======================================================================
// Obj18CmfOff
// FO: 0x00270090 | RVA: 0x00270C90 | VA: 0x00670C90 | address: VERIFIED
// 1.1.0 FO: 0x00270310 | RVA: 0x00270F10 | VA: 0x00670F10 | code: same
// called by: nobody found
//======================================================================
void __cdecl Obj18CmfOff(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *v2; // eax
  cObj18 *CommonFlag_398; // ecx

  v2 = pMod;
  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag_398 = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag_398 = 0;
  pMod = CommonFlag_398;
  *(&pMod + (flag >> 5)) = (cObj18 *)(~(0x80000000 >> (flag & 0x1F)) & (unsigned int)*(&pMod + (flag >> 5)));
  if ( v2 && v2->kindid_12E == 1 && v2->id_100 == 0x18 )
    v2->CommonFlag_398 = (EvtCommonFlag)pMod;
}

//======================================================================
// Obj18CmfCk
// FO: 0x00270110 | RVA: 0x00270D10 | VA: 0x00670D10 | address: VERIFIED
// 1.1.0 FO: 0x00270390 | RVA: 0x00270F90 | VA: 0x00670F90 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl Obj18CmfCk(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *CommonFlag_398; // eax

  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag_398 = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag_398 = 0;
  pMod = CommonFlag_398;
  return (unsigned int)*(&pMod + (flag >> 5)) & (0x80000000 >> (flag & 0x1F));
}

//======================================================================
// Obj18CmfXor
// FO: 0x00270170 | RVA: 0x00270D70 | VA: 0x00670D70 | address: VERIFIED
// 1.1.0 FO: 0x002703F0 | RVA: 0x00270FF0 | VA: 0x00670FF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Obj18CmfXor(cObj18 *pMod, EvtCommonFlag flag)
{
  cObj18 *v2; // eax
  cObj18 *CommonFlag_398; // ecx

  v2 = pMod;
  if ( pMod && pMod->kindid_12E == 1 && pMod->id_100 == 0x18 )
    CommonFlag_398 = (cObj18 *)pMod->CommonFlag_398;
  else
    CommonFlag_398 = 0;
  pMod = CommonFlag_398;
  *(&pMod + (flag >> 5)) = (cObj18 *)((0x80000000 >> (flag & 0x1F)) ^ (unsigned int)*(&pMod + (flag >> 5)));
  if ( v2 && v2->kindid_12E == 1 && v2->id_100 == 0x18 )
    v2->CommonFlag_398 = (EvtCommonFlag)pMod;
}

//======================================================================
// cObj18::move
// FO: 0x002701F0 | RVA: 0x00270DF0 | VA: 0x00670DF0 | address: VERIFIED
// 1.1.0 FO: 0x00270470 | RVA: 0x00271070 | VA: 0x00671070 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj18::move(cObj18 *this)
{
  cEm *pEm_oya_33C; // eax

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
  pEm_oya_33C = this->pEm_oya_33C;
  if ( pEm_oya_33C && (pEm_oya_33C->be_flag_4 & 0x201) != 1 )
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
cObj18 *__cdecl SetObj18(cModelData *bin, int tpl, Vec *pos, Vec *ang, OBJ18_TYPE obj18_type)
{
  cObj18 *result; // eax
  cObj18 *v6; // esi
  const Vec *pModelInfo_15C; // eax
  double x; // st7
  float y; // edx
  float z; // eax
  OBJ18_TYPE obj18_type_394; // eax
  cObjChain *v12; // eax
  cObjChain *v13; // eax
  uint32_t pTpl; // [esp+8h] [ebp-28h] BYREF
  uint32_t pBin; // [esp+Ch] [ebp-24h] BYREF
  char a6[4]; // [esp+10h] [ebp-20h]
  Vec a_b; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  *(_DWORD *)a6 = tpl;
  result = (cObj18 *)cManager_cObj_::createBack(&ObjMgr, 0x18);
  v6 = result;
  if ( result )
  {
    memset(&result->be_flag_32C, 0, 0x88u);
    if ( cModel::modelInit(v6, bin, *(uint32_t *)a6) )
    {
      v6->atari_2B4.m_flag_1A &= 0xFCFFu;
      a6[0] = 4;
      switch ( obj18_type )
      {
        case OBJ18_TYPE_LEON:
          a6[0] = pG->curPlType_4FC8 != PlayerType_Leon ? 0x40 : 1;
          break;
        case OBJ18_TYPE_ASHLEY:
          a6[0] = pG->curPlType_4FC8 != PlayerType_Ashley ? 0x40 : 1;
          break;
        case OBJ18_TYPE_ADA:
          a6[0] = pG->curPlType_4FC8 != PlayerType_Ada ? 0x40 : 1;
          break;
        case OBJ18_TYPE_ADA_SKIRT:
          a6[0] = pG->curPlType_4FC8 != PlayerType_Ada ? 0x40 : 1;
          break;
        case OBJ18_TYPE_LUIS:
          a6[0] = 0x40;
          break;
        case OBJ18_TYPE_PLXX:
          a6[0] = 0x40;
          break;
        case OBJ18_TYPE_GANADO:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_TRADER:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_MAYOR1:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_MAYOR2:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_ELGIGANTE:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_INSECTBOSS0:
          a6[0] = 0x20;
          break;
        case OBJ18_TYPE_INSECTBOSS1:
          a6[0] = 4;
          break;
        case OBJ18_TYPE_INSECTBOSS0S:
          a6[0] = 0x20;
          break;
        case OBJ18_TYPE_INSECTBOSS1S:
          a6[0] = 4;
          break;
        case OBJ18_TYPE_NO2:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_NO3:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_SADDLER:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_EMXX:
          a6[0] = 2;
          break;
        case OBJ18_TYPE_EVXX:
          a6[0] = 2;
          break;
        default:
          if ( obj18_type )
          {
            switch ( obj18_type )
            {
              case OBJ18_TYPE_ETXX:
                a6[0] = 4;
                break;
              case OBJ18_TYPE_SCRXX:
                a6[0] = 0x10;
                break;
              case OBJ18_TYPE_WEPXX:
                a6[0] = 1;
                break;
              case OBJ18_TYPE_EFFECT:
                a6[0] = 8;
                break;
            }
          }
          else
          {
            a6[0] = 4;
          }
          break;
      }
      v6->obj18_type_394 = obj18_type;
      pModelInfo_15C = (const Vec *)v6->pModelInfo_15C;
      a5.x = pModelInfo_15C[6].z;
      x = pModelInfo_15C[7].x;
      pModelInfo_15C = (const Vec *)((char *)pModelInfo_15C + 0x44);
      a5.y = x;
      a5.z = pModelInfo_15C[1].z;
      PSVECSubtract(pModelInfo_15C, &v6->childParts_F4->pos_94, &a_b);
      cLightInfo::init2(&v6->LightInfo_164, 2u, 1, &a_b, &a5, a6[0]);
      if ( pos )
      {
        v6->pos_94 = *pos;
      }
      else
      {
        v6->pos_94.x = 0.0;
        v6->pos_94.y = 0.0;
        v6->pos_94.z = 0.0;
      }
      y = v6->pos_94.y;
      z = v6->pos_94.z;
      v6->pos_old_110.x = v6->pos_94.x;
      v6->pos_old_110.y = y;
      v6->pos_old_110.z = z;
      if ( ang )
      {
        v6->ang_A0 = *ang;
      }
      else
      {
        v6->ang_A0.x = 0.0;
        v6->ang_A0.y = 0.0;
        v6->ang_A0.z = 0.0;
      }
      obj18_type_394 = v6->obj18_type_394;
      v6->oya_hokan_344 = 1.0;
      v6->pEm_oya_33C = 0;
      v6->oya_parts_340 = 0;
      v6->oya_hokan_add_348 = 0.0;
      v6->ObjChainFlagCommon_3A0 = 0;
      switch ( obj18_type_394 )
      {
        case OBJ18_TYPE_LEON:
          if ( pG->curPlType_4FC8 )
            goto LABEL_82;
          PlClothSetLeon((cEm *)v6, &Evt_leonHair, &Evt_leonJacket, &Evt_leonHolster);
          result = v6;
          break;
        case OBJ18_TYPE_ASHLEY:
          PlClothSetGirl((cEm *)v6, &Evt_girlHair, &Evt_girlSkirt, &Evt_girlSweater, 1u);
          result = v6;
          break;
        case OBJ18_TYPE_ADA:
          PlClothSetAda((cEm *)v6, &Evt_adaRibbon, &Evt_adaDress, &Evt_adaHair, 1u);
          if ( pG->subCostume_4FCB == 1 )
            goto LABEL_82;
          if ( !EventMgr::GetBin(&EvtMgr, &pBin, "em/pl02/pl020f.bin", 0) )
            goto LABEL_82;
          if ( !EventMgr::GetBin(&EvtMgr, &pTpl, "em/pl02/pl020a.tpl", 0) )
            goto LABEL_82;
          v12 = AdaRibbonSet((cEm *)v6, &Evt_adaRibbon, pBin, (_DWORD *)pTpl);
          v6->pObjChain_39C = v12;
          if ( !v12 )
            goto LABEL_82;
          v12->setNoSuspend(v12, 1);
          v6->pObjChain_39C->LightInfo_164.EnableMask_50 = v6->LightInfo_164.EnableMask_50;
          result = v6;
          break;
        case OBJ18_TYPE_LUIS:
          PlClothSetLuis((cEm *)v6, &Evt_luisHair);
          result = v6;
          break;
        case OBJ18_TYPE_MAYOR1:
          Em34ClothSet2((cEm *)v6, &Obj18Cloth2);
          Em34ClothSet1((cEm *)v6, &Obj18Cloth1);
          result = v6;
          break;
        case OBJ18_TYPE_NO2:
          Em37HairSet((cEm *)v6, &Obj18Cloth1);
          Em37CoatSet((cEm *)v6, &Obj18Cloth2);
          result = v6;
          break;
        case OBJ18_TYPE_SADDLER:
          Em30ClothSet1((cEm *)v6, &Obj18Cloth1);
          Em30ClothSet2((cEm *)v6, &Obj18Cloth2);
          result = v6;
          break;
        case OBJ18_TYPE_ELGIGANTE:
          if ( EventMgr::GetBin(&EvtMgr, &pBin, "obj/objmodel/obm0700.bin", 0)
            && EventMgr::GetBin(&EvtMgr, &pTpl, "obj/objmodel/obm0700.tpl", 0) )
          {
            v13 = Em2bShortRopeSet((cEm2b *)v6, &Obj18Cloth1, pBin, pTpl);
            v6->pObjChain_39C = v13;
            if ( v13 )
              v13->setNoSuspend(v13, 1);
            goto LABEL_82;
          }
          cLog::err_nullsubver(0, 0, "Event::ExePacket_Mot : dat failed");
          result = 0;
          break;
        case OBJ18_TYPE_INSECTBOSS0:
          Em33ClothSet((cEm *)v6, &Obj18Cloth3, 0);
          Em33ClothSet2((cEm *)v6, &Obj18Cloth4, 0);
          result = v6;
          break;
        case OBJ18_TYPE_INSECTBOSS1:
          Em33ClothSet((cEm *)v6, &Obj18Cloth5, 0);
          Em33ClothSet2((cEm *)v6, &Obj18Cloth6, 0);
          result = v6;
          break;
        case OBJ18_TYPE_INSECTBOSS0S:
          Em33ClothSet((cEm *)v6, &Obj18Cloth3, 1u);
          Em33ClothSet2((cEm *)v6, &Obj18Cloth4, 1u);
          result = v6;
          break;
        case OBJ18_TYPE_INSECTBOSS1S:
          Em33ClothSet((cEm *)v6, &Obj18Cloth5, 1u);
          Em33ClothSet2((cEm *)v6, &Obj18Cloth6, 1u);
          result = v6;
          break;
        default:
LABEL_82:
          result = v6;
          break;
      }
    }
    else
    {
      cObjMgr::destroy(&ObjMgr, v6);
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
// 807AAC: using guessed type float flt_807AAC;
// 866590: using guessed type float flt_866590;

