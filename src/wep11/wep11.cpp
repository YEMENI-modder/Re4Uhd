// wep11/wep11.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0051F6D0 .. 0x0051F770

#include "bio4.h"

//======================================================================
// epilogPl_wep11
// FO: 0x0051F6D0 | RVA: 0x005202D0 | VA: 0x009202D0 | address: VERIFIED
// 1.1.0 FO: 0x00520940 | RVA: 0x00521540 | VA: 0x00921540 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep11()
{
  ObjInitFunc[0x2D] = 0;
}

//======================================================================
// Wep11_init
// FO: 0x0051F6F0 | RVA: 0x005202F0 | VA: 0x009202F0 | address: VERIFIED
// 1.1.0 FO: 0x00520960 | RVA: 0x00521560 | VA: 0x00921560 | code: same
// called by: Wep29_init, Wep39_init
// address taken by: prologPl_wep11
//======================================================================
void __cdecl Wep11_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2D);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x48u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep11_init() cObjWep CREATE FAILED");
  }
}
// 521560: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep11
// FO: 0x0051F770 | RVA: 0x00520370 | VA: 0x00920370 | address: VERIFIED
// 1.1.0 FO: 0x005209E0 | RVA: 0x005215E0 | VA: 0x009215E0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep11()
{
  WeaponInitFunc = Wep11_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x2D] = ObjMachinegun_init;
}

