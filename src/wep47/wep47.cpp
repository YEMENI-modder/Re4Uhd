// wep47/wep47.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x00508560 .. 0x00508DC0

#include "bio4.h"

//======================================================================
// cObjHkSniperWep47::init
// FO: 0x00508560 | RVA: 0x00509160 | VA: 0x00909160 | address: VERIFIED
// 1.1.0 FO: 0x005097D0 | RVA: 0x0050A3D0 | VA: 0x0090A3D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep47::init(cObjWep *this, cModel *model)
{
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[9]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 0xA);
    childParts = this->childParts_F4;
    vec2.x = 0.0;
    vec2.y = 0.0;
    childParts->pParent_6C = PartsPtr;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = model;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x22]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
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
// cObjHkSniperWep47::moveFire
// FO: 0x005086C0 | RVA: 0x005092C0 | VA: 0x009092C0 | address: VERIFIED
// 1.1.0 FO: 0x00509930 | RVA: 0x0050A530 | VA: 0x0090A530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep47::moveFire(int this)
{
  Vec *pos3;

  if ( !*(uint8_t *)(this + 0x353) )
  {
    pos3 = (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70);
    *(uint32_t *)(this + 0x1D8) = 0;
    SndCall(2u, 0, pos3, 0, 0, 0);
    SndCall(2u, 4u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    *(uint8_t *)(this + 0x353) = 1;
  }
}

//======================================================================
// cObjHkSniperWep47::moveReload
// FO: 0x00508760 | RVA: 0x00509360 | VA: 0x00909360 | address: VERIFIED
// 1.1.0 FO: 0x005099D0 | RVA: 0x0050A5D0 | VA: 0x0090A5D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjHkSniperWep47::moveReload(int this)
{
  uint32_t pWep;
  uint16_t *pMot;
  uint16_t call_no;
  bool result;

  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_14;
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    pWep = pG->pWep_44[0x25];
    goto LABEL_7;
  }
  if ( pG->weapon_lv_reload_4FCA != 2 )
  {
    pWep = pG->pWep_44[0x21];
LABEL_7:
    pMot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_8;
  }
  pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x26]);
LABEL_8:
  MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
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
    call_no = 2;
  }
  *(uint32_t *)(this + 0x358) = SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
LABEL_14:
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 34.0);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjHkSniperWep47::setMotion
// FO: 0x00508880 | RVA: 0x00509480 | VA: 0x00909480 | address: VERIFIED
// 1.1.0 FO: 0x00509AF0 | RVA: 0x0050A6F0 | VA: 0x0090A6F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep47::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2B];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2A];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2C];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3A];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3B];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3C];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3D];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHkSniperWep47::setHand
// FO: 0x00508BA0 | RVA: 0x005097A0 | VA: 0x009097A0 | address: VERIFIED
// 1.1.0 FO: 0x00509E10 | RVA: 0x0050AA10 | VA: 0x0090AA10 | code: same
// called by: nobody found
//======================================================================
int cObjHkSniperWep47::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xD]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 2);
}

//======================================================================
// epilogPl_wep47
// FO: 0x00508BF0 | RVA: 0x005097F0 | VA: 0x009097F0 | address: VERIFIED
// 1.1.0 FO: 0x00509E60 | RVA: 0x0050AA60 | VA: 0x0090AA60 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep47()
{
  ObjInitFunc[0x30] = 0;
}

//======================================================================
// cObjHkSniper::cObjHkSniper_0
// FO: 0x00508C10 | RVA: 0x00509810 | VA: 0x00909810 | address: VERIFIED
// 1.1.0 FO: 0x00509E80 | RVA: 0x0050AA80 | VA: 0x0090AA80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHkSniper::cObjHkSniper_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHkSniper::`vftable';
  return this;
}

//======================================================================
// cObjHkSniper::cObjHkSniper_dtor_0
// FO: 0x00508C30 | RVA: 0x00509830 | VA: 0x00909830 | address: VERIFIED
// 1.1.0 FO: 0x00509EA0 | RVA: 0x0050AAA0 | VA: 0x0090AAA0 | code: same
// GameCube name: cObjHkSniper::~cObjHkSniper
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniper::cObjHkSniper_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHkSniper::cObjHkSniper_dtor
// FO: 0x00508C50 | RVA: 0x00509850 | VA: 0x00909850 | address: VERIFIED
// 1.1.0 FO: 0x00509EC0 | RVA: 0x0050AAC0 | VA: 0x0090AAC0 | code: same
// GameCube name: cObjHkSniper::~cObjHkSniper
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHkSniper::cObjHkSniper_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep47_init
// FO: 0x00508C70 | RVA: 0x00509870 | VA: 0x00909870 | address: VERIFIED
// 1.1.0 FO: 0x00509EE0 | RVA: 0x0050AAE0 | VA: 0x0090AAE0 | code: same
// address taken by: prologPl_wep47
//======================================================================
void Wep47_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x30);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[8], 0x47u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep47_init() cObjWep CREATE FAILED");
    pEm->Wep_7D8->m_pWep_34 = 0;
  }
}
// 50AAE0: could not find valid save-restore pair for edi

//======================================================================
// cObjHkSniperWep47::cObjHkSniperWep47_0
// FO: 0x00508D00 | RVA: 0x00509900 | VA: 0x00909900 | address: VERIFIED
// 1.1.0 FO: 0x00509F70 | RVA: 0x0050AB70 | VA: 0x0090AB70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHkSniperWep47::cObjHkSniperWep47_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHkSniperWep47::`vftable';
  return this;
}

//======================================================================
// cObjHkSniperWep47::cObjHkSniperWep47_dtor_0
// FO: 0x00508D20 | RVA: 0x00509920 | VA: 0x00909920 | address: VERIFIED
// 1.1.0 FO: 0x00509F90 | RVA: 0x0050AB90 | VA: 0x0090AB90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep47::cObjHkSniperWep47_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHkSniperWep47::cObjHkSniperWep47_dtor
// FO: 0x00508D40 | RVA: 0x00509940 | VA: 0x00909940 | address: VERIFIED
// 1.1.0 FO: 0x00509FB0 | RVA: 0x0050ABB0 | VA: 0x0090ABB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHkSniperWep47::cObjHkSniperWep47_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjHkSniperWep47::cObjHkSniperWep47
// FO: 0x00508D60 | RVA: 0x00509960 | VA: 0x00909960 | address: VERIFIED
// 1.1.0 FO: 0x00509FD0 | RVA: 0x0050ABD0 | VA: 0x0090ABD0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHkSniperWep47::cObjHkSniperWep47(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHkSniperWep47::`vftable';
  return wepObj;
}

//======================================================================
// ObjHkSniperWep47_init
// FO: 0x00508D90 | RVA: 0x00509990 | VA: 0x00909990 | address: VERIFIED
// 1.1.0 FO: 0x0050A000 | RVA: 0x0050AC00 | VA: 0x0090AC00 | code: same
// address taken by: prologPl_wep47
//======================================================================
void ObjHkSniperWep47_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHkSniperWep47::`vftable';
  }
}

//======================================================================
// prologPl_wep47
// FO: 0x00508DC0 | RVA: 0x005099C0 | VA: 0x009099C0 | address: VERIFIED
// 1.1.0 FO: 0x0050A030 | RVA: 0x0050AC30 | VA: 0x0090AC30 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep47()
{
  WeaponInitFunc = Wep47_init;
  WeaponMoveFunc = PlRifleMove;
  ObjInitFunc[0x30] = ObjHkSniperWep47_init;
}

