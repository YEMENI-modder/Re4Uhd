// wep36/wep36.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0050DE60 .. 0x0050E300

#include "bio4.h"

//======================================================================
// cObjHandWep36::setMotion
// FO: 0x0050DE60 | RVA: 0x0050EA60 | VA: 0x0090EA60 | address: VERIFIED
// 1.1.0 FO: 0x0050F0D0 | RVA: 0x0050FCD0 | VA: 0x0090FCD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandWep36::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[4];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[5];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[7];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[6];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHandWep36::setHand
// FO: 0x0050E0F0 | RVA: 0x0050ECF0 | VA: 0x0090ECF0 | address: VERIFIED
// 1.1.0 FO: 0x0050F360 | RVA: 0x0050FF60 | VA: 0x0090FF60 | code: same
// called by: nobody found
//======================================================================
int cObjHandWep36::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x12]);
  player->setRightHand(player, 0);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// epilogPl_wep36
// FO: 0x0050E140 | RVA: 0x0050ED40 | VA: 0x0090ED40 | address: VERIFIED
// 1.1.0 FO: 0x0050F3B0 | RVA: 0x0050FFB0 | VA: 0x0090FFB0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep36()
{
  ObjInitFunc[0x3D] = 0;
}

//======================================================================
// noxref_50FFD0
// FO: 0x0050E160 | RVA: 0x0050ED60 | VA: 0x0090ED60 | address: VERIFIED
// 1.1.0 FO: 0x0050F3D0 | RVA: 0x0050FFD0 | VA: 0x0090FFD0 | code: same
// called by: nobody found
// call: cObj *__usercall noxref_50FFD0@<eax>(cPlBody **a1@<esi>)
//======================================================================
cObj *noxref_50FFD0(cPlBody **a1)
{
  cObj *Back;

  Back = cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->__vftable[2].endEvent(Back, (uint32_t)a1);
  cPlBody::initWepHand(a1[0x1F9], (uint32_t)pG->pOption_50 + pG->pOption_50[0x12]);
  ((void (__thiscall *)(cPlBody **, int))(*a1)->oldLhandNo_34)(a1, 1);
  ((void (__thiscall *)(cPlBody **, uint32_t))(*a1)->m_pMod_38)(a1, 0);
  return Back;
}

//======================================================================
// cObjHandWep36::cObjHandWep36_0
// FO: 0x0050E1C0 | RVA: 0x0050EDC0 | VA: 0x0090EDC0 | address: VERIFIED
// 1.1.0 FO: 0x0050F430 | RVA: 0x00510030 | VA: 0x00910030 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandWep36::cObjHandWep36_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandWep36::`vftable';
  return this;
}

//======================================================================
// cObjHandWep36::cObjHandWep36_dtor_0
// FO: 0x0050E1E0 | RVA: 0x0050EDE0 | VA: 0x0090EDE0 | address: VERIFIED
// 1.1.0 FO: 0x0050F450 | RVA: 0x00510050 | VA: 0x00910050 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandWep36::cObjHandWep36_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandWep36::cObjHandWep36_dtor
// FO: 0x0050E200 | RVA: 0x0050EE00 | VA: 0x0090EE00 | address: VERIFIED
// 1.1.0 FO: 0x0050F470 | RVA: 0x00510070 | VA: 0x00910070 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandWep36::cObjHandWep36_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep36_init
// FO: 0x0050E220 | RVA: 0x0050EE20 | VA: 0x0090EE20 | address: VERIFIED
// 1.1.0 FO: 0x0050F490 | RVA: 0x00510090 | VA: 0x00910090 | code: same
// address taken by: prologPl_wep36
//======================================================================
void Wep36_init(cPlayer *pEm)
{
  cObjWep *Back;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->init(Back, pEm);
  cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x12]);
  pEm->setRightHand(pEm, 1);
  pEm->setLeftHand(pEm, 0);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
}

//======================================================================
// cObjHandWep36::cObjHandWep36
// FO: 0x0050E2A0 | RVA: 0x0050EEA0 | VA: 0x0090EEA0 | address: VERIFIED
// 1.1.0 FO: 0x0050F510 | RVA: 0x00510110 | VA: 0x00910110 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandWep36::cObjHandWep36(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandWep36::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandWep36_init
// FO: 0x0050E2D0 | RVA: 0x0050EED0 | VA: 0x0090EED0 | address: VERIFIED
// 1.1.0 FO: 0x0050F540 | RVA: 0x00510140 | VA: 0x00910140 | code: same
// address taken by: prologPl_wep36
//======================================================================
void ObjHandWep36_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandWep36::`vftable';
  }
}

//======================================================================
// prologPl_wep36
// FO: 0x0050E300 | RVA: 0x0050EF00 | VA: 0x0090EF00 | address: VERIFIED
// 1.1.0 FO: 0x0050F570 | RVA: 0x00510170 | VA: 0x00910170 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep36()
{
  WeaponInitFunc = Wep36_init;
  WeaponMoveFunc = Wep36_move_nullsub;
  ObjInitFunc[0x3D] = ObjHandWep36_init;
}

