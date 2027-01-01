// game/CameraBattery.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0019A230 .. 0x0019A350

#include "bio4.h"

//======================================================================
// CameraBattery::CameraBattery
// FO: 0x0019A230 | RVA: 0x0019AE30 | VA: 0x0059AE30 | address: VERIFIED
// 1.1.0 FO: 0x0019A310 | RVA: 0x0019AF10 | VA: 0x0059AF10 | code: same
// called by: CameraControl::startBattery
// call: __thiscall
//======================================================================
CameraBattery *CameraBattery::CameraBattery(CameraBattery *this, Mtx p_mat, int type)
{
  CAMERA_POINT *cameraPoint;
  bool flag;
  BYTE v7;

  this->m_type_100 = type;
  cameraPoint = &offset_1680[type];
  this->__vftable = (cCamera_vtbl *)&CameraBattery::`vftable';
  this->m_mat_ptr_FC = (Mtx *)p_mat;
  this->CameraBattery_field_104 = v7;
  PSMTXMultVec(p_mat, &cameraPoint->Campos_0, &this->camData_4.CamPoint_A4.Campos_0);
  PSMTXMultVec((const float (*)[4])this->m_mat_ptr_FC, &cameraPoint->Target_C, &this->camData_4.CamPoint_A4.Target_C);
  this->camData_4.CamPoint_A4.Roll_18 = cameraPoint->Roll_18;
  flag = this->CameraBattery_field_104 == 0;
  this->camData_4.CamPoint_A4.Fovy_1C = cameraPoint->Fovy_1C;
  if ( !flag )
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

//======================================================================
// CameraBattery::CameraBattery_dtor
// FO: 0x0019A300 | RVA: 0x0019AF00 | VA: 0x0059AF00 | address: VERIFIED
// 1.1.0 FO: 0x0019A3E0 | RVA: 0x0019AFE0 | VA: 0x0059AFE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
CameraBattery *CameraBattery::CameraBattery_dtor(CameraBattery *this, int a2)
{
  bool flag;

  flag = this->CameraBattery_field_104 == 0;
  this->__vftable = (cCamera_vtbl *)&CameraBattery::`vftable';
  if ( !flag )
    IDSystem::kill(&IdSys, 0xFFu, IDC_CAMERA_BATTERY_MB);
  memset(this, 9, 0x280u);
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}

//======================================================================
// cCamera_dtor_19AF50
// FO: 0x0019A350 | RVA: 0x0019AF50 | VA: 0x0059AF50 | address: VERIFIED
// 1.1.0 FO: 0x0019A430 | RVA: 0x0019B030 | VA: 0x0059B030 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cCamera_dtor_19AF50(uint32_t *this)
{
  *this = &cCamera::`vftable';
}

