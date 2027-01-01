// wep38/wep38.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0050CD30 .. 0x0050D930

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_731E54[4] = { 31.0, 26.0, 17.0, 0.0 }; // weak | EXE VA 0x00B309F4 (1.1.0: 0x00B31E54) VERIFIED

//======================================================================
// cObjRugerWep38::init
// FO: 0x0050CD30 | RVA: 0x0050D930 | VA: 0x0090D930 | address: VERIFIED
// 1.1.0 FO: 0x0050DFA0 | RVA: 0x0050EBA0 | VA: 0x0090EBA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRugerWep38::init(cObjRugerWep38 *this, cModel *pMod)
{
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pMod, 0xA);
    this->childParts_F4->pos_94.x = 22.5;
    this->childParts_F4->pos_94.y = 0.0;
    this->childParts_F4->pos_94.z = -5.0;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->m_pParent_34C = pMod;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
    this->motionData_330 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    *(_WORD *)this->shotFrame_344 = 0xE10;
    this->shotFrame_344[2] = 0xC;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjRugerWep38::moveReload
// FO: 0x0050CF40 | RVA: 0x0050DB40 | VA: 0x0090DB40 | address: VERIFIED
// 1.1.0 FO: 0x0050E1B0 | RVA: 0x0050EDB0 | VA: 0x0090EDB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRugerWep38::moveReload(cObjRugerWep38 *this)
{
  uint16_t *v2; // esi
  bool v3; // zf
  int weapon_lv_reload_4FCA; // eax
  uint16_t v5; // ax

  v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3D]);
  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_731E54[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
  }
  else
  {
    v3 = cItemMgr::bulletNum(&ItemMgr) == 0;
    weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
    if ( v3 )
    {
      if ( weapon_lv_reload_4FCA == 1 )
        v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
    }
    else if ( weapon_lv_reload_4FCA == 1 )
    {
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3D]);
    }
    cModel::motionSet(this, v2, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    if ( pG->weapon_lv_reload_4FCA == 1 )
    {
      v5 = 0x20;
    }
    else if ( pG->weapon_lv_reload_4FCA == 2 )
    {
      v5 = 0x21;
    }
    else
    {
      v5 = 0x16;
    }
    this->m_StopSeId_358 = SndCall(2u, v5, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
    this->r_no_1_353 = 1;
  }
}
// 731E54: using guessed type float flt_731E54[4];

//======================================================================
// cObjRugerWep38::setCartridge
// FO: 0x0050D070 | RVA: 0x0050DC70 | VA: 0x0090DC70 | address: VERIFIED
// 1.1.0 FO: 0x0050E2E0 | RVA: 0x0050EEE0 | VA: 0x0090EEE0 | code: same
// called by: cObjRugerWep38::moveFire
//======================================================================
void __thiscall cObjRugerWep38::setCartridge(cObjRugerWep38 *this)
{
  float *v1; // esi
  cWepItem *v2; // eax
  cWepItem *v3; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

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
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
  v2 = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[9]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x1E,
         3u);
  v3 = v2;
  if ( v2 )
  {
    Obj10SetEst(v2, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v3->type_101 = 1;
  }
}

//======================================================================
// cObjRugerWep38::setMotion
// FO: 0x0050D1F0 | RVA: 0x0050DDF0 | VA: 0x0090DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0050E460 | RVA: 0x0050F060 | VA: 0x0090F060 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRugerWep38::setMotion(cObjRugerWep38 *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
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
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5E];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x32];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  this->setHand(this);
}

//======================================================================
// cObjRugerWep38::setHand
// FO: 0x0050D4F0 | RVA: 0x0050E0F0 | VA: 0x0090E0F0 | address: VERIFIED
// 1.1.0 FO: 0x0050E760 | RVA: 0x0050F360 | VA: 0x0090F360 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRugerWep38::setHand(cObjRugerWep38 *this)
{
  uint8_t plCostume_4FC9; // cl
  cPlayer *v2; // esi
  uint32_t *pWep_44; // ecx
  uint32_t v4; // edx
  bool v5; // zf

  plCostume_4FC9 = pG->plCostume_4FC9;
  v2 = pPL;
  if ( plCostume_4FC9 == 3 )
  {
    pWep_44 = pG->pWep_44;
    v4 = pWep_44[0x47];
  }
  else
  {
    v5 = plCostume_4FC9 == 1;
    pWep_44 = pG->pWep_44;
    if ( v5 )
      v4 = pWep_44[0x46];
    else
      v4 = pWep_44[0xA];
  }
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep_44 + v4);
  v2->setRightHand(v2, 1);
  v2->setLeftHand(v2, 4);
}

//======================================================================
// epilogPl_wep38
// FO: 0x0050D570 | RVA: 0x0050E170 | VA: 0x0090E170 | address: VERIFIED
// 1.1.0 FO: 0x0050E7E0 | RVA: 0x0050F3E0 | VA: 0x0090F3E0 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep38()
{
  ObjInitFunc[0x21] = 0;
}

//======================================================================
// cObjRugerWep38::moveFire
// FO: 0x0050D590 | RVA: 0x0050E190 | VA: 0x0090E190 | address: VERIFIED
// 1.1.0 FO: 0x0050E800 | RVA: 0x0050F400 | VA: 0x0090F400 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRugerWep38::moveFire(cObjRugerWep38 *this)
{
  uint16_t *v2; // eax

  if ( !this->r_no_1_353 )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x34]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x39]);
    MotionSetCore(this, &this->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    if ( pG->weapon_type_4FC1 == 1 )
    {
      SndCall(2u, 0x15u, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 0x1Au, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 0x1Cu, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 0x19u, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 0x1Bu, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 0x1Du, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
      SndCall(2u, 0x18u, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
    }
    else
    {
      SndCall(2u, 0, &this->pos_94, 0, 0, 0);
      SndCall(2u, 2u, &this->pos_94, 0, 0, 0);
      pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    }
    if ( pG->weapon_type_4FC1 )
    {
      if ( pG->weapon_type_4FC1 == 1 )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x38u, 1u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    }
    else
    {
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x38u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    }
    cObjRugerWep38::setCartridge(this);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    this->r_no_1_353 = 1;
  }
  if ( MotionGetState(this) )
    *(_WORD *)&this->r_no_0_352 = 0;
}

//======================================================================
// Wep38_init
// FO: 0x0050D7F0 | RVA: 0x0050E3F0 | VA: 0x0090E3F0 | address: VERIFIED
// 1.1.0 FO: 0x0050EA60 | RVA: 0x0050F660 | VA: 0x0090F660 | code: same
// address taken by: prologPl_wep38
//======================================================================
void __cdecl Wep38_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x21);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x38u, ESP_DATALOAD_MULTI_ERROR);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep38_init() cObjWep CREATE FAILED");
  }
}
// 50F660: could not find valid save-restore pair for edi

//======================================================================
// cObjRugerWep38::cObjRugerWep38_0
// FO: 0x0050D870 | RVA: 0x0050E470 | VA: 0x0090E470 | address: VERIFIED
// 1.1.0 FO: 0x0050EAE0 | RVA: 0x0050F6E0 | VA: 0x0090F6E0 | code: same
// called by: nobody found
//======================================================================
cObjRugerWep38 *__thiscall cObjRugerWep38::cObjRugerWep38_0(cObjRugerWep38 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjRugerWep38::`vftable';
  return this;
}

//======================================================================
// cObjRugerWep38::cObjRugerWep38_dtor_0
// FO: 0x0050D890 | RVA: 0x0050E490 | VA: 0x0090E490 | address: VERIFIED
// 1.1.0 FO: 0x0050EB00 | RVA: 0x0050F700 | VA: 0x0090F700 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRugerWep38::cObjRugerWep38_dtor_0(cObjRugerWep38 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjRugerWep38::cObjRugerWep38_dtor
// FO: 0x0050D8B0 | RVA: 0x0050E4B0 | VA: 0x0090E4B0 | address: VERIFIED
// 1.1.0 FO: 0x0050EB20 | RVA: 0x0050F720 | VA: 0x0090F720 | code: same
// called by: nobody found
//======================================================================
cObjRugerWep38 *__thiscall cObjRugerWep38::cObjRugerWep38_dtor(cObjRugerWep38 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjRugerWep38::cObjRugerWep38
// FO: 0x0050D8D0 | RVA: 0x0050E4D0 | VA: 0x0090E4D0 | address: VERIFIED
// 1.1.0 FO: 0x0050EB40 | RVA: 0x0050F740 | VA: 0x0090F740 | code: same
// called by: nobody found
//======================================================================
cObjRugerWep38 *__stdcall cObjRugerWep38::cObjRugerWep38(cObjRugerWep38 *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjRugerWep38::`vftable';
  return a1;
}

//======================================================================
// ObjRugerWep38_init
// FO: 0x0050D900 | RVA: 0x0050E500 | VA: 0x0090E500 | address: VERIFIED
// 1.1.0 FO: 0x0050EB70 | RVA: 0x0050F770 | VA: 0x0090F770 | code: same
// address taken by: prologPl_wep38
//======================================================================
void __cdecl ObjRugerWep38_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjRugerWep38::`vftable';
  }
}

//======================================================================
// prologPl_wep38
// FO: 0x0050D930 | RVA: 0x0050E530 | VA: 0x0090E530 | address: VERIFIED
// 1.1.0 FO: 0x0050EBA0 | RVA: 0x0050F7A0 | VA: 0x0090F7A0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep38()
{
  WeaponInitFunc = Wep38_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x21] = ObjRugerWep38_init;
}

