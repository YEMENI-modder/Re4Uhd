// game/CameraBattery.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0019A230 .. 0x0019A350

#include "bio4.h"

//======================================================================
// CameraBattery::CameraBattery
// FO: 0x0019A230 | RVA: 0x0019AE30 | VA: 0x0059AE30 | address: VERIFIED
// 1.1.0 FO: 0x0019A310 | RVA: 0x0019AF10 | VA: 0x0059AF10 | code: same
// called by: CameraControl::startBattery
//======================================================================
CameraBattery *__thiscall CameraBattery::CameraBattery(CameraBattery *this, Mtx p_mat, int type)
{
  CAMERA_POINT *v4; // edi
  bool v5; // zf
  BYTE v7; // [esp+18h] [ebp+10h]

  this->m_type_100 = type;
  v4 = &offset_1680[type];
  this->__vftable = (cCamera_vtbl *)&CameraBattery::`vftable';
  this->m_mat_ptr_FC = (Mtx *)p_mat;
  this->CameraBattery_field_104 = v7;
  PSMTXMultVec(p_mat, &v4->Campos_0, &this->camData_4.CamPoint_A4.Campos_0);
  PSMTXMultVec((const float (*)[4])this->m_mat_ptr_FC, &v4->Target_C, &this->camData_4.CamPoint_A4.Target_C);
  this->camData_4.CamPoint_A4.Roll_18 = v4->Roll_18;
  v5 = this->CameraBattery_field_104 == 0;
  this->camData_4.CamPoint_A4.Fovy_1C = v4->Fovy_1C;
  if ( !v5 )
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x29]),
      0xFFu,
      IDC_CAMERA_BATTERY_MB,
      0x13u,
      5u,
      0);
  return this;
}
// 713710: using guessed type void *CameraBattery::`vftable';

//======================================================================
// CameraBattery::CameraBattery_dtor
// FO: 0x0019A300 | RVA: 0x0019AF00 | VA: 0x0059AF00 | address: VERIFIED
// 1.1.0 FO: 0x0019A3E0 | RVA: 0x0019AFE0 | VA: 0x0059AFE0 | code: same
// called by: nobody found
//======================================================================
CameraBattery *__thiscall CameraBattery::CameraBattery_dtor(CameraBattery *this, int a2)
{
  bool v3; // zf

  v3 = this->CameraBattery_field_104 == 0;
  this->__vftable = (cCamera_vtbl *)&CameraBattery::`vftable';
  if ( !v3 )
    IDSystem::kill(&IdSys, 0xFFu, IDC_CAMERA_BATTERY_MB);
  memset(this, 9, 0x280u);
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';
// 713710: using guessed type void *CameraBattery::`vftable';

//======================================================================
// cCamera_dtor_19AF50
// FO: 0x0019A350 | RVA: 0x0019AF50 | VA: 0x0059AF50 | address: VERIFIED
// 1.1.0 FO: 0x0019A430 | RVA: 0x0019B030 | VA: 0x0059B030 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall cCamera_dtor_19AF50(_DWORD *this)
{
  *this = &cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';

