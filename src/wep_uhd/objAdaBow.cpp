// wep_uhd/objAdaBow.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x00506020 .. 0x00506F60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_73132C[4] = { 23.0, 23.0, 23.0, 0.0 }; // weak | EXE VA 0x00B2FECC (1.1.0: 0x00B3132C) VERIFIED
const Vec stru_73133C = { 0.0, 0.0, 140.0 }; // idb | EXE VA 0x00B2FEDC (1.1.0: 0x00B3133C) WEAK
const Vec stru_73134C = { -1500.0, 0.0, 0.0 }; // idb | EXE VA 0x00B2FEEC (1.1.0: 0x00B3134C) VERIFIED

//======================================================================
// cObjAdaBow::moveReload
// FO: 0x00506020 | RVA: 0x00506C20 | VA: 0x00906C20 | address: VERIFIED
// 1.1.0 FO: 0x00507290 | RVA: 0x00507E90 | VA: 0x00907E90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::moveReload(cObjAdaBow *this)
{
  uint16_t *v2; // esi
  bool v3; // zf
  int weapon_lv_reload_4FCA; // eax

  v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x28]);
  if ( this->r_no_1_353 )
  {
    if ( MotionCheckCrossFrame(&this->Motion_1D8, flt_73132C[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
  }
  else
  {
    v3 = cItemMgr::bulletNum(&ItemMgr) == 0;
    weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
    if ( v3 )
    {
      if ( weapon_lv_reload_4FCA == 1 )
        v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x28]);
    }
    else if ( weapon_lv_reload_4FCA == 1 )
    {
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x28]);
    }
    cModel::motionSet(this, v2, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    this->r_no_1_353 = 1;
  }
}
// 73132C: using guessed type float flt_73132C[4];

//======================================================================
// cObjAdaBow::moveDown
// FO: 0x005060F0 | RVA: 0x00506CF0 | VA: 0x00906CF0 | address: VERIFIED
// 1.1.0 FO: 0x00507360 | RVA: 0x00507F60 | VA: 0x00907F60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::moveDown(cObjAdaBow *this)
{
  if ( !this->r_no_1_353 )
  {
    cObjWep::resetMotion(this);
    MotionBlendOff(this);
    this->r_no_1_353 = 1;
  }
  if ( MotionGetState(this) )
    *(_WORD *)&this->r_no_0_352 = 0;
}

//======================================================================
// SetModelPartScale
// FO: 0x00506140 | RVA: 0x00506D40 | VA: 0x00906D40 | address: VERIFIED
// 1.1.0 FO: 0x005073B0 | RVA: 0x00507FB0 | VA: 0x00907FB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: wep50_r2_reload, wep50_r3_fire10
//======================================================================
cParts *__thiscall SetModelPartScale(cModel *this, char a2)
{
  cParts *result; // eax
  double v3; // st7

  result = cModel::getPartsPtr(this, 3);
  if ( a2 == 1 )
    v3 = 1.0;
  else
    v3 = 0.0;
  result->scale_AC.x = v3;
  result->scale_AC.y = v3;
  result->scale_AC.z = v3;
  return result;
}

//======================================================================
// cObjAdaBow::setMotion
// FO: 0x00506180 | RVA: 0x00506D80 | VA: 0x00906D80 | address: VERIFIED
// 1.1.0 FO: 0x005073F0 | RVA: 0x00507FF0 | VA: 0x00907FF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::setMotion(cObjAdaBow *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  pEm->m_MotTbl_46C[0x39] = 0;
  pEm->m_MotTbl_46C[0x3A] = 0;
  pEm->m_MotTbl_46C[0x3D] = 0;
  pEm->m_MotTbl_46C[0x41] = 0;
  pEm->m_MotTbl_46C[0x42] = 0;
  pEm->m_MotTbl_46C[0x3F] = 0;
  pEm->m_MotTbl_46C[0x40] = 0;
  this->setHand(this);
}

//======================================================================
// cObjAdaBow::setHand
// FO: 0x005063D0 | RVA: 0x00506FD0 | VA: 0x00906FD0 | address: VERIFIED
// 1.1.0 FO: 0x00507640 | RVA: 0x00508240 | VA: 0x00908240 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::setHand(cObjAdaBow *this)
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
    v4 = pWep_44[0x2E];
  }
  else
  {
    v5 = plCostume_4FC9 == 1;
    pWep_44 = pG->pWep_44;
    if ( v5 )
      v4 = pWep_44[0x2D];
    else
      v4 = pWep_44[7];
  }
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pWep_44 + v4);
  v2->setRightHand(v2, 1);
  v2->setLeftHand(v2, 2);
}

//======================================================================
// cObjAdaBow::setAllow
// FO: 0x00506450 | RVA: 0x00507050 | VA: 0x00907050 | address: VERIFIED
// 1.1.0 FO: 0x005076C0 | RVA: 0x005082C0 | VA: 0x009082C0 | code: same
// called by: cObjAdaBow::moveFire
//======================================================================
void __thiscall cObjAdaBow::setAllow(cObjAdaBow *this)
{
  float *v2; // esi
  cParts *PartsPtr; // eax
  Vec a; // [esp+Ch] [ebp-40h] BYREF
  Vec a_b; // [esp+18h] [ebp-34h] BYREF
  Vec dst; // [esp+24h] [ebp-28h] BYREF
  Vec b; // [esp+30h] [ebp-1Ch] BYREF
  Vec ab; // [esp+3Ch] [ebp-10h] BYREF

  v2 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  PSMTXMultVecSR((const float (*)[4])v2, &stru_73134C, &dst);
  PSMTXMultVec((const float (*)[4])v2, &stru_73133C, &ab);
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&a_b, pPL, pG->weapon_no_4FC0, 0xA, 3, 0) )
  {
    PSVECSubtract(&a_b, &ab, &a_b);
    CalcPlWepAimVecLimit(&dst, &dst, &a_b, 0.2617994);
  }
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &PartsPtr->world_70, &ab, &a, &b, (SAT_TYPE)0, 0) )
  {
    PSVECScale(&b, &b, 2000.0);
    PSVECAdd(&a, &b, &ab);
    cModel::setPos(this, &ab);
  }
  SetMine(
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x89],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x8A],
    &ab,
    &dst,
    3u);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// cObjAdaAllow::init
// FO: 0x005065F0 | RVA: 0x005071F0 | VA: 0x009071F0 | address: VERIFIED
// 1.1.0 FO: 0x00507860 | RVA: 0x00508460 | VA: 0x00908460 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaAllow::init(cObjAdaAllow *this, cModel *pMod)
{
  float v3; // [esp+34h] [ebp-20h]
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  this->itemId_350 = 0x2B;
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
    this->pos_94.x = -385.78;
    this->pos_94.y = -35.689999;
    this->pos_94.z = 8.6700001;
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
// epilogPl_wep50
// FO: 0x005067C0 | RVA: 0x005073C0 | VA: 0x009073C0 | address: VERIFIED
// 1.1.0 FO: 0x00507A30 | RVA: 0x00508630 | VA: 0x00908630 | code: same
// called by: nobody found
//======================================================================
int epilogPl_wep50()
{
  ObjInitFunc[0x11] = 0;
  ObjInitFunc[0x10] = 0;
  return 0;
}

//======================================================================
// cObjAdaBow::moveFire
// FO: 0x005067E0 | RVA: 0x005073E0 | VA: 0x009073E0 | address: VERIFIED
// 1.1.0 FO: 0x00507A50 | RVA: 0x00508650 | VA: 0x00908650 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::moveFire(cObjAdaBow *this)
{
  cMot3 *v2; // eax
  cMot3 *v3; // edi
  cParts *PartsPtr; // eax

  if ( this->r_no_1_353 )
  {
    if ( this->r_no_1_353 != 1 )
    {
      if ( MotionGetState(this) )
      {
        *(_WORD *)&this->r_no_0_352 = 0;
        MotionBlendOff(this);
      }
      return;
    }
  }
  else
  {
    v2 = (cMot3 *)operator new(0x294u);
    if ( v2 )
      v3 = cMot3::cMot3(v2);
    else
      v3 = 0;
    if ( cItemMgr::bulletNum(&ItemMgr) )
      cMot3::set(
        v3,
        this,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x26],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x29],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x2A],
        0,
        0,
        PUSH,
        (MOTION_FLAGS_mb)0x4000u,
        0);
    else
      cMot3::set(
        v3,
        this,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
        0,
        0,
        PUSH,
        (MOTION_FLAGS_mb)0x4000u,
        0);
    cMot3::move(v3, m3r.m_Val0_0);
    this->Motion_1D8.Mot_attr_40 &= ~4u;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    SndCall(2u, 0, &this->childParts_F4->cObjWep::cObj::cModel::world_70, 0, 0, 0);
    this->r_no_1_353 = 1;
    this->r_no_2_FE = 0;
  }
  if ( ++this->r_no_2_FE >= 2u )
  {
    PartsPtr = cModel::getPartsPtr(this, 3);
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
    cObjAdaBow::setAllow(this);
    ++this->r_no_1_353;
  }
}

//======================================================================
// cObjAdaBow::init
// FO: 0x00506990 | RVA: 0x00507590 | VA: 0x00907590 | address: VERIFIED
// 1.1.0 FO: 0x00507C00 | RVA: 0x00508800 | VA: 0x00908800 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::init(cObjAdaBow *this, cModel *pMod)
{
  cPlayer *v2; // ebx
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  cParts *v6; // eax
  cPlWep *Wep_7D8; // edx
  uint32_t *pWep_44; // ecx
  uint32_t v9; // edx
  cParts *v10; // eax
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  v2 = pPL;
  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[5]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[6]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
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
    if ( cItemMgr::bulletNum(&ItemMgr) )
    {
      v6 = cModel::getPartsPtr(this, 3);
      Wep_7D8 = v2->Wep_7D8;
      v6->scale_AC.x = 1.0;
      v6->scale_AC.y = 1.0;
      v6->scale_AC.z = 1.0;
      Wep_7D8->m_pWep_34->etcflag_355 &= ~1u;
      pWep_44 = pG->pWep_44;
      v9 = pWep_44[0x2B];
    }
    else
    {
      v10 = cModel::getPartsPtr(this, 3);
      v10->scale_AC.x = 0.0;
      v10->scale_AC.y = 0.0;
      v10->scale_AC.z = 0.0;
      v2->Wep_7D8->m_pWep_34->etcflag_355 |= 1u;
      pWep_44 = pG->pWep_44;
      v9 = pWep_44[0x2C];
    }
    cModel::motionSet(this, (uint16_t *)((char *)pWep_44 + v9), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    this->bureX_334 = 0.10000737;
    this->pAllow_370 = 0;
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
// cObjAdaBow::interrupt
// FO: 0x00506BE0 | RVA: 0x005077E0 | VA: 0x009077E0 | address: VERIFIED
// 1.1.0 FO: 0x00507E50 | RVA: 0x00508A50 | VA: 0x00908A50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::interrupt(cObjAdaBow *this)
{
  cPlayer *v1; // edi
  cParts *PartsPtr; // eax
  cPlWep *Wep_7D8; // ecx
  cParts *v5; // eax
  cPlWep *v6; // edx
  cObjAdaAllow *pAllow_370; // ecx

  v1 = pPL;
  cObjWep::interrupt(this);
  if ( cObjWep::bulletNum(v1->Wep_7D8->m_pWep_34) )
  {
    PartsPtr = cModel::getPartsPtr(this, 3);
    Wep_7D8 = v1->Wep_7D8;
    PartsPtr->scale_AC.x = 1.0;
    PartsPtr->scale_AC.y = 1.0;
    PartsPtr->scale_AC.z = 1.0;
    Wep_7D8->m_pWep_34->etcflag_355 &= ~1u;
    cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  else
  {
    v5 = cModel::getPartsPtr(this, 3);
    v6 = v1->Wep_7D8;
    v5->scale_AC.x = 0.0;
    v5->scale_AC.y = 0.0;
    v5->scale_AC.z = 0.0;
    v6->m_pWep_34->etcflag_355 |= 1u;
    cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2C]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  pAllow_370 = this->pAllow_370;
  if ( pAllow_370 )
    cObjWep::setDisp(pAllow_370, 1, 0);
  cObjWep::resetMotion(this);
  *(_WORD *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjAdaBow::cObjAdaBow_0
// FO: 0x00506CF0 | RVA: 0x005078F0 | VA: 0x009078F0 | address: VERIFIED
// 1.1.0 FO: 0x00507F60 | RVA: 0x00508B60 | VA: 0x00908B60 | code: same
// called by: nobody found
//======================================================================
cObjAdaBow *__thiscall cObjAdaBow::cObjAdaBow_0(cObjAdaBow *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjAdaBow::`vftable';
  return this;
}

//======================================================================
// cObjAdaAllow::cObjAdaAllow_0
// FO: 0x00506D10 | RVA: 0x00507910 | VA: 0x00907910 | address: VERIFIED
// 1.1.0 FO: 0x00507F80 | RVA: 0x00508B80 | VA: 0x00908B80 | code: same
// called by: nobody found
//======================================================================
cObjAdaAllow *__thiscall cObjAdaAllow::cObjAdaAllow_0(cObjAdaAllow *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjAdaAllow::`vftable';
  return this;
}

//======================================================================
// cObjAdaBow::cObjAdaBow_dtor_0
// FO: 0x00506D30 | RVA: 0x00507930 | VA: 0x00907930 | address: VERIFIED
// 1.1.0 FO: 0x00507FA0 | RVA: 0x00508BA0 | VA: 0x00908BA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaBow::cObjAdaBow_dtor_0(cObjAdaBow *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjAdaAllow::cObjAdaAllow_dtor_0
// FO: 0x00506D50 | RVA: 0x00507950 | VA: 0x00907950 | address: VERIFIED
// 1.1.0 FO: 0x00507FC0 | RVA: 0x00508BC0 | VA: 0x00908BC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjAdaAllow::cObjAdaAllow_dtor_0(cObjAdaAllow *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// Wep50_init
// FO: 0x00506D70 | RVA: 0x00507970 | VA: 0x00907970 | address: VERIFIED
// 1.1.0 FO: 0x00507FE0 | RVA: 0x00508BE0 | VA: 0x00908BE0 | code: same
// address taken by: prologPl_wep50
//======================================================================
void __cdecl Wep50_init(cPlayer *pEm)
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
      cLog::err_nullsubver(0, 0, "Wep50_init() cObjWep CREATE FAILED");
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Wep50_init() cObjWep CREATE FAILED");
  }
}

//======================================================================
// cObjAdaBow::cObjAdaBow
// FO: 0x00506E60 | RVA: 0x00507A60 | VA: 0x00907A60 | address: VERIFIED
// 1.1.0 FO: 0x005080D0 | RVA: 0x00508CD0 | VA: 0x00908CD0 | code: same
// called by: nobody found
//======================================================================
cObjAdaBow *__stdcall cObjAdaBow::cObjAdaBow(cObjAdaBow *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjAdaBow::`vftable';
  return a1;
}

//======================================================================
// cObjAdaAllow::cObjAdaAllow
// FO: 0x00506E90 | RVA: 0x00507A90 | VA: 0x00907A90 | address: VERIFIED
// 1.1.0 FO: 0x00508100 | RVA: 0x00508D00 | VA: 0x00908D00 | code: same
// called by: nobody found
//======================================================================
cObjAdaAllow *__stdcall cObjAdaAllow::cObjAdaAllow(cObjAdaAllow *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjAdaAllow::`vftable';
  return a1;
}

//======================================================================
// cObjAdaBow::cObjAdaBow_dtor
// FO: 0x00506EC0 | RVA: 0x00507AC0 | VA: 0x00907AC0 | address: VERIFIED
// 1.1.0 FO: 0x00508130 | RVA: 0x00508D30 | VA: 0x00908D30 | code: same
// called by: nobody found
//======================================================================
cObjAdaBow *__thiscall cObjAdaBow::cObjAdaBow_dtor(cObjAdaBow *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjAdaAllow::cObjAdaAllow_dtor
// FO: 0x00506EE0 | RVA: 0x00507AE0 | VA: 0x00907AE0 | address: VERIFIED
// 1.1.0 FO: 0x00508150 | RVA: 0x00508D50 | VA: 0x00908D50 | code: same
// called by: nobody found
//======================================================================
cObjAdaAllow *__thiscall cObjAdaAllow::cObjAdaAllow_dtor(cObjAdaAllow *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// ObjAdaBow_init
// FO: 0x00506F00 | RVA: 0x00507B00 | VA: 0x00907B00 | address: VERIFIED
// 1.1.0 FO: 0x00508170 | RVA: 0x00508D70 | VA: 0x00908D70 | code: same
// address taken by: prologPl_wep50
//======================================================================
void __cdecl ObjAdaBow_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjAdaBow::`vftable';
  }
}

//======================================================================
// ObjAdaAllow_init
// FO: 0x00506F30 | RVA: 0x00507B30 | VA: 0x00907B30 | address: VERIFIED
// 1.1.0 FO: 0x005081A0 | RVA: 0x00508DA0 | VA: 0x00908DA0 | code: same
// address taken by: prologPl_wep50
//======================================================================
void __cdecl ObjAdaAllow_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjAdaAllow::`vftable';
  }
}

//======================================================================
// prologPl_wep50
// FO: 0x00506F60 | RVA: 0x00507B60 | VA: 0x00907B60 | address: VERIFIED
// 1.1.0 FO: 0x005081D0 | RVA: 0x00508DD0 | VA: 0x00908DD0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep50()
{
  WeaponInitFunc = Wep50_init;
  WeaponMoveFunc = PlAdaBowMove;
  ObjInitFunc[0x11] = ObjAdaBow_init;
  ObjInitFunc[0x10] = ObjAdaAllow_init;
}

