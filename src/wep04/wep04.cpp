// wep04/wep04.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x005015E0 .. 0x00526D60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_732FE8[4] = { 32.0, 27.0, 17.0, 0.0 }; // weak | EXE VA 0x00B31B88 (1.1.0: 0x00B32FE8) VERIFIED

//======================================================================
// cObjXd9::cObjXd9
// FO: 0x005015E0 | RVA: 0x005021E0 | VA: 0x009021E0 | address: VERIFIED
// 1.1.0 FO: 0x00502850 | RVA: 0x00503450 | VA: 0x00903450 | code: same
// called by: nobody found
//======================================================================
cObjXd9 *__thiscall cObjXd9::cObjXd9(cObjXd9 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjXd9::`vftable';
  return this;
}

//======================================================================
// cObjXd9::cObjXd9_dtor_0
// FO: 0x00501650 | RVA: 0x00502250 | VA: 0x00902250 | address: VERIFIED
// 1.1.0 FO: 0x005028C0 | RVA: 0x005034C0 | VA: 0x009034C0 | code: same
// GameCube name: cObjXd9::~cObjXd9
// called by: nobody found
//======================================================================
void __thiscall cObjXd9::cObjXd9_dtor_0(cObjXd9 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjXd9::cObjXd9_dtor
// FO: 0x00501670 | RVA: 0x00502270 | VA: 0x00902270 | address: VERIFIED
// 1.1.0 FO: 0x005028E0 | RVA: 0x005034E0 | VA: 0x009034E0 | code: same
// GameCube name: cObjXd9::~cObjXd9
// called by: nobody found
//======================================================================
cObjXd9 *__thiscall cObjXd9::cObjXd9_dtor(cObjXd9 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjXd9Wep04::init
// FO: 0x005261A0 | RVA: 0x00526DA0 | VA: 0x00926DA0 | address: VERIFIED
// 1.1.0 FO: 0x00527410 | RVA: 0x00528010 | VA: 0x00928010 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjXd9Wep04::init(cObjXd9Wep04 *this, cModel *pMod)
{
  cModelData *v3; // eax
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // ecx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( pG->weapon_type_4FC1 == 1 )
    v3 = (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[7]);
  else
    v3 = (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]);
  this->itemId_350 = 0x27;
  if ( cModel::modelInit(this, v3, (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pMod, 0xA);
    childParts_F4 = this->childParts_F4;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    childParts_F4->pParent_6C = PartsPtr;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->m_pParent_34C = pMod;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x34]);
    this->motionData_330 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x39]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    *(_DWORD *)this->shotFrame_344 = 0x8080C0E;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjXd9Wep04::moveReload
// FO: 0x00526350 | RVA: 0x00526F50 | VA: 0x00926F50 | address: VERIFIED
// 1.1.0 FO: 0x005275C0 | RVA: 0x005281C0 | VA: 0x009281C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjXd9Wep04::moveReload(cObjXd9Wep04 *this)
{
  bool v2; // zf
  int weapon_lv_reload_4FCA; // eax
  int v4; // eax
  uint16_t *v5; // eax
  uint32_t v6; // eax
  int v7; // eax
  uint16_t v8; // ax

  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_732FE8[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
    return;
  }
  v2 = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
  if ( v2 )
  {
    v7 = weapon_lv_reload_4FCA - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]);
        goto LABEL_16;
      }
      v6 = pG->pWep_44[0x33];
    }
    else
    {
      v6 = pG->pWep_44[0x3A];
    }
LABEL_15:
    v5 = (uint16_t *)((char *)pG->pWep_44 + v6);
    goto LABEL_16;
  }
  v4 = weapon_lv_reload_4FCA - 1;
  if ( !v4 )
  {
    v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
    goto LABEL_16;
  }
  if ( v4 == 1 )
  {
    v6 = pG->pWep_44[0x3D];
    goto LABEL_15;
  }
  v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
LABEL_16:
  cModel::motionSet(this, v5, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    v8 = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    v8 = 0x21;
  }
  else
  {
    v8 = 0x16;
  }
  this->m_StopSeId_358 = SndCall(2u, v8, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
  this->r_no_1_353 = 1;
}
// 732FE8: using guessed type float flt_732FE8[4];

//======================================================================
// cObjXd9Wep04::setCartridge
// FO: 0x005264B0 | RVA: 0x005270B0 | VA: 0x009270B0 | address: VERIFIED
// 1.1.0 FO: 0x00527720 | RVA: 0x00528320 | VA: 0x00928320 | code: same
// called by: cObjXd9Wep04::moveFire
//======================================================================
void __thiscall cObjXd9Wep04::setCartridge(cObjXd9Wep04 *this)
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
// cObjXd9Wep04::setMotion
// FO: 0x00526630 | RVA: 0x00527230 | VA: 0x00927230 | address: VERIFIED
// 1.1.0 FO: 0x005278A0 | RVA: 0x005284A0 | VA: 0x009284A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjXd9Wep04::setMotion(cObjXd9Wep04 *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  pEm->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  pEm->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  this->setHand(this);
}

//======================================================================
// cObjXd9Wep04::setHand
// FO: 0x00526990 | RVA: 0x00527590 | VA: 0x00927590 | address: VERIFIED
// 1.1.0 FO: 0x00527C00 | RVA: 0x00528800 | VA: 0x00928800 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjXd9Wep04::setHand(cObjXd9Wep04 *this)
{
  cPlayer *v1; // esi

  v1 = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xA]);
  v1->setRightHand(v1, 1);
  v1->setLeftHand(v1, 4);
}

//======================================================================
// epilogPl_wep04
// FO: 0x005269E0 | RVA: 0x005275E0 | VA: 0x009275E0 | address: VERIFIED
// 1.1.0 FO: 0x00527C50 | RVA: 0x00528850 | VA: 0x00928850 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep04()
{
  ObjInitFunc[0x33] = 0;
}

//======================================================================
// cObjXd9Wep04::moveFire
// FO: 0x00526A00 | RVA: 0x00527600 | VA: 0x00927600 | address: VERIFIED
// 1.1.0 FO: 0x00527C70 | RVA: 0x00528870 | VA: 0x00928870 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjXd9Wep04::moveFire(cObjXd9Wep04 *this)
{
  bool v2; // zf
  int weapon_type_4FC1; // eax
  uint16_t *v4; // eax
  uint32_t *pWep_44; // edx
  uint32_t v6; // eax

  if ( !this->r_no_1_353 )
  {
    v2 = cItemMgr::bulletNum(&ItemMgr) == 0;
    weapon_type_4FC1 = pG->weapon_type_4FC1;
    if ( v2 )
    {
      if ( weapon_type_4FC1 != 1 )
      {
        v4 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x37]);
        goto LABEL_12;
      }
      pWep_44 = pG->pWep_44;
      v6 = pWep_44[0x38];
    }
    else
    {
      if ( weapon_type_4FC1 != 1 )
      {
        v4 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
LABEL_12:
        MotionSetCore(this, &this->Motion_1D8, v4, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
        SndCall(2u, 2u, &this->pos_94, 0, 0, 0);
        SndCall(2u, 4u, &this->pos_94, 0, 0, 0);
        SndCall(2u, 0, &this->pos_94, 0, 0, 0);
        pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x3Bu, pG->weapon_type_4FC1 == 1, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
        cObjXd9Wep04::setCartridge(this);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
        this->r_no_1_353 = 1;
        return;
      }
      pWep_44 = pG->pWep_44;
      v6 = pWep_44[0x35];
    }
    v4 = (uint16_t *)((char *)pWep_44 + v6);
    goto LABEL_12;
  }
  if ( MotionGetState(this) )
    *(_WORD *)&this->r_no_0_352 = 0;
}

//======================================================================
// noxref_528A20
// FO: 0x00526BB0 | RVA: 0x005277B0 | VA: 0x009277B0 | address: VERIFIED
// 1.1.0 FO: 0x00527E20 | RVA: 0x00528A20 | VA: 0x00928A20 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_528A20(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x33);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// cObjXd9Wep04::cObjXd9Wep04_0
// FO: 0x00526BE0 | RVA: 0x005277E0 | VA: 0x009277E0 | address: VERIFIED
// 1.1.0 FO: 0x00527E50 | RVA: 0x00528A50 | VA: 0x00928A50 | code: same
// called by: nobody found
//======================================================================
cObjXd9Wep04 *__thiscall cObjXd9Wep04::cObjXd9Wep04_0(cObjXd9Wep04 *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjXd9Wep04::`vftable';
  return this;
}

//======================================================================
// cObjXd9Wep04::cObjXd9Wep04_dtor_0
// FO: 0x00526C00 | RVA: 0x00527800 | VA: 0x00927800 | address: VERIFIED
// 1.1.0 FO: 0x00527E70 | RVA: 0x00528A70 | VA: 0x00928A70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjXd9Wep04::cObjXd9Wep04_dtor_0(cObjXd9Wep04 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjXd9Wep04::cObjXd9Wep04_dtor
// FO: 0x00526C20 | RVA: 0x00527820 | VA: 0x00927820 | address: VERIFIED
// 1.1.0 FO: 0x00527E90 | RVA: 0x00528A90 | VA: 0x00928A90 | code: same
// called by: nobody found
//======================================================================
cObjXd9Wep04 *__thiscall cObjXd9Wep04::cObjXd9Wep04_dtor(cObjXd9Wep04 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// Wep04_init
// FO: 0x00526C40 | RVA: 0x00527840 | VA: 0x00927840 | address: VERIFIED
// 1.1.0 FO: 0x00527EB0 | RVA: 0x00528AB0 | VA: 0x00928AB0 | code: same
// address taken by: prologPl_wep04
//======================================================================
void __cdecl Wep04_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x33);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x3Bu, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjXd9Wep04::cObjXd9Wep04
// FO: 0x00526CB0 | RVA: 0x005278B0 | VA: 0x009278B0 | address: VERIFIED
// 1.1.0 FO: 0x00527F20 | RVA: 0x00528B20 | VA: 0x00928B20 | code: same
// called by: nobody found
//======================================================================
cObjXd9Wep04 *__stdcall cObjXd9Wep04::cObjXd9Wep04(cObjXd9Wep04 *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjXd9Wep04::`vftable';
  return a1;
}

//======================================================================
// ObjXd9Wep04_init
// FO: 0x00526CE0 | RVA: 0x005278E0 | VA: 0x009278E0 | address: VERIFIED
// 1.1.0 FO: 0x00527F50 | RVA: 0x00528B50 | VA: 0x00928B50 | code: same
// address taken by: prologPl_wep04
//======================================================================
void __cdecl ObjXd9Wep04_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjXd9Wep04::`vftable';
  }
}

//======================================================================
// prologPl_wep04
// FO: 0x00526D10 | RVA: 0x00527910 | VA: 0x00927910 | address: VERIFIED
// 1.1.0 FO: 0x00527F80 | RVA: 0x00528B80 | VA: 0x00928B80 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep04()
{
  WeaponInitFunc = Wep04_init;
  WeaponMoveFunc = PlHandgunMove;
  ObjInitFunc[0x33] = ObjXd9Wep04_init;
}

//======================================================================
// prologPl_wep03_unused
// FO: 0x00526D60 | RVA: 0x00527960 | VA: 0x00927960 | address: VERIFIED
// 1.1.0 FO: 0x00527FD0 | RVA: 0x00528BD0 | VA: 0x00928BD0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep03_unused()
{
  WeaponInitFunc = Wep03_init_nullsub;
  WeaponMoveFunc = Wep03_move_nullsub;
  ObjInitFunc[0x27] = ObjMauser_init;
}

