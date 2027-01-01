// wep11/objMachinegun.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0051D1F0 .. 0x0051DC40

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_732B80[14] = { 40, 33, 19, 40, 33, 19, 54, 43, 25, 0, 0, 1078530011, 1078530011, 1078530011 }; // weak | EXE VA 0x00B31720 (1.1.0: 0x00B32B80) VERIFIED

//======================================================================
// cObjMachinegun::init
// FO: 0x0051D1F0 | RVA: 0x0051DDF0 | VA: 0x0091DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0051E460 | RVA: 0x0051F060 | VA: 0x0091F060 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegun::init(cObjWep *this, cModel *model)
{
  uint32_t *pWep;
  uint32_t *pWep2;
  uint32_t v5;
  cParts *PartsPtr;
  cParts *childParts;
  uint32_t *pWep3;
  uint32_t *pWep4;
  uint32_t v10;
  double v11;
  ITEM_ID v12;
  double v13;
  Vec vec2;
  Vec vec3;

  if ( pG->weapon_type_4FC1 == 1 )
  {
    pWep = pG->pWep_44;
    v5 = pWep[7];
    goto LABEL_8;
  }
  if ( pG->weapon_type_4FC1 == 2 )
  {
    pWep = pG->pWep_44;
    v5 = pWep[8];
LABEL_8:
    pWep2 = pWep;
    goto LABEL_9;
  }
  pWep = pG->pWep_44;
  pWep2 = pWep;
  if ( pG->weapon_type_4FC1 == 3 )
    v5 = pWep[9];
  else
    v5 = pWep[6];
LABEL_9:
  if ( !cModel::modelInit(this, (cModelData *)((char *)pWep2 + v5), (uint32_t)pWep2 + pWep[5]) )
  {
    cLog::err_nullsubver(0, 0, "cObjMachinegun::init() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  PartsPtr = cModel::getPartsPtr(model, 0xA);
  childParts = this->childParts_F4;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  childParts->pParent_6C = PartsPtr;
  vec3.x = 500.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
  this->m_pParent_34C = model;
  if ( pG->weapon_type_4FC1 == 1 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    pWep4 = pG->pWep_44;
    v10 = pWep4[0x2F];
    this->bureX_334 = 0.070005164;
    v11 = 0.034941491;
    goto LABEL_18;
  }
  if ( pG->weapon_type_4FC1 == 2 )
  {
    pWep3 = pG->pWep_44;
  }
  else
  {
    pWep3 = pG->pWep_44;
    if ( pG->weapon_type_4FC1 != 3 )
    {
      this->motionDataBackup_32C = (uint16_t *)((char *)pWep3 + pWep3[0x2A]);
      pWep4 = pG->pWep_44;
      v10 = pWep4[0x2F];
      this->bureX_334 = 0.12217305;
      v11 = 0.036651913;
LABEL_18:
      this->bureY_338 = v11;
      v12 = 0x30;
      v13 = 0.003499036;
      goto LABEL_19;
    }
  }
  this->motionDataBackup_32C = (uint16_t *)((char *)pWep3 + pWep3[0x2B]);
  pWep4 = pG->pWep_44;
  v10 = pWep4[0x2F];
  this->bureX_334 = 0.020001475;
  v12 = 0x32;
  this->bureY_338 = 0.0099832835;
  v13 = 0.0024993115;
LABEL_19:
  this->bureSpeedX_33C = v13;
  this->bureSpeedY_340 = v13;
  this->itemId_350 = v12;
  this->motionData_330 = (uint16_t *)((char *)pWep4 + v10);
  cObjWep::resetMotion(this);
}

//======================================================================
// cObjMachinegun::setCartridge
// FO: 0x0051D450 | RVA: 0x0051E050 | VA: 0x0091E050 | address: VERIFIED
// 1.1.0 FO: 0x0051E6C0 | RVA: 0x0051F2C0 | VA: 0x0091F2C0 | code: same
// called by: cObjMachinegun::moveFire
//======================================================================
void cObjMachinegun::setCartridge()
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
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
// cObjMachinegun::moveReload
// FO: 0x0051D5D0 | RVA: 0x0051E1D0 | VA: 0x0091E1D0 | address: VERIFIED
// 1.1.0 FO: 0x0051E840 | RVA: 0x0051F440 | VA: 0x0091F440 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjMachinegun::moveReload(int this)
{
  bool flag;
  int weapon_lv_reload;
  int v4;
  uint16_t *mot;
  uint32_t *pWep;
  uint32_t v7;
  int v8;
  bool result;
  float frame;

  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_15;
  flag = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( flag )
  {
    v8 = weapon_lv_reload - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x31]);
        goto LABEL_14;
      }
      pWep = pG->pWep_44;
      v7 = pWep[0x28];
    }
    else
    {
      pWep = pG->pWep_44;
      v7 = pWep[0x30];
    }
LABEL_13:
    mot = (uint16_t *)((char *)pWep + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44;
    v7 = pWep[0x33];
    goto LABEL_13;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
LABEL_14:
  cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  *(uint32_t *)(this + 0x358) = SndCall(2u, 2u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
LABEL_15:
  frame = (float)dword_732B80[3 * pG->weapon_type_4FC1 + pG->weapon_lv_reload_4FCA];
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), frame);
  if ( result )
  {
    SndCall(2u, 4u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}

//======================================================================
// cObjMachinegun::setMotion
// FO: 0x0051D740 | RVA: 0x0051E340 | VA: 0x0091E340 | address: VERIFIED
// 1.1.0 FO: 0x0051E9B0 | RVA: 0x0051F5B0 | VA: 0x0091F5B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegun::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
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
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjMachinegun::setHand
// FO: 0x0051DA30 | RVA: 0x0051E630 | VA: 0x0091E630 | address: VERIFIED
// 1.1.0 FO: 0x0051ECA0 | RVA: 0x0051F8A0 | VA: 0x0091F8A0 | code: same
// called by: nobody found
//======================================================================
int cObjMachinegun::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xC]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 3);
}

//======================================================================
// cObjMachinegun::moveFire
// FO: 0x0051DA80 | RVA: 0x0051E680 | VA: 0x0091E680 | address: VERIFIED
// 1.1.0 FO: 0x0051ECF0 | RVA: 0x0051F8F0 | VA: 0x0091F8F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjMachinegun::moveFire(int this)
{
  uint16_t *pMot;
  int result;
  EST_ID id;

  id = 0;
  if ( !*(uint8_t *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2D]);
    MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    SndCall(2u, 0x18u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    cObjMachinegun::setCartridge();
    switch ( pG->weapon_type_4FC1 )
    {
      case 0:
      case 2:
        EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
        break;
      case 1:
      case 3:
        id = 1;
        goto LABEL_8;
      default:
LABEL_8:
        EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, id, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
        break;
    }
    *(uint8_t *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(uint16_t *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjMachinegun::cObjMachinegun
// FO: 0x0051DC10 | RVA: 0x0051E810 | VA: 0x0091E810 | address: VERIFIED
// 1.1.0 FO: 0x0051EE80 | RVA: 0x0051FA80 | VA: 0x0091FA80 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjMachinegun::cObjMachinegun(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjMachinegun::`vftable';
  return wepObj;
}

//======================================================================
// ObjMachinegun_init
// FO: 0x0051DC40 | RVA: 0x0051E840 | VA: 0x0091E840 | address: VERIFIED
// 1.1.0 FO: 0x0051EEB0 | RVA: 0x0051FAB0 | VA: 0x0091FAB0 | code: same
// address taken by: prologPl_wep11, prologPl_wep29
//======================================================================
void ObjMachinegun_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMachinegun::`vftable';
  }
}

