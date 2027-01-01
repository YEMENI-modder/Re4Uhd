// wep10/wep10.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0051FEB0 .. 0x0051FF60

#include "bio4.h"

//======================================================================
// epilogPl_wep10
// FO: 0x0051FEB0 | RVA: 0x00520AB0 | VA: 0x00920AB0 | address: VERIFIED
// 1.1.0 FO: 0x00521120 | RVA: 0x00521D20 | VA: 0x00921D20 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep10()
{
  ObjInitFunc[0x30] = 0;
}

//======================================================================
// Wep10_init
// FO: 0x0051FED0 | RVA: 0x00520AD0 | VA: 0x00920AD0 | address: VERIFIED
// 1.1.0 FO: 0x00521140 | RVA: 0x00521D40 | VA: 0x00921D40 | code: same
// address taken by: prologPl_wep10
//======================================================================
void __cdecl Wep10_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x30);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[8], 0x47u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep10_init() cObjWep CREATE FAILED");
    pEm->Wep_7D8->m_pWep_34 = 0;
  }
}
// 521D40: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep10
// FO: 0x0051FF60 | RVA: 0x00520B60 | VA: 0x00920B60 | address: VERIFIED
// 1.1.0 FO: 0x005211D0 | RVA: 0x00521DD0 | VA: 0x00921DD0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep10()
{
  WeaponInitFunc = Wep10_init;
  WeaponMoveFunc = PlRifleMove;
  ObjInitFunc[0x30] = ObjHkSniper_init;
}

