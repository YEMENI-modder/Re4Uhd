// wep30/wep30.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0050F810 .. 0x00510240

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_87D404; // weak | EXE VA 0x00C79B84 (1.1.0: 0x00C7D404) VERIFIED

//======================================================================
// cObjHandGreWep30::init
// FO: 0x0050F810 | RVA: 0x00510410 | VA: 0x00910410 | address: VERIFIED
// 1.1.0 FO: 0x00510A80 | RVA: 0x00511680 | VA: 0x00911680 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep30::init(cModel *this, int a2)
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
    cLog::err_nullsubver(0, 0, "cObjHandGreWep30::init() failed.");
}

//======================================================================
// cObjHandGreWep30::setMotion
// FO: 0x0050F980 | RVA: 0x00510580 | VA: 0x00910580 | address: VERIFIED
// 1.1.0 FO: 0x00510BF0 | RVA: 0x005117F0 | VA: 0x009117F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep30::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x22];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x23];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjHandGreWep30::setHand
// FO: 0x0050FC70 | RVA: 0x00510870 | VA: 0x00910870 | address: VERIFIED
// 1.1.0 FO: 0x00510EE0 | RVA: 0x00511AE0 | VA: 0x00911AE0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjHandGreWep30::setHand(cObjWep *this)
{
  cPlayer *v1; // esi
  unsigned int v3; // edi
  uint8_t plCostume_4FC9; // al
  bool v5; // al
  GLOBAL_WK *v6; // ecx
  char *v7; // eax
  bool v8; // al
  bool v9; // al

  v1 = pPL;
  v3 = cItemMgr::bulletNum(&ItemMgr);
  cObjWep::setDisp(this, 0, v3 >= 2);
  if ( v3 )
    cObjWep::setDisp(v1->Wep_7D8->m_pWepHand_38, 0, 1);
  else
    cObjWep::setDisp(v1->Wep_7D8->m_pWepHand_38, 0, 0);
  plCostume_4FC9 = pG->plCostume_4FC9;
  if ( plCostume_4FC9 != 3 )
  {
    if ( plCostume_4FC9 == 1 )
    {
      v8 = cObjWep::bulletNum(this);
      v6 = pG;
      if ( v8 )
      {
        v7 = (char *)pG->pWep_44 + pG->pWep_44[0x28];
        goto LABEL_13;
      }
    }
    else
    {
      v9 = cObjWep::bulletNum(this);
      v6 = pG;
      if ( v9 )
      {
        v7 = (char *)pG->pWep_44 + pG->pWep_44[7];
        goto LABEL_13;
      }
    }
LABEL_12:
    v7 = (char *)v6->pOption_50 + v6->pOption_50[0x11];
    goto LABEL_13;
  }
  v5 = cObjWep::bulletNum(this);
  v6 = pG;
  if ( !v5 )
    goto LABEL_12;
  v7 = (char *)pG->pWep_44 + pG->pWep_44[0x29];
LABEL_13:
  cPlBody::initWepHand(v1->Body_7E4, (uint32_t)v7);
  v1->setRightHand(v1, 1);
  return ((int (__thiscall *)(cPlayer *, _DWORD))v1->setLeftHand)(v1, 0);
}

//======================================================================
// cObjHandGreWep30::keyKamae
// FO: 0x0050FDA0 | RVA: 0x005109A0 | VA: 0x009109A0 | address: VERIFIED
// 1.1.0 FO: 0x00511010 | RVA: 0x00511C10 | VA: 0x00911C10 | code: same
// called by: nobody found
//======================================================================
bool cObjHandGreWep30::keyKamae()
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// epilogPl_wep30
// FO: 0x0050FDD0 | RVA: 0x005109D0 | VA: 0x009109D0 | address: VERIFIED
// 1.1.0 FO: 0x00511040 | RVA: 0x00511C40 | VA: 0x00911C40 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep30()
{
  ObjInitFunc[0x3C] = 0;
}

//======================================================================
// wep30_equipWeapon
// FO: 0x0050FDF0 | RVA: 0x005109F0 | VA: 0x009109F0 | address: VERIFIED
// 1.1.0 FO: 0x00511060 | RVA: 0x00511C60 | VA: 0x00911C60 | code: same
// called by: Wep30_init
//======================================================================
cObjWep *__usercall wep30_equipWeapon@<eax>(cPlayer *pEm@<esi>)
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
      word_87D404 = 2;
      break;
    case 0x17u:
      word_87D404 = 0xE;
      break;
    case 0x19u:
      v1 = 8;
      goto LABEL_8;
    case 0x1Fu:
      word_87D404 = 9;
      break;
    case 0x20u:
      word_87D404 = 0xA;
      break;
    default:
      v1 = 1;
LABEL_8:
      word_87D404 = v1;
      break;
  }
  pEm->Wep_7D8->m_pWep_34 = 0;
  pEm->Wep_7D8->m_pWepHand_38 = 0;
  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3C);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  pOffset.x = -170.0;
  pOffset.y = -60.0;
  pOffset.z = -40.0;
  pAng.x = -0.13439035;
  pAng.y = 2.495821;
  pAng.z = -0.22689281;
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
  pOffset.x = -70.0;
  pOffset.y = 0.0;
  pOffset.z = 0.0;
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
// 511C60: could not find valid save-restore pair for edi
// 87D404: using guessed type __int16 word_87D404;

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30_0
// FO: 0x00510110 | RVA: 0x00510D10 | VA: 0x00910D10 | address: VERIFIED
// 1.1.0 FO: 0x00511380 | RVA: 0x00511F80 | VA: 0x00911F80 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjHandGreWep30::cObjHandGreWep30_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjHandGreWep30::`vftable';
  return this;
}

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30_dtor_0
// FO: 0x00510130 | RVA: 0x00510D30 | VA: 0x00910D30 | address: VERIFIED
// 1.1.0 FO: 0x005113A0 | RVA: 0x00511FA0 | VA: 0x00911FA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHandGreWep30::cObjHandGreWep30_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30_dtor
// FO: 0x00510150 | RVA: 0x00510D50 | VA: 0x00910D50 | address: VERIFIED
// 1.1.0 FO: 0x005113C0 | RVA: 0x00511FC0 | VA: 0x00911FC0 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjHandGreWep30::cObjHandGreWep30_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep30_init
// FO: 0x00510170 | RVA: 0x00510D70 | VA: 0x00910D70 | address: VERIFIED
// 1.1.0 FO: 0x005113E0 | RVA: 0x00511FE0 | VA: 0x00911FE0 | code: same
// address taken by: prologPl_wep30
//======================================================================
void __cdecl Wep30_init(cPlayer *pEm)
{
  cObjWep *v1; // eax

  v1 = wep30_equipWeapon(pEm);
  if ( v1 )
  {
    pEm->Wep_7D8->m_pWep_34 = v1;
    v1->setMotion(v1, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x50u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep30_init() wep model init failed.");
  }
}

//======================================================================
// cObjHandGreWep30::cObjHandGreWep30
// FO: 0x005101E0 | RVA: 0x00510DE0 | VA: 0x00910DE0 | address: VERIFIED
// 1.1.0 FO: 0x00511450 | RVA: 0x00512050 | VA: 0x00912050 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjHandGreWep30::cObjHandGreWep30(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjHandGreWep30::`vftable';
  return a1;
}

//======================================================================
// ObjHandGreWep30_init
// FO: 0x00510210 | RVA: 0x00510E10 | VA: 0x00910E10 | address: VERIFIED
// 1.1.0 FO: 0x00511480 | RVA: 0x00512080 | VA: 0x00912080 | code: same
// address taken by: prologPl_wep30
//======================================================================
void __cdecl ObjHandGreWep30_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHandGreWep30::`vftable';
  }
}

//======================================================================
// prologPl_wep30
// FO: 0x00510240 | RVA: 0x00510E40 | VA: 0x00910E40 | address: VERIFIED
// 1.1.0 FO: 0x005114B0 | RVA: 0x005120B0 | VA: 0x009120B0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep30()
{
  WeaponInitFunc = Wep30_init;
  WeaponMoveFunc = PlGrenadeMove;
  ObjInitFunc[0x3C] = ObjHandGreWep30_init;
}

