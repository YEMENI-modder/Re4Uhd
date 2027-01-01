// wep27/wep27.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00511E70 .. 0x005129D0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_7324A8[5] = { 40, 40, 52, 52, 0 }; // weak | EXE VA 0x00B31048 (1.1.0: 0x00B324A8) VERIFIED

//======================================================================
// cObjMachinegunWep27::init
// FO: 0x00511E70 | RVA: 0x00512A70 | VA: 0x00912A70 | address: VERIFIED
// 1.1.0 FO: 0x005130E0 | RVA: 0x00513CE0 | VA: 0x00913CE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegunWep27::init(cObjWep *this, cModel *model)
{
  cParts *PartsPtr;
  cParts *childParts;
  uint32_t *pWep;
  uint32_t v6;
  double v7;
  uint32_t *pWep2;
  uint32_t v9;
  double v10;
  uint32_t *pWep3;
  uint32_t v12;
  Vec vec2;
  Vec vec3;

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
          (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cLog::err_nullsubver(0, 0, "cObjMachinegunWep27::init() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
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
  if ( pG->weapon_type_4FC1 == 1 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    pWep3 = pG->pWep_44;
    v12 = pWep3[0x2F];
    this->bureX_334 = 0.070005164;
    v7 = 0.034941491;
    this->motionData_330 = (uint16_t *)((char *)pWep3 + v12);
    this->itemId_350 = 0x30;
    goto LABEL_8;
  }
  if ( (uint32_t)pG->weapon_type_4FC1 - 2 >= 2 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    pWep = pG->pWep_44;
    v6 = pWep[0x2F];
    this->bureX_334 = 0.12217305;
    v7 = 0.036651913;
    this->motionData_330 = (uint16_t *)((char *)pWep + v6);
    this->itemId_350 = 0x30;
LABEL_8:
    this->bureY_338 = v7;
    v10 = 0.003499036;
    goto LABEL_9;
  }
  this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]);
  pWep2 = pG->pWep_44;
  v9 = pWep2[0x2F];
  this->bureX_334 = 0.020001475;
  this->bureY_338 = 0.0099832835;
  v10 = 0.0024993115;
  this->motionData_330 = (uint16_t *)((char *)pWep2 + v9);
  this->itemId_350 = 0x32;
LABEL_9:
  this->bureSpeedX_33C = v10;
  this->bureSpeedY_340 = v10;
  cObjWep::resetMotion(this);
}

//======================================================================
// cObjMachinegunWep27::setCartridge
// FO: 0x005120E0 | RVA: 0x00512CE0 | VA: 0x00912CE0 | address: VERIFIED
// 1.1.0 FO: 0x00513350 | RVA: 0x00513F50 | VA: 0x00913F50 | code: same
// called by: cObjMachinegunWep27::moveFire
//======================================================================
void cObjMachinegunWep27::setCartridge()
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
// cObjMachinegunWep27::moveReload
// FO: 0x00512260 | RVA: 0x00512E60 | VA: 0x00912E60 | address: VERIFIED
// 1.1.0 FO: 0x005134D0 | RVA: 0x005140D0 | VA: 0x009140D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjMachinegunWep27::moveReload(int this)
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
  frame = (float)dword_7324A8[pG->weapon_type_4FC1];
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), frame);
  if ( result )
  {
    SndCall(2u, 4u, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}

//======================================================================
// cObjMachinegunWep27::setMotion
// FO: 0x005123C0 | RVA: 0x00512FC0 | VA: 0x00912FC0 | address: VERIFIED
// 1.1.0 FO: 0x00513630 | RVA: 0x00514230 | VA: 0x00914230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegunWep27::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  cPlBody::initWepHand(player->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xC]);
  player->setRightHand(player, 1);
  player->setLeftHand(player, 2);
}

//======================================================================
// epilogPl_wep27
// FO: 0x00512670 | RVA: 0x00513270 | VA: 0x00913270 | address: VERIFIED
// 1.1.0 FO: 0x005138E0 | RVA: 0x005144E0 | VA: 0x009144E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep27()
{
  ObjInitFunc[0x2D] = 0;
}

//======================================================================
// cObjMachinegunWep27::moveFire
// FO: 0x00512690 | RVA: 0x00513290 | VA: 0x00913290 | address: VERIFIED
// 1.1.0 FO: 0x00513900 | RVA: 0x00514500 | VA: 0x00914500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjMachinegunWep27::moveFire(int this)
{
  uint16_t bulletNumRet;
  GLOBAL_WK *game;
  uint16_t *pMot;
  uint32_t pWep;
  uint16_t bulletNumRet2;
  int result;
  EST_ID id;

  id = 0;
  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_20;
  if ( pG->weapon_type_4FC1 == 1 || pG->weapon_type_4FC1 == 3 )
  {
    bulletNumRet2 = cItemMgr::bulletNum(&ItemMgr);
    game = pG;
    if ( bulletNumRet2 )
    {
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]);
      goto LABEL_11;
    }
    pWep = pG->pWep_44[0x2E];
  }
  else
  {
    bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
    game = pG;
    if ( bulletNumRet )
    {
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
      goto LABEL_11;
    }
    pWep = pG->pWep_44[0x2D];
  }
  pMot = (uint16_t *)((char *)game->pWep_44 + pWep);
LABEL_11:
  MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
  if ( pG->weapon_type_4FC1 == 1 || pG->weapon_type_4FC1 == 3 )
  {
    SndCall(2u, 0x18u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
  }
  else
  {
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xAu, 1u);
  cObjMachinegunWep27::setCartridge();
  switch ( pG->weapon_type_4FC1 )
  {
    case 0:
    case 2:
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      break;
    case 1:
    case 3:
      id = 1;
      goto LABEL_18;
    default:
LABEL_18:
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, id, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      break;
  }
  *(uint8_t *)(this + 0x353) = 1;
LABEL_20:
  result = MotionGetState((cModel *)this);
  if ( result )
    *(uint16_t *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// Wep27_init
// FO: 0x00512890 | RVA: 0x00513490 | VA: 0x00913490 | address: VERIFIED
// 1.1.0 FO: 0x00513B00 | RVA: 0x00514700 | VA: 0x00914700 | code: same
// address taken by: prologPl_wep27
//======================================================================
void Wep27_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2D);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x48u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep27_init() cObjWep CREATE FAILED");
  }
}
// 514700: could not find valid save-restore pair for edi

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27_0
// FO: 0x00512910 | RVA: 0x00513510 | VA: 0x00913510 | address: VERIFIED
// 1.1.0 FO: 0x00513B80 | RVA: 0x00514780 | VA: 0x00914780 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjMachinegunWep27::cObjMachinegunWep27_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMachinegunWep27::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27_dtor_0
// FO: 0x00512930 | RVA: 0x00513530 | VA: 0x00913530 | address: VERIFIED
// 1.1.0 FO: 0x00513BA0 | RVA: 0x005147A0 | VA: 0x009147A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMachinegunWep27::cObjMachinegunWep27_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27_dtor
// FO: 0x00512950 | RVA: 0x00513550 | VA: 0x00913550 | address: VERIFIED
// 1.1.0 FO: 0x00513BC0 | RVA: 0x005147C0 | VA: 0x009147C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjMachinegunWep27::cObjMachinegunWep27_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMachinegunWep27::cObjMachinegunWep27
// FO: 0x00512970 | RVA: 0x00513570 | VA: 0x00913570 | address: VERIFIED
// 1.1.0 FO: 0x00513BE0 | RVA: 0x005147E0 | VA: 0x009147E0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjMachinegunWep27::cObjMachinegunWep27(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjMachinegunWep27::`vftable';
  return wepObj;
}

//======================================================================
// ObjKlauMGun_init
// FO: 0x005129A0 | RVA: 0x005135A0 | VA: 0x009135A0 | address: VERIFIED
// 1.1.0 FO: 0x00513C10 | RVA: 0x00514810 | VA: 0x00914810 | code: same
// address taken by: prologPl_wep27
//======================================================================
void ObjKlauMGun_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMachinegunWep27::`vftable';
  }
}

//======================================================================
// prologPl_wep27
// FO: 0x005129D0 | RVA: 0x005135D0 | VA: 0x009135D0 | address: VERIFIED
// 1.1.0 FO: 0x00513C40 | RVA: 0x00514840 | VA: 0x00914840 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep27()
{
  WeaponInitFunc = Wep27_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x2D] = ObjKlauMGun_init;
}

