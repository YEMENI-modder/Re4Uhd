// wep19/wep19.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x005143E0 .. 0x00514E00

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D45C; // weak | EXE VA 0x00C79BDC (1.1.0: 0x00C7D45C) VERIFIED

//======================================================================
// cObjHandGreWep19::init
// FO: 0x005143E0 | RVA: 0x00514FE0 | VA: 0x00914FE0 | address: VERIFIED
// 1.1.0 FO: 0x00515650 | RVA: 0x00516250 | VA: 0x00916250 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep19::init(cModel *this, int a2)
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
    cLog::err_nullsubver(0, 0, "cObjHandGreWep19::init() failed.");
}

//======================================================================
// cObjHandGreWep19::setMotion
// FO: 0x00514550 | RVA: 0x00515150 | VA: 0x00915150 | address: VERIFIED
// 1.1.0 FO: 0x005157C0 | RVA: 0x005163C0 | VA: 0x009163C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep19::setMotion(void *this, cPlayer *player)
{
  uint32_t bulletNumRet;
  cObjWep *pWepHand;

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
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x22];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x23];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
  cObjWep::setDisp((cObjWep *)this, 0, bulletNumRet >= 2);
  pWepHand = player->Wep_7D8->m_pWepHand_38;
  if ( pWepHand )
    cObjWep::setDisp(pWepHand, 0, bulletNumRet != 0);
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep19::setHand
// FO: 0x00514900 | RVA: 0x00515500 | VA: 0x00915500 | address: VERIFIED
// 1.1.0 FO: 0x00515B70 | RVA: 0x00516770 | VA: 0x00916770 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjHandGreWep19::setHand(cObjWep *this)
{
  cPlayer *player;
  char *addr;

  player = pPL;
  if ( cObjWep::bulletNum(this) )
    addr = (char *)pG->pWep_44 + pG->pWep_44[7];
  else
    addr = (char *)pG->pOption_50 + pG->pOption_50[0x12];
  cPlBody::initWepHand(player->Body_7E4, (uint32_t)addr);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// cObjHandGreWep19::keyKamae
// FO: 0x00514960 | RVA: 0x00515560 | VA: 0x00915560 | address: VERIFIED
// 1.1.0 FO: 0x00515BD0 | RVA: 0x005167D0 | VA: 0x009167D0 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep19::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep19
// FO: 0x00514990 | RVA: 0x00515590 | VA: 0x00915590 | address: VERIFIED
// 1.1.0 FO: 0x00515C00 | RVA: 0x00516800 | VA: 0x00916800 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep19()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// wep19_equipWeapon
// FO: 0x005149B0 | RVA: 0x005155B0 | VA: 0x009155B0 | address: VERIFIED
// 1.1.0 FO: 0x00515C20 | RVA: 0x00516820 | VA: 0x00916820 | code: same
// called by: Wep19_init
// call: cObjWep *__usercall wep19_equipWeapon@<eax>(cPlayer *pPL@<esi>)
//======================================================================
cObjWep *wep19_equipWeapon(cPlayer *pPL)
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
      word_87D45C = 2;
      break;
    case WEP_FLASH_GRENADE:
      word_87D45C = 0xE;
      break;
    case WEP_CHICKEN_EGG:
      v1 = 8;
      goto LABEL_8;
    case WEP_BROWN_CHICKEN_EGG:
      word_87D45C = 9;
      break;
    case WEP_GOLD_CHICKEN_EGG:
      word_87D45C = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D45C = v1;
      break;
  }
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  Back->init(Back, pPL);
  pPL->Wep_7D8->m_pWep_34 = Back;
  pOffset.x = -145.0;
  pOffset.y = -75.0;
  pOffset.z = -120.0;
  pAng.x = 2.792527;
  pAng.y = 1.134464;
  pAng.z = 2.6179938;
  cObjWep::parentSet(Back, pPL, 0x11u, &pOffset, &pAng);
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
  wepObj->init(wepObj, pPL);
  pOffset.x = -95.0;
  pOffset.y = -30.0;
  pOffset.z = 5.0;
  pAng.x = 1.5707964;
  v7 = 0.01745329300562541 * 0.0;
  pAng.y = v7;
  pAng.z = v7;
  cObjWep::parentSet(wepObj, pPL, 0xAu, &pOffset, &pAng);
  weapon_no2 = pG->weapon_no_4FC0;
  if ( weapon_no2 == 0x19 || weapon_no2 == 0x1F || weapon_no2 == 0x20 )
  {
    wepObj->childParts_F4->scale_AC.x = 0.5;
    wepObj->childParts_F4->scale_AC.y = 0.5;
    wepObj->childParts_F4->scale_AC.z = 0.5;
  }
  pPL->Wep_7D8->m_pWepHand_38 = wepObj;
  if ( !cItemMgr::bulletNum(&ItemMgr) )
    cObjWep::setDisp(wepObj, 0, 0);
  return pPL->Wep_7D8->m_pWep_34;
}
// 516820: could not find valid save-restore pair for edi

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19_0
// FO: 0x00514CB0 | RVA: 0x005158B0 | VA: 0x009158B0 | address: VERIFIED
// 1.1.0 FO: 0x00515F20 | RVA: 0x00516B20 | VA: 0x00916B20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandGreWep19::cObjHandGreWep19_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep19::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19_dtor_0
// FO: 0x00514CD0 | RVA: 0x005158D0 | VA: 0x009158D0 | address: VERIFIED
// 1.1.0 FO: 0x00515F40 | RVA: 0x00516B40 | VA: 0x00916B40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep19::cObjHandGreWep19_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19_dtor
// FO: 0x00514CF0 | RVA: 0x005158F0 | VA: 0x009158F0 | address: VERIFIED
// 1.1.0 FO: 0x00515F60 | RVA: 0x00516B60 | VA: 0x00916B60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandGreWep19::cObjHandGreWep19_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep19_init
// FO: 0x00514D10 | RVA: 0x00515910 | VA: 0x00915910 | address: VERIFIED
// 1.1.0 FO: 0x00515F80 | RVA: 0x00516B80 | VA: 0x00916B80 | code: same
// address taken by: prologPl_wep19
//======================================================================
void Wep19_init(cPlayer *pEm)
{
  cObjWep *wepObj;

  pEm->Wep_7D8->m_pWep_34 = 0;
  pEm->Wep_7D8->m_pWepHand_38 = 0;
  wepObj = wep19_equipWeapon(pEm);
  if ( !wepObj )
  {
    cLog::err_nullsubver(0, 0, "Wep19_init() wep model init failed.");
    wepObj = 0;
  }
  pEm->Wep_7D8->m_pWep_34 = wepObj;
  if ( wepObj )
    wepObj->setMotion(wepObj, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19
// FO: 0x00514DA0 | RVA: 0x005159A0 | VA: 0x009159A0 | address: VERIFIED
// 1.1.0 FO: 0x00516010 | RVA: 0x00516C10 | VA: 0x00916C10 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandGreWep19::cObjHandGreWep19(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandGreWep19::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandGreWep19_init
// FO: 0x00514DD0 | RVA: 0x005159D0 | VA: 0x009159D0 | address: VERIFIED
// 1.1.0 FO: 0x00516040 | RVA: 0x00516C40 | VA: 0x00916C40 | code: same
// address taken by: prologPl_wep19
//======================================================================
void ObjHandGreWep19_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep19::`vftable';
  }
}

//======================================================================
// prologPl_wep19
// FO: 0x00514E00 | RVA: 0x00515A00 | VA: 0x00915A00 | address: VERIFIED
// 1.1.0 FO: 0x00516070 | RVA: 0x00516C70 | VA: 0x00916C70 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep19()
{
  WeaponInitFunc = Wep19_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep19_init;
}

