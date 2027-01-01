// game/obj14.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0031D210 .. 0x0031D970

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj14_R1_move_tbl[2])(cObjBell *pObj) = { &obj14_R1_Set, &obj14_R1_Break }; // EXE VA 0x00C173F8 (1.1.0: 0x00C1AC10) LIKELY
uint8_t obj14ClothP[2] = { 1u, 2u }; // EXE VA 0x00C17400 (1.1.0: 0x00C1AC18) VERIFIED
uint8_t obj14ClothUp[2] = { 255u, 1u }; // EXE VA 0x00C17404 (1.1.0: 0x00C1AC1C) VERIFIED
uint8_t obj14ClothDp[2] = { 2u, 255u }; // EXE VA 0x00C17408 (1.1.0: 0x00C1AC20) VERIFIED
float obj14ClothMax[2] = { 0.78539819, 0.43633232 }; // EXE VA 0x00C17428 (1.1.0: 0x00C1AC40) VERIFIED

//======================================================================
// obj14MatCalc
// FO: 0x0031D210 | RVA: 0x0031DE10 | VA: 0x0071DE10 | address: VERIFIED
// 1.1.0 FO: 0x0031E100 | RVA: 0x0031ED00 | VA: 0x0071ED00 | code: same
// called by: nobody found
// call: void __usercall obj14MatCalc(cObjBell *pObj@<esi>)
//======================================================================
void obj14MatCalc(cObjBell *pObj)
{
  RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
  TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
  ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
  PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj14DmCk
// FO: 0x0031D280 | RVA: 0x0031DE80 | VA: 0x0071DE80 | address: VERIFIED
// 1.1.0 FO: 0x0031E170 | RVA: 0x0031ED70 | VA: 0x0071ED70 | code: same
// called by: cObjBell::move
// call: void __usercall obj14DmCk(cObjBell *pObj@<ecx>)
//======================================================================
void obj14DmCk(cObjBell *pObj)
{
  cEmHit *pHit;
  uint32_t ckDmgWeaponRet;
  uint32_t v4;
  double v5;
  cParts *PartsPtr;
  cParts *part;
  float scale;
  Vec pAng;
  Vec pPos;
  Vec b;

  pHit = pObj->pHit_338;
  if ( pHit )
  {
    ckDmgWeaponRet = cEmHit::ckDmgWeapon(pHit);
    v4 = ckDmgWeaponRet;
    if ( ckDmgWeaponRet )
    {
      if ( ckDmgWeaponRet >= 7 && (ckDmgWeaponRet <= 8 || ckDmgWeaponRet == 0x21) )
      {
        if ( pG->curRoomId_4FAC != ROOM_R004 )
          EmDmBloodSet2(pObj->pHit_338, 1u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
      }
      else if ( pG->curRoomId_4FAC != ROOM_R004 )
      {
        EmDmBloodSet2(pObj->pHit_338, 1u, 5u, 0, ESP_CORE_FLAG_NONE, 0);
      }
      SndCall(6u, 0xEu, &pObj->pos_94, 0, 0, 0);
      pObj->Bell_timer_336 = 0x1680;
      switch ( v4 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xE:
        case 0x11:
        case 0x26:
        case 0x2B:
          v5 = 50.0;
          break;
        case 0xB:
        case 0xC:
        case 0x19:
        case 0x1B:
        case 0x1D:
        case 0x1F:
        case 0x20:
        case 0x27:
          v5 = 30.0;
          break;
        default:
          v5 = 100.0;
          break;
      }
      if ( !EmGetDmPos(pObj->pHit_338, &pPos, &pAng) )
        pPos = pObj->pHit_338->m_DmgInfo_328.m_PosFrom_8;
      PSVECSubtract(&pObj->pos_94, &pPos, &b);
      b.y = 0.0;
      if ( 0.0 != b.x )
        goto LABEL_21;
      if ( 0.0 == b.z )
        b.z = 1.0;
      if ( 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
LABEL_21:
        PSVECNormalize(&b, &b);
      }
      scale = v5;
      PSVECScale(&b, &b, scale);
      PartsPtr = cModel::getPartsPtr(pObj, 1);
      PSVECAdd(&PartsPtr->field_150, &b, &PartsPtr->field_150);
      part = cModel::getPartsPtr(pObj, 2);
      PSVECScale(&b, &b, 0.80000001);
      PSVECAdd(&part->field_150, &b, &part->field_150);
    }
  }
}

//======================================================================
// cObjBell::setBreak
// FO: 0x0031D540 | RVA: 0x0031E140 | VA: 0x0071E140 | address: VERIFIED
// 1.1.0 FO: 0x0031E430 | RVA: 0x0031F030 | VA: 0x0071F030 | code: same
// called by: em10BellAtkCk
// call: __thiscall
//======================================================================
void cObjBell::setBreak(cObjBell *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// cObjBell::ckBreakEnable
// FO: 0x0031D550 | RVA: 0x0031E150 | VA: 0x0071E150 | address: VERIFIED
// 1.1.0 FO: 0x0031E440 | RVA: 0x0031F040 | VA: 0x0071F040 | code: same
// called by: em10BellAtkCk
// call: __thiscall
//======================================================================
BOOL cObjBell::ckBreakEnable(cObjBell *this)
{
  BOOL result;

  result = 1;
  if ( this->r_no_0_FC != 1 || this->r_no_1_FD )
    return 0;
  return result;
}

//======================================================================
// cObjBell::ckBreak
// FO: 0x0031D570 | RVA: 0x0031E170 | VA: 0x0071E170 | address: VERIFIED
// 1.1.0 FO: 0x0031E460 | RVA: 0x0031F060 | VA: 0x0071F060 | code: same
// called by: r201_checkBellBreak, r218_checkBellBreak, r230_checkBellBreak_mb
// call: __thiscall
//======================================================================
BOOL cObjBell::ckBreak(cObjBell *this)
{
  BOOL result;

  result = 1;
  if ( this->r_no_0_FC != 1 || this->r_no_1_FD != 1 )
    return 0;
  return result;
}

//======================================================================
// obj14ClothSet
// FO: 0x0031D590 | RVA: 0x0031E190 | VA: 0x0071E190 | address: VERIFIED
// 1.1.0 FO: 0x0031E480 | RVA: 0x0031F080 | VA: 0x0071F080 | code: same
// called by: SetObjBell
// call: void __usercall obj14ClothSet(cObjBell *pObj@<eax>)
//======================================================================
void obj14ClothSet(cObjBell *pObj)
{
  pObj->Cloth_33C.Gravity_3C = 15.0;
  pObj->Cloth_33C.Rate_40 = 1.0;
  pObj->Cloth_33C.Num_0 = 2;
  pObj->Cloth_33C.pCloth_4 = obj14ClothP;
  pObj->Cloth_33C.WindSin_48 = 0.0;
  pObj->Cloth_33C.pLeft_8 = 0;
  pObj->Cloth_33C.Stretchy_4C = 0.0;
  pObj->Cloth_33C.pRight_C = 0;
  pObj->Cloth_33C.Move_rate_50 = 0.0;
  pObj->Cloth_33C.pUpLeft_10 = 0;
  pObj->Cloth_33C.pUpRight_14 = 0;
  pObj->Cloth_33C.pParent_18 = obj14ClothUp;
  pObj->Cloth_33C.pChild_1C = obj14ClothDp;
  pObj->Cloth_33C.pMax_28 = obj14ClothMax;
  pObj->Cloth_33C.pWindSin_2C = 0;
  pObj->Cloth_33C.pWindRate_30 = 0;
  pObj->Cloth_33C.pGravity_20 = 0;
  pObj->Cloth_33C.pRate_24 = 0;
  pObj->Cloth_33C.pAtset_34 = 0;
  pObj->Cloth_33C.At_num_38 = 0;
  pObj->Cloth_33C.pEm_at_58 = 0;
  pObj->Cloth_33C.Bundle_num_44 = 0;
  pObj->Cloth_33C.Flag_5C = 0x100;
  pObj->Cloth_33C.pPtbl_54 = 0;
  PenClothSet((cEm *)pObj, &pObj->Cloth_33C, 100.0);
}

//======================================================================
// obj14ClothMove
// FO: 0x0031D690 | RVA: 0x0031E290 | VA: 0x0071E290 | address: VERIFIED
// 1.1.0 FO: 0x0031E580 | RVA: 0x0031F180 | VA: 0x0071F180 | code: same
// called by: nobody found
// call: void __usercall obj14ClothMove(cObjBell *pObj@<eax>)
//======================================================================
void obj14ClothMove(cObjBell *pObj)
{
  PenClothMove3((cEm *)pObj, &pObj->Cloth_33C, 0, 0);
}

//======================================================================
// cObjBell::move
// FO: 0x0031D6B0 | RVA: 0x0031E2B0 | VA: 0x0071E2B0 | address: VERIFIED
// 1.1.0 FO: 0x0031E5A0 | RVA: 0x0031F1A0 | VA: 0x0071F1A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBell::move(cObjBell *this)
{
  obj14DmCk(this);
  Obj14_R1_move_tbl[this->r_no_1_FD](this);
  PenClothMove3((cEm *)this, &this->Cloth_33C, 0, 0);
}

//======================================================================
// obj14_R1_Set
// FO: 0x0031D6F0 | RVA: 0x0031E2F0 | VA: 0x0071E2F0 | address: VERIFIED
// 1.1.0 FO: 0x0031E5E0 | RVA: 0x0031F1E0 | VA: 0x0071F1E0 | code: same
// called by: nobody found
//======================================================================
void obj14_R1_Set(cObjBell *pObj)
{
  uint16_t Bell_timer;
  uint16_t v2;
  Vec src;

  RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
  TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
  ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
  PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
  if ( pObj->Bell_timer_336 )
  {
    Bell_timer = pObj->Bell_timer_336;
    v2 = (int)(pG->deltaTime_70 * 64.0);
    if ( Bell_timer <= v2 )
      pObj->Bell_timer_336 = 0;
    else
      pObj->Bell_timer_336 = Bell_timer - v2;
    src.x = 0.0;
    src.y = 0.0;
    src.z = 250.0;
    PSMTXMultVec(pObj->mat_C, &src, &src);
    src.y = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = src;
    pG->SeInfo_4F3C.type_C = 2;
  }
}

//======================================================================
// obj14_R1_Break
// FO: 0x0031D8A0 | RVA: 0x0031E4A0 | VA: 0x0071E4A0 | address: VERIFIED
// 1.1.0 FO: 0x0031E790 | RVA: 0x0031F390 | VA: 0x0071F390 | code: same
// called by: nobody found
//======================================================================
void obj14_R1_Break(cObjBell *pObj)
{
  cEmHit *pHit;

  if ( !pObj->r_no_2_FE )
  {
    pObj->be_flag_4 &= ~2u;
    pHit = pObj->pHit_338;
    if ( pHit )
      pHit->hp_324 = 0;
    EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, &pObj->ang_A0, 1u, 7u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    ++pObj->r_no_2_FE;
  }
  RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
  TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
  ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
  PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// SetObjBell
// FO: 0x0031D970 | RVA: 0x0031E570 | VA: 0x0071E570 | address: VERIFIED
// 1.1.0 FO: 0x0031E860 | RVA: 0x0031F460 | VA: 0x0071F460 | code: same
// called by: R004Init, R201Init, R218Init, R230Init
//======================================================================
cObjBell *SetObjBell(cModelData *bin, uint32_t *tpl, Vec *pos, Vec *ang)
{
  cObj *obj;
  float y;
  float z;
  cEmHit *emHit;
  Vec vec2;
  Vec vec3;

  obj = cManager_cObj_::create(&ObjMgr, 0x14);
  if ( !obj )
    return 0;
  if ( pos )
  {
    obj->pos_94 = *pos;
  }
  else
  {
    obj->pos_94.x = 0.0;
    obj->pos_94.y = 0.0;
    obj->pos_94.z = 0.0;
  }
  y = obj->pos_94.y;
  z = obj->pos_94.z;
  obj->pos_old_110.x = obj->pos_94.x;
  obj->pos_old_110.y = y;
  obj->pos_old_110.z = z;
  if ( ang )
  {
    obj->ang_A0 = *ang;
  }
  else
  {
    obj->ang_A0.x = 0.0;
    obj->ang_A0.y = 0.0;
    obj->ang_A0.z = 0.0;
  }
  if ( !cModel::modelInit(obj, bin, (uint32_t)tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj14() failed.");
    cObjMgr::destroy(&ObjMgr, obj);
    return 0;
  }
  obj14ClothSet((cObjBell *)obj);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  obj->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&obj->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  vec3.x = 0.0;
  vec3.y = 0.0;
  HIWORD(obj[1].pNext_8) = 0;
  vec3.z = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  emHit = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec3, &vec2, 1u);
  LODWORD(obj[1].mat_C[0][0]) = emHit;
  if ( emHit )
  {
    cEmHit::setParent(emHit, (cEm *)obj, 1u, 0);
    YarareInit((cEm *)LODWORD(obj[1].mat_C[0][0]), 0.0, -650.0, 0.0, 300.0, 50.0, 1, 1u);
  }
  *(uint32_t *)&obj->r_no_0_FC = 1;
  return (cObjBell *)obj;
}

