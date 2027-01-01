// wep27/wep27.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00511E70 .. 0x005129D0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_7324A8[5] = { 40, 40, 52, 52, 0 }; // weak | EXE VA 0x00B31048 (1.1.0: 0x00B324A8) VERIFIED

//======================================================================
// cObjMachinegunWep27::init
// FO: 0x00511E70 | RVA: 0x00512A70 | VA: 0x00912A70 | address: VERIFIED
// 1.1.0 FO: 0x005130E0 | RVA: 0x00513CE0 | VA: 0x00913CE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegunWep27::init(cObjWep *this, cModel *a2)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  uint32_t *v5; // edx
  uint32_t v6; // ecx
  double v7; // st7
  uint32_t *v8; // ecx
  uint32_t v9; // edx
  double v10; // st7
  uint32_t *pWep_44; // ecx
  uint32_t v12; // edx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
          (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cLog::err_nullsubver(0, 0, "cObjMachinegunWep27::init() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  PartsPtr = cModel::getPartsPtr(a2, 0xA);
  childParts_F4 = this->childParts_F4;
  a4.x = 0.0;
  a4.y = 0.0;
  childParts_F4->pParent_6C = PartsPtr;
  a4.z = 0.0;
  a5.x = 500.0;
  a5.y = 0.0;
  a5.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
  this->m_pParent_34C = a2;
  if ( pG->weapon_type_4FC1 == 1 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    pWep_44 = pG->pWep_44;
    v12 = pWep_44[0x2F];
    this->bureX_334 = 0.070005164;
    v7 = 0.034941491;
    this->motionData_330 = (uint16_t *)((char *)pWep_44 + v12);
    this->itemId_350 = 0x30;
    goto LABEL_8;
  }
  if ( (unsigned int)pG->weapon_type_4FC1 - 2 >= 2 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    v5 = pG->pWep_44;
    v6 = v5[0x2F];
    this->bureX_334 = 0.12217305;
    v7 = 0.036651913;
    this->motionData_330 = (uint16_t *)((char *)v5 + v6);
    this->itemId_350 = 0x30;
LABEL_8:
    this->bureY_338 = v7;
    v10 = 0.003499036;
    goto LABEL_9;
  }
  this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]);
  v8 = pG->pWep_44;
  v9 = v8[0x2F];
  this->bureX_334 = 0.020001475;
  this->bureY_338 = 0.0099832835;
  v10 = 0.0024993115;
  this->motionData_330 = (uint16_t *)((char *)v8 + v9);
  this->itemId_350 = 0x32;
LABEL_9:
  this->bureSpeedX_33C = v10;
  this->bureSpeedY_340 = v10;
  cObjWep::resetMotion(this);
}

//======================================================================
// cObjMachinegunWep27::setCartridge
// FO: 0x005120E0 | RVA: 0x00512CE0 | VA: 0x00912CE0 | address: VERIFIED
// 1.1.0 FO: 0x00513350 | RVA: 0x00513F50 | VA: 0x00913F50 | code: same
// called by: cObjMachinegunWep27::moveFire
//======================================================================
void cObjMachinegunWep27::setCartridge()
{
  float *v0; // esi
  cWepItem *v1; // eax
  cWepItem *v2; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = -109.0;
  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -22.0;
  src.z = 90.0;
  PSMTXMultVec((const float (*)[4])v0, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v0, &dst, &dst);
  v1 = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x1E,
         3u);
  v2 = v1;
  if ( v1 )
  {
    Obj10SetEst(v1, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v2->type_101 = 1;
  }
}

//======================================================================
// cObjMachinegunWep27::moveReload
// FO: 0x00512260 | RVA: 0x00512E60 | VA: 0x00912E60 | address: VERIFIED
// 1.1.0 FO: 0x005134D0 | RVA: 0x005140D0 | VA: 0x009140D0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjMachinegunWep27::moveReload(int this)
{
  bool v2; // zf
  int weapon_lv_reload_4FCA; // eax
  int v4; // eax
  uint16_t *v5; // eax
  uint32_t *pWep_44; // edx
  uint32_t v7; // eax
  int v8; // eax
  bool result; // al
  float frame; // [esp+0h] [ebp-8h]

  if ( *(_BYTE *)(this + 0x353) )
    goto LABEL_15;
  v2 = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
  if ( v2 )
  {
    v8 = weapon_lv_reload_4FCA - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x31]);
        goto LABEL_14;
      }
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x28];
    }
    else
    {
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x30];
    }
LABEL_13:
    v5 = (uint16_t *)((char *)pWep_44 + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload_4FCA - 1;
  if ( !v4 )
  {
    v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep_44 = pG->pWep_44;
    v7 = pWep_44[0x33];
    goto LABEL_13;
  }
  v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
LABEL_14:
  cModel::motionSet((cModel *)this, v5, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  *(_DWORD *)(this + 0x358) = SndCall(2u, 2u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(_BYTE *)(this + 0x353) = 1;
LABEL_15:
  frame = (float)dword_7324A8[pG->weapon_type_4FC1];
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), frame);
  if ( result )
  {
    SndCall(2u, 4u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}
// 7324A8: using guessed type int dword_7324A8[5];

//======================================================================
// cObjMachinegunWep27::setMotion
// FO: 0x005123C0 | RVA: 0x00512FC0 | VA: 0x00912FC0 | address: VERIFIED
// 1.1.0 FO: 0x00513630 | RVA: 0x00514230 | VA: 0x00914230 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegunWep27::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  cPlBody::initWepHand(a2->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xC]);
  a2->setRightHand(a2, 1);
  a2->setLeftHand(a2, 2);
}

//======================================================================
// epilogPl_wep27
// FO: 0x00512670 | RVA: 0x00513270 | VA: 0x00913270 | address: VERIFIED
// 1.1.0 FO: 0x005138E0 | RVA: 0x005144E0 | VA: 0x009144E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep27()
{
  ObjInitFunc[0x2D] = 0;
}

//======================================================================
// cObjMachinegunWep27::moveFire
// FO: 0x00512690 | RVA: 0x00513290 | VA: 0x00913290 | address: VERIFIED
// 1.1.0 FO: 0x00513900 | RVA: 0x00514500 | VA: 0x00914500 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjMachinegunWep27::moveFire(int this)
{
  uint16_t v2; // ax
  GLOBAL_WK *v3; // ecx
  uint16_t *v4; // eax
  uint32_t v5; // eax
  uint16_t v6; // ax
  int result; // eax
  EST_ID id; // [esp+10h] [ebp-4h]

  id = 0;
  if ( *(_BYTE *)(this + 0x353) )
    goto LABEL_20;
  if ( pG->weapon_type_4FC1 == 1 || pG->weapon_type_4FC1 == 3 )
  {
    v6 = cItemMgr::bulletNum(&ItemMgr);
    v3 = pG;
    if ( v6 )
    {
      v4 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]);
      goto LABEL_11;
    }
    v5 = pG->pWep_44[0x2E];
  }
  else
  {
    v2 = cItemMgr::bulletNum(&ItemMgr);
    v3 = pG;
    if ( v2 )
    {
      v4 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
      goto LABEL_11;
    }
    v5 = pG->pWep_44[0x2D];
  }
  v4 = (uint16_t *)((char *)v3->pWep_44 + v5);
LABEL_11:
  MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), v4, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
  if ( pG->weapon_type_4FC1 == 1 || pG->weapon_type_4FC1 == 3 )
  {
    SndCall(2u, 0x18u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
  }
  else
  {
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xAu, 1u);
  cObjMachinegunWep27::setCartridge();
  switch ( pG->weapon_type_4FC1 )
  {
    case 0u:
    case 2u:
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      break;
    case 1u:
    case 3u:
      id = 1;
      goto LABEL_18;
    default:
LABEL_18:
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, id, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      break;
  }
  *(_BYTE *)(this + 0x353) = 1;
LABEL_20:
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// Wep27_init
// FO: 0x00512890 | RVA: 0x00513490 | VA: 0x00913490 | address: VERIFIED
// 1.1.0 FO: 0x00513B00 | RVA: 0x00514700 | VA: 0x00914700 | code: same
// address taken by: prologPl_wep27
//======================================================================
void __cdecl Wep27_init(cPlayer *pEm)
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
    cLog::err_nullsubver(0, 0, "Wep27_init() cObjWep CREATE FAILED");
  }
}
// 514700: could not find valid save-restore pair for edi

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27_0
// FO: 0x00512910 | RVA: 0x00513510 | VA: 0x00913510 | address: VERIFIED
// 1.1.0 FO: 0x00513B80 | RVA: 0x00514780 | VA: 0x00914780 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjMachinegunWep27::cObjMachinegunWep27_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMachinegunWep27::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27_dtor_0
// FO: 0x00512930 | RVA: 0x00513530 | VA: 0x00913530 | address: VERIFIED
// 1.1.0 FO: 0x00513BA0 | RVA: 0x005147A0 | VA: 0x009147A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegunWep27::cObjMachinegunWep27_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27_dtor
// FO: 0x00512950 | RVA: 0x00513550 | VA: 0x00913550 | address: VERIFIED
// 1.1.0 FO: 0x00513BC0 | RVA: 0x005147C0 | VA: 0x009147C0 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjMachinegunWep27::cObjMachinegunWep27_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27
// FO: 0x00512970 | RVA: 0x00513570 | VA: 0x00913570 | address: VERIFIED
// 1.1.0 FO: 0x00513BE0 | RVA: 0x005147E0 | VA: 0x009147E0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjMachinegunWep27::cObjMachinegunWep27(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjMachinegunWep27::`vftable';
  return a1;
}

//======================================================================
// ObjKlauMGun_init
// FO: 0x005129A0 | RVA: 0x005135A0 | VA: 0x009135A0 | address: VERIFIED
// 1.1.0 FO: 0x00513C10 | RVA: 0x00514810 | VA: 0x00914810 | code: same
// address taken by: prologPl_wep27
//======================================================================
void __cdecl ObjKlauMGun_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMachinegunWep27::`vftable';
  }
}

//======================================================================
// prologPl_wep27
// FO: 0x005129D0 | RVA: 0x005135D0 | VA: 0x009135D0 | address: VERIFIED
// 1.1.0 FO: 0x00513C40 | RVA: 0x00514840 | VA: 0x00914840 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep27()
{
  WeaponInitFunc = Wep27_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x2D] = ObjKlauMGun_init;
}

