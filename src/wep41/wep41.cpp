// wep41/wep41.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0050AEA0 .. 0x0050B7E0

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D3D8; // weak | EXE VA 0x00C79B58 (1.1.0: 0x00C7D3D8) VERIFIED

//======================================================================
// cObjHandGreWep41::init
// FO: 0x0050AEA0 | RVA: 0x0050BAA0 | VA: 0x0090BAA0 | address: VERIFIED
// 1.1.0 FO: 0x0050C110 | RVA: 0x0050CD10 | VA: 0x0090CD10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep41::init(cModel *this, int a2)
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
    cLog::err_nullsubver(0, 0, "cObjHandGreWep41::init() failed.");
}

//======================================================================
// cObjHandGreWep41::setMotion
// FO: 0x0050B010 | RVA: 0x0050BC10 | VA: 0x0090BC10 | address: VERIFIED
// 1.1.0 FO: 0x0050C280 | RVA: 0x0050CE80 | VA: 0x0090CE80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep41::setMotion(void *this, cPlayer *player)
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
// cObjHandGreWep41::setHand
// FO: 0x0050B280 | RVA: 0x0050BE80 | VA: 0x0090BE80 | address: VERIFIED
// 1.1.0 FO: 0x0050C4F0 | RVA: 0x0050D0F0 | VA: 0x0090D0F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjHandGreWep41::setHand(cObjWep *this)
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
// cObjHandGreWep41::keyKamae
// FO: 0x0050B340 | RVA: 0x0050BF40 | VA: 0x0090BF40 | address: VERIFIED
// 1.1.0 FO: 0x0050C5B0 | RVA: 0x0050D1B0 | VA: 0x0090D1B0 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep41::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep41
// FO: 0x0050B370 | RVA: 0x0050BF70 | VA: 0x0090BF70 | address: VERIFIED
// 1.1.0 FO: 0x0050C5E0 | RVA: 0x0050D1E0 | VA: 0x0090D1E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep41()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// Wep41_equipWeapon
// FO: 0x0050B390 | RVA: 0x0050BF90 | VA: 0x0090BF90 | address: VERIFIED
// 1.1.0 FO: 0x0050C600 | RVA: 0x0050D200 | VA: 0x0090D200 | code: same
// called by: Wep41_init
// call: cObjWep *__usercall Wep41_equipWeapon@<eax>(cPlayer *pEm@<esi>)
//======================================================================
cObjWep *Wep41_equipWeapon(cPlayer *pEm)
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
      word_87D3D8 = 2;
      break;
    case WEP_FLASH_GRENADE:
      word_87D3D8 = 0xE;
      break;
    case WEP_CHICKEN_EGG:
      v1 = 8;
      goto LABEL_8;
    case WEP_BROWN_CHICKEN_EGG:
      word_87D3D8 = 9;
      break;
    case WEP_GOLD_CHICKEN_EGG:
      word_87D3D8 = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D3D8 = v1;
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
// 50D200: could not find valid save-restore pair for edi

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41_0
// FO: 0x0050B6B0 | RVA: 0x0050C2B0 | VA: 0x0090C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0050C920 | RVA: 0x0050D520 | VA: 0x0090D520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandGreWep41::cObjHandGreWep41_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep41::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41_dtor_0
// FO: 0x0050B6D0 | RVA: 0x0050C2D0 | VA: 0x0090C2D0 | address: VERIFIED
// 1.1.0 FO: 0x0050C940 | RVA: 0x0050D540 | VA: 0x0090D540 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandGreWep41::cObjHandGreWep41_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41_dtor
// FO: 0x0050B6F0 | RVA: 0x0050C2F0 | VA: 0x0090C2F0 | address: VERIFIED
// 1.1.0 FO: 0x0050C960 | RVA: 0x0050D560 | VA: 0x0090D560 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandGreWep41::cObjHandGreWep41_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep41_init
// FO: 0x0050B710 | RVA: 0x0050C310 | VA: 0x0090C310 | address: VERIFIED
// 1.1.0 FO: 0x0050C980 | RVA: 0x0050D580 | VA: 0x0090D580 | code: same
// address taken by: prologPl_wep41
//======================================================================
void Wep41_init(cPlayer *pEm)
{
  cObjWep *wepObj;

  wepObj = Wep41_equipWeapon(pEm);
  if ( wepObj )
  {
    pEm->Wep_7D8->m_pWep_34 = wepObj;
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep41_init() wep model init failed.");
  }
}

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41
// FO: 0x0050B780 | RVA: 0x0050C380 | VA: 0x0090C380 | address: VERIFIED
// 1.1.0 FO: 0x0050C9F0 | RVA: 0x0050D5F0 | VA: 0x0090D5F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandGreWep41::cObjHandGreWep41(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandGreWep41::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandGreWep41_init
// FO: 0x0050B7B0 | RVA: 0x0050C3B0 | VA: 0x0090C3B0 | address: VERIFIED
// 1.1.0 FO: 0x0050CA20 | RVA: 0x0050D620 | VA: 0x0090D620 | code: same
// address taken by: prologPl_wep41
//======================================================================
void ObjHandGreWep41_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep41::`vftable';
  }
}

//======================================================================
// prologPl_wep41
// FO: 0x0050B7E0 | RVA: 0x0050C3E0 | VA: 0x0090C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0050CA50 | RVA: 0x0050D650 | VA: 0x0090D650 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep41()
{
  WeaponInitFunc = Wep41_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep41_init;
}

