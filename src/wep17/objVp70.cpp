// wep17/objVp70.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00514E30 .. 0x00515820

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7327D0[4] = { 32.0, 27.0, 19.0, 0.0 }; // weak | EXE VA 0x00B31370 (1.1.0: 0x00B327D0) VERIFIED

//======================================================================
// cObjVp70::init
// FO: 0x00514E30 | RVA: 0x00515A30 | VA: 0x00915A30 | address: VERIFIED
// 1.1.0 FO: 0x005160A0 | RVA: 0x00516CA0 | VA: 0x00916CA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjVp70::init(int this, cModel *a2)
{
  cParts *PartsPtr; // eax
  int v4; // edx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         (cModel *)this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[6]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[5]) )
  {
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
    *(_WORD *)(this + 0x350) = 3;
    *(_DWORD *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x36];
    *(_DWORD *)(this + 0x330) = (char *)pG->pWep_44 + pG->pWep_44[0x38];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.020001475;
    *(float *)(this + 0x338) = 0.0099832835;
    *(_WORD *)(this + 0x344) = 0xC0E;
    *(_BYTE *)(this + 0x346) = 0xA;
    *(float *)(this + 0x33C) = 0.0024993115;
    *(float *)(this + 0x340) = 0.0024993115;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjVp70::init() failed.");
  }
}

//======================================================================
// cObjVp70::moveReady
// FO: 0x00514FC0 | RVA: 0x00515BC0 | VA: 0x00915BC0 | address: VERIFIED
// 1.1.0 FO: 0x00516230 | RVA: 0x00516E30 | VA: 0x00916E30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjVp70::moveReady(int this)
{
  if ( *(_BYTE *)(this + 0x353) )
  {
    if ( MotionGetState((cModel *)this) )
      *(_WORD *)(this + 0x352) = 0;
  }
  else
  {
    MotionSetCore(
      (cModel *)this,
      (MOTION_INFO *)(this + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x39]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    *(_BYTE *)(this + 0x353) = 1;
  }
}

//======================================================================
// cObjVp70::moveReload
// FO: 0x00515040 | RVA: 0x00515C40 | VA: 0x00915C40 | address: VERIFIED
// 1.1.0 FO: 0x005162B0 | RVA: 0x00516EB0 | VA: 0x00916EB0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjVp70::moveReload(int this)
{
  bool v2; // zf
  int weapon_lv_reload_4FCA; // eax
  int v4; // eax
  uint16_t *v5; // eax
  uint32_t *pWep_44; // edx
  uint32_t v7; // eax
  int v8; // eax
  uint16_t v9; // di
  cParts *PartsPtr; // eax
  bool result; // al

  if ( *(_BYTE *)(this + 0x353) )
    goto LABEL_20;
  v2 = cItemMgr::bulletNum(&ItemMgr) == 0;
  weapon_lv_reload_4FCA = pG->weapon_lv_reload_4FCA;
  if ( v2 )
  {
    v8 = weapon_lv_reload_4FCA - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x29]);
        goto LABEL_14;
      }
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x25];
    }
    else
    {
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x28];
    }
LABEL_13:
    v5 = (uint16_t *)((char *)pWep_44 + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload_4FCA - 1;
  if ( !v4 )
  {
    v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2B]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep_44 = pG->pWep_44;
    v7 = pWep_44[0x2C];
    goto LABEL_13;
  }
  v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x26]);
LABEL_14:
  cModel::motionSet((cModel *)this, v5, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    v9 = 0x20;
  }
  else if ( pG->weapon_lv_reload_4FCA == 2 )
  {
    v9 = 0x21;
  }
  else
  {
    v9 = 0x16;
  }
  PartsPtr = cModel::getPartsPtr((cModel *)this, 0);
  *(_DWORD *)(this + 0x358) = SndCall(2u, v9, &PartsPtr->world_70, 0, 0, 0);
  *(_BYTE *)(this + 0x353) = 1;
LABEL_20:
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_7327D0[pG->weapon_lv_reload_4FCA]);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}
// 7327D0: using guessed type float flt_7327D0[4];

//======================================================================
// cObjVp70::setCartridge
// FO: 0x005151B0 | RVA: 0x00515DB0 | VA: 0x00915DB0 | address: VERIFIED
// 1.1.0 FO: 0x00516420 | RVA: 0x00517020 | VA: 0x00917020 | code: same
// called by: cObjVp70::moveFire
//======================================================================
void cObjVp70::setCartridge()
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[7]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[8]),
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
// cObjVp70::setMotion
// FO: 0x00515330 | RVA: 0x00515F30 | VA: 0x00915F30 | address: VERIFIED
// 1.1.0 FO: 0x005165A0 | RVA: 0x005171A0 | VA: 0x009171A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjVp70::setMotion(void *this, cPlayer *a2)
{
  *a2->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  a2->m_MotTbl_46C[1] = 0;
  a2->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  a2->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  a2->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  a2->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  a2->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  a2->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  a2->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  a2->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  a2->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x41];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x42];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x45];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x46];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x47];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x48];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x43];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x44];
  (*(void (__thiscall **)(void *))(*(_DWORD *)this + 0x40))(this);
}

//======================================================================
// cObjVp70::setHand
// FO: 0x00515640 | RVA: 0x00516240 | VA: 0x00916240 | address: VERIFIED
// 1.1.0 FO: 0x005168B0 | RVA: 0x005174B0 | VA: 0x009174B0 | code: same
// called by: nobody found
//======================================================================
int cObjVp70::setHand()
{
  cPlayer *v0; // esi

  v0 = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  v0->setRightHand(v0, 1);
  return ((int (__thiscall *)(cPlayer *, int))v0->setLeftHand)(v0, 4);
}

//======================================================================
// cObjVp70::moveFire
// FO: 0x00515690 | RVA: 0x00516290 | VA: 0x00916290 | address: VERIFIED
// 1.1.0 FO: 0x00516900 | RVA: 0x00517500 | VA: 0x00917500 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjVp70::moveFire(cModel *this)
{
  uint16_t *v2; // eax

  if ( !*((_BYTE *)this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x35]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x37]);
    MotionSetCore(this, &this->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, &this->pos_94, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x4Eu, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjVp70::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    *((_BYTE *)this + 0x353) = 1;
  }
}

//======================================================================
// cObjVp70::cObjVp70_1
// FO: 0x00515790 | RVA: 0x00516390 | VA: 0x00916390 | address: VERIFIED
// 1.1.0 FO: 0x00516A00 | RVA: 0x00517600 | VA: 0x00917600 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjVp70::cObjVp70_1(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjVp70::`vftable';
  return this;
}

//======================================================================
// cObjVp70::cObjVp70_dtor_0
// FO: 0x005157B0 | RVA: 0x005163B0 | VA: 0x009163B0 | address: VERIFIED
// 1.1.0 FO: 0x00516A20 | RVA: 0x00517620 | VA: 0x00917620 | code: same
// GameCube name: cObjVp70::~cObjVp70
// called by: nobody found
//======================================================================
void __thiscall cObjVp70::cObjVp70_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjVp70::cObjVp70_dtor
// FO: 0x005157D0 | RVA: 0x005163D0 | VA: 0x009163D0 | address: VERIFIED
// 1.1.0 FO: 0x00516A40 | RVA: 0x00517640 | VA: 0x00917640 | code: same
// GameCube name: cObjVp70::~cObjVp70
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjVp70::cObjVp70_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cObjVp70::cObjVp70
// FO: 0x005157F0 | RVA: 0x005163F0 | VA: 0x009163F0 | address: VERIFIED
// 1.1.0 FO: 0x00516A60 | RVA: 0x00517660 | VA: 0x00917660 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjVp70::cObjVp70(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjVp70::`vftable';
  return a1;
}

//======================================================================
// ObjVp70_init
// FO: 0x00515820 | RVA: 0x00516420 | VA: 0x00916420 | address: VERIFIED
// 1.1.0 FO: 0x00516A90 | RVA: 0x00517690 | VA: 0x00917690 | code: same
// address taken by: prologPl_wep17
//======================================================================
void __cdecl ObjVp70_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjVp70::`vftable';
  }
}

