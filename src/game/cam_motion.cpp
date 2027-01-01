// game/cam_motion.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0019A360 .. 0x0019AA60

#include "bio4.h"

//======================================================================
// CameraMotion::getLastFrame
// FO: 0x0019A360 | RVA: 0x0019AF60 | VA: 0x0059AF60 | address: VERIFIED
// 1.1.0 FO: 0x0019A440 | RVA: 0x0019B040 | VA: 0x0059B040 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CameraMotion::getLastFrame(CameraMotion *this)
{
  int v2;
  bool flag;
  uint16_t *history;
  uint32_t *pHermite_data;
  uint8_t *pJoint_no;
  float *p_output;
  float output2;
  float v9;
  float v10;
  double v11;
  float v12;
  float v13;
  HERMITE_SET pH;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float output;
  float v25;
  float v26;

  v18 = 0.0;
  v19 = 0.0;
  v20 = 0.0;
  v2 = 0;
  flag = this->m_info_100.Joint_num_30 == 0;
  v26 = 0.0;
  v25 = 0.0;
  pH.Attr_8 = 2;
  output = 0.0;
  v23 = 0.0;
  v22 = 0.0;
  v21 = 0.0;
  v17 = 0.58230001;
  v16 = 0.58230001;
  v15 = 0.58230001;
  pH.frameCurrent_0 = this->m_info_100.Mot_frame_max_20;
  pH.Frame_max_4 = this->m_info_100.Mot_frame_max_20;
  if ( !flag )
  {
    history = this->m_info_100.Key_hist[0];
    do
    {
      pHermite_data = this->m_info_100.pHermite_data_4;
      pH.Data_fmt_C = *(uint16_t *)&this->m_info_100.pJoint_kind_38[v2] >> 0xC;
      pJoint_no = this->m_info_100.pJoint_no_34;
      pH.pData_10 = (uint16_t *)pHermite_data[v2];
      switch ( pJoint_no[v2] )
      {
        case 0:
          p_output = &output;
          goto LABEL_8;
        case 1:
          HermiteInterpolation(&pH, &v21, history, 0, 0);
          break;
        case 2:
          HermiteInterpolation(&pH, &v18, history, 0, 0);
          break;
        case 3:
          p_output = &v15;
LABEL_8:
          HermiteInterpolation(&pH, p_output, history, 0, 0);
          break;
        default:
          break;
      }
      ++v2;
      history += 3;
    }
    while ( v2 < this->m_info_100.Joint_num_30 );
  }
  output2 = output;
  this->camData_4.CamPoint_A4.Roll_18 = v19;
  v9 = v25;
  v10 = v26;
  v11 = v16 * 180.0;
  this->camData_4.CamPoint_A4.Campos_0.x = output2;
  v12 = v21;
  this->camData_4.CamPoint_A4.Campos_0.y = v9;
  v13 = v22;
  this->camData_4.CamPoint_A4.Target_C.x = v12;
  this->camData_4.CamPoint_A4.Target_C.y = v13;
  this->camData_4.CamPoint_A4.Campos_0.z = v10;
  this->camData_4.CamPoint_A4.Target_C.z = v23;
  this->camData_4.CamPoint_A4.Fovy_1C = v11 / 3.141592741012573;
  CameraSetOrientationRoll(&this->camData_4);
}

//======================================================================
// noxref_19B210
// FO: 0x0019A530 | RVA: 0x0019B130 | VA: 0x0059B130 | address: VERIFIED
// 1.1.0 FO: 0x0019A610 | RVA: 0x0019B210 | VA: 0x0059B210 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int noxref_19B210(int this)
{
  int16_t v1;
  double v2;
  int result;
  float v4;

  v1 = *(uint16_t *)(this + 0x40);
  if ( (v1 & 8) != 0 )
    return *(uint32_t *)(this + 0x44);
  v2 = *(float *)(this + 0x20) - 1.0;
  if ( *(float *)(this + 0x24) < v2 )
  {
    v4 = pG->deltaTime_70 + *(float *)(this + 0x24);
    *(float *)(this + 0x24) = v4;
    result = *(uint32_t *)(this + 0x44);
    if ( v4 > v2 )
      *(float *)(this + 0x24) = v2;
  }
  else
  {
    if ( (v1 & 4) != 0 )
    {
      *(uint32_t *)(this + 0x44) = 1;
      *(float *)(this + 0x24) = 0.0;
      return *(uint32_t *)(this + 0x44);
    }
    *(uint32_t *)(this + 0x44) = 4;
    return *(uint32_t *)(this + 0x44);
  }
  return result;
}

//======================================================================
// CameraMotion::CameraMotion
// FO: 0x0019A5D0 | RVA: 0x0019B1D0 | VA: 0x0059B1D0 | address: VERIFIED
// 1.1.0 FO: 0x0019A6B0 | RVA: 0x0019B2B0 | VA: 0x0059B2B0 | code: same
// called by: CamRenderPrev, CameraControl::MotionSet, CameraControl::switchCamera
// call: __thiscall
//======================================================================
CameraMotion *CameraMotion::CameraMotion(
        CameraMotion *this,
        void *pData,
        uint16_t hokan_frame,
        uint32_t attr,
        float start_frame)
{
  MOTION_INFO *p_m_info;
  uint8_t v7;
  uint8_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint16_t *v12;

  p_m_info = &this->m_info_100;
  this->__vftable = (cCamera_vtbl *)&CameraMotion::`vftable';
  bzero(&this->m_info_100, 0xD0u);
  p_m_info->fcvDataPtr_0 = (int32_t)pData;
  p_m_info->Mot_frame_max_20 = (double)(*(uint16_t *)pData & 0x3FFF) + 1.0;
  v7 = *((uint8_t *)pData + 2);
  p_m_info->Joint_num_30 = v7;
  p_m_info->pJoint_kind_38 = (FCV_DESC *)((char *)pData + 3);
  v8 = (uint8_t *)pData + 2 * v7 + 3;
  p_m_info->pJoint_no_34 = v8;
  v9 = (uint32_t *)(((uint32_t)&v8[v7 + 3] & 0xFFFFFFFC) + 4);
  if ( *v9 < (uint32_t)pData )
  {
    v10 = 0;
    if ( v7 )
    {
      do
        v9[v10++] += p_m_info->fcvDataPtr_0;
      while ( v10 < p_m_info->Joint_num_30 );
    }
  }
  v11 = 0;
  p_m_info->pHermite_data_4 = v9;
  if ( p_m_info->Joint_num_30 )
  {
    v12 = &p_m_info->Key_hist[0][1];
    do
    {
      v12[1] = 0;
      *v12 = 0;
      v12[-1] = 0;
      ++v11;
      v12 += 3;
    }
    while ( v11 < p_m_info->Joint_num_30 );
  }
  p_m_info->Mot_frame_24 = start_frame;
  p_m_info->Mot_attr_40 = attr;
  p_m_info->Mot_flag_44 = 0;
  p_m_info->Hokan_frame_C4 = hokan_frame;
  this->m_p_base_mat_1D0 = 0;
  this->m_state_FC = 0;
  return this;
}

//======================================================================
// CameraMotion::CameraMotion_dtor
// FO: 0x0019A6F0 | RVA: 0x0019B2F0 | VA: 0x0059B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0019A7D0 | RVA: 0x0019B3D0 | VA: 0x0059B3D0 | code: same
// GameCube name: CameraMotion::~CameraMotion
// called by: nobody found
// call: __thiscall
//======================================================================
CameraMotion *CameraMotion::CameraMotion_dtor(CameraMotion *this, int a2)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}

//======================================================================
// CameraMotion::move
// FO: 0x0019A700 | RVA: 0x0019B300 | VA: 0x0059B300 | address: VERIFIED
// 1.1.0 FO: 0x0019A7E0 | RVA: 0x0019B3E0 | VA: 0x0059B3E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CameraMotion::move(CameraMotion *this)
{
  int v2;
  bool flag;
  uint16_t *history;
  uint32_t *pHermite_data;
  uint8_t *pJoint_no;
  float *p_output;
  float output2;
  float v9;
  float v10;
  double v11;
  float v12;
  float v13;
  float *v14;
  MOTION_FLAGS_mb Mot_attr;
  double v16;
  double v17;
  HERMITE_SET pH;
  float Mot_frame;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float output;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;

  v23 = 0.0;
  v24 = 0.0;
  v25 = 0.0;
  v28 = 0.0;
  v2 = 0;
  flag = this->m_info_100.Joint_num_30 == 0;
  v27 = 0.0;
  output = 0.0;
  pH.Attr_8 = 2;
  v31 = 0.0;
  v30 = 0.0;
  v29 = 0.0;
  v22 = 0.58230001;
  v21 = 0.58230001;
  v20 = 0.58230001;
  pH.frameCurrent_0 = this->m_info_100.Mot_frame_24;
  pH.Frame_max_4 = this->m_info_100.Mot_frame_max_20;
  if ( !flag )
  {
    history = this->m_info_100.Key_hist[0];
    do
    {
      pHermite_data = this->m_info_100.pHermite_data_4;
      pH.Data_fmt_C = *(uint16_t *)&this->m_info_100.pJoint_kind_38[v2] >> 0xC;
      pJoint_no = this->m_info_100.pJoint_no_34;
      pH.pData_10 = (uint16_t *)pHermite_data[v2];
      switch ( pJoint_no[v2] )
      {
        case 0:
          p_output = &output;
          goto LABEL_8;
        case 1:
          HermiteInterpolation(&pH, &v29, history, 0, 0);
          break;
        case 2:
          HermiteInterpolation(&pH, &v23, history, 0, 0);
          break;
        case 3:
          p_output = &v20;
LABEL_8:
          HermiteInterpolation(&pH, p_output, history, 0, 0);
          break;
        default:
          break;
      }
      ++v2;
      history += 3;
    }
    while ( v2 < this->m_info_100.Joint_num_30 );
  }
  output2 = output;
  this->camData_4.CamPoint_A4.Roll_18 = v24;
  v9 = v27;
  v10 = v28;
  v11 = v21 * 180.0;
  this->camData_4.CamPoint_A4.Campos_0.x = output2;
  v12 = v29;
  this->camData_4.CamPoint_A4.Campos_0.y = v9;
  v13 = v30;
  this->camData_4.CamPoint_A4.Target_C.x = v12;
  this->camData_4.CamPoint_A4.Target_C.y = v13;
  this->camData_4.CamPoint_A4.Campos_0.z = v10;
  this->camData_4.CamPoint_A4.Target_C.z = v31;
  this->camData_4.CamPoint_A4.Fovy_1C = v11 / 3.141592741012573;
  CameraSetOrientationRoll(&this->camData_4);
  v14 = (*this->m_p_base_mat_1D0)[0];
  if ( v14 )
  {
    PSMTXMultVec(
      (const float (*)[4])v14,
      &this->camData_4.CamPoint_A4.Campos_0,
      &this->camData_4.CamPoint_A4.Campos_0);
    PSMTXMultVec(
      (const float (*)[4])this->m_p_base_mat_1D0,
      &this->camData_4.CamPoint_A4.Target_C,
      &this->camData_4.CamPoint_A4.Target_C);
    PSMTXMultVec((const float (*)[4])this->m_p_base_mat_1D0, &this->camData_4.Up_C4, &this->camData_4.Up_C4);
    CameraSetOrientationUp(&this->camData_4);
  }
  this->m_state_FC = 0;
  Mot_attr = this->m_info_100.Mot_attr_40;
  if ( (Mot_attr & 8) == 0 )
  {
    v16 = this->m_info_100.Mot_frame_max_20 - 1.0;
    if ( this->m_info_100.Mot_frame_24 < v16 )
    {
      Mot_frame = pG->deltaTime_70 + this->m_info_100.Mot_frame_24;
      v17 = Mot_frame;
      this->m_info_100.Mot_frame_24 = Mot_frame;
      if ( v17 > v16 )
        this->m_info_100.Mot_frame_24 = v16;
    }
    else if ( (Mot_attr & 4) != 0 )
    {
      this->m_info_100.Mot_flag_44 = 1;
      this->m_info_100.Mot_frame_24 = 0.0;
    }
    else
    {
      this->m_info_100.Mot_flag_44 = 4;
    }
  }
  if ( this->m_info_100.Mot_flag_44 == 4 )
    this->m_state_FC = 1;
}

//======================================================================
// BuildMatrixFromVectors
// FO: 0x0019A9D0 | RVA: 0x0019B5D0 | VA: 0x0059B5D0 | address: VERIFIED
// 1.1.0 FO: 0x0019AAB0 | RVA: 0x0019B6B0 | VA: 0x0059B6B0 | code: same
// called by: CameraQuasiFPS::calcBaseMatrix, cModel::matBlend
// call: float *__usercall BuildMatrixFromVectors@<eax>(Mtx matrix, Vec *vec1, Vec *vec2, Vec *vec3, Vec *a5)
//======================================================================
float *BuildMatrixFromVectors(Mtx matrix, Vec *vec1, Vec *vec2, Vec *vec3, Vec *vec4)
{
  float *result;

  result = (float *)matrix;
  (*matrix)[0] = vec1->x;
  (*matrix)[4] = vec1->y;
  (*matrix)[8] = vec1->z;
  (*matrix)[1] = vec2->x;
  (*matrix)[5] = vec2->y;
  (*matrix)[9] = vec2->z;
  (*matrix)[2] = vec3->x;
  (*matrix)[6] = vec3->y;
  (*matrix)[0xA] = vec3->z;
  (*matrix)[3] = vec4->x;
  (*matrix)[7] = vec4->y;
  (*matrix)[0xB] = vec4->z;
  return result;
}

//======================================================================
// field_set_0x3F_19B640
// FO: 0x0019AA40 | RVA: 0x0019B640 | VA: 0x0059B640 | address: VERIFIED
// 1.1.0 FO: 0x0019AB20 | RVA: 0x0019B720 | VA: 0x0059B720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void field_set_0x3F_19B640(float *this, float a2)
{
  *(this + 0x3F) = a2;
}

//======================================================================
// sub_19B660
// FO: 0x0019AA60 | RVA: 0x0019B660 | VA: 0x0059B660 | address: VERIFIED
// 1.1.0 FO: 0x0019AB40 | RVA: 0x0019B740 | VA: 0x0059B740 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_19B660(uint32_t *this, int a2)
{
  *(this + 0x3E) |= a2;
  return a2;
}

