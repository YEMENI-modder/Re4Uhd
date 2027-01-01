// game/cam_ctrl.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 83 | FO 0x002F0360 .. 0x002F6050

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_815B70 = 6.2831855; // weak | EXE VA 0x00C12390 (1.1.0: 0x00C15B70) VERIFIED
float HEAD_OFS_Y_1446 = 200.0; // weak | EXE VA 0x00C123B8 (1.1.0: 0x00C15B98) VERIFIED
float GAIN_1111 = 1.33; // weak | EXE VA 0x00C123BC (1.1.0: 0x00C15B9C) VERIFIED
float M_GAIN_1445 = 0.75; // weak | EXE VA 0x00C123C0 (1.1.0: 0x00C15BA0) VERIFIED
float R_GAIN_1110 = 1.1; // weak | EXE VA 0x00C123C4 (1.1.0: 0x00C15BA4) VERIFIED
Vec offset0_1168 = { 0.0, 1000.0, 0.0 }; // idb | EXE VA 0x00C123C8 (1.1.0: 0x00C15BA8) LIKELY
Vec campos_ofs0_1224 = { 0.0, 1800.0, -1200.0 }; // idb | EXE VA 0x00C12458 (1.1.0: 0x00C15C38) LIKELY
Vec target_ofs0_1225 = { 0.0, 1550.0, 0.0 }; // idb | EXE VA 0x00C12468 (1.1.0: 0x00C15C48) LIKELY
float rate_1220 = 0.94999999; // weak | EXE VA 0x00C12478 (1.1.0: 0x00C15C58) VERIFIED
int mI_1219 = 2; // weak | EXE VA 0x00C1247C (1.1.0: 0x00C15C5C) VERIFIED
int nI_1218 = 1; // weak | EXE VA 0x00C12480 (1.1.0: 0x00C15C60) VERIFIED
Vec target_ofs0_1211 = { 0.0, 1550.0, 0.0 }; // EXE VA 0x00C12478 (1.1.0: 0x00C15C58) LIKELY
Vec campos_ofs0_1210 = { 0.0, 1800.0, -1200.0 }; // EXE VA 0x00C1247C (1.1.0: 0x00C15C5C) LIKELY
float gain_1164 = 2.0; // weak | EXE VA 0x00C124A4 (1.1.0: 0x00C15C84) VERIFIED
uint8_t CameraMotionBuffer[1088]; // EXE VA 0x00C6C108 (1.1.0: 0x00C6F988) LIKELY
CAM_B_SPLINE CamBSpline; // EXE VA 0x00C6C548 (1.1.0: 0x00C6FDC8) LIKELY
Vec ang_1226; // idb | EXE VA 0x00C6D53C (1.1.0: 0x00C70DBC) LIKELY
Mtx cam_mat_1227; // EXE VA 0x00C6D540 (1.1.0: 0x00C70DC0) LIKELY
float flt_870DE8; // weak | EXE VA 0x00C6D568 (1.1.0: 0x00C70DE8) VERIFIED
float flt_870DF8; // weak | EXE VA 0x00C6D578 (1.1.0: 0x00C70DF8) VERIFIED
int inter_frame_1335; // idb | EXE VA 0x00C6D588 (1.1.0: 0x00C70E08) LIKELY
float move_z_1209; // weak | EXE VA 0x00C6D58C (1.1.0: 0x00C70E0C) VERIFIED
int c_rno_1215; // weak | EXE VA 0x00C6D590 (1.1.0: 0x00C70E10) VERIFIED
int key_flg_1216; // weak | EXE VA 0x00C6D594 (1.1.0: 0x00C70E14) VERIFIED
int edge_camera_1214; // weak | EXE VA 0x00C6D598 (1.1.0: 0x00C70E18) VERIFIED
int init_flg_1213; // weak | EXE VA 0x00C6D59C (1.1.0: 0x00C70E1C) VERIFIED
Vec ang_1217; // idb | EXE VA 0x00C6D5A0 (1.1.0: 0x00C70E20) LIKELY
CAMERA camera_old_1208; // EXE VA 0x00C6D5A4 (1.1.0: 0x00C70E24) LIKELY
Vec pos_old_1212; // idb | EXE VA 0x00C6D5A8 (1.1.0: 0x00C70E28) LIKELY

//======================================================================
// CameraControl::HermiteExport
// FO: 0x002F0360 | RVA: 0x002F0F60 | VA: 0x006F0F60 | address: VERIFIED
// 1.1.0 FO: 0x002F0CC0 | RVA: 0x002F18C0 | VA: 0x006F18C0 | code: same
// called by: CameraControl::switchCamera
//======================================================================
int __thiscall CameraControl::HermiteExport(CameraControl *this, CAMERA_DATA *pCdat, uint8_t *pBuff)
{
  CAMERA_DATA *v3; // edi
  uint8_t *v4; // esi
  int i; // eax
  int j; // eax
  double v7; // st7
  double v8; // st6
  _DWORD *v9; // esi
  int v10; // eax
  char *v11; // esi
  double v12; // rt0
  double v13; // rt1
  double v14; // rt2
  double v15; // st6
  double v16; // st7
  int v17; // eax
  int16_t *pFrame_10; // ecx
  int nPoint_20; // ebx
  int v20; // eax
  double v21; // st5
  int v22; // ecx
  int v23; // ebx
  int v24; // edx
  Vec *pCampos_24; // edi
  double v26; // st5
  Vec *pTarget_28; // edi
  float *pRoll_2C; // ebx
  float *pFovy_30; // ebx
  double v30; // st4
  double v31; // st3
  double v32; // st2
  double v33; // st3
  int v34; // eax
  int v35; // ebx
  int v37; // [esp+Ch] [ebp-28h]
  float v38; // [esp+10h] [ebp-24h]
  float v39; // [esp+10h] [ebp-24h]
  _DWORD *v40; // [esp+14h] [ebp-20h]
  char *k; // [esp+1Ch] [ebp-18h]
  int v43; // [esp+20h] [ebp-14h]
  float v44; // [esp+24h] [ebp-10h]
  float v45; // [esp+24h] [ebp-10h]
  float v46; // [esp+28h] [ebp-Ch]
  float v47; // [esp+2Ch] [ebp-8h]
  int v48; // [esp+30h] [ebp-4h]
  float v49; // [esp+40h] [ebp+Ch]
  float pBuffa; // [esp+40h] [ebp+Ch]
  float pBuffb; // [esp+40h] [ebp+Ch]
  float pBuffd; // [esp+40h] [ebp+Ch]
  float pBuffe; // [esp+40h] [ebp+Ch]

  v3 = pCdat;
  *(_WORD *)pBuff = 0x1E * (LOWORD(pCdat->nPoint_20) - 1);
  pBuff[2] = 4;
  v4 = pBuff + 3;
  for ( i = 0; i < 4; ++i )
  {
    switch ( i )
    {
      case 0:
      case 1:
        *(_WORD *)v4 = 4;
        break;
      case 2:
      case 3:
        *(_WORD *)v4 = 2;
        break;
      default:
        break;
    }
    v4 += 2;
  }
  for ( j = 0; j < 4; ++j )
    *v4++ = j;
  v7 = 0.0;
  *v4 = 0;
  v8 = 0.01745329300562541;
  *(_DWORD *)(v4 + 1) = 0;
  v9 = v4 + 5;
  v10 = 0;
  *v9 = 0;
  v9[1] = 0;
  v9[2] = 0;
  v40 = v9;
  v9[3] = 0;
  v11 = (char *)(v9 + 4);
  v43 = 0;
  while ( 1 )
  {
    v48 = 0;
    v40[v10] = v11 - (char *)pBuff;
    while ( 1 )
    {
      v14 = v8;
      v15 = v7;
      v16 = v14;
      *(_WORD *)v11 = v3->nPoint_20;
      v11 += 2;
      v47 = v15;
      v17 = 0;
      v46 = v15;
      for ( k = v11; v17 < v3->nPoint_20; v11 += 2 )
      {
        pFrame_10 = v3->pFrame_10;
        if ( pFrame_10 )
          *(_WORD *)v11 = pFrame_10[v17];
        else
          *(_WORD *)v11 = 0x1E * v17;
        ++v17;
      }
      nPoint_20 = v3->nPoint_20;
      v20 = 0;
      if ( nPoint_20 > 0 )
      {
        v49 = v15;
        v21 = v49;
        do
        {
          v22 = v20 + 1;
          v23 = nPoint_20 - 1;
          v37 = v20 + 1;
          v24 = v20 - 1;
          if ( v20 + 1 > v23 )
            v22 = v23;
          if ( v24 < 0 )
            v24 = 0;
          switch ( v43 )
          {
            case 0:
              pCampos_24 = v3->pCampos_24;
              pBuffa = *(&pCampos_24->x + 2 * v20 + v20 + v48);
              v47 = *(&pCampos_24->x + 2 * v24 + v24 + v48);
              v26 = *(&pCampos_24->x + 2 * v22 + v22 + v48);
              v3 = pCdat;
              goto LABEL_28;
            case 1:
              pTarget_28 = v3->pTarget_28;
              pBuffa = *(&pTarget_28->x + 2 * v20 + v20 + v48);
              v47 = *(&pTarget_28->x + 2 * v24 + v24 + v48);
              v26 = *(&pTarget_28->x + 2 * v22 + v22 + v48);
              v3 = pCdat;
              goto LABEL_28;
            case 2:
              pRoll_2C = v3->pRoll_2C;
              pBuffa = pRoll_2C[v20];
              v47 = pRoll_2C[v24];
              v26 = pRoll_2C[v22];
              goto LABEL_28;
            case 3:
              pFovy_30 = v3->pFovy_30;
              pBuffa = pFovy_30[v20] * v16;
              v47 = pFovy_30[v24] * v16;
              v26 = pFovy_30[v22] * v16;
LABEL_28:
              v46 = v26;
              v21 = pBuffa;
              break;
            default:
              break;
          }
          v44 = v21;
          *(float *)v11 = v44;
          v38 = (float)(*(unsigned __int16 *)&k[2 * v20] - *(unsigned __int16 *)&k[2 * v24]);
          pBuffb = (float)(*(unsigned __int16 *)&k[2 * v22] - *(unsigned __int16 *)&k[2 * v20]);
          v30 = v38;
          if ( v20 )
          {
            v31 = (v21 - v47) / v30;
            if ( v3->nPoint_20 - 1 != v20 )
            {
              v39 = v31;
              v32 = pBuffb;
              v33 = v39 * pBuffb;
              pBuffd = (v46 - v21) / pBuffb;
              v31 = (v33 + pBuffd * v30) / (v32 + v30);
            }
          }
          else
          {
            v31 = (v46 - v21) / pBuffb;
          }
          pBuffe = v31;
          v11 += 0xC;
          v45 = v30 * pBuffe;
          *((float *)v11 + 0xFFFFFFFE) = v45;
          *((float *)v11 + 0xFFFFFFFF) = v45;
          ++v20;
          nPoint_20 = v3->nPoint_20;
        }
        while ( v37 < nPoint_20 );
      }
      if ( ++v48 >= 3 )
        break;
      v13 = v15;
      v8 = v16;
      v7 = v13;
    }
    v34 = (v11 - (char *)pBuff) % 4;
    if ( v34 )
    {
      v35 = 4 - v34;
      if ( 4 - v34 > 0 )
      {
        memset(v11, 0, 4 - v34);
        v16 = 0.01745329300562541;
        v15 = 0.0;
        v11 += v35;
      }
    }
    v10 = v43 + 1;
    v43 = v10;
    if ( v10 >= 4 )
      break;
    v12 = v15;
    v8 = v16;
    v7 = v12;
  }
  *(_WORD *)pBuff = *(_WORD *)&k[2 * v3->nPoint_20 - 2];
  return v11 - (char *)pBuff;
}

//======================================================================
// CameraControl::IsChangeCamera
// FO: 0x002F0720 | RVA: 0x002F1320 | VA: 0x006F1320 | address: VERIFIED
// 1.1.0 FO: 0x002F1080 | RVA: 0x002F1C80 | VA: 0x006F1C80 | code: same
// called by: CamStick2World, Esp45_HideCheck, HideCheck
//======================================================================
int __thiscall CameraControl::IsChangeCamera(CameraControl *this)
{
  return (LOBYTE(this->m_state_flag_30) >> 1) & 1;
}

//======================================================================
// CameraControl::IsDescreteChange
// FO: 0x002F0730 | RVA: 0x002F1330 | VA: 0x006F1330 | address: VERIFIED
// 1.1.0 FO: 0x002F1090 | RVA: 0x002F1C90 | VA: 0x006F1C90 | code: same
// called by: nobody found
//======================================================================
bool __thiscall CameraControl::IsDescreteChange(CameraControl *this)
{
  return (this->m_state_flag_30 & 2) != 0;
}

//======================================================================
// CameraControl::Disable
// FO: 0x002F0740 | RVA: 0x002F1340 | VA: 0x006F1340 | address: VERIFIED
// 1.1.0 FO: 0x002F10A0 | RVA: 0x002F1CA0 | VA: 0x006F1CA0 | code: same
// called by: r205_ExecDieDemo
//======================================================================
void __thiscall CameraControl::Disable(CameraControl *this)
{
  this->m_system_flag_2C |= 8u;
  this->r0_34 = 0;
}

//======================================================================
// CameraControl::AreaCheckOnOff
// FO: 0x002F0750 | RVA: 0x002F1350 | VA: 0x006F1350 | address: VERIFIED
// 1.1.0 FO: 0x002F10B0 | RVA: 0x002F1CB0 | VA: 0x006F1CB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraControl::AreaCheckOnOff(CameraControl *this, int sw)
{
  if ( sw )
  {
    if ( sw == 1 )
      this->m_system_flag_2C = this->m_system_flag_2C & 0xFFFFFFE7 | 0x10;
  }
  else
  {
    this->m_system_flag_2C |= 8u;
  }
}

//======================================================================
// CameraControl::AreaNum
// FO: 0x002F0780 | RVA: 0x002F1380 | VA: 0x006F1380 | address: VERIFIED
// 1.1.0 FO: 0x002F10E0 | RVA: 0x002F1CE0 | VA: 0x006F1CE0 | code: same
// called by: nobody found
//======================================================================
int __thiscall CameraControl::AreaNum(CameraControl *this)
{
  return this->pCamData_5C[5];
}

//======================================================================
// CameraControl::CurrentAreaNo
// FO: 0x002F0790 | RVA: 0x002F1390 | VA: 0x006F1390 | address: VERIFIED
// 1.1.0 FO: 0x002F10F0 | RVA: 0x002F1CF0 | VA: 0x006F1CF0 | code: same
// called by: SceExecCheckCondition_sub
//======================================================================
int __thiscall CameraControl::CurrentAreaNo(CameraControl *this)
{
  return this->areaNo_714;
}

//======================================================================
// CameraControl::CurrentAreaSuffix
// FO: 0x002F07A0 | RVA: 0x002F13A0 | VA: 0x006F13A0 | address: VERIFIED
// 1.1.0 FO: 0x002F1100 | RVA: 0x002F1D00 | VA: 0x006F1D00 | code: same
// called by: nobody found
//======================================================================
int __thiscall CameraControl::CurrentAreaSuffix(CameraControl *this)
{
  return this->areaSuffix_715;
}

//======================================================================
// CameraControl::CurrentCameraNo
// FO: 0x002F07B0 | RVA: 0x002F13B0 | VA: 0x006F13B0 | address: VERIFIED
// 1.1.0 FO: 0x002F1110 | RVA: 0x002F1D10 | VA: 0x006F1D10 | code: same
// called by: nobody found
//======================================================================
int __thiscall CameraControl::CurrentCameraNo(CameraControl *this)
{
  return this->cameraNo_716;
}

//======================================================================
// CameraControl::cutSearch
// FO: 0x002F07C0 | RVA: 0x002F13C0 | VA: 0x006F13C0 | address: VERIFIED
// 1.1.0 FO: 0x002F1120 | RVA: 0x002F1D20 | VA: 0x006F1D20 | code: same
// called by: nobody found
//======================================================================
CUT_INFO *__thiscall CameraControl::cutSearch(CameraControl *this, uint8_t cameraNo)
{
  CUT_INFO *pCamData_5C; // edx
  CUT_INFO *result; // eax
  int v4; // edx
  int v5; // ecx

  pCamData_5C = (CUT_INFO *)this->pCamData_5C;
  result = pCamData_5C + 1;
  v4 = pCamData_5C->dummy_1[3];
  v5 = 0;
  if ( v4 )
  {
    do
    {
      if ( cameraNo == result->pCdat_C->No_1 )
        break;
      ++v5;
      ++result;
    }
    while ( v5 < v4 );
  }
  return result;
}

//======================================================================
// CameraControl::DataSearch
// FO: 0x002F0810 | RVA: 0x002F1410 | VA: 0x006F1410 | address: VERIFIED
// 1.1.0 FO: 0x002F1170 | RVA: 0x002F1D70 | VA: 0x006F1D70 | code: same
// called by: nobody found
//======================================================================
CAMERA_DATA *__thiscall CameraControl::DataSearch(CameraControl *this, int8_t cameraNo)
{
  uint8_t *pCamData_5C; // ecx
  int v3; // edx
  CAMERA_DATA *result; // eax

  pCamData_5C = this->pCamData_5C;
  v3 = 0;
  result = (CAMERA_DATA *)&pCamData_5C[0x40 * pCamData_5C[5] + 0x10];
  if ( pCamData_5C[4] )
  {
    do
    {
      if ( cameraNo == result->No_1 )
        break;
      ++v3;
      ++result;
    }
    while ( v3 < pCamData_5C[4] );
  }
  return result;
}

//======================================================================
// CameraControl::LerpDataSearch
// FO: 0x002F0850 | RVA: 0x002F1450 | VA: 0x006F1450 | address: VERIFIED
// 1.1.0 FO: 0x002F11B0 | RVA: 0x002F1DB0 | VA: 0x006F1DB0 | code: same
// called by: CameraControl::switchCamera
//======================================================================
LERP_DATA *__thiscall CameraControl::LerpDataSearch(
        CameraControl *this,
        int8_t srcNo,
        int8_t srcSuf,
        int8_t dstNo,
        int8_t dstSuf)
{
  uint8_t *pCamData_5C; // ecx
  LERP_DATA *result; // eax
  int v7; // edx

  pCamData_5C = this->pCamData_5C;
  result = (LERP_DATA *)&pCamData_5C[0x40 * pCamData_5C[5] + 0x10 + 0x34 * pCamData_5C[4]];
  v7 = 0;
  if ( !pCamData_5C[6] )
    return 0;
  while ( srcNo != result->SrcNo_1
       || srcSuf != result->SrcSuffix_2
       || dstNo != result->DstNo_3
       || dstSuf != result->DstSuffix_4 )
  {
    ++v7;
    ++result;
    if ( v7 >= pCamData_5C[6] )
      return 0;
  }
  return result;
}

//======================================================================
// cameraHitCheck
// FO: 0x002F08D0 | RVA: 0x002F14D0 | VA: 0x006F14D0 | address: VERIFIED
// 1.1.0 FO: 0x002F1230 | RVA: 0x002F1E30 | VA: 0x006F1E30 | code: same
// called by: CameraAttachedToMotion::move, CameraControl::r0_Free, CameraLookAt::CameraLookAt, CameraLookAt::move, CameraPushObject::move, CameraQuasiFPS::hitCheck
//======================================================================
bool __cdecl cameraHitCheck(Vec *pCross, Vec *pNorm, Vec p0, Vec p1)
{
  BOOL v4; // edi
  float y; // eax
  float z; // ecx
  float x; // edx
  float v8; // eax
  float v9; // ecx
  float v10; // edx
  float v11; // eax
  float v12; // ecx
  float v13; // edx
  float v14; // eax
  float v15; // ecx
  float v16; // edx
  float v17; // eax
  float v18; // ecx
  float v19; // edx
  char *PartsPtr; // eax
  float v21; // ecx
  float v22; // edx
  float v23; // esi
  double m_radius_C; // st7
  double v25; // st7
  float v26; // edx
  float v27; // eax
  uint32_t v29; // [esp+Ch] [ebp-10Ch]
  float v30; // [esp+Ch] [ebp-10Ch]
  float v31; // [esp+10h] [ebp-108h]
  int v32; // [esp+14h] [ebp-104h]
  int v33; // [esp+18h] [ebp-100h]
  float v34; // [esp+18h] [ebp-100h]
  float v35; // [esp+18h] [ebp-100h]
  bool v36; // [esp+1Fh] [ebp-F9h]
  Vec norm; // [esp+20h] [ebp-F8h] BYREF
  cAtariInfo src; // [esp+2Ch] [ebp-ECh] BYREF
  Vec a2; // [esp+78h] [ebp-A0h] BYREF
  Vec v40; // [esp+84h] [ebp-94h] BYREF
  Vec ret_norm; // [esp+90h] [ebp-88h] BYREF
  Vec a1; // [esp+9Ch] [ebp-7Ch] BYREF
  Vec v43; // [esp+A8h] [ebp-70h] BYREF
  Vec v44; // [esp+B4h] [ebp-64h] BYREF
  Vec v45; // [esp+C0h] [ebp-58h] BYREF
  Vec dst; // [esp+CCh] [ebp-4Ch] BYREF
  Vec b; // [esp+D8h] [ebp-40h] BYREF
  Vec cross; // [esp+E4h] [ebp-34h] BYREF
  Vec pos11; // [esp+F0h] [ebp-28h] BYREF
  Vec a4; // [esp+FCh] [ebp-1Ch] BYREF
  Vec a; // [esp+108h] [ebp-10h] BYREF

  a = p0;
  a4 = p1;
  v36 = 0;
  v4 = EmHitCheck(&b, &ret_norm, &a, &a4, 1u);
  v33 = ObjHitCheck(&a1, &a2, &a, &a4, 1u);
  v29 = cSatMgr::hitCheck(&SatMgr, &a, &a4, &v44, &v40, SAT_TYPE_SEE, 0x1C2810u);
  if ( v4 | v33 | v29 )
  {
    v32 = 1;
    v31 = 0.0;
    if ( v4 )
    {
      v31 = PSVECDistance(&a, &b);
      y = b.y;
      z = b.z;
      pCross->x = b.x;
      x = ret_norm.x;
      pCross->y = y;
      v8 = ret_norm.y;
      pCross->z = z;
      v9 = ret_norm.z;
      pNorm->x = x;
      pNorm->y = v8;
      pNorm->z = v9;
      v32 = 0;
    }
    if ( v33 )
    {
      v34 = PSVECDistance(&a, &a1);
      if ( v32 || v31 > (double)v34 )
      {
        v31 = v34;
        v10 = a1.y;
        v11 = a1.z;
        pCross->x = a1.x;
        v12 = a2.x;
        pCross->y = v10;
        v13 = a2.y;
        pCross->z = v11;
        v14 = a2.z;
        pNorm->x = v12;
        pNorm->y = v13;
        pNorm->z = v14;
        v32 = 0;
      }
    }
    if ( v29 )
    {
      v35 = PSVECDistance(&a, &v44);
      if ( v32 || v31 > (double)v35 )
      {
        v15 = v44.y;
        v16 = v44.z;
        pCross->x = v44.x;
        v17 = v40.x;
        pCross->y = v15;
        v18 = v40.y;
        pCross->z = v16;
        v19 = v40.z;
        pNorm->x = v17;
        pNorm->y = v18;
        pNorm->z = v19;
      }
    }
    v36 = 1;
  }
  if ( !pSUB || pSUB->id_100 != 3 )
    return v36;
  cAtariInfo::cAtariInfo(&src);
  PartsPtr = (char *)pSUB;
  qmemcpy(&src, &pSUB->atari_2B4, sizeof(src));
  if ( src.m_parts_no_18 )
    PartsPtr = (char *)cModel::getPartsPtr(pSUB, src.m_parts_no_18 - 1);
  if ( !PartsPtr )
    return v36;
  src.m_offset_0.y = src.m_offset_0.y - 1000.0;
  src.m_height_14 = src.m_height_14 + 1000.0;
  PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &src.m_offset_0, &dst);
  if ( v36 )
  {
    v21 = pCross->x;
    v22 = pCross->y;
    v23 = pCross->z;
  }
  else
  {
    v21 = a4.x;
    v22 = a4.y;
    v23 = a4.z;
  }
  pos11.y = v22;
  pos11.z = v23;
  pos11.x = v21;
  if ( v22 < (double)dst.y )
    return v36;
  if ( v22 > dst.y + src.m_height_14 )
    return v36;
  v45.x = dst.x;
  v43.x = v21;
  v45.y = 0.0;
  v43.y = 0.0;
  v45.z = dst.z;
  v43.z = v23;
  v30 = src.m_radius_C * R_GAIN_1110;
  if ( (double)v30 < PSVECDistance(&v43, &v45) )
    return v36;
  m_radius_C = src.m_radius_C;
  v25 = (pG->Flags_STATUS_2_5024[0] & STA_RIFLE_READY) != 0 ? m_radius_C * M_GAIN_1445 : m_radius_C * GAIN_1111;
  src.m_radius_C = v25;
  if ( !ObaLineHitChk(pSUB, &src, &a, &pos11, &cross, &norm) )
    return v36;
  if ( !STA_CK(STA_RIFLE_READY_IDX) )
    cross.y = cross.y + HEAD_OFS_Y_1446;
  v26 = cross.y;
  v27 = cross.z;
  pCross->x = cross.x;
  pCross->y = v26;
  pCross->z = v27;
  return 1;
}
// 815B98: using guessed type float HEAD_OFS_Y_1446;
// 815B9C: using guessed type float GAIN_1111;
// 815BA0: using guessed type float M_GAIN_1445;
// 815BA4: using guessed type float R_GAIN_1110;

//======================================================================
// CameraSetCutData
// FO: 0x002F0DD0 | RVA: 0x002F19D0 | VA: 0x006F19D0 | address: VERIFIED
// 1.1.0 FO: 0x002F1730 | RVA: 0x002F2330 | VA: 0x006F2330 | code: same
// called by: nobody found
//======================================================================
void __cdecl CameraSetCutData(CAMERA *pCam, CAMERA_DATA *pData)
{
  pCam->CamPoint_A4.Campos_0 = *pData->pCampos_24;
  pCam->CamPoint_A4.Target_C = *pData->pTarget_28;
  pCam->CamPoint_A4.Roll_18 = *pData->pRoll_2C;
  pCam->CamPoint_A4.Fovy_1C = *pData->pFovy_30;
  CameraSetOrientationRoll(pCam);
}

//======================================================================
// CameraControl::AreaOnOff
// FO: 0x002F0E50 | RVA: 0x002F1A50 | VA: 0x006F1A50 | address: VERIFIED
// 1.1.0 FO: 0x002F17B0 | RVA: 0x002F23B0 | VA: 0x006F23B0 | code: same
// called by: R11cInit, R11eMain, R135Init, R50aMain, R51dInit, r11c_EventBesiegedStart, r11f_EventS10, r11f_EventS11
//======================================================================
void __thiscall CameraControl::AreaOnOff(CameraControl *this, int8_t No, int8_t Suffix, int8_t OnOff)
{
  uint8_t *pCamData_5C; // edx
  char v5; // cl
  uint8_t *v6; // eax
  int v7; // esi

  pCamData_5C = this->pCamData_5C;
  v5 = 0;
  v6 = pCamData_5C + 0x10;
  if ( pCamData_5C[5] )
  {
    while ( 1 )
    {
      v7 = *((_DWORD *)v6 + 2);
      if ( No == *(_BYTE *)(v7 + 1) && Suffix == *(_BYTE *)(v7 + 2) )
        break;
      ++v5;
      v6 += 0x10;
      if ( v5 >= (int)pCamData_5C[5] )
        return;
    }
    **((_BYTE **)v6 + 2) = OnOff;
  }
}

//======================================================================
// CameraControl::SetAreaAttr
// FO: 0x002F0EC0 | RVA: 0x002F1AC0 | VA: 0x006F1AC0 | address: VERIFIED
// 1.1.0 FO: 0x002F1820 | RVA: 0x002F2420 | VA: 0x006F2420 | code: same
// called by: r11f_EventS10, r11f_EventS11
//======================================================================
void __thiscall CameraControl::SetAreaAttr(CameraControl *this, int8_t No, int8_t Suffix, uint8_t attr)
{
  uint8_t *pCamData_5C; // edx
  char v5; // cl
  uint8_t *v6; // eax
  _BYTE *v7; // esi

  pCamData_5C = this->pCamData_5C;
  v5 = 0;
  v6 = pCamData_5C + 0x10;
  if ( pCamData_5C[5] )
  {
    while ( 1 )
    {
      v7 = (_BYTE *)*((_DWORD *)v6 + 2);
      if ( No == v7[1] && Suffix == v7[2] )
        break;
      ++v5;
      v6 += 0x10;
      if ( v5 >= (int)pCamData_5C[5] )
        return;
    }
    v7[3] |= attr;
  }
}

//======================================================================
// CameraControl::UnsetAreaAttr
// FO: 0x002F0F30 | RVA: 0x002F1B30 | VA: 0x006F1B30 | address: VERIFIED
// 1.1.0 FO: 0x002F1890 | RVA: 0x002F2490 | VA: 0x006F2490 | code: same
// called by: r11f_EventS10, r11f_EventS11
//======================================================================
void __thiscall CameraControl::UnsetAreaAttr(CameraControl *this, int8_t No, int8_t Suffix, uint8_t attr)
{
  uint8_t *pCamData_5C; // edx
  char v5; // cl
  uint8_t *v6; // eax
  _BYTE *v7; // esi

  pCamData_5C = this->pCamData_5C;
  v5 = 0;
  v6 = pCamData_5C + 0x10;
  if ( pCamData_5C[5] )
  {
    while ( 1 )
    {
      v7 = (_BYTE *)*((_DWORD *)v6 + 2);
      if ( No == v7[1] && Suffix == v7[2] )
        break;
      ++v5;
      v6 += 0x10;
      if ( v5 >= (int)pCamData_5C[5] )
        return;
    }
    v7[3] &= ~attr;
  }
}

//======================================================================
// CameraControl::SetBattleDelay
// FO: 0x002F0FA0 | RVA: 0x002F1BA0 | VA: 0x006F1BA0 | address: VERIFIED
// 1.1.0 FO: 0x002F1900 | RVA: 0x002F2500 | VA: 0x006F2500 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraControl::SetBattleDelay(CameraControl *this, int delay_cnt)
{
  this->Battle_delay_71C = delay_cnt;
}

//======================================================================
// CameraControl::ForceBattleCamera
// FO: 0x002F0FC0 | RVA: 0x002F1BC0 | VA: 0x006F1BC0 | address: VERIFIED
// 1.1.0 FO: 0x002F1920 | RVA: 0x002F2520 | VA: 0x006F2520 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraControl::ForceBattleCamera(CameraControl *this, int sw)
{
  if ( sw )
    this->m_system_flag_2C |= 4u;
  else
    this->m_system_flag_2C &= ~4u;
}

//======================================================================
// noxref_2F2540
// FO: 0x002F0FE0 | RVA: 0x002F1BE0 | VA: 0x006F1BE0 | address: VERIFIED
// 1.1.0 FO: 0x002F1940 | RVA: 0x002F2540 | VA: 0x006F2540 | code: same
// called by: nobody found
//======================================================================
bool __usercall noxref_2F2540@<al>(_BYTE *a1@<eax>, unsigned __int8 a2@<cl>, unsigned __int8 a3)
{
  return (*a1 & 1) != 0 && (a2 & a1[3]) != 0 && (a3 & a1[8]) != 0;
}

//======================================================================
// area_hit_p3
// FO: 0x002F1010 | RVA: 0x002F1C10 | VA: 0x006F1C10 | address: VERIFIED
// 1.1.0 FO: 0x002F1970 | RVA: 0x002F2570 | VA: 0x006F2570 | code: same
// called by: areaHit
//======================================================================
bool __cdecl area_hit_p3(Vec *pPos, AREA_DATA *pArea)
{
  int nVer_28; // ecx
  Vec *pVer_2C; // edi
  float *p_x; // eax
  float *v6; // eax
  float *v7; // eax
  float v8; // [esp+8h] [ebp-68h]
  int v9; // [esp+8h] [ebp-68h]
  Vec v10; // [esp+Ch] [ebp-64h] BYREF
  Vec axb; // [esp+18h] [ebp-58h] BYREF
  Vec a_b; // [esp+24h] [ebp-4Ch] BYREF
  Vec a; // [esp+30h] [ebp-40h] BYREF
  Vec b; // [esp+3Ch] [ebp-34h] BYREF
  Vec v15; // [esp+48h] [ebp-28h] BYREF
  Vec v16; // [esp+54h] [ebp-1Ch] BYREF
  Vec v17; // [esp+60h] [ebp-10h] BYREF

  v8 = pPos->y + 100.0;
  if ( pArea->Y_24 > (double)v8 || pArea->Height_20 + pArea->Y_24 <= v8 )
    return 0;
  v9 = 1;
  while ( 1 )
  {
    nVer_28 = pArea->nVer_28;
    pVer_2C = pArea->pVer_2C;
    p_x = &pVer_2C[v9 % nVer_28].x;
    v17.x = *p_x;
    v17.y = p_x[1];
    v17.z = p_x[2];
    v6 = &pVer_2C[(nVer_28 + v9 % nVer_28 - 1) % nVer_28].x;
    v15.x = *v6;
    v15.y = v6[1];
    v15.z = v6[2];
    v7 = &pVer_2C[(v9 % nVer_28 + 1) % nVer_28].x;
    v16.x = *v7;
    v16.y = v7[1];
    v16.z = v7[2];
    PSVECSubtract(pPos, &v17, &b);
    PSVECSubtract(&v15, &v17, &a);
    PSVECSubtract(&v16, &v17, &a_b);
    PSVECCrossProduct(&a, &b, &axb);
    PSVECCrossProduct(&a_b, &b, &v10);
    if ( axb.y > 0.0 || v10.y < 0.0 )
      break;
    v9 += 2;
    if ( v9 >= 5 )
      return 1;
  }
  return 0;
}

//======================================================================
// area_hit_pN
// FO: 0x002F11E0 | RVA: 0x002F1DE0 | VA: 0x006F1DE0 | address: VERIFIED
// 1.1.0 FO: 0x002F1B40 | RVA: 0x002F2740 | VA: 0x006F2740 | code: same
// called by: areaHit
//======================================================================
bool __usercall area_hit_pN@<al>(Vec *pPos, AREA_DATA *pArea@<ecx>)
{
  int nVer_28; // ebx
  int v4; // eax
  double v5; // st7
  Vec *pVer_2C; // edi
  double v7; // st5
  float *i; // ecx
  int v9; // esi
  float *p_x; // edx
  double v11; // st4
  double v12; // st3
  double v13; // st4
  double v14; // st3
  double v15; // st5
  double v16; // st3
  double v17; // st2
  double v18; // st5
  double v19; // rtt
  double v20; // st4
  double v21; // st5
  double v22; // st4
  double v23; // st4
  double v24; // rt0
  int v25; // edi
  double v26; // st3
  bool v27; // c0
  double v28; // st4
  int v29; // edx
  double v30; // st4
  double v31; // st4
  double v32; // st4
  Vec *v33; // [esp+0h] [ebp-20h]
  float v34; // [esp+4h] [ebp-1Ch]
  float v35; // [esp+4h] [ebp-1Ch]
  float v36; // [esp+4h] [ebp-1Ch]
  float v37; // [esp+4h] [ebp-1Ch]
  float v38; // [esp+4h] [ebp-1Ch]
  float v39; // [esp+4h] [ebp-1Ch]
  int v40; // [esp+8h] [ebp-18h]
  float v41; // [esp+Ch] [ebp-14h]
  float v42; // [esp+Ch] [ebp-14h]
  float v43; // [esp+10h] [ebp-10h]
  float v44; // [esp+14h] [ebp-Ch]
  float v45; // [esp+18h] [ebp-8h]
  float v46; // [esp+1Ch] [ebp-4h]

  v34 = pPos->y + 100.0;
  if ( pArea->Y_24 > (double)v34 || pArea->Height_20 + pArea->Y_24 <= v34 )
    return 0;
  nVer_28 = pArea->nVer_28;
  v4 = 0;
  v40 = 0;
  if ( nVer_28 > 0 )
  {
    v35 = pPos->x - pPos->z;
    v5 = v35;
    pVer_2C = pArea->pVer_2C;
    v7 = 0.0;
    v33 = pVer_2C;
    for ( i = &pVer_2C->z; ; i += 3 )
    {
      v9 = v4 + 1;
      p_x = &pVer_2C[(v4 + 1) % nVer_28].x;
      v36 = p_x[2] - *i;
      v11 = *p_x - i[0xFFFFFFFE];
      v41 = v11;
      if ( 0.0 == v36 )
      {
        v23 = v36;
        v44 = *i;
        v39 = v5 + v44;
        v24 = v23;
        v22 = v7;
        v21 = v24;
      }
      else
      {
        v12 = v11 / v36;
        v13 = v36;
        v37 = v12;
        v14 = v37;
        v38 = i[0xFFFFFFFE] - v37 * *i;
        if ( 1.0 == v14 )
          goto LABEL_31;
        v15 = v14;
        v16 = 1.0 - v14;
        v17 = v38 - v15 * v5;
        v18 = v38;
        v39 = v17 / v16;
        v19 = v13;
        v20 = (v18 - v5) / v16;
        v21 = v19;
        v44 = v20;
        v22 = 0.0;
      }
      if ( v22 >= v41 )
      {
        v25 = 1;
        v46 = *p_x;
        v26 = i[0xFFFFFFFE];
      }
      else
      {
        v25 = 0;
        v46 = i[0xFFFFFFFE];
        v26 = *p_x;
      }
      v45 = v26;
      v27 = v22 < v21;
      v7 = v22;
      if ( v27 )
      {
        v43 = *i;
        v28 = p_x[2];
        v29 = 0;
      }
      else
      {
        v30 = p_x[2];
        v29 = 1;
        v43 = v30;
        v28 = *i;
      }
      v42 = v28;
      v31 = v39;
      if ( pPos->x <= (double)v39 )
      {
        if ( v25 )
        {
          if ( v46 >= v31 || v45 < v31 )
            goto LABEL_31;
        }
        else if ( v46 > v31 || v45 <= v31 )
        {
          goto LABEL_31;
        }
        v32 = v44;
        if ( v29 )
        {
          if ( v43 < (double)v44 && v42 >= v32 )
LABEL_30:
            ++v40;
        }
        else if ( v43 <= (double)v44 && v42 > v32 )
        {
          goto LABEL_30;
        }
      }
LABEL_31:
      ++v4;
      if ( v9 >= nVer_28 )
        return v40 % 2 != 0;
      pVer_2C = v33;
    }
  }
  return v40 % 2 != 0;
}

//======================================================================
// CameraControl::CalcAim
// FO: 0x002F1450 | RVA: 0x002F2050 | VA: 0x006F2050 | address: VERIFIED
// 1.1.0 FO: 0x002F1DB0 | RVA: 0x002F29B0 | VA: 0x006F29B0 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::CalcAim(CameraControl *this, CAMERA_DATA *pCdat)
{
  Vec *p_Aim_720; // [esp-4h] [ebp-4h]

  switch ( this->r0_34 )
  {
    case 0u:
    case 1u:
    case 5u:
    case 9u:
      return;
    default:
      p_Aim_720 = &this->Aim_720;
      if ( (pCdat->Attr_3 & 1) != 0 )
        PSVECAdd(&pPL->pos_94, &pCdat->offset_4, p_Aim_720);
      else
        PSVECAdd(&pPL->pos_94, &offset0_1168, p_Aim_720);
      break;
  }
}

//======================================================================
// CameraControl::getCameraPitch
// FO: 0x002F14F0 | RVA: 0x002F20F0 | VA: 0x006F20F0 | address: VERIFIED
// 1.1.0 FO: 0x002F1E50 | RVA: 0x002F2A50 | VA: 0x006F2A50 | code: same
// called by: PlSetLockPitch, knife_r3_ready00, pl0a_wep07_r3_ready00, wep07_r3_ready00, wep11_r3_ready00, wep13_r3_ready00, wep14_r3_ready00, wep17_r3_ready00 (+4 more)
//======================================================================
float __thiscall CameraControl::getCameraPitch(CameraControl *this)
{
  return 0.0;
}

//======================================================================
// CameraInterpolation::set
// FO: 0x002F1500 | RVA: 0x002F2100 | VA: 0x006F2100 | address: VERIFIED
// 1.1.0 FO: 0x002F1E60 | RVA: 0x002F2A60 | VA: 0x006F2A60 | code: same
// called by: CameraControl::checkAttachCamera, CameraControl::switchCamera
//======================================================================
void __thiscall CameraInterpolation::set(CameraInterpolation *this, int inter_frame, CAMERA_POINT *start)
{
  float v3; // [esp+0h] [ebp-4h]

  v3 = (float)inter_frame;
  this->m_counter_20 = v3;
  if ( inter_frame > 1 )
    this->m_counter_20 = v3 + 1.0 - pG->deltaTime_70;
  qmemcpy(this, start, 0x20u);
}

//======================================================================
// CameraInterpolation::move
// FO: 0x002F1570 | RVA: 0x002F2170 | VA: 0x006F2170 | address: VERIFIED
// 1.1.0 FO: 0x002F1ED0 | RVA: 0x002F2AD0 | VA: 0x006F2AD0 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraInterpolation::move(CameraInterpolation *this, CAMERA_POINT *aim)
{
  float scale; // [esp+10h] [ebp-8h]
  float v4; // [esp+14h] [ebp-4h]

  if ( this->m_counter_20 <= 0.0 )
  {
    this->m_counter_20 = 0.0;
    qmemcpy(this, aim, 0x20u);
  }
  else
  {
    v4 = 1.0 / this->m_counter_20;
    scale = 1.0 - v4;
    PSVECScale(&this->m_effect_0.Campos_0, &this->m_effect_0.Campos_0, scale);
    PSVECScale(&this->m_effect_0.Target_C, &this->m_effect_0.Target_C, scale);
    this->m_effect_0.Roll_18 = this->m_effect_0.Roll_18 * scale;
    this->m_effect_0.Fovy_1C = scale * this->m_effect_0.Fovy_1C;
    PSVECScale(&aim->Campos_0, &aim->Campos_0, v4);
    PSVECScale(&aim->Target_C, &aim->Target_C, v4);
    aim->Roll_18 = aim->Roll_18 * v4;
    aim->Fovy_1C = v4 * aim->Fovy_1C;
    PSVECAdd(&aim->Campos_0, &this->m_effect_0.Campos_0, &this->m_effect_0.Campos_0);
    PSVECAdd(&aim->Target_C, &this->m_effect_0.Target_C, &this->m_effect_0.Target_C);
    this->m_effect_0.Roll_18 = aim->Roll_18 + this->m_effect_0.Roll_18;
    this->m_effect_0.Fovy_1C = aim->Fovy_1C + this->m_effect_0.Fovy_1C;
    this->m_counter_20 = this->m_counter_20 - pG->deltaTime_70;
  }
}

//======================================================================
// cameraCollisionAdjust_maybe_2F22B0
// FO: 0x002F16B0 | RVA: 0x002F22B0 | VA: 0x006F22B0 | address: VERIFIED
// 1.1.0 FO: 0x002F2010 | RVA: 0x002F2C10 | VA: 0x006F2C10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: CameraSmooth::move
//======================================================================
// 调整位置以避免与玩家碰撞 - 计算并修正目标位置避免重叠
char __usercall cameraCollisionAdjust_maybe_2F22B0@<al>(const float (*a1)[4]@<edi>, Vec *a2@<esi>)
{
  cParts *PartsPtr; // eax
  float y; // ecx
  float z; // edx
  Vec dst; // [esp+0h] [ebp-64h] BYREF
  Vec b; // [esp+Ch] [ebp-58h] BYREF
  Vec src; // [esp+18h] [ebp-4Ch] BYREF
  Vec a; // [esp+24h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-34h] BYREF

  PartsPtr = cModel::getPartsPtr(pPL, 4);
  PSMTXMultVec(PartsPtr->mat_C, &stru_815BE0 + (unsigned __int8)pG->curPlType_4FC8, &b);
  y = a2->y;
  z = a2->z;
  a.x = a2->x;
  a.y = y;
  a.z = z;
  if ( flt_815BC0[pG->curPlType_4FC8] * flt_815BBC <= PSVECDistance(&a, &b) )
    return 0;
  PSMTXInverse(a1, inv);
  PSMTXMultVec(inv, &b, &dst);
  PSMTXMultVec(inv, a2, &src);
  src.x = dst.x - flt_815BC0[pG->curPlType_4FC8] * flt_815BB8;
  PSMTXMultVec(a1, &src, a2);
  return 1;
}
// 815BB8: using guessed type float flt_815BB8;
// 815BBC: using guessed type float flt_815BBC;
// 815BC0: using guessed type float flt_815BC0[8];

//======================================================================
// CameraSmooth::init
// FO: 0x002F17F0 | RVA: 0x002F23F0 | VA: 0x006F23F0 | address: VERIFIED
// 1.1.0 FO: 0x002F2150 | RVA: 0x002F2D50 | VA: 0x006F2D50 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraSmooth::init(CameraSmooth *this, CAMERA_POINT *aim)
{
  qmemcpy(&this->m_effect_100, aim, sizeof(this->m_effect_100));
  qmemcpy(&this->m_effect_bak_mb_130, &this->m_effect_100, sizeof(this->m_effect_bak_mb_130));
  this->CameraSmooth_field_12C = 0;
}

//======================================================================
// CameraSmooth::move
// FO: 0x002F1840 | RVA: 0x002F2440 | VA: 0x006F2440 | address: VERIFIED
// 1.1.0 FO: 0x002F21A0 | RVA: 0x002F2DA0 | VA: 0x006F2DA0 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraSmooth::move(CameraSmooth *this, CAMERA_POINT *aim)
{
  uint32_t m_flag_F8; // eax
  double v4; // [esp+10h] [ebp-54h]
  float v5; // [esp+18h] [ebp-4Ch]
  float scale; // [esp+1Ch] [ebp-48h]
  float v7; // [esp+1Ch] [ebp-48h]
  float src; // [esp+20h] [ebp-44h]
  float srca; // [esp+20h] [ebp-44h]
  Vec b; // [esp+24h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+30h] [ebp-34h] BYREF

  m_flag_F8 = this->m_flag_F8;
  if ( (m_flag_F8 & 1) != 0 )
  {
    this->m_flag_F8 = m_flag_F8 & 0xFFFFFFFE;
    qmemcpy(&this->m_effect_100, aim, sizeof(this->m_effect_100));
    this->CameraSmooth_field_12C = 0;
    qmemcpy(&this->m_effect_bak_mb_130, &this->m_effect_100, sizeof(this->m_effect_bak_mb_130));
  }
  else
  {
    if ( this->CameraSmooth_field_12C )
      qmemcpy(&this->m_effect_100, &this->m_effect_bak_mb_130, sizeof(this->m_effect_100));
    PSVECAdd(&this->m_effect_100.Campos_0, &pG->Pl_adjust_4F74, &this->m_effect_100.Campos_0);
    PSVECAdd(&this->m_effect_100.Target_C, &pG->Pl_adjust_4F74, &this->m_effect_100.Target_C);
    scale = pow(this->m_ratio_FC, pG->deltaTime_70);
    v5 = scale;
    PSVECScale(&this->m_effect_100.Campos_0, &this->m_effect_100.Campos_0, scale);
    v4 = 1.0 - scale;
    v7 = v4;
    PSVECScale(&aim->Campos_0, &b, v7);
    PSVECAdd(&this->m_effect_100.Campos_0, &b, &this->m_effect_100.Campos_0);
    PSVECScale(&this->m_effect_100.Target_C, &this->m_effect_100.Target_C, v5);
    PSVECScale(&aim->Target_C, &b, v7);
    PSVECAdd(&this->m_effect_100.Target_C, &b, &this->m_effect_100.Target_C);
    src = this->m_effect_100.Roll_18 * v5;
    this->m_effect_100.Roll_18 = src;
    this->m_effect_100.Roll_18 = src + aim->Roll_18 * v4;
    srca = v5 * this->m_effect_100.Fovy_1C;
    this->m_effect_100.Fovy_1C = srca;
    this->m_effect_100.Fovy_1C = v4 * aim->Fovy_1C + srca;
  }
  this->CameraSmooth_field_12C = 0;
  qmemcpy(&this->m_effect_bak_mb_130, &this->m_effect_100, sizeof(this->m_effect_bak_mb_130));
  if ( CamCtrl.r0_34 == 0xA )
  {
    PSMTXCopy(CamCtrl.m_QuasiFPS_278.m_pl_mat_178, dst);
    if ( AdjustPositionToPlayerCollision(dst, &this->m_effect_100.Campos_0) )
      this->CameraSmooth_field_12C = 1;
  }
}

//======================================================================
// CameraControl::r0_Fix
// FO: 0x002F1AD0 | RVA: 0x002F26D0 | VA: 0x006F26D0 | address: VERIFIED
// 1.1.0 FO: 0x002F2430 | RVA: 0x002F3030 | VA: 0x006F3030 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::r0_Fix(CameraControl *this)
{
  CAMERA_DATA *pCdat_C; // eax
  CAMERA pCam; // [esp+Ch] [ebp-FCh] BYREF

  pCdat_C = this->m_pCut_718->pCdat_C;
  pCam.CamPoint_A4.Campos_0 = *pCdat_C->pCampos_24;
  pCam.CamPoint_A4.Target_C = *pCdat_C->pTarget_28;
  pCam.CamPoint_A4.Roll_18 = *pCdat_C->pRoll_2C;
  pCam.CamPoint_A4.Fovy_1C = *pCdat_C->pFovy_30;
  CameraSetOrientationRoll(&pCam);
  qmemcpy(&this->m_camera_38, &pCam.CamPoint_A4, sizeof(this->m_camera_38));
  CamSmth.m_flag_F8 |= 1u;
  this->r0_34 = 0;
}

//======================================================================
// CameraControl::r0_Pan
// FO: 0x002F1B90 | RVA: 0x002F2790 | VA: 0x006F2790 | address: VERIFIED
// 1.1.0 FO: 0x002F24F0 | RVA: 0x002F30F0 | VA: 0x006F30F0 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::r0_Pan(CameraControl *this)
{
  CAMERA_DATA *pCdat_C; // edx
  int r1_35; // ecx
  Vec *pCampos_24; // ecx
  float y; // esi
  double v6; // st7
  float *pFovy_30; // edx
  float x; // ecx
  double v9; // st7
  float v10; // edx
  float v11; // ecx
  float v12; // edx
  double Fovy_1C; // st7
  float v14; // ecx
  float z; // edx
  float v16; // ecx
  float v17; // edx
  CAMERA_POINT v18; // [esp+8h] [ebp-20h] BYREF

  pCdat_C = this->m_pCut_718->pCdat_C;
  r1_35 = this->r1_35;
  if ( !r1_35 )
  {
    pCampos_24 = pCdat_C->pCampos_24;
    v18.Campos_0.x = pCampos_24->x;
    y = pCampos_24->y;
    v18.Campos_0.z = pCampos_24->z;
    v6 = *pCdat_C->pRoll_2C;
    pFovy_30 = pCdat_C->pFovy_30;
    x = this->Aim_720.x;
    v18.Roll_18 = v6;
    v9 = *pFovy_30;
    v10 = this->Aim_720.y;
    v18.Target_C.x = x;
    v18.Fovy_1C = v9;
    v18.Target_C.z = this->Aim_720.z;
    v18.Campos_0.y = y;
    v18.Target_C.y = v10;
    qmemcpy(&this->m_camera_38, &v18, sizeof(this->m_camera_38));
    CamSmth.m_ratio_FC = 0.89999998;
    CamSmth.m_flag_F8 |= 1u;
    ++this->r1_35;
    goto LABEL_5;
  }
  if ( r1_35 == 1 )
  {
LABEL_5:
    v11 = this->Camera_60.CamPoint_A4.Campos_0.y;
    v12 = this->Camera_60.CamPoint_A4.Campos_0.x;
    v18.Roll_18 = this->Camera_60.CamPoint_A4.Roll_18;
    Fovy_1C = this->Camera_60.CamPoint_A4.Fovy_1C;
    v18.Campos_0.y = v11;
    v14 = this->Aim_720.x;
    v18.Fovy_1C = Fovy_1C;
    v18.Campos_0.x = v12;
    z = this->Camera_60.CamPoint_A4.Campos_0.z;
    v18.Target_C.x = v14;
    v16 = this->Aim_720.z;
    v18.Campos_0.z = z;
    v17 = this->Aim_720.y;
    v18.Target_C.z = v16;
    v18.Target_C.y = v17;
    qmemcpy(&this->m_camera_38, &v18, sizeof(this->m_camera_38));
  }
}

//======================================================================
// CameraControl::r0_Free
// FO: 0x002F1CC0 | RVA: 0x002F28C0 | VA: 0x006F28C0 | address: VERIFIED
// 1.1.0 FO: 0x002F2620 | RVA: 0x002F3220 | VA: 0x006F3220 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::r0_Free(CameraControl *this)
{
  double v1; // st7
  double wpad_rightStick_Y_26D; // st5
  double x; // st6
  double v5; // st6
  uint8_t r2_36; // al
  CAMERA_POINT a; // [esp+B8h] [ebp-DCh] BYREF
  Vec pNorm; // [esp+10Ch] [ebp-88h] BYREF
  Vec pos; // [esp+118h] [ebp-7Ch] BYREF
  Vec pCross; // [esp+124h] [ebp-70h] BYREF
  Vec v; // [esp+130h] [ebp-64h] BYREF
  Vec b; // [esp+13Ch] [ebp-58h] BYREF
  Mtx m; // [esp+160h] [ebp-34h] BYREF

  v1 = 0.0;
  if ( this->r1_35 )
  {
    if ( this->r1_35 != 1 )
      return;
  }
  else
  {
    PSMTXIdentity(cam_mat_1227);
    cam_mat_1227[0][3] = pPL->mat_C[0][3];
    flt_870DE8 = pPL->mat_C[1][3];
    flt_870DF8 = pPL->mat_C[2][3];
    ang_1226.x = 0.0;
    ang_1226.y = pPL->ang_A0.y;
    ang_1226.z = 0.0;
    pNorm.x = 1.0;
    pCross.y = 1.0;
    pNorm.y = 0.0;
    pNorm.z = 0.0;
    pCross.x = 0.0;
    pCross.z = 0.0;
    if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
      v = ang_1226;
    else
      PSVECScale(&ang_1226, &v, -1.0);
    pos = target_ofs0_1225;
    MtxRotAxisPosRad(m, &pNorm, &pos, v.x);
    PSMTXMultVec(m, &campos_ofs0_1224, &this->campos_ofs_770);
    PSMTXMultVec(m, &target_ofs0_1225, &this->target_ofs_77C);
    MtxRotAxisPosRad(m, &pCross, &pos, v.y);
    PSMTXMultVec(m, &this->campos_ofs_770, &this->campos_ofs_770);
    PSMTXMultVec(m, &this->target_ofs_77C, &this->target_ofs_77C);
    PSMTXMultVec(cam_mat_1227, &this->campos_ofs_770, &a.Campos_0);
    PSMTXMultVec(cam_mat_1227, &this->target_ofs_77C, &a.Target_C);
    v1 = 0.0;
    a.Roll_18 = 0.0;
    a.Fovy_1C = this->m_behind_fovy_750;
    qmemcpy(&this->m_camera_38, &a, sizeof(this->m_camera_38));
    CamSmth.m_flag_F8 |= 1u;
    ++this->r1_35;
    this->r2_36 = 0;
  }
  if ( WPadMode == 1 )
  {
    ang_1226.y = ang_1226.y - (double)Joy[0].wpad_rightStick_X_26C * 0.001249999972060323;
    wpad_rightStick_Y_26D = (double)Joy[0].wpad_rightStick_Y_26D;
  }
  else
  {
    ang_1226.y = ang_1226.y - (double)Joy[0].rightStick_X_8 * 0.001249999972060323;
    wpad_rightStick_Y_26D = (double)Joy[0].rightStick_Y_9;
  }
  ang_1226.x = ang_1226.x - 0.001249999972060323 * wpad_rightStick_Y_26D;
  x = ang_1226.x;
  if ( ang_1226.x >= -0.7853981852531433 )
  {
    if ( x > 1.0995574 )
      x = 1.099557440629049;
  }
  else
  {
    x = -0.7853981852531433;
  }
  ang_1226.x = x;
  if ( ang_1226.y >= -3.141592741012573 )
  {
    if ( ang_1226.y <= 3.141592741012573 )
      goto LABEL_20;
    v5 = -3.1415927;
  }
  else
  {
    v5 = 3.1415927;
  }
  ang_1226.y = v5;
LABEL_20:
  cam_mat_1227[0][3] = pPL->mat_C[0][3];
  flt_870DE8 = pPL->mat_C[1][3];
  flt_870DF8 = pPL->mat_C[2][3];
  pCross.x = 1.0;
  pNorm.y = 1.0;
  pCross.y = v1;
  pCross.z = v1;
  pNorm.x = v1;
  pNorm.z = v1;
  if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
    v = ang_1226;
  else
    PSVECScale(&ang_1226, &v, -1.0);
  pos = target_ofs0_1225;
  MtxRotAxisPosRad(m, &pCross, &pos, v.x);
  PSMTXMultVec(m, &campos_ofs0_1224, &this->campos_ofs_770);
  PSMTXMultVec(m, &target_ofs0_1225, &this->target_ofs_77C);
  MtxRotAxisPosRad(m, &pNorm, &pos, v.y);
  PSMTXMultVec(m, &this->campos_ofs_770, &this->campos_ofs_770);
  PSMTXMultVec(m, &this->target_ofs_77C, &this->target_ofs_77C);
  r2_36 = this->r2_36;
  if ( !r2_36 )
  {
    if ( (Joy[0].trg_18 & 0x200) != 0 || (Joy[0].on_14 & 0x200) != 0 || (Joy[0].on_14 & 0x20) != 0 )
      this->r2_36 = 1;
    goto LABEL_42;
  }
  if ( r2_36 == 1 )
  {
    v.x = 0.0 - ang_1226.x;
    v.y = pPL->ang_A0.y - ang_1226.y;
    v.z = 0.0;
    VecRadLimit(&v.x);
    ang_1226.y = v.y * 0.1000000014901161 + ang_1226.y;
    ang_1226.x = 0.1000000014901161 * v.x + ang_1226.x;
    if ( (Joy[0].on_14 & 0x200) == 0 && (Joy[0].on_14 & 0x20) == 0 )
    {
      if ( PSVECMag(&v) < 0.05000000074505806 )
      {
LABEL_28:
        --this->r2_36;
        goto LABEL_42;
      }
      if ( WPadMode == 1 )
      {
        if ( Joy[0].wpad_rightStick_X_26C || Joy[0].wpad_rightStick_Y_26D )
        {
          --this->r2_36;
          goto LABEL_42;
        }
      }
      else if ( Joy[0].rightStick_X_8 || Joy[0].rightStick_Y_9 )
      {
        goto LABEL_28;
      }
      if ( Joy[0].leftStick_X_0 || Joy[0].leftStick_Y_4 )
        --this->r2_36;
    }
  }
LABEL_42:
  PSMTXMultVec(cam_mat_1227, &this->campos_ofs_770, &a.Campos_0);
  PSMTXMultVec(cam_mat_1227, &this->target_ofs_77C, &a.Target_C);
  a.Roll_18 = 0.0;
  a.Fovy_1C = this->m_behind_fovy_750;
  PSVECScale(&a.Campos_0, &a.Campos_0, 0.80000001);
  PSVECScale(&this->m_camera_38.Campos_0, &b, 0.19999999);
  PSVECAdd(&a.Campos_0, &b, &a.Campos_0);
  PSVECScale(&a.Target_C, &a.Target_C, 0.80000001);
  PSVECScale(&this->m_camera_38.Target_C, &b, 0.19999999);
  PSVECAdd(&a.Target_C, &b, &a.Target_C);
  if ( cameraHitCheck(&pCross, &pNorm, a.Target_C, a.Campos_0) )
    a.Campos_0 = pCross;
  qmemcpy(&this->m_camera_38, &a, sizeof(this->m_camera_38));
}
// 870DE8: using guessed type float flt_870DE8;
// 870DF8: using guessed type float flt_870DF8;
// E224B0: using guessed type int WPadMode;

//======================================================================
// CamCtrlShoulderSetSearchFrame
// FO: 0x002F24A0 | RVA: 0x002F30A0 | VA: 0x006F30A0 | address: VERIFIED
// 1.1.0 FO: 0x002F2E00 | RVA: 0x002F3A00 | VA: 0x006F3A00 | code: same
// called by: pl_R1_Turn180
//======================================================================
void __cdecl CamCtrlShoulderSetSearchFrame(int frame)
{
  CamCtrl.m_QuasiFPS_278.m_search_frame_210 = frame;
  CamCtrl.m_QuasiFPS_278.m_search_cnt_212 = 0;
}

//======================================================================
// CamCtrlShoulderSetAim
// FO: 0x002F24C0 | RVA: 0x002F30C0 | VA: 0x006F30C0 | address: VERIFIED
// 1.1.0 FO: 0x002F2E20 | RVA: 0x002F3A20 | VA: 0x006F3A20 | code: same
// called by: knife_r2_ready, pl0a_wep07_r2_ready, pl_R1_Turn180, wep02_r2_ready, wep07_r2_ready, wep09_r2_ready, wep11_r2_ready, wep13_r2_ready (+6 more)
//======================================================================
void __cdecl CamCtrlShoulderSetAim(Vec *pos)
{
  CamCtrl.m_QuasiFPS_278.m_Aim_1F4 = *pos;
}

//======================================================================
// CameraControl::resetCameraAngle
// FO: 0x002F2500 | RVA: 0x002F3100 | VA: 0x006F3100 | address: VERIFIED
// 1.1.0 FO: 0x002F2E60 | RVA: 0x002F3A60 | VA: 0x006F3A60 | code: same
// called by: pl_R1_Crouch
//======================================================================
void __thiscall CameraControl::resetCameraAngle(CameraControl *this)
{
  CamCtrl.m_QuasiFPS_278.m_depression_ratio_204 = 0.0;
  CamCtrl.m_QuasiFPS_278.m_direction_ratio_208 = 0.0;
}

//======================================================================
// CameraControl::getCameraDirection
// FO: 0x002F2520 | RVA: 0x002F3120 | VA: 0x006F3120 | address: VERIFIED
// 1.1.0 FO: 0x002F2E80 | RVA: 0x002F3A80 | VA: 0x006F3A80 | code: same
// called by: pl0a_wep07_r3_ready00, wep02_r3_ready00, wep07_r3_ready00, wep09_r3_ready00, wep11_r3_ready00, wep13_r3_ready00, wep14_r3_ready00, wep19_r3_ready00 (+3 more)
//======================================================================
float __thiscall CameraControl::getCameraDirection(CameraControl *this)
{
  float m_direction_ratio_208; // [esp+0h] [ebp-4h]

  m_direction_ratio_208 = CamCtrl.m_QuasiFPS_278.m_direction_ratio_208;
  CamCtrl.m_QuasiFPS_278.m_direction_ratio_208 = 0.0;
  return m_direction_ratio_208;
}

//======================================================================
// Parametrize
// FO: 0x002F2550 | RVA: 0x002F3150 | VA: 0x006F3150 | address: VERIFIED
// 1.1.0 FO: 0x002F2EB0 | RVA: 0x002F3AB0 | VA: 0x006F3AB0 | code: same
// called by: CameraControl::r0_RailBehind, CameraControl::r0_RailPan, CameraControl::r0_Track
//======================================================================
void __cdecl Parametrize(CAMERA_DATA *pCdat, CAM_B_SPLINE *pB)
{
  int nPoint_20; // eax
  float *v5; // ebx
  int v6; // eax
  int v7; // ecx
  float *v8; // eax
  int v9; // edx
  int v10; // edi
  float t; // [esp+0h] [ebp-58h]
  float *v12; // [esp+38h] [ebp-20h]
  float *Src; // [esp+3Ch] [ebp-1Ch]
  float *v14; // [esp+40h] [ebp-18h]
  float *v15; // [esp+44h] [ebp-14h]
  float *v16; // [esp+48h] [ebp-10h]
  float *v17; // [esp+4Ch] [ebp-Ch]
  float *v_src; // [esp+50h] [ebp-8h]
  float *pAddr; // [esp+54h] [ebp-4h]
  float *pCdata; // [esp+60h] [ebp+8h]
  CAM_B_SPLINE *pBa; // [esp+64h] [ebp+Ch]

  nPoint_20 = pCdat->nPoint_20;
  pB->p_num_C = nPoint_20;
  if ( nPoint_20 > 1 )
  {
    Src = (float *)mem_alloc(4 * nPoint_20 * nPoint_20, 0, 0, 1, 0xDu);
    v5 = (float *)mem_alloc(4 * pB->p_num_C * pB->p_num_C, 0, 0, 1, 0xDu);
    pCdata = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    pAddr = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v_src = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v17 = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v16 = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v15 = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v14 = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v12 = (float *)mem_alloc(4 * pB->p_num_C, 0, 0, 1, 0xDu);
    v6 = pB->p_num_C - 1;
    pB->order_0 = 2;
    if ( v6 < 2 )
      pB->order_0 = v6;
    v7 = 0;
    if ( pB->p_num_C > 0 )
    {
      v8 = pAddr;
      v9 = 0;
      do
      {
        *(float *)((char *)v8 + (char *)pCdata - (char *)pAddr) = pCdat->pCampos_24[v7].x;
        ++v9;
        *v8 = pCdat->pCampos_24[v7].y;
        *(float *)((char *)v8 + (char *)v_src - (char *)pAddr) = pCdat->pCampos_24[v7].z;
        *(float *)((char *)v8 + (char *)v17 - (char *)pAddr) = pCdat->pTarget_28[v7].x;
        *(float *)((char *)v8 + (char *)v16 - (char *)pAddr) = pCdat->pTarget_28[v7].y;
        *(float *)((char *)v8 + (char *)v15 - (char *)pAddr) = pCdat->pTarget_28[v7].z;
        *(float *)((char *)v8 + (char *)v14 - (char *)pAddr) = pCdat->pRoll_2C[v9 - 1];
        *(float *)((char *)v8 + (char *)v12 - (char *)pAddr) = pCdat->pFovy_30[v9 - 1];
        ++v7;
        ++v8;
      }
      while ( v9 < pB->p_num_C );
    }
    v10 = 0;
    for ( pBa = 0; v10 < pB->p_num_C; pBa = (CAM_B_SPLINE *)v10 )
    {
      t = (float)(int)pBa;
      de_Boor_Cox(pB->p_num_C, 0, t, pB->order_0, &Src[v10 * pB->p_num_C]);
      ++v10;
    }
    MtxNNInverse(pB->p_num_C, Src, v5);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, pCdata, pB->c_alpha_10);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, pAddr, pB->c_beta_78);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, v_src, pB->c_gamma_E0);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, v17, pB->t_alpha_148);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, v16, pB->t_beta_1B0);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, v15, pB->t_gamma_218);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, v14, pB->r_alpha_280);
    MtxNNMultVecSR(pB->p_num_C, pB->p_num_C, v5, v12, pB->f_alpha_2E8);
    Mem_free(Src);
    Mem_free(v5);
    Mem_free(pCdata);
    Mem_free(pAddr);
    Mem_free(v_src);
    Mem_free(v17);
    Mem_free(v16);
    Mem_free(v15);
    Mem_free(v14);
    Mem_free(v12);
  }
}

//======================================================================
// BSpline
// FO: 0x002F2960 | RVA: 0x002F3560 | VA: 0x006F3560 | address: VERIFIED
// 1.1.0 FO: 0x002F32C0 | RVA: 0x002F3EC0 | VA: 0x006F3EC0 | code: same
// called by: CameraControl::r0_RailBehind, CameraControl::r0_RailPan, CameraControl::r0_Track
//======================================================================
void __usercall BSpline(CAM_B_SPLINE *pB@<edi>, CAMERA *pCam@<esi>)
{
  int v2; // ecx
  float *B_350; // eax
  double v4; // st7

  bzero(pCam, 0xF8u);
  de_Boor_Cox(pB->p_num_C, 0, pB->cand_t_4, pB->order_0, pB->B_350);
  v2 = 0;
  if ( pB->p_num_C > 0 )
  {
    B_350 = pB->B_350;
    do
    {
      ++v2;
      v4 = B_350[0xFFFFFF7E] * *B_350;
      ++B_350;
      pCam->CamPoint_A4.Target_C.x = v4 + pCam->CamPoint_A4.Target_C.x;
      pCam->CamPoint_A4.Target_C.y = B_350[0xFFFFFF97] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Target_C.y;
      pCam->CamPoint_A4.Target_C.z = B_350[0xFFFFFFB1] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Target_C.z;
      pCam->CamPoint_A4.Campos_0.x = B_350[0xFFFFFF2F] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Campos_0.x;
      pCam->CamPoint_A4.Campos_0.y = B_350[0xFFFFFF49] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Campos_0.y;
      pCam->CamPoint_A4.Campos_0.z = B_350[0xFFFFFF63] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Campos_0.z;
      pCam->CamPoint_A4.Roll_18 = B_350[0xFFFFFFCB] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Roll_18;
      pCam->CamPoint_A4.Fovy_1C = B_350[0xFFFFFFE5] * B_350[0xFFFFFFFF] + pCam->CamPoint_A4.Fovy_1C;
    }
    while ( v2 < pB->p_num_C );
  }
}

//======================================================================
// searchRail
// FO: 0x002F2A90 | RVA: 0x002F3690 | VA: 0x006F3690 | address: VERIFIED
// 1.1.0 FO: 0x002F33F0 | RVA: 0x002F3FF0 | VA: 0x006F3FF0 | code: same
// called by: CameraControl::r0_RailBehind, CameraControl::r0_RailPan, CameraControl::r0_Track
//======================================================================
void __cdecl searchRail(CAM_B_SPLINE *pB, CAMERA_DATA *pCdat, Vec *pAim)
{
  int v3; // edi
  int v4; // ebx
  Vec *pTarget_28; // eax
  double v6; // st7
  int v7; // ebx
  int v8; // edi
  int v9; // edi
  int v10; // ebx
  float v11; // [esp+10h] [ebp-3Ch]
  int v12; // [esp+18h] [ebp-34h]
  float v13; // [esp+18h] [ebp-34h]
  float v14; // [esp+20h] [ebp-2Ch]
  int i; // [esp+20h] [ebp-2Ch]
  double v16; // [esp+24h] [ebp-28h]
  double v17; // [esp+24h] [ebp-28h]
  float scale; // [esp+28h] [ebp-24h]
  float v19; // [esp+28h] [ebp-24h]
  float v20; // [esp+28h] [ebp-24h]
  float v21; // [esp+28h] [ebp-24h]
  int v22; // [esp+2Ch] [ebp-20h]
  float v23; // [esp+2Ch] [ebp-20h]
  int v24; // [esp+2Ch] [ebp-20h]
  Vec a; // [esp+30h] [ebp-1Ch] BYREF
  Vec v; // [esp+3Ch] [ebp-10h] BYREF

  v11 = 1.0e10;
  v3 = 0;
  v4 = 0;
  v12 = 0;
  v22 = 0;
  if ( pCdat->nPoint_20 - 1 <= 0 )
    goto LABEL_13;
  do
  {
    PSVECSubtract(&pCdat->pTarget_28[v3 + 1], &pCdat->pTarget_28[v3], &v);
    pTarget_28 = pCdat->pTarget_28;
    v.y = 0.0;
    PSVECSubtract(pAim, &pTarget_28[v3], &a);
    a.y = 0.0;
    v16 = PSVECDotProduct(&v, &a);
    v14 = v16 / PSVECMag(&v);
    PSVECSubtract(pAim, &pCdat->pTarget_28[v3 + 1], &a);
    a.y = 0.0;
    v17 = PSVECDotProduct(&v, &a);
    *((float *)&v17 + 1) = v17 / PSVECMag(&v);
    if ( *((float *)&v17 + 1) * v14 < 0.0 )
    {
      v.y = pCdat->pTarget_28[v3 + 1].y - pCdat->pTarget_28[v3].y;
      scale = v14 / PSVECMag(&v);
      PSVECScale(&v, &a, scale);
      PSVECAdd(&a, &pCdat->pTarget_28[v3], &a);
      v19 = PSVECDistance(pAim, &a);
      if ( v11 > (double)v19 )
      {
        v11 = v19;
        v6 = PSVECMag(&v);
        pB->history_i_8 = v4;
        v12 = 1;
        pB->cand_t_4 = v14 / v6 + (double)v22;
      }
    }
    ++v4;
    ++v3;
    v22 = v4;
  }
  while ( v4 < pCdat->nPoint_20 - 1 );
  v7 = 0;
  if ( v12 )
  {
    v8 = 0;
    v23 = 1.0e10;
    for ( i = 0; v8 < pCdat->nPoint_20; ++v7 )
    {
      PSVECSubtract(pAim, &pCdat->pTarget_28[v7], &v);
      v20 = PSVECMag(&v);
      if ( v23 > (double)v20 )
      {
        v23 = v20;
        i = v8;
      }
      ++v8;
    }
    if ( v23 < (double)v11 )
    {
      pB->cand_t_4 = (float)i;
      pB->history_i_8 = i;
    }
  }
  else
  {
LABEL_13:
    v9 = 0;
    v13 = 1.0e10;
    v24 = 0;
    if ( pCdat->nPoint_20 > 0 )
    {
      v10 = 0;
      do
      {
        PSVECSubtract(pAim, &pCdat->pTarget_28[v10], &v);
        v21 = PSVECMag(&v);
        if ( v13 > (double)v21 )
        {
          v13 = v21;
          pB->history_i_8 = v9;
          pB->cand_t_4 = (float)v24;
        }
        ++v9;
        ++v10;
        v24 = v9;
      }
      while ( v9 < pCdat->nPoint_20 );
    }
  }
}

//======================================================================
// CameraControl::startPushObject
// FO: 0x002F2DE0 | RVA: 0x002F39E0 | VA: 0x006F39E0 | address: VERIFIED
// 1.1.0 FO: 0x002F3740 | RVA: 0x002F4340 | VA: 0x006F4340 | code: same
// called by: pl_R1_ObjPush
//======================================================================
void __thiscall CameraControl::startPushObject(CameraControl *this)
{
  CameraPushObject *m_Free; // ecx
  CameraPushObject *v3; // eax

  m_Free = (CameraPushObject *)this->m_Free;
  if ( m_Free )
  {
    v3 = CameraPushObject::CameraPushObject(m_Free);
    this->m_system_flag_2C |= 8u;
    this->m_pProc_710 = v3;
  }
  else
  {
    this->m_system_flag_2C |= 8u;
    this->m_pProc_710 = 0;
  }
  this->r0_34 = 0xF;
}

//======================================================================
// CameraControl::StartLookDownEm
// FO: 0x002F2E30 | RVA: 0x002F3A30 | VA: 0x006F3A30 | address: VERIFIED
// 1.1.0 FO: 0x002F3790 | RVA: 0x002F4390 | VA: 0x006F4390 | code: same
// called by: R504_Event_Function_82A0, r100_MesGanado, r123_MesGanado_mb, r31c_KrauserCorpseMes
//======================================================================
void __thiscall CameraControl::StartLookDownEm(CameraControl *this, cEm *pEm)
{
  cParts *PartsPtr; // edi
  cParts *v4; // eax
  CameraLookDownEm *v5; // eax
  Vec ab; // [esp+10h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(pPL, 0x20);
  v4 = cModel::getPartsPtr(pPL, 0x21);
  PSVECAdd(&PartsPtr->world_70, &v4->world_70, &ab);
  PSVECScale(&ab, &ab, 0.5);
  if ( this == (CameraControl *)0xFFFFFB70 )
    v5 = 0;
  else
    v5 = CameraLookDownEm::CameraLookDownEm((CameraLookDownEm *)this->m_Free, pEm, &ab);
  this->m_system_flag_2C |= 8u;
  this->m_pProc_710 = v5;
  this->r0_34 = 0xD;
  pG->Flags_STATUS_0_501C[0] &= ~STA_SSCRN_ENABLE;
}

//======================================================================
// CameraControl::setScopeRange
// FO: 0x002F2F10 | RVA: 0x002F3B10 | VA: 0x006F3B10 | address: VERIFIED
// 1.1.0 FO: 0x002F3870 | RVA: 0x002F4470 | VA: 0x006F4470 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraControl::setScopeRange(CameraControl *this, float x_low, float x_up)
{
  CameraScope::setRange((CameraScope *)this->m_pProc_710, x_low, x_up);
}

//======================================================================
// CameraControl::startScope
// FO: 0x002F2F40 | RVA: 0x002F3B40 | VA: 0x006F3B40 | address: VERIFIED
// 1.1.0 FO: 0x002F38A0 | RVA: 0x002F44A0 | VA: 0x006F44A0 | code: same
// called by: SubScreenExit, wep09_r2_reload, wep09_r3_fire30, wep09_r3_set00, wep13_r3_fire10, wep13_r3_set00, wep14_r2_reload, wep14_r3_set00 (+1 more)
//======================================================================
void __thiscall CameraControl::startScope(CameraControl *this, Vec *campos, Vec *target)
{
  CameraScope *m_Free; // ecx
  CameraScope *v5; // eax

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) == 0 )
  {
    pG->Flags_STATUS_0_501C[0] |= STA_SCOPE_CAMERA;
    pG->Flags_STATUS_0_501C[0] |= STA_LOOK_THROUGH;
    m_Free = (CameraScope *)this->m_Free;
    if ( this == (CameraControl *)0xFFFFFB70 )
      v5 = 0;
    else
      v5 = CameraScope::CameraScope(m_Free, campos, target);
    this->m_pProc_710 = v5;
    this->r0_34 = 0x10;
    pG->Flags_DISP_0_58 |= DPF_PL;
    this->m_system_flag_2C |= 8u;
  }
}

//======================================================================
// CameraControl::getTrajectory
// FO: 0x002F2FC0 | RVA: 0x002F3BC0 | VA: 0x006F3BC0 | address: VERIFIED
// 1.1.0 FO: 0x002F3920 | RVA: 0x002F4520 | VA: 0x006F4520 | code: same
// called by: cObjMine::setBullet, cObjWep::getMarkerPos, wep09_r2_set, wep09_r3_fire00, wep13_r2_set
//======================================================================
void __thiscall CameraControl::getTrajectory(CameraControl *this, Vec *p_pos0, Vec *p_pos1)
{
  cCamera *m_pProc_710; // eax

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) != 0 )
  {
    m_pProc_710 = this->m_pProc_710;
    *p_pos0 = m_pProc_710->camData_4.CamPoint_A4.Campos_0;
    *p_pos1 = m_pProc_710->camData_4.CamPoint_A4.Target_C;
  }
}

//======================================================================
// CameraControl::saveScopeParam
// FO: 0x002F3030 | RVA: 0x002F3C30 | VA: 0x006F3C30 | address: VERIFIED
// 1.1.0 FO: 0x002F3990 | RVA: 0x002F4590 | VA: 0x006F4590 | code: same
// called by: SubScreenExec, wep09_r3_fire20
//======================================================================
void __thiscall CameraControl::saveScopeParam(CameraControl *this)
{
  CameraScope *m_pProc_710; // ecx

  m_pProc_710 = (CameraScope *)this->m_pProc_710;
  if ( m_pProc_710 )
  {
    CameraScope::getParam(m_pProc_710, &this->m_scope_zoom_20, &this->m_scope_ang_x_24);
    IdScope::save((IdScope *)&this->m_pProc_710[1].camData_4.v_mat_30[2][2], 0);
  }
}

//======================================================================
// CameraControl::loadScopeParam
// FO: 0x002F3070 | RVA: 0x002F3C70 | VA: 0x006F3C70 | address: VERIFIED
// 1.1.0 FO: 0x002F39D0 | RVA: 0x002F45D0 | VA: 0x006F45D0 | code: same
// called by: SubScreenExit, wep09_r3_fire30
//======================================================================
void __thiscall CameraControl::loadScopeParam(CameraControl *this)
{
  CameraScope::setParam((CameraScope *)this->m_pProc_710, this->m_scope_zoom_20, this->m_scope_ang_x_24);
  IdScope::load((IdScope *)&this->m_pProc_710[1].camData_4.v_mat_30[2][2], 0);
}

//======================================================================
// CameraControl::SetBinocularRange
// FO: 0x002F30B0 | RVA: 0x002F3CB0 | VA: 0x006F3CB0 | address: VERIFIED
// 1.1.0 FO: 0x002F3A10 | RVA: 0x002F4610 | VA: 0x006F4610 | code: same
// called by: SubScreenExit, r101_Event00, r126_Event00_mb, r127_Event00_mb
//======================================================================
void __thiscall CameraControl::SetBinocularRange(CameraControl *this, float x_low, float x_up, float y_low, float y_up)
{
  CameraBinocular::setRange((CameraBinocular *)this->m_pProc_710, x_low, x_up, y_low, y_up);
}

//======================================================================
// CameraControl::HoldBinocular
// FO: 0x002F30F0 | RVA: 0x002F3CF0 | VA: 0x006F3CF0 | address: VERIFIED
// 1.1.0 FO: 0x002F3A50 | RVA: 0x002F4650 | VA: 0x006F4650 | code: same
// called by: SubScreenExit, r101_Event00, r126_Event00_mb, r127_Event00_mb
//======================================================================
void __thiscall CameraControl::HoldBinocular(
        CameraControl *this,
        uint32_t eff_addr,
        uint32_t uwf_addr,
        Vec *campos,
        Vec *target)
{
  CameraBinocular *m_Free; // ecx
  CameraBinocular *v7; // eax

  pG->Flags_STATUS_0_501C[0] |= STA_CAM_SHOULDER;
  pG->Flags_STATUS_0_501C[0] |= STA_LOOK_THROUGH;
  m_Free = (CameraBinocular *)this->m_Free;
  if ( m_Free )
    v7 = CameraBinocular::CameraBinocular(m_Free, campos, target, eff_addr, uwf_addr);
  else
    v7 = 0;
  this->m_pProc_710 = v7;
  this->r0_34 = 0xC;
  pG->Flags_DISP_0_58 |= DPF_PL;
  this->m_system_flag_2C |= 8u;
}

//======================================================================
// CameraControl::GetBinocularIDAddr
// FO: 0x002F3170 | RVA: 0x002F3D70 | VA: 0x006F3D70 | address: VERIFIED
// 1.1.0 FO: 0x002F3AD0 | RVA: 0x002F46D0 | VA: 0x006F46D0 | code: same
// called by: SubScreenExec
//======================================================================
void __thiscall CameraControl::GetBinocularIDAddr(CameraControl *this, uint32_t *eff_addr, uint32_t *uwf_addr)
{
  *eff_addr = LODWORD(this->m_pProc_710[1].camData_4.ProjMat_64[3][2]);
  *uwf_addr = LODWORD(this->m_pProc_710[1].camData_4.ProjMat_64[3][3]);
}

//======================================================================
// CameraControl::MotionSet
// FO: 0x002F31B0 | RVA: 0x002F3DB0 | VA: 0x006F3DB0 | address: VERIFIED
// 1.1.0 FO: 0x002F3B10 | RVA: 0x002F4710 | VA: 0x006F4710 | code: same
// called by: Event::ExePacket_Cam, r226_playerRunDieBridge
//======================================================================
void __thiscall CameraControl::MotionSet(CameraControl *this, uint32_t pData, float start_frame, int hokan_frame)
{
  CameraMotion *m_Free; // ecx
  CameraMotion *v6; // eax
  CameraInterpolation *p_m_Inter_254; // edi
  CAMERA_POINT *p_CamPoint_A4; // esi
  float v9; // [esp+18h] [ebp+Ch]

  this->m_system_flag_2C |= 0x28u;
  pG->Flags_STATUS_2_5024[0] |= STA_CUT_CHANGE;
  m_Free = (CameraMotion *)this->m_Free;
  if ( m_Free )
    v6 = CameraMotion::CameraMotion(m_Free, (void *)pData, 0, 0, start_frame);
  else
    v6 = 0;
  this->m_pProc_710 = v6;
  v6->m_p_base_mat_1D0 = 0;
  this->r0_34 = 5;
  v9 = (float)hokan_frame;
  p_m_Inter_254 = &this->m_Inter_254;
  p_CamPoint_A4 = &pG->Camera_74.CamPoint_A4;
  p_m_Inter_254->m_counter_20 = v9;
  if ( hokan_frame > 1 )
    p_m_Inter_254->m_counter_20 = v9 + 1.0 - pG->deltaTime_70;
  qmemcpy(p_m_Inter_254, p_CamPoint_A4, 0x20u);
}

//======================================================================
// CameraControl::IsMotionSet
// FO: 0x002F3280 | RVA: 0x002F3E80 | VA: 0x006F3E80 | address: VERIFIED
// 1.1.0 FO: 0x002F3BE0 | RVA: 0x002F47E0 | VA: 0x006F47E0 | code: same
// called by: Event::ExeEndEvt
//======================================================================
bool __thiscall CameraControl::IsMotionSet(CameraControl *this)
{
  return (this->m_system_flag_2C & 0x20) != 0;
}

//======================================================================
// CameraControl::IsMotionEnd
// FO: 0x002F3290 | RVA: 0x002F3E90 | VA: 0x006F3E90 | address: VERIFIED
// 1.1.0 FO: 0x002F3BF0 | RVA: 0x002F47F0 | VA: 0x006F47F0 | code: same
// called by: R20bStartCameraMain, R20cExecCageMain, R20fSwitchMain, R213EventBridgeDownMain, R213EventChainBreakMove, R213EventSwitchMain, R226EventPassageSwitchMain, R226EventRoboStartMain (+266 more)
//======================================================================
bool __thiscall CameraControl::IsMotionEnd(CameraControl *this)
{
  return this->r0_34 != 5 || this->m_pProc_710[1].__vftable == (cCamera_vtbl *)1;
}

//======================================================================
// CameraControl::setMotionBaseMatPtr
// FO: 0x002F32B0 | RVA: 0x002F3EB0 | VA: 0x006F3EB0 | address: VERIFIED
// 1.1.0 FO: 0x002F3C10 | RVA: 0x002F4810 | VA: 0x006F4810 | code: same
// called by: Event::ExeEndEvt, Event::ExePacket_Pos
//======================================================================
void __thiscall CameraControl::setMotionBaseMatPtr(CameraControl *this, Mtx *p_mat)
{
  cCamera *m_pProc_710; // eax

  m_pProc_710 = this->m_pProc_710;
  if ( m_pProc_710 )
    LODWORD(m_pProc_710[1].camData_4.Look_D0.x) = p_mat;
}

//======================================================================
// CameraControl::getMotionInfoPtr
// FO: 0x002F32D0 | RVA: 0x002F3ED0 | VA: 0x006F3ED0 | address: VERIFIED
// 1.1.0 FO: 0x002F3C30 | RVA: 0x002F4830 | VA: 0x006F4830 | code: same
// called by: nobody found
//======================================================================
MOTION_INFO *__thiscall CameraControl::getMotionInfoPtr(CameraControl *this)
{
  return (MOTION_INFO *)&this->m_pProc_710[1].camData_4;
}

//======================================================================
// CameraControl::clearAttachCamera
// FO: 0x002F32E0 | RVA: 0x002F3EE0 | VA: 0x006F3EE0 | address: VERIFIED
// 1.1.0 FO: 0x002F3C40 | RVA: 0x002F4840 | VA: 0x006F4840 | code: same
// called by: Event::ExeBeginEvt, MercSysMoveStart, R332BossDown, R332EmSetMain, R332RocketShootMain, R334_bullCrashSequence_425630, R356RocketShootMain, R51cEventS00_mb (+11 more)
//======================================================================
void __thiscall CameraControl::clearAttachCamera(CameraControl *this)
{
  this->m_attach_num_2 = 0;
  this->m_p_attach_model_old_1C = 0;
  this->m_p_model_10[0] = 0;
  this->m_p_attach_4[0] = 0;
  this->m_p_model_10[1] = 0;
  this->m_p_attach_4[1] = 0;
  this->m_p_model_10[2] = 0;
  this->m_p_attach_4[2] = 0;
}

//======================================================================
// CameraControl::registAttachCamera
// FO: 0x002F3310 | RVA: 0x002F3F10 | VA: 0x006F3F10 | address: VERIFIED
// 1.1.0 FO: 0x002F3C70 | RVA: 0x002F4870 | VA: 0x006F4870 | code: same
// called by: MotionSetCore
//======================================================================
void __thiscall CameraControl::registAttachCamera(CameraControl *this, ATTACH_CAMERA *p_attach, cModel *p_model)
{
  cModel **m_p_model_10; // edx
  int v4; // eax
  cModel **v5; // esi

  m_p_model_10 = this->m_p_model_10;
  v4 = 0;
  v5 = this->m_p_model_10;
  while ( p_model != *v5 )
  {
    ++v4;
    ++v5;
    if ( v4 >= 3 )
    {
      v4 = 0;
      while ( *m_p_model_10 )
      {
        ++v4;
        ++m_p_model_10;
        if ( v4 >= 3 )
          return;
      }
      ++this->m_attach_num_2;
      this->m_p_model_10[v4] = p_model;
      break;
    }
  }
  this->m_p_attach_4[v4] = p_attach;
}

//======================================================================
// CameraControl::deleteAttachCamera
// FO: 0x002F3370 | RVA: 0x002F3F70 | VA: 0x006F3F70 | address: VERIFIED
// 1.1.0 FO: 0x002F3CD0 | RVA: 0x002F48D0 | VA: 0x006F48D0 | code: same
// called by: MotionSetCore, R332BossDown, R332ExecCrane, R332RocketShootMain, R354ExecCrane, R356RocketShootMain, cSubChar::moveDie, r30c_PlaneMoveEndProc
//======================================================================
void __thiscall CameraControl::deleteAttachCamera(CameraControl *this, ATTACH_CAMERA *p_attach, cModel *p_model)
{
  int v3; // eax
  ATTACH_CAMERA **i; // edx

  v3 = 0;
  for ( i = this->m_p_attach_4; p_model != (cModel *)i[3] || p_attach != *i; ++i )
  {
    if ( ++v3 >= 3 )
      return;
  }
  --this->m_attach_num_2;
  this->m_p_model_10[v3] = 0;
  this->m_p_attach_4[v3] = 0;
}

//======================================================================
// CameraControl::getAttachModel
// FO: 0x002F33D0 | RVA: 0x002F3FD0 | VA: 0x006F3FD0 | address: VERIFIED
// 1.1.0 FO: 0x002F3D30 | RVA: 0x002F4930 | VA: 0x006F4930 | code: same
// called by: CameraControl::checkAttachCamera
//======================================================================
cModel *__thiscall CameraControl::getAttachModel(CameraControl *this, cModel *p_model)
{
  int v2; // eax
  cModel **m_p_model_10; // edx

  v2 = 0;
  m_p_model_10 = this->m_p_model_10;
  if ( p_model )
  {
    while ( p_model != *m_p_model_10 )
    {
      ++v2;
      ++m_p_model_10;
      if ( v2 >= 3 )
        return 0;
    }
  }
  else
  {
    while ( !*m_p_model_10 )
    {
      ++v2;
      ++m_p_model_10;
      if ( v2 >= 3 )
        return 0;
    }
  }
  return this->m_p_model_10[v2];
}

//======================================================================
// CameraControl::getAttachCamera
// FO: 0x002F3430 | RVA: 0x002F4030 | VA: 0x006F4030 | address: VERIFIED
// 1.1.0 FO: 0x002F3D90 | RVA: 0x002F4990 | VA: 0x006F4990 | code: same
// called by: CameraControl::checkAttachCamera
//======================================================================
ATTACH_CAMERA *__thiscall CameraControl::getAttachCamera(CameraControl *this, cModel *p_model)
{
  int v2; // eax
  cModel **m_p_model_10; // edx

  v2 = 0;
  m_p_model_10 = this->m_p_model_10;
  if ( p_model )
  {
    while ( p_model != *m_p_model_10 )
    {
      ++v2;
      ++m_p_model_10;
      if ( v2 >= 3 )
        return 0;
    }
  }
  else
  {
    while ( !*m_p_model_10 )
    {
      ++v2;
      ++m_p_model_10;
      if ( v2 >= 3 )
        return 0;
    }
  }
  return this->m_p_attach_4[v2];
}

//======================================================================
// CameraControl::checkAttachCamera
// FO: 0x002F3490 | RVA: 0x002F4090 | VA: 0x006F4090 | address: VERIFIED
// 1.1.0 FO: 0x002F3DF0 | RVA: 0x002F49F0 | VA: 0x006F49F0 | code: same
// called by: CameraControl::Check
//======================================================================
void __thiscall CameraControl::checkAttachCamera(CameraControl *this)
{
  int v1; // edi
  cModel *AttachModel; // ebx
  bool v3; // zf
  int v5; // eax
  cModel **m_p_model_10; // ecx
  int v7; // edx
  ATTACH_CAMERA *AttachCamera; // eax
  ATTACH_CAMERA *v9; // edi
  cCamera *m_pProc_710; // ecx
  CameraAttachedToMotion *v11; // eax
  int cam_int_6; // eax
  cModel *p_model[3]; // [esp+Ch] [ebp-Ch] BYREF

  v1 = 0;
  AttachModel = 0;
  v3 = (pG->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) == 0;
  memset(p_model, 0, sizeof(p_model));
  if ( !v3 || (this->m_state_flag_30 & 4) != 0 )
    return;
  if ( !this->m_attach_num_2 )
    goto LABEL_9;
  if ( this->m_attach_num_2 != 1 )
  {
    while ( 1 )
    {
      AttachModel = CameraControl::getAttachModel(this, p_model[v1]);
      if ( AttachModel )
        goto LABEL_14;
      if ( ++v1 >= 2 )
        goto LABEL_9;
    }
  }
  v5 = 0;
  m_p_model_10 = this->m_p_model_10;
  while ( !*m_p_model_10 )
  {
    ++v5;
    ++m_p_model_10;
    if ( v5 >= 3 )
    {
      AttachModel = 0;
      goto LABEL_9;
    }
  }
  AttachModel = this->m_p_model_10[v5];
  if ( !AttachModel )
  {
LABEL_9:
    if ( this->m_p_attach_model_old_1C )
    {
      v7 = inter_frame_1335;
      this->m_system_flag_2C = 0x10;
      CameraInterpolation::set(&this->m_Inter_254, v7, &pG->Camera_74.CamPoint_A4);
    }
    this->m_p_attach_model_old_1C = AttachModel;
    return;
  }
LABEL_14:
  AttachCamera = CameraControl::getAttachCamera(this, AttachModel);
  v9 = AttachCamera;
  if ( this->m_p_attach_model_old_1C != AttachModel )
  {
    this->m_system_flag_2C |= 8u;
    CameraInterpolation::set(&this->m_Inter_254, AttachCamera->cam_int_6, &pG->Camera_74.CamPoint_A4);
    m_pProc_710 = this->m_pProc_710;
    this->r0_34 = 0x11;
    if ( m_pProc_710 )
    {
      m_pProc_710->cCamera_dtor(m_pProc_710, 1);
      this->m_pProc_710 = 0;
    }
    if ( this == (CameraControl *)0xFFFFFB70 )
      v11 = 0;
    else
      v11 = CameraAttachedToMotion::CameraAttachedToMotion((CameraAttachedToMotion *)this->m_Free, AttachModel);
    this->m_pProc_710 = v11;
    v11->camData_4.CamPoint_A4.Campos_0 = pG->Camera_74.CamPoint_A4.Campos_0;
    this->m_pProc_710->camData_4.CamPoint_A4.Target_C = pG->Camera_74.CamPoint_A4.Target_C;
    this->m_pProc_710->camData_4.CamPoint_A4.Roll_18 = pG->Camera_74.CamPoint_A4.Roll_18;
    this->m_pProc_710->camData_4.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  }
  cam_int_6 = v9->cam_int_6;
  this->m_p_attach_model_old_1C = AttachModel;
  inter_frame_1335 = cam_int_6;
}

//======================================================================
// CameraControl::startBattery
// FO: 0x002F36C0 | RVA: 0x002F42C0 | VA: 0x006F42C0 | address: VERIFIED
// 1.1.0 FO: 0x002F4020 | RVA: 0x002F4C20 | VA: 0x006F4C20 | code: same
// called by: R513_batteryCameraStart_3BF570, R513_moveObject_3B9390
//======================================================================
void __thiscall CameraControl::startBattery(CameraControl *this, Mtx p_mat, int type)
{
  CameraBattery *m_Free; // ecx
  CameraBattery *v5; // eax

  m_Free = (CameraBattery *)this->m_Free;
  if ( m_Free )
  {
    v5 = CameraBattery::CameraBattery(m_Free, p_mat, type);
    this->m_system_flag_2C |= 8u;
    this->m_pProc_710 = v5;
  }
  else
  {
    this->m_system_flag_2C |= 8u;
    this->m_pProc_710 = 0;
  }
  this->r0_34 = 0x12;
}

//======================================================================
// cameraDataVersion
// FO: 0x002F3720 | RVA: 0x002F4320 | VA: 0x006F4320 | address: VERIFIED
// 1.1.0 FO: 0x002F4080 | RVA: 0x002F4C80 | VA: 0x006F4C80 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::calcAddr, CameraControl::roomInit
//======================================================================
int __cdecl cameraDataVersion(char *verStr)
{
  int result; // eax

  if ( !strncmp(verStr, "B404", 4u) )
    return 4;
  if ( !strncmp(verStr, "B403", 4u) )
    return 3;
  if ( !strncmp(verStr, "B402", 4u) )
    return 2;
  if ( !strncmp(verStr, "B401", 4u) )
    return 1;
  result = strncmp(verStr, "B400", 4u);
  if ( result )
  {
    strncmp(verStr, "EMPT", 4u);
    return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// clear1Fields_2F43F0
// FO: 0x002F37F0 | RVA: 0x002F43F0 | VA: 0x006F43F0 | address: VERIFIED
// 1.1.0 FO: 0x002F4150 | RVA: 0x002F4D50 | VA: 0x006F4D50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear1Fields_2F43F0(float *this)
{
  *(this + 0x9D) = 0.0;
  return this;
}

//======================================================================
// CameraControl::calcAddr
// FO: 0x002F3800 | RVA: 0x002F4400 | VA: 0x006F4400 | address: VERIFIED
// 1.1.0 FO: 0x002F4160 | RVA: 0x002F4D60 | VA: 0x006F4D60 | code: same
// called by: CameraControl::CoreDataRead, CameraControl::RoomDataRead
//======================================================================
uint8_t *__thiscall CameraControl::calcAddr(CameraControl *this, uint8_t *pBuff)
{
  int v3; // ebx
  int v4; // ecx
  uint8_t *v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  uint8_t v8; // al
  int v9; // ecx
  _DWORD *v10; // eax
  BOOL pBuffa; // [esp+14h] [ebp+8h]

  if ( cameraDataVersion((char *)pBuff) > 1 )
  {
    v3 = 0;
    pBuffa = strncmp((const char *)pBuff, "B402", 4u) == 0;
    v4 = 0;
    v5 = pBuff + 0x10;
    if ( pBuff[5] )
    {
      while ( 1 )
      {
        v6 = *((_DWORD *)v5 + 2);
        if ( v6 >= (unsigned int)pBuff )
          break;
        *((_DWORD *)v5 + 2) = &pBuff[v6];
        v7 = *((_DWORD *)v5 + 3);
        if ( v7 )
          *((_DWORD *)v5 + 3) = &pBuff[v7];
        ++v4;
        v5 += 0x10;
        if ( v4 >= pBuff[5] )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( pBuff[5] )
      {
        do
        {
          *((_DWORD *)v5 + 0xB) += pBuff;
          if ( pBuffa )
            v5[3] = 3;
          v8 = v5[3];
          if ( (v8 & 8) != 0 )
            v5[3] = v8 | 0x20;
          if ( cameraDataVersion((char *)pBuff) < 4 )
            *((_WORD *)v5 + 4) = 0xFF01;
          ++v3;
          v5 += 0x30;
        }
        while ( v3 < pBuff[5] );
      }
      v9 = 0;
      if ( pBuff[4] )
      {
        v10 = v5 + 0x28;
        do
        {
          v10[0xFFFFFFFF] += pBuff;
          *v10 += pBuff;
          v10[1] += pBuff;
          v10[2] += pBuff;
          v10[0xFFFFFFFA] += pBuff;
          ++v9;
          v10 += 0xD;
        }
        while ( v9 < pBuff[4] );
      }
    }
  }
  return pBuff;
}

//======================================================================
// CameraControl::RoomDataRead
// FO: 0x002F3910 | RVA: 0x002F4510 | VA: 0x006F4510 | address: VERIFIED
// 1.1.0 FO: 0x002F4270 | RVA: 0x002F4E70 | VA: 0x006F4E70 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall CameraControl::RoomDataRead(CameraControl *this, uint8_t *pBuff)
{
  pG->pCamRoom_4F28 = CameraControl::calcAddr(this, pBuff);
  this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
}

//======================================================================
// CameraControl::CoreDataRead
// FO: 0x002F3950 | RVA: 0x002F4550 | VA: 0x006F4550 | address: VERIFIED
// 1.1.0 FO: 0x002F42B0 | RVA: 0x002F4EB0 | VA: 0x006F4EB0 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall CameraControl::CoreDataRead(CameraControl *this, uint8_t *pBuff)
{
  pG->pCamCore_4F24 = CameraControl::calcAddr(this, pBuff);
}

//======================================================================
// CameraControl::switchCamera
// FO: 0x002F3980 | RVA: 0x002F4580 | VA: 0x006F4580 | address: VERIFIED
// 1.1.0 FO: 0x002F42E0 | RVA: 0x002F4EE0 | VA: 0x006F4EE0 | code: same
// called by: CameraControl::CutCall, CameraControl::areaHitCheck
//======================================================================
void __thiscall CameraControl::switchCamera(CameraControl *this, CUT_INFO *pCut)
{
  AREA_DATA *pAdat_8; // ebx
  int8_t areaNo_714; // al
  LERP_DATA *v5; // eax
  uint8_t *pCamData_5C; // edi
  int v7; // eax
  uint8_t *v8; // ecx
  CUT_INFO *m_pCut_718; // eax
  AREA_DATA *v10; // eax
  uint8_t Attr_3; // cl
  uint8_t *v12; // edi
  int v13; // eax
  uint8_t *v14; // ecx
  char No_1; // dl
  char v16; // al
  uint32_t m_system_flag_2C; // ecx
  cCamera *m_pProc_710; // ecx
  CameraMotion *v19; // eax
  cCamera *v20; // ecx
  CameraMotion *v21; // eax
  QFPS_OFFSET *v22; // eax
  CameraQuasiFPS *p_m_QuasiFPS_278; // ecx
  CAMERA_DATA *pCdat; // [esp+14h] [ebp-4h]

  pAdat_8 = pCut->pAdat_8;
  pCdat = pCut->pCdat_C;
  areaNo_714 = this->areaNo_714;
  if ( areaNo_714 == (int8_t)0xFF )
  {
    if ( this->r0_old_37 != 0x11 )
      this->m_Inter_254.m_counter_20 = 0.0;
  }
  else
  {
    v5 = CameraControl::LerpDataSearch(this, areaNo_714, this->areaSuffix_715, pAdat_8->No_1, pAdat_8->Suffix_2);
    if ( v5 && v5->Be_flag_0 == 1 )
      CameraInterpolation::set(&this->m_Inter_254, v5->InterFrame_8, &this->m_camera_38);
  }
  if ( (this->m_system_flag_2C & 2) != 0 )
  {
    if ( (pCut->pAdat_8->Attr_3 & 8) == 0 )
    {
      pCamData_5C = this->pCamData_5C;
      v7 = 0;
      if ( pCamData_5C[5] )
      {
        v8 = pCamData_5C + 0x18;
        do
        {
          if ( (*(_BYTE *)(*(_DWORD *)v8 + 3) & 8) != 0 )
            **(_BYTE **)v8 = 0;
          ++v7;
          v8 += 0x10;
        }
        while ( v7 < pCamData_5C[5] );
      }
    }
    this->m_system_flag_2C &= ~2u;
  }
  m_pCut_718 = this->m_pCut_718;
  if ( m_pCut_718 )
  {
    v10 = m_pCut_718->pAdat_8;
    Attr_3 = v10->Attr_3;
    if ( (Attr_3 & 0x10) != 0 )
    {
      v10->Be_flag_0 = 0;
    }
    else if ( (Attr_3 & 8) != 0 )
    {
      v12 = this->pCamData_5C;
      v13 = 0;
      if ( v12[5] )
      {
        v14 = v12 + 0x18;
        do
        {
          if ( (*(_BYTE *)(*(_DWORD *)v14 + 3) & 8) != 0 )
            **(_BYTE **)v14 = 0;
          ++v13;
          v14 += 0x10;
        }
        while ( v13 < v12[5] );
      }
    }
  }
  this->areaNo_714 = pAdat_8->No_1;
  this->areaSuffix_715 = pAdat_8->Suffix_2;
  No_1 = pCdat->No_1;
  this->m_pCut_718 = pCut;
  v16 = this->areaNo_714;
  this->cameraNo_716 = No_1;
  if ( v16 != (char)0xFF )
  {
    m_system_flag_2C = this->m_system_flag_2C;
    if ( (m_system_flag_2C & 0x10) != 0 )
    {
      if ( (m_system_flag_2C & 0x40) != 0 )
        goto LABEL_30;
    }
    else if ( (pAdat_8->Attr_3 & 0x80u) != 0 )
    {
      goto LABEL_30;
    }
    cLightMgr::update(&LightMgr, v16, 0xFF);
  }
LABEL_30:
  this->m_state_flag_30 |= 2u;
  switch ( pCdat->Id_2 )
  {
    case 0:
      this->m_system_flag_2C &= ~0x10u;
      *(_WORD *)&this->r0_34 = 1;
      break;
    case 1:
      this->m_system_flag_2C &= ~0x10u;
      *(_WORD *)&this->r0_34 = 2;
      break;
    case 2:
      this->m_system_flag_2C &= ~0x10u;
      *(_WORD *)&this->r0_34 = 3;
      break;
    case 3:
      this->m_system_flag_2C &= ~0x10u;
      *(_WORD *)&this->r0_34 = 4;
      break;
    case 4:
      this->m_system_flag_2C &= ~0x10u;
      *(_WORD *)&this->r0_34 = 6;
      break;
    case 5:
      this->m_system_flag_2C &= ~0x10u;
      *(_WORD *)&this->r0_34 = 7;
      break;
    case 6:
      CameraControl::HermiteExport(this, pCdat, CameraMotionBuffer);
      m_pProc_710 = this->m_pProc_710;
      if ( m_pProc_710 )
      {
        m_pProc_710->cCamera_dtor(m_pProc_710, 1);
        this->m_pProc_710 = 0;
      }
      if ( this == (CameraControl *)0xFFFFFB70 )
        v19 = 0;
      else
        v19 = CameraMotion::CameraMotion((CameraMotion *)this->m_Free, CameraMotionBuffer, 0, 0, 0.0);
      this->m_pProc_710 = v19;
      v19->m_p_base_mat_1D0 = 0;
      this->m_system_flag_2C &= ~0x10u;
      this->r0_34 = 5;
      break;
    case 7:
      CameraControl::HermiteExport(this, pCdat, CameraMotionBuffer);
      v20 = this->m_pProc_710;
      if ( v20 )
      {
        v20->cCamera_dtor(v20, 1);
        this->m_pProc_710 = 0;
      }
      if ( this == (CameraControl *)0xFFFFFB70 )
      {
        MEMORY[0xFFFFFB9C] &= ~0x10u;
        MEMORY[0x280] = 0;
        MEMORY[0xFFFFFBA4] = 9;
      }
      else
      {
        v21 = CameraMotion::CameraMotion((CameraMotion *)this->m_Free, CameraMotionBuffer, 0, 0, 0.0);
        this->m_system_flag_2C &= ~0x10u;
        this->m_pProc_710 = v21;
        this->r0_34 = 9;
      }
      break;
    case 8:
      v22 = (*this->m_QuasiFPS_278.m_p_ready_array_14C)[0];
      if ( v22 && this->m_QuasiFPS_278.m_p_trans_array_150 )
        CameraQuasiFPS::setBlendData(
          &this->m_QuasiFPS_278,
          (QFPS_OFS_ARRAY *)v22,
          this->m_QuasiFPS_278.m_p_trans_array_150);
      CameraQuasiFPS::setAreaData(&this->m_QuasiFPS_278, this->m_pCut_718->pCdat_C);
      CameraQuasiFPS::bindAreaCamera(&this->m_QuasiFPS_278, this->m_pCut_718);
      p_m_QuasiFPS_278 = &this->m_QuasiFPS_278;
      if ( this->r0_old_37 != 0xA || (this->m_system_flag_2C & 0x10) != 0 )
      {
        CameraQuasiFPS::init(p_m_QuasiFPS_278);
        *(_WORD *)&this->r0_34 = 0xA;
        goto LABEL_55;
      }
      CameraQuasiFPS::setBlendCount(p_m_QuasiFPS_278, 0xA);
      this->m_system_flag_2C &= ~0x10u;
      this->r0_34 = 0xA;
      break;
    default:
LABEL_55:
      this->m_system_flag_2C &= ~0x10u;
      break;
  }
}

//======================================================================
// areaHit
// FO: 0x002F3DB0 | RVA: 0x002F49B0 | VA: 0x006F49B0 | address: VERIFIED
// 1.1.0 FO: 0x002F4710 | RVA: 0x002F5310 | VA: 0x006F5310 | code: same
// called by: CameraControl::areaHitCheck
//======================================================================
bool __usercall areaHit@<al>(Vec *pPos@<edx>, AREA_DATA *pArea@<ecx>, float dir_y)
{
  uint8_t Attr_3; // al
  double v4; // st7
  double v5; // st5
  double v6; // st4
  double v7; // st5
  float v9; // [esp+0h] [ebp-4h]
  float v10; // [esp+0h] [ebp-4h]
  float v11; // [esp+0h] [ebp-4h]
  float dir_ya; // [esp+Ch] [ebp+8h]
  float dir_yb; // [esp+Ch] [ebp+8h]

  Attr_3 = pArea->Attr_3;
  if ( (Attr_3 & 4) != 0 )
    return 0;
  if ( (Attr_3 & 0x40) != 0 )
  {
    v4 = dir_y;
    v5 = flt_815B70;
    if ( dir_y >= 3.141592741012573 )
    {
      do
      {
        dir_ya = v4 - v5;
        v4 = dir_ya;
      }
      while ( dir_ya >= 3.141592741012573 );
    }
    if ( v4 < -3.141592741012573 )
    {
      do
      {
        dir_yb = v4 + v5;
        v4 = dir_yb;
      }
      while ( dir_yb < -3.141592741012573 );
    }
    v9 = v4 - pArea->Dir_4;
    v6 = v9;
    if ( v9 >= 3.141592741012573 )
    {
      do
      {
        v10 = v6 - v5;
        v6 = v10;
      }
      while ( v10 >= 3.141592741012573 );
    }
    v7 = v6;
    if ( v6 < -3.141592741012573 )
    {
      do
      {
        v11 = v7 + flt_815B70;
        v7 = v11;
      }
      while ( v11 < -3.141592741012573 );
    }
    if ( v7 > 2.3561945 || v7 < -2.3561945 )
      return 0;
  }
  if ( pArea->nVer_28 >= 5 )
    return area_hit_pN(pPos, pArea);
  return area_hit_p3(pPos, pArea);
}
// 815B70: using guessed type float flt_815B70;

//======================================================================
// CameraControl::areaHitCheck
// FO: 0x002F3EF0 | RVA: 0x002F4AF0 | VA: 0x006F4AF0 | address: VERIFIED
// 1.1.0 FO: 0x002F4850 | RVA: 0x002F5450 | VA: 0x006F5450 | code: same
// called by: CameraControl::Check
//======================================================================
void __thiscall CameraControl::areaHitCheck(CameraControl *this)
{
  char areaNo_714; // bl
  char *pCamData_5C; // edi
  uint32_t m_system_flag_2C; // eax
  CUT_INFO *v5; // edi
  char v6; // bl
  AREA_DATA *pAdat_8; // ecx
  int Battle_delay_71C; // eax
  uint8_t m_cut_attr_717; // bl
  uint32_t v10; // eax
  uint8_t v11; // dl
  AREA_DATA *v12; // ecx
  char v13; // bl
  AREA_DATA *v14; // ecx
  uint32_t v15; // eax
  QFPS_OFFSET *v16; // ecx
  CUT_INFO *v17; // [esp+10h] [ebp-10h]
  CAMERA_DATA *pCdat_C; // [esp+14h] [ebp-Ch]
  char *v19; // [esp+18h] [ebp-8h]
  char v20; // [esp+1Eh] [ebp-2h]
  char v21; // [esp+1Fh] [ebp-1h]

  areaNo_714 = this->areaNo_714;
  pCamData_5C = (char *)this->pCamData_5C;
  v20 = areaNo_714;
  v21 = 1;
  v19 = pCamData_5C;
  if ( !pCamData_5C )
    goto LABEL_2;
  m_system_flag_2C = this->m_system_flag_2C;
  if ( (m_system_flag_2C & 1) != 0 )
  {
    if ( (m_system_flag_2C & 0x10) != 0 )
    {
      this->r0_34 = 0xA;
      CameraQuasiFPS::init(&this->m_QuasiFPS_278);
      this->m_system_flag_2C &= ~0x10u;
    }
    return;
  }
  if ( cameraDataVersion(pCamData_5C) < 2 )
  {
LABEL_2:
    this->r0_34 = 0xA;
    *(_WORD *)&this->areaNo_714 = 0xFFFF;
    this->cameraNo_716 = 0xFF;
    if ( areaNo_714 != (char)0xFF || (this->m_system_flag_2C & 0x10) != 0 )
    {
      CameraQuasiFPS::init(&this->m_QuasiFPS_278);
      this->m_system_flag_2C &= ~0x10u;
    }
    this->m_pCut_718 = 0;
    return;
  }
  if ( (SubCharGetStatus() & 0x20000000) != 0 )
  {
    v21 = 2;
  }
  else
  {
    switch ( pG->curPlType_4FC8 )
    {
      case PlayerType_Leon:
        goto LABEL_13;
      case PlayerType_Ashley:
        if ( pSys->language_8 )
LABEL_13:
          v21 = 1;
        else
          v21 = pG->languageId_4FA3 != 0 ? 4 : 1;
        break;
      case PlayerType_Ada:
        v21 = HIBYTE(pG->curRoomId_4FAC) != 5 ? 8 : 1;
        break;
      case PlayerType_Hunk:
        v21 = 0x20;
        break;
      case PlayerType_Krauser:
        v21 = 0x40;
        break;
      case PlayerType_Wesker:
        v21 = 0x10;
        break;
      default:
        break;
    }
  }
  v5 = (CUT_INFO *)(pCamData_5C + 0x10);
  v6 = 0;
  v17 = v5;
  if ( v19[5] )
  {
    do
    {
      pAdat_8 = v5->pAdat_8;
      pCdat_C = v5->pCdat_C;
      if ( (pAdat_8->Be_flag_0 & 1) != 0
        && (pAdat_8->Attr_3 & 0x20) != 0
        && ((unsigned __int8)v21 & pAdat_8->Type_char_8) != 0
        && areaHit(&pPL->pos_94, pAdat_8, pPL->ang_A0.y) )
      {
        goto LABEL_31;
      }
      ++v6;
      ++v5;
    }
    while ( v6 < (int)(unsigned __int8)v19[5] );
  }
  Battle_delay_71C = this->Battle_delay_71C;
  m_cut_attr_717 = this->m_cut_attr_717;
  if ( Battle_delay_71C > 0 )
    this->Battle_delay_71C = Battle_delay_71C - 1;
  if ( this->Battle_delay_71C || !cEmMgr::isBattle(&EmMgr) )
    this->m_cut_attr_717 = 1;
  else
    this->m_cut_attr_717 = 2;
  v10 = this->m_system_flag_2C;
  if ( (v10 & 4) != 0 )
    this->m_cut_attr_717 = 2;
  v11 = this->m_cut_attr_717;
  if ( m_cut_attr_717 != v11 )
    this->m_system_flag_2C = v10 | 0x10;
  if ( this->areaNo_714 == (char)0xFF
    || (this->m_system_flag_2C & 0x10) != 0
    || (v12 = this->m_pCut_718->pAdat_8, (v12->Be_flag_0 & 1) == 0)
    || (v11 & v12->Attr_3) == 0
    || ((unsigned __int8)v21 & v12->Type_char_8) == 0
    || !areaHit(&pPL->pos_94, v12, pPL->ang_A0.y) )
  {
    v5 = v17;
    v13 = 0;
    if ( v19[5] )
    {
      while ( 1 )
      {
        v14 = v5->pAdat_8;
        pCdat_C = v5->pCdat_C;
        if ( (v14->Be_flag_0 & 1) != 0
          && (v14->Attr_3 & this->m_cut_attr_717) != 0
          && ((unsigned __int8)v21 & v14->Type_char_8) != 0
          && areaHit(&pPL->pos_94, v14, pPL->ang_A0.y) )
        {
          break;
        }
        ++v13;
        ++v5;
        if ( v13 >= (int)(unsigned __int8)v19[5] )
          goto LABEL_51;
      }
LABEL_31:
      if ( (this->m_system_flag_2C & 0x10) != 0 || pCdat_C->No_1 != this->cameraNo_716 )
        CameraControl::switchCamera(this, v5);
      return;
    }
LABEL_51:
    v15 = this->m_system_flag_2C;
    *(_WORD *)&this->areaNo_714 = 0xFFFF;
    this->cameraNo_716 = 0xFF;
    this->m_pCut_718 = 0;
    if ( (v15 & 0x10) != 0 )
    {
      this->m_system_flag_2C = v15 & 0xFFFFFFEF;
      CameraQuasiFPS::bindDefaultCamera(&this->m_QuasiFPS_278);
      CameraQuasiFPS::init(&this->m_QuasiFPS_278);
      *(_WORD *)&this->r0_34 = 0xA;
    }
    else
    {
      if ( v20 == (char)0xFF )
        return;
      this->r0_34 = 0xA;
      if ( this->r0_old_37 == 0xA )
      {
        v16 = (*this->m_QuasiFPS_278.m_p_ready_array_14C)[0];
        if ( v16 && this->m_QuasiFPS_278.m_p_trans_array_150 )
          CameraQuasiFPS::setBlendData(
            &this->m_QuasiFPS_278,
            (QFPS_OFS_ARRAY *)v16,
            this->m_QuasiFPS_278.m_p_trans_array_150);
        CameraQuasiFPS::setBlendCount(&this->m_QuasiFPS_278, 0xA);
      }
      CameraQuasiFPS::bindDefaultCamera(&this->m_QuasiFPS_278);
    }
    cLightMgr::update(&LightMgr, 0, 0xFF);
  }
}

//======================================================================
// CameraControl::Check
// FO: 0x002F4340 | RVA: 0x002F4F40 | VA: 0x006F4F40 | address: VERIFIED
// 1.1.0 FO: 0x002F4CA0 | RVA: 0x002F58A0 | VA: 0x006F58A0 | code: same
// called by: CameraControl::Comeback, CameraControl::EndLookDownEm, CameraControl::LowerBinocular, CameraControl::endBattery, CameraControl::endPushObject, CameraControl::endScope, CameraControl::roomInit, CameraMove
//======================================================================
void __thiscall CameraControl::Check(CameraControl *this)
{
  char be_flag_28; // al
  bool v3; // zf
  uint8_t r0_34; // al
  uint32_t m_state_flag_30; // eax
  ATTACH_CAMERA *attachCamera_CC; // eax
  cParts *PartsPtr; // eax
  bool v8; // c0
  bool v9; // c3
  cCamera *m_pProc_710; // ecx
  Vec *p_pos_94; // [esp-10h] [ebp-24h]
  Vec a_b; // [esp+4h] [ebp-10h] BYREF

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
  {
    be_flag_28 = this->be_flag_28;
    if ( (be_flag_28 & 1) != 0 && (be_flag_28 & 4) == 0 )
    {
      this->m_state_flag_30 &= ~2u;
      v3 = (this->m_system_flag_2C & 8) == 0;
      this->r0_old_37 = this->r0_34;
      if ( v3 )
        CameraControl::areaHitCheck(this);
      CameraControl::checkAttachCamera(this);
      if ( this->r0_old_37 == 0x11 )
      {
        r0_34 = this->r0_34;
        if ( r0_34 < 0xAu || r0_34 > 0xBu && r0_34 != 0x11 )
        {
          this->m_Inter_254.m_counter_20 = 0.0;
          qmemcpy(&this->m_Inter_254, &this->m_camera_38, 0x20u);
        }
      }
      m_state_flag_30 = this->m_state_flag_30;
      if ( (m_state_flag_30 & 0x40) == 0
        && (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0
        && !this->m_pExtraCamera_250
        && (m_state_flag_30 & 4) == 0 )
      {
        attachCamera_CC = pPL->Motion_1D8.attachCamera_CC;
        if ( !attachCamera_CC || !attachCamera_CC->cam_flag_5 )
        {
          p_pos_94 = &pPL->pos_94;
          PartsPtr = cModel::getPartsPtr(pPL, 1);
          PSVECSubtract(&PartsPtr->world_70, p_pos_94, &a_b);
          v8 = a_b.y < 500.0;
          v9 = a_b.y == 500.0;
          if ( this->r0_34 == 0xB )
          {
            if ( !v8 && !v9 )
            {
              this->m_Inter_254.m_counter_20 = 30.0;
              this->m_Inter_254.m_counter_20 = 1.0 - pG->deltaTime_70 + 30.0;
              qmemcpy(&this->m_Inter_254, &this->Camera_60.CamPoint_A4, 0x20u);
              this->m_system_flag_2C = 0x10;
            }
          }
          else if ( v8 || v9 )
          {
            this->m_Inter_254.m_counter_20 = 3.0;
            this->m_Inter_254.m_counter_20 = 1.0 - pG->deltaTime_70 + 3.0;
            qmemcpy(&this->m_Inter_254, &this->Camera_60.CamPoint_A4, 0x20u);
            m_pProc_710 = this->m_pProc_710;
            this->r0_34 = 0xB;
            if ( m_pProc_710 )
            {
              m_pProc_710->cCamera_dtor(m_pProc_710, 1);
              this->m_pProc_710 = 0;
            }
            if ( this == (CameraControl *)0xFFFFFB70 )
              MEMORY[0x280] = 0;
            else
              this->m_pProc_710 = CameraLookAt::CameraLookAt((CameraLookAt *)this->m_Free, &this->Camera_60);
          }
        }
      }
    }
  }
}

//======================================================================
// CameraControl::r0_Track
// FO: 0x002F45B0 | RVA: 0x002F51B0 | VA: 0x006F51B0 | address: VERIFIED
// 1.1.0 FO: 0x002F4F10 | RVA: 0x002F5B10 | VA: 0x006F5B10 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::r0_Track(CameraControl *this)
{
  CAMERA_DATA *pCdat_C; // esi
  CAMERA pCam; // [esp+Ch] [ebp-FCh] BYREF

  pCdat_C = this->m_pCut_718->pCdat_C;
  if ( this->r1_35 )
  {
    if ( this->r1_35 == 1 )
    {
      searchRail(&CamBSpline, pCdat_C, &this->Aim_720);
      BSpline(&CamBSpline, &pCam);
      qmemcpy(&this->m_camera_38, &pCam.CamPoint_A4, sizeof(this->m_camera_38));
    }
  }
  else
  {
    Parametrize(pCdat_C, &CamBSpline);
    searchRail(&CamBSpline, pCdat_C, &this->Aim_720);
    BSpline(&CamBSpline, &pCam);
    qmemcpy(&this->m_camera_38, &pCam.CamPoint_A4, sizeof(this->m_camera_38));
    CamSmth.m_ratio_FC = 0.85000002;
    CamSmth.m_flag_F8 |= 1u;
    ++this->r1_35;
  }
}

//======================================================================
// CameraControl::r0_RailPan
// FO: 0x002F46D0 | RVA: 0x002F52D0 | VA: 0x006F52D0 | address: VERIFIED
// 1.1.0 FO: 0x002F5030 | RVA: 0x002F5C30 | VA: 0x006F5C30 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::r0_RailPan(CameraControl *this)
{
  CAMERA_DATA *pCdat_C; // esi
  float y; // edx
  float z; // eax
  float v5; // eax
  float v6; // edx
  CAMERA pCam; // [esp+Ch] [ebp-FCh] BYREF

  pCdat_C = this->m_pCut_718->pCdat_C;
  if ( this->r1_35 )
  {
    if ( this->r1_35 == 1 )
    {
      searchRail(&CamBSpline, pCdat_C, &this->Aim_720);
      BSpline(&CamBSpline, &pCam);
      y = this->Aim_720.y;
      z = this->Aim_720.z;
      pCam.CamPoint_A4.Target_C.x = this->Aim_720.x;
      pCam.CamPoint_A4.Target_C.y = y;
      pCam.CamPoint_A4.Target_C.z = z;
      qmemcpy(&this->m_camera_38, &pCam.CamPoint_A4, sizeof(this->m_camera_38));
    }
  }
  else
  {
    Parametrize(pCdat_C, &CamBSpline);
    searchRail(&CamBSpline, pCdat_C, &this->Aim_720);
    BSpline(&CamBSpline, &pCam);
    v5 = this->Aim_720.z;
    v6 = this->Aim_720.y;
    pCam.CamPoint_A4.Target_C.x = this->Aim_720.x;
    pCam.CamPoint_A4.Target_C.z = v5;
    pCam.CamPoint_A4.Target_C.y = v6;
    qmemcpy(&this->m_camera_38, &pCam.CamPoint_A4, sizeof(this->m_camera_38));
    CamSmth.m_ratio_FC = 0.85000002;
    CamSmth.m_flag_F8 |= 1u;
    ++this->r1_35;
  }
}

//======================================================================
// CameraControl::r0_RailBehind
// FO: 0x002F4830 | RVA: 0x002F5430 | VA: 0x006F5430 | address: VERIFIED
// 1.1.0 FO: 0x002F5190 | RVA: 0x002F5D90 | VA: 0x006F5D90 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraControl::r0_RailBehind(CameraControl *this)
{
  CAMERA_DATA *pCdat_C; // esi
  int r1_35; // eax
  double v4; // st7
  float v5; // eax
  float y; // edx
  float z; // eax
  float x; // ecx
  float v9; // edx
  int v10; // eax
  double v11; // st7
  double m_ang_v_limit_760; // st7
  double v13; // st7
  double m_ang_h_limit_75C; // st7
  double v15; // st7
  double cand_t_4; // st7
  int v17; // ecx
  double v18; // st7
  int r2_36; // eax
  double v20; // st7
  bool v21; // c0
  bool v22; // c3
  double v23; // st7
  bool v24; // c0
  bool v25; // c3
  double v26; // st7
  bool v27; // c0
  bool v28; // c3
  bool v29; // zf
  double v30; // st7
  double v31; // st5
  double v32; // st7
  double m_behind_A_ratio_76C; // st7
  float a5; // [esp+8h] [ebp-228h]
  int v35; // [esp+20h] [ebp-210h]
  float v36; // [esp+24h] [ebp-20Ch]
  float v37; // [esp+24h] [ebp-20Ch]
  float v38; // [esp+24h] [ebp-20Ch]
  float v39; // [esp+28h] [ebp-208h]
  float v40; // [esp+28h] [ebp-208h]
  BOOL v41; // [esp+28h] [ebp-208h]
  float v42; // [esp+28h] [ebp-208h]
  float v43; // [esp+28h] [ebp-208h]
  float v44; // [esp+28h] [ebp-208h]
  float c0; // [esp+28h] [ebp-208h]
  Vec dst; // [esp+2Ch] [ebp-204h] BYREF
  CAMERA pCam; // [esp+38h] [ebp-1F8h] BYREF
  Vec pos; // [esp+130h] [ebp-100h] BYREF
  Vec v49; // [esp+13Ch] [ebp-F4h] BYREF
  Vec a; // [esp+148h] [ebp-E8h] BYREF
  Vec v51; // [esp+154h] [ebp-DCh] BYREF
  Vec v52; // [esp+160h] [ebp-D0h] BYREF
  Vec pCross; // [esp+16Ch] [ebp-C4h] BYREF
  Vec v54; // [esp+178h] [ebp-B8h] BYREF
  Vec a_b; // [esp+184h] [ebp-ACh] BYREF
  Vec axb; // [esp+190h] [ebp-A0h] BYREF
  Vec axis; // [esp+19Ch] [ebp-94h] BYREF
  Vec Target_C; // [esp+1A8h] [ebp-88h] BYREF
  Vec b; // [esp+1B4h] [ebp-7Ch] BYREF
  Vec src; // [esp+1C0h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+1CCh] [ebp-64h] BYREF
  float m[3][4]; // [esp+1FCh] [ebp-34h] BYREF

  pCdat_C = this->m_pCut_718->pCdat_C;
  axb.x = 1.0;
  r1_35 = this->r1_35;
  axb.y = 0.0;
  axb.z = 0.0;
  axis.x = 0.0;
  axis.z = 0.0;
  v54.x = 0.0;
  v35 = 0;
  v54.y = 0.0;
  v4 = 0.0;
  axis.y = 1.0;
  v54.z = 1.0;
  if ( !r1_35 )
  {
    Parametrize(pCdat_C, &CamBSpline);
    if ( (pCdat_C->Attr_3 & 1) != 0 )
    {
      this->campos_ofs_770 = pCdat_C->offset_4;
      this->target_ofs_77C.x = *(float *)pCdat_C->unionData_14;
      this->target_ofs_77C.y = *(float *)&pCdat_C->unionData_14[4];
      v5 = *(float *)&pCdat_C->unionData_14[8];
    }
    else
    {
      y = campos_ofs0_1210.y;
      z = campos_ofs0_1210.z;
      this->campos_ofs_770.x = campos_ofs0_1210.x;
      x = target_ofs0_1211.x;
      this->campos_ofs_770.y = y;
      v9 = target_ofs0_1211.y;
      this->campos_ofs_770.z = z;
      v5 = target_ofs0_1211.z;
      this->target_ofs_77C.x = x;
      this->target_ofs_77C.y = v9;
    }
    this->target_ofs_77C.z = v5;
    pos_old_1212 = pPL->pos_94;
    bzero(&camera_old_1208, 0xF8u);
    v4 = 0.0;
    ++this->r1_35;
    this->r2_36 = 0;
    ang_1217.z = 0.0;
    ang_1217.y = 0.0;
    ang_1217.x = 0.0;
    v10 = 0xFF;
    init_flg_1213 = 1;
    edge_camera_1214 = 0;
    v35 = 1;
    key_flg_1216 = 0xFF;
    c_rno_1215 = 0;
    goto LABEL_28;
  }
  if ( r1_35 != 1 )
    goto LABEL_94;
  if ( !c_rno_1215 )
  {
    v10 = key_flg_1216;
LABEL_28:
    if ( (Joy[0].trg_18 & 0xF00000) != 0 )
    {
      if ( (Joy[0].trg_18 & 0x800000) != 0 )
      {
        v10 = v10 != 2;
        key_flg_1216 = v10;
      }
      if ( (Joy[0].trg_18 & 0x400000) != 0 )
      {
        v10 = v10 != 1 ? 2 : 0;
        key_flg_1216 = v10;
      }
      if ( (Joy[0].trg_18 & 0x100000) != 0 )
      {
        v10 = v10 != 4 ? 3 : 0;
        key_flg_1216 = v10;
      }
      if ( (Joy[0].trg_18 & 0x200000) != 0 )
        key_flg_1216 = v10 != 3 ? 4 : 0;
      c_rno_1215 = 1;
    }
    if ( (Joy[0].trg_18 & 0x200) != 0 )
    {
      ang_1217.z = v4;
      key_flg_1216 = 0;
      ang_1217.y = v4;
      ang_1217.x = v4;
    }
    goto LABEL_40;
  }
  if ( (Joy[0].on_14 & 0xF00000) == 0 )
  {
    if ( c_rno_1215 >= this->m_quick_cnt_764 )
    {
LABEL_26:
      c_rno_1215 = 0;
    }
    else
    {
      ang_1217.x = 0.0;
      ang_1217.y = 0.0;
      switch ( key_flg_1216 )
      {
        case 1:
          m_ang_v_limit_760 = this->m_ang_v_limit_760;
          c_rno_1215 = 0;
          ang_1217.x = -m_ang_v_limit_760;
          break;
        case 2:
          v13 = this->m_ang_v_limit_760;
          c_rno_1215 = 0;
          ang_1217.x = v13;
          break;
        case 3:
          m_ang_h_limit_75C = this->m_ang_h_limit_75C;
          c_rno_1215 = 0;
          ang_1217.y = m_ang_h_limit_75C;
          break;
        case 4:
          v15 = this->m_ang_h_limit_75C;
          c_rno_1215 = 0;
          ang_1217.y = -v15;
          break;
        default:
          goto LABEL_26;
      }
    }
    goto LABEL_40;
  }
  ang_1217.y = ang_1217.y - (double)Joy[0].rightStick_X_8 * this->m_key_speed_768;
  ang_1217.x = ang_1217.x - (double)Joy[0].rightStick_Y_9 * this->m_key_speed_768;
  v39 = -this->m_ang_h_limit_75C;
  if ( v39 <= (double)ang_1217.y )
  {
    if ( this->m_ang_h_limit_75C >= (double)ang_1217.y )
      goto LABEL_15;
    v11 = this->m_ang_h_limit_75C;
  }
  else
  {
    v11 = v39;
  }
  ang_1217.y = v11;
LABEL_15:
  v40 = -this->m_ang_v_limit_760;
  if ( v40 <= (double)ang_1217.x )
  {
    if ( this->m_ang_v_limit_760 < (double)ang_1217.x )
      ang_1217.x = this->m_ang_v_limit_760;
    ++c_rno_1215;
  }
  else
  {
    ang_1217.x = -this->m_ang_v_limit_760;
    ++c_rno_1215;
  }
LABEL_40:
  v41 = PSVECDistance(&pos_old_1212, &pPL->pos_94) > 50.0;
  searchRail(&CamBSpline, pCdat_C, &this->Aim_720);
  cand_t_4 = CamBSpline.cand_t_4;
  v17 = 0;
  if ( (pCdat_C->Attr_3 & 4) != 0 && (0.0 == cand_t_4 || cand_t_4 == (double)(pCdat_C->nPoint_20 - 1)) )
  {
    qmemcpy(&pCam, &camera_old_1208, sizeof(pCam));
    v17 = 1;
  }
  if ( edge_camera_1214 )
  {
    if ( !v17 )
      edge_camera_1214 = 0;
  }
  else
  {
    edge_camera_1214 = v17 == 1;
    if ( (pCdat_C->Attr_3 & 8) != 0 && init_flg_1213 == 1 )
    {
      edge_camera_1214 = 0;
      init_flg_1213 = v17 != 0;
    }
  }
  v36 = CamBSpline.cand_t_4;
  BSpline(&CamBSpline, &pCam);
  CamBSpline.cand_t_4 = v36 - 0.1000000014901161;
  Target_C = pCam.CamPoint_A4.Target_C;
  if ( CamBSpline.cand_t_4 < 0.0 )
    CamBSpline.cand_t_4 = 0.0;
  BSpline(&CamBSpline, &pCam);
  CamBSpline.cand_t_4 = v36 + 0.1000000014901161;
  a = pCam.CamPoint_A4.Target_C;
  v37 = (float)(pCdat_C->nPoint_20 - 1);
  if ( v37 < (double)CamBSpline.cand_t_4 )
    CamBSpline.cand_t_4 = (float)(pCdat_C->nPoint_20 - 1);
  BSpline(&CamBSpline, &pCam);
  v52 = pCam.CamPoint_A4.Target_C;
  PSVECSubtract(&a, &v52, &src);
  v18 = 0.0;
  r2_36 = this->r2_36;
  src.y = 0.0;
  if ( r2_36 )
  {
    if ( r2_36 == 1 )
    {
      PSVECSubtract(&pPL->pos_94, &this->Camera_60.CamPoint_A4.Campos_0, &a_b);
      v20 = PSVECDotProduct(&a_b, &src);
      v21 = v20 > 0.0;
      v22 = 0.0 == v20;
      v18 = 0.0;
      if ( !v21 && !v22 )
      {
        PSVECScale(&src, &src, -1.0);
        v18 = 0.0;
      }
    }
  }
  else
  {
    if ( init_flg_1213 == 1 && edge_camera_1214 == 1 )
    {
      PSVECSubtract(&pPL->pos_94, &Target_C, &a_b);
      v23 = PSVECDotProduct(&a_b, &src);
      v24 = v23 > 0.0;
      v25 = 0.0 == v23;
      v18 = 0.0;
      if ( !v24 && !v25 )
      {
        PSVECScale(&src, &src, -1.0);
        v18 = 0.0;
      }
    }
    else
    {
      PSMTXRotRad(m, 0x79, pPL->ang_A0.y);
      PSMTXMultVecSR(m, &v54, &a_b);
      v26 = PSVECDotProduct(&a_b, &src);
      v27 = v26 > 0.0;
      v28 = 0.0 == v26;
      v18 = 0.0;
      if ( !v27 && !v28 )
      {
        PSVECScale(&src, &src, -1.0);
        v18 = 0.0;
      }
      v35 = 1;
    }
    ++this->r2_36;
  }
  if ( v18 == src.x && v18 == src.y && v18 == src.z )
  {
    src.z = v18;
    src.y = v18;
    src.x = v18;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  PSVECCrossProduct(&axis, &src, &axb);
  m[0][0] = axb.x;
  m[1][0] = axb.y;
  m[2][0] = axb.z;
  m[0][1] = axis.x;
  m[1][1] = axis.y;
  m[2][1] = axis.z;
  m[0][2] = src.x;
  m[1][2] = src.y;
  m[2][2] = src.z;
  m[0][3] = Target_C.x;
  m[1][3] = Target_C.y;
  m[2][3] = Target_C.z;
  if ( edge_camera_1214 )
  {
    b = Target_C;
    b.y = cSatMgr::getFloor(&EatMgr, &b, 0, 600.0, 100000.0, 0);
  }
  else
  {
    b = pPL->pos_94;
  }
  PSMTXMultVecSR(m, &this->campos_ofs_770, &pCam.CamPoint_A4.Campos_0);
  PSVECAdd(&pCam.CamPoint_A4.Campos_0, &b, &pCam.CamPoint_A4.Campos_0);
  PSMTXMultVecSR(m, &this->target_ofs_77C, &pCam.CamPoint_A4.Target_C);
  PSVECAdd(&pCam.CamPoint_A4.Target_C, &b, &pCam.CamPoint_A4.Target_C);
  v29 = (pCdat_C->Attr_3 & 1) == 0;
  pCam.CamPoint_A4.Roll_18 = 0.0;
  if ( v29 )
    pCam.CamPoint_A4.Fovy_1C = this->m_behind_fovy_750;
  PSMTXInverse(m, inv);
  PSMTXMultVec(inv, &pCam.CamPoint_A4.Campos_0, &dst);
  if ( v41 )
  {
    PSMTXMultVec(inv, &pCam.CamPoint_A4.Target_C, &v49);
    v49.x = dst.x;
    PSMTXMultVec(m, &v49, &pCam.CamPoint_A4.Target_C);
  }
  if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
    b = ang_1217;
  else
    PSVECScale(&ang_1217, &b, -1.0);
  v42 = (float)nI_1218;
  v38 = (float)mI_1219;
  v30 = v42;
  v43 = 1.0 / (v42 + v38);
  v31 = v30 * v43;
  v32 = v43;
  v44 = v31;
  a5 = v44;
  c0 = v32 * v38;
  VecLinearCombination(&pCam.CamPoint_A4.Target_C, c0, &pCam.CamPoint_A4.Campos_0, a5, &pos);
  PSVECSubtract(&pCam.CamPoint_A4.Target_C, &pCam.CamPoint_A4.Campos_0, &src);
  src.y = 0.0;
  PSVECCrossProduct(&axis, &src, &axb);
  MtxRotAxisPosRad(m, &axb, &pos, b.x);
  PSMTXMultVec(m, &pCam.CamPoint_A4.Target_C, &pCam.CamPoint_A4.Target_C);
  PSMTXMultVec(m, &pCam.CamPoint_A4.Campos_0, &pCam.CamPoint_A4.Campos_0);
  MtxRotAxisPosRad(m, &axis, &pos, b.y);
  PSMTXMultVec(m, &pCam.CamPoint_A4.Target_C, &pCam.CamPoint_A4.Target_C);
  PSMTXMultVec(m, &pCam.CamPoint_A4.Campos_0, &pCam.CamPoint_A4.Campos_0);
  PSMTXRotRad(m, 0x79, pPL->ang_A0.y);
  PSMTXMultVecSR(m, &v54, &a_b);
  if ( PSVECDotProduct(&a_b, &src) >= 0.0 )
  {
    move_z_1209 = 0.0;
  }
  else
  {
    PSVECSubtract(&pos_old_1212, &pPL->pos_94, &v51);
    pos_old_1212 = pPL->pos_94;
    PSMTXMultVecSR(inv, &v51, &v51);
    move_z_1209 = v51.z + move_z_1209;
    if ( (this->m_back_play_758 < (double)move_z_1209 || -this->m_back_play_758 > move_z_1209) && !edge_camera_1214 )
      this->r2_36 = 0;
  }
  if ( cSatMgr::hitCheck(&SatMgr, &pCam.CamPoint_A4.Target_C, &pCam.CamPoint_A4.Campos_0, &pCross, 0, SAT_TYPE_SEE, 0) )
    pCam.CamPoint_A4.Campos_0 = pCross;
  if ( edge_camera_1214 )
  {
    CamSmth.m_ratio_FC = rate_1220;
    pCam.CamPoint_A4.Target_C = pPL->pos_94;
    pCam.CamPoint_A4.Target_C.y = pCam.CamPoint_A4.Target_C.y + 1550.0;
  }
  else
  {
    CamSmth.m_ratio_FC = this->m_behind_A_ratio_76C;
  }
  qmemcpy(&this->m_camera_38, &pCam.CamPoint_A4, sizeof(this->m_camera_38));
  CamSmth.m_flag_F8 |= 1u;
  if ( v35 == 1 )
  {
    m_behind_A_ratio_76C = this->m_behind_A_ratio_76C;
    CamSmth.m_flag_F8 |= 1u;
    CamSmth.m_ratio_FC = m_behind_A_ratio_76C;
  }
LABEL_94:
  pos_old_1212 = pPL->pos_94;
}
// 815C58: using guessed type float rate_1220;
// 815C5C: using guessed type int mI_1219;
// 815C60: using guessed type int nI_1218;
// 870E0C: using guessed type float move_z_1209;
// 870E10: using guessed type int c_rno_1215;
// 870E14: using guessed type int key_flg_1216;
// 870E18: using guessed type int edge_camera_1214;
// 870E1C: using guessed type int init_flg_1213;

//======================================================================
// CameraControl::Comeback
// FO: 0x002F58A0 | RVA: 0x002F64A0 | VA: 0x006F64A0 | address: VERIFIED
// 1.1.0 FO: 0x002F6200 | RVA: 0x002F6E00 | VA: 0x006F6E00 | code: same
// called by: Event::ExeEndEvt, EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, MercSysInitRoom, MercSysMoveStart, MercSysResultMove (+475 more)
//======================================================================
void __thiscall CameraControl::Comeback(CameraControl *this, uint32_t flag)
{
  uint32_t m_system_flag_2C; // eax
  uint32_t v3; // eax
  uint32_t v4; // edx

  m_system_flag_2C = this->m_system_flag_2C;
  this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
  v3 = m_system_flag_2C & 0xFFFFFFE7 | 0x10;
  v4 = this->m_state_flag_30 & 0xFFFFFFBB | 0x40;
  this->m_system_flag_2C = v3;
  this->m_state_flag_30 = v4;
  if ( (v3 & 0x20) != 0 )
    this->m_system_flag_2C = v3 & 0xFFFFFFDF;
  CameraControl::Check(this);
}

//======================================================================
// CameraControl::CutCall
// FO: 0x002F58F0 | RVA: 0x002F64F0 | VA: 0x006F64F0 | address: VERIFIED
// 1.1.0 FO: 0x002F6250 | RVA: 0x002F6E50 | VA: 0x006F6E50 | code: same
// called by: CameraControl::UpCutCall, R20bDoorEventMain, R20bStartCameraMain, R20cDoorOpenMain, R20cExecCageMain, R20cExecShootKaigaOpenMain, R20fSwitchMain, R20fSwitchMove (+397 more)
//======================================================================
void __thiscall CameraControl::CutCall(CameraControl *this, int8_t cutNo)
{
  uint8_t *pCamData_5C; // edx
  char v4; // al
  CUT_INFO *v5; // ecx

  pCamData_5C = this->pCamData_5C;
  v4 = 0;
  v5 = (CUT_INFO *)(pCamData_5C + 0x10);
  if ( pCamData_5C[5] )
  {
    while ( cutNo != v5->pCdat_C->No_1 )
    {
      ++v4;
      ++v5;
      if ( v4 >= (int)pCamData_5C[5] )
        return;
    }
    this->m_attach_num_2 = 0;
    this->m_p_attach_model_old_1C = 0;
    this->m_Inter_254.m_counter_20 = 0.0;
    this->m_p_model_10[0] = 0;
    this->m_p_attach_4[0] = 0;
    this->m_p_model_10[1] = 0;
    this->m_p_attach_4[1] = 0;
    this->m_p_model_10[2] = 0;
    this->m_p_attach_4[2] = 0;
    CameraControl::switchCamera(this, v5);
    this->m_system_flag_2C |= 8u;
    this->m_state_flag_30 |= 4u;
  }
}

//======================================================================
// CameraControl::Move
// FO: 0x002F5990 | RVA: 0x002F6590 | VA: 0x006F6590 | address: VERIFIED
// 1.1.0 FO: 0x002F62F0 | RVA: 0x002F6EF0 | VA: 0x006F6EF0 | code: same
// called by: CameraControl::roomInit, CameraMove
//======================================================================
void __thiscall CameraControl::Move(CameraControl *this)
{
  CUT_INFO *m_pCut_718; // eax
  cCamera *m_pProc_710; // eax
  double v4; // st7
  float Ret; // [esp+4h] [ebp-10h] BYREF
  float v6; // [esp+8h] [ebp-Ch]
  float v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+10h] [ebp-4h]

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 && (this->be_flag_28 & 1) != 0 )
  {
    m_pCut_718 = this->m_pCut_718;
    this->m_state_flag_30 &= ~1u;
    if ( m_pCut_718 )
      CameraControl::CalcAim(this, m_pCut_718->pCdat_C);
    switch ( this->r0_34 )
    {
      case 1u:
        CameraControl::r0_Fix(this);
        break;
      case 2u:
        CameraControl::r0_Pan(this);
        break;
      case 3u:
        CameraControl::r0_Track(this);
        break;
      case 4u:
        CameraControl::r0_RailPan(this);
        break;
      case 5u:
        CamSmth.m_ratio_FC = 0.0;
        this->m_pProc_710->move(this->m_pProc_710);
        m_pProc_710 = this->m_pProc_710;
        qmemcpy(&this->m_camera_38, &m_pProc_710->camData_4.CamPoint_A4, sizeof(this->m_camera_38));
        if ( m_pProc_710[1].__vftable == (cCamera_vtbl *)1 )
        {
          if ( m_pProc_710 )
          {
            m_pProc_710->cCamera_dtor(m_pProc_710, 1);
            this->m_pProc_710 = 0;
          }
          this->r0_34 = 0;
        }
        break;
      case 6u:
        CameraControl::r0_RailBehind(this);
        break;
      case 7u:
        CameraControl::r0_Free(this);
        break;
      case 0xAu:
        CameraQuasiFPS::move(&this->m_QuasiFPS_278);
        qmemcpy(&this->m_camera_38, &this->m_QuasiFPS_278.CamPoint_A4, sizeof(this->m_camera_38));
        break;
      case 0xBu:
      case 0xFu:
        goto LABEL_18;
      case 0xCu:
      case 0xDu:
      case 0x10u:
      case 0x11u:
      case 0x12u:
        CamSmth.m_ratio_FC = 0.0;
LABEL_18:
        this->m_pProc_710->move(this->m_pProc_710);
        qmemcpy(&this->m_camera_38, &this->m_pProc_710->camData_4.CamPoint_A4, sizeof(this->m_camera_38));
        break;
      default:
        break;
    }
    if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
    {
      if ( GetWaterHeight(&this->m_camera_38.Campos_0, &Ret) )
      {
        v8 = this->m_camera_38.Fovy_1C * 3.141592741012573 / 360.0;
        v7 = sin(v8);
        v6 = v7;
        v7 = cos(v8);
        v6 = v6 / v7;
        v6 = v6 * ZNEAR * 1.333333373069763;
        v4 = gain_1164 * v6 + Ret;
        if ( this->m_camera_38.Campos_0.y < v4 )
          this->m_camera_38.Campos_0.y = v4;
      }
    }
    CameraInterpolation::move(&this->m_Inter_254, &this->m_camera_38);
    if ( this->m_Inter_254.m_counter_20 > 0.0 )
      CamSmth.m_flag_F8 &= ~1u;
    CameraSmooth::move(&CamSmth, &this->m_Inter_254.m_effect_0);
    qmemcpy(&this->Camera_60.CamPoint_A4, &CamSmth.m_effect_100, sizeof(this->Camera_60.CamPoint_A4));
    CameraSetOrientationRoll(&this->Camera_60);
    if ( (this->m_state_flag_30 & 4) != 0 )
      qmemcpy(&pG->Camera_74, &CamCtrl.Camera_60, sizeof(pG->Camera_74));
  }
}
// 815C84: using guessed type float gain_1164;

//======================================================================
// CameraControl::UpCutCall
// FO: 0x002F5CD0 | RVA: 0x002F68D0 | VA: 0x006F68D0 | address: VERIFIED
// 1.1.0 FO: 0x002F6630 | RVA: 0x002F7230 | VA: 0x006F7230 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraControl::UpCutCall(
        CameraControl *this,
        int8_t cutNo,
        Vec *pos,
        Vec *ang,
        Vec *scale,
        uint32_t type)
{
  uint8_t *pCamRoom_4F28; // edx

  if ( type )
  {
    if ( type != 1 )
      goto LABEL_6;
    pCamRoom_4F28 = (uint8_t *)pG->pCamRoom_4F28;
  }
  else
  {
    pCamRoom_4F28 = (uint8_t *)pG->pCamCore_4F24;
  }
  this->pCamData_5C = pCamRoom_4F28;
LABEL_6:
  if ( pos )
    this->upcut_pos_72C = *pos;
  if ( ang )
    this->upcut_ang_738 = *ang;
  if ( scale )
    this->upcut_scale_744 = *scale;
  CameraControl::CutCall(this, cutNo);
}

//======================================================================
// CameraControl::endPushObject
// FO: 0x002F5D90 | RVA: 0x002F6990 | VA: 0x006F6990 | address: VERIFIED
// 1.1.0 FO: 0x002F66F0 | RVA: 0x002F72F0 | VA: 0x006F72F0 | code: same
// called by: cPlayer::endCamera, pl_R1_ObjPush
//======================================================================
void __thiscall CameraControl::endPushObject(CameraControl *this)
{
  cCamera *m_pProc_710; // ecx
  uint32_t v3; // eax
  uint32_t v4; // edx

  m_pProc_710 = this->m_pProc_710;
  if ( m_pProc_710 )
  {
    m_pProc_710->cCamera_dtor(m_pProc_710, 1);
    this->m_pProc_710 = 0;
  }
  v3 = this->m_system_flag_2C & 0xFFFFFFE7 | 0x10;
  v4 = this->m_state_flag_30 & 0xFFFFFFBB | 0x40;
  this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
  this->m_system_flag_2C = v3;
  this->m_state_flag_30 = v4;
  if ( (v3 & 0x20) != 0 )
    this->m_system_flag_2C = v3 & 0xFFFFFFDF;
  CameraControl::Check(this);
}

//======================================================================
// CameraControl::EndLookDownEm
// FO: 0x002F5E00 | RVA: 0x002F6A00 | VA: 0x006F6A00 | address: VERIFIED
// 1.1.0 FO: 0x002F6760 | RVA: 0x002F7360 | VA: 0x006F7360 | code: same
// called by: R504_Event_Function_82A0, r100_MesGanado, r123_MesGanado_mb, r31c_KrauserCorpseMes
//======================================================================
void __thiscall CameraControl::EndLookDownEm(CameraControl *this)
{
  cCamera *m_pProc_710; // ecx
  uint32_t v3; // eax
  uint32_t v4; // edx

  m_pProc_710 = this->m_pProc_710;
  if ( m_pProc_710 )
  {
    m_pProc_710->cCamera_dtor(m_pProc_710, 1);
    this->m_pProc_710 = 0;
  }
  v3 = this->m_system_flag_2C & 0xFFFFFFE7 | 0x10;
  v4 = this->m_state_flag_30 & 0xFFFFFFBB | 0x40;
  this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
  this->m_system_flag_2C = v3;
  this->m_state_flag_30 = v4;
  if ( (v3 & 0x20) != 0 )
    this->m_system_flag_2C = v3 & 0xFFFFFFDF;
  CameraControl::Check(this);
  pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
}

//======================================================================
// CameraControl::endScope
// FO: 0x002F5E80 | RVA: 0x002F6A80 | VA: 0x006F6A80 | address: VERIFIED
// 1.1.0 FO: 0x002F67E0 | RVA: 0x002F73E0 | VA: 0x006F73E0 | code: same
// called by: SubScreenExec, cPlayer::endCamera, gameDiedemo, wep13_r3_down00, wep14_r2_down, wep51_r2_down, wep51_r2_set
//======================================================================
void __thiscall CameraControl::endScope(CameraControl *this)
{
  cCamera *m_pProc_710; // ecx
  uint32_t v3; // eax
  uint32_t v4; // edx

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) != 0 )
  {
    pG->Flags_STATUS_0_501C[0] &= ~STA_SCOPE_CAMERA;
    pG->Flags_STATUS_0_501C[0] &= ~STA_LOOK_THROUGH;
    pG->Flags_DISP_0_58 &= ~DPF_PL;
    m_pProc_710 = this->m_pProc_710;
    if ( m_pProc_710 )
    {
      m_pProc_710->cCamera_dtor(m_pProc_710, 1);
      this->m_pProc_710 = 0;
    }
    v3 = this->m_system_flag_2C & 0xFFFFFFE7 | 0x10;
    v4 = this->m_state_flag_30 & 0xFFFFFFBB | 0x40;
    this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
    this->m_system_flag_2C = v3;
    this->m_state_flag_30 = v4;
    if ( (v3 & 0x20) != 0 )
      this->m_system_flag_2C = v3 & 0xFFFFFFDF;
    CameraControl::Check(this);
  }
}

//======================================================================
// CameraControl::LowerBinocular
// FO: 0x002F5F30 | RVA: 0x002F6B30 | VA: 0x006F6B30 | address: VERIFIED
// 1.1.0 FO: 0x002F6890 | RVA: 0x002F7490 | VA: 0x006F7490 | code: same
// called by: SceEventStart, SubScreenExec, cPlayer::endCamera, r101_Event00, r126_Event00_mb, r127_Event00_mb
//======================================================================
void __thiscall CameraControl::LowerBinocular(CameraControl *this)
{
  cCamera *m_pProc_710; // ecx
  uint32_t v3; // eax
  uint32_t v4; // edx

  pG->Flags_STATUS_0_501C[0] &= ~STA_CAM_SHOULDER;
  pG->Flags_STATUS_0_501C[0] &= ~STA_LOOK_THROUGH;
  triggeredChecked = 1;
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  m_pProc_710 = this->m_pProc_710;
  if ( m_pProc_710 )
  {
    m_pProc_710->cCamera_dtor(m_pProc_710, 1);
    this->m_pProc_710 = 0;
  }
  v3 = this->m_system_flag_2C & 0xFFFFFFE7 | 0x10;
  v4 = this->m_state_flag_30 & 0xFFFFFFBB | 0x40;
  this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
  this->m_system_flag_2C = v3;
  this->m_state_flag_30 = v4;
  if ( (v3 & 0x20) != 0 )
    this->m_system_flag_2C = v3 & 0xFFFFFFDF;
  CameraControl::Check(this);
}
// 863A5B: using guessed type char triggeredChecked;

//======================================================================
// CameraControl::endBattery
// FO: 0x002F5FE0 | RVA: 0x002F6BE0 | VA: 0x006F6BE0 | address: VERIFIED
// 1.1.0 FO: 0x002F6940 | RVA: 0x002F7540 | VA: 0x006F7540 | code: same
// called by: R513_moveObject_3B9650
//======================================================================
void __thiscall CameraControl::endBattery(CameraControl *this)
{
  cCamera *m_pProc_710; // ecx
  uint32_t v3; // eax
  uint32_t v4; // edx

  m_pProc_710 = this->m_pProc_710;
  if ( m_pProc_710 )
  {
    m_pProc_710->cCamera_dtor(m_pProc_710, 1);
    this->m_pProc_710 = 0;
  }
  v3 = this->m_system_flag_2C & 0xFFFFFFE7 | 0x10;
  v4 = this->m_state_flag_30 & 0xFFFFFFBB | 0x40;
  this->pCamData_5C = (uint8_t *)pG->pCamRoom_4F28;
  this->m_system_flag_2C = v3;
  this->m_state_flag_30 = v4;
  if ( (v3 & 0x20) != 0 )
    this->m_system_flag_2C = v3 & 0xFFFFFFDF;
  CameraControl::Check(this);
}

//======================================================================
// CameraControl::roomInit
// FO: 0x002F6050 | RVA: 0x002F6C50 | VA: 0x006F6C50 | address: VERIFIED
// 1.1.0 FO: 0x002F69B0 | RVA: 0x002F75B0 | VA: 0x006F75B0 | code: same
// called by: R500_InitializeCutsceneSequence, gameRoomInit, r101_Event00, r101_Event20, r126_Event00_mb, r127_Event00_mb
//======================================================================
void __thiscall CameraControl::roomInit(CameraControl *this)
{
  uint32_t m_system_flag_2C; // eax
  char *pCamData_5C; // [esp+4h] [ebp-Ch]

  pG->Flags_STATUS_0_501C[0] |= STA_CAMERA;
  if ( this->pCamData_5C )
  {
    pCamData_5C = (char *)this->pCamData_5C;
    this->m_system_flag_2C = 0x10;
    switch ( (unsigned __int8)cameraDataVersion(pCamData_5C) )
    {
      case 0xFF:
      case 0u:
      case 1u:
        LOBYTE(this->be_flag_28) |= 1u;
        this->m_system_flag_2C |= 1u;
        break;
      case 2u:
      case 3u:
      case 4u:
        LOBYTE(this->be_flag_28) |= 1u;
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    LOBYTE(this->be_flag_28) = 0;
  }
  LOBYTE(this->be_flag_28) &= ~4u;
  this->m_state_flag_30 &= 0xFFFFFFBB;
  this->m_pCut_718 = 0;
  this->r0_34 = 0xA;
  CameraQuasiFPS::offsetCorrection(&this->m_QuasiFPS_278);
  CameraQuasiFPS::bindDefaultCamera(&this->m_QuasiFPS_278);
  CameraQuasiFPS::setFloorRatio(&this->m_QuasiFPS_278, 0.33333334);
  CameraQuasiFPS::init(&this->m_QuasiFPS_278);
  this->m_behind_fovy_750 = 60.0;
  this->m_quick_cnt_764 = 0xF;
  this->m_attach_num_2 = 0;
  this->m_side_play_754 = 600.0;
  this->m_p_attach_model_old_1C = 0;
  this->m_back_play_758 = 400.0;
  this->areaNo_714 = 0xFF;
  this->areaSuffix_715 = 0xFF;
  this->m_ang_h_limit_75C = 0.78539819;
  this->cameraNo_716 = 0xFF;
  this->m_ang_v_limit_760 = 0.39269909;
  this->m_key_speed_768 = 0.001;
  this->m_behind_A_ratio_76C = 0.75;
  this->m_p_model_10[0] = 0;
  this->m_p_attach_4[0] = 0;
  this->m_p_model_10[1] = 0;
  this->m_p_attach_4[1] = 0;
  this->m_p_model_10[2] = 0;
  this->m_p_attach_4[2] = 0;
  this->m_system_flag_2C |= 2u;
  m_system_flag_2C = this->m_system_flag_2C;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_DOORDEMO) != 0 )
  {
    this->r0_34 = 0;
    this->m_system_flag_2C = m_system_flag_2C | 8;
  }
  this->m_pExtraCamera_250 = 0;
  this->m_pProc_710 = 0;
  this->m_Inter_254.m_counter_20 = 0.0;
  CameraControl::Check(this);
  CameraControl::Move(this);
  CameraMove();
  QuakeInit();
  memset(this->m_Free, 9, sizeof(this->m_Free));
}

