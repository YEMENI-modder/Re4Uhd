// wep39/wep39.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x0050C090 .. 0x0050CD00

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_731D28[4] = { 40, 33, 19, 0 }; // weak | EXE VA 0x00B308C8 (1.1.0: 0x00B31D28) VERIFIED

//======================================================================
// cObjMachinegunWep39::init
// FO: 0x0050C090 | RVA: 0x0050CC90 | VA: 0x0090CC90 | address: VERIFIED
// 1.1.0 FO: 0x0050D300 | RVA: 0x0050DF00 | VA: 0x0090DF00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegunWep39::init(cObjWep *this, cModel *a2)
{
  uint32_t *v3; // edx
  uint32_t v4; // ecx
  double v5; // st7
  uint32_t *v6; // ecx
  uint32_t v7; // edx
  double v8; // st7
  uint32_t *pWep_44; // ecx
  uint32_t v10; // edx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
          (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cLog::err_nullsubver(0, 0, "cObjMachinegunWep39::init() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  this->childParts_F4->cObj::cModel::pParent_6C = cModel::getPartsPtr(a2, 0xA);
  this->childParts_F4->pos_94.x = 35.0;
  this->childParts_F4->pos_94.y = -25.0;
  this->childParts_F4->pos_94.z = 4.0;
  a4.x = 0.0;
  a4.y = 0.0;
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
    v10 = pWep_44[0x2F];
    this->bureX_334 = 0.070005164;
    v5 = 0.034941491;
    this->motionData_330 = (uint16_t *)((char *)pWep_44 + v10);
    this->itemId_350 = 0x30;
    goto LABEL_8;
  }
  if ( (unsigned int)pG->weapon_type_4FC1 - 2 >= 2 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    v3 = pG->pWep_44;
    v4 = v3[0x2F];
    this->bureX_334 = 0.12217305;
    v5 = 0.036651913;
    this->motionData_330 = (uint16_t *)((char *)v3 + v4);
    this->itemId_350 = 0x30;
LABEL_8:
    this->bureY_338 = v5;
    v8 = 0.003499036;
    goto LABEL_9;
  }
  this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]);
  v6 = pG->pWep_44;
  v7 = v6[0x2F];
  this->bureX_334 = 0.020001475;
  this->bureY_338 = 0.0099832835;
  v8 = 0.0024993115;
  this->motionData_330 = (uint16_t *)((char *)v6 + v7);
  this->itemId_350 = 0x32;
LABEL_9:
  this->bureSpeedX_33C = v8;
  this->bureSpeedY_340 = v8;
  cObjWep::resetMotion(this);
}

//======================================================================
// cObjMachinegunWep39::setCartridge
// FO: 0x0050C340 | RVA: 0x0050CF40 | VA: 0x0090CF40 | address: VERIFIED
// 1.1.0 FO: 0x0050D5B0 | RVA: 0x0050E1B0 | VA: 0x0090E1B0 | code: same
// called by: cObjMachinegunWep39::moveFire
//======================================================================
void cObjMachinegunWep39::setCartridge()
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
// cObjMachinegunWep39::moveReload
// FO: 0x0050C4C0 | RVA: 0x0050D0C0 | VA: 0x0090D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0050D730 | RVA: 0x0050E330 | VA: 0x0090E330 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjMachinegunWep39::moveReload(int this)
{
  uint16_t *v2; // eax
  bool result; // al
  float frame; // [esp+0h] [ebp-8h]

  if ( !*(_BYTE *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x30]);
    cModel::motionSet((cModel *)this, v2, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    *(_DWORD *)(this + 0x358) = SndCall(2u, 2u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    *(_BYTE *)(this + 0x353) = 1;
  }
  frame = (float)dword_731D28[pG->weapon_lv_reload_4FCA];
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), frame);
  if ( result )
  {
    SndCall(2u, 4u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}
// 731D28: using guessed type int dword_731D28[4];

//======================================================================
// cObjMachinegunWep39::setMotion
// FO: 0x0050C5C0 | RVA: 0x0050D1C0 | VA: 0x0090D1C0 | address: VERIFIED
// 1.1.0 FO: 0x0050D830 | RVA: 0x0050E430 | VA: 0x0090E430 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegunWep39::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjMachinegunWep39::setHand
// FO: 0x0050C8B0 | RVA: 0x0050D4B0 | VA: 0x0090D4B0 | address: VERIFIED
// 1.1.0 FO: 0x0050DB20 | RVA: 0x0050E720 | VA: 0x0090E720 | code: same
// called by: nobody found
//======================================================================
int cObjMachinegunWep39::setHand()
{
  uint8_t plCostume_4FC9; // cl
  cPlayer *v1; // esi
  uint32_t *pWep_44; // ecx
  uint32_t v3; // edx
  bool v4; // zf

  plCostume_4FC9 = pG->plCostume_4FC9;
  v1 = pPL;
  if ( plCostume_4FC9 == 3 )
  {
    pWep_44 = pG->pWep_44;
    v3 = pWep_44[0x3B];
  }
  else
  {
    v4 = plCostume_4FC9 == 1;
    pWep_44 = pG->pWep_44;
    if ( v4 )
      v3 = pWep_44[0x3A];
    else
      v3 = pWep_44[0xC];
  }
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep_44 + v3);
  v1->setRightHand(v1, 1);
  return ((int (__thiscall *)(cPlayer *, int))v1->setLeftHand)(v1, 1);
}

//======================================================================
// epilogPl_wep39
// FO: 0x0050C930 | RVA: 0x0050D530 | VA: 0x0090D530 | address: VERIFIED
// 1.1.0 FO: 0x0050DBA0 | RVA: 0x0050E7A0 | VA: 0x0090E7A0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep39()
{
  ObjInitFunc[0x2D] = 0;
}

//======================================================================
// cObjMachinegunWep39::moveFire
// FO: 0x0050C950 | RVA: 0x0050D550 | VA: 0x0090D550 | address: VERIFIED
// 1.1.0 FO: 0x0050DBC0 | RVA: 0x0050E7C0 | VA: 0x0090E7C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjMachinegunWep39::moveFire(int this)
{
  uint16_t v2; // ax
  GLOBAL_WK *v3; // ecx
  uint16_t *v4; // eax
  uint32_t v5; // eax
  uint16_t v6; // ax
  int result; // eax
  EST_ID id; // [esp+14h] [ebp-4h]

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
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  cObjMachinegunWep39::setCartridge();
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
// cObjMachinegun::cObjMachinegun_0
// FO: 0x0050CB60 | RVA: 0x0050D760 | VA: 0x0090D760 | address: VERIFIED
// 1.1.0 FO: 0x0050DDD0 | RVA: 0x0050E9D0 | VA: 0x0090E9D0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjMachinegun::cObjMachinegun_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMachinegun::`vftable';
  return this;
}

//======================================================================
// cObjMachinegun::cObjMachinegun_dtor_0
// FO: 0x0050CB80 | RVA: 0x0050D780 | VA: 0x0090D780 | address: VERIFIED
// 1.1.0 FO: 0x0050DDF0 | RVA: 0x0050E9F0 | VA: 0x0090E9F0 | code: same
// GameCube name: cObjMachinegun::~cObjMachinegun
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegun::cObjMachinegun_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMachinegun::cObjMachinegun_dtor
// FO: 0x0050CBA0 | RVA: 0x0050D7A0 | VA: 0x0090D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0050DE10 | RVA: 0x0050EA10 | VA: 0x0090EA10 | code: same
// GameCube name: cObjMachinegun::~cObjMachinegun
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjMachinegun::cObjMachinegun_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep39_init
// FO: 0x0050CBC0 | RVA: 0x0050D7C0 | VA: 0x0090D7C0 | address: VERIFIED
// 1.1.0 FO: 0x0050DE30 | RVA: 0x0050EA30 | VA: 0x0090EA30 | code: same
// address taken by: prologPl_wep39
//======================================================================
void __cdecl Wep39_init(cPlayer *pEm)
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
// 50EA30: could not find valid save-restore pair for edi

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39_0
// FO: 0x0050CC40 | RVA: 0x0050D840 | VA: 0x0090D840 | address: VERIFIED
// 1.1.0 FO: 0x0050DEB0 | RVA: 0x0050EAB0 | VA: 0x0090EAB0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjMachinegunWep39::cObjMachinegunWep39_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMachinegunWep39::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39_dtor_0
// FO: 0x0050CC60 | RVA: 0x0050D860 | VA: 0x0090D860 | address: VERIFIED
// 1.1.0 FO: 0x0050DED0 | RVA: 0x0050EAD0 | VA: 0x0090EAD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegunWep39::cObjMachinegunWep39_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39_dtor
// FO: 0x0050CC80 | RVA: 0x0050D880 | VA: 0x0090D880 | address: VERIFIED
// 1.1.0 FO: 0x0050DEF0 | RVA: 0x0050EAF0 | VA: 0x0090EAF0 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjMachinegunWep39::cObjMachinegunWep39_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep39::cObjMachinegunWep39
// FO: 0x0050CCA0 | RVA: 0x0050D8A0 | VA: 0x0090D8A0 | address: VERIFIED
// 1.1.0 FO: 0x0050DF10 | RVA: 0x0050EB10 | VA: 0x0090EB10 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjMachinegunWep39::cObjMachinegunWep39(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjMachinegunWep39::`vftable';
  return a1;
}

//======================================================================
// ObjMachinegunWep39_init
// FO: 0x0050CCD0 | RVA: 0x0050D8D0 | VA: 0x0090D8D0 | address: VERIFIED
// 1.1.0 FO: 0x0050DF40 | RVA: 0x0050EB40 | VA: 0x0090EB40 | code: same
// address taken by: prologPl_wep39
//======================================================================
void __cdecl ObjMachinegunWep39_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMachinegunWep39::`vftable';
  }
}

//======================================================================
// prologPl_wep39
// FO: 0x0050CD00 | RVA: 0x0050D900 | VA: 0x0090D900 | address: VERIFIED
// 1.1.0 FO: 0x0050DF70 | RVA: 0x0050EB70 | VA: 0x0090EB70 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep39()
{
  WeaponInitFunc = Wep39_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x2D] = ObjMachinegunWep39_init;
}

