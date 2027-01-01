// wep01/objFn57.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00527C40 .. 0x00528670

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_73316C[5] = { 31.0, 26.0, 17.0, 0.0, 0.0 }; // weak | EXE VA 0x00B31D0C (1.1.0: 0x00B3316C) VERIFIED

//======================================================================
// cObjFn57::init
// FO: 0x00527C40 | RVA: 0x00528840 | VA: 0x00928840 | address: VERIFIED
// 1.1.0 FO: 0x00528EB0 | RVA: 0x00529AB0 | VA: 0x00929AB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjFn57::init(int this, cModel *model)
{
  GLOBAL_WK *game;
  cModelData *bin_addr;
  uint32_t *pWep;
  uint32_t v6;
  cParts *PartsPtr;
  int v8;
  Vec vec2;
  Vec vec3;

  game = pG;
  bin_addr = 0;
  if ( pG->weapon_type_4FC1 )
  {
    if ( pG->weapon_type_4FC1 != 1 )
      goto LABEL_6;
    *(uint16_t *)(this + 0x350) = 0x21;
    game = pG;
    pWep = pG->pWep_44;
    v6 = pWep[7];
  }
  else
  {
    *(uint16_t *)(this + 0x350) = 0x21;
    game = pG;
    pWep = pG->pWep_44;
    v6 = pWep[6];
  }
  bin_addr = (cModelData *)((char *)pWep + v6);
LABEL_6:
  if ( cModel::modelInit((cModel *)this, bin_addr, (uint32_t)game->pWep_44 + game->pWep_44[5]) )
  {
    cAtariInfo::init0((cAtariInfo *)(this + 0x2B4), 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    *(uint16_t *)(this + 0x2CE) &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(model, 0xA);
    v8 = *(uint32_t *)(this + 0xF4);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    *(uint32_t *)(v8 + 0x6C) = PartsPtr;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &vec2, &vec3, 1u);
    *(uint32_t *)(this + 0x34C) = model;
    *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x34];
    *(uint32_t *)(this + 0x330) = (char *)pG->pWep_44 + pG->pWep_44[0x39];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(uint16_t *)(this + 0x344) = 0xC0E;
    *(uint8_t *)(this + 0x346) = 0xA;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjFn57::init() failed.");
  }
}

//======================================================================
// cObjFn57::moveReload
// FO: 0x00527E60 | RVA: 0x00528A60 | VA: 0x00928A60 | address: VERIFIED
// 1.1.0 FO: 0x005290D0 | RVA: 0x00529CD0 | VA: 0x00929CD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjFn57::moveReload(int this)
{
  bool flag;
  int weapon_lv_reload;
  int v4;
  uint16_t *mot;
  uint32_t *pWep;
  uint32_t v7;
  int v8;
  uint16_t call_no;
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
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]);
        goto LABEL_14;
      }
      pWep = pG->pWep_44;
      v7 = pWep[0x33];
    }
    else
    {
      pWep = pG->pWep_44;
      v7 = pWep[0x3A];
    }
LABEL_13:
    mot = (uint16_t *)((char *)pWep + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44;
    v7 = pWep[0x3D];
    goto LABEL_13;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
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
  *(uint32_t *)(this + 0x358) = SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint8_t *)(this + 0x353) = 1;
LABEL_20:
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_73316C[pG->weapon_lv_reload_4FCA]);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjFn57::setCartridge
// FO: 0x00527FC0 | RVA: 0x00528BC0 | VA: 0x00928BC0 | address: VERIFIED
// 1.1.0 FO: 0x00529230 | RVA: 0x00529E30 | VA: 0x00929E30 | code: same
// called by: cObjFn57::moveFire
//======================================================================
void cObjFn57::setCartridge()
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
// cObjFn57::setMotion
// FO: 0x00528140 | RVA: 0x00528D40 | VA: 0x00928D40 | address: VERIFIED
// 1.1.0 FO: 0x005293B0 | RVA: 0x00529FB0 | VA: 0x00929FB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjFn57::setMotion(void *this, cPlayer *player)
{
  *player->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  player->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  player->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  player->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  player->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  player->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  player->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  player->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  player->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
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
  cPlBody::initWepHand(player->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xA]);
  player->setRightHand(player, 1);
  player->setLeftHand(player, 4);
}

//======================================================================
// cObjFn57::moveFire
// FO: 0x00528490 | RVA: 0x00529090 | VA: 0x00929090 | address: VERIFIED
// 1.1.0 FO: 0x00529700 | RVA: 0x0052A300 | VA: 0x0092A300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cObjFn57::moveFire(int this)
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
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x38u, pG->weapon_type_4FC1 != 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjFn57::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    *(uint8_t *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(uint16_t *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjFn57::cObjFn57_0
// FO: 0x005285E0 | RVA: 0x005291E0 | VA: 0x009291E0 | address: VERIFIED
// 1.1.0 FO: 0x00529850 | RVA: 0x0052A450 | VA: 0x0092A450 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjFn57::cObjFn57_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjFn57::`vftable';
  return this;
}

//======================================================================
// cObjFn57::cObjFn57_dtor_0
// FO: 0x00528600 | RVA: 0x00529200 | VA: 0x00929200 | address: VERIFIED
// 1.1.0 FO: 0x00529870 | RVA: 0x0052A470 | VA: 0x0092A470 | code: same
// GameCube name: cObjFn57::~cObjFn57
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjFn57::cObjFn57_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjFn57::cObjFn57
// FO: 0x00528620 | RVA: 0x00529220 | VA: 0x00929220 | address: VERIFIED
// 1.1.0 FO: 0x00529890 | RVA: 0x0052A490 | VA: 0x0092A490 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjFn57::cObjFn57(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjFn57::`vftable';
  return wepObj;
}

//======================================================================
// cObjFn57::cObjFn57_dtor
// FO: 0x00528650 | RVA: 0x00529250 | VA: 0x00929250 | address: VERIFIED
// 1.1.0 FO: 0x005298C0 | RVA: 0x0052A4C0 | VA: 0x0092A4C0 | code: same
// GameCube name: cObjFn57::~cObjFn57
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjFn57::cObjFn57_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjFn57_init
// FO: 0x00528670 | RVA: 0x00529270 | VA: 0x00929270 | address: VERIFIED
// 1.1.0 FO: 0x005298E0 | RVA: 0x0052A4E0 | VA: 0x0092A4E0 | code: same
// address taken by: prologPl_wep01
//======================================================================
void ObjFn57_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjFn57::`vftable';
  }
}

