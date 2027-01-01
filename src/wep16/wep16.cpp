// wep16/wep16.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00517BF0 .. 0x00518140

#include "bio4.h"

//======================================================================
// cObjKnifeWep16::init
// FO: 0x00517BF0 | RVA: 0x005187F0 | VA: 0x009187F0 | address: VERIFIED
// 1.1.0 FO: 0x00518E60 | RVA: 0x00519A60 | VA: 0x00919A60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjKnifeWep16::init(cObjWep *this, int a2)
{
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    childParts = this->childParts_F4;
    vec2.x = 0.0;
    vec2.y = 0.0;
    childParts->pParent_6C = PartsPtr;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = pPL;
    cObjWep::resetMotion(this);
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1B]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjKnifeWep16::init() failed.");
  }
}

//======================================================================
// cObjKnifeWep16::setMotion
// FO: 0x00517D30 | RVA: 0x00518930 | VA: 0x00918930 | address: VERIFIED
// 1.1.0 FO: 0x00518FA0 | RVA: 0x00519BA0 | VA: 0x00919BA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjKnifeWep16::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  player->m_MotTbl_46C[4] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[5] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0x12] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0x13] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjKnifeWep16::setHand
// FO: 0x00517FA0 | RVA: 0x00518BA0 | VA: 0x00918BA0 | address: VERIFIED
// 1.1.0 FO: 0x00519210 | RVA: 0x00519E10 | VA: 0x00919E10 | code: same
// called by: nobody found
//======================================================================
int cObjKnifeWep16::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// cObjKnifeWep16::cObjKnifeWep16_0
// FO: 0x00518010 | RVA: 0x00518C10 | VA: 0x00918C10 | address: VERIFIED
// 1.1.0 FO: 0x00519280 | RVA: 0x00519E80 | VA: 0x00919E80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjKnifeWep16::cObjKnifeWep16_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjKnifeWep16::`vftable';
  return this;
}

//======================================================================
// cObjKnifeWep16::cObjKnifeWep16_dtor_0
// FO: 0x00518030 | RVA: 0x00518C30 | VA: 0x00918C30 | address: VERIFIED
// 1.1.0 FO: 0x005192A0 | RVA: 0x00519EA0 | VA: 0x00919EA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjKnifeWep16::cObjKnifeWep16_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjKnifeWep16::cObjKnifeWep16_dtor
// FO: 0x00518050 | RVA: 0x00518C50 | VA: 0x00918C50 | address: VERIFIED
// 1.1.0 FO: 0x005192C0 | RVA: 0x00519EC0 | VA: 0x00919EC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjKnifeWep16::cObjKnifeWep16_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep16_init
// FO: 0x00518070 | RVA: 0x00518C70 | VA: 0x00918C70 | address: VERIFIED
// 1.1.0 FO: 0x005192E0 | RVA: 0x00519EE0 | VA: 0x00919EE0 | code: same
// address taken by: prologPl_wep16
//======================================================================
void Wep16_init(cPlayer *pEm)
{
  cObjWep *Back;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x24);
  Back->init(Back, 0);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x4Du, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjKnifeWep16::cObjKnifeWep16
// FO: 0x005180E0 | RVA: 0x00518CE0 | VA: 0x00918CE0 | address: VERIFIED
// 1.1.0 FO: 0x00519350 | RVA: 0x00519F50 | VA: 0x00919F50 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjKnifeWep16::cObjKnifeWep16(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjKnifeWep16::`vftable';
  return wepObj;
}

//======================================================================
// ObjKnifeWep16_init
// FO: 0x00518110 | RVA: 0x00518D10 | VA: 0x00918D10 | address: VERIFIED
// 1.1.0 FO: 0x00519380 | RVA: 0x00519F80 | VA: 0x00919F80 | code: same
// address taken by: prologPl_wep16
//======================================================================
void ObjKnifeWep16_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjKnifeWep16::`vftable';
  }
}

//======================================================================
// prologPl_wep16
// FO: 0x00518140 | RVA: 0x00518D40 | VA: 0x00918D40 | address: VERIFIED
// 1.1.0 FO: 0x005193B0 | RVA: 0x00519FB0 | VA: 0x00919FB0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep16()
{
  WeaponInitFunc = Wep16_init;
  WeaponMoveFunc = PlKnifeMove;
  ObjInitFunc[0x24] = ObjKnifeWep16_init;
}

