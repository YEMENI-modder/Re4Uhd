// wep_uhd/objTompsonAda.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x00506FA0 .. 0x00507960

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7314AC[4] = { 40.0, 34.0, 28.0, 0.0 }; // weak | EXE VA 0x00B3004C (1.1.0: 0x00B314AC) VERIFIED

//======================================================================
// cObjTompsonAda::init
// FO: 0x00506FA0 | RVA: 0x00507BA0 | VA: 0x00907BA0 | address: VERIFIED
// 1.1.0 FO: 0x00508210 | RVA: 0x00508E10 | VA: 0x00908E10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjTompsonAda::init(cObjTompsonAda *this, cModel *pMod)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pMod, 0xA);
    childParts_F4 = this->childParts_F4;
    a4.x = 0.0;
    a4.y = 0.0;
    childParts_F4->pParent_6C = PartsPtr;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->m_pParent_34C = pMod;
    this->itemId_350 = 0x34;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjTompsonAda::init() failed.");
  }
}

//======================================================================
// cObjTompsonAda::moveReload
// FO: 0x00507100 | RVA: 0x00507D00 | VA: 0x00907D00 | address: VERIFIED
// 1.1.0 FO: 0x00508370 | RVA: 0x00508F70 | VA: 0x00908F70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjTompsonAda::moveReload(cObjTompsonAda *this)
{
  uint32_t *pWep_44; // edx
  uint32_t v3; // eax
  uint16_t *v4; // eax
  uint16_t v5; // ax

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_7314AC[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
    return;
  }
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    pWep_44 = pG->pWep_44;
    v3 = pWep_44[0x2B];
    goto LABEL_9;
  }
  if ( pG->weapon_lv_reload_4FCA != 2 )
  {
    pWep_44 = pG->pWep_44;
    v3 = pWep_44[0x28];
LABEL_9:
    v4 = (uint16_t *)((char *)pWep_44 + v3);
    goto LABEL_10;
  }
  v4 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]);
LABEL_10:
  cModel::motionSet(this, v4, 0, 0, (MOTION_FLAGS_mb)1u, 0);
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
    v5 = 2;
  }
  this->m_StopSeId_358 = SndCall(2u, v5, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
  this->r_no_1_353 = 1;
}
// 7314AC: using guessed type float flt_7314AC[4];

//======================================================================
// cObjTompsonAda::setCartridge
// FO: 0x00507220 | RVA: 0x00507E20 | VA: 0x00907E20 | address: VERIFIED
// 1.1.0 FO: 0x00508490 | RVA: 0x00509090 | VA: 0x00909090 | code: same
// called by: cObjTompsonAda::moveFire
//======================================================================
void __thiscall cObjTompsonAda::setCartridge(cObjTompsonAda *this)
{
  float *v1; // esi
  cWepItem *v2; // eax
  cWepItem *v3; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = -216.0;
  v1 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -24.0;
  src.z = 105.9;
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x28,
         3u);
  v3 = v2;
  if ( v2 )
  {
    Obj10SetEst(v2, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v3->type_101 = 1;
  }
}

//======================================================================
// cObjTompsonAda::setMotion
// FO: 0x005073A0 | RVA: 0x00507FA0 | VA: 0x00907FA0 | address: VERIFIED
// 1.1.0 FO: 0x00508610 | RVA: 0x00509210 | VA: 0x00909210 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjTompsonAda::setMotion(cObjTompsonAda *this, cPlayer *pEm)
{
  int plCostume_4FC9; // eax
  uint32_t *pWep_44; // eax
  uint32_t v4; // edx
  bool v5; // zf

  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[1] = 0;
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[0x5D] = 0;
  pEm->m_MotTbl_46C[0x5E] = 0;
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  pEm->m_MotTbl_46C[0x52] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  pEm->m_MotTbl_46C[0x39] = 0;
  pEm->m_MotTbl_46C[0x3A] = 0;
  pEm->m_MotTbl_46C[0x3D] = 0;
  pEm->m_MotTbl_46C[0x41] = 0;
  pEm->m_MotTbl_46C[0x42] = 0;
  pEm->m_MotTbl_46C[0x3F] = 0;
  pEm->m_MotTbl_46C[0x40] = 0;
  plCostume_4FC9 = pG->plCostume_4FC9;
  if ( (_BYTE)plCostume_4FC9 == 3 )
  {
    pWep_44 = pG->pWep_44;
    v4 = pWep_44[0x3B];
  }
  else
  {
    v5 = (_BYTE)plCostume_4FC9 == 1;
    pWep_44 = pG->pWep_44;
    if ( v5 )
      v4 = pWep_44[0x3A];
    else
      v4 = pWep_44[0xC];
  }
  cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pWep_44 + v4);
  pEm->setRightHand(pEm, 1);
  pEm->setLeftHand(pEm, 8);
}

//======================================================================
// cObjTompsonAda::reloadable
// FO: 0x005076A0 | RVA: 0x005082A0 | VA: 0x009082A0 | address: VERIFIED
// 1.1.0 FO: 0x00508910 | RVA: 0x00509510 | VA: 0x00909510 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjTompsonAda::reloadable(cObjTompsonAda *this)
{
  return 0;
}

//======================================================================
// epilogPl_wep49
// FO: 0x005076C0 | RVA: 0x005082C0 | VA: 0x009082C0 | address: VERIFIED
// 1.1.0 FO: 0x00508930 | RVA: 0x00509530 | VA: 0x00909530 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep49()
{
  ObjInitFunc[0x25] = 0;
}

//======================================================================
// cObjTompsonAda::moveFire
// FO: 0x005076E0 | RVA: 0x005082E0 | VA: 0x009082E0 | address: VERIFIED
// 1.1.0 FO: 0x00508950 | RVA: 0x00509550 | VA: 0x00909550 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjTompsonAda::moveFire(cObjTompsonAda *this)
{
  uint16_t *v2; // eax

  if ( !this->r_no_1_353 )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    MotionSetCore(this, &this->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x49u, 0, ESP_CORE_FLAG_NONE, 0, this, 0);
    SndCall(2u, 0, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
    SndCall(2u, 0x15u, &this->pos_94, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    cObjTompsonAda::setCartridge(this);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    this->r_no_1_353 = 1;
  }
}

//======================================================================
// noxref_509670
// FO: 0x00507800 | RVA: 0x00508400 | VA: 0x00908400 | address: VERIFIED
// 1.1.0 FO: 0x00508A70 | RVA: 0x00509670 | VA: 0x00909670 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_509670(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x25);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// cObjTompsonAda::cObjTompsonAda_0
// FO: 0x00507830 | RVA: 0x00508430 | VA: 0x00908430 | address: VERIFIED
// 1.1.0 FO: 0x00508AA0 | RVA: 0x005096A0 | VA: 0x009096A0 | code: same
// called by: nobody found
//======================================================================
cObjTompsonAda *__thiscall cObjTompsonAda::cObjTompsonAda_0(cObjTompsonAda *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjTompsonAda::`vftable';
  return this;
}

//======================================================================
// cObjTompsonAda::cObjTompsonAda_dtor_0
// FO: 0x00507850 | RVA: 0x00508450 | VA: 0x00908450 | address: VERIFIED
// 1.1.0 FO: 0x00508AC0 | RVA: 0x005096C0 | VA: 0x009096C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjTompsonAda::cObjTompsonAda_dtor_0(cObjTompsonAda *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjTompsonAda::cObjTompsonAda_dtor
// FO: 0x00507870 | RVA: 0x00508470 | VA: 0x00908470 | address: VERIFIED
// 1.1.0 FO: 0x00508AE0 | RVA: 0x005096E0 | VA: 0x009096E0 | code: same
// called by: nobody found
//======================================================================
cObjTompsonAda *__thiscall cObjTompsonAda::cObjTompsonAda_dtor(cObjTompsonAda *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// Wep49_init
// FO: 0x00507890 | RVA: 0x00508490 | VA: 0x00908490 | address: VERIFIED
// 1.1.0 FO: 0x00508B00 | RVA: 0x00509700 | VA: 0x00909700 | code: same
// address taken by: prologPl_wep49
//======================================================================
void __cdecl Wep49_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x25);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x49u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjTompsonAda::cObjTompsonAda
// FO: 0x00507900 | RVA: 0x00508500 | VA: 0x00908500 | address: VERIFIED
// 1.1.0 FO: 0x00508B70 | RVA: 0x00509770 | VA: 0x00909770 | code: same
// called by: nobody found
//======================================================================
cObjTompsonAda *__stdcall cObjTompsonAda::cObjTompsonAda(cObjTompsonAda *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjTompsonAda::`vftable';
  return a1;
}

//======================================================================
// ObjTompsonAda_init
// FO: 0x00507930 | RVA: 0x00508530 | VA: 0x00908530 | address: VERIFIED
// 1.1.0 FO: 0x00508BA0 | RVA: 0x005097A0 | VA: 0x009097A0 | code: same
// address taken by: prologPl_wep49
//======================================================================
void __cdecl ObjTompsonAda_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjTompsonAda::`vftable';
  }
}

//======================================================================
// prologPl_wep49
// FO: 0x00507960 | RVA: 0x00508560 | VA: 0x00908560 | address: VERIFIED
// 1.1.0 FO: 0x00508BD0 | RVA: 0x005097D0 | VA: 0x009097D0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep49()
{
  WeaponInitFunc = Wep49_init;
  WeaponMoveFunc = PlMachineMove;
  ObjInitFunc[0x25] = ObjTompsonAda_init;
}

