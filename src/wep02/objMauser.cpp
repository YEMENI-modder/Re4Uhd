// wep02/objMauser.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00526DB0 .. 0x00527B10

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_87D580; // weak | EXE VA 0x00C79D00 (1.1.0: 0x00C7D580) VERIFIED
float flt_87D584; // weak | EXE VA 0x00C79D04 (1.1.0: 0x00C7D584) VERIFIED

//======================================================================
// cObjMauser::init
// FO: 0x00526DB0 | RVA: 0x005279B0 | VA: 0x009279B0 | address: VERIFIED
// 1.1.0 FO: 0x00528020 | RVA: 0x00528C20 | VA: 0x00928C20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMauser::init(int this, cModel *model)
{
  cModelData *bin_addr;
  int16_t v4;
  double v5;
  uint32_t *pWep;
  uint32_t v7;
  cParts *PartsPtr;
  int v9;
  Vec vec2;
  Vec vec3;

  if ( pG->weapon_type_4FC1 == 2 )
  {
    pWep = pG->pWep_44;
    v7 = pWep[7];
    *(float *)(this + 0x334) = 0.020001475;
    bin_addr = (cModelData *)((char *)pWep + v7);
    *(float *)(this + 0x338) = 0.0099832835;
    v4 = 0x26;
    v5 = 0.0024993115;
  }
  else
  {
    bin_addr = (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]);
    *(float *)(this + 0x334) = 0.10000737;
    v4 = 0x25;
    *(float *)(this + 0x338) = 0.049916416;
    v5 = 0.0049986229;
  }
  *(float *)(this + 0x33C) = v5;
  *(uint16_t *)(this + 0x350) = v4;
  *(float *)(this + 0x340) = v5;
  if ( cModel::modelInit((cModel *)this, bin_addr, (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cAtariInfo::init0((cAtariInfo *)(this + 0x2B4), 0.0, 100.0, 0.0, 0.0, 1.0, 1.0, 1.0, 1, 0, 0);
    *(uint16_t *)(this + 0x2CE) &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 0xA);
    v9 = *(uint32_t *)(this + 0xF4);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    *(uint32_t *)(v9 + 0x6C) = PartsPtr;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &vec2, &vec3, 1u);
    *(uint32_t *)(this + 0x34C) = model;
    *(uint16_t *)(this + 0x344) = 0xC0E;
    *(uint8_t *)(this + 0x346) = 0xA;
    *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x34];
    *(uint32_t *)(this + 0x330) = (char *)pG->pWep_44 + pG->pWep_44[0x38];
    cObjWep::resetMotion((cObjWep *)this);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjMauser::init() failed.");
  }
}

//======================================================================
// cObjMauser::moveReady
// FO: 0x00526FE0 | RVA: 0x00527BE0 | VA: 0x00927BE0 | address: VERIFIED
// 1.1.0 FO: 0x00528250 | RVA: 0x00528E50 | VA: 0x00928E50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMauser::moveReady(int this)
{
  if ( *(uint8_t *)(this + 0x353) )
  {
    if ( MotionGetState((cModel *)this) )
      *(uint16_t *)(this + 0x352) = 0;
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    *(uint8_t *)(this + 0x353) = 1;
  }
}

//======================================================================
// cObjMauser::moveDown
// FO: 0x00527060 | RVA: 0x00527C60 | VA: 0x00927C60 | address: VERIFIED
// 1.1.0 FO: 0x005282D0 | RVA: 0x00528ED0 | VA: 0x00928ED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMauser::moveDown(int this)
{
  if ( *(uint8_t *)(this + 0x353) )
  {
    if ( MotionGetState((cModel *)this) )
      *(uint16_t *)(this + 0x352) = 0;
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    *(uint8_t *)(this + 0x353) = 1;
  }
}

//======================================================================
// cObjMauser::setCartridge
// FO: 0x005270E0 | RVA: 0x00527CE0 | VA: 0x00927CE0 | address: VERIFIED
// 1.1.0 FO: 0x00528350 | RVA: 0x00528F50 | VA: 0x00928F50 | code: same
// called by: cObjMauser::moveFire
//======================================================================
void cObjMauser::setCartridge()
{
  float *v0;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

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
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v0, &dst, &dst);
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
// cObjMauser::setPin
// FO: 0x00527260 | RVA: 0x00527E60 | VA: 0x00927E60 | address: VERIFIED
// 1.1.0 FO: 0x005284D0 | RVA: 0x005290D0 | VA: 0x009290D0 | code: same
// called by: cObjMauser::moveReload
// call: __thiscall
//======================================================================
void cObjMauser::setPin(uint32_t *this)
{
  int v2;
  double fRand1Ret;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  const float *v6;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -270.0;
  v2 = *(this + 0x3D);
  src.y = 0.0;
  src.z = 100.0;
  PSMTXMultVec((const float (*)[4])(v2 + 0xC), &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 1.0;
  dst.y = 40.0;
  dst.z = 40.0;
  dst.x = fRand1_1() * 5.0 + 1.0f;
  dst.y = fRand1_1() * 5.0 + dst.y;
  fRand1Ret = fRand1_1();
  v6 = (const float *)(*(this + 0x3D) + 0xC);
  dst.z = fRand1Ret * 5.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v6, &dst, &dst);
  wepItem = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0x43]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0x44]),
         &src,
         &ang,
         &dst,
         8.0,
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
// cObjMauser::setMotion
// FO: 0x005273E0 | RVA: 0x00527FE0 | VA: 0x00927FE0 | address: VERIFIED
// 1.1.0 FO: 0x00528650 | RVA: 0x00529250 | VA: 0x00929250 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMauser::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  player->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjMauser::setHand
// FO: 0x00527720 | RVA: 0x00528320 | VA: 0x00928320 | address: VERIFIED
// 1.1.0 FO: 0x00528990 | RVA: 0x00529590 | VA: 0x00929590 | code: same
// called by: nobody found
//======================================================================
int cObjMauser::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xA]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 4);
}

//======================================================================
// cObjMauser::moveFire
// FO: 0x00527770 | RVA: 0x00528370 | VA: 0x00928370 | address: VERIFIED
// 1.1.0 FO: 0x005289E0 | RVA: 0x005295E0 | VA: 0x009295E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjMauser::moveFire(int this)
{
  uint16_t *pMot;
  int result;

  if ( !*(uint8_t *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x37]);
    MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 2u, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x39u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjMauser::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    *(uint8_t *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(uint16_t *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjMauser::moveReload
// FO: 0x005278A0 | RVA: 0x005284A0 | VA: 0x009284A0 | address: VERIFIED
// 1.1.0 FO: 0x00528B10 | RVA: 0x00529710 | VA: 0x00929710 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMauser::moveReload(int this)
{
  uint16_t bulletNumRet;
  GLOBAL_WK *game;
  int weapon_lv_reload;
  bool flag;
  int weapon_lv_reload2;
  int v7;
  uint32_t *pWep;
  uint32_t v9;
  double v10;
  uint16_t bulletNumRet2;
  int v12;
  uint32_t *pWep2;
  uint16_t *mot;
  int v15;
  uint16_t call_no;
  cParts *PartsPtr;

  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_24;
  if ( pG->weapon_type_4FC1 != 2 )
  {
    bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
    game = pG;
    weapon_lv_reload = pG->weapon_lv_reload_4FCA;
    flag = bulletNumRet == 0;
    weapon_lv_reload2 = weapon_lv_reload;
    if ( !flag )
      goto LABEL_4;
LABEL_13:
    v12 = weapon_lv_reload2 - 1;
    if ( v12 )
    {
      flag = v12 == 1;
      pWep2 = game->pWep_44;
      if ( !flag )
      {
        v9 = pWep2[0x33];
        goto LABEL_7;
      }
      v9 = pWep2[0x40];
LABEL_9:
      flt_87D584 = 24.0;
      v10 = 39.0;
      goto LABEL_18;
    }
    v9 = game->pWep_44[0x3F];
LABEL_17:
    flt_87D584 = 34.0;
    v10 = 51.0;
    goto LABEL_18;
  }
  bulletNumRet2 = cItemMgr::bulletNum(&ItemMgr);
  game = pG;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  flag = bulletNumRet2 == 0;
  weapon_lv_reload2 = weapon_lv_reload;
  if ( flag )
    goto LABEL_13;
LABEL_4:
  v7 = weapon_lv_reload2 - 1;
  if ( !v7 )
  {
    v9 = game->pWep_44[0x41];
    goto LABEL_17;
  }
  flag = v7 == 1;
  pWep = game->pWep_44;
  if ( flag )
  {
    v9 = pWep[0x42];
    goto LABEL_9;
  }
  v9 = pWep[0x36];
LABEL_7:
  flt_87D584 = 44.0;
  v10 = 55.0;
LABEL_18:
  mot = (uint16_t *)((char *)game->pWep_44 + v9);
  flt_87D580 = v10;
  v15 = weapon_lv_reload - 1;
  if ( v15 )
  {
    if ( v15 == 1 )
      call_no = 0x21;
    else
      call_no = 0x16;
  }
  else
  {
    call_no = 0x20;
  }
  cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  PartsPtr = cModel::getPartsPtr((cModel *)this, 0);
  *(uint32_t *)(this + 0x358) = SndCall(2u, call_no, &PartsPtr->world_70, 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
LABEL_24:
  if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_87D584) )
    cItemMgr::reload(&ItemMgr);
  if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_87D580) )
    cObjMauser::setPin((uint32_t *)this);
}

//======================================================================
// cObjMauser::cObjMauser_0
// FO: 0x00527A80 | RVA: 0x00528680 | VA: 0x00928680 | address: VERIFIED
// 1.1.0 FO: 0x00528CF0 | RVA: 0x005298F0 | VA: 0x009298F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjMauser::cObjMauser_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMauser::`vftable';
  return this;
}

//======================================================================
// cObjMauser::cObjMauser_dtor_0
// FO: 0x00527AA0 | RVA: 0x005286A0 | VA: 0x009286A0 | address: VERIFIED
// 1.1.0 FO: 0x00528D10 | RVA: 0x00529910 | VA: 0x00929910 | code: same
// GameCube name: cObjMauser::~cObjMauser
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMauser::cObjMauser_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMauser::cObjMauser_dtor
// FO: 0x00527AC0 | RVA: 0x005286C0 | VA: 0x009286C0 | address: VERIFIED
// 1.1.0 FO: 0x00528D30 | RVA: 0x00529930 | VA: 0x00929930 | code: same
// GameCube name: cObjMauser::~cObjMauser
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjMauser::cObjMauser_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMauser::cObjMauser
// FO: 0x00527AE0 | RVA: 0x005286E0 | VA: 0x009286E0 | address: VERIFIED
// 1.1.0 FO: 0x00528D50 | RVA: 0x00529950 | VA: 0x00929950 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjMauser::cObjMauser(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjMauser::`vftable';
  return wepObj;
}

//======================================================================
// ObjMauser_init
// FO: 0x00527B10 | RVA: 0x00528710 | VA: 0x00928710 | address: VERIFIED
// 1.1.0 FO: 0x00528D80 | RVA: 0x00529980 | VA: 0x00929980 | code: same
// address taken by: prologPl_wep02, prologPl_wep03_unused, prologPl_wep17
//======================================================================
void ObjMauser_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMauser::`vftable';
  }
}

