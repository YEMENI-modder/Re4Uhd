// wep48/wep48.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00507990 .. 0x00508530

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_731568[4] = { 59.0, 57.0, 40.0, 0.0 }; // weak | EXE VA 0x00B30108 (1.1.0: 0x00B31568) VERIFIED
_UNKNOWN unk_731578; // weak | EXE VA 0x00B30118 (1.1.0: 0x00B31578) VERIFIED
float flt_731594[4] = { 30.0, 26.0, 17.0, 0.0 }; // weak | EXE VA 0x00B30134 (1.1.0: 0x00B31594) VERIFIED

//======================================================================
// cObjShotgunWep48::init
// FO: 0x00507990 | RVA: 0x00508590 | VA: 0x00908590 | address: VERIFIED
// 1.1.0 FO: 0x00508C00 | RVA: 0x00509800 | VA: 0x00909800 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjShotgunWep48::init(cObjShotgunWep48 *this, cModel *pMod)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[5]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[6]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pMod, 0xA);
    childParts_F4 = this->childParts_F4;
    a4.x = 0.0;
    a4.y = 0.0;
    childParts_F4->pParent_6C = PartsPtr;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->m_pParent_34C = pMod;
    this->itemId_350 = 0x2C;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x31]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    *(_WORD *)this->shotFrame_344 = 0x2E2E;
    this->bureSpeedX_33C = 0.0049986229;
    this->shotFrame_344[2] = 0x2E;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjShotgunWep48::init() failed.");
  }
}

//======================================================================
// cObjShotgunWep48::moveReload
// FO: 0x00507B00 | RVA: 0x00508700 | VA: 0x00908700 | address: VERIFIED
// 1.1.0 FO: 0x00508D70 | RVA: 0x00509970 | VA: 0x00909970 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjShotgunWep48::moveReload(cObjShotgunWep48 *this)
{
  uint8_t weapon_lv_reload_4FCA; // al
  int v3; // edi
  float *v4; // ebx
  uint16_t v5; // ax
  cParts *PartsPtr; // eax
  int v7; // eax
  uint32_t *pWep_44; // edx
  uint32_t v9; // eax
  uint16_t *v10; // eax
  int v11; // [esp+10h] [ebp-4h]

  weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
  if ( !this->r_no_1_353 )
  {
    v7 = weapon_lv_reload_4FCA - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v10 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
LABEL_23:
        cModel::motionSet(this, v10, 0, 0, (MOTION_FLAGS_mb)0, 0);
        this->r_no_1_353 = 1;
        return;
      }
      pWep_44 = pG->pWep_44;
      v9 = pWep_44[0x2B];
    }
    else
    {
      pWep_44 = pG->pWep_44;
      v9 = pWep_44[0x2D];
    }
    v10 = (uint16_t *)((char *)pWep_44 + v9);
    goto LABEL_23;
  }
  v3 = weapon_lv_reload_4FCA;
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_731594[weapon_lv_reload_4FCA]) )
    cItemMgr::reload(&ItemMgr);
  v4 = (float *)((char *)&unk_731578 + 8 * v3);
  v11 = 2;
  do
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, *v4) )
    {
      if ( v3 == 1 )
      {
        v5 = 0x20;
      }
      else if ( v3 == 2 )
      {
        v5 = 0x21;
      }
      else
      {
        v5 = 7;
      }
      this->m_StopSeId_358 = SndCall(2u, v5, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
    }
    ++v4;
    --v11;
  }
  while ( v11 );
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_731568[v3]) )
  {
    PartsPtr = cModel::getPartsPtr(this, 0);
    SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( MotionGetState(this) )
    *(_WORD *)&this->r_no_0_352 = 0;
}
// 731568: using guessed type float flt_731568[4];
// 731594: using guessed type float flt_731594[4];

//======================================================================
// cObjShotgunWep48::setCartridge
// FO: 0x00507CC0 | RVA: 0x005088C0 | VA: 0x009088C0 | address: VERIFIED
// 1.1.0 FO: 0x00508F30 | RVA: 0x00509B30 | VA: 0x00909B30 | code: same
// called by: cObjShotgunWep48::moveFire
//======================================================================
void __thiscall cObjShotgunWep48::setCartridge(cObjShotgunWep48 *this)
{
  float *v1; // esi
  cWepItem *v2; // eax
  cWepItem *v3; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = -201.0;
  v1 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -6.9000001;
  src.z = 1.8;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
  v2 = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[9]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x28,
         3u);
  v3 = v2;
  if ( v2 )
  {
    Obj10SetEst(v2, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v3->type_101 = 1;
  }
}

//======================================================================
// cObjShotgunWep48::setMotion
// FO: 0x00507E40 | RVA: 0x00508A40 | VA: 0x00908A40 | address: VERIFIED
// 1.1.0 FO: 0x005090B0 | RVA: 0x00509CB0 | VA: 0x00909CB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjShotgunWep48::setMotion(cObjShotgunWep48 *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[0x12] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[0x13] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  pEm->m_MotTbl_46C[0x39] = 0;
  pEm->m_MotTbl_46C[0x3A] = 0;
  pEm->m_MotTbl_46C[0x3D] = 0;
  pEm->m_MotTbl_46C[0x41] = 0;
  pEm->m_MotTbl_46C[0x42] = 0;
  pEm->m_MotTbl_46C[0x3F] = 0;
  pEm->m_MotTbl_46C[0x40] = 0;
  pEm->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  this->setHand(this);
}

//======================================================================
// cObjShotgunWep48::setHand
// FO: 0x00508150 | RVA: 0x00508D50 | VA: 0x00908D50 | address: VERIFIED
// 1.1.0 FO: 0x005093C0 | RVA: 0x00509FC0 | VA: 0x00909FC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjShotgunWep48::setHand(cObjShotgunWep48 *this)
{
  cPlayer *v1; // esi
  uint32_t *pWep_44; // ecx
  uint32_t v3; // edx

  v1 = pPL;
  pWep_44 = pG->pWep_44;
  if ( pG->plCostume_4FC9 == 3 )
    v3 = pWep_44[0x35];
  else
    v3 = pWep_44[7];
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep_44 + v3);
  v1->setRightHand(v1, 1);
  v1->setLeftHand(v1, 5);
}

//======================================================================
// epilogPl_wep48
// FO: 0x005081C0 | RVA: 0x00508DC0 | VA: 0x00908DC0 | address: VERIFIED
// 1.1.0 FO: 0x00509430 | RVA: 0x0050A030 | VA: 0x0090A030 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep48()
{
  ObjInitFunc[0x2B] = 0;
}

//======================================================================
// cObjShotgunWep48::moveFire
// FO: 0x005081E0 | RVA: 0x00508DE0 | VA: 0x00908DE0 | address: VERIFIED
// 1.1.0 FO: 0x00509450 | RVA: 0x0050A050 | VA: 0x0090A050 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjShotgunWep48::moveFire(cObjShotgunWep48 *this)
{
  cParts *PartsPtr; // eax
  uint16_t *v3; // eax

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, 20.0) )
    {
      cObjShotgunWep48::setCartridge(this);
      PartsPtr = cModel::getPartsPtr(this, 0);
      SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
    }
    if ( MotionGetState(this) )
      *(_WORD *)&this->r_no_0_352 = 0;
  }
  else
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v3 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x30]);
    else
      v3 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    MotionSetCore(this, &this->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x3Eu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    this->r_no_1_353 = 1;
  }
}

//======================================================================
// Wep48_init
// FO: 0x005083F0 | RVA: 0x00508FF0 | VA: 0x00908FF0 | address: VERIFIED
// 1.1.0 FO: 0x00509660 | RVA: 0x0050A260 | VA: 0x0090A260 | code: same
// address taken by: prologPl_wep48
//======================================================================
void __cdecl Wep48_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 43);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Eu, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep48_init() cObjWep CREATE FAILED");
  }
}
// 50A260: could not find valid save-restore pair for edi

//======================================================================
// cObjShotgunWep48::cObjShotgunWep48_0
// FO: 0x00508470 | RVA: 0x00509070 | VA: 0x00909070 | address: VERIFIED
// 1.1.0 FO: 0x005096E0 | RVA: 0x0050A2E0 | VA: 0x0090A2E0 | code: same
// called by: nobody found
//======================================================================
cObjShotgunWep48 *__thiscall cObjShotgunWep48::cObjShotgunWep48_0(cObjShotgunWep48 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjShotgunWep48::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep48::cObjShotgunWep48_dtor_0
// FO: 0x00508490 | RVA: 0x00509090 | VA: 0x00909090 | address: VERIFIED
// 1.1.0 FO: 0x00509700 | RVA: 0x0050A300 | VA: 0x0090A300 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjShotgunWep48::cObjShotgunWep48_dtor_0(cObjShotgunWep48 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjShotgunWep48::cObjShotgunWep48_dtor
// FO: 0x005084B0 | RVA: 0x005090B0 | VA: 0x009090B0 | address: VERIFIED
// 1.1.0 FO: 0x00509720 | RVA: 0x0050A320 | VA: 0x0090A320 | code: same
// called by: nobody found
//======================================================================
cObjShotgunWep48 *__thiscall cObjShotgunWep48::cObjShotgunWep48_dtor(cObjShotgunWep48 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep48::cObjShotgunWep48
// FO: 0x005084D0 | RVA: 0x005090D0 | VA: 0x009090D0 | address: VERIFIED
// 1.1.0 FO: 0x00509740 | RVA: 0x0050A340 | VA: 0x0090A340 | code: same
// called by: nobody found
//======================================================================
cObjShotgunWep48 *__stdcall cObjShotgunWep48::cObjShotgunWep48(cObjShotgunWep48 *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjShotgunWep48::`vftable';
  return a1;
}

//======================================================================
// ObjShotgunWep48_init
// FO: 0x00508500 | RVA: 0x00509100 | VA: 0x00909100 | address: VERIFIED
// 1.1.0 FO: 0x00509770 | RVA: 0x0050A370 | VA: 0x0090A370 | code: same
// address taken by: prologPl_wep48
//======================================================================
void __cdecl ObjShotgunWep48_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjShotgunWep48::`vftable';
  }
}

//======================================================================
// prologPl_wep48
// FO: 0x00508530 | RVA: 0x00509130 | VA: 0x00909130 | address: VERIFIED
// 1.1.0 FO: 0x005097A0 | RVA: 0x0050A3A0 | VA: 0x0090A3A0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep48()
{
  WeaponInitFunc = Wep48_init;
  WeaponMoveFunc = PlShotgunMove;
  ObjInitFunc[0x2B] = ObjShotgunWep48_init;
}

