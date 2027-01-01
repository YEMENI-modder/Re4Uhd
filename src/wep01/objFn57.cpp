// wep01/objFn57.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00527C40 .. 0x00528670

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_73316C[5] = { 31.0, 26.0, 17.0, 0.0, 0.0 }; // weak | EXE VA 0x00B31D0C (1.1.0: 0x00B3316C) VERIFIED

//======================================================================
// cObjFn57::init
// FO: 0x00527C40 | RVA: 0x00528840 | VA: 0x00928840 | address: VERIFIED
// 1.1.0 FO: 0x00528EB0 | RVA: 0x00529AB0 | VA: 0x00929AB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjFn57::init(int this, cModel *a2)
{
  GLOBAL_WK *v3; // ecx
  cModelData *v4; // eax
  uint32_t *pWep_44; // edx
  uint32_t v6; // eax
  cParts *PartsPtr; // eax
  int v8; // ecx
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  v3 = pG;
  v4 = 0;
  if ( pG->weapon_type_4FC1 )
  {
    if ( pG->weapon_type_4FC1 != 1 )
      goto LABEL_6;
    *(_WORD *)(this + 0x350) = 0x21;
    v3 = pG;
    pWep_44 = pG->pWep_44;
    v6 = pWep_44[7];
  }
  else
  {
    *(_WORD *)(this + 0x350) = 0x21;
    v3 = pG;
    pWep_44 = pG->pWep_44;
    v6 = pWep_44[6];
  }
  v4 = (cModelData *)((char *)pWep_44 + v6);
LABEL_6:
  if ( cModel::modelInit((cModel *)this, v4, (uint32_t)v3->pWep_44 + v3->pWep_44[5]) )
  {
    cAtariInfo::init0((cAtariInfo *)(this + 0x2B4), 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    *(_WORD *)(this + 0x2CE) &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(a2, 0xA);
    v8 = *(_DWORD *)(this + 0xF4);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    *(_DWORD *)(v8 + 0x6C) = PartsPtr;
    a5.x = 500.0;
    a5.y = 0.0;
    a5.z = 0.0;
    cLightInfo::init2((cLightInfo *)(this + 0x164), 1u, 1, &a4, &a5, 1u);
    *(_DWORD *)(this + 0x34C) = a2;
    *(_DWORD *)(this + 0x32C) = (char *)pG->pWep_44 + pG->pWep_44[0x34];
    *(_DWORD *)(this + 0x330) = (char *)pG->pWep_44 + pG->pWep_44[0x39];
    cObjWep::resetMotion((cObjWep *)this);
    *(float *)(this + 0x334) = 0.10000737;
    *(float *)(this + 0x338) = 0.049916416;
    *(_WORD *)(this + 0x344) = 0xC0E;
    *(_BYTE *)(this + 0x346) = 0xA;
    *(float *)(this + 0x33C) = 0.0049986229;
    *(float *)(this + 0x340) = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjFn57::init() failed.");
  }
}

//======================================================================
// cObjFn57::moveReload
// FO: 0x00527E60 | RVA: 0x00528A60 | VA: 0x00928A60 | address: VERIFIED
// 1.1.0 FO: 0x005290D0 | RVA: 0x00529CD0 | VA: 0x00929CD0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjFn57::moveReload(int this)
{
  bool v2; // zf
  int weapon_lv_reload_4FCA; // eax
  int v4; // eax
  uint16_t *v5; // eax
  uint32_t *pWep_44; // edx
  uint32_t v7; // eax
  int v8; // eax
  uint16_t v9; // ax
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
        v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3B]);
        goto LABEL_14;
      }
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x33];
    }
    else
    {
      pWep_44 = pG->pWep_44;
      v7 = pWep_44[0x3A];
    }
LABEL_13:
    v5 = (uint16_t *)((char *)pWep_44 + v7);
    goto LABEL_14;
  }
  v4 = weapon_lv_reload_4FCA - 1;
  if ( !v4 )
  {
    v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x3C]);
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    pWep_44 = pG->pWep_44;
    v7 = pWep_44[0x3D];
    goto LABEL_13;
  }
  v5 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x36]);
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
  *(_DWORD *)(this + 0x358) = SndCall(2u, v9, (Vec *)(*(_DWORD *)(this + 0xF4) + 0x70), 0, 0, 0);
  *(_BYTE *)(this + 0x353) = 1;
LABEL_20:
  result = MotionCheckCrossFrame((MOTION_INFO *)(this + 0x1D8), flt_73316C[pG->weapon_lv_reload_4FCA]);
  if ( result )
    return cItemMgr::reload(&ItemMgr);
  return result;
}
// 73316C: using guessed type float flt_73316C[5];

//======================================================================
// cObjFn57::setCartridge
// FO: 0x00527FC0 | RVA: 0x00528BC0 | VA: 0x00928BC0 | address: VERIFIED
// 1.1.0 FO: 0x00529230 | RVA: 0x00529E30 | VA: 0x00929E30 | code: same
// called by: cObjFn57::moveFire
//======================================================================
void cObjFn57::setCartridge()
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
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t *)((char *)pG->pWep_44 + pG->pWep_44[9]),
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
// cObjFn57::setMotion
// FO: 0x00528140 | RVA: 0x00528D40 | VA: 0x00928D40 | address: VERIFIED
// 1.1.0 FO: 0x005293B0 | RVA: 0x00529FB0 | VA: 0x00929FB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjFn57::setMotion(void *this, cPlayer *a2)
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
  a2->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x30];
  a2->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x31];
  a2->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  a2->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  a2->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  a2->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  a2->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  a2->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  a2->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  a2->m_MotTbl_46C[0x5D] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  a2->m_MotTbl_46C[0x5E] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  cPlBody::initWepHand(a2->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[0xA]);
  a2->setRightHand(a2, 1);
  a2->setLeftHand(a2, 4);
}

//======================================================================
// cObjFn57::moveFire
// FO: 0x00528490 | RVA: 0x00529090 | VA: 0x00929090 | address: VERIFIED
// 1.1.0 FO: 0x00529700 | RVA: 0x0052A300 | VA: 0x0092A300 | code: same
// called by: nobody found
//======================================================================
int __thiscall cObjFn57::moveFire(int this)
{
  uint16_t *v2; // eax
  int result; // eax

  if ( !*(_BYTE *)(this + 0x353) )
  {
    if ( cItemMgr::bulletNum(&ItemMgr) )
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x32]);
    else
      v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x37]);
    MotionSetCore((cModel *)this, (MOTION_INFO *)(this + 0x1D8), v2, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
    SndCall(2u, 0, (Vec *)(this + 0x94), 0, 0, 0);
    SndCall(2u, 2u, (Vec *)(this + 0x94), 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EstSet_0((cModel *)this, 0xFFFFFFFF, 0, 0, 0x38u, pG->weapon_type_4FC1 != 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    cObjFn57::setCartridge();
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
    *(_BYTE *)(this + 0x353) = 1;
  }
  result = MotionGetState((cModel *)this);
  if ( result )
    *(_WORD *)(this + 0x352) = 0;
  return result;
}

//======================================================================
// cObjFn57::cObjFn57_0
// FO: 0x005285E0 | RVA: 0x005291E0 | VA: 0x009291E0 | address: VERIFIED
// 1.1.0 FO: 0x00529850 | RVA: 0x0052A450 | VA: 0x0092A450 | code: same
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjFn57::cObjFn57_0(cObjWep *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjFn57::`vftable';
  return this;
}

//======================================================================
// cObjFn57::cObjFn57_dtor_0
// FO: 0x00528600 | RVA: 0x00529200 | VA: 0x00929200 | address: VERIFIED
// 1.1.0 FO: 0x00529870 | RVA: 0x0052A470 | VA: 0x0092A470 | code: same
// GameCube name: cObjFn57::~cObjFn57
// called by: nobody found
//======================================================================
void __thiscall cObjFn57::cObjFn57_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjFn57::cObjFn57
// FO: 0x00528620 | RVA: 0x00529220 | VA: 0x00929220 | address: VERIFIED
// 1.1.0 FO: 0x00529890 | RVA: 0x0052A490 | VA: 0x0092A490 | code: same
// called by: nobody found
//======================================================================
cObjWep *__stdcall cObjFn57::cObjFn57(cObjWep *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjFn57::`vftable';
  return a1;
}

//======================================================================
// cObjFn57::cObjFn57_dtor
// FO: 0x00528650 | RVA: 0x00529250 | VA: 0x00929250 | address: VERIFIED
// 1.1.0 FO: 0x005298C0 | RVA: 0x0052A4C0 | VA: 0x0092A4C0 | code: same
// GameCube name: cObjFn57::~cObjFn57
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cObjFn57::cObjFn57_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// ObjFn57_init
// FO: 0x00528670 | RVA: 0x00529270 | VA: 0x00929270 | address: VERIFIED
// 1.1.0 FO: 0x005298E0 | RVA: 0x0052A4E0 | VA: 0x0092A4E0 | code: same
// address taken by: prologPl_wep01
//======================================================================
void __cdecl ObjFn57_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjFn57::`vftable';
  }
}

