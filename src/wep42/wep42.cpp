// wep42/wep42.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0050A4B0 .. 0x0050AE70

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D3CC; // weak | EXE VA 0x00C79B4C (1.1.0: 0x00C7D3CC) VERIFIED

//======================================================================
// cObjHandGreWep42::init
// FO: 0x0050A4B0 | RVA: 0x0050B0B0 | VA: 0x0090B0B0 | address: VERIFIED
// 1.1.0 FO: 0x0050B720 | RVA: 0x0050C320 | VA: 0x0090C320 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep42::init(cModel *this, int a2)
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
    cLog::err_nullsubver(0, 0, "cObjHandGreWep42::init() failed.");
}

//======================================================================
// cObjHandGreWep42::setMotion
// FO: 0x0050A620 | RVA: 0x0050B220 | VA: 0x0090B220 | address: VERIFIED
// 1.1.0 FO: 0x0050B890 | RVA: 0x0050C490 | VA: 0x0090C490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep42::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x22];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x23];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep42::setHand
// FO: 0x0050A8E0 | RVA: 0x0050B4E0 | VA: 0x0090B4E0 | address: VERIFIED
// 1.1.0 FO: 0x0050BB50 | RVA: 0x0050C750 | VA: 0x0090C750 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjHandGreWep42::setHand(cObjWep *this)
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
// cObjHandGreWep42::keyKamae
// FO: 0x0050A9A0 | RVA: 0x0050B5A0 | VA: 0x0090B5A0 | address: VERIFIED
// 1.1.0 FO: 0x0050BC10 | RVA: 0x0050C810 | VA: 0x0090C810 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep42::keyKamae()
{
  if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
    return (Key.btn_on_18.lo & 0x10) != 0;
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep42
// FO: 0x0050AA00 | RVA: 0x0050B600 | VA: 0x0090B600 | address: VERIFIED
// 1.1.0 FO: 0x0050BC70 | RVA: 0x0050C870 | VA: 0x0090C870 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep42()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// Wep42_equipWeapon
// FO: 0x0050AA20 | RVA: 0x0050B620 | VA: 0x0090B620 | address: VERIFIED
// 1.1.0 FO: 0x0050BC90 | RVA: 0x0050C890 | VA: 0x0090C890 | code: same
// called by: Wep42_init
// call: cObjWep *__usercall Wep42_equipWeapon@<eax>(cPlayer *pEm@<esi>)
//======================================================================
cObjWep *Wep42_equipWeapon(cPlayer *pEm)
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
      word_87D3CC = 2;
      break;
    case WEP_FLASH_GRENADE:
      word_87D3CC = 0xE;
      break;
    case WEP_CHICKEN_EGG:
      v1 = 8;
      goto LABEL_8;
    case WEP_BROWN_CHICKEN_EGG:
      word_87D3CC = 9;
      break;
    case WEP_GOLD_CHICKEN_EGG:
      word_87D3CC = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D3CC = v1;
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
// 50C890: could not find valid save-restore pair for edi

//======================================================================
// cObjHandGreWep42::cObjHandGreWep42_0
// FO: 0x0050AD40 | RVA: 0x0050B940 | VA: 0x0090B940 | address: VERIFIED
// 1.1.0 FO: 0x0050BFB0 | RVA: 0x0050CBB0 | VA: 0x0090CBB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandGreWep42::cObjHandGreWep42_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep42::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep42::cObjHandGreWep42_dtor_0
// FO: 0x0050AD60 | RVA: 0x0050B960 | VA: 0x0090B960 | address: VERIFIED
// 1.1.0 FO: 0x0050BFD0 | RVA: 0x0050CBD0 | VA: 0x0090CBD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep42::cObjHandGreWep42_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep42::cObjHandGreWep42_dtor
// FO: 0x0050AD80 | RVA: 0x0050B980 | VA: 0x0090B980 | address: VERIFIED
// 1.1.0 FO: 0x0050BFF0 | RVA: 0x0050CBF0 | VA: 0x0090CBF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandGreWep42::cObjHandGreWep42_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep42_init
// FO: 0x0050ADA0 | RVA: 0x0050B9A0 | VA: 0x0090B9A0 | address: VERIFIED
// 1.1.0 FO: 0x0050C010 | RVA: 0x0050CC10 | VA: 0x0090CC10 | code: same
// address taken by: prologPl_wep42
//======================================================================
void Wep42_init(cPlayer *pEm)
{
  cObjWep *wepObj;

  wepObj = Wep42_equipWeapon(pEm);
  if ( wepObj )
  {
    pEm->Wep_7D8->m_pWep_34 = wepObj;
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep42_init() wep model init failed.");
  }
}

//======================================================================
// cObjHandGreWep42::cObjHandGreWep42
// FO: 0x0050AE10 | RVA: 0x0050BA10 | VA: 0x0090BA10 | address: VERIFIED
// 1.1.0 FO: 0x0050C080 | RVA: 0x0050CC80 | VA: 0x0090CC80 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandGreWep42::cObjHandGreWep42(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandGreWep42::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandGreWep42_init
// FO: 0x0050AE40 | RVA: 0x0050BA40 | VA: 0x0090BA40 | address: VERIFIED
// 1.1.0 FO: 0x0050C0B0 | RVA: 0x0050CCB0 | VA: 0x0090CCB0 | code: same
// address taken by: prologPl_wep42
//======================================================================
void ObjHandGreWep42_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep42::`vftable';
  }
}

//======================================================================
// prologPl_wep42
// FO: 0x0050AE70 | RVA: 0x0050BA70 | VA: 0x0090BA70 | address: VERIFIED
// 1.1.0 FO: 0x0050C0E0 | RVA: 0x0050CCE0 | VA: 0x0090CCE0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep42()
{
  WeaponInitFunc = Wep42_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep42_init;
}

