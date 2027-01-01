// wep37/wep37.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0050D970 .. 0x0050DE20

#include "bio4.h"

//======================================================================
// cObjHandWep37::setMotion
// FO: 0x0050D970 | RVA: 0x0050E570 | VA: 0x0090E570 | address: VERIFIED
// 1.1.0 FO: 0x0050EBE0 | RVA: 0x0050F7E0 | VA: 0x0090F7E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandWep37::setMotion(void *this, cPlayer *player)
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
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjHandWep37::setHand
// FO: 0x0050DBD0 | RVA: 0x0050E7D0 | VA: 0x0090E7D0 | address: VERIFIED
// 1.1.0 FO: 0x0050EE40 | RVA: 0x0050FA40 | VA: 0x0090FA40 | code: same
// called by: nobody found
//======================================================================
int cObjHandWep37::setHand()
{
  cPlayer *player;

  player = pPL;
  pPL->setRightHand(pPL, 0);
  return ((int (__thiscall *)(cPlayer *, uint32_t))player->setLeftHand)(player, 0);
}

//======================================================================
// epilogPl_wep37
// FO: 0x0050DC00 | RVA: 0x0050E800 | VA: 0x0090E800 | address: VERIFIED
// 1.1.0 FO: 0x0050EE70 | RVA: 0x0050FA70 | VA: 0x0090FA70 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep37()
{
  ObjInitFunc[0x3D] = 0;
}

//======================================================================
// cObjHand::cObjHand_0
// FO: 0x0050DC20 | RVA: 0x0050E820 | VA: 0x0090E820 | address: VERIFIED
// 1.1.0 FO: 0x0050EE90 | RVA: 0x0050FA90 | VA: 0x0090FA90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjHand *cObjHand::cObjHand_0(cObjHand *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHand::`vftable';
  return this;
}

//======================================================================
// cObjHand::cObjHand_dtor_0
// FO: 0x0050DC40 | RVA: 0x0050E840 | VA: 0x0090E840 | address: VERIFIED
// 1.1.0 FO: 0x0050EEB0 | RVA: 0x0050FAB0 | VA: 0x0090FAB0 | code: same
// GameCube name: cObjHand::~cObjHand
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHand::cObjHand_dtor_0(cObjHand *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjHand::cObjHand_dtor
// FO: 0x0050DC60 | RVA: 0x0050E860 | VA: 0x0090E860 | address: VERIFIED
// 1.1.0 FO: 0x0050EED0 | RVA: 0x0050FAD0 | VA: 0x0090FAD0 | code: same
// GameCube name: cObjHand::~cObjHand
// called by: nobody found
// call: __thiscall
//======================================================================
cObjHand *cObjHand::cObjHand_dtor(cObjHand *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// noxref_50FAF0
// FO: 0x0050DC80 | RVA: 0x0050E880 | VA: 0x0090E880 | address: VERIFIED
// 1.1.0 FO: 0x0050EEF0 | RVA: 0x0050FAF0 | VA: 0x0090FAF0 | code: same
// called by: nobody found
// call: cObj *__usercall noxref_50FAF0@<eax>(cPlBody **a1@<esi>)
//======================================================================
cObj *noxref_50FAF0(cPlBody **a1)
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
// cObjHandWep37::cObjHandWep37_0
// FO: 0x0050DCE0 | RVA: 0x0050E8E0 | VA: 0x0090E8E0 | address: VERIFIED
// 1.1.0 FO: 0x0050EF50 | RVA: 0x0050FB50 | VA: 0x0090FB50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjHandWep37::cObjHandWep37_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandWep37::`vftable';
  return this;
}

//======================================================================
// cObjHandWep37::cObjHandWep37_dtor_0
// FO: 0x0050DD00 | RVA: 0x0050E900 | VA: 0x0090E900 | address: VERIFIED
// 1.1.0 FO: 0x0050EF70 | RVA: 0x0050FB70 | VA: 0x0090FB70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjHandWep37::cObjHandWep37_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandWep37::cObjHandWep37_dtor
// FO: 0x0050DD20 | RVA: 0x0050E920 | VA: 0x0090E920 | address: VERIFIED
// 1.1.0 FO: 0x0050EF90 | RVA: 0x0050FB90 | VA: 0x0090FB90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjHandWep37::cObjHandWep37_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep37_init
// FO: 0x0050DD40 | RVA: 0x0050E940 | VA: 0x0090E940 | address: VERIFIED
// 1.1.0 FO: 0x0050EFB0 | RVA: 0x0050FBB0 | VA: 0x0090FBB0 | code: same
// address taken by: prologPl_wep37
//======================================================================
void Wep37_init(cPlayer *pEm)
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
// cObjHandWep37::cObjHandWep37
// FO: 0x0050DDC0 | RVA: 0x0050E9C0 | VA: 0x0090E9C0 | address: VERIFIED
// 1.1.0 FO: 0x0050F030 | RVA: 0x0050FC30 | VA: 0x0090FC30 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjHandWep37::cObjHandWep37(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjHandWep37::`vftable';
  return wepObj;
}

//======================================================================
// ObjHandWep37_init
// FO: 0x0050DDF0 | RVA: 0x0050E9F0 | VA: 0x0090E9F0 | address: VERIFIED
// 1.1.0 FO: 0x0050F060 | RVA: 0x0050FC60 | VA: 0x0090FC60 | code: same
// address taken by: prologPl_wep37
//======================================================================
void ObjHandWep37_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandWep37::`vftable';
  }
}

//======================================================================
// prologPl_wep37
// FO: 0x0050DE20 | RVA: 0x0050EA20 | VA: 0x0090EA20 | address: VERIFIED
// 1.1.0 FO: 0x0050F090 | RVA: 0x0050FC90 | VA: 0x0090FC90 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep37()
{
  WeaponInitFunc = Wep37_init;
  WeaponMoveFunc = Wep37_move_nullsub;
  ObjInitFunc[0x3D] = ObjHandWep37_init;
}

