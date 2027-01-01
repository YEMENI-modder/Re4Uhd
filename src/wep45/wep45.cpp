// wep45/wep45.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00508EA0 .. 0x00509880

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D3B8; // weak | EXE VA 0x00C79B38 (1.1.0: 0x00C7D3B8) VERIFIED

//======================================================================
// cObjHandGreWep45::init
// FO: 0x00508EA0 | RVA: 0x00509AA0 | VA: 0x00909AA0 | address: VERIFIED
// 1.1.0 FO: 0x0050A110 | RVA: 0x0050AD10 | VA: 0x0090AD10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep45::init(cModel *this, int a2)
{
  uint32_t *pOption;
  cModelData *bin_addr;
  uint32_t tex_addr;
  int16_t v5;
  uint32_t *pOption2;
  uint32_t *pOption3;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;

  switch ( pG->weapon_no_4FC0 )
  {
    case WEP_INCENDIARY_GRENADE:
      pOption = pG->pOption_50;
      bin_addr = (cModelData *)((char *)pOption + pOption[0x6A]);
      tex_addr = (uint32_t)pOption + pOption[0x6D];
      v5 = 2;
      break;
    case WEP_FLASH_GRENADE:
      pOption2 = pG->pOption_50;
      bin_addr = (cModelData *)((char *)pOption2 + pOption2[0x6A]);
      tex_addr = (uint32_t)pOption2 + pOption2[0x6F];
      v5 = 0xE;
      break;
    case WEP_CHICKEN_EGG:
      pOption3 = pG->pOption_50;
      bin_addr = (cModelData *)((char *)pOption3 + pOption3[0x7D]);
      tex_addr = (uint32_t)pOption3 + pOption3[0x7E];
      v5 = 8;
      break;
    case WEP_BROWN_CHICKEN_EGG:
      pOption4 = pG->pOption_50;
      bin_addr = (cModelData *)((char *)pOption4 + pOption4[0x7D]);
      tex_addr = (uint32_t)pOption4 + pOption4[0x7F];
      v5 = 9;
      break;
    case WEP_GOLD_CHICKEN_EGG:
      pOption5 = pG->pOption_50;
      bin_addr = (cModelData *)((char *)pOption5 + pOption5[0x7D]);
      tex_addr = (uint32_t)pOption5 + pOption5[0x80];
      v5 = 0xA;
      break;
    default:
      pOption6 = pG->pOption_50;
      bin_addr = (cModelData *)((char *)pOption6 + pOption6[0x6A]);
      tex_addr = (uint32_t)pOption6 + pOption6[0x6B];
      v5 = 1;
      break;
  }
  *((uint16_t *)this + 0x1A8) = v5;
  if ( !cModel::modelInit(this, bin_addr, tex_addr) )
    cLog::err_nullsubver(0, 0, "cObjHandGreWep45::init() failed.");
}

//======================================================================
// cObjHandGreWep45::setMotion
// FO: 0x00509010 | RVA: 0x00509C10 | VA: 0x00909C10 | address: VERIFIED
// 1.1.0 FO: 0x0050A280 | RVA: 0x0050AE80 | VA: 0x0090AE80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep45::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  player->m_MotTbl_46C[4] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[5] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  player->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[0x12] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[0x13] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep45::setHand
// FO: 0x00509280 | RVA: 0x00509E80 | VA: 0x00909E80 | address: VERIFIED
// 1.1.0 FO: 0x0050A4F0 | RVA: 0x0050B0F0 | VA: 0x0090B0F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjHandGreWep45::setHand(cObjWep *this)
{
  cPlayer *player;
  uint32_t bulletNumRet;
  char *addr;

  player = pPL;
  bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
  cObjWep::setDisp(this, 0, bulletNumRet >= 2);
  if ( bulletNumRet )
    cObjWep::setDisp(player->Wep_7D8->m_pWepHand_38, 0, 1);
  else
    cObjWep::setDisp(player->Wep_7D8->m_pWepHand_38, 0, 0);
  if ( cObjWep::bulletNum(this) )
    addr = (char *)pG->pWep_44 + pG->pWep_44[7];
  else
    addr = (char *)pG->pOption_50 + pG->pOption_50[0x12];
  cPlBody::initWepHand(player->Body_7E4, (uint32_t)addr);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// cObjHandGreWep45::keyKamae
// FO: 0x00509340 | RVA: 0x00509F40 | VA: 0x00909F40 | address: VERIFIED
// 1.1.0 FO: 0x0050A5B0 | RVA: 0x0050B1B0 | VA: 0x0090B1B0 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep45::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep45
// FO: 0x00509370 | RVA: 0x00509F70 | VA: 0x00909F70 | address: VERIFIED
// 1.1.0 FO: 0x0050A5E0 | RVA: 0x0050B1E0 | VA: 0x0090B1E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep45()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// cObjHandGre::cObjHandGre
// FO: 0x00509390 | RVA: 0x00509F90 | VA: 0x00909F90 | address: VERIFIED
// 1.1.0 FO: 0x0050A600 | RVA: 0x0050B200 | VA: 0x0090B200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjHandGre *cObjHandGre::cObjHandGre(cObjHandGre *this)
{
  cObjWep::cObjWep((cObjWep *)this);
  *(uint32_t *)this = &cObjHandGre::`vftable';
  return this;
}

//======================================================================
// cObjHandGre::keyKamae
// FO: 0x005093E0 | RVA: 0x00509FE0 | VA: 0x00909FE0 | address: VERIFIED
// 1.1.0 FO: 0x0050A650 | RVA: 0x0050B250 | VA: 0x0090B250 | code: same
// called by: nobody found
//======================================================================
char cObjHandGre::keyKamae()
{
  return 0;
}

//======================================================================
// cObjHandGre::cObjHandGre_dtor_0
// FO: 0x005093F0 | RVA: 0x00509FF0 | VA: 0x00909FF0 | address: VERIFIED
// 1.1.0 FO: 0x0050A660 | RVA: 0x0050B260 | VA: 0x0090B260 | code: same
// GameCube name: cObjHandGre::~cObjHandGre
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGre::cObjHandGre_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGre::cObjHandGre_dtor
// FO: 0x00509410 | RVA: 0x0050A010 | VA: 0x0090A010 | address: VERIFIED
// 1.1.0 FO: 0x0050A680 | RVA: 0x0050B280 | VA: 0x0090B280 | code: same
// GameCube name: cObjHandGre::~cObjHandGre
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandGre::cObjHandGre_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep45_equipWeapon
// FO: 0x00509430 | RVA: 0x0050A030 | VA: 0x0090A030 | address: VERIFIED
// 1.1.0 FO: 0x0050A6A0 | RVA: 0x0050B2A0 | VA: 0x0090B2A0 | code: same
// called by: Wep45_init
// call: cObjWep *__usercall Wep45_equipWeapon@<eax>(cPlayer *pEm@<esi>)
//======================================================================
cObjWep *Wep45_equipWeapon(cPlayer *pEm)
{
  int16_t v1;
  cObjWep *Back;
  uint8_t weapon_no;
  cObjWep *wepObj;
  uint8_t weapon_no2;
  float v7;
  Vec pOffset;
  Vec pAng;

  switch ( pG->weapon_no_4FC0 )
  {
    case WEP_INCENDIARY_GRENADE:
      word_87D3B8 = 2;
      break;
    case WEP_FLASH_GRENADE:
      word_87D3B8 = 0xE;
      break;
    case WEP_CHICKEN_EGG:
      v1 = 8;
      goto LABEL_8;
    case WEP_BROWN_CHICKEN_EGG:
      word_87D3B8 = 9;
      break;
    case WEP_GOLD_CHICKEN_EGG:
      word_87D3B8 = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D3B8 = v1;
      break;
  }
  pEm->Wep_7D8->m_pWep_34 = 0;
  pEm->Wep_7D8->m_pWepHand_38 = 0;
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  pOffset.x = -120.0;
  pOffset.y = -80.0;
  pOffset.z = -130.0;
  pAng.x = 0.52359879;
  pAng.y = 1.2217305;
  pAng.z = 0.34906587;
  cObjWep::parentSet(Back, pEm, 0x11u, &pOffset, &pAng);
  weapon_no = pG->weapon_no_4FC0;
  if ( weapon_no == WEP_CHICKEN_EGG || weapon_no == WEP_BROWN_CHICKEN_EGG || weapon_no == WEP_GOLD_CHICKEN_EGG )
  {
    Back->childParts_F4->scale_AC.x = 0.5;
    Back->childParts_F4->scale_AC.y = 0.5;
    Back->childParts_F4->scale_AC.z = 0.5;
  }
  if ( cItemMgr::bulletNum(&ItemMgr) < 2u )
    cObjWep::setDisp(Back, 0, 0);
  wepObj = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  wepObj->init(wepObj, pEm);
  pOffset.x = -95.0;
  pOffset.y = -30.0;
  pOffset.z = 5.0;
  pAng.x = 1.5707964;
  v7 = 0.01745329300562541 * 0.0;
  pAng.y = v7;
  pAng.z = v7;
  cObjWep::parentSet(wepObj, pEm, 0xAu, &pOffset, &pAng);
  weapon_no2 = pG->weapon_no_4FC0;
  if ( weapon_no2 == 0x19 || weapon_no2 == 0x1F || weapon_no2 == 0x20 )
  {
    wepObj->childParts_F4->scale_AC.x = 0.5;
    wepObj->childParts_F4->scale_AC.y = 0.5;
    wepObj->childParts_F4->scale_AC.z = 0.5;
  }
  pEm->Wep_7D8->m_pWepHand_38 = wepObj;
  if ( !cItemMgr::bulletNum(&ItemMgr) )
    cObjWep::setDisp(wepObj, 0, 0);
  return pEm->Wep_7D8->m_pWep_34;
}
// 50B2A0: could not find valid save-restore pair for edi

//======================================================================
// cObjHandGreWep45::cObjHandGreWep45_0
// FO: 0x00509750 | RVA: 0x0050A350 | VA: 0x0090A350 | address: VERIFIED
// 1.1.0 FO: 0x0050A9C0 | RVA: 0x0050B5C0 | VA: 0x0090B5C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandGreWep45::cObjHandGreWep45_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep45::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep45::cObjHandGreWep45_dtor_0
// FO: 0x00509770 | RVA: 0x0050A370 | VA: 0x0090A370 | address: VERIFIED
// 1.1.0 FO: 0x0050A9E0 | RVA: 0x0050B5E0 | VA: 0x0090B5E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep45::cObjHandGreWep45_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep45::cObjHandGreWep45_dtor
// FO: 0x00509790 | RVA: 0x0050A390 | VA: 0x0090A390 | address: VERIFIED
// 1.1.0 FO: 0x0050AA00 | RVA: 0x0050B600 | VA: 0x0090B600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandGreWep45::cObjHandGreWep45_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep45_init
// FO: 0x005097B0 | RVA: 0x0050A3B0 | VA: 0x0090A3B0 | address: VERIFIED
// 1.1.0 FO: 0x0050AA20 | RVA: 0x0050B620 | VA: 0x0090B620 | code: same
// address taken by: prologPl_wep45
//======================================================================
void Wep45_init(cPlayer *pEm)
{
  cObjWep *wepObj;

  wepObj = Wep45_equipWeapon(pEm);
  if ( wepObj )
  {
    pEm->Wep_7D8->m_pWep_34 = wepObj;
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep45_init() wep model init failed.");
  }
}

//======================================================================
// cObjHandGreWep45::cObjHandGreWep45
// FO: 0x00509820 | RVA: 0x0050A420 | VA: 0x0090A420 | address: VERIFIED
// 1.1.0 FO: 0x0050AA90 | RVA: 0x0050B690 | VA: 0x0090B690 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandGreWep45::cObjHandGreWep45(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandGreWep45::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandGreWep45_init
// FO: 0x00509850 | RVA: 0x0050A450 | VA: 0x0090A450 | address: VERIFIED
// 1.1.0 FO: 0x0050AAC0 | RVA: 0x0050B6C0 | VA: 0x0090B6C0 | code: same
// address taken by: prologPl_wep45
//======================================================================
void ObjHandGreWep45_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep45::`vftable';
  }
}

//======================================================================
// prologPl_wep45
// FO: 0x00509880 | RVA: 0x0050A480 | VA: 0x0090A480 | address: VERIFIED
// 1.1.0 FO: 0x0050AAF0 | RVA: 0x0050B6F0 | VA: 0x0090B6F0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep45()
{
  WeaponInitFunc = Wep45_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep45_init;
}

