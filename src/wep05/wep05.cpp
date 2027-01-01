// wep05/wep05.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x005260C0 .. 0x00526170

#include "bio4.h"

//======================================================================
// epilogPl_wep05
// FO: 0x005260C0 | RVA: 0x00526CC0 | VA: 0x00926CC0 | address: VERIFIED
// 1.1.0 FO: 0x00527330 | RVA: 0x00527F30 | VA: 0x00927F30 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep05()
{
  ObjInitFunc[0x2E] = 0;
}

//======================================================================
// Wep05_init
// FO: 0x005260E0 | RVA: 0x00526CE0 | VA: 0x00926CE0 | address: VERIFIED
// 1.1.0 FO: 0x00527350 | RVA: 0x00527F50 | VA: 0x00927F50 | code: same
// address taken by: prologPl_wep05
//======================================================================
void __cdecl Wep05_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2E);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Cu, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep05_init() wep model init failed.");
  }
}
// 527F50: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep05
// FO: 0x00526170 | RVA: 0x00526D70 | VA: 0x00926D70 | address: VERIFIED
// 1.1.0 FO: 0x005273E0 | RVA: 0x00527FE0 | VA: 0x00927FE0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep05()
{
  WeaponInitFunc = Wep05_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x2E] = ObjCivilian_init;
}

