// wep40/wep40.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0050B810 .. 0x0050C060

#include "bio4.h"

//======================================================================
// cObjHkSniperWep40::init
// FO: 0x0050B810 | RVA: 0x0050C410 | VA: 0x0090C410 | address: VERIFIED
// 1.1.0 FO: 0x0050CA80 | RVA: 0x0050D680 | VA: 0x0090D680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep40::init(int this, cModel *model)
{
  uint32_t *pWep;
  uint32_t v4;
  Vec vec2;
  Vec vec3;

  *(uint16_t *)(this + 0x350) = 0x2F;
  pWep = pG->pWep_44;
  if ( pG->weapon_type_4FC1 )
    v4 = pWep[0xB];
  else
    v4 = pWep[0xA];
  if ( cModel::modelInit((cModel *)this, (cModelData *)((char *)pG->pWep_44 + v4), (uint32_t)pG->pWep_44 + pWep[9]) )
  {
    *(uint16_t *)(this + 0x2CE) &= 0xFCFFu;
    *(uint32_t *)(*(uint32_t *)(this + 0xF4) + 0x6C) = cModel::getPartsPtr(model, 0xA);
    *(float *)(*(uint32_t *)(this + 0xF4) + 0x94) = 0.5;
    *(float *)(*(uint32_t *)(this + 0xF4) + 0x98) = -5.0;
    *(float *)(*(uint32_t *)(this + 0xF4) + 0x9C) = -3.0;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &vec2, &vec3, 1u);
    *(uint32_t *)(this + 0x34C) = model;
    *(uint16_t *)(this + 0x344) = 0xA14;
    *(uint8_t *)(this + 0x346) = 0;
    *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x22];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjSniper::init() failed.");
    cObjMgr::destroy(&ObjMgr, (cObj *)this);
  }
}

//======================================================================
// cObjHkSniperWep40::moveFire
// FO: 0x0050B9F0 | RVA: 0x0050C5F0 | VA: 0x0090C5F0 | address: VERIFIED
// 1.1.0 FO: 0x0050CC60 | RVA: 0x0050D860 | VA: 0x0090D860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep40::moveFire(int this)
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
// cObjHkSniperWep40::moveReload
// FO: 0x0050BA90 | RVA: 0x0050C690 | VA: 0x0090C690 | address: VERIFIED
// 1.1.0 FO: 0x0050CD00 | RVA: 0x0050D900 | VA: 0x0090D900 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjHkSniperWep40::moveReload(int this)
{
  bool result;

  if ( !*(uint8_t *)(this + 0x353) )
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    *(uint32_t *)(this + 0x358) = SndCall(2u, 0x20u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    *(uint8_t *)(this + 0x353) = 1;
  }
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 34.0);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjHkSniperWep40::setMotion
// FO: 0x0050BB40 | RVA: 0x0050C740 | VA: 0x0090C740 | address: VERIFIED
// 1.1.0 FO: 0x0050CDB0 | RVA: 0x0050D9B0 | VA: 0x0090D9B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep40::setMotion(void *this, cPlayer *player)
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
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3A];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3B];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3C];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x3D];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2E];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2F];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHkSniperWep40::setHand
// FO: 0x0050BE60 | RVA: 0x0050CA60 | VA: 0x0090CA60 | address: VERIFIED
// 1.1.0 FO: 0x0050D0D0 | RVA: 0x0050DCD0 | VA: 0x0090DCD0 | code: same
// called by: nobody found
//======================================================================
int cObjHkSniperWep40::setHand()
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
    v3 = pWep[0x3F];
  }
  else
  {
    flag = plCostume == 1;
    pWep = pG->pWep_44;
    if ( flag )
      v3 = pWep[0x3E];
    else
      v3 = pWep[0xD];
  }
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep + v3);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 2);
}

//======================================================================
// epilogPl_wep40
// FO: 0x0050BEE0 | RVA: 0x0050CAE0 | VA: 0x0090CAE0 | address: VERIFIED
// 1.1.0 FO: 0x0050D150 | RVA: 0x0050DD50 | VA: 0x0090DD50 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep40()
{
  ObjInitFunc[0x30] = 0;
}

//======================================================================
// noxref_50DD70
// FO: 0x0050BF00 | RVA: 0x0050CB00 | VA: 0x0090CB00 | address: VERIFIED
// 1.1.0 FO: 0x0050D170 | RVA: 0x0050DD70 | VA: 0x0090DD70 | code: same
// called by: nobody found
//======================================================================
cObj *noxref_50DD70(uint32_t a1)
{
  cObj *Back;

  Back = cManager_cObj_::createBack(&ObjMgr, 0x30);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// cObjHkSniperWep40::cObjHkSniperWep40_0
// FO: 0x0050BF30 | RVA: 0x0050CB30 | VA: 0x0090CB30 | address: VERIFIED
// 1.1.0 FO: 0x0050D1A0 | RVA: 0x0050DDA0 | VA: 0x0090DDA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHkSniperWep40::cObjHkSniperWep40_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHkSniperWep40::`vftable';
  return this;
}

//======================================================================
// cObjHkSniperWep40::cObjHkSniperWep40_dtor_0
// FO: 0x0050BF50 | RVA: 0x0050CB50 | VA: 0x0090CB50 | address: VERIFIED
// 1.1.0 FO: 0x0050D1C0 | RVA: 0x0050DDC0 | VA: 0x0090DDC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHkSniperWep40::cObjHkSniperWep40_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHkSniperWep40::cObjHkSniperWep40_dtor
// FO: 0x0050BF70 | RVA: 0x0050CB70 | VA: 0x0090CB70 | address: VERIFIED
// 1.1.0 FO: 0x0050D1E0 | RVA: 0x0050DDE0 | VA: 0x0090DDE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHkSniperWep40::cObjHkSniperWep40_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep40_init
// FO: 0x0050BF90 | RVA: 0x0050CB90 | VA: 0x0090CB90 | address: VERIFIED
// 1.1.0 FO: 0x0050D200 | RVA: 0x0050DE00 | VA: 0x0090DE00 | code: same
// address taken by: prologPl_wep40
//======================================================================
void Wep40_init(cPlayer *pEm)
{
  cObjWep *Back;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x30);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[8], 0x47u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjHkSniperWep40::cObjHkSniperWep40
// FO: 0x0050C000 | RVA: 0x0050CC00 | VA: 0x0090CC00 | address: VERIFIED
// 1.1.0 FO: 0x0050D270 | RVA: 0x0050DE70 | VA: 0x0090DE70 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHkSniperWep40::cObjHkSniperWep40(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHkSniperWep40::`vftable';
  return wepObj;
}

//======================================================================
// ObjHkSniperWep40_init
// FO: 0x0050C030 | RVA: 0x0050CC30 | VA: 0x0090CC30 | address: VERIFIED
// 1.1.0 FO: 0x0050D2A0 | RVA: 0x0050DEA0 | VA: 0x0090DEA0 | code: same
// address taken by: prologPl_wep40
//======================================================================
void ObjHkSniperWep40_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHkSniperWep40::`vftable';
  }
}

//======================================================================
// prologPl_wep40
// FO: 0x0050C060 | RVA: 0x0050CC60 | VA: 0x0090CC60 | address: VERIFIED
// 1.1.0 FO: 0x0050D2D0 | RVA: 0x0050DED0 | VA: 0x0090DED0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep40()
{
  WeaponInitFunc = Wep40_init;
  WeaponMoveFunc = PlRifleMove;
  ObjInitFunc[0x30] = ObjHkSniperWep40_init;
}

