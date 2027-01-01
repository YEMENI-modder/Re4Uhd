// wep12/objTompson.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0051C5E0 .. 0x0051D0D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_732AB4[4] = { 40.0, 34.0, 28.0, 0.0 }; // weak | EXE VA 0x00B31654 (1.1.0: 0x00B32AB4) VERIFIED

//======================================================================
// cObjTompson::init
// FO: 0x0051C5E0 | RVA: 0x0051D1E0 | VA: 0x0091D1E0 | address: VERIFIED
// 1.1.0 FO: 0x0051D850 | RVA: 0x0051E450 | VA: 0x0091E450 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTompson::init(cObjWep *this, cModel *model)
{
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 0xA);
    childParts = this->childParts_F4;
    vec2.x = 0.0;
    vec2.y = 0.0;
    childParts->pParent_6C = PartsPtr;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = model;
    this->itemId_350 = 0x34;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    this->SndIdStr_36C = 0;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjTompson::init() failed.");
  }
}

//======================================================================
// cObjTompson::moveReload
// FO: 0x0051C750 | RVA: 0x0051D350 | VA: 0x0091D350 | address: VERIFIED
// 1.1.0 FO: 0x0051D9C0 | RVA: 0x0051E5C0 | VA: 0x0091E5C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTompson::moveReload(int this)
{
  int weapon_lv_reload;
  int v3;
  uint32_t *pWep;
  uint32_t v5;
  uint16_t *mot;
  uint16_t call_no;

  if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon )
    return;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( *(uint8_t *)(this + 0x353) )
  {
    if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_732AB4[weapon_lv_reload]) )
      cItemMgr::reload(&ItemMgr);
    return;
  }
  v3 = weapon_lv_reload - 1;
  if ( !v3 )
  {
    pWep = pG->pWep_44;
    v5 = pWep[0x2B];
    goto LABEL_11;
  }
  if ( v3 != 1 )
  {
    pWep = pG->pWep_44;
    v5 = pWep[0x28];
LABEL_11:
    mot = (uint16_t *)((char *)pWep + v5);
    goto LABEL_12;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]);
LABEL_12:
  cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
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
    call_no = 2;
  }
  *(uint32_t *)(this + 0x358) = SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
}

//======================================================================
// cObjTompson::setCartridge
// FO: 0x0051C870 | RVA: 0x0051D470 | VA: 0x0091D470 | address: VERIFIED
// 1.1.0 FO: 0x0051DAE0 | RVA: 0x0051E6E0 | VA: 0x0091E6E0 | code: same
// called by: cObjTompson::moveFire
//======================================================================
void cObjTompson::setCartridge()
{
  float *v0;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -216.0;
  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -24.0;
  src.z = 105.9;
  PSMTXMultVec((const float (*)[4])v0, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v0, &dst, &dst);
  wepItem = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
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
// cObjTompson::setMotion
// FO: 0x0051C9F0 | RVA: 0x0051D5F0 | VA: 0x0091D5F0 | address: VERIFIED
// 1.1.0 FO: 0x0051DC60 | RVA: 0x0051E860 | VA: 0x0091E860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTompson::setMotion(void *this, cPlayer *player)
{
  uint32_t *pWep;
  uint32_t v3;

  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[0x5D] = 0;
  player->m_MotTbl_46C[0x5E] = 0;
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  player->m_MotTbl_46C[0x52] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  if ( pG->subCostume_4FCB != 2 || pG->curPlType_4FC8 )
  {
    player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
    player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
    player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
    player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
    player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
    player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
    player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  }
  else
  {
    player->m_MotTbl_46C[0x39] = 0;
    player->m_MotTbl_46C[0x3A] = 0;
    player->m_MotTbl_46C[0x3D] = 0;
    player->m_MotTbl_46C[0x41] = 0;
    player->m_MotTbl_46C[0x42] = 0;
    player->m_MotTbl_46C[0x3F] = 0;
    player->m_MotTbl_46C[0x40] = 0;
  }
  pWep = pG->pWep_44;
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( pG->plCostume_4FC9 == 3 )
      v3 = pWep[0x3B];
    else
      v3 = pWep[0xC];
    cPlBody::initWepHand(player->Body_7E4, (uint32_t)pWep + v3);
    player->setRightHand(player, 1);
    player->setLeftHand(player, 8);
  }
  else
  {
    cPlBody::initWepHand(player->Body_7E4, (uint32_t)pWep + pWep[0xC]);
    player->setRightHand(player, 1);
    player->setLeftHand(player, 2);
  }
}

//======================================================================
// cObjTompson::interrupt
// FO: 0x0051CE30 | RVA: 0x0051DA30 | VA: 0x0091DA30 | address: VERIFIED
// 1.1.0 FO: 0x0051E0A0 | RVA: 0x0051ECA0 | VA: 0x0091ECA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTompson::interrupt(cObjWep *this)
{
  cParts *PartsPtr;

  cObjWep::interrupt(this);
  if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon )
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0x45);
    if ( PartsPtr )
    {
      if ( pG->subCostume_4FCB == 2
        && pG->curPlType_4FC8 == PlayerType_Leon
        && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER
        && this->SndIdStr_36C )
      {
        if ( pPL->r_no_2_FE == 4 )
          SndStrStopBlock(this->SndIdStr_36C);
        this->SndIdStr_36C = 0;
      }
      PartsPtr->pos_94.x = 0.0;
      PartsPtr->pos_94.y = 112.07;
      PartsPtr->pos_94.z = 36.290001;
      PartsPtr->ang_A0.x = 0.0;
      PartsPtr->ang_A0.y = 0.0;
      PartsPtr->ang_A0.z = 0.0;
    }
  }
}

//======================================================================
// cObjTompson::moveFire
// FO: 0x0051CF20 | RVA: 0x0051DB20 | VA: 0x0091DB20 | address: VERIFIED
// 1.1.0 FO: 0x0051E190 | RVA: 0x0051ED90 | VA: 0x0091ED90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTompson::moveFire(uint32_t this)
{
  uint16_t *pMot;

  if ( !*(uint8_t *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x49u, 0, ESP_CORE_FLAG_NONE, 0, (void *)this, 0);
    SndCall(2u, 0, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    cObjTompson::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    *(uint8_t *)(this + 0x353) = 1;
  }
}

//======================================================================
// cObjTompson::cObjTompson_0
// FO: 0x0051D040 | RVA: 0x0051DC40 | VA: 0x0091DC40 | address: VERIFIED
// 1.1.0 FO: 0x0051E2B0 | RVA: 0x0051EEB0 | VA: 0x0091EEB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjTompson::cObjTompson_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjTompson::`vftable';
  return this;
}

//======================================================================
// cObjTompson::cObjTompson_dtor_0
// FO: 0x0051D060 | RVA: 0x0051DC60 | VA: 0x0091DC60 | address: VERIFIED
// 1.1.0 FO: 0x0051E2D0 | RVA: 0x0051EED0 | VA: 0x0091EED0 | code: same
// GameCube name: cObjTompson::~cObjTompson
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTompson::cObjTompson_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjTompson::cObjTompson_dtor
// FO: 0x0051D080 | RVA: 0x0051DC80 | VA: 0x0091DC80 | address: VERIFIED
// 1.1.0 FO: 0x0051E2F0 | RVA: 0x0051EEF0 | VA: 0x0091EEF0 | code: same
// GameCube name: cObjTompson::~cObjTompson
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjTompson::cObjTompson_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjTompson::cObjTompson
// FO: 0x0051D0A0 | RVA: 0x0051DCA0 | VA: 0x0091DCA0 | address: VERIFIED
// 1.1.0 FO: 0x0051E310 | RVA: 0x0051EF10 | VA: 0x0091EF10 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjTompson::cObjTompson(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjTompson::`vftable';
  return wepObj;
}

//======================================================================
// ObjTompson_init
// FO: 0x0051D0D0 | RVA: 0x0051DCD0 | VA: 0x0091DCD0 | address: VERIFIED
// 1.1.0 FO: 0x0051E340 | RVA: 0x0051EF40 | VA: 0x0091EF40 | code: same
// address taken by: prologPl_wep12
//======================================================================
void ObjTompson_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjTompson::`vftable';
  }
}

