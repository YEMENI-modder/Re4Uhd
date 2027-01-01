// wep28/wep28.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x00510F70 .. 0x00511E30

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_73233C = { -1500.0, 0.0, 0.0 }; // idb | EXE VA 0x00B30EDC (1.1.0: 0x00B3233C) VERIFIED

//======================================================================
// cObjBow::moveReady
// FO: 0x00510F70 | RVA: 0x00511B70 | VA: 0x00911B70 | address: VERIFIED
// 1.1.0 FO: 0x005121E0 | RVA: 0x00512DE0 | VA: 0x00912DE0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjBow::moveReady(int this)
{
  cModel *v2; // ecx
  int result; // eax

  if ( !*(_BYTE *)(this + 0x353) )
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2E]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    v2 = *(cModel **)(this + 0x370);
    if ( v2 )
      cModel::motionSet(v2, (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x8C]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    *(_BYTE *)(this + 0x353) = 1;
  }
  if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 10.0) )
  {
    SndCall(2u, 0, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    if ( cItemMgr::bulletNum(&ItemMgr) )
    {
      if ( LODWORD(pPL[1].mat_C[0][0]) )
        *(_DWORD *)(LODWORD(pPL[1].mat_C[0][0]) + 4) |= 8u;
    }
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cModel_SetPartScale
// FO: 0x00511090 | RVA: 0x00511C90 | VA: 0x00911C90 | address: VERIFIED
// 1.1.0 FO: 0x00512300 | RVA: 0x00512F00 | VA: 0x00912F00 | code: same
// GameCube name: cObjBow::setDispAllow
// called by: wep28_r3_fire10, wep28_r3_ready10
//======================================================================
cParts *__thiscall cModel_SetPartScale(cModel *pModel, char enableScale)
{
  cParts *result; // eax
  double v3; // st7

  result = cModel::getPartsPtr(pModel, 4);
  if ( enableScale == 1 )
    v3 = 1.0;
  else
    v3 = 0.0;
  result->scale_AC.x = v3;
  result->scale_AC.y = v3;
  result->scale_AC.z = v3;
  return result;
}

//======================================================================
// cObjBow::setMotion
// FO: 0x005110D0 | RVA: 0x00511CD0 | VA: 0x00911CD0 | address: VERIFIED
// 1.1.0 FO: 0x00512340 | RVA: 0x00512F40 | VA: 0x00912F40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjBow::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
  if ( cItemMgr::bulletNum(&ItemMgr) )
  {
    if ( LODWORD(pPL[1].mat_C[0][0]) )
      *(_DWORD *)(LODWORD(pPL[1].mat_C[0][0]) + 4) |= 8u;
  }
  else if ( LODWORD(pPL[1].mat_C[0][0]) )
  {
    *(_DWORD *)(LODWORD(pPL[1].mat_C[0][0]) + 4) &= ~8u;
  }
}

//======================================================================
// cObjBow::setHand
// FO: 0x005113B0 | RVA: 0x00511FB0 | VA: 0x00911FB0 | address: VERIFIED
// 1.1.0 FO: 0x00512620 | RVA: 0x00513220 | VA: 0x00913220 | code: same
// called by: nobody found
//======================================================================
int cObjBow::setHand()
{
  cPlayer *v0; // esi

  v0 = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
  v0->setRightHand(v0, 0);
  return ((int (__thiscall *)(cPlayer *, int))v0->setLeftHand)(v0, 7);
}

//======================================================================
// cObjBow::setAllow
// FO: 0x00511400 | RVA: 0x00512000 | VA: 0x00912000 | address: VERIFIED
// 1.1.0 FO: 0x00512670 | RVA: 0x00513270 | VA: 0x00913270 | code: same
// called by: cObjBow::moveFire
//======================================================================
cEmMine *__thiscall cObjBow::setAllow(cModel *this)
{
  cParts *PartsPtr; // esi
  Vec *p_world_70; // esi
  cParts *v4; // eax
  Vec a; // [esp+Ch] [ebp-34h] BYREF
  Vec a_b; // [esp+18h] [ebp-28h] BYREF
  Vec dst; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXMultVecSR(PartsPtr->mat_C, &stru_73233C, &dst);
  p_world_70 = &PartsPtr->world_70;
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&a_b, pPL, pG->weapon_no_4FC0, 0xA, 3, 0) )
  {
    PSVECSubtract(&a_b, p_world_70, &a_b);
    CalcPlWepAimVecLimit(&dst, &dst, &a_b, 0.2617994);
  }
  v4 = cModel::getPartsPtr(pPL, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &v4->world_70, p_world_70, &a, &b, (SAT_TYPE)0, 0) )
  {
    PSVECScale(&b, &b, 2000.0);
    PSVECAdd(&a, &b, p_world_70);
    cModel::setPos(this, p_world_70);
  }
  return SetMine(
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x89],
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x8A],
           p_world_70,
           &dst,
           2u);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// cObjBow::keyKamae
// FO: 0x00511580 | RVA: 0x00512180 | VA: 0x00912180 | address: VERIFIED
// 1.1.0 FO: 0x005127F0 | RVA: 0x005133F0 | VA: 0x009133F0 | code: same
// called by: nobody found
//======================================================================
bool cObjBow::keyKamae()
{
  if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
    return (Key.btn_on_18.lo & 0x10) != 0;
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// cObjBow::interrupt
// FO: 0x005115E0 | RVA: 0x005121E0 | VA: 0x009121E0 | address: VERIFIED
// 1.1.0 FO: 0x00512850 | RVA: 0x00513450 | VA: 0x00913450 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjBow::interrupt(cObjWep *this)
{
  cParts *PartsPtr; // eax
  cObjWep *v3; // ecx

  cObjWep::interrupt(this);
  PartsPtr = cModel::getPartsPtr(this, 4);
  PartsPtr->scale_AC.x = 0.0;
  PartsPtr->scale_AC.y = 0.0;
  PartsPtr->scale_AC.z = 0.0;
  v3 = (cObjWep *)*((_DWORD *)this + 0xDC);
  if ( v3 )
    cObjWep::setDisp(v3, 1, 0);
  cObjWep::resetMotion(this);
  *(_WORD *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjAllow::init
// FO: 0x00511650 | RVA: 0x00512250 | VA: 0x00912250 | address: VERIFIED
// 1.1.0 FO: 0x005128C0 | RVA: 0x005134C0 | VA: 0x009134C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAllow::init(cObjWep *this, cModel *pMod)
{
  float v3; // [esp+34h] [ebp-20h]
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x89]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x8A]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 500.0;
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->pos_94.x = -850.0;
    this->pos_94.y = 5.0;
    this->pos_94.z = 24.0;
    v3 = 0.01745329300562541 * 0.0;
    this->ang_A0.x = v3;
    this->ang_A0.y = -1.5707964;
    this->ang_A0.z = v3;
    cObjWep::parentSet(this, pMod, 0xAu, &this->pos_94, &this->ang_A0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// epilogPl_wep28
// FO: 0x00511810 | RVA: 0x00512410 | VA: 0x00912410 | address: VERIFIED
// 1.1.0 FO: 0x00512A80 | RVA: 0x00513680 | VA: 0x00913680 | code: same
// called by: nobody found
//======================================================================
cPlayer *epilogPl_wep28()
{
  cPlayer *result; // eax

  result = pPL;
  if ( LODWORD(pPL[1].mat_C[0][0]) )
  {
    result = (cPlayer *)LODWORD(pPL[1].mat_C[0][0]);
    result->be_flag_4 &= ~8u;
  }
  ObjInitFunc[0x10] = 0;
  ObjInitFunc[0x11] = 0;
  return result;
}

//======================================================================
// cObjBow::moveFire
// FO: 0x00511850 | RVA: 0x00512450 | VA: 0x00912450 | address: VERIFIED
// 1.1.0 FO: 0x00512AC0 | RVA: 0x005136C0 | VA: 0x009136C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjBow::moveFire(int this)
{
  uint16_t *v2; // eax
  cParts *PartsPtr; // eax
  int result; // eax

  if ( !*(_BYTE *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]);
    MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), v2, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    PartsPtr = cModel::getPartsPtr((cModel *)this, 4);
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
    cObjBow::setAllow((cModel *)this);
    if ( !cItemMgr::bulletNum(&ItemMgr) && LODWORD(pPL[1].mat_C[0][0]) )
      *(_DWORD *)(LODWORD(pPL[1].mat_C[0][0]) + 4) &= ~8u;
    SndCall(2u, 1u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    *(_BYTE *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjBow::moveDown
// FO: 0x00511970 | RVA: 0x00512570 | VA: 0x00912570 | address: VERIFIED
// 1.1.0 FO: 0x00512BE0 | RVA: 0x005137E0 | VA: 0x009137E0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjBow::moveDown(int this)
{
  cParts *PartsPtr; // eax
  int result; // eax

  if ( !*(_BYTE *)(this + 0x353) )
  {
    PartsPtr = cModel::getPartsPtr((cModel *)this, 4);
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
    cObjWep::resetMotion((cObjWep *)this);
    *(_BYTE *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjBow::init
// FO: 0x005119D0 | RVA: 0x005125D0 | VA: 0x009125D0 | address: VERIFIED
// 1.1.0 FO: 0x00512C40 | RVA: 0x00513840 | VA: 0x00913840 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjBow::init(cObjWep *this, cModel *a2)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  cParts *v5; // eax
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[5]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[6]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(a2, 0x10);
    childParts_F4 = this->childParts_F4;
    a4.x = 0.0;
    a4.y = 0.0;
    childParts_F4->pParent_6C = PartsPtr;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
    this->m_pParent_34C = a2;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2D]);
    this->motionData_330 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2D]);
    cObjWep::resetMotion(this);
    v5 = cModel::getPartsPtr(this, 4);
    v5->scale_AC.x = 0.0;
    v5->scale_AC.y = 0.0;
    v5->scale_AC.z = 0.0;
    *((_DWORD *)this + 0xDC) = 0;
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjBow::cObjBow_0
// FO: 0x00511BC0 | RVA: 0x005127C0 | VA: 0x009127C0 | address: VERIFIED
// 1.1.0 FO: 0x00512E30 | RVA: 0x00513A30 | VA: 0x00913A30 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjBow::cObjBow_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjBow::`vftable';
  return this;
}

//======================================================================
// cObjAllow::cObjAllow_0
// FO: 0x00511BE0 | RVA: 0x005127E0 | VA: 0x009127E0 | address: VERIFIED
// 1.1.0 FO: 0x00512E50 | RVA: 0x00513A50 | VA: 0x00913A50 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjAllow::cObjAllow_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjAllow::`vftable';
  return this;
}

//======================================================================
// cObjBow::cObjBow_dtor_0
// FO: 0x00511C00 | RVA: 0x00512800 | VA: 0x00912800 | address: VERIFIED
// 1.1.0 FO: 0x00512E70 | RVA: 0x00513A70 | VA: 0x00913A70 | code: same
// GameCube name: cObjBow::~cObjBow
// called by: nobody found
//======================================================================
void __thiscall cObjBow::cObjBow_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjAllow::cObjAllow_dtor_0
// FO: 0x00511C20 | RVA: 0x00512820 | VA: 0x00912820 | address: VERIFIED
// 1.1.0 FO: 0x00512E90 | RVA: 0x00513A90 | VA: 0x00913A90 | code: same
// GameCube name: cObjAllow::~cObjAllow
// called by: nobody found
//======================================================================
void __thiscall cObjAllow::cObjAllow_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// Wep28_init
// FO: 0x00511C40 | RVA: 0x00512840 | VA: 0x00912840 | address: VERIFIED
// 1.1.0 FO: 0x00512EB0 | RVA: 0x00513AB0 | VA: 0x00913AB0 | code: same
// address taken by: prologPl_wep28
//======================================================================
void __cdecl Wep28_init(cPlayer *pEm)
{
  cObjWep *Back; // eax
  cObjWep *v2; // esi
  cObjWep *v3; // eax
  cObjWep *v4; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x11);
  v2 = Back;
  if ( Back )
  {
    pEm->Wep_7D8->m_pWep_34 = Back;
    Back->init(Back, pEm);
    v2->setMotion(v2, pEm);
    v3 = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x10);
    v4 = v3;
    if ( v3 )
    {
      pEm->Wep_7D8->m_pWepHand_38 = v3;
      v3->init(v3, pEm);
      cObjWep::setDisp(v4, 1, 0);
      pEm->Wep_7D8->m_pWep_34[1].__vftable = (cObjWep_vtbl *)v4;
      EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], 0x53u, ESP_DATALOAD_MULTI_ERROR);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "Wep28_init() cObjWep CREATE FAILED");
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep28_init() cObjWep CREATE FAILED");
  }
}

//======================================================================
// cObjBow::cObjBow
// FO: 0x00511D30 | RVA: 0x00512930 | VA: 0x00912930 | address: VERIFIED
// 1.1.0 FO: 0x00512FA0 | RVA: 0x00513BA0 | VA: 0x00913BA0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjBow::cObjBow(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjBow::`vftable';
  return a1;
}

//======================================================================
// cObjAllow::cObjAllow
// FO: 0x00511D60 | RVA: 0x00512960 | VA: 0x00912960 | address: VERIFIED
// 1.1.0 FO: 0x00512FD0 | RVA: 0x00513BD0 | VA: 0x00913BD0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjAllow::cObjAllow(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjAllow::`vftable';
  return a1;
}

//======================================================================
// cObjBow::cObjBow_dtor
// FO: 0x00511D90 | RVA: 0x00512990 | VA: 0x00912990 | address: VERIFIED
// 1.1.0 FO: 0x00513000 | RVA: 0x00513C00 | VA: 0x00913C00 | code: same
// GameCube name: cObjBow::~cObjBow
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjBow::cObjBow_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjAllow::cObjAllow_dtor
// FO: 0x00511DB0 | RVA: 0x005129B0 | VA: 0x009129B0 | address: VERIFIED
// 1.1.0 FO: 0x00513020 | RVA: 0x00513C20 | VA: 0x00913C20 | code: same
// GameCube name: cObjAllow::~cObjAllow
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjAllow::cObjAllow_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjKlauBow_init
// FO: 0x00511DD0 | RVA: 0x005129D0 | VA: 0x009129D0 | address: VERIFIED
// 1.1.0 FO: 0x00513040 | RVA: 0x00513C40 | VA: 0x00913C40 | code: same
// address taken by: prologPl_wep28
//======================================================================
void __cdecl ObjKlauBow_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjBow::`vftable';
  }
}

//======================================================================
// ObjKlauAllow_init
// FO: 0x00511E00 | RVA: 0x00512A00 | VA: 0x00912A00 | address: VERIFIED
// 1.1.0 FO: 0x00513070 | RVA: 0x00513C70 | VA: 0x00913C70 | code: same
// address taken by: prologPl_wep28
//======================================================================
void __cdecl ObjKlauAllow_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjAllow::`vftable';
  }
}

//======================================================================
// prologPl_wep28
// FO: 0x00511E30 | RVA: 0x00512A30 | VA: 0x00912A30 | address: VERIFIED
// 1.1.0 FO: 0x005130A0 | RVA: 0x00513CA0 | VA: 0x00913CA0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep28()
{
  WeaponInitFunc = Wep28_init;
  WeaponMoveFunc = PlBowMove;
  ObjInitFunc[0x11] = ObjKlauBow_init;
  ObjInitFunc[0x10] = ObjKlauAllow_init;
}

