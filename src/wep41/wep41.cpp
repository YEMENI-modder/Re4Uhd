// wep41/wep41.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0050AEA0 .. 0x0050B7E0

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D3D8; // weak | EXE VA 0x00C79B58 (1.1.0: 0x00C7D3D8) VERIFIED

//======================================================================
// cObjHandGreWep41::init
// FO: 0x0050AEA0 | RVA: 0x0050BAA0 | VA: 0x0090BAA0 | address: VERIFIED
// 1.1.0 FO: 0x0050C110 | RVA: 0x0050CD10 | VA: 0x0090CD10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep41::init(cModel *this, int a2)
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
    cLog::err_nullsubver(0, 0, "cObjHandGreWep41::init() failed.");
}

//======================================================================
// cObjHandGreWep41::setMotion
// FO: 0x0050B010 | RVA: 0x0050BC10 | VA: 0x0090BC10 | address: VERIFIED
// 1.1.0 FO: 0x0050C280 | RVA: 0x0050CE80 | VA: 0x0090CE80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep41::setMotion(void *this, cPlayer *a2)
{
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
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep41::setHand
// FO: 0x0050B280 | RVA: 0x0050BE80 | VA: 0x0090BE80 | address: VERIFIED
// 1.1.0 FO: 0x0050C4F0 | RVA: 0x0050D0F0 | VA: 0x0090D0F0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjHandGreWep41::setHand(cObjWep *this)
{
  cPlayer *v1; // esi
  unsigned int v3; // edi
  char *v4; // eax

  v1 = pPL;
  v3 = cItemMgr::bulletNum(&ItemMgr);
  cObjWep::setDisp(this, 0, v3 >= 2);
  if ( v3 )
    cObjWep::setDisp(v1->Wep_7D8->m_pWepHand_38, 0, 1);
  else
    cObjWep::setDisp(v1->Wep_7D8->m_pWepHand_38, 0, 0);
  if ( cObjWep::bulletNum(this) )
    v4 = (char *)pG->pWep_44 + pG->pWep_44[7];
  else
    v4 = (char *)pG->pOption_50 + pG->pOption_50[0x12];
  cPlBody::initWepHand(v1->Body_7E4, (uint32_t)v4);
  v1->setRightHand(v1, 1);
  return ((int (__thiscall *)(cPlayer *, _DWORD))v1->setLeftHand)(v1, 0);
}

//======================================================================
// cObjHandGreWep41::keyKamae
// FO: 0x0050B340 | RVA: 0x0050BF40 | VA: 0x0090BF40 | address: VERIFIED
// 1.1.0 FO: 0x0050C5B0 | RVA: 0x0050D1B0 | VA: 0x0090D1B0 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep41::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep41
// FO: 0x0050B370 | RVA: 0x0050BF70 | VA: 0x0090BF70 | address: VERIFIED
// 1.1.0 FO: 0x0050C5E0 | RVA: 0x0050D1E0 | VA: 0x0090D1E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep41()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// Wep41_equipWeapon
// FO: 0x0050B390 | RVA: 0x0050BF90 | VA: 0x0090BF90 | address: VERIFIED
// 1.1.0 FO: 0x0050C600 | RVA: 0x0050D200 | VA: 0x0090D200 | code: same
// called by: Wep41_init
//======================================================================
cObjWep *__usercall Wep41_equipWeapon@<eax>(cPlayer *pEm@<esi>)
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
      word_87D3D8 = 2;
      break;
    case 0x17u:
      word_87D3D8 = 0xE;
      break;
    case 0x19u:
      v1 = 8;
      goto LABEL_8;
    case 0x1Fu:
      word_87D3D8 = 9;
      break;
    case 0x20u:
      word_87D3D8 = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D3D8 = v1;
      break;
  }
  pEm->Wep_7D8->m_pWep_34 = 0;
  pEm->Wep_7D8->m_pWepHand_38 = 0;
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  pOffset.x = -120.0;
  pOffset.y = -80.0;
  pOffset.z = -130.0;
  pAng.x = 0.52359879;
  pAng.y = 1.2217305;
  pAng.z = 0.34906587;
  cObjWep::parentSet(Back, pEm, 0x11u, &pOffset, &pAng);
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
  v4->init(v4, pEm);
  pOffset.x = -95.0;
  pOffset.y = -30.0;
  pOffset.z = 5.0;
  pAng.x = 1.5707964;
  v7 = 0.01745329300562541 * 0.0;
  pAng.y = v7;
  pAng.z = v7;
  cObjWep::parentSet(v4, pEm, 0xAu, &pOffset, &pAng);
  v5 = pG->weapon_no_4FC0;
  if ( v5 == 0x19 || v5 == 0x1F || v5 == 0x20 )
  {
    v4->childParts_F4->scale_AC.x = 0.5;
    v4->childParts_F4->scale_AC.y = 0.5;
    v4->childParts_F4->scale_AC.z = 0.5;
  }
  pEm->Wep_7D8->m_pWepHand_38 = v4;
  if ( !cItemMgr::bulletNum(&ItemMgr) )
    cObjWep::setDisp(v4, 0, 0);
  return pEm->Wep_7D8->m_pWep_34;
}
// 50D200: could not find valid save-restore pair for edi
// 87D3D8: using guessed type __int16 word_87D3D8;

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41_0
// FO: 0x0050B6B0 | RVA: 0x0050C2B0 | VA: 0x0090C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0050C920 | RVA: 0x0050D520 | VA: 0x0090D520 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjHandGreWep41::cObjHandGreWep41_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep41::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41_dtor_0
// FO: 0x0050B6D0 | RVA: 0x0050C2D0 | VA: 0x0090C2D0 | address: VERIFIED
// 1.1.0 FO: 0x0050C940 | RVA: 0x0050D540 | VA: 0x0090D540 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep41::cObjHandGreWep41_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41_dtor
// FO: 0x0050B6F0 | RVA: 0x0050C2F0 | VA: 0x0090C2F0 | address: VERIFIED
// 1.1.0 FO: 0x0050C960 | RVA: 0x0050D560 | VA: 0x0090D560 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjHandGreWep41::cObjHandGreWep41_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep41_init
// FO: 0x0050B710 | RVA: 0x0050C310 | VA: 0x0090C310 | address: VERIFIED
// 1.1.0 FO: 0x0050C980 | RVA: 0x0050D580 | VA: 0x0090D580 | code: same
// address taken by: prologPl_wep41
//======================================================================
void __cdecl Wep41_init(cPlayer *pEm)
{
  cObjWep *v1; // eax

  v1 = Wep41_equipWeapon(pEm);
  if ( v1 )
  {
    pEm->Wep_7D8->m_pWep_34 = v1;
    v1->setMotion(v1, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep41_init() wep model init failed.");
  }
}

//======================================================================
// cObjHandGreWep41::cObjHandGreWep41
// FO: 0x0050B780 | RVA: 0x0050C380 | VA: 0x0090C380 | address: VERIFIED
// 1.1.0 FO: 0x0050C9F0 | RVA: 0x0050D5F0 | VA: 0x0090D5F0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjHandGreWep41::cObjHandGreWep41(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjHandGreWep41::`vftable';
  return a1;
}

//======================================================================
// ObjHandGreWep41_init
// FO: 0x0050B7B0 | RVA: 0x0050C3B0 | VA: 0x0090C3B0 | address: VERIFIED
// 1.1.0 FO: 0x0050CA20 | RVA: 0x0050D620 | VA: 0x0090D620 | code: same
// address taken by: prologPl_wep41
//======================================================================
void __cdecl ObjHandGreWep41_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep41::`vftable';
  }
}

//======================================================================
// prologPl_wep41
// FO: 0x0050B7E0 | RVA: 0x0050C3E0 | VA: 0x0090C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0050CA50 | RVA: 0x0050D650 | VA: 0x0090D650 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep41()
{
  WeaponInitFunc = Wep41_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep41_init;
}

