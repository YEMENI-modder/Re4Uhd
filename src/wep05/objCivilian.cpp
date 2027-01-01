// wep05/objCivilian.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00525860 .. 0x00526090

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_732F24[5] = { 75.0, 48.0, 28.0, 0.0, 0.0 }; // weak | EXE VA 0x00B31AC4 (1.1.0: 0x00B32F24) VERIFIED

//======================================================================
// cObjCivilian::init
// FO: 0x00525860 | RVA: 0x00526460 | VA: 0x00926460 | address: VERIFIED
// 1.1.0 FO: 0x00526AD0 | RVA: 0x005276D0 | VA: 0x009276D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjCivilian::init(int this, cModel *a2)
{
  cParts *PartsPtr; // eax
  int v4; // edx
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         (cModel *)this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
    cAtariInfo::init0((cAtariInfo *)(this + 0x2B4), 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    *(_WORD *)(this + 0x2CE) &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(a2, 0xA);
    v4 = *(_DWORD *)(this + 0xF4);
    a4.x = 0.0;
    a4.y = 0.0;
    *(_DWORD *)(v4 + 0x6C) = PartsPtr;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &a4, &a5, 1u);
    *(_DWORD *)(this + 0x34C) = a2;
    *(_WORD *)(this + 0x350) = 0x29;
    *(_DWORD *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x34];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(_WORD *)(this + 0x344) = 0x1414;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(_BYTE *)(this + 0x346) = 0x14;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjWep::init() failed.");
  }
}

//======================================================================
// cObjCivilian::moveFire
// FO: 0x00525A20 | RVA: 0x00526620 | VA: 0x00926620 | address: VERIFIED
// 1.1.0 FO: 0x00526C90 | RVA: 0x00527890 | VA: 0x00927890 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjCivilian::moveFire(int this)
{
  int result; // eax

  if ( !*(_BYTE *)(this + 0x353) )
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 2u, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x3Cu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    *(_BYTE *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjCivilian::moveReload
// FO: 0x00525B20 | RVA: 0x00526720 | VA: 0x00926720 | address: VERIFIED
// 1.1.0 FO: 0x00526D90 | RVA: 0x00527990 | VA: 0x00927990 | code: same
// called by: nobody found
//======================================================================
char __thiscall cObjCivilian::moveReload(int this)
{
  uint32_t v2; // eax
  uint32_t *pWep_44; // edx
  uint32_t v4; // eax
  uint16_t *v5; // eax
  uint16_t v6; // ax

  if ( *(_BYTE *)(this + 0x353) )
  {
    LOBYTE(v2) = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_732F24[pG->weapon_lv_reload_4FCA]);
    if ( (_BYTE)v2 )
      LOBYTE(v2) = cItemMgr::reload(&ItemMgr);
    return v2;
  }
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    pWep_44 = pG->pWep_44;
    v4 = pWep_44[0x35];
    goto LABEL_9;
  }
  if ( pG->weapon_lv_reload_4FCA != 2 )
  {
    pWep_44 = pG->pWep_44;
    v4 = pWep_44[0x33];
LABEL_9:
    v5 = (uint16_t *)((char *)pWep_44 + v4);
    goto LABEL_10;
  }
  v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
LABEL_10:
  cModel::motionSet((cModel *)this, v5, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    v6 = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    v6 = 0x21;
  }
  else
  {
    v6 = 0x16;
  }
  v2 = SndCall(2u, v6, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(_DWORD *)(this + 0x358) = v2;
  *(_BYTE *)(this + 0x353) = 1;
  return v2;
}
// 732F24: using guessed type float flt_732F24[5];

//======================================================================
// cObjCivilian::setMotion
// FO: 0x00525C40 | RVA: 0x00526840 | VA: 0x00926840 | address: VERIFIED
// 1.1.0 FO: 0x00526EB0 | RVA: 0x00527AB0 | VA: 0x00927AB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjCivilian::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  a2->m_MotTbl_46C[0xA] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  a2->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjCivilian::setHand
// FO: 0x00525FA0 | RVA: 0x00526BA0 | VA: 0x00926BA0 | address: VERIFIED
// 1.1.0 FO: 0x00527210 | RVA: 0x00527E10 | VA: 0x00927E10 | code: same
// called by: nobody found
//======================================================================
int cObjCivilian::setHand()
{
  cPlayer *v0; // esi

  v0 = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[8]);
  v0->setRightHand(v0, 1);
  return ((int (__thiscall *)(cPlayer *, char *))v0->setLeftHand)(v0, (char *)pG->pWep_44 + pG->pWep_44[9]);
}

//======================================================================
// cObjCivilian::cObjCivilian_0
// FO: 0x00526000 | RVA: 0x00526C00 | VA: 0x00926C00 | address: VERIFIED
// 1.1.0 FO: 0x00527270 | RVA: 0x00527E70 | VA: 0x00927E70 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjCivilian::cObjCivilian_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjCivilian::`vftable';
  return this;
}

//======================================================================
// cObjCivilian::cObjCivilian_dtor_0
// FO: 0x00526020 | RVA: 0x00526C20 | VA: 0x00926C20 | address: VERIFIED
// 1.1.0 FO: 0x00527290 | RVA: 0x00527E90 | VA: 0x00927E90 | code: same
// GameCube name: cObjCivilian::~cObjCivilian
// called by: nobody found
//======================================================================
void __thiscall cObjCivilian::cObjCivilian_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjCivilian::cObjCivilian
// FO: 0x00526040 | RVA: 0x00526C40 | VA: 0x00926C40 | address: VERIFIED
// 1.1.0 FO: 0x005272B0 | RVA: 0x00527EB0 | VA: 0x00927EB0 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjCivilian::cObjCivilian(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjCivilian::`vftable';
  return a1;
}

//======================================================================
// cObjCivilian::cObjCivilian_dtor
// FO: 0x00526070 | RVA: 0x00526C70 | VA: 0x00926C70 | address: VERIFIED
// 1.1.0 FO: 0x005272E0 | RVA: 0x00527EE0 | VA: 0x00927EE0 | code: same
// GameCube name: cObjCivilian::~cObjCivilian
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjCivilian::cObjCivilian_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjCivilian_init
// FO: 0x00526090 | RVA: 0x00526C90 | VA: 0x00926C90 | address: VERIFIED
// 1.1.0 FO: 0x00527300 | RVA: 0x00527F00 | VA: 0x00927F00 | code: same
// address taken by: prologPl_wep05
//======================================================================
void __cdecl ObjCivilian_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjCivilian::`vftable';
  }
}

