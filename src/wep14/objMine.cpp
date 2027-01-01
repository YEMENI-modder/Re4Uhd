// wep14/objMine.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x00518A40 .. 0x00519A80

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_7329D0 = { -1500.0, 0.0, 0.0 }; // idb | EXE VA 0x00B31570 (1.1.0: 0x00B329D0) VERIFIED
float flt_7329EC[3] = { 74.0, 58.0, 0.0 }; // weak | EXE VA 0x00B3158C (1.1.0: 0x00B329EC) VERIFIED
Vec p_pos0; // idb | EXE VA 0x00C79C20 (1.1.0: 0x00C7D4A0) LIKELY
Vec p_pos1; // idb | EXE VA 0x00C79C24 (1.1.0: 0x00C7D4A4) LIKELY

//======================================================================
// cObjMine::init
// FO: 0x00518A40 | RVA: 0x00519640 | VA: 0x00919640 | address: VERIFIED
// 1.1.0 FO: 0x00519CB0 | RVA: 0x0051A8B0 | VA: 0x0091A8B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMine::init(cObjWep *this, cModel *a2)
{
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // edx
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  this->itemId_350 = 0x36;
  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[7]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(a2, 9);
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
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x21]);
    cObjWep::resetMotion(this);
    this->bureX_334 = 0.10000737;
    this->bureY_338 = 0.049916416;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjMine::init() failed.");
  }
}

//======================================================================
// partsSet
// FO: 0x00518BF0 | RVA: 0x005197F0 | VA: 0x009197F0 | address: VERIFIED
// 1.1.0 FO: 0x00519E60 | RVA: 0x0051AA60 | VA: 0x0091AA60 | code: same
// name: LIKELY (was cObjMine_attachToPlayerHand_5197F0; GameCube wep14/objMine.cpp)
// called by: cObjMine::moveReady
//======================================================================
cParts *__usercall partsSet@<eax>(cModel *a1@<esi>)
{
  cParts *PartsPtr; // edi
  cParts *result; // eax

  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  cModel::getPartsPtr(a1, 1)->pParent_6C = PartsPtr;
  result = cModel::getPartsPtr(a1, 1);
  result->pos_94.x = 0.0;
  result->pos_94.y = 0.0;
  result->pos_94.z = 0.0;
  result->ang_A0.x = 0.0;
  result->ang_A0.y = 0.0;
  result->ang_A0.z = 0.0;
  return result;
}

//======================================================================
// cObjMine::moveReady
// FO: 0x00518C50 | RVA: 0x00519850 | VA: 0x00919850 | address: VERIFIED
// 1.1.0 FO: 0x00519EC0 | RVA: 0x0051AAC0 | VA: 0x0091AAC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMine::moveReady(int this)
{
  if ( *(_BYTE *)(this + 0x353) )
  {
    if ( *(_BYTE *)(this + 0x353) != 1 )
    {
      if ( *(_BYTE *)(this + 0x353) == 2 )
      {
        partsSet((cModel *)this);
        MotionSetCore(
          (cModel *)this,
          (MOTION_INFO *)(this + 0x1D8),
          (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x20]),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        *(_BYTE *)(this + 0x353) = 3;
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x22]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    cModel::getPartsPtr((cModel *)this, 1)->pParent_6C = *(cCoord **)(this + 0xF4);
    *(_BYTE *)(this + 0x353) = 1;
  }
  if ( MotionGetState((cModel *)this) )
    *(_BYTE *)(this + 0x353) = 2;
}

//======================================================================
// cObjMine::setBullet
// FO: 0x00518D40 | RVA: 0x00519940 | VA: 0x00919940 | address: VERIFIED
// 1.1.0 FO: 0x00519FB0 | RVA: 0x0051ABB0 | VA: 0x0091ABB0 | code: same
// called by: cObjMine::moveFire
//======================================================================
cEmMine *__thiscall cObjMine::setBullet(cModel *this)
{
  cParts *PartsPtr; // esi
  Vec *p_world_70; // esi
  cParts *v4; // eax
  float scale; // [esp+0h] [ebp-40h]
  Vec a; // [esp+Ch] [ebp-34h] BYREF
  Vec src; // [esp+18h] [ebp-28h] BYREF
  Vec dst; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  if ( (pG->weapon_type_4FC1 & 1) != 0 )
  {
    CameraControl::getTrajectory(&CamCtrl, &p_pos0, &p_pos1);
    GetWepTargetPos(&p_pos0, &p_pos1, 0, 0, 0, 0);
    b.x = -100.0;
    b.y = -100.0;
    b.z = -300.0;
    PSMTXMultVecSR(pPL->mat_C, &b, &b);
    PSVECAdd(&p_pos0, &b, &p_pos0);
    p_world_70 = &p_pos0;
    PSVECSubtract(&p_pos1, &p_pos0, &::src);
    if ( 0.0 == ::src.x && 0.0 == ::src.y && 0.0 == ::src.z )
    {
      ::src.z = 0.0;
      ::src.y = 0.0;
      ::src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&::src, &::src);
    }
    scale = -*(&stru_7329D0.x + 3 * pG->bullet_type_4FC2);
    PSVECScale(&::src, &dst, scale);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    PSMTXMultVecSR(PartsPtr->mat_C, &stru_7329D0 + pG->bullet_type_4FC2, &dst);
    p_world_70 = &PartsPtr->world_70;
    if ( WPadMode == 1 && GetPlWepWiiSightPos(&b, pPL, pG->weapon_no_4FC0, 0xA, 3, 0) )
    {
      PSVECSubtract(&b, p_world_70, &b);
      CalcPlWepAimVecLimit(&dst, &dst, &b, 0.2617994);
    }
  }
  v4 = cModel::getPartsPtr(pPL, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &v4->world_70, p_world_70, &a, &src, (SAT_TYPE)0, 0) )
  {
    PSVECScale(&src, &src, 500.0);
    PSVECAdd(&a, &src, p_world_70);
    cModel::setPos(this, p_world_70);
  }
  return SetMine(
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x72],
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x73],
           p_world_70,
           &dst,
           pG->weapon_lv_power_4FC3 == 3);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// cObjMine::moveDown
// FO: 0x00519060 | RVA: 0x00519C60 | VA: 0x00919C60 | address: VERIFIED
// 1.1.0 FO: 0x0051A2D0 | RVA: 0x0051AED0 | VA: 0x0091AED0 | code: same
// called by: nobody found
//======================================================================
cParts *__thiscall cObjMine::moveDown(int this)
{
  cParts *result; // eax

  if ( *(_BYTE *)(this + 0x353) )
  {
    result = (cParts *)(*(unsigned __int8 *)(this + 0x353) - 1);
    if ( *(_BYTE *)(this + 0x353) == 1 )
    {
      result = (cParts *)MotionGetState((cModel *)this);
      if ( result )
        *(_WORD *)(this + 0x352) = 0;
    }
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x23]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    result = cModel::getPartsPtr((cModel *)this, 1);
    result->pParent_6C = *(cCoord **)(this + 0xF4);
    *(_BYTE *)(this + 0x353) = 1;
  }
  return result;
}

//======================================================================
// cObjMine::moveReload
// FO: 0x00519100 | RVA: 0x00519D00 | VA: 0x00919D00 | address: VERIFIED
// 1.1.0 FO: 0x0051A370 | RVA: 0x0051AF70 | VA: 0x0091AF70 | code: same
// called by: nobody found
//======================================================================
cParts *__thiscall cObjMine::moveReload(int this)
{
  cParts *result; // eax
  cParts *PartsPtr; // edi
  cParts *v4; // eax
  uint16_t *v5; // eax
  uint16_t v6; // ax

  if ( *(_BYTE *)(this + 0x353) )
  {
    if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_7329EC[pG->weapon_lv_reload_4FCA]) )
      cItemMgr::reload(&ItemMgr);
    result = (cParts *)MotionGetState((cModel *)this);
    if ( result )
    {
      result = cModel::getPartsPtr(pPL, 9);
      *(_DWORD *)(*(_DWORD *)(this + 0xF4) + 0x6C) = result;
      *(_WORD *)(this + 0x352) = 0;
    }
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    cModel::getPartsPtr((cModel *)this, 1)->pParent_6C = PartsPtr;
    v4 = cModel::getPartsPtr((cModel *)this, 1);
    v4->pos_94.x = 0.0;
    v4->pos_94.y = 0.0;
    v4->pos_94.z = 0.0;
    v4->ang_A0.x = 0.0;
    v4->ang_A0.y = 0.0;
    v4->ang_A0.z = 0.0;
    if ( pG->weapon_lv_reload_4FCA == 1 )
      v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]);
    else
      v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1F]);
    cModel::motionSet((cModel *)this, v5, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x4Bu, 1u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    v6 = 2;
    if ( pG->weapon_lv_reload_4FCA == 1 )
      v6 = 0x20;
    result = (cParts *)SndCall(2u, v6, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    *(_DWORD *)(this + 0x358) = result;
    *(_BYTE *)(this + 0x353) = 1;
  }
  return result;
}
// 7329EC: using guessed type float flt_7329EC[3];

//======================================================================
// cObjMine::setCartridge
// FO: 0x005192B0 | RVA: 0x00519EB0 | VA: 0x00919EB0 | address: VERIFIED
// 1.1.0 FO: 0x0051A520 | RVA: 0x0051B120 | VA: 0x0091B120 | code: same
// called by: cObjMine::moveFire
//======================================================================
void __thiscall cObjMine::setCartridge(cModel *this)
{
  float *v1; // esi
  cWepItem *v2; // eax
  cWepItem *v3; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = -348.0;
  v1 = cModel::getPartsPtr(this, 0)->mat_C[0];
  src.y = -63.0;
  src.z = 38.0;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 1.5707964;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 40.0;
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v1, &dst, &dst);
  v2 = SetObj10(
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x7A]),
         (uint32_t *)((char *)pG->pOption_50 + pG->pOption_50[0x7B]),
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
// cObjMine::interrupt
// FO: 0x00519440 | RVA: 0x0051A040 | VA: 0x0091A040 | address: VERIFIED
// 1.1.0 FO: 0x0051A6B0 | RVA: 0x0051B2B0 | VA: 0x0091B2B0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjMine::interrupt(cObjWep *this)
{
  cObjWep::interrupt(this);
  cModel::getPartsPtr(this, 1)->pParent_6C = this->childParts_F4;
  cObjWep::resetMotion(this);
  *(_WORD *)&this->r_no_0_352 = 0;
  wep14changeRightHand(pPL, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  return ((int (__thiscall *)(cPlayer *, int))pPL->setLeftHand)(pPL, 4);
}

//======================================================================
// cObjMine::setMotion
// FO: 0x005194B0 | RVA: 0x0051A0B0 | VA: 0x0091A0B0 | address: VERIFIED
// 1.1.0 FO: 0x0051A720 | RVA: 0x0051B320 | VA: 0x0091B320 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMine::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2A];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2B];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2C];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x32];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x33];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2F];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[0x5C] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2D];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[0x58] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2E];
}

//======================================================================
// cObjMine::setHand
// FO: 0x00519810 | RVA: 0x0051A410 | VA: 0x0091A410 | address: VERIFIED
// 1.1.0 FO: 0x0051AA80 | RVA: 0x0051B680 | VA: 0x0091B680 | code: same
// called by: nobody found
//======================================================================
int cObjMine::setHand()
{
  cPlayer *v0; // esi

  v0 = pPL;
  wep14changeRightHand(pPL, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  return ((int (__thiscall *)(cPlayer *, int))v0->setLeftHand)(v0, 4);
}

//======================================================================
// cObjMine::moveFire
// FO: 0x00519850 | RVA: 0x0051A450 | VA: 0x0091A450 | address: VERIFIED
// 1.1.0 FO: 0x0051AAC0 | RVA: 0x0051B6C0 | VA: 0x0091B6C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjMine::moveFire(int this)
{
  cParts *PartsPtr; // edi
  cParts *v3; // eax
  GLOBAL_WK *v4; // eax
  int result; // eax

  if ( !*(_BYTE *)(this + 0x353) )
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    cModel::getPartsPtr((cModel *)this, 1)->pParent_6C = PartsPtr;
    v3 = cModel::getPartsPtr((cModel *)this, 1);
    v3->pos_94.x = 0.0;
    v3->pos_94.y = 0.0;
    v3->pos_94.z = 0.0;
    v3->ang_A0.x = 0.0;
    v3->ang_A0.y = 0.0;
    v3->ang_A0.z = 0.0;
    cObjMine::setBullet((cModel *)this);
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1E]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    v4 = pG;
    if ( !pG->weapon_type_4FC1 )
    {
      EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x4Bu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      v4 = pG;
    }
    VibSetData((uint32_t)v4->pCore_48 + v4->pCore_48[7], 0, 1u);
    *(_BYTE *)(this + 0x353) = 1;
  }
  if ( MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), 24.0) && !pG->weapon_type_4FC1 )
    cObjMine::setCartridge((cModel *)this);
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjMine::cObjMine_0
// FO: 0x005199F0 | RVA: 0x0051A5F0 | VA: 0x0091A5F0 | address: VERIFIED
// 1.1.0 FO: 0x0051AC60 | RVA: 0x0051B860 | VA: 0x0091B860 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjMine::cObjMine_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjMine::`vftable';
  return this;
}

//======================================================================
// cObjMine::cObjMine_1
// FO: 0x00519A10 | RVA: 0x0051A610 | VA: 0x0091A610 | address: VERIFIED
// 1.1.0 FO: 0x0051AC80 | RVA: 0x0051B880 | VA: 0x0091B880 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMine::cObjMine_1(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMine::cObjMine
// FO: 0x00519A30 | RVA: 0x0051A630 | VA: 0x0091A630 | address: VERIFIED
// 1.1.0 FO: 0x0051ACA0 | RVA: 0x0051B8A0 | VA: 0x0091B8A0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjMine::cObjMine(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjMine::`vftable';
  return a1;
}

//======================================================================
// cObjMine::cObjMine_dtor
// FO: 0x00519A60 | RVA: 0x0051A660 | VA: 0x0091A660 | address: VERIFIED
// 1.1.0 FO: 0x0051ACD0 | RVA: 0x0051B8D0 | VA: 0x0091B8D0 | code: same
// GameCube name: cObjMine::~cObjMine
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjMine::cObjMine_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjMine_init
// FO: 0x00519A80 | RVA: 0x0051A680 | VA: 0x0091A680 | address: VERIFIED
// 1.1.0 FO: 0x0051ACF0 | RVA: 0x0051B8F0 | VA: 0x0091B8F0 | code: same
// address taken by: prologPl_wep14
//======================================================================
void __cdecl ObjMine_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMine::`vftable';
  }
}

