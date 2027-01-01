// game/obj02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00266C70 .. 0x00267180

#include "bio4.h"

// ---- Globals used only by this file ----
void (__thiscall *funcTbl_615[16])(cObjScr *) = // EXE VA 0x00C06740 (1.1.0: 0x00C07740) LIKELY
{
  &cObjScr::moveNormal,
  &cObjScr::moveRotate,
  &cObjScr::moveSwingRot,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal,
  &cObjScr::moveNormal
};

//======================================================================
// cObjScr::moveRotate
// FO: 0x00266C70 | RVA: 0x00267870 | VA: 0x00667870 | address: VERIFIED
// 1.1.0 FO: 0x00266EE0 | RVA: 0x00267AE0 | VA: 0x00667AE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjScr::moveRotate(cObjScr *this)
{
  float m_StartZ_32C; // eax
  float m_RangeZ_330; // ecx
  float m_SpeedZ_334; // edx
  Vec b; // [esp+8h] [ebp-10h] BYREF

  m_StartZ_32C = this->m_StartZ_32C;
  m_RangeZ_330 = this->m_RangeZ_330;
  m_SpeedZ_334 = this->m_SpeedZ_334;
  b.x = m_StartZ_32C;
  b.y = m_RangeZ_330;
  b.z = m_SpeedZ_334;
  PSVECScale(&b, &b, pG->deltaTime_70);
  if ( (LOBYTE(this->m_Time_338) & 1) != 0 )
    PSVECAdd(&this->childParts_F4->ang_A0, &b, &this->childParts_F4->ang_A0);
  else
    PSVECAdd(&this->ang_A0, &b, &this->ang_A0);
}

//======================================================================
// cObjScr::moveSwingRot
// FO: 0x00266D20 | RVA: 0x00267920 | VA: 0x00667920 | address: VERIFIED
// 1.1.0 FO: 0x00266F90 | RVA: 0x00267B90 | VA: 0x00667B90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjScr::moveSwingRot(cObjScr *this)
{
  float v1; // [esp+4h] [ebp-4h]
  float v2; // [esp+4h] [ebp-4h]
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  if ( !this->r_no_0_FC )
  {
    *(Vec *)&this->m_InitAngX_354 = this->ang_A0;
    this->r_no_0_FC = 1;
  }
  v1 = pG->deltaTime_70 + this->m_Time_338;
  this->m_Time_338 = v1;
  v2 = v1 * this->m_SpeedX_344 + this->m_StartX_33C;
  v3 = sin(v2);
  this->ang_A0.x = v3 * this->m_RangeX_340 + this->m_InitAngX_354;
  v4 = this->m_SpeedY_350 * this->m_Time_338 + this->m_StartY_348;
  v5 = sin(v4);
  this->ang_A0.y = v5 * this->m_RangeY_34C + this->m_InitAngY_358;
  v6 = this->m_SpeedZ_334 * this->m_Time_338 + this->m_StartZ_32C;
  v7 = sin(v6);
  this->ang_A0.z = v7 * this->m_RangeZ_330 + this->m_InitAngZ_35C;
}

//======================================================================
// sub_267A50
// FO: 0x00266E50 | RVA: 0x00267A50 | VA: 0x00667A50 | address: VERIFIED
// 1.1.0 FO: 0x002670C0 | RVA: 0x00267CC0 | VA: 0x00667CC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_267A50(int this)
{
  int v1; // eax
  float v2; // [esp+4h] [ebp-4h]
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  if ( !*(_BYTE *)(this + 0xFC) )
  {
    v1 = *(_DWORD *)(this + 0x94);
    *(_BYTE *)(this + 0xFC) = 1;
    *(_DWORD *)(this + 0x32C) = v1;
    *(_DWORD *)(this + 0x330) = *(_DWORD *)(this + 0x98);
    *(_DWORD *)(this + 0x334) = *(_DWORD *)(this + 0x9C);
  }
  *(float *)(this + 0x35C) = pG->deltaTime_70 + *(float *)(this + 0x35C);
  *(float *)(this + 0x360) = pG->deltaTime_70 + *(float *)(this + 0x360);
  *(float *)(this + 0x364) = pG->deltaTime_70 + *(float *)(this + 0x364);
  v2 = *(float *)(this + 0x350) * *(float *)(this + 0x35C) + *(float *)(this + 0x338);
  v3 = sin(v2);
  *(float *)(this + 0x94) = v3 * (*(float *)(this + 0x344) * 10000.0) + *(float *)(this + 0x32C);
  if ( *(float *)(this + 0x350) * *(float *)(this + 0x35C) > 6.283185482025146 )
    *(float *)(this + 0x35C) = *(float *)(this + 0x35C) - 6.283185482025146 / *(float *)(this + 0x350);
  v4 = *(float *)(this + 0x360) * *(float *)(this + 0x354) + *(float *)(this + 0x33C);
  v5 = sin(v4);
  *(float *)(this + 0x98) = v5 * (*(float *)(this + 0x348) * 10000.0) + *(float *)(this + 0x330);
  if ( *(float *)(this + 0x360) * *(float *)(this + 0x354) > 6.283185482025146 )
    *(float *)(this + 0x360) = *(float *)(this + 0x360) - 6.283185482025146 / *(float *)(this + 0x354);
  v6 = *(float *)(this + 0x364) * *(float *)(this + 0x358) + *(float *)(this + 0x340);
  v7 = sin(v6);
  *(float *)(this + 0x9C) = v7 * (*(float *)(this + 0x34C) * 10000.0) + *(float *)(this + 0x334);
  if ( *(float *)(this + 0x364) * *(float *)(this + 0x358) > 6.283185482025146 )
    *(float *)(this + 0x364) = *(float *)(this + 0x364) - 6.283185482025146 / *(float *)(this + 0x358);
}

//======================================================================
// cObjScr::SetCallBack
// FO: 0x002670A0 | RVA: 0x00267CA0 | VA: 0x00667CA0 | address: VERIFIED
// 1.1.0 FO: 0x00267310 | RVA: 0x00267F10 | VA: 0x00667F10 | code: same
// called by: R318Init
//======================================================================
void __thiscall cObjScr::SetCallBack(cObjScr *this, void (__cdecl *setCallBackFunc)(cObjScr *))
{
  this->CallBackFunc_3D8 = setCallBackFunc;
}

//======================================================================
// cObjScr::move
// FO: 0x002670C0 | RVA: 0x00267CC0 | VA: 0x00667CC0 | address: VERIFIED
// 1.1.0 FO: 0x00267330 | RVA: 0x00267F30 | VA: 0x00667F30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjScr::move(cObjScr *this)
{
  void (__cdecl *CallBackFunc_3D8)(cObjScr *); // eax

  funcTbl_615[this->type_101](this);
  if ( this->Motion_1D8.fcvDataPtr_0 )
    MotionMove(this, 0);
  else
    this->matUpdate(this);
  CallBackFunc_3D8 = this->CallBackFunc_3D8;
  if ( CallBackFunc_3D8 )
    CallBackFunc_3D8(this);
  cLightInfo::updateMatrix(&this->LightInfo_164, this);
}

//======================================================================
// cObjScr::cObjScr
// FO: 0x00267130 | RVA: 0x00267D30 | VA: 0x00667D30 | address: VERIFIED
// 1.1.0 FO: 0x002673A0 | RVA: 0x00267FA0 | VA: 0x00667FA0 | code: same
// called by: cManager_newObjScr_2633E0, cObjMgr::construct
//======================================================================
cObjScr *__thiscall cObjScr::cObjScr(cObjScr *this)
{
  cObj::cObj(this);
  this->Attribute_3D4 = 0;
  this->CallBackFunc_3D8 = 0;
  this->__vftable = &cObjScr::`vftable';
  return this;
}

//======================================================================
// cObjScr::cObjScr_dtor_0
// FO: 0x00267160 | RVA: 0x00267D60 | VA: 0x00667D60 | address: VERIFIED
// 1.1.0 FO: 0x002673D0 | RVA: 0x00267FD0 | VA: 0x00667FD0 | code: same
// GameCube name: cObjScr::~cObjScr
// called by: nobody found
//======================================================================
void __thiscall cObjScr::cObjScr_dtor_0(cObjScr *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjScr::cObjScr_dtor
// FO: 0x00267180 | RVA: 0x00267D80 | VA: 0x00667D80 | address: VERIFIED
// 1.1.0 FO: 0x002673F0 | RVA: 0x00267FF0 | VA: 0x00667FF0 | code: same
// GameCube name: cObjScr::~cObjScr
// called by: nobody found
//======================================================================
cObjScr *__thiscall cObjScr::cObjScr_dtor(cObjScr *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

