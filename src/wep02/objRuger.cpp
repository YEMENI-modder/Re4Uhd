// wep02/objRuger.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x004F9FB0 .. 0x004FAA50

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_730420[4] = { 31.0, 26.0, 17.0, 0.0 }; // weak | EXE VA 0x00B2EF78 (1.1.0: 0x00B30420) VERIFIED

//======================================================================
// cObjRuger::init
// FO: 0x004F9FB0 | RVA: 0x004FABB0 | VA: 0x008FABB0 | address: VERIFIED
// 1.1.0 FO: 0x004FB220 | RVA: 0x004FBE20 | VA: 0x008FBE20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRuger::init(cObjRuger *this, cModel *pMod)
{
  cModelData *bin_addr;
  ITEM_ID v4;
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  if ( pG->weapon_type_4FC1 == 1 )
  {
    bin_addr = (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[7]);
    v4 = 0x24;
  }
  else
  {
    bin_addr = (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]);
    v4 = 0x23;
  }
  this->itemId_350 = v4;
  if ( cModel::modelInit(this, bin_addr, (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pMod, 0xA);
    childParts = this->childParts_F4;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    childParts->pParent_6C = PartsPtr;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = pMod;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
    this->motionData_330 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    *(uint16_t *)this->shotFrame_344 = 0xE10;
    this->shotFrame_344[2] = 0xC;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjRuger::moveReload
// FO: 0x004FA1B0 | RVA: 0x004FADB0 | VA: 0x008FADB0 | address: VERIFIED
// 1.1.0 FO: 0x004FB420 | RVA: 0x004FC020 | VA: 0x008FC020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRuger::moveReload(cObjRuger *this)
{
  bool flag;
  int weapon_lv_reload;
  int v4;
  uint16_t *mot;
  uint32_t pWep;
  int v7;
  uint16_t call_no;

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_730420[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
    return;
  }
  flag = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( flag )
  {
    v7 = weapon_lv_reload - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3D]);
        goto LABEL_16;
      }
      pWep = pG->pWep_44[0x35];
    }
    else
    {
      pWep = pG->pWep_44[0x3C];
    }
LABEL_15:
    mot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_16;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3E]);
    goto LABEL_16;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44[0x3F];
    goto LABEL_15;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x38]);
LABEL_16:
  cModel::motionSet(this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    call_no = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    call_no = 0x21;
  }
  else
  {
    call_no = 0x16;
  }
  this->m_StopSeId_358 = SndCall(2u, call_no, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
  this->r_no_1_353 = 1;
}

//======================================================================
// cObjRuger::setCartridge
// FO: 0x004FA310 | RVA: 0x004FAF10 | VA: 0x008FAF10 | address: VERIFIED
// 1.1.0 FO: 0x004FB580 | RVA: 0x004FC180 | VA: 0x008FC180 | code: same
// called by: cObjRuger::moveFire
// call: __thiscall
//======================================================================
void cObjRuger::setCartridge(cObjRuger *this)
{
  float *v1;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -109.0;
  v1 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -22.0;
  src.z = 90.0;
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
         0x1E,
         3u);
  wepItem2 = wepItem;
  if ( wepItem )
  {
    Obj10SetEst(wepItem, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    wepItem2->type_101 = 1;
  }
}

//======================================================================
// cObjRuger::setMotion
// FO: 0x004FA490 | RVA: 0x004FB090 | VA: 0x008FB090 | address: VERIFIED
// 1.1.0 FO: 0x004FB700 | RVA: 0x004FC300 | VA: 0x008FC300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRuger::setMotion(cObjRuger *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x32];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  pEm->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  pEm->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  this->setHand(this);
}

//======================================================================
// cObjRuger::setHand
// FO: 0x004FA7D0 | RVA: 0x004FB3D0 | VA: 0x008FB3D0 | address: VERIFIED
// 1.1.0 FO: 0x004FBA40 | RVA: 0x004FC640 | VA: 0x008FC640 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRuger::setHand(cObjRuger *this)
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xA]);
  player->setRightHand(player, 1);
  player->setLeftHand(player, 4);
}

//======================================================================
// cObjRuger::moveFire
// FO: 0x004FA820 | RVA: 0x004FB420 | VA: 0x008FB420 | address: VERIFIED
// 1.1.0 FO: 0x004FBA90 | RVA: 0x004FC690 | VA: 0x008FC690 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRuger::moveFire(cObjRuger *this)
{
  uint16_t *pMot;
  Vec *p_world_70;

  if ( !this->r_no_1_353 )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x34]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x39]);
    MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    p_world_70 = &this->childParts_F4->cObjWep::cObj::cModel::world_70;
    if ( pG->weapon_type_4FC1 )
    {
      SndCall(2u, 0x18u, p_world_70, 0, 0, 0);
    }
    else
    {
      SndCall(2u, 0, p_world_70, 0, 0, 0);
      SndCall(2u, 1u, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 2u, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    }
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x39u, pG->weapon_type_4FC1 != 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjRuger::setCartridge(this);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    this->r_no_1_353 = 1;
  }
  if ( MotionGetState(this) )
    *(uint16_t *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjRuger::cObjRuger_0
// FO: 0x004FA9C0 | RVA: 0x004FB5C0 | VA: 0x008FB5C0 | address: VERIFIED
// 1.1.0 FO: 0x004FBC30 | RVA: 0x004FC830 | VA: 0x008FC830 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjRuger *cObjRuger::cObjRuger_0(cObjRuger *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjRuger::`vftable';
  return this;
}

//======================================================================
// cObjRuger::cObjRuger_dtor_0
// FO: 0x004FA9E0 | RVA: 0x004FB5E0 | VA: 0x008FB5E0 | address: VERIFIED
// 1.1.0 FO: 0x004FBC50 | RVA: 0x004FC850 | VA: 0x008FC850 | code: same
// GameCube name: cObjRuger::~cObjRuger
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRuger::cObjRuger_dtor_0(cObjRuger *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjRuger::cObjRuger_dtor
// FO: 0x004FAA00 | RVA: 0x004FB600 | VA: 0x008FB600 | address: VERIFIED
// 1.1.0 FO: 0x004FBC70 | RVA: 0x004FC870 | VA: 0x008FC870 | code: same
// GameCube name: cObjRuger::~cObjRuger
// called by: nobody found
// call: __thiscall
//======================================================================
cObjRuger *cObjRuger::cObjRuger_dtor(cObjRuger *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjRuger::cObjRuger
// FO: 0x004FAA20 | RVA: 0x004FB620 | VA: 0x008FB620 | address: VERIFIED
// 1.1.0 FO: 0x004FBC90 | RVA: 0x004FC890 | VA: 0x008FC890 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjRuger *cObjRuger::cObjRuger(cObjRuger *objRuger)
{
  if ( !objRuger )
    return 0;
  cObjWep::cObjWep(objRuger);
  objRuger->__vftable = &cObjRuger::`vftable';
  return objRuger;
}

//======================================================================
// ObjRuger_init
// FO: 0x004FAA50 | RVA: 0x004FB650 | VA: 0x008FB650 | address: VERIFIED
// 1.1.0 FO: 0x004FBCC0 | RVA: 0x004FC8C0 | VA: 0x008FC8C0 | code: same
// address taken by: prologPl_wep02, prologPl_wep43
//======================================================================
void ObjRuger_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjRuger::`vftable';
  }
}

