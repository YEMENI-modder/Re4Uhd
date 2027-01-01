// wep08/wep08.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00521CE0 .. 0x005226B0

#include "bio4.h"

//======================================================================
// cObjStriker::init
// FO: 0x00521CE0 | RVA: 0x005228E0 | VA: 0x009228E0 | address: VERIFIED
// 1.1.0 FO: 0x00522F50 | RVA: 0x00523B50 | VA: 0x00923B50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjStriker::init(int this, cModel *model)
{
  cParts *PartsPtr;
  int v4;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         (cModel *)this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[5]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[6]) )
  {
    *(uint16_t *)(this + 0x2CE) &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 0xA);
    v4 = *(uint32_t *)(this + 0xF4);
    vec2.x = 0.0;
    vec2.y = 0.0;
    *(uint32_t *)(v4 + 0x6C) = PartsPtr;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &vec2, &vec3, 1u);
    *(uint32_t *)(this + 0x34C) = model;
    *(uint16_t *)(this + 0x350) = 0x2D;
    *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x31];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(uint16_t *)(this + 0x344) = 0x2E2E;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(uint8_t *)(this + 0x346) = 0x2E;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjStriker::init() failed.");
  }
}

//======================================================================
// cObjStriker::moveReload
// FO: 0x00521E50 | RVA: 0x00522A50 | VA: 0x00922A50 | address: VERIFIED
// 1.1.0 FO: 0x005230C0 | RVA: 0x00523CC0 | VA: 0x00923CC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char cObjStriker::moveReload(int this)
{
  uint32_t sndCallRet;
  uint32_t pWep;
  uint16_t *mot;
  uint16_t call_no;

  if ( *(uint8_t *)(this + 0x353) )
  {
    LOBYTE(sndCallRet) = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 35.0);
    if ( (uint8_t)sndCallRet )
      LOBYTE(sndCallRet) = cItemMgr::reload(&ItemMgr);
    return sndCallRet;
  }
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    pWep = pG->pWep_44[0x2D];
    goto LABEL_9;
  }
  if ( pG->weapon_lv_reload_4FCA != 2 )
  {
    pWep = pG->pWep_44[0x2B];
LABEL_9:
    mot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_10;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
LABEL_10:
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
  sndCallRet = SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint32_t *)(this + 0x358) = sndCallRet;
  *(uint8_t *)(this + 0x353) = 1;
  return sndCallRet;
}

//======================================================================
// cObjStriker::setCartridge
// FO: 0x00521F60 | RVA: 0x00522B60 | VA: 0x00922B60 | address: VERIFIED
// 1.1.0 FO: 0x005231D0 | RVA: 0x00523DD0 | VA: 0x00923DD0 | code: same
// called by: cObjStriker::moveFire
//======================================================================
void cObjStriker::setCartridge()
{
  float *v0;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -163.31;
  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -6.8699999;
  src.z = 83.129997;
  PSMTXMultVec((const float (*)[4])v0, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 30.0;
  dst.z = 20.0;
  dst.x = fRand1_1() * 3.0 + 3.0f;
  dst.y = fRand1_1() * 5.0 + dst.y;
  dst.z = fRand1_1() * 5.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v0, &dst, &dst);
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
// cObjStriker::setMotion
// FO: 0x005220E0 | RVA: 0x00522CE0 | VA: 0x00922CE0 | address: VERIFIED
// 1.1.0 FO: 0x00523350 | RVA: 0x00523F50 | VA: 0x00923F50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjStriker::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjStriker::setHand
// FO: 0x005223E0 | RVA: 0x00522FE0 | VA: 0x00922FE0 | address: VERIFIED
// 1.1.0 FO: 0x00523650 | RVA: 0x00524250 | VA: 0x00924250 | code: same
// called by: nobody found
//======================================================================
int cObjStriker::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, char *))player->setLeftHand)(player, (char *)pG->pOption_50 + pG->pOption_50[0x19]);
}

//======================================================================
// epilogPl_wep08
// FO: 0x00522440 | RVA: 0x00523040 | VA: 0x00923040 | address: VERIFIED
// 1.1.0 FO: 0x005236B0 | RVA: 0x005242B0 | VA: 0x009242B0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep08()
{
  ObjInitFunc[0x2F] = 0;
}

//======================================================================
// cObjStriker::moveFire
// FO: 0x00522460 | RVA: 0x00523060 | VA: 0x00923060 | address: VERIFIED
// 1.1.0 FO: 0x005236D0 | RVA: 0x005242D0 | VA: 0x009242D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjStriker::moveFire(cModel *this)
{
  if ( *((uint8_t *)this + 0x353) )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, 21.0) )
      cObjStriker::setCartridge();
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x30]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    SndCall(2u, 4u, &this->pos_94, 0, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x3Fu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    *((uint8_t *)this + 0x353) = 1;
  }
}

//======================================================================
// cObjStriker::cObjStriker_0
// FO: 0x00522570 | RVA: 0x00523170 | VA: 0x00923170 | address: VERIFIED
// 1.1.0 FO: 0x005237E0 | RVA: 0x005243E0 | VA: 0x009243E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjStriker::cObjStriker_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjStriker::`vftable';
  return this;
}

//======================================================================
// cObjStriker::cObjStriker_dtor_0
// FO: 0x00522590 | RVA: 0x00523190 | VA: 0x00923190 | address: VERIFIED
// 1.1.0 FO: 0x00523800 | RVA: 0x00524400 | VA: 0x00924400 | code: same
// GameCube name: cObjStriker::~cObjStriker
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjStriker::cObjStriker_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// Wep08_init
// FO: 0x005225B0 | RVA: 0x005231B0 | VA: 0x009231B0 | address: VERIFIED
// 1.1.0 FO: 0x00523820 | RVA: 0x00524420 | VA: 0x00924420 | code: same
// address taken by: prologPl_wep08
//======================================================================
void Wep08_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2F);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Fu, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep08_init() cObjWep CREATE FAILED");
  }
}
// 524420: could not find valid save-restore pair for edi

//======================================================================
// cObjStriker::cObjStriker
// FO: 0x00522630 | RVA: 0x00523230 | VA: 0x00923230 | address: VERIFIED
// 1.1.0 FO: 0x005238A0 | RVA: 0x005244A0 | VA: 0x009244A0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjStriker::cObjStriker(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjStriker::`vftable';
  return wepObj;
}

//======================================================================
// cObjStriker::cObjStriker_dtor
// FO: 0x00522660 | RVA: 0x00523260 | VA: 0x00923260 | address: VERIFIED
// 1.1.0 FO: 0x005238D0 | RVA: 0x005244D0 | VA: 0x009244D0 | code: same
// GameCube name: cObjStriker::~cObjStriker
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjStriker::cObjStriker_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjStriker_init
// FO: 0x00522680 | RVA: 0x00523280 | VA: 0x00923280 | address: VERIFIED
// 1.1.0 FO: 0x005238F0 | RVA: 0x005244F0 | VA: 0x009244F0 | code: same
// address taken by: prologPl_wep08
//======================================================================
void ObjStriker_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjStriker::`vftable';
  }
}

//======================================================================
// prologPl_wep08
// FO: 0x005226B0 | RVA: 0x005232B0 | VA: 0x009232B0 | address: VERIFIED
// 1.1.0 FO: 0x00523920 | RVA: 0x00524520 | VA: 0x00924520 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep08()
{
  WeaponInitFunc = Wep08_init;
  WeaponMoveFunc = PlShotgunMove;
  ObjInitFunc[0x2F] = ObjStriker_init;
}

