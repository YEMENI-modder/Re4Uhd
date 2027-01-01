// wep10/objHkSniper.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x0051F7A0 .. 0x0051FE80

#include "bio4.h"

//======================================================================
// cObjHkSniper::init
// FO: 0x0051F7A0 | RVA: 0x005203A0 | VA: 0x009203A0 | address: VERIFIED
// 1.1.0 FO: 0x00520A10 | RVA: 0x00521610 | VA: 0x00921610 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniper::init(cObjWep *this, cModel *model)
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
    *(uint16_t *)this->shotFrame_344 = 0xA14;
    this->shotFrame_344[2] = 0;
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
// cObjHkSniper::moveFire
// FO: 0x0051F920 | RVA: 0x00520520 | VA: 0x00920520 | address: VERIFIED
// 1.1.0 FO: 0x00520B90 | RVA: 0x00521790 | VA: 0x00921790 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniper::moveFire(cObjWep *this)
{
  Vec *p_world_70;

  if ( !this->r_no_1_353 )
  {
    p_world_70 = &this->childParts_F4->cObj::cModel::world_70;
    this->Motion_1D8.fcvDataPtr_0 = 0;
    SndCall(2u, 0, p_world_70, 0, 0, 0);
    SndCall(2u, 4u, &this->childParts_F4->cObj::cModel::world_70, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    this->r_no_1_353 = 1;
  }
}

//======================================================================
// cObjHkSniper::moveReload
// FO: 0x0051F9C0 | RVA: 0x005205C0 | VA: 0x009205C0 | address: VERIFIED
// 1.1.0 FO: 0x00520C30 | RVA: 0x00521830 | VA: 0x00921830 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjHkSniper::moveReload(cObjWep *this)
{
  uint32_t pWep;
  uint16_t *pMot;
  uint16_t call_no;
  bool result;

  if ( this->r_no_1_353 )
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
  MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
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
  this->m_StopSeId_358 = SndCall(2u, call_no, &this->childParts_F4->cObj::cModel::world_70, 0, 0, 0);
  this->r_no_1_353 = 1;
LABEL_14:
  result = MotionCheckCrossFrame(&this->Motion_1D8, 34.0);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjHkSniper::setMotion
// FO: 0x0051FAE0 | RVA: 0x005206E0 | VA: 0x009206E0 | address: VERIFIED
// 1.1.0 FO: 0x00520D50 | RVA: 0x00521950 | VA: 0x00921950 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniper::setMotion(cObjWep *this, cPlayer *player)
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
  this->setHand(this);
}

//======================================================================
// cObjHkSniper::setHand
// FO: 0x0051FE00 | RVA: 0x00520A00 | VA: 0x00920A00 | address: VERIFIED
// 1.1.0 FO: 0x00521070 | RVA: 0x00521C70 | VA: 0x00921C70 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
void cObjHkSniper::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xD]);
  player->setRightHand(player, 1);
  player->setLeftHand(player, 2);
}

//======================================================================
// cObjHkSniper::cObjHkSniper
// FO: 0x0051FE50 | RVA: 0x00520A50 | VA: 0x00920A50 | address: VERIFIED
// 1.1.0 FO: 0x005210C0 | RVA: 0x00521CC0 | VA: 0x00921CC0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHkSniper::cObjHkSniper(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHkSniper::`vftable';
  return wepObj;
}

//======================================================================
// ObjHkSniper_init
// FO: 0x0051FE80 | RVA: 0x00520A80 | VA: 0x00920A80 | address: VERIFIED
// 1.1.0 FO: 0x005210F0 | RVA: 0x00521CF0 | VA: 0x00921CF0 | code: same
// address taken by: prologPl_wep10
//======================================================================
void ObjHkSniper_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHkSniper::`vftable';
  }
}

