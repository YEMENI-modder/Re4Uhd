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
// call: __thiscall
//======================================================================
void cObjShotgunWep48::init(cObjShotgunWep48 *this, cModel *pMod)
{
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[5]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[6]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pMod, 0xA);
    childParts = this->childParts_F4;
    vec2.x = 0.0;
    vec2.y = 0.0;
    childParts->pParent_6C = PartsPtr;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = pMod;
    this->itemId_350 = 0x2C;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x31]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    *(uint16_t *)this->shotFrame_344 = 0x2E2E;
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
// call: __thiscall
//======================================================================
void cObjShotgunWep48::moveReload(cObjShotgunWep48 *this)
{
  uint8_t weapon_lv_reload;
  int weapon_lv_reload2;
  float *v4;
  uint16_t call_no;
  cParts *PartsPtr;
  int v7;
  uint32_t *pWep;
  uint32_t v9;
  uint16_t *mot;
  int v11;

  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( !this->r_no_1_353 )
  {
    v7 = weapon_lv_reload - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
LABEL_23:
        cModel::motionSet(this, mot, 0, 0, (MOTION_FLAGS_mb)0, 0);
        this->r_no_1_353 = 1;
        return;
      }
      pWep = pG->pWep_44;
      v9 = pWep[0x2B];
    }
    else
    {
      pWep = pG->pWep_44;
      v9 = pWep[0x2D];
    }
    mot = (uint16_t *)((char *)pWep + v9);
    goto LABEL_23;
  }
  weapon_lv_reload2 = weapon_lv_reload;
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_731594[weapon_lv_reload]) )
    cItemMgr::reload(&ItemMgr);
  v4 = (float *)((char *)&unk_731578 + 8 * weapon_lv_reload2);
  v11 = 2;
  do
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, *v4) )
    {
      if ( weapon_lv_reload2 == 1 )
      {
        call_no = 0x20;
      }
      else if ( weapon_lv_reload2 == 2 )
      {
        call_no = 0x21;
      }
      else
      {
        call_no = 7;
      }
      this->m_StopSeId_358 = SndCall(2u, call_no, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
    }
    ++v4;
    --v11;
  }
  while ( v11 );
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_731568[weapon_lv_reload2]) )
  {
    PartsPtr = cModel::getPartsPtr(this, 0);
    SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( MotionGetState(this) )
    *(uint16_t *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjShotgunWep48::setCartridge
// FO: 0x00507CC0 | RVA: 0x005088C0 | VA: 0x009088C0 | address: VERIFIED
// 1.1.0 FO: 0x00508F30 | RVA: 0x00509B30 | VA: 0x00909B30 | code: same
// called by: cObjShotgunWep48::moveFire
// call: __thiscall
//======================================================================
void cObjShotgunWep48::setCartridge(cObjShotgunWep48 *this)
{
  float *v1;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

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
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
  wepItem = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[9]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x28,
         3u);
  wepItem2 = wepItem;
  if ( wepItem )
  {
    Obj10SetEst(wepItem, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    wepItem2->type_101 = 1;
  }
}

//======================================================================
// cObjShotgunWep48::setMotion
// FO: 0x00507E40 | RVA: 0x00508A40 | VA: 0x00908A40 | address: VERIFIED
// 1.1.0 FO: 0x005090B0 | RVA: 0x00509CB0 | VA: 0x00909CB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep48::setMotion(cObjShotgunWep48 *this, cPlayer *pEm)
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
// call: __thiscall
//======================================================================
void cObjShotgunWep48::setHand(cObjShotgunWep48 *this)
{
  cPlayer *player;
  uint32_t *pWep;
  uint32_t v3;

  player = pPL;
  pWep = pG->pWep_44;
  if ( pG->plCostume_4FC9 == 3 )
    v3 = pWep[0x35];
  else
    v3 = pWep[7];
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep + v3);
  player->setRightHand(player, 1);
  player->setLeftHand(player, 5);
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
// call: __thiscall
//======================================================================
void cObjShotgunWep48::moveFire(cObjShotgunWep48 *this)
{
  cParts *PartsPtr;
  uint16_t *pMot;

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, 20.0) )
    {
      cObjShotgunWep48::setCartridge(this);
      PartsPtr = cModel::getPartsPtr(this, 0);
      SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
    }
    if ( MotionGetState(this) )
      *(uint16_t *)&this->r_no_0_352 = 0;
  }
  else
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x30]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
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
void Wep48_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 43);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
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
// call: __thiscall
//======================================================================
cObjShotgunWep48 *cObjShotgunWep48::cObjShotgunWep48_0(cObjShotgunWep48 *this)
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
// call: __thiscall
//======================================================================
void cObjShotgunWep48::cObjShotgunWep48_dtor_0(cObjShotgunWep48 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjShotgunWep48::cObjShotgunWep48_dtor
// FO: 0x005084B0 | RVA: 0x005090B0 | VA: 0x009090B0 | address: VERIFIED
// 1.1.0 FO: 0x00509720 | RVA: 0x0050A320 | VA: 0x0090A320 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgunWep48 *cObjShotgunWep48::cObjShotgunWep48_dtor(cObjShotgunWep48 *this, int a2)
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
// call: __stdcall
//======================================================================
cObjShotgunWep48 *cObjShotgunWep48::cObjShotgunWep48(cObjShotgunWep48 *objShotgunWep48)
{
  if ( !objShotgunWep48 )
    return 0;
  cObjWep::cObjWep(objShotgunWep48);
  objShotgunWep48->__vftable = &cObjShotgunWep48::`vftable';
  return objShotgunWep48;
}

//======================================================================
// ObjShotgunWep48_init
// FO: 0x00508500 | RVA: 0x00509100 | VA: 0x00909100 | address: VERIFIED
// 1.1.0 FO: 0x00509770 | RVA: 0x0050A370 | VA: 0x0090A370 | code: same
// address taken by: prologPl_wep48
//======================================================================
void ObjShotgunWep48_init(cObj *pObj)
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

