// wep30/wep30.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0050F810 .. 0x00510240

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D404; // weak | EXE VA 0x00C79B84 (1.1.0: 0x00C7D404) VERIFIED

//======================================================================
// cObjHandGreWep30::init
// FO: 0x0050F810 | RVA: 0x00510410 | VA: 0x00910410 | address: VERIFIED
// 1.1.0 FO: 0x00510A80 | RVA: 0x00511680 | VA: 0x00911680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep30::init(cModel *this, int a2)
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
    cLog::err_nullsubver(0, 0, "cObjHandGreWep30::init() failed.");
}

//======================================================================
// cObjHandGreWep30::setMotion
// FO: 0x0050F980 | RVA: 0x00510580 | VA: 0x00910580 | address: VERIFIED
// 1.1.0 FO: 0x00510BF0 | RVA: 0x005117F0 | VA: 0x009117F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep30::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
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
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x22];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x23];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep30::setHand
// FO: 0x0050FC70 | RVA: 0x00510870 | VA: 0x00910870 | address: VERIFIED
// 1.1.0 FO: 0x00510EE0 | RVA: 0x00511AE0 | VA: 0x00911AE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjHandGreWep30::setHand(cObjWep *this)
{
  cPlayer *player;
  uint32_t bulletNumRet;
  uint8_t plCostume;
  bool bulletNumRet2;
  GLOBAL_WK *game;
  char *addr;
  bool bulletNumRet3;
  bool bulletNumRet4;

  player = pPL;
  bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
  cObjWep::setDisp(this, 0, bulletNumRet >= 2);
  if ( bulletNumRet )
    cObjWep::setDisp(player->Wep_7D8->m_pWepHand_38, 0, 1);
  else
    cObjWep::setDisp(player->Wep_7D8->m_pWepHand_38, 0, 0);
  plCostume = pG->plCostume_4FC9;
  if ( plCostume != 3 )
  {
    if ( plCostume == 1 )
    {
      bulletNumRet3 = cObjWep::bulletNum(this);
      game = pG;
      if ( bulletNumRet3 )
      {
        addr = (char *)pG->pWep_44 + pG->pWep_44[0x28];
        goto LABEL_13;
      }
    }
    else
    {
      bulletNumRet4 = cObjWep::bulletNum(this);
      game = pG;
      if ( bulletNumRet4 )
      {
        addr = (char *)pG->pWep_44 + pG->pWep_44[7];
        goto LABEL_13;
      }
    }
LABEL_12:
    addr = (char *)game->pOption_50 + game->pOption_50[0x11];
    goto LABEL_13;
  }
  bulletNumRet2 = cObjWep::bulletNum(this);
  game = pG;
  if ( !bulletNumRet2 )
    goto LABEL_12;
  addr = (char *)pG->pWep_44 + pG->pWep_44[0x29];
LABEL_13:
  cPlBody::initWepHand(player->Body_7E4, (uint32_t)addr);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// cObjHandGreWep30::keyKamae
// FO: 0x0050FDA0 | RVA: 0x005109A0 | VA: 0x009109A0 | address: VERIFIED
// 1.1.0 FO: 0x00511010 | RVA: 0x00511C10 | VA: 0x00911C10 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep30::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep30
// FO: 0x0050FDD0 | RVA: 0x005109D0 | VA: 0x009109D0 | address: VERIFIED
// 1.1.0 FO: 0x00511040 | RVA: 0x00511C40 | VA: 0x00911C40 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep30()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// wep30_equipWeapon
// FO: 0x0050FDF0 | RVA: 0x005109F0 | VA: 0x009109F0 | address: VERIFIED
// 1.1.0 FO: 0x00511060 | RVA: 0x00511C60 | VA: 0x00911C60 | code: same
// called by: Wep30_init
// call: cObjWep *__usercall wep30_equipWeapon@<eax>(cPlayer *pEm@<esi>)
//======================================================================
cObjWep *wep30_equipWeapon(cPlayer *pEm)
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
      word_87D404 = 2;
      break;
    case WEP_FLASH_GRENADE:
      word_87D404 = 0xE;
      break;
    case WEP_CHICKEN_EGG:
      v1 = 8;
      goto LABEL_8;
    case WEP_BROWN_CHICKEN_EGG:
      word_87D404 = 9;
      break;
    case WEP_GOLD_CHICKEN_EGG:
      word_87D404 = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D404 = v1;
      break;
  }
  pEm->Wep_7D8->m_pWep_34 = 0;
  pEm->Wep_7D8->m_pWepHand_38 = 0;
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  pOffset.x = -170.0;
  pOffset.y = -60.0;
  pOffset.z = -40.0;
  pAng.x = -0.13439035;
  pAng.y = 2.495821;
  pAng.z = -0.22689281;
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
  pOffset.x = -70.0;
  pOffset.y = 0.0;
  pOffset.z = 0.0;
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
// 511C60: could not find valid save-restore pair for edi

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30_0
// FO: 0x00510110 | RVA: 0x00510D10 | VA: 0x00910D10 | address: VERIFIED
// 1.1.0 FO: 0x00511380 | RVA: 0x00511F80 | VA: 0x00911F80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandGreWep30::cObjHandGreWep30_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep30::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30_dtor_0
// FO: 0x00510130 | RVA: 0x00510D30 | VA: 0x00910D30 | address: VERIFIED
// 1.1.0 FO: 0x005113A0 | RVA: 0x00511FA0 | VA: 0x00911FA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep30::cObjHandGreWep30_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30_dtor
// FO: 0x00510150 | RVA: 0x00510D50 | VA: 0x00910D50 | address: VERIFIED
// 1.1.0 FO: 0x005113C0 | RVA: 0x00511FC0 | VA: 0x00911FC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandGreWep30::cObjHandGreWep30_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep30_init
// FO: 0x00510170 | RVA: 0x00510D70 | VA: 0x00910D70 | address: VERIFIED
// 1.1.0 FO: 0x005113E0 | RVA: 0x00511FE0 | VA: 0x00911FE0 | code: same
// address taken by: prologPl_wep30
//======================================================================
void Wep30_init(cPlayer *pEm)
{
  cObjWep *wepObj;

  wepObj = wep30_equipWeapon(pEm);
  if ( wepObj )
  {
    pEm->Wep_7D8->m_pWep_34 = wepObj;
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep30_init() wep model init failed.");
  }
}

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30
// FO: 0x005101E0 | RVA: 0x00510DE0 | VA: 0x00910DE0 | address: VERIFIED
// 1.1.0 FO: 0x00511450 | RVA: 0x00512050 | VA: 0x00912050 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandGreWep30::cObjHandGreWep30(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandGreWep30::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandGreWep30_init
// FO: 0x00510210 | RVA: 0x00510E10 | VA: 0x00910E10 | address: VERIFIED
// 1.1.0 FO: 0x00511480 | RVA: 0x00512080 | VA: 0x00912080 | code: same
// address taken by: prologPl_wep30
//======================================================================
void ObjHandGreWep30_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep30::`vftable';
  }
}

//======================================================================
// prologPl_wep30
// FO: 0x00510240 | RVA: 0x00510E40 | VA: 0x00910E40 | address: VERIFIED
// 1.1.0 FO: 0x005114B0 | RVA: 0x005120B0 | VA: 0x009120B0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep30()
{
  WeaponInitFunc = Wep30_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep30_init;
}

