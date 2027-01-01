// wep06/wep06.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00524D80 .. 0x00525830

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_732E98[4] = { 44.0, 37.0, 22.0, 0.0 }; // weak | EXE VA 0x00B31A38 (1.1.0: 0x00B32E98) VERIFIED

//======================================================================
// cObjGovernmentWep06::init
// FO: 0x00524D80 | RVA: 0x00525980 | VA: 0x00925980 | address: VERIFIED
// 1.1.0 FO: 0x00525FF0 | RVA: 0x00526BF0 | VA: 0x00926BF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep06::init(int this, cModel *model)
{
  uint32_t *pWep;
  uint32_t *pWep2;
  uint32_t v5;
  uint32_t v6;
  cModelData *bin_addr;
  char *pWep3;
  cParts *PartsPtr;
  int v10;
  Vec vec2;
  Vec vec3;

  pWep = pG->pWep_44;
  pWep2 = pWep;
  if ( pG->weapon_type_4FC1 == 1 )
  {
    v5 = pWep[7];
    v6 = pWep[0x39];
  }
  else
  {
    v5 = pWep[6];
    v6 = pWep[0x34];
  }
  *(uint32_t *)(this + 0x32C) = (char *)pWep2 + v6;
  bin_addr = (cModelData *)((char *)pWep2 + v5);
  pWep3 = (char *)pG->pWep_44 + pG->pWep_44[0x3A];
  *(uint16_t *)(this + 0x350) = 0x2A;
  *(uint32_t *)(this + 0x330) = pWep3;
  if ( cModel::modelInit((cModel *)this, bin_addr, (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    *(uint16_t *)(this + 0x2CE) &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 0xA);
    v10 = *(uint32_t *)(this + 0xF4);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    *(uint32_t *)(v10 + 0x6C) = PartsPtr;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &vec2, &vec3, 1u);
    *(uint32_t *)(this + 0x34C) = model;
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(uint16_t *)(this + 0x344) = 0x1414;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(uint8_t *)(this + 0x346) = 0x14;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjGovernmentWep06::moveReload
// FO: 0x00524F30 | RVA: 0x00525B30 | VA: 0x00925B30 | address: VERIFIED
// 1.1.0 FO: 0x005261A0 | RVA: 0x00526DA0 | VA: 0x00926DA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjGovernmentWep06::moveReload(int this)
{
  bool flag;
  int weapon_lv_reload;
  int v4;
  uint16_t *mot;
  uint32_t *pWep;
  uint32_t v7;
  int v8;
  uint16_t call_no;
  bool result;

  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_20;
  flag = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( flag )
  {
    v8 = weapon_lv_reload - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
        goto LABEL_14;
      }
      pWep = pG->pWep_44;
      v7 = pWep[0x33];
    }
    else
    {
      pWep = pG->pWep_44;
      v7 = pWep[0x3B];
    }
LABEL_13:
    mot = (uint16_t *)((char *)pWep + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3D]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44;
    v7 = pWep[0x3E];
    goto LABEL_13;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
LABEL_14:
  cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    call_no = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    call_no = 0x21;
  }
  else
  {
    call_no = 0x16;
  }
  *(uint32_t *)(this + 0x358) = SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
LABEL_20:
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_732E98[pG->weapon_lv_reload_4FCA]);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjGovernmentWep06::setCartridge
// FO: 0x00525090 | RVA: 0x00525C90 | VA: 0x00925C90 | address: VERIFIED
// 1.1.0 FO: 0x00526300 | RVA: 0x00526F00 | VA: 0x00926F00 | code: same
// called by: cObjGovernmentWep06::moveFire
//======================================================================
void cObjGovernmentWep06::setCartridge()
{
  float *v0;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.x = -163.0;
  src.y = -163.0;
  src.z = 100.0;
  PSMTXMultVec((const float (*)[4])v0, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v0, &dst, &dst);
  wepItem = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0x3F]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0x40]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x1E,
         3u);
  wepItem2 = wepItem;
  if ( wepItem )
  {
    Obj10SetEst(wepItem, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    wepItem2->type_101 = 1;
  }
}

//======================================================================
// cObjGovernmentWep06::setMotion
// FO: 0x00525210 | RVA: 0x00525E10 | VA: 0x00925E10 | address: VERIFIED
// 1.1.0 FO: 0x00526480 | RVA: 0x00527080 | VA: 0x00927080 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep06::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  player->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjGovernmentWep06::setHand
// FO: 0x00525570 | RVA: 0x00526170 | VA: 0x00926170 | address: VERIFIED
// 1.1.0 FO: 0x005267E0 | RVA: 0x005273E0 | VA: 0x009273E0 | code: same
// called by: nobody found
//======================================================================
int cObjGovernmentWep06::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[8]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, char *))player->setLeftHand)(player, (char *)pG->pWep_44 + pG->pWep_44[9]);
}

//======================================================================
// epilogPl_wep06
// FO: 0x005255D0 | RVA: 0x005261D0 | VA: 0x009261D0 | address: VERIFIED
// 1.1.0 FO: 0x00526840 | RVA: 0x00527440 | VA: 0x00927440 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep06()
{
  ObjInitFunc[0x31] = 0;
}

//======================================================================
// cObjGovernmentWep06::moveFire
// FO: 0x005255F0 | RVA: 0x005261F0 | VA: 0x009261F0 | address: VERIFIED
// 1.1.0 FO: 0x00526860 | RVA: 0x00527460 | VA: 0x00927460 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep06::moveFire(cModel *this)
{
  uint16_t *pMot;

  if ( !*((uint8_t *)this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x35]);
    SndCall(2u, 2u, &this->pos_94, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x3Du, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjGovernmentWep06::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    *((uint8_t *)this + 0x353) = 1;
  }
}

//======================================================================
// Wep06_init
// FO: 0x00525700 | RVA: 0x00526300 | VA: 0x00926300 | address: VERIFIED
// 1.1.0 FO: 0x00526970 | RVA: 0x00527570 | VA: 0x00927570 | code: same
// address taken by: prologPl_wep06
//======================================================================
void Wep06_init(cPlayer *pEm)
{
  cObjWep *Back;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x31);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->init(Back, pEm);
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Du, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjGovernmentWep06::cObjGovernmentWep06_0
// FO: 0x00525770 | RVA: 0x00526370 | VA: 0x00926370 | address: VERIFIED
// 1.1.0 FO: 0x005269E0 | RVA: 0x005275E0 | VA: 0x009275E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjGovernmentWep06::cObjGovernmentWep06_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjGovernmentWep06::`vftable';
  return this;
}

//======================================================================
// cObjGovernmentWep06::cObjGovernmentWep06_dtor_0
// FO: 0x00525790 | RVA: 0x00526390 | VA: 0x00926390 | address: VERIFIED
// 1.1.0 FO: 0x00526A00 | RVA: 0x00527600 | VA: 0x00927600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep06::cObjGovernmentWep06_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjGovernmentWep06::cObjGovernmentWep06_dtor
// FO: 0x005257B0 | RVA: 0x005263B0 | VA: 0x009263B0 | address: VERIFIED
// 1.1.0 FO: 0x00526A20 | RVA: 0x00527620 | VA: 0x00927620 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjGovernmentWep06::cObjGovernmentWep06_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGovernmentWep06::cObjGovernmentWep06
// FO: 0x005257D0 | RVA: 0x005263D0 | VA: 0x009263D0 | address: VERIFIED
// 1.1.0 FO: 0x00526A40 | RVA: 0x00527640 | VA: 0x00927640 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjGovernmentWep06::cObjGovernmentWep06(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjGovernmentWep06::`vftable';
  return wepObj;
}

//======================================================================
// ObjGovernmentWep06_init
// FO: 0x00525800 | RVA: 0x00526400 | VA: 0x00926400 | address: VERIFIED
// 1.1.0 FO: 0x00526A70 | RVA: 0x00527670 | VA: 0x00927670 | code: same
// address taken by: prologPl_wep06
//======================================================================
void ObjGovernmentWep06_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjGovernmentWep06::`vftable';
  }
}

//======================================================================
// prologPl_wep06
// FO: 0x00525830 | RVA: 0x00526430 | VA: 0x00926430 | address: VERIFIED
// 1.1.0 FO: 0x00526AA0 | RVA: 0x005276A0 | VA: 0x009276A0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep06()
{
  WeaponInitFunc = Wep06_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x31] = ObjGovernmentWep06_init;
}

