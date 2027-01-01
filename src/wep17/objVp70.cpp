// wep17/objVp70.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00514E30 .. 0x00515820

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7327D0[4] = { 32.0, 27.0, 19.0, 0.0 }; // weak | EXE VA 0x00B31370 (1.1.0: 0x00B327D0) VERIFIED

//======================================================================
// cObjVp70::init
// FO: 0x00514E30 | RVA: 0x00515A30 | VA: 0x00915A30 | address: VERIFIED
// 1.1.0 FO: 0x005160A0 | RVA: 0x00516CA0 | VA: 0x00916CA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjVp70::init(int this, cModel *model)
{
  cParts *PartsPtr;
  int v4;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         (cModel *)this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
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
    *(uint16_t *)(this + 0x350) = 3;
    *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x36];
    *(uint32_t *)(this + 0x330) = (char *)pG->pWep_44 + pG->pWep_44[0x38];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.020001475;
    *(float *)(this + 0x338) = 0.0099832835;
    *(uint16_t *)(this + 0x344) = 0xC0E;
    *(uint8_t *)(this + 0x346) = 0xA;
    *(float *)(this + 0x33C) = 0.0024993115;
    *(float *)(this + 0x340) = 0.0024993115;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjVp70::init() failed.");
  }
}

//======================================================================
// cObjVp70::moveReady
// FO: 0x00514FC0 | RVA: 0x00515BC0 | VA: 0x00915BC0 | address: VERIFIED
// 1.1.0 FO: 0x00516230 | RVA: 0x00516E30 | VA: 0x00916E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjVp70::moveReady(int this)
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
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x39]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    *(uint8_t *)(this + 0x353) = 1;
  }
}

//======================================================================
// cObjVp70::moveReload
// FO: 0x00515040 | RVA: 0x00515C40 | VA: 0x00915C40 | address: VERIFIED
// 1.1.0 FO: 0x005162B0 | RVA: 0x00516EB0 | VA: 0x00916EB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjVp70::moveReload(int this)
{
  bool flag;
  int weapon_lv_reload;
  int v4;
  uint16_t *mot;
  uint32_t *pWep;
  uint32_t v7;
  int v8;
  uint16_t call_no;
  cParts *PartsPtr;
  bool result;

  if ( *(uint8_t *)(this + 0x353) )
    goto LABEL_20;
  flag = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( flag )
  {
    v8 = weapon_lv_reload - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
        goto LABEL_14;
      }
      pWep = pG->pWep_44;
      v7 = pWep[0x25];
    }
    else
    {
      pWep = pG->pWep_44;
      v7 = pWep[0x28];
    }
LABEL_13:
    mot = (uint16_t *)((char *)pWep + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44;
    v7 = pWep[0x2C];
    goto LABEL_13;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x26]);
LABEL_14:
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
    call_no = 0x16;
  }
  PartsPtr = cModel::getPartsPtr((cModel *)this, 0);
  *(uint32_t *)(this + 0x358) = SndCall(2u, call_no, &PartsPtr->world_70, 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
LABEL_20:
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_7327D0[pG->weapon_lv_reload_4FCA]);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjVp70::setCartridge
// FO: 0x005151B0 | RVA: 0x00515DB0 | VA: 0x00915DB0 | address: VERIFIED
// 1.1.0 FO: 0x00516420 | RVA: 0x00517020 | VA: 0x00917020 | code: same
// called by: cObjVp70::moveFire
//======================================================================
void cObjVp70::setCartridge()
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[7]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[8]),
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
// cObjVp70::setMotion
// FO: 0x00515330 | RVA: 0x00515F30 | VA: 0x00915F30 | address: VERIFIED
// 1.1.0 FO: 0x005165A0 | RVA: 0x005171A0 | VA: 0x009171A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjVp70::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  player->m_MotTbl_46C[1] = 0;
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  player->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  player->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  player->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  player->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x41];
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x42];
  player->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x45];
  player->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x46];
  player->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  player->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x47];
  player->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x48];
  player->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x43];
  player->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x44];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjVp70::setHand
// FO: 0x00515640 | RVA: 0x00516240 | VA: 0x00916240 | address: VERIFIED
// 1.1.0 FO: 0x005168B0 | RVA: 0x005174B0 | VA: 0x009174B0 | code: same
// called by: nobody found
//======================================================================
int cObjVp70::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, int))player->setLeftHand)(player, 4);
}

//======================================================================
// cObjVp70::moveFire
// FO: 0x00515690 | RVA: 0x00516290 | VA: 0x00916290 | address: VERIFIED
// 1.1.0 FO: 0x00516900 | RVA: 0x00517500 | VA: 0x00917500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjVp70::moveFire(cModel *this)
{
  uint16_t *pMot;

  if ( !*((uint8_t *)this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x35]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x37]);
    MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x4Eu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjVp70::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    *((uint8_t *)this + 0x353) = 1;
  }
}

//======================================================================
// cObjVp70::cObjVp70_1
// FO: 0x00515790 | RVA: 0x00516390 | VA: 0x00916390 | address: VERIFIED
// 1.1.0 FO: 0x00516A00 | RVA: 0x00517600 | VA: 0x00917600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjVp70::cObjVp70_1(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjVp70::`vftable';
  return this;
}

//======================================================================
// cObjVp70::cObjVp70_dtor_0
// FO: 0x005157B0 | RVA: 0x005163B0 | VA: 0x009163B0 | address: VERIFIED
// 1.1.0 FO: 0x00516A20 | RVA: 0x00517620 | VA: 0x00917620 | code: same
// GameCube name: cObjVp70::~cObjVp70
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjVp70::cObjVp70_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjVp70::cObjVp70_dtor
// FO: 0x005157D0 | RVA: 0x005163D0 | VA: 0x009163D0 | address: VERIFIED
// 1.1.0 FO: 0x00516A40 | RVA: 0x00517640 | VA: 0x00917640 | code: same
// GameCube name: cObjVp70::~cObjVp70
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjVp70::cObjVp70_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjVp70::cObjVp70
// FO: 0x005157F0 | RVA: 0x005163F0 | VA: 0x009163F0 | address: VERIFIED
// 1.1.0 FO: 0x00516A60 | RVA: 0x00517660 | VA: 0x00917660 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjVp70::cObjVp70(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjVp70::`vftable';
  return wepObj;
}

//======================================================================
// ObjVp70_init
// FO: 0x00515820 | RVA: 0x00516420 | VA: 0x00916420 | address: VERIFIED
// 1.1.0 FO: 0x00516A90 | RVA: 0x00517690 | VA: 0x00917690 | code: same
// address taken by: prologPl_wep17
//======================================================================
void ObjVp70_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjVp70::`vftable';
  }
}

