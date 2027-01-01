// wep26/wep26.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00512A00 .. 0x00512F30

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_87D424; // EXE VA 0x00C79BA4 (1.1.0: 0x00C7D424) LIKELY
int dword_87D434; // weak | EXE VA 0x00C79BB4 (1.1.0: 0x00C7D434) VERIFIED

//======================================================================
// cObjKnifeWep26::init
// FO: 0x00512A00 | RVA: 0x00513600 | VA: 0x00913600 | address: VERIFIED
// 1.1.0 FO: 0x00513C70 | RVA: 0x00514870 | VA: 0x00914870 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjKnifeWep26::init(cObjWep *this, int a2)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    childParts_F4 = this->childParts_F4;
    a4.x = 0.0;
    a4.y = 0.0;
    childParts_F4->pParent_6C = PartsPtr;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->m_pParent_34C = pPL;
    cObjWep::resetMotion(this);
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1B]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjKnifeWep26::init() failed.");
  }
}

//======================================================================
// cObjKnifeWep26::setMotion
// FO: 0x00512B40 | RVA: 0x00513740 | VA: 0x00913740 | address: VERIFIED
// 1.1.0 FO: 0x00513DB0 | RVA: 0x005149B0 | VA: 0x009149B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjKnifeWep26::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  a2->m_MotTbl_46C[1] = 0;
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  a2->m_MotTbl_46C[3] = 0;
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  cPlBody::initWepHand(a2->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
  a2->setRightHand(a2, 1);
  a2->setLeftHand(a2, 0);
}

//======================================================================
// cObjKnife::cObjKnife_0
// FO: 0x00512D40 | RVA: 0x00513940 | VA: 0x00913940 | address: VERIFIED
// 1.1.0 FO: 0x00513FB0 | RVA: 0x00514BB0 | VA: 0x00914BB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjKnife::cObjKnife_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjKnife::cObjKnife
// FO: 0x00512D60 | RVA: 0x00513960 | VA: 0x00913960 | address: VERIFIED
// 1.1.0 FO: 0x00513FD0 | RVA: 0x00514BD0 | VA: 0x00914BD0 | code: same
// called by: nobody found
//======================================================================
cObjKnife *__thiscall cObjKnife::cObjKnife(cObjKnife *this)
{
  cObjWep::cObjWep((cObjWep *)this);
  *(_DWORD *)this = &cObjKnife::`vftable';
  return this;
}

//======================================================================
// cObjKnife::cObjKnife_dtor
// FO: 0x00512DB0 | RVA: 0x005139B0 | VA: 0x009139B0 | address: VERIFIED
// 1.1.0 FO: 0x00514020 | RVA: 0x00514C20 | VA: 0x00914C20 | code: same
// GameCube name: cObjKnife::~cObjKnife
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjKnife::cObjKnife_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjKnifeWep26::cObjKnifeWep26_0
// FO: 0x00512DD0 | RVA: 0x005139D0 | VA: 0x009139D0 | address: VERIFIED
// 1.1.0 FO: 0x00514040 | RVA: 0x00514C40 | VA: 0x00914C40 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjKnifeWep26::cObjKnifeWep26_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjKnifeWep26::`vftable';
  return this;
}

//======================================================================
// cObjKnifeWep26::cObjKnifeWep26_dtor_0
// FO: 0x00512DF0 | RVA: 0x005139F0 | VA: 0x009139F0 | address: VERIFIED
// 1.1.0 FO: 0x00514060 | RVA: 0x00514C60 | VA: 0x00914C60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjKnifeWep26::cObjKnifeWep26_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjKnifeWep26::cObjKnifeWep26_dtor
// FO: 0x00512E10 | RVA: 0x00513A10 | VA: 0x00913A10 | address: VERIFIED
// 1.1.0 FO: 0x00514080 | RVA: 0x00514C80 | VA: 0x00914C80 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjKnifeWep26::cObjKnifeWep26_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// Wep26_init
// FO: 0x00512E30 | RVA: 0x00513A30 | VA: 0x00913A30 | address: VERIFIED
// 1.1.0 FO: 0x005140A0 | RVA: 0x00514CA0 | VA: 0x00914CA0 | code: same
// address taken by: prologPl_wep26
//======================================================================
void __cdecl Wep26_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x24);
  Back->init(Back, 0);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x51u, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// cObjKnifeWep26::cObjKnifeWep26
// FO: 0x00512EA0 | RVA: 0x00513AA0 | VA: 0x00913AA0 | address: VERIFIED
// 1.1.0 FO: 0x00514110 | RVA: 0x00514D10 | VA: 0x00914D10 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjKnifeWep26::cObjKnifeWep26(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjKnifeWep26::`vftable';
  return a1;
}

//======================================================================
// ObjKnife_init
// FO: 0x00512ED0 | RVA: 0x00513AD0 | VA: 0x00913AD0 | address: VERIFIED
// 1.1.0 FO: 0x00514140 | RVA: 0x00514D40 | VA: 0x00914D40 | code: same
// address taken by: prologPl_wep26
//======================================================================
void __cdecl ObjKnife_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjKnifeWep26::`vftable';
  }
}

//======================================================================
// prologPl_wep26
// FO: 0x00512F00 | RVA: 0x00513B00 | VA: 0x00913B00 | address: VERIFIED
// 1.1.0 FO: 0x00514170 | RVA: 0x00514D70 | VA: 0x00914D70 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep26()
{
  WeaponInitFunc = Wep26_init;
  WeaponMoveFunc = PlKnifeMove;
  ObjInitFunc[0x24] = ObjKnife_init;
}

//======================================================================
// wep26_spawnMuzzleEffect_513B30
// FO: 0x00512F30 | RVA: 0x00513B30 | VA: 0x00913B30 | address: VERIFIED
// 1.1.0 FO: 0x005141A0 | RVA: 0x00514DA0 | VA: 0x00914DA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl wep26_spawnMuzzleEffect_513B30(cModel *a1, float a2)
{
  cParts *PartsPtr; // eax
  double v3; // st6
  int v4; // esi
  float scale; // [esp+8h] [ebp-2Ch]
  float v6; // [esp+8h] [ebp-2Ch]
  Vec ang; // [esp+Ch] [ebp-28h] BYREF
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 2);
  a.x = 200.0;
  a.y = 500.0;
  a.z = 300.0;
  PSMTXMultVec(PartsPtr->mat_C, &a, &a);
  b.x = 0.0;
  b.y = 30.000002;
  b.z = 283.5;
  v3 = a2;
  if ( a2 <= 0.1000000014901161 )
  {
    if ( v3 >= -0.2000000029802322 )
    {
      if ( (dword_87D434 & 1) == 0 )
      {
        dword_87D434 |= 1u;
        stru_87D424.x = -0.2617994;
        stru_87D424.y = 0.0;
        stru_87D424.z = 0.0;
      }
      RotVector(&b, &stru_87D424, &b);
    }
    else
    {
      v6 = v3 * 0.4000000059604645 + 1.0;
      PSVECScale(&b, &b, v6);
    }
  }
  else
  {
    scale = v3 + 1.0;
    PSVECScale(&b, &b, scale);
  }
  ang.z = 0.0;
  ang.y = 0.0;
  ang.x = a2 * -0.7853981852531433;
  RotVector(&b, &ang, &b);
  PSMTXMultVecSR(a1->mat_C, &b, &b);
  v4 = 0x32;
  do
  {
    EstSet_0(0, 0xFFFFFFFF, &a, 0, 0, 0x4Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PSVECAdd(&a, &b, &a);
    --v4;
    b.y = b.y - 20.0;
  }
  while ( v4 );
}
// 87D434: using guessed type int dword_87D434;

