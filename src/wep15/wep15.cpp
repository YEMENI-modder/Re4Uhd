// wep15/wep15.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00518170 .. 0x00518A10

#include "bio4.h"

//======================================================================
// cObjMagnum::init
// FO: 0x00518170 | RVA: 0x00518D70 | VA: 0x00918D70 | address: VERIFIED
// 1.1.0 FO: 0x005193E0 | RVA: 0x00519FE0 | VA: 0x00919FE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMagnum::init(int this, cModel *model)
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
    *(uint32_t *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x34];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(uint16_t *)(this + 0x344) = 0x2020;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(uint8_t *)(this + 0x346) = 0x20;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjMagnum::init() failed.");
  }
}

//======================================================================
// cObjMagnum::moveFire
// FO: 0x005182E0 | RVA: 0x00518EE0 | VA: 0x00918EE0 | address: VERIFIED
// 1.1.0 FO: 0x00519550 | RVA: 0x0051A150 | VA: 0x0091A150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMagnum::moveFire(cModel *this)
{
  if ( !*((uint8_t *)this + 0x353) )
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    SndCall(2u, 2u, &this->pos_94, 0, 0, 0);
    SndCall(2u, 4u, &this->pos_94, 0, 0, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x4Cu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    *((uint8_t *)this + 0x353) = 1;
  }
}

//======================================================================
// cObjMagnum::moveReload
// FO: 0x005183E0 | RVA: 0x00518FE0 | VA: 0x00918FE0 | address: VERIFIED
// 1.1.0 FO: 0x00519650 | RVA: 0x0051A250 | VA: 0x0091A250 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char cObjMagnum::moveReload(int this)
{
  uint32_t sndCallRet;
  uint32_t pWep;
  uint16_t *mot;
  uint16_t call_no;

  if ( *(uint8_t *)(this + 0x353) )
  {
    LOBYTE(sndCallRet) = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 34.0);
    if ( (uint8_t)sndCallRet )
      LOBYTE(sndCallRet) = cItemMgr::reload(&ItemMgr);
    return sndCallRet;
  }
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    pWep = pG->pWep_44[0x36];
    goto LABEL_9;
  }
  if ( pG->weapon_lv_reload_4FCA != 2 )
  {
    pWep = pG->pWep_44[0x33];
LABEL_9:
    mot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_10;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x35]);
LABEL_10:
  cModel::motionSet((cModel *)this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    call_no = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    call_no = 0x18;
  }
  else
  {
    call_no = 0x16;
  }
  sndCallRet = SndCall(2u, call_no, (Vec *)(*(uint32_t *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(uint32_t *)(this + 0x358) = sndCallRet;
  *(uint8_t *)(this + 0x353) = 1;
  return sndCallRet;
}

//======================================================================
// cObjMagnum::setMotion
// FO: 0x005184F0 | RVA: 0x005190F0 | VA: 0x009190F0 | address: VERIFIED
// 1.1.0 FO: 0x00519760 | RVA: 0x0051A360 | VA: 0x0091A360 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMagnum::setMotion(void *this, cPlayer *player)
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
  player->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  player->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 0x40))(this);
}

//======================================================================
// cObjMagnum::setHand
// FO: 0x00518850 | RVA: 0x00519450 | VA: 0x00919450 | address: VERIFIED
// 1.1.0 FO: 0x00519AC0 | RVA: 0x0051A6C0 | VA: 0x0091A6C0 | code: same
// called by: nobody found
//======================================================================
int cObjMagnum::setHand()
{
  cPlayer *player;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[8]);
  player->setRightHand(player, 1);
  return ((int (__thiscall *)(cPlayer *, char *))player->setLeftHand)(player, (char *)pG->pWep_44 + pG->pWep_44[9]);
}

//======================================================================
// epilogPl_wep15
// FO: 0x005188B0 | RVA: 0x005194B0 | VA: 0x009194B0 | address: VERIFIED
// 1.1.0 FO: 0x00519B20 | RVA: 0x0051A720 | VA: 0x0091A720 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep15()
{
  ObjInitFunc[0x2C] = 0;
}

//======================================================================
// cObjMagnum::cObjMagnum_0
// FO: 0x005188D0 | RVA: 0x005194D0 | VA: 0x009194D0 | address: VERIFIED
// 1.1.0 FO: 0x00519B40 | RVA: 0x0051A740 | VA: 0x0091A740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjWep *cObjMagnum::cObjMagnum_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMagnum::`vftable';
  return this;
}

//======================================================================
// cObjMagnum::cObjMagnum_dtor_0
// FO: 0x005188F0 | RVA: 0x005194F0 | VA: 0x009194F0 | address: VERIFIED
// 1.1.0 FO: 0x00519B60 | RVA: 0x0051A760 | VA: 0x0091A760 | code: same
// GameCube name: cObjMagnum::~cObjMagnum
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMagnum::cObjMagnum_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// Wep15_init
// FO: 0x00518910 | RVA: 0x00519510 | VA: 0x00919510 | address: VERIFIED
// 1.1.0 FO: 0x00519B80 | RVA: 0x0051A780 | VA: 0x0091A780 | code: same
// called by: Wep44_init
// address taken by: prologPl_wep15
//======================================================================
void Wep15_init(cPlayer *pEm)
{
  cObjWep *Back;
  cObjWep *wepObj;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x2C);
  wepObj = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    wepObj->setMotion(wepObj, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x4Cu, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep15_init() cObjMagnum CREATE FAILED");
  }
}
// 51A780: could not find valid save-restore pair for edi

//======================================================================
// cObjMagnum::cObjMagnum
// FO: 0x00518990 | RVA: 0x00519590 | VA: 0x00919590 | address: VERIFIED
// 1.1.0 FO: 0x00519C00 | RVA: 0x0051A800 | VA: 0x0091A800 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cObjMagnum::cObjMagnum(cObjWep *wepObj)
{
  if ( !wepObj )
    return 0;
  cObjWep::cObjWep(wepObj);
  wepObj->__vftable = &cObjMagnum::`vftable';
  return wepObj;
}

//======================================================================
// cObjMagnum::cObjMagnum_dtor
// FO: 0x005189C0 | RVA: 0x005195C0 | VA: 0x009195C0 | address: VERIFIED
// 1.1.0 FO: 0x00519C30 | RVA: 0x0051A830 | VA: 0x0091A830 | code: same
// GameCube name: cObjMagnum::~cObjMagnum
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObjMagnum::cObjMagnum_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjMagnum_init
// FO: 0x005189E0 | RVA: 0x005195E0 | VA: 0x009195E0 | address: VERIFIED
// 1.1.0 FO: 0x00519C50 | RVA: 0x0051A850 | VA: 0x0091A850 | code: same
// address taken by: prologPl_wep15
//======================================================================
void ObjMagnum_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMagnum::`vftable';
  }
}

//======================================================================
// prologPl_wep15
// FO: 0x00518A10 | RVA: 0x00519610 | VA: 0x00919610 | address: VERIFIED
// 1.1.0 FO: 0x00519C80 | RVA: 0x0051A880 | VA: 0x0091A880 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep15()
{
  WeaponInitFunc = Wep15_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x2C] = ObjMagnum_init;
}

