// wep33/wep33.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0050EC70 .. 0x0050F7E0

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_732188[4] = { '\a', ' ', '!', '\0' }; // weak | EXE VA 0x00B30D28 (1.1.0: 0x00B32188) VERIFIED
float flt_73218C[] = { 66.0 }; // weak | EXE VA 0x00B30D2C (1.1.0: 0x00B3218C) VERIFIED
float flt_73219C[] = { 30.0 }; // weak | EXE VA 0x00B30D3C (1.1.0: 0x00B3219C) VERIFIED

//======================================================================
// cObjShotgunWep33::init
// FO: 0x0050EC70 | RVA: 0x0050F870 | VA: 0x0090F870 | address: VERIFIED
// 1.1.0 FO: 0x0050FEE0 | RVA: 0x00510AE0 | VA: 0x00910AE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep33::init(cObjShotgunWep33 *this, cModel *pMod)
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
    cLog::err_nullsubver(0, 0, "cObjShotgunWep33::init() failed.");
  }
}

//======================================================================
// cObjShotgunWep33::moveReload
// FO: 0x0050EDE0 | RVA: 0x0050F9E0 | VA: 0x0090F9E0 | address: VERIFIED
// 1.1.0 FO: 0x00510050 | RVA: 0x00510C50 | VA: 0x00910C50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep33::moveReload(cObjShotgunWep33 *this)
{
  uint8_t weapon_lv_reload;
  int weapon_lv_reload2;
  int weapon_lv_reload3;
  cParts *PartsPtr;
  uint32_t pWep;
  uint16_t *mot;

  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  weapon_lv_reload2 = weapon_lv_reload;
  if ( !this->r_no_1_353 )
  {
    if ( weapon_lv_reload == 1 )
    {
      pWep = pG->pWep_44[0x2D];
    }
    else
    {
      if ( weapon_lv_reload == 2 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
LABEL_14:
        cModel::motionSet(this, mot, 0, 0, (MOTION_FLAGS_mb)0, 0);
        this->m_StopSeId_358 = SndCall(
                                 2u,
                                 (uint8_t)byte_732188[weapon_lv_reload2],
                                 &this->childParts_F4->cObjWep::cObj::cModel::world_70,
                                 0,
                                 0,
                                 0);
        this->r_no_1_353 = 1;
        return;
      }
      pWep = pG->pWep_44[0x2B];
    }
    mot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_14;
  }
  weapon_lv_reload3 = weapon_lv_reload;
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_73219C[weapon_lv_reload3]) )
    cItemMgr::reload(&ItemMgr);
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_73218C[weapon_lv_reload3]) )
  {
    PartsPtr = cModel::getPartsPtr(this, 0);
    this->m_StopSeId_358 = SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( MotionGetState(this) )
    *(uint16_t *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjShotgunWep33::setCartridge
// FO: 0x0050EF40 | RVA: 0x0050FB40 | VA: 0x0090FB40 | address: VERIFIED
// 1.1.0 FO: 0x005101B0 | RVA: 0x00510DB0 | VA: 0x00910DB0 | code: same
// called by: cObjShotgunWep33::moveFire
// call: __thiscall
//======================================================================
void cObjShotgunWep33::setCartridge(cObjShotgunWep33 *this)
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
// cObjShotgunWep33::setMotion
// FO: 0x0050F0C0 | RVA: 0x0050FCC0 | VA: 0x0090FCC0 | address: VERIFIED
// 1.1.0 FO: 0x00510330 | RVA: 0x00510F30 | VA: 0x00910F30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep33::setMotion(cObjShotgunWep33 *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[4] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[5] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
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
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  pEm->m_MotTbl_46C[0x3B] = 0;
  pEm->m_MotTbl_46C[0x3C] = 0;
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  pEm->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x40];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x41];
  this->setHand(this);
}

//======================================================================
// cObjShotgunWep33::setHand
// FO: 0x0050F4D0 | RVA: 0x005100D0 | VA: 0x009100D0 | address: VERIFIED
// 1.1.0 FO: 0x00510740 | RVA: 0x00511340 | VA: 0x00911340 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep33::setHand(cObjShotgunWep33 *this)
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
  player->setLeftHand(player, 2);
  player->setRightHand(player, 1);
}

//======================================================================
// epilogPl_wep33
// FO: 0x0050F520 | RVA: 0x00510120 | VA: 0x00910120 | address: VERIFIED
// 1.1.0 FO: 0x00510790 | RVA: 0x00511390 | VA: 0x00911390 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep33()
{
  ObjInitFunc[0x2B] = 0;
}

//======================================================================
// cObjShotgunWep33::moveFire
// FO: 0x0050F540 | RVA: 0x00510140 | VA: 0x00910140 | address: VERIFIED
// 1.1.0 FO: 0x005107B0 | RVA: 0x005113B0 | VA: 0x009113B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep33::moveFire(cObjShotgunWep33 *this)
{
  cParts *PartsPtr;
  uint16_t *pMot;

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, 20.0) )
    {
      cObjShotgunWep33::setCartridge(this);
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
// Wep33_init
// FO: 0x0050F6A0 | RVA: 0x005102A0 | VA: 0x009102A0 | address: VERIFIED
// 1.1.0 FO: 0x00510910 | RVA: 0x00511510 | VA: 0x00911510 | code: same
// address taken by: prologPl_wep33
//======================================================================
void Wep33_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2B);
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
    cLog::err_nullsubver(0, 0, "Wep33_init() cObjWep CREATE FAILED");
  }
}
// 511510: could not find valid save-restore pair for edi

//======================================================================
// cObjShotgunWep33::cObjShotgunWep33_0
// FO: 0x0050F720 | RVA: 0x00510320 | VA: 0x00910320 | address: VERIFIED
// 1.1.0 FO: 0x00510990 | RVA: 0x00511590 | VA: 0x00911590 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgunWep33 *cObjShotgunWep33::cObjShotgunWep33_0(cObjShotgunWep33 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjShotgunWep33::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep33::cObjShotgunWep33_dtor_0
// FO: 0x0050F740 | RVA: 0x00510340 | VA: 0x00910340 | address: VERIFIED
// 1.1.0 FO: 0x005109B0 | RVA: 0x005115B0 | VA: 0x009115B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep33::cObjShotgunWep33_dtor_0(cObjShotgunWep33 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjShotgunWep33::cObjShotgunWep33_dtor
// FO: 0x0050F760 | RVA: 0x00510360 | VA: 0x00910360 | address: VERIFIED
// 1.1.0 FO: 0x005109D0 | RVA: 0x005115D0 | VA: 0x009115D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgunWep33 *cObjShotgunWep33::cObjShotgunWep33_dtor(cObjShotgunWep33 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep33::cObjShotgunWep33
// FO: 0x0050F780 | RVA: 0x00510380 | VA: 0x00910380 | address: VERIFIED
// 1.1.0 FO: 0x005109F0 | RVA: 0x005115F0 | VA: 0x009115F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjShotgunWep33 *cObjShotgunWep33::cObjShotgunWep33(cObjShotgunWep33 *objShotgunWep33)
{
  if ( !objShotgunWep33 )
    return 0;
  cObjWep::cObjWep(objShotgunWep33);
  objShotgunWep33->__vftable = &cObjShotgunWep33::`vftable';
  return objShotgunWep33;
}

//======================================================================
// ObjShotgunWep33_init
// FO: 0x0050F7B0 | RVA: 0x005103B0 | VA: 0x009103B0 | address: VERIFIED
// 1.1.0 FO: 0x00510A20 | RVA: 0x00511620 | VA: 0x00911620 | code: same
// address taken by: prologPl_wep33
//======================================================================
void ObjShotgunWep33_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjShotgunWep33::`vftable';
  }
}

//======================================================================
// prologPl_wep33
// FO: 0x0050F7E0 | RVA: 0x005103E0 | VA: 0x009103E0 | address: VERIFIED
// 1.1.0 FO: 0x00510A50 | RVA: 0x00511650 | VA: 0x00911650 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep33()
{
  WeaponInitFunc = Wep33_init;
  WeaponMoveFunc = PlShotgunMove;
  ObjInitFunc[0x2B] = ObjShotgunWep33_init;
}

