// wep19/wep19.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x005143E0 .. 0x00514E00

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D45C; // weak | EXE VA 0x00C79BDC (1.1.0: 0x00C7D45C) VERIFIED

//======================================================================
// cObjHandGreWep19::init
// FO: 0x005143E0 | RVA: 0x00514FE0 | VA: 0x00914FE0 | address: VERIFIED
// 1.1.0 FO: 0x00515650 | RVA: 0x00516250 | VA: 0x00916250 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep19::init(cModel *this, int a2)
{
  uint32_t *pOption_50; // edx
  cModelData *v3; // eax
  uint32_t v4; // edx
  __int16 v5; // si
  uint32_t *v6; // edx
  uint32_t *v7; // edx
  uint32_t *v8; // edx
  uint32_t *v9; // edx
  uint32_t *v10; // edx

  switch ( pG->weapon_no_4FC0 )
  {
    case 0x16u:
      pOption_50 = pG->pOption_50;
      v3 = (cModelData *)((char *)pOption_50 + pOption_50[0x6A]);
      v4 = (uint32_t)pOption_50 + pOption_50[0x6D];
      v5 = 2;
      break;
    case 0x17u:
      v6 = pG->pOption_50;
      v3 = (cModelData *)((char *)v6 + v6[0x6A]);
      v4 = (uint32_t)v6 + v6[0x6F];
      v5 = 0xE;
      break;
    case 0x19u:
      v7 = pG->pOption_50;
      v3 = (cModelData *)((char *)v7 + v7[0x7D]);
      v4 = (uint32_t)v7 + v7[0x7E];
      v5 = 8;
      break;
    case 0x1Fu:
      v8 = pG->pOption_50;
      v3 = (cModelData *)((char *)v8 + v8[0x7D]);
      v4 = (uint32_t)v8 + v8[0x7F];
      v5 = 9;
      break;
    case 0x20u:
      v9 = pG->pOption_50;
      v3 = (cModelData *)((char *)v9 + v9[0x7D]);
      v4 = (uint32_t)v9 + v9[0x80];
      v5 = 0xA;
      break;
    default:
      v10 = pG->pOption_50;
      v3 = (cModelData *)((char *)v10 + v10[0x6A]);
      v4 = (uint32_t)v10 + v10[0x6B];
      v5 = 1;
      break;
  }
  *((_WORD *)this + 0x1A8) = v5;
  if ( !cModel::modelInit(this, v3, v4) )
    cLog::err_nullsubver(0, 0, "cObjHandGreWep19::init() failed.");
}

//======================================================================
// cObjHandGreWep19::setMotion
// FO: 0x00514550 | RVA: 0x00515150 | VA: 0x00915150 | address: VERIFIED
// 1.1.0 FO: 0x005157C0 | RVA: 0x005163C0 | VA: 0x009163C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep19::setMotion(void *this, cPlayer *a2)
{
  unsigned int v3; // edi
  cObjWep *m_pWepHand_38; // ecx

  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  a2->m_MotTbl_46C[1] = 0;
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  a2->m_MotTbl_46C[4] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  a2->m_MotTbl_46C[5] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[0x12] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[0x13] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x22];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x23];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  v3 = cItemMgr::bulletNum(&ItemMgr);
  cObjWep::setDisp((cObjWep *)this, 0, v3 >= 2);
  m_pWepHand_38 = a2->Wep_7D8->m_pWepHand_38;
  if ( m_pWepHand_38 )
    cObjWep::setDisp(m_pWepHand_38, 0, v3 != 0);
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep19::setHand
// FO: 0x00514900 | RVA: 0x00515500 | VA: 0x00915500 | address: VERIFIED
// 1.1.0 FO: 0x00515B70 | RVA: 0x00516770 | VA: 0x00916770 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjHandGreWep19::setHand(cObjWep *this)
{
  cPlayer *v1; // esi
  char *v2; // eax

  v1 = pPL;
  if ( cObjWep::bulletNum(this) )
    v2 = (char *)pG->pWep_44 + pG->pWep_44[7];
  else
    v2 = (char *)pG->pOption_50 + pG->pOption_50[0x12];
  cPlBody::initWepHand(v1->Body_7E4, (uint32_t)v2);
  v1->setRightHand(v1, 1);
  return ((int (__thiscall *)(cPlayer *, _DWORD))v1->setLeftHand)(v1, 0);
}

//======================================================================
// cObjHandGreWep19::keyKamae
// FO: 0x00514960 | RVA: 0x00515560 | VA: 0x00915560 | address: VERIFIED
// 1.1.0 FO: 0x00515BD0 | RVA: 0x005167D0 | VA: 0x009167D0 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep19::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep19
// FO: 0x00514990 | RVA: 0x00515590 | VA: 0x00915590 | address: VERIFIED
// 1.1.0 FO: 0x00515C00 | RVA: 0x00516800 | VA: 0x00916800 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep19()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// wep19_equipWeapon
// FO: 0x005149B0 | RVA: 0x005155B0 | VA: 0x009155B0 | address: VERIFIED
// 1.1.0 FO: 0x00515C20 | RVA: 0x00516820 | VA: 0x00916820 | code: same
// called by: Wep19_init
//======================================================================
cObjWep *__usercall wep19_equipWeapon@<eax>(cPlayer *pPL@<esi>)
{
  __int16 v1; // cx
  cObjWep *Back; // edi
  uint8_t weapon_no_4FC0; // al
  cObjWep *v4; // edi
  uint8_t v5; // al
  float v7; // [esp+0h] [ebp-20h]
  Vec pOffset; // [esp+4h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+10h] [ebp-10h] BYREF

  switch ( pG->weapon_no_4FC0 )
  {
    case 0x16u:
      word_87D45C = 2;
      break;
    case 0x17u:
      word_87D45C = 0xE;
      break;
    case 0x19u:
      v1 = 8;
      goto LABEL_8;
    case 0x1Fu:
      word_87D45C = 9;
      break;
    case 0x20u:
      word_87D45C = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D45C = v1;
      break;
  }
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  Back->init(Back, pPL);
  pPL->Wep_7D8->m_pWep_34 = Back;
  pOffset.x = -145.0;
  pOffset.y = -75.0;
  pOffset.z = -120.0;
  pAng.x = 2.792527;
  pAng.y = 1.134464;
  pAng.z = 2.6179938;
  cObjWep::parentSet(Back, pPL, 0x11u, &pOffset, &pAng);
  weapon_no_4FC0 = pG->weapon_no_4FC0;
  if ( weapon_no_4FC0 == 0x19 || weapon_no_4FC0 == 0x1F || weapon_no_4FC0 == 0x20 )
  {
    Back->childParts_F4->scale_AC.x = 0.5;
    Back->childParts_F4->scale_AC.y = 0.5;
    Back->childParts_F4->scale_AC.z = 0.5;
  }
  if ( cItemMgr::bulletNum(&ItemMgr) < 2u )
    cObjWep::setDisp(Back, 0, 0);
  v4 = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  v4->init(v4, pPL);
  pOffset.x = -95.0;
  pOffset.y = -30.0;
  pOffset.z = 5.0;
  pAng.x = 1.5707964;
  v7 = 0.01745329300562541 * 0.0;
  pAng.y = v7;
  pAng.z = v7;
  cObjWep::parentSet(v4, pPL, 0xAu, &pOffset, &pAng);
  v5 = pG->weapon_no_4FC0;
  if ( v5 == 0x19 || v5 == 0x1F || v5 == 0x20 )
  {
    v4->childParts_F4->scale_AC.x = 0.5;
    v4->childParts_F4->scale_AC.y = 0.5;
    v4->childParts_F4->scale_AC.z = 0.5;
  }
  pPL->Wep_7D8->m_pWepHand_38 = v4;
  if ( !cItemMgr::bulletNum(&ItemMgr) )
    cObjWep::setDisp(v4, 0, 0);
  return pPL->Wep_7D8->m_pWep_34;
}
// 516820: could not find valid save-restore pair for edi
// 87D45C: using guessed type __int16 word_87D45C;

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19_0
// FO: 0x00514CB0 | RVA: 0x005158B0 | VA: 0x009158B0 | address: VERIFIED
// 1.1.0 FO: 0x00515F20 | RVA: 0x00516B20 | VA: 0x00916B20 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjHandGreWep19::cObjHandGreWep19_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep19::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19_dtor_0
// FO: 0x00514CD0 | RVA: 0x005158D0 | VA: 0x009158D0 | address: VERIFIED
// 1.1.0 FO: 0x00515F40 | RVA: 0x00516B40 | VA: 0x00916B40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep19::cObjHandGreWep19_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19_dtor
// FO: 0x00514CF0 | RVA: 0x005158F0 | VA: 0x009158F0 | address: VERIFIED
// 1.1.0 FO: 0x00515F60 | RVA: 0x00516B60 | VA: 0x00916B60 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjHandGreWep19::cObjHandGreWep19_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep19_init
// FO: 0x00514D10 | RVA: 0x00515910 | VA: 0x00915910 | address: VERIFIED
// 1.1.0 FO: 0x00515F80 | RVA: 0x00516B80 | VA: 0x00916B80 | code: same
// address taken by: prologPl_wep19
//======================================================================
void __cdecl Wep19_init(cPlayer *pEm)
{
  cObjWep *v1; // eax

  pEm->Wep_7D8->m_pWep_34 = 0;
  pEm->Wep_7D8->m_pWepHand_38 = 0;
  v1 = wep19_equipWeapon(pEm);
  if ( !v1 )
  {
    cLog::err_nullsubver(0, 0, "Wep19_init() wep model init failed.");
    v1 = 0;
  }
  pEm->Wep_7D8->m_pWep_34 = v1;
  if ( v1 )
    v1->setMotion(v1, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjHandGreWep19::cObjHandGreWep19
// FO: 0x00514DA0 | RVA: 0x005159A0 | VA: 0x009159A0 | address: VERIFIED
// 1.1.0 FO: 0x00516010 | RVA: 0x00516C10 | VA: 0x00916C10 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjHandGreWep19::cObjHandGreWep19(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjHandGreWep19::`vftable';
  return a1;
}

//======================================================================
// ObjHandGreWep19_init
// FO: 0x00514DD0 | RVA: 0x005159D0 | VA: 0x009159D0 | address: VERIFIED
// 1.1.0 FO: 0x00516040 | RVA: 0x00516C40 | VA: 0x00916C40 | code: same
// address taken by: prologPl_wep19
//======================================================================
void __cdecl ObjHandGreWep19_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep19::`vftable';
  }
}

//======================================================================
// prologPl_wep19
// FO: 0x00514E00 | RVA: 0x00515A00 | VA: 0x00915A00 | address: VERIFIED
// 1.1.0 FO: 0x00516070 | RVA: 0x00516C70 | VA: 0x00916C70 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep19()
{
  WeaponInitFunc = Wep19_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep19_init;
}

