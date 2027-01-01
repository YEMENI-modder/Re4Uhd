// wep35/wep35.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0050E340 .. 0x0050E750

#include "bio4.h"

//======================================================================
// cObjHandWep35::setMotion
// FO: 0x0050E340 | RVA: 0x0050EF40 | VA: 0x0090EF40 | address: VERIFIED
// 1.1.0 FO: 0x0050F5B0 | RVA: 0x005101B0 | VA: 0x009101B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandWep35::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[4];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[5];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[4] = (uint32_t)pG->pWep_44 + pG->pWep_44[5];
  player->m_MotTbl_46C[5] = (uint32_t)pG->pWep_44 + pG->pWep_44[5];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[7];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[6];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[6];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0x12] = (uint32_t)pG->pWep_44 + pG->pWep_44[7];
  player->m_MotTbl_46C[0x13] = (uint32_t)pG->pWep_44 + pG->pWep_44[7];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
}

//======================================================================
// cObjHandWep35::setHand
// FO: 0x0050E590 | RVA: 0x0050F190 | VA: 0x0090F190 | address: VERIFIED
// 1.1.0 FO: 0x0050F800 | RVA: 0x00510400 | VA: 0x00910400 | code: same
// called by: nobody found
//======================================================================
int cObjHandWep35::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x12]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// epilogPl_wep35
// FO: 0x0050E5E0 | RVA: 0x0050F1E0 | VA: 0x0090F1E0 | address: VERIFIED
// 1.1.0 FO: 0x0050F850 | RVA: 0x00510450 | VA: 0x00910450 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep35()
{
  ObjInitFunc[0x3D] = 0;
}

//======================================================================
// noxref_510470
// FO: 0x0050E600 | RVA: 0x0050F200 | VA: 0x0090F200 | address: VERIFIED
// 1.1.0 FO: 0x0050F870 | RVA: 0x00510470 | VA: 0x00910470 | code: same
// called by: nobody found
//======================================================================
cObj *noxref_510470(uint32_t a1)
{
  cObj *Back;

  Back = cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->__vftable[2].endEvent(Back, a1);
  Back->__vftable[2].move(Back);
  return Back;
}

//======================================================================
// cObjHandWep35::cObjHandWep35_0
// FO: 0x0050E640 | RVA: 0x0050F240 | VA: 0x0090F240 | address: VERIFIED
// 1.1.0 FO: 0x0050F8B0 | RVA: 0x005104B0 | VA: 0x009104B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandWep35::cObjHandWep35_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandWep35::`vftable';
  return this;
}

//======================================================================
// cObjHandWep35::cObjHandWep35_dtor_0
// FO: 0x0050E660 | RVA: 0x0050F260 | VA: 0x0090F260 | address: VERIFIED
// 1.1.0 FO: 0x0050F8D0 | RVA: 0x005104D0 | VA: 0x009104D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandWep35::cObjHandWep35_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandWep35::cObjHandWep35_dtor
// FO: 0x0050E680 | RVA: 0x0050F280 | VA: 0x0090F280 | address: VERIFIED
// 1.1.0 FO: 0x0050F8F0 | RVA: 0x005104F0 | VA: 0x009104F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandWep35::cObjHandWep35_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep35_init
// FO: 0x0050E6A0 | RVA: 0x0050F2A0 | VA: 0x0090F2A0 | address: VERIFIED
// 1.1.0 FO: 0x0050F910 | RVA: 0x00510510 | VA: 0x00910510 | code: same
// address taken by: prologPl_wep35
//======================================================================
void Wep35_init(cPlayer *pEm)
{
  cObjWep *Back;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->init(Back, pEm);
  Back->setHand(Back);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
}

//======================================================================
// cObjHandWep35::cObjHandWep35
// FO: 0x0050E6F0 | RVA: 0x0050F2F0 | VA: 0x0090F2F0 | address: VERIFIED
// 1.1.0 FO: 0x0050F960 | RVA: 0x00510560 | VA: 0x00910560 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandWep35::cObjHandWep35(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandWep35::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandWep35_init
// FO: 0x0050E720 | RVA: 0x0050F320 | VA: 0x0090F320 | address: VERIFIED
// 1.1.0 FO: 0x0050F990 | RVA: 0x00510590 | VA: 0x00910590 | code: same
// address taken by: prologPl_wep35
//======================================================================
void ObjHandWep35_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandWep35::`vftable';
  }
}

//======================================================================
// prologPl_wep35
// FO: 0x0050E750 | RVA: 0x0050F350 | VA: 0x0090F350 | address: VERIFIED
// 1.1.0 FO: 0x0050F9C0 | RVA: 0x005105C0 | VA: 0x009105C0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep35()
{
  WeaponInitFunc = Wep35_init;
  WeaponMoveFunc = Wep35_move_nullsub;
  ObjInitFunc[0x3D] = ObjHandWep35_init;
}

