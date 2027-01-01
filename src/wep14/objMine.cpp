// wep14/objMine.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x00518A40 .. 0x00519A80

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_7329D0 = { -1500.0, 0.0, 0.0 }; // idb | EXE VA 0x00B31570 (1.1.0: 0x00B329D0) VERIFIED
float flt_7329EC[3] = { 74.0, 58.0, 0.0 }; // weak | EXE VA 0x00B3158C (1.1.0: 0x00B329EC) VERIFIED
Vec p_pos0; // idb | EXE VA 0x00C79C20 (1.1.0: 0x00C7D4A0) LIKELY
Vec p_pos1; // idb | EXE VA 0x00C79C24 (1.1.0: 0x00C7D4A4) LIKELY

//======================================================================
// cObjMine::init
// FO: 0x00518A40 | RVA: 0x00519640 | VA: 0x00919640 | address: VERIFIED
// 1.1.0 FO: 0x00519CB0 | RVA: 0x0051A8B0 | VA: 0x0091A8B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMine::init(cObjWep *this, cModel *model)
{
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  this->itemId_350 = 0x36;
  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[7]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 9);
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
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x21]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjMine::init() failed.");
  }
}

//======================================================================
// partsSet
// FO: 0x00518BF0 | RVA: 0x005197F0 | VA: 0x009197F0 | address: VERIFIED
// 1.1.0 FO: 0x00519E60 | RVA: 0x0051AA60 | VA: 0x0091AA60 | code: same
// name: LIKELY (was cObjMine_attachToPlayerHand_5197F0; GameCube wep14/objMine.cpp)
// called by: cObjMine::moveReady
// call: cParts *__usercall partsSet@<eax>(cModel *a1@<esi>)
//======================================================================
cParts *partsSet(cModel *model)
{
  cParts *PartsPtr;
  cParts *result;

  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  cModel::getPartsPtr(model, 1)->pParent_6C = PartsPtr;
  result = cModel::getPartsPtr(model, 1);
  result->pos_94.x = 0.0;
  result->pos_94.y = 0.0;
  result->pos_94.z = 0.0;
  result->ang_A0.x = 0.0;
  result->ang_A0.y = 0.0;
  result->ang_A0.z = 0.0;
  return result;
}

//======================================================================
// cObjMine::moveReady
// FO: 0x00518C50 | RVA: 0x00519850 | VA: 0x00919850 | address: VERIFIED
// 1.1.0 FO: 0x00519EC0 | RVA: 0x0051AAC0 | VA: 0x0091AAC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMine::moveReady(int this)
{
  if ( *(uint8_t *)(this + 0x353) )
  {
    if ( *(uint8_t *)(this + 0x353) != 1 )
    {
      if ( *(uint8_t *)(this + 0x353) == 2 )
      {
        partsSet((cModel *)this);
        MotionSetCore(
          (cModel *)this,
          (MOTION_INFO *)(this + 0x1D8),
          (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x20]),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        *(uint8_t *)(this + 0x353) = 3;
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x22]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    cModel::getPartsPtr((cModel *)this, 1)->pParent_6C = *(cCoord **)(this + 0xF4);
    *(uint8_t *)(this + 0x353) = 1;
  }
  if ( MotionGetState((cModel *)this) )
    *(uint8_t *)(this + 0x353) = 2;
}

//======================================================================
// cObjMine::setBullet
// FO: 0x00518D40 | RVA: 0x00519940 | VA: 0x00919940 | address: VERIFIED
// 1.1.0 FO: 0x00519FB0 | RVA: 0x0051ABB0 | VA: 0x0091ABB0 | code: same
// called by: cObjMine::moveFire
// call: __thiscall
//======================================================================
cEmMine *cObjMine::setBullet(cModel *this)
{
  cParts *PartsPtr;
  Vec *p_world;
  cParts *part;
  float scale;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  if ( (pG->weapon_type_4FC1 & 1) != 0 )
  {
    CameraControl::getTrajectory(&CamCtrl, &p_pos0, &p_pos1);
    GetWepTargetPos(&p_pos0, &p_pos1, 0, 0, 0, 0);
    b.x = -100.0;
    b.y = -100.0;
    b.z = -300.0;
    PSMTXMultVecSR(pPL->mat_C, &b, &b);
    PSVECAdd(&p_pos0, &b, &p_pos0);
    p_world = &p_pos0;
    PSVECSubtract(&p_pos1, &p_pos0, &::src);
    if ( 0.0 == ::src.x && 0.0 == ::src.y && 0.0 == ::src.z )
    {
      ::src.z = 0.0;
      ::src.y = 0.0;
      ::src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&::src, &::src);
    }
    scale = -*(&stru_7329D0.x + 3 * pG->bullet_type_4FC2);
    PSVECScale(&::src, &dst, scale);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    PSMTXMultVecSR(PartsPtr->mat_C, &stru_7329D0 + pG->bullet_type_4FC2, &dst);
    p_world = &PartsPtr->world_70;
    if ( WPadMode == 1 && GetPlWepWiiSightPos(&b, pPL, pG->weapon_no_4FC0, 0xA, 3, 0) )
    {
      PSVECSubtract(&b, p_world, &b);
      CalcPlWepAimVecLimit(&dst, &dst, &b, 0.2617994);
    }
  }
  part = cModel::getPartsPtr(pPL, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &part->world_70, p_world, &a, &src, (SAT_TYPE)0, 0) )
  {
    PSVECScale(&src, &src, 500.0);
    PSVECAdd(&a, &src, p_world);
    cModel::setPos(this, p_world);
  }
  return SetMine(
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x72],
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x73],
           p_world,
           &dst,
           pG->weapon_lv_power_4FC3 == 3);
}

//======================================================================
// cObjMine::moveDown
// FO: 0x00519060 | RVA: 0x00519C60 | VA: 0x00919C60 | address: VERIFIED
// 1.1.0 FO: 0x0051A2D0 | RVA: 0x0051AED0 | VA: 0x0091AED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cParts *cObjMine::moveDown(int this)
{
  cParts *result;

  if ( *(uint8_t *)(this + 0x353) )
  {
    result = (cParts *)(*(uint8_t *)(this + 0x353) - 1);
    if ( *(uint8_t *)(this + 0x353) == 1 )
    {
      result = (cParts *)MotionGetState((cModel *)this);
      if ( result )
        *(uint16_t *)(this + 0x352) = 0;
    }
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x23]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    result = cModel::getPartsPtr((cModel *)this, 1);
    result->pParent_6C = *(cCoord **)(this + 0xF4);
    *(uint8_t *)(this + 0x353) = 1;
  }
  return result;
}

//======================================================================
// cObjMine::moveReload
// FO: 0x00519100 | RVA: 0x00519D00 | VA: 0x00919D00 | address: VERIFIED
// 1.1.0 FO: 0x0051A370 | RVA: 0x0051AF70 | VA: 0x0091AF70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cParts *cObjMine::moveReload(int this)
{
  cParts *result;
  cParts *PartsPtr;
  cParts *part;
  uint16_t *mot;
  uint16_t call_no;

  if ( *(uint8_t *)(this + 0x353) )
  {
    if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_7329EC[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
    result = (cParts *)MotionGetState((cModel *)this);
    if ( result )
    {
      result = cModel::getPartsPtr(pPL, 9);
      *(uint32_t *)(*(uint32_t *)(this + 0xF4) + 0x6C) = result;
      *(uint16_t *)(this + 0x352) = 0;
    }
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    cModel::getPartsPtr((cModel *)this, 1)->pParent_6C = PartsPtr;
    part = cModel::getPartsPtr((cModel *)this, 1);
    part->pos_94.x = 0.0;
    part->pos_94.y = 0.0;
    part->pos_94.z = 0.0;
    part->ang_A0.x = 0.0;
    part->ang_A0.y = 0.0;
    part->ang_A0.z = 0.0;
    if ( pG->weapon_lv_reload_4FCA == 1 )
      mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]);
    else
      mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1F]);
    cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x4Bu, 1u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    call_no = 2;
    if ( pG->weapon_lv_reload_4FCA == 1 )
      call_no = 0x20;
    result = (cParts *)SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
    *(uint32_t *)(this + 0x358) = result;
    *(uint8_t *)(this + 0x353) = 1;
  }
  return result;
}

//======================================================================
// cObjMine::setCartridge
// FO: 0x005192B0 | RVA: 0x00519EB0 | VA: 0x00919EB0 | address: VERIFIED
// 1.1.0 FO: 0x0051A520 | RVA: 0x0051B120 | VA: 0x0091B120 | code: same
// called by: cObjMine::moveFire
// call: __thiscall
//======================================================================
void cObjMine::setCartridge(cModel *this)
{
  float *v1;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -348.0;
  v1 = cModel::getPartsPtr(this, 0)->mat_C[0];
  src.y = -63.0;
  src.z = 38.0;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 1.5707964;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 40.0;
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
  wepItem = SetObj10(
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x7A]),
         (uint32_t *)((char *)pG->pOption_50 + pG->pOption_50[0x7B]),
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
// cObjMine::interrupt
// FO: 0x00519440 | RVA: 0x0051A040 | VA: 0x0091A040 | address: VERIFIED
// 1.1.0 FO: 0x0051A6B0 | RVA: 0x0051B2B0 | VA: 0x0091B2B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjMine::interrupt(cObjWep *this)
{
  cObjWep::interrupt(this);
  cModel::getPartsPtr(this, 1)->pParent_6C = this->childParts_F4;
  cObjWep::resetMotion(this);
  *(uint16_t *)&this->r_no_0_352 = 0;
  wep14changeRightHand(pPL, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  return ((int (__thiscall *)(cPlayer *, int))pPL->setLeftHand)(pPL, 4);
}

//======================================================================
// cObjMine::setMotion
// FO: 0x005194B0 | RVA: 0x0051A0B0 | VA: 0x0091A0B0 | address: VERIFIED
// 1.1.0 FO: 0x0051A720 | RVA: 0x0051B320 | VA: 0x0091B320 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMine::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2A];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2B];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2C];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x32];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2F];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[0x5C] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2D];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[0x58] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2E];
}

//======================================================================
// cObjMine::setHand
// FO: 0x00519810 | RVA: 0x0051A410 | VA: 0x0091A410 | address: VERIFIED
// 1.1.0 FO: 0x0051AA80 | RVA: 0x0051B680 | VA: 0x0091B680 | code: same
// called by: nobody found
//======================================================================
int cObjMine::setHand()
{
  cPlayer *player;

  player = pPL;
  wep14changeRightHand(pPL, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 4);
}

//======================================================================
// cObjMine::moveFire
// FO: 0x00519850 | RVA: 0x0051A450 | VA: 0x0091A450 | address: VERIFIED
// 1.1.0 FO: 0x0051AAC0 | RVA: 0x0051B6C0 | VA: 0x0091B6C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjMine::moveFire(int this)
{
  cParts *PartsPtr;
  cParts *part;
  GLOBAL_WK *game;
  int result;

  if ( !*(uint8_t *)(this + 0x353) )
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    cModel::getPartsPtr((cModel *)this, 1)->pParent_6C = PartsPtr;
    part = cModel::getPartsPtr((cModel *)this, 1);
    part->pos_94.x = 0.0;
    part->pos_94.y = 0.0;
    part->pos_94.z = 0.0;
    part->ang_A0.x = 0.0;
    part->ang_A0.y = 0.0;
    part->ang_A0.z = 0.0;
    cObjMine::setBullet((cModel *)this);
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1E]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    game = pG;
    if ( !pG->weapon_type_4FC1 )
    {
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x4Bu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      game = pG;
    }
    VibSetData((uint32_t)game->pCore_48 + game->pCore_48[7], 0, 1u);
    *(uint8_t *)(this + 0x353) = 1;
  }
  if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 24.0) && !pG->weapon_type_4FC1 )
    cObjMine::setCartridge((cModel *)this);
  result = MotionGetState((cModel *)this);
  if ( result )
    *(uint16_t *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjMine::cObjMine_0
// FO: 0x005199F0 | RVA: 0x0051A5F0 | VA: 0x0091A5F0 | address: VERIFIED
// 1.1.0 FO: 0x0051AC60 | RVA: 0x0051B860 | VA: 0x0091B860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjMine::cObjMine_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMine::`vftable';
  return this;
}

//======================================================================
// cObjMine::cObjMine_1
// FO: 0x00519A10 | RVA: 0x0051A610 | VA: 0x0091A610 | address: VERIFIED
// 1.1.0 FO: 0x0051AC80 | RVA: 0x0051B880 | VA: 0x0091B880 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMine::cObjMine_1(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMine::cObjMine
// FO: 0x00519A30 | RVA: 0x0051A630 | VA: 0x0091A630 | address: VERIFIED
// 1.1.0 FO: 0x0051ACA0 | RVA: 0x0051B8A0 | VA: 0x0091B8A0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjMine::cObjMine(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjMine::`vftable';
  return wepObj;
}

//======================================================================
// cObjMine::cObjMine_dtor
// FO: 0x00519A60 | RVA: 0x0051A660 | VA: 0x0091A660 | address: VERIFIED
// 1.1.0 FO: 0x0051ACD0 | RVA: 0x0051B8D0 | VA: 0x0091B8D0 | code: same
// GameCube name: cObjMine::~cObjMine
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjMine::cObjMine_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjMine_init
// FO: 0x00519A80 | RVA: 0x0051A680 | VA: 0x0091A680 | address: VERIFIED
// 1.1.0 FO: 0x0051ACF0 | RVA: 0x0051B8F0 | VA: 0x0091B8F0 | code: same
// address taken by: prologPl_wep14
//======================================================================
void ObjMine_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMine::`vftable';
  }
}

