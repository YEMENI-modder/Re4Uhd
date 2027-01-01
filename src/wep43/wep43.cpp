// wep43/wep43.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0050A3E0 .. 0x0050A480

#include "bio4.h"

//======================================================================
// epilogPl_wep43
// FO: 0x0050A3E0 | RVA: 0x0050AFE0 | VA: 0x0090AFE0 | address: VERIFIED
// 1.1.0 FO: 0x0050B650 | RVA: 0x0050C250 | VA: 0x0090C250 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep43()
{
  ObjInitFunc[0x21] = 0;
}

//======================================================================
// Wep43_init
// FO: 0x0050A400 | RVA: 0x0050B000 | VA: 0x0090B000 | address: VERIFIED
// 1.1.0 FO: 0x0050B670 | RVA: 0x0050C270 | VA: 0x0090C270 | code: same
// address taken by: prologPl_wep43
//======================================================================
void __cdecl Wep43_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x21);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x39u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep43_init() cObjWep CREATE FAILED");
  }
}
// 50C270: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep43
// FO: 0x0050A480 | RVA: 0x0050B080 | VA: 0x0090B080 | address: VERIFIED
// 1.1.0 FO: 0x0050B6F0 | RVA: 0x0050C2F0 | VA: 0x0090C2F0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep43()
{
  WeaponInitFunc = Wep43_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x21] = ObjRuger_init;
}

