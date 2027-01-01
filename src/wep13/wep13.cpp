// wep13/wep13.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0051C540 .. 0x0051C5C0

#include "bio4.h"

//======================================================================
// Wep13_init
// FO: 0x0051C540 | RVA: 0x0051D140 | VA: 0x0091D140 | address: VERIFIED
// 1.1.0 FO: 0x0051D7B0 | RVA: 0x0051E3B0 | VA: 0x0091E3B0 | code: same
// address taken by: prologPl_wep13
//======================================================================
void __cdecl Wep13_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  pEm->stat_468 &= ~0x400u;
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x23);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[6], 0x4Au, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// prologPl_wep13
// FO: 0x0051C5C0 | RVA: 0x0051D1C0 | VA: 0x0091D1C0 | address: VERIFIED
// 1.1.0 FO: 0x0051D830 | RVA: 0x0051E430 | VA: 0x0091E430 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep13()
{
  WeaponInitFunc = Wep13_init;
  WeaponMoveFunc = PlRocketMove;
}

