// wep39/wep39.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x0050C090 .. 0x0050CD00

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_731D28[4] = { 40, 33, 19, 0 }; // weak | EXE VA 0x00B308C8 (1.1.0: 0x00B31D28) VERIFIED

//======================================================================
// cObjMachinegunWep39::init
// FO: 0x0050C090 | RVA: 0x0050CC90 | VA: 0x0090CC90 | address: VERIFIED
// 1.1.0 FO: 0x0050D300 | RVA: 0x0050DF00 | VA: 0x0090DF00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegunWep39::init(cObjWep *this, cModel *model)
{
  uint32_t *pWep;
  uint32_t v4;
  double v5;
  uint32_t *pWep2;
  uint32_t v7;
  double v8;
  uint32_t *pWep3;
  uint32_t v10;
  Vec vec2;
  Vec vec3;

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
          (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cLog::err_nullsubver(0, 0, "cObjMachinegunWep39::init() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  this->childParts_F4->cObj::cModel::pParent_6C = cModel::getPartsPtr(model, 0xA);
  this->childParts_F4->pos_94.x = 35.0;
  this->childParts_F4->pos_94.y = -25.0;
  this->childParts_F4->pos_94.z = 4.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 500.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
  this->m_pParent_34C = model;
  if ( pG->weapon_type_4FC1 == 1 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    pWep3 = pG->pWep_44;
    v10 = pWep3[0x2F];
    this->bureX_334 = 0.070005164;
    v5 = 0.034941491;
    this->motionData_330 = (uint16_t *)((char *)pWep3 + v10);
    this->itemId_350 = 0x30;
    goto LABEL_8;
  }
  if ( (uint32_t)pG->weapon_type_4FC1 - 2 >= 2 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    pWep = pG->pWep_44;
    v4 = pWep[0x2F];
    this->bureX_334 = 0.12217305;
    v5 = 0.036651913;
    this->motionData_330 = (uint16_t *)((char *)pWep + v4);
    this->itemId_350 = 0x30;
LABEL_8:
    this->bureY_338 = v5;
    v8 = 0.003499036;
    goto LABEL_9;
  }
  this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]);
  pWep2 = pG->pWep_44;
  v7 = pWep2[0x2F];
  this->bureX_334 = 0.020001475;
  this->bureY_338 = 0.0099832835;
  v8 = 0.0024993115;
  this->motionData_330 = (uint16_t *)((char *)pWep2 + v7);
  this->itemId_350 = 0x32;
LABEL_9:
  this->bureSpeedX_33C = v8;
  this->bureSpeedY_340 = v8;
  cObjWep::resetMotion(this);
}

//======================================================================
// cObjMachinegunWep39::setCartridge
// FO: 0x0050C340 | RVA: 0x0050CF40 | VA: 0x0090CF40 | address: VERIFIED
// 1.1.0 FO: 0x0050D5B0 | RVA: 0x0050E1B0 | VA: 0x0090E1B0 | code: same
// called by: cObjMachinegunWep39::moveFire
//======================================================================
void cObjMachinegunWep39::setCartridge()
{
  float *v0;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -109.0;
  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -22.0;
  src.z = 90.0;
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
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
// cObjMachinegunWep39::moveReload
// FO: 0x0050C4C0 | RVA: 0x0050D0C0 | VA: 0x0090D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0050D730 | RVA: 0x0050E330 | VA: 0x0090E330 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjMachinegunWep39::moveReload(int this)
{
  uint16_t *mot;
  bool result;
  float frame;

  if ( !*(uint8_t *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    else
      mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x30]);
    cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    *(uint32_t *)(this + 0x358) = SndCall(2u, 2u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    *(uint8_t *)(this + 0x353) = 1;
  }
  frame = (float)dword_731D28[pG->weapon_lv_reload_4FCA];
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), frame);
  if ( result )
  {
    SndCall(2u, 4u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}

//======================================================================
// cObjMachinegunWep39::setMotion
// FO: 0x0050C5C0 | RVA: 0x0050D1C0 | VA: 0x0090D1C0 | address: VERIFIED
// 1.1.0 FO: 0x0050D830 | RVA: 0x0050E430 | VA: 0x0090E430 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegunWep39::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjMachinegunWep39::setHand
// FO: 0x0050C8B0 | RVA: 0x0050D4B0 | VA: 0x0090D4B0 | address: VERIFIED
// 1.1.0 FO: 0x0050DB20 | RVA: 0x0050E720 | VA: 0x0090E720 | code: same
// called by: nobody found
//======================================================================
int cObjMachinegunWep39::setHand()
{
  uint8_t plCostume;
  cPlayer *player;
  uint32_t *pWep;
  uint32_t v3;
  bool flag;

  plCostume = pG->plCostume_4FC9;
  player = pPL;
  if ( plCostume == 3 )
  {
    pWep = pG->pWep_44;
    v3 = pWep[0x3B];
  }
  else
  {
    flag = plCostume == 1;
    pWep = pG->pWep_44;
    if ( flag )
      v3 = pWep[0x3A];
    else
      v3 = pWep[0xC];
  }
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep + v3);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 1);
}

//======================================================================
// epilogPl_wep39
// FO: 0x0050C930 | RVA: 0x0050D530 | VA: 0x0090D530 | address: VERIFIED
// 1.1.0 FO: 0x0050DBA0 | RVA: 0x0050E7A0 | VA: 0x0090E7A0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep39()
{
  ObjInitFunc[0x2D] = 0;
}

//======================================================================
// cObjMachinegunWep39::moveFire
// FO: 0x0050C950 | RVA: 0x0050D550 | VA: 0x0090D550 | address: VERIFIED
// 1.1.0 FO: 0x0050DBC0 | RVA: 0x0050E7C0 | VA: 0x0090E7C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjMachinegunWep39::moveFire(int this)
{
  uint16_t bulletNumRet;
  GLOBAL_WK *game;
  uint16_t *pMot;
  uint32_t pWep;
  uint16_t bulletNumRet2;
  int result;
  EST_ID id;

  id = 0;
  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_20;
  if ( pG->weapon_type_4FC1 == 1 || pG->weapon_type_4FC1 == 3 )
  {
    bulletNumRet2 = cItemMgr::bulletNum(&ItemMgr);
    game = pG;
    if ( bulletNumRet2 )
    {
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]);
      goto LABEL_11;
    }
    pWep = pG->pWep_44[0x2E];
  }
  else
  {
    bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
    game = pG;
    if ( bulletNumRet )
    {
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
      goto LABEL_11;
    }
    pWep = pG->pWep_44[0x2D];
  }
  pMot = (uint16_t *)((char *)game->pWep_44 + pWep);
LABEL_11:
  MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
  if ( pG->weapon_type_4FC1 == 1 || pG->weapon_type_4FC1 == 3 )
  {
    SndCall(2u, 0x18u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
  }
  else
  {
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  cObjMachinegunWep39::setCartridge();
  switch ( pG->weapon_type_4FC1 )
  {
    case 0:
    case 2:
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      break;
    case 1:
    case 3:
      id = 1;
      goto LABEL_18;
    default:
LABEL_18:
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, id, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      break;
  }
  *(uint8_t *)(this + 0x353) = 1;
LABEL_20:
  result = MotionGetState((cModel *)this);
  if ( result )
    *(uint16_t *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjMachinegun::cObjMachinegun_0
// FO: 0x0050CB60 | RVA: 0x0050D760 | VA: 0x0090D760 | address: VERIFIED
// 1.1.0 FO: 0x0050DDD0 | RVA: 0x0050E9D0 | VA: 0x0090E9D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjMachinegun::cObjMachinegun_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMachinegun::`vftable';
  return this;
}

//======================================================================
// cObjMachinegun::cObjMachinegun_dtor_0
// FO: 0x0050CB80 | RVA: 0x0050D780 | VA: 0x0090D780 | address: VERIFIED
// 1.1.0 FO: 0x0050DDF0 | RVA: 0x0050E9F0 | VA: 0x0090E9F0 | code: same
// GameCube name: cObjMachinegun::~cObjMachinegun
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegun::cObjMachinegun_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMachinegun::cObjMachinegun_dtor
// FO: 0x0050CBA0 | RVA: 0x0050D7A0 | VA: 0x0090D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0050DE10 | RVA: 0x0050EA10 | VA: 0x0090EA10 | code: same
// GameCube name: cObjMachinegun::~cObjMachinegun
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjMachinegun::cObjMachinegun_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep39_init
// FO: 0x0050CBC0 | RVA: 0x0050D7C0 | VA: 0x0090D7C0 | address: VERIFIED
// 1.1.0 FO: 0x0050DE30 | RVA: 0x0050EA30 | VA: 0x0090EA30 | code: same
// address taken by: prologPl_wep39
//======================================================================
void Wep39_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2D);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x48u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep11_init() cObjWep CREATE FAILED");
  }
}
// 50EA30: could not find valid save-restore pair for edi

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39_0
// FO: 0x0050CC40 | RVA: 0x0050D840 | VA: 0x0090D840 | address: VERIFIED
// 1.1.0 FO: 0x0050DEB0 | RVA: 0x0050EAB0 | VA: 0x0090EAB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjMachinegunWep39::cObjMachinegunWep39_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMachinegunWep39::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39_dtor_0
// FO: 0x0050CC60 | RVA: 0x0050D860 | VA: 0x0090D860 | address: VERIFIED
// 1.1.0 FO: 0x0050DED0 | RVA: 0x0050EAD0 | VA: 0x0090EAD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegunWep39::cObjMachinegunWep39_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39_dtor
// FO: 0x0050CC80 | RVA: 0x0050D880 | VA: 0x0090D880 | address: VERIFIED
// 1.1.0 FO: 0x0050DEF0 | RVA: 0x0050EAF0 | VA: 0x0090EAF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjMachinegunWep39::cObjMachinegunWep39_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39
// FO: 0x0050CCA0 | RVA: 0x0050D8A0 | VA: 0x0090D8A0 | address: VERIFIED
// 1.1.0 FO: 0x0050DF10 | RVA: 0x0050EB10 | VA: 0x0090EB10 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjMachinegunWep39::cObjMachinegunWep39(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjMachinegunWep39::`vftable';
  return wepObj;
}

//======================================================================
// ObjMachinegunWep39_init
// FO: 0x0050CCD0 | RVA: 0x0050D8D0 | VA: 0x0090D8D0 | address: VERIFIED
// 1.1.0 FO: 0x0050DF40 | RVA: 0x0050EB40 | VA: 0x0090EB40 | code: same
// address taken by: prologPl_wep39
//======================================================================
void ObjMachinegunWep39_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMachinegunWep39::`vftable';
  }
}

//======================================================================
// prologPl_wep39
// FO: 0x0050CD00 | RVA: 0x0050D900 | VA: 0x0090D900 | address: VERIFIED
// 1.1.0 FO: 0x0050DF70 | RVA: 0x0050EB70 | VA: 0x0090EB70 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep39()
{
  WeaponInitFunc = Wep39_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x2D] = ObjMachinegunWep39_init;
}

