// wep07/wep07.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00508340 .. 0x00524D50

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_732DCC[] = { 66.0 }; // weak | EXE VA 0x00B3196C (1.1.0: 0x00B32DCC) VERIFIED
float flt_732DDC[] = { 30.0 }; // weak | EXE VA 0x00B3197C (1.1.0: 0x00B32DDC) VERIFIED

//======================================================================
// cObjShotgun::cObjShotgun
// FO: 0x00508340 | RVA: 0x00508F40 | VA: 0x00908F40 | address: VERIFIED
// 1.1.0 FO: 0x005095B0 | RVA: 0x0050A1B0 | VA: 0x0090A1B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgun *cObjShotgun::cObjShotgun(cObjShotgun *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjShotgun::`vftable';
  return this;
}

//======================================================================
// cObjShotgun::cObjShotgun_dtor_0
// FO: 0x005083B0 | RVA: 0x00508FB0 | VA: 0x00908FB0 | address: VERIFIED
// 1.1.0 FO: 0x00509620 | RVA: 0x0050A220 | VA: 0x0090A220 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgun::cObjShotgun_dtor_0(cObjShotgun *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjShotgun::cObjShotgun_dtor
// FO: 0x005083D0 | RVA: 0x00508FD0 | VA: 0x00908FD0 | address: VERIFIED
// 1.1.0 FO: 0x00509640 | RVA: 0x0050A240 | VA: 0x0090A240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgun *cObjShotgun::cObjShotgun_dtor(cObjShotgun *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep07::init
// FO: 0x005241F0 | RVA: 0x00524DF0 | VA: 0x00924DF0 | address: VERIFIED
// 1.1.0 FO: 0x00525460 | RVA: 0x00526060 | VA: 0x00926060 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep07::init(cObjShotgunWep48 *this, cModel *pMod)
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
    cLog::err_nullsubver(0, 0, "cObjShotgunWep07::init() failed.");
  }
}

//======================================================================
// cObjShotgunWep07::moveReload
// FO: 0x00524360 | RVA: 0x00524F60 | VA: 0x00924F60 | address: VERIFIED
// 1.1.0 FO: 0x005255D0 | RVA: 0x005261D0 | VA: 0x009261D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep07::moveReload(cObjShotgunWep07 *this)
{
  uint8_t weapon_lv_reload;
  int weapon_lv_reload2;
  int weapon_lv_reload3;
  cParts *PartsPtr;
  uint32_t pWep;
  uint16_t *mot;
  uint16_t call_no;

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
        this->r_no_1_353 = 1;
        return;
      }
      pWep = pG->pWep_44[0x2B];
    }
    mot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_14;
  }
  weapon_lv_reload3 = weapon_lv_reload;
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_732DDC[weapon_lv_reload3]) )
    cItemMgr::reload(&ItemMgr);
  if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_732DCC[weapon_lv_reload3]) )
  {
    PartsPtr = cModel::getPartsPtr(this, 0);
    SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( MotionGetState(this) )
    *(uint16_t *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjShotgunWep07::setCartridge
// FO: 0x005244D0 | RVA: 0x005250D0 | VA: 0x009250D0 | address: VERIFIED
// 1.1.0 FO: 0x00525740 | RVA: 0x00526340 | VA: 0x00926340 | code: same
// called by: cObjShotgunWep07::moveFire
// call: __thiscall
//======================================================================
void cObjShotgunWep07::setCartridge(cObjShotgunWep07 *this)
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
// cObjShotgunWep07::setMotion
// FO: 0x00524650 | RVA: 0x00525250 | VA: 0x00925250 | address: VERIFIED
// 1.1.0 FO: 0x005258C0 | RVA: 0x005264C0 | VA: 0x009264C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep07::setMotion(cObjShotgunWep07 *this, cPlayer *pEm)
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
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  pEm->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  this->setHand(this);
}

//======================================================================
// cObjShotgunWep07::setHand
// FO: 0x00524A40 | RVA: 0x00525640 | VA: 0x00925640 | address: VERIFIED
// 1.1.0 FO: 0x00525CB0 | RVA: 0x005268B0 | VA: 0x009268B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep07::setHand(cObjShotgunWep07 *this)
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
  player->setLeftHand(player, 2);
  player->setRightHand(player, 1);
}

//======================================================================
// epilogPl_wep07
// FO: 0x00524A90 | RVA: 0x00525690 | VA: 0x00925690 | address: VERIFIED
// 1.1.0 FO: 0x00525D00 | RVA: 0x00526900 | VA: 0x00926900 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep07()
{
  ObjInitFunc[0x2B] = 0;
}

//======================================================================
// cObjShotgunWep07::moveFire
// FO: 0x00524AB0 | RVA: 0x005256B0 | VA: 0x009256B0 | address: VERIFIED
// 1.1.0 FO: 0x00525D20 | RVA: 0x00526920 | VA: 0x00926920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep07::moveFire(cObjShotgunWep07 *this)
{
  cParts *PartsPtr;
  uint16_t *pMot;

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, 20.0) )
    {
      cObjShotgunWep07::setCartridge(this);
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
// Wep07_init
// FO: 0x00524C10 | RVA: 0x00525810 | VA: 0x00925810 | address: VERIFIED
// 1.1.0 FO: 0x00525E80 | RVA: 0x00526A80 | VA: 0x00926A80 | code: same
// address taken by: prologPl_wep07
//======================================================================
void Wep07_init(cPlayer *pEm)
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
    cLog::err_nullsubver(0, 0, "Wep07_init() cObjWep CREATE FAILED");
  }
}
// 526A80: could not find valid save-restore pair for edi

//======================================================================
// cObjShotgunWep07::cObjShotgunWep07_0
// FO: 0x00524C90 | RVA: 0x00525890 | VA: 0x00925890 | address: VERIFIED
// 1.1.0 FO: 0x00525F00 | RVA: 0x00526B00 | VA: 0x00926B00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgunWep07 *cObjShotgunWep07::cObjShotgunWep07_0(cObjShotgunWep07 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjShotgunWep07::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep07::cObjShotgunWep07_dtor_0
// FO: 0x00524CB0 | RVA: 0x005258B0 | VA: 0x009258B0 | address: VERIFIED
// 1.1.0 FO: 0x00525F20 | RVA: 0x00526B20 | VA: 0x00926B20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjShotgunWep07::cObjShotgunWep07_dtor_0(cObjShotgunWep07 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjShotgunWep07::cObjShotgunWep07_dtor
// FO: 0x00524CD0 | RVA: 0x005258D0 | VA: 0x009258D0 | address: VERIFIED
// 1.1.0 FO: 0x00525F40 | RVA: 0x00526B40 | VA: 0x00926B40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjShotgunWep07 *cObjShotgunWep07::cObjShotgunWep07_dtor(cObjShotgunWep07 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjShotgunWep07::cObjShotgunWep07
// FO: 0x00524CF0 | RVA: 0x005258F0 | VA: 0x009258F0 | address: VERIFIED
// 1.1.0 FO: 0x00525F60 | RVA: 0x00526B60 | VA: 0x00926B60 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjShotgunWep07 *cObjShotgunWep07::cObjShotgunWep07(cObjShotgunWep07 *objShotgunWep07)
{
  if ( !objShotgunWep07 )
    return 0;
  cObjWep::cObjWep(objShotgunWep07);
  objShotgunWep07->__vftable = &cObjShotgunWep07::`vftable';
  return objShotgunWep07;
}

//======================================================================
// ObjShotgunWep07_init
// FO: 0x00524D20 | RVA: 0x00525920 | VA: 0x00925920 | address: VERIFIED
// 1.1.0 FO: 0x00525F90 | RVA: 0x00526B90 | VA: 0x00926B90 | code: same
// address taken by: prologPl_wep07
//======================================================================
void ObjShotgunWep07_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjShotgunWep07::`vftable';
  }
}

//======================================================================
// prologPl_wep07
// FO: 0x00524D50 | RVA: 0x00525950 | VA: 0x00925950 | address: VERIFIED
// 1.1.0 FO: 0x00525FC0 | RVA: 0x00526BC0 | VA: 0x00926BC0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep07()
{
  WeaponInitFunc = Wep07_init;
  WeaponMoveFunc = PlShotgunMove;
  ObjInitFunc[0x2B] = ObjShotgunWep07_init;
}

