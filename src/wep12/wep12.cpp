// wep12/wep12.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0051D100 .. 0x0051D1C0

#include "bio4.h"

//======================================================================
// epilogPl_wep12
// FO: 0x0051D100 | RVA: 0x0051DD00 | VA: 0x0091DD00 | address: VERIFIED
// 1.1.0 FO: 0x0051E370 | RVA: 0x0051EF70 | VA: 0x0091EF70 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep12()
{
  ObjInitFunc[0x25] = 0;
}

//======================================================================
// noxref_51EF90
// FO: 0x0051D120 | RVA: 0x0051DD20 | VA: 0x0091DD20 | address: VERIFIED
// 1.1.0 FO: 0x0051E390 | RVA: 0x0051EF90 | VA: 0x0091EF90 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_51EF90(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x25);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// Wep12_init
// FO: 0x0051D150 | RVA: 0x0051DD50 | VA: 0x0091DD50 | address: VERIFIED
// 1.1.0 FO: 0x0051E3C0 | RVA: 0x0051EFC0 | VA: 0x0091EFC0 | code: same
// address taken by: prologPl_wep12
//======================================================================
void __cdecl Wep12_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x25);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x49u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// prologPl_wep12
// FO: 0x0051D1C0 | RVA: 0x0051DDC0 | VA: 0x0091DDC0 | address: VERIFIED
// 1.1.0 FO: 0x0051E430 | RVA: 0x0051F030 | VA: 0x0091F030 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep12()
{
  WeaponInitFunc = Wep12_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x25] = ObjTompson_init;
}

