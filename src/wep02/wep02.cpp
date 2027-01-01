// wep02/wep02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x00527B40 .. 0x00527C00

#include "bio4.h"

//======================================================================
// epilogPl_wep02
// FO: 0x00527B40 | RVA: 0x00528740 | VA: 0x00928740 | address: VERIFIED
// 1.1.0 FO: 0x00528DB0 | RVA: 0x005299B0 | VA: 0x009299B0 | code: same
// called by: nobody found
//======================================================================
int epilogPl_wep02()
{
  ObjInitFunc[0x21] = 0;
  ObjInitFunc[0x27] = 0;
  return 0;
}

//======================================================================
// Wep02_init
// FO: 0x00527B60 | RVA: 0x00528760 | VA: 0x00928760 | address: VERIFIED
// 1.1.0 FO: 0x00528DD0 | RVA: 0x005299D0 | VA: 0x009299D0 | code: same
// address taken by: prologPl_wep02
//======================================================================
void Wep02_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, pG->weapon_no_4FC0 == WEP_RED9 ? 0x27 : 0x21);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x39u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep02_init() cObjWep CREATE FAILED");
  }
}
// 5299D0: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep02
// FO: 0x00527C00 | RVA: 0x00528800 | VA: 0x00928800 | address: VERIFIED
// 1.1.0 FO: 0x00528E70 | RVA: 0x00529A70 | VA: 0x00929A70 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep02()
{
  WeaponInitFunc = Wep02_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x21] = ObjRuger_init;
  ObjInitFunc[0x27] = ObjMauser_init;
}

