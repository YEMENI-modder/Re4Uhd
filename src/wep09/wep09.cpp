// wep09/wep09.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x00521BF0 .. 0x00521CB0

#include "bio4.h"

//======================================================================
// epilogPl_wep09
// FO: 0x00521BF0 | RVA: 0x005227F0 | VA: 0x009227F0 | address: VERIFIED
// 1.1.0 FO: 0x00522E60 | RVA: 0x00523A60 | VA: 0x00923A60 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep09()
{
  ObjInitFunc[0x28] = 0;
}

//======================================================================
// noxref_523A80
// FO: 0x00521C10 | RVA: 0x00522810 | VA: 0x00922810 | address: VERIFIED
// 1.1.0 FO: 0x00522E80 | RVA: 0x00523A80 | VA: 0x00923A80 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_523A80(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x28);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// Wep09_init
// FO: 0x00521C40 | RVA: 0x00522840 | VA: 0x00922840 | address: VERIFIED
// 1.1.0 FO: 0x00522EB0 | RVA: 0x00523AB0 | VA: 0x00923AB0 | code: same
// address taken by: prologPl_wep09
//======================================================================
void __cdecl Wep09_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x28);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[8], 0x40u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// prologPl_wep09
// FO: 0x00521CB0 | RVA: 0x005228B0 | VA: 0x009228B0 | address: VERIFIED
// 1.1.0 FO: 0x00522F20 | RVA: 0x00523B20 | VA: 0x00923B20 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep09()
{
  WeaponInitFunc = Wep09_init;
  WeaponMoveFunc = PlRifleMove;
  ObjInitFunc[0x28] = ObjSniper_Init;
}

