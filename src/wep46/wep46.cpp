// wep46/wep46.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00508E10 .. 0x00508E80

#include "bio4.h"

//======================================================================
// Wep46_init
// FO: 0x00508E10 | RVA: 0x00509A10 | VA: 0x00909A10 | address: VERIFIED
// 1.1.0 FO: 0x0050A080 | RVA: 0x0050AC80 | VA: 0x0090AC80 | code: same
// address taken by: prologPl_wep46
//======================================================================
void __cdecl Wep46_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x23);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[6], 0x4Au, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// prologPl_wep46
// FO: 0x00508E80 | RVA: 0x00509A80 | VA: 0x00909A80 | address: VERIFIED
// 1.1.0 FO: 0x0050A0F0 | RVA: 0x0050ACF0 | VA: 0x0090ACF0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep46()
{
  WeaponInitFunc = Wep46_init;
  WeaponMoveFunc = PlRocketMove;
}

