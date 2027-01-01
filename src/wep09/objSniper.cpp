// wep09/objSniper.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x0051FF90 .. 0x00520870

#include "bio4.h"

//======================================================================
// cObjSniper::init
// FO: 0x0051FF90 | RVA: 0x00520B90 | VA: 0x00920B90 | address: VERIFIED
// 1.1.0 FO: 0x00521200 | RVA: 0x00521E00 | VA: 0x00921E00 | code: same
// called by: cObjHkSniper::init, cObjHkSniperWep40::init, cObjHkSniperWep47::init
//======================================================================
void __thiscall cObjSniper::init(cObjWep *this, cModel *a2)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  this->itemId_350 = 0x2E;
  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[9]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(a2, 0xA);
    childParts_F4 = this->childParts_F4;
    a4.x = 0.0;
    a4.y = 0.0;
    childParts_F4->pParent_6C = PartsPtr;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->be_flag_4 |= 0x1000u;
    this->m_pParent_34C = a2;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x23]);
    cObjWep::resetMotion(this);
    this->shotFrame_344[0] = 0x14;
    this->shotFrame_344[1] = 0;
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    this->shotFrame_344[2] = 0;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjSniper::init() failed.");
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// cObjSniper::setCartridge
// FO: 0x00520130 | RVA: 0x00520D30 | VA: 0x00920D30 | address: VERIFIED
// 1.1.0 FO: 0x005213A0 | RVA: 0x00521FA0 | VA: 0x00921FA0 | code: same
// called by: cObjSniper::moveFire
//======================================================================
void __thiscall cObjSniper::setCartridge(cObjWep *this)
{
  float *v1; // esi
  cWepItem *v2; // eax
  cWepItem *v3; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = -240.0;
  v1 = cModel::getPartsPtr(this, 1)->mat_C[0];
  src.y = -20.0;
  src.z = 70.0;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
  v2 = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xC]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x28,
         3u);
  v3 = v2;
  if ( v2 )
  {
    Obj10SetEst(v2, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v3->type_101 = 1;
  }
}

//======================================================================
// cObjSniper::moveReload
// FO: 0x005202A0 | RVA: 0x00520EA0 | VA: 0x00920EA0 | address: VERIFIED
// 1.1.0 FO: 0x00521510 | RVA: 0x00522110 | VA: 0x00922110 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjSniper::moveReload(cObjWep *this)
{
  uint32_t v2; // eax
  uint16_t *v3; // eax
  uint16_t v4; // di
  cParts *PartsPtr; // eax
  bool result; // al

  if ( this->r_no_1_353 )
    goto LABEL_14;
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    v2 = pG->pWep_44[0x25];
    goto LABEL_7;
  }
  if ( pG->weapon_lv_reload_4FCA != 2 )
  {
    v2 = pG->pWep_44[0x22];
LABEL_7:
    v3 = (uint16_t *)((char *)pG->pWep_44 + v2);
    goto LABEL_8;
  }
  v3 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x26]);
LABEL_8:
  MotionSetCore(this, &this->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)0x4000u, 0.0, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    v4 = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    v4 = 0x21;
  }
  else
  {
    v4 = 2;
  }
  PartsPtr = cModel::getPartsPtr(this, 0);
  this->m_StopSeId_358 = SndCall(2u, v4, &PartsPtr->world_70, 0, 0, 0);
  this->r_no_1_353 = 1;
LABEL_14:
  result = MotionCheckCrossFrame(&this->Motion_1D8, 10.0);
  if ( result )
  {
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x40u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}

//======================================================================
// cObjSniper::setMotion
// FO: 0x005203F0 | RVA: 0x00520FF0 | VA: 0x00920FF0 | address: VERIFIED
// 1.1.0 FO: 0x00521660 | RVA: 0x00522260 | VA: 0x00922260 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjSniper::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2B];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2A];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2D];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3A];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3B];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3C];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3D];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  cPlBody::initWepHand(a2->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xD]);
  a2->setRightHand(a2, 1);
  a2->setLeftHand(a2, 2u);
}

//======================================================================
// cObjSniper::moveFire
// FO: 0x005206F0 | RVA: 0x005212F0 | VA: 0x009212F0 | address: VERIFIED
// 1.1.0 FO: 0x00521960 | RVA: 0x00522560 | VA: 0x00922560 | code: same
// called by: nobody found
//======================================================================
GLOBAL_WK *__thiscall cObjSniper::moveFire(cObjWep *this)
{
  GLOBAL_WK *result; // eax
  cParts *PartsPtr; // eax

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, 14.0) )
      cObjSniper::setCartridge(this);
    result = (GLOBAL_WK *)MotionGetState(this);
    if ( result )
      *(_WORD *)&this->r_no_0_352 = 0;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)0x4000u,
      0.0,
      0);
    this->Motion_1D8.Seq_speed_C0 = 1.0;
    PartsPtr = cModel::getPartsPtr(this, 0);
    SndCall(2u, 4u, &PartsPtr->world_70, 0, 0, 0);
    result = pG;
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    this->r_no_1_353 = 1;
  }
  return result;
}

//======================================================================
// cObjSniper::cObjSniper_0
// FO: 0x005207E0 | RVA: 0x005213E0 | VA: 0x009213E0 | address: VERIFIED
// 1.1.0 FO: 0x00521A50 | RVA: 0x00522650 | VA: 0x00922650 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjSniper::cObjSniper_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjSniper::`vftable';
  return this;
}

//======================================================================
// cObjSniper::cObjSniper_dtor_0
// FO: 0x00520800 | RVA: 0x00521400 | VA: 0x00921400 | address: VERIFIED
// 1.1.0 FO: 0x00521A70 | RVA: 0x00522670 | VA: 0x00922670 | code: same
// GameCube name: cObjSniper::~cObjSniper
// called by: nobody found
//======================================================================
void __thiscall cObjSniper::cObjSniper_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjSniper::cObjSniper_dtor
// FO: 0x00520820 | RVA: 0x00521420 | VA: 0x00921420 | address: VERIFIED
// 1.1.0 FO: 0x00521A90 | RVA: 0x00522690 | VA: 0x00922690 | code: same
// GameCube name: cObjSniper::~cObjSniper
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjSniper::cObjSniper_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjSniper::cObjSniper
// FO: 0x00520840 | RVA: 0x00521440 | VA: 0x00921440 | address: VERIFIED
// 1.1.0 FO: 0x00521AB0 | RVA: 0x005226B0 | VA: 0x009226B0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjSniper::cObjSniper(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjSniper::`vftable';
  return a1;
}

//======================================================================
// ObjSniper_Init
// FO: 0x00520870 | RVA: 0x00521470 | VA: 0x00921470 | address: VERIFIED
// 1.1.0 FO: 0x00521AE0 | RVA: 0x005226E0 | VA: 0x009226E0 | code: same
// address taken by: prologPl_wep09
//======================================================================
void __cdecl ObjSniper_Init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjSniper::`vftable';
  }
}

