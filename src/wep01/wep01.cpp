// wep01/wep01.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x005286A0 .. 0x00528740

#include "bio4.h"

//======================================================================
// epilogPl_wep01
// FO: 0x005286A0 | RVA: 0x005292A0 | VA: 0x009292A0 | address: VERIFIED
// 1.1.0 FO: 0x00529910 | RVA: 0x0052A510 | VA: 0x0092A510 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep01()
{
  ObjInitFunc[0x32] = 0;
}

//======================================================================
// Wep01_init
// FO: 0x005286C0 | RVA: 0x005292C0 | VA: 0x009292C0 | address: VERIFIED
// 1.1.0 FO: 0x00529930 | RVA: 0x0052A530 | VA: 0x0092A530 | code: same
// address taken by: prologPl_wep01
//======================================================================
void __cdecl Wep01_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x32);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x38u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep01_init() cObjFn57 CREATE FAILED");
  }
}
// 52A530: could not find valid save-restore pair for edi

//======================================================================
// prologPl_wep01
// FO: 0x00528740 | RVA: 0x00529340 | VA: 0x00929340 | address: VERIFIED
// 1.1.0 FO: 0x005299B0 | RVA: 0x0052A5B0 | VA: 0x0092A5B0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep01()
{
  WeaponInitFunc = Wep01_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x32] = ObjFn57_init;
}

