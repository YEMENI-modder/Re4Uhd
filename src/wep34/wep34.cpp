// wep34/wep34.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0050E790 .. 0x0050EC40

#include "bio4.h"

//======================================================================
// cObjHandWep34::setMotion
// FO: 0x0050E790 | RVA: 0x0050F390 | VA: 0x0090F390 | address: VERIFIED
// 1.1.0 FO: 0x0050FA00 | RVA: 0x00510600 | VA: 0x00910600 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandWep34::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[4];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[5];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[6];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[7];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  a2->m_MotTbl_46C[0x57] = 0;
}

//======================================================================
// cObjHandWep34::setHand
// FO: 0x0050EA50 | RVA: 0x0050F650 | VA: 0x0090F650 | address: VERIFIED
// 1.1.0 FO: 0x0050FCC0 | RVA: 0x005108C0 | VA: 0x009108C0 | code: same
// called by: nobody found
//======================================================================
int cObjHandWep34::setHand()
{
  cPlayer *v0; // esi

  v0 = pPL;
  pPL->setRightHand(pPL, 1);
  return ((int (__thiscall *)(cPlayer *, _DWORD))v0->setLeftHand)(v0, 0);
}

//======================================================================
// epilogPl_wep34
// FO: 0x0050EA80 | RVA: 0x0050F680 | VA: 0x0090F680 | address: VERIFIED
// 1.1.0 FO: 0x0050FCF0 | RVA: 0x005108F0 | VA: 0x009108F0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep34()
{
  ObjInitFunc[0x3D] = 0;
}

//======================================================================
// noxref_510910
// FO: 0x0050EAA0 | RVA: 0x0050F6A0 | VA: 0x0090F6A0 | address: VERIFIED
// 1.1.0 FO: 0x0050FD10 | RVA: 0x00510910 | VA: 0x00910910 | code: same
// called by: nobody found
//======================================================================
cObj *__usercall noxref_510910@<eax>(cPlBody **a1@<esi>)
{
  cObj *Back; // edi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->__vftable[2].endEvent(Back, (uint32_t)a1);
  cPlBody::initWepHand(a1[0x1F9], (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  ((void (__thiscall *)(cPlBody **, int))(*a1)->oldLhandNo_34)(a1, 1);
  ((void (__thiscall *)(cPlBody **, _DWORD))(*a1)->m_pMod_38)(a1, 0);
  return Back;
}

//======================================================================
// cObjHandWep34::cObjHandWep34_0
// FO: 0x0050EB00 | RVA: 0x0050F700 | VA: 0x0090F700 | address: VERIFIED
// 1.1.0 FO: 0x0050FD70 | RVA: 0x00510970 | VA: 0x00910970 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjHandWep34::cObjHandWep34_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandWep34::`vftable';
  return this;
}

//======================================================================
// cObjHandWep34::cObjHandWep34_dtor_0
// FO: 0x0050EB20 | RVA: 0x0050F720 | VA: 0x0090F720 | address: VERIFIED
// 1.1.0 FO: 0x0050FD90 | RVA: 0x00510990 | VA: 0x00910990 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandWep34::cObjHandWep34_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandWep34::cObjHandWep34_dtor
// FO: 0x0050EB40 | RVA: 0x0050F740 | VA: 0x0090F740 | address: VERIFIED
// 1.1.0 FO: 0x0050FDB0 | RVA: 0x005109B0 | VA: 0x009109B0 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjHandWep34::cObjHandWep34_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep34_init
// FO: 0x0050EB60 | RVA: 0x0050F760 | VA: 0x0090F760 | address: VERIFIED
// 1.1.0 FO: 0x0050FDD0 | RVA: 0x005109D0 | VA: 0x009109D0 | code: same
// address taken by: prologPl_wep34
//======================================================================
void __cdecl Wep34_init(cPlayer *pEm)
{
  cObjWep *Back; // edi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->init(Back, pEm);
  cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  pEm->setRightHand(pEm, 1);
  pEm->setLeftHand(pEm, 0);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
}

//======================================================================
// cObjHandWep34::cObjHandWep34
// FO: 0x0050EBE0 | RVA: 0x0050F7E0 | VA: 0x0090F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0050FE50 | RVA: 0x00510A50 | VA: 0x00910A50 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjHandWep34::cObjHandWep34(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjHandWep34::`vftable';
  return a1;
}

//======================================================================
// ObjHandWep34_init
// FO: 0x0050EC10 | RVA: 0x0050F810 | VA: 0x0090F810 | address: VERIFIED
// 1.1.0 FO: 0x0050FE80 | RVA: 0x00510A80 | VA: 0x00910A80 | code: same
// address taken by: prologPl_wep34
//======================================================================
void __cdecl ObjHandWep34_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandWep34::`vftable';
  }
}

//======================================================================
// prologPl_wep34
// FO: 0x0050EC40 | RVA: 0x0050F840 | VA: 0x0090F840 | address: VERIFIED
// 1.1.0 FO: 0x0050FEB0 | RVA: 0x00510AB0 | VA: 0x00910AB0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep34()
{
  WeaponInitFunc = Wep34_init;
  WeaponMoveFunc = Wep34_move_nullsub;
  ObjInitFunc[0x3D] = ObjHandWep34_init;
}

