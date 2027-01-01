// wep29/wep29.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x00510270 .. 0x00510310

#include "bio4.h"

//======================================================================
// epilogPl_wep29
// FO: 0x00510270 | RVA: 0x00510E70 | VA: 0x00910E70 | address: VERIFIED
// 1.1.0 FO: 0x005114E0 | RVA: 0x005120E0 | VA: 0x009120E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep29()
{
  ObjInitFunc[0x2D] = 0;
}

//======================================================================
// Wep29_init
// FO: 0x00510290 | RVA: 0x00510E90 | VA: 0x00910E90 | address: VERIFIED
// 1.1.0 FO: 0x00511500 | RVA: 0x00512100 | VA: 0x00912100 | code: same
// address taken by: prologPl_wep29
//======================================================================
void __cdecl Wep29_init(cPlayer *pEm)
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
// 512100: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep29
// FO: 0x00510310 | RVA: 0x00510F10 | VA: 0x00910F10 | address: VERIFIED
// 1.1.0 FO: 0x00511580 | RVA: 0x00512180 | VA: 0x00912180 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep29()
{
  WeaponInitFunc = Wep29_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x2D] = ObjMachinegun_init;
}

