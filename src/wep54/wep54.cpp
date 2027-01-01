// wep54/wep54.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x00500C80 .. 0x005017F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_731180[4] = { 32.0, 27.0, 17.0, 0.0 }; // weak | EXE VA 0x00B2FD1C (1.1.0: 0x00B31180) VERIFIED

//======================================================================
// cObjXd9Wep54::init
// FO: 0x00500C80 | RVA: 0x00501880 | VA: 0x00901880 | address: VERIFIED
// 1.1.0 FO: 0x00501EF0 | RVA: 0x00502AF0 | VA: 0x00902AF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjXd9Wep54::init(cObjXd9Wep54 *this, cModel *pMod)
{
  cModelData *bin_addr;
  Vec vec2;
  Vec vec3;

  bin_addr = (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]);
  this->itemId_350 = 0x27;
  if ( cModel::modelInit(this, bin_addr, (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pMod, 0xA);
    this->childParts_F4->pos_94.x = 22.5;
    this->childParts_F4->pos_94.y = 0.0;
    this->childParts_F4->pos_94.z = -5.0;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = pMod;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x34]);
    this->motionData_330 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x39]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    *(uint32_t *)this->shotFrame_344 = 0x8080C0E;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjXd9Wep54::moveReload
// FO: 0x00500E50 | RVA: 0x00501A50 | VA: 0x00901A50 | address: VERIFIED
// 1.1.0 FO: 0x005020C0 | RVA: 0x00502CC0 | VA: 0x00902CC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjXd9Wep54::moveReload(cObjXd9Wep54 *this)
{
  bool flag;
  int weapon_lv_reload;
  int v4;
  uint16_t *mot;
  uint32_t pWep;
  int v7;
  uint16_t call_no;

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_731180[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
    return;
  }
  flag = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload = pG->weapon_lv_reload_4FCA;
  if ( flag )
  {
    v7 = weapon_lv_reload - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]);
        goto LABEL_16;
      }
      pWep = pG->pWep_44[0x33];
    }
    else
    {
      pWep = pG->pWep_44[0x3A];
    }
LABEL_15:
    mot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_16;
  }
  v4 = weapon_lv_reload - 1;
  if ( !v4 )
  {
    mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
    goto LABEL_16;
  }
  if ( v4 == 1 )
  {
    pWep = pG->pWep_44[0x3D];
    goto LABEL_15;
  }
  mot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
LABEL_16:
  cModel::motionSet(this, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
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
  this->m_StopSeId_358 = SndCall(2u, call_no, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
  this->r_no_1_353 = 1;
}

//======================================================================
// cObjXd9Wep54::setCartridge
// FO: 0x00500FB0 | RVA: 0x00501BB0 | VA: 0x00901BB0 | address: VERIFIED
// 1.1.0 FO: 0x00502220 | RVA: 0x00502E20 | VA: 0x00902E20 | code: same
// called by: cObjXd9Wep54::moveFire
// call: __thiscall
//======================================================================
void cObjXd9Wep54::setCartridge(cObjXd9Wep54 *this)
{
  float *v1;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -109.0;
  v1 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -22.0;
  src.z = 90.0;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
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
// cObjXd9Wep54::setMotion
// FO: 0x00501130 | RVA: 0x00501D30 | VA: 0x00901D30 | address: VERIFIED
// 1.1.0 FO: 0x005023A0 | RVA: 0x00502FA0 | VA: 0x00902FA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjXd9Wep54::setMotion(cObjXd9Wep54 *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[1] = 0;
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  pEm->m_MotTbl_46C[0x39] = 0;
  pEm->m_MotTbl_46C[0x3A] = 0;
  pEm->m_MotTbl_46C[0x3D] = 0;
  pEm->m_MotTbl_46C[0x41] = 0;
  pEm->m_MotTbl_46C[0x42] = 0;
  pEm->m_MotTbl_46C[0x3F] = 0;
  pEm->m_MotTbl_46C[0x40] = 0;
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  this->setHand(this);
}

//======================================================================
// cObjXd9Wep54::setHand
// FO: 0x00501390 | RVA: 0x00501F90 | VA: 0x00901F90 | address: VERIFIED
// 1.1.0 FO: 0x00502600 | RVA: 0x00503200 | VA: 0x00903200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjXd9Wep54::setHand(cObjXd9Wep54 *this)
{
  uint8_t plCostume;
  cPlayer *player;
  uint32_t *pWep;
  uint32_t v4;
  bool flag;

  plCostume = pG->plCostume_4FC9;
  player = pPL;
  if ( plCostume == 3 )
  {
    pWep = pG->pWep_44;
    v4 = pWep[0x3F];
  }
  else
  {
    flag = plCostume == 1;
    pWep = pG->pWep_44;
    if ( flag )
      v4 = pWep[0x3E];
    else
      v4 = pWep[0xA];
  }
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep + v4);
  player->setRightHand(player, 1);
  player->setLeftHand(player, 4);
}

//======================================================================
// epilogPl_wep54
// FO: 0x00501410 | RVA: 0x00502010 | VA: 0x00902010 | address: VERIFIED
// 1.1.0 FO: 0x00502680 | RVA: 0x00503280 | VA: 0x00903280 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep54()
{
  ObjInitFunc[0x33] = 0;
}

//======================================================================
// cObjXd9Wep54::moveFire
// FO: 0x00501430 | RVA: 0x00502030 | VA: 0x00902030 | address: VERIFIED
// 1.1.0 FO: 0x005026A0 | RVA: 0x005032A0 | VA: 0x009032A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjXd9Wep54::moveFire(cObjXd9Wep54 *this)
{
  bool flag;
  int weapon_type;
  uint16_t *pMot;
  uint32_t *pWep;
  uint32_t v6;

  if ( !this->r_no_1_353 )
  {
    flag = cItemMgr::bulletNum(&ItemMgr) == 0;
    weapon_type = pG->weapon_type_4FC1;
    if ( flag )
    {
      if ( weapon_type != 1 )
      {
        pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x37]);
        goto LABEL_12;
      }
      pWep = pG->pWep_44;
      v6 = pWep[0x38];
    }
    else
    {
      if ( weapon_type != 1 )
      {
        pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
LABEL_12:
        MotionSetCore(this, &this->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
        SndCall(2u, 2u, &this->pos_94, 0, 0, 0);
        SndCall(2u, 4u, &this->pos_94, 0, 0, 0);
        SndCall(2u, 0, &this->pos_94, 0, 0, 0);
        pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x3Bu, pG->weapon_type_4FC1 == 1, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
        cObjXd9Wep54::setCartridge(this);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
        this->r_no_1_353 = 1;
        return;
      }
      pWep = pG->pWep_44;
      v6 = pWep[0x35];
    }
    pMot = (uint16_t *)((char *)pWep + v6);
    goto LABEL_12;
  }
  if ( MotionGetState(this) )
    *(uint16_t *)&this->r_no_0_352 = 0;
}

//======================================================================
// noxref_503500
// FO: 0x00501690 | RVA: 0x00502290 | VA: 0x00902290 | address: VERIFIED
// 1.1.0 FO: 0x00502900 | RVA: 0x00503500 | VA: 0x00903500 | code: same
// called by: nobody found
//======================================================================
cObj *noxref_503500(uint32_t a1)
{
  cObj *Back;

  Back = cManager_cObj_::createBack(&ObjMgr, 0x33);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// cObjXd9Wep54::cObjXd9Wep54_0
// FO: 0x005016C0 | RVA: 0x005022C0 | VA: 0x009022C0 | address: VERIFIED
// 1.1.0 FO: 0x00502930 | RVA: 0x00503530 | VA: 0x00903530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjXd9Wep54 *cObjXd9Wep54::cObjXd9Wep54_0(cObjXd9Wep54 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjXd9Wep54::`vftable';
  return this;
}

//======================================================================
// cObjXd9Wep54::cObjXd9Wep54_dtor_0
// FO: 0x005016E0 | RVA: 0x005022E0 | VA: 0x009022E0 | address: VERIFIED
// 1.1.0 FO: 0x00502950 | RVA: 0x00503550 | VA: 0x00903550 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjXd9Wep54::cObjXd9Wep54_dtor_0(cObjXd9Wep54 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjXd9Wep54::cObjXd9Wep54_dtor
// FO: 0x00501700 | RVA: 0x00502300 | VA: 0x00902300 | address: VERIFIED
// 1.1.0 FO: 0x00502970 | RVA: 0x00503570 | VA: 0x00903570 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjXd9Wep54 *cObjXd9Wep54::cObjXd9Wep54_dtor(cObjXd9Wep54 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// Wep54_init
// FO: 0x00501720 | RVA: 0x00502320 | VA: 0x00902320 | address: VERIFIED
// 1.1.0 FO: 0x00502990 | RVA: 0x00503590 | VA: 0x00903590 | code: same
// address taken by: prologPl_wep54
//======================================================================
void Wep54_init(cPlayer *pEm)
{
  cObjWep *Back;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x33);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Bu, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjXd9Wep54::cObjXd9Wep54
// FO: 0x00501790 | RVA: 0x00502390 | VA: 0x00902390 | address: VERIFIED
// 1.1.0 FO: 0x00502A00 | RVA: 0x00503600 | VA: 0x00903600 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjXd9Wep54 *cObjXd9Wep54::cObjXd9Wep54(cObjXd9Wep54 *objXd9Wep54)
{
  if ( !objXd9Wep54 )
    return 0;
  cObjWep::cObjWep(objXd9Wep54);
  objXd9Wep54->__vftable = &cObjXd9Wep54::`vftable';
  return objXd9Wep54;
}

//======================================================================
// ObjXd9Wep54_init
// FO: 0x005017C0 | RVA: 0x005023C0 | VA: 0x009023C0 | address: VERIFIED
// 1.1.0 FO: 0x00502A30 | RVA: 0x00503630 | VA: 0x00903630 | code: same
// address taken by: prologPl_wep54
//======================================================================
void ObjXd9Wep54_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjXd9Wep54::`vftable';
  }
}

//======================================================================
// prologPl_wep54
// FO: 0x005017F0 | RVA: 0x005023F0 | VA: 0x009023F0 | address: VERIFIED
// 1.1.0 FO: 0x00502A60 | RVA: 0x00503660 | VA: 0x00903660 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep54()
{
  WeaponInitFunc = Wep54_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x33] = ObjXd9Wep54_init;
}

