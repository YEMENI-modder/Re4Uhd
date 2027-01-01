// wep11/objMachinegun.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0051D1F0 .. 0x0051DC40

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_732B80[14] = { 40, 33, 19, 40, 33, 19, 54, 43, 25, 0, 0, 1078530011, 1078530011, 1078530011 }; // weak | EXE VA 0x00B31720 (1.1.0: 0x00B32B80) VERIFIED

//======================================================================
// cObjMachinegun::init
// FO: 0x0051D1F0 | RVA: 0x0051DDF0 | VA: 0x0091DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0051E460 | RVA: 0x0051F060 | VA: 0x0091F060 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegun::init(cObjWep *this, cModel *a2)
{
  uint32_t *pWep_44; // ecx
  uint32_t *v4; // edx
  uint32_t v5; // eax
  cParts *PartsPtr; // eax
  cParts *childParts_F4; // ecx
  uint32_t *v8; // ecx
  uint32_t *v9; // ecx
  uint32_t v10; // edx
  double v11; // st7
  ITEM_ID v12; // ax
  double v13; // st7
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( pG->weapon_type_4FC1 == 1 )
  {
    pWep_44 = pG->pWep_44;
    v5 = pWep_44[7];
    goto LABEL_8;
  }
  if ( pG->weapon_type_4FC1 == 2 )
  {
    pWep_44 = pG->pWep_44;
    v5 = pWep_44[8];
LABEL_8:
    v4 = pWep_44;
    goto LABEL_9;
  }
  pWep_44 = pG->pWep_44;
  v4 = pWep_44;
  if ( pG->weapon_type_4FC1 == 3 )
    v5 = pWep_44[9];
  else
    v5 = pWep_44[6];
LABEL_9:
  if ( !cModel::modelInit(this, (cModelData *)((char *)v4 + v5), (uint32_t)v4 + pWep_44[5]) )
  {
    cLog::err_nullsubver(0, 0, "cObjMachinegun::init() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  PartsPtr = cModel::getPartsPtr(a2, 0xA);
  childParts_F4 = this->childParts_F4;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  childParts_F4->pParent_6C = PartsPtr;
  a5.x = 500.0;
  a5.y = 0.0;
  a5.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
  this->m_pParent_34C = a2;
  if ( pG->weapon_type_4FC1 == 1 )
  {
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    v9 = pG->pWep_44;
    v10 = v9[0x2F];
    this->bureX_334 = 0.070005164;
    v11 = 0.034941491;
    goto LABEL_18;
  }
  if ( pG->weapon_type_4FC1 == 2 )
  {
    v8 = pG->pWep_44;
  }
  else
  {
    v8 = pG->pWep_44;
    if ( pG->weapon_type_4FC1 != 3 )
    {
      this->motionDataBackup_32C = (uint16_t *)((char *)v8 + v8[0x2A]);
      v9 = pG->pWep_44;
      v10 = v9[0x2F];
      this->bureX_334 = 0.12217305;
      v11 = 0.036651913;
LABEL_18:
      this->bureY_338 = v11;
      v12 = 0x30;
      v13 = 0.003499036;
      goto LABEL_19;
    }
  }
  this->motionDataBackup_32C = (uint16_t *)((char *)v8 + v8[0x2B]);
  v9 = pG->pWep_44;
  v10 = v9[0x2F];
  this->bureX_334 = 0.020001475;
  v12 = 0x32;
  this->bureY_338 = 0.0099832835;
  v13 = 0.0024993115;
LABEL_19:
  this->bureSpeedX_33C = v13;
  this->bureSpeedY_340 = v13;
  this->itemId_350 = v12;
  this->motionData_330 = (uint16_t *)((char *)v9 + v10);
  cObjWep::resetMotion(this);
}

//======================================================================
// cObjMachinegun::setCartridge
// FO: 0x0051D450 | RVA: 0x0051E050 | VA: 0x0091E050 | address: VERIFIED
// 1.1.0 FO: 0x0051E6C0 | RVA: 0x0051F2C0 | VA: 0x0091F2C0 | code: same
// called by: cObjMachinegun::moveFire
//======================================================================
void cObjMachinegun::setCartridge()
{
  float *v0; // esi
  cWepItem *v1; // eax
  cWepItem *v2; // esi
  Vec ang; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  src.x = -109.0;
  v0 = cModel::getPartsPtr(pPL, 0xA)->mat_C[0];
  src.y = -22.0;
  src.z = 90.0;
  PSMTXMultVec((const float (*)[4])v0, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v0, &dst, &dst);
  v1 = SetObj10(
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[0xA]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[0xB]),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x1E,
         3u);
  v2 = v1;
  if ( v1 )
  {
    Obj10SetEst(v1, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v2->type_101 = 1;
  }
}

//======================================================================
// cObjMachinegun::moveReload
// FO: 0x0051D5D0 | RVA: 0x0051E1D0 | VA: 0x0091E1D0 | address: VERIFIED
// 1.1.0 FO: 0x0051E840 | RVA: 0x0051F440 | VA: 0x0091F440 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjMachinegun::moveReload(int this)
{
  bool v2; // zf
  int weapon_lv_reload_4FCA; // eax
  int v4; // eax
  uint16_t *v5; // eax
  uint32_t *pWep_44; // edx
  uint32_t v7; // eax
  int v8; // eax
  bool result; // al
  float frame; // [esp+0h] [ebp-8h]

  if ( *(_BYTE *)(this + 0x353) )
    goto LABEL_15;
  v2 = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
  if ( v2 )
  {
    v8 = weapon_lv_reload_4FCA - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x31]);
        goto LABEL_14;
      }
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x28];
    }
    else
    {
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x30];
    }
LABEL_13:
    v5 = (uint16_t *)((char *)pWep_44 + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload_4FCA - 1;
  if ( !v4 )
  {
    v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep_44 = pG->pWep_44;
    v7 = pWep_44[0x33];
    goto LABEL_13;
  }
  v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
LABEL_14:
  cModel::motionSet((cModel *)this, v5, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  *(_DWORD *)(this + 0x358) = SndCall(2u, 2u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(_BYTE *)(this + 0x353) = 1;
LABEL_15:
  frame = (float)dword_732B80[3 * pG->weapon_type_4FC1 + pG->weapon_lv_reload_4FCA];
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), frame);
  if ( result )
  {
    SndCall(2u, 4u, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
    return cItemMgr::reload(&ItemMgr);
  }
  return result;
}
// 732B80: using guessed type int dword_732B80[14];

//======================================================================
// cObjMachinegun::setMotion
// FO: 0x0051D740 | RVA: 0x0051E340 | VA: 0x0091E340 | address: VERIFIED
// 1.1.0 FO: 0x0051E9B0 | RVA: 0x0051F5B0 | VA: 0x0091F5B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjMachinegun::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x34];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x35];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x36];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x37];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x38];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x39];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjMachinegun::setHand
// FO: 0x0051DA30 | RVA: 0x0051E630 | VA: 0x0091E630 | address: VERIFIED
// 1.1.0 FO: 0x0051ECA0 | RVA: 0x0051F8A0 | VA: 0x0091F8A0 | code: same
// called by: nobody found
//======================================================================
int cObjMachinegun::setHand()
{
  cPlayer *v0; // esi

  v0 = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xC]);
  v0->setRightHand(v0, 1);
  return ((int (__thiscall *)(cPlayer *, int))v0->setLeftHand)(v0, 3);
}

//======================================================================
// cObjMachinegun::moveFire
// FO: 0x0051DA80 | RVA: 0x0051E680 | VA: 0x0091E680 | address: VERIFIED
// 1.1.0 FO: 0x0051ECF0 | RVA: 0x0051F8F0 | VA: 0x0091F8F0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjMachinegun::moveFire(int this)
{
  uint16_t *v2; // eax
  int result; // eax
  EST_ID id; // [esp+10h] [ebp-4h]

  id = 0;
  if ( !*(_BYTE *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x27]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2D]);
    MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), v2, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    SndCall(2u, 0x18u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0x15u, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    cObjMachinegun::setCartridge();
    switch ( pG->weapon_type_4FC1 )
    {
      case 0u:
      case 2u:
        EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
        break;
      case 1u:
      case 3u:
        id = 1;
        goto LABEL_8;
      default:
LABEL_8:
        EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x48u, id, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
        break;
    }
    *(_BYTE *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjMachinegun::cObjMachinegun
// FO: 0x0051DC10 | RVA: 0x0051E810 | VA: 0x0091E810 | address: VERIFIED
// 1.1.0 FO: 0x0051EE80 | RVA: 0x0051FA80 | VA: 0x0091FA80 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjMachinegun::cObjMachinegun(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjMachinegun::`vftable';
  return a1;
}

//======================================================================
// ObjMachinegun_init
// FO: 0x0051DC40 | RVA: 0x0051E840 | VA: 0x0091E840 | address: VERIFIED
// 1.1.0 FO: 0x0051EEB0 | RVA: 0x0051FAB0 | VA: 0x0091FAB0 | code: same
// address taken by: prologPl_wep11, prologPl_wep29
//======================================================================
void __cdecl ObjMachinegun_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjMachinegun::`vftable';
  }
}

