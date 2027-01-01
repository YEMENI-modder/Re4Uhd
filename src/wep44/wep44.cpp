// wep44/wep44.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x005098B0 .. 0x0050A3B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_731954[4] = { 44.0, 37.0, 22.0, 0.0 }; // weak | EXE VA 0x00B304F4 (1.1.0: 0x00B31954) VERIFIED

//======================================================================
// cObjGovernmentWep44::init
// FO: 0x005098B0 | RVA: 0x0050A4B0 | VA: 0x0090A4B0 | address: VERIFIED
// 1.1.0 FO: 0x0050AB20 | RVA: 0x0050B720 | VA: 0x0090B720 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep44::init(int this, cModel *model)
{
  cParts *PartsPtr;
  int v4;
  Vec vec2;
  Vec vec3;

  *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x34];
  *(uint32_t *)(this + 0x330) = (char *)pG->pWep_44 + pG->pWep_44[0x3A];
  *(uint16_t *)(this + 0x350) = 0x2A;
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
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(uint16_t *)(this + 0x344) = 0x1414;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(uint8_t *)(this + 0x346) = 0x14;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjGovernmentWep44::moveReload
// FO: 0x00509A40 | RVA: 0x0050A640 | VA: 0x0090A640 | address: VERIFIED
// 1.1.0 FO: 0x0050ACB0 | RVA: 0x0050B8B0 | VA: 0x0090B8B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjGovernmentWep44::moveReload(int this)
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
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
        goto LABEL_14;
      }
      pWep = pG->pWep_44;
      v7 = pWep[0x33];
    }
    else
    {
      pWep = pG->pWep_44;
      v7 = pWep[0x3B];
    }
LABEL_13:
    mot = (uint16_t *)((char *)pWep + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3D]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44;
    v7 = pWep[0x3E];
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
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_731954[pG->weapon_lv_reload_4FCA]);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}

//======================================================================
// cObjGovernmentWep44::setCartridge
// FO: 0x00509BA0 | RVA: 0x0050A7A0 | VA: 0x0090A7A0 | address: VERIFIED
// 1.1.0 FO: 0x0050AE10 | RVA: 0x0050BA10 | VA: 0x0090BA10 | code: same
// called by: cObjGovernmentWep44::moveFire
//======================================================================
void cObjGovernmentWep44::setCartridge()
{
  float *v0;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.x = -163.0;
  src.y = -163.0;
  src.z = 100.0;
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0x3F]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0x40]),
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
// cObjGovernmentWep44::setMotion
// FO: 0x00509D20 | RVA: 0x0050A920 | VA: 0x0090A920 | address: VERIFIED
// 1.1.0 FO: 0x0050AF90 | RVA: 0x0050BB90 | VA: 0x0090BB90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep44::setMotion(void *this, cPlayer *player)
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
// cObjGovernmentWep44::setHand
// FO: 0x0050A030 | RVA: 0x0050AC30 | VA: 0x0090AC30 | address: VERIFIED
// 1.1.0 FO: 0x0050B2A0 | RVA: 0x0050BEA0 | VA: 0x0090BEA0 | code: same
// called by: nobody found
//======================================================================
int cObjGovernmentWep44::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[8]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, char *))player->setLeftHand)(player, (char *)pG->pWep_44 + pG->pWep_44[9]);
}

//======================================================================
// epilogPl_wep44
// FO: 0x0050A090 | RVA: 0x0050AC90 | VA: 0x0090AC90 | address: VERIFIED
// 1.1.0 FO: 0x0050B300 | RVA: 0x0050BF00 | VA: 0x0090BF00 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep44()
{
  ObjInitFunc[0x31] = 0;
}

//======================================================================
// cObjGovernmentWep44::moveFire
// FO: 0x0050A0B0 | RVA: 0x0050ACB0 | VA: 0x0090ACB0 | address: VERIFIED
// 1.1.0 FO: 0x0050B320 | RVA: 0x0050BF20 | VA: 0x0090BF20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep44::moveFire(cModel *this)
{
  uint16_t *pMot;

  if ( !*((uint8_t *)this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    else
      pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x35]);
    SndCall(2u, 2u, &this->pos_94, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x3Du, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjGovernmentWep44::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    *((uint8_t *)this + 0x353) = 1;
  }
}

//======================================================================
// cObjGovernment::cObjGovernment
// FO: 0x0050A1C0 | RVA: 0x0050ADC0 | VA: 0x0090ADC0 | address: VERIFIED
// 1.1.0 FO: 0x0050B430 | RVA: 0x0050C030 | VA: 0x0090C030 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGovernment *cObjGovernment::cObjGovernment(cObjGovernment *this)
{
  cObjWep::cObjWep((cObjWep *)this);
  *(uint32_t *)this = &cObjGovernment::`vftable';
  return this;
}

//======================================================================
// cObjGovernment::cObjGovernment_dtor_0
// FO: 0x0050A230 | RVA: 0x0050AE30 | VA: 0x0090AE30 | address: VERIFIED
// 1.1.0 FO: 0x0050B4A0 | RVA: 0x0050C0A0 | VA: 0x0090C0A0 | code: same
// GameCube name: cObjGovernment::~cObjGovernment
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernment::cObjGovernment_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjGovernment::cObjGovernment_dtor
// FO: 0x0050A250 | RVA: 0x0050AE50 | VA: 0x0090AE50 | address: VERIFIED
// 1.1.0 FO: 0x0050B4C0 | RVA: 0x0050C0C0 | VA: 0x0090C0C0 | code: same
// GameCube name: cObjGovernment::~cObjGovernment
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjGovernment::cObjGovernment_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep44_init
// FO: 0x0050A270 | RVA: 0x0050AE70 | VA: 0x0090AE70 | address: VERIFIED
// 1.1.0 FO: 0x0050B4E0 | RVA: 0x0050C0E0 | VA: 0x0090C0E0 | code: same
// address taken by: prologPl_wep44
//======================================================================
void Wep44_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x31);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Du, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep15_init() cObjMagnum CREATE FAILED");
  }
}
// 50C0E0: could not find valid save-restore pair for edi

//======================================================================
// cObjGovernmentWep44::cObjGovernmentWep44_0
// FO: 0x0050A2F0 | RVA: 0x0050AEF0 | VA: 0x0090AEF0 | address: VERIFIED
// 1.1.0 FO: 0x0050B560 | RVA: 0x0050C160 | VA: 0x0090C160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjGovernmentWep44::cObjGovernmentWep44_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjGovernmentWep44::`vftable';
  return this;
}

//======================================================================
// cObjGovernmentWep44::cObjGovernmentWep44_dtor_0
// FO: 0x0050A310 | RVA: 0x0050AF10 | VA: 0x0090AF10 | address: VERIFIED
// 1.1.0 FO: 0x0050B580 | RVA: 0x0050C180 | VA: 0x0090C180 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGovernmentWep44::cObjGovernmentWep44_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjGovernmentWep44::cObjGovernmentWep44_dtor
// FO: 0x0050A330 | RVA: 0x0050AF30 | VA: 0x0090AF30 | address: VERIFIED
// 1.1.0 FO: 0x0050B5A0 | RVA: 0x0050C1A0 | VA: 0x0090C1A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjGovernmentWep44::cObjGovernmentWep44_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGovernmentWep44::cObjGovernmentWep44
// FO: 0x0050A350 | RVA: 0x0050AF50 | VA: 0x0090AF50 | address: VERIFIED
// 1.1.0 FO: 0x0050B5C0 | RVA: 0x0050C1C0 | VA: 0x0090C1C0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjGovernmentWep44::cObjGovernmentWep44(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjGovernmentWep44::`vftable';
  return wepObj;
}

//======================================================================
// ObjGovernmentWep44_init
// FO: 0x0050A380 | RVA: 0x0050AF80 | VA: 0x0090AF80 | address: VERIFIED
// 1.1.0 FO: 0x0050B5F0 | RVA: 0x0050C1F0 | VA: 0x0090C1F0 | code: same
// address taken by: prologPl_wep44
//======================================================================
void ObjGovernmentWep44_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjGovernmentWep44::`vftable';
  }
}

//======================================================================
// prologPl_wep44
// FO: 0x0050A3B0 | RVA: 0x0050AFB0 | VA: 0x0090AFB0 | address: VERIFIED
// 1.1.0 FO: 0x0050B620 | RVA: 0x0050C220 | VA: 0x0090C220 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep44()
{
  WeaponInitFunc = Wep44_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x31] = ObjGovernmentWep44_init;
}

