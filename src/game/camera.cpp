// game/camera.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x0019E660 .. 0x0019EEA0

#include "bio4.h"

// ---- Globals used only by this file ----
int carry_on_flag_1165; // weak | EXE VA 0x00C4D290 (1.1.0: 0x00C50B10) VERIFIED
Mtx mat_prev_1164; // idb | EXE VA 0x00C4D294 (1.1.0: 0x00C50B14) LIKELY

//======================================================================
// CameraSetProjection
// FO: 0x0019E660 | RVA: 0x0019F260 | VA: 0x0059F260 | address: VERIFIED
// 1.1.0 FO: 0x0019E740 | RVA: 0x0019F340 | VA: 0x0059F340 | code: same
// called by: clothTrans
//======================================================================
void __cdecl CameraSetProjection(uint32_t projType)
{
  ProjType = projType;
  if ( projType == 1 )
  {
    GXSetProjection(pG->Camera_74.ProjMat_64, (GXProjectionType)0);
  }
  else if ( projType == 2 )
  {
    GXSetProjection(pG->Camera_74.ProjMat_64, (GXProjectionType)1);
  }
}

//======================================================================
// CameraCurrentProjection
// FO: 0x0019E6C0 | RVA: 0x0019F2C0 | VA: 0x0059F2C0 | address: VERIFIED
// 1.1.0 FO: 0x0019E7A0 | RVA: 0x0019F3A0 | VA: 0x0059F3A0 | code: same
// called by: Draw_line3d_local_222, Draw_line3d_local_222_0, Esp03_Trans, Esp08_Trans, Esp08_TransShimmer, Esp09_Trans_Setup, Esp0f_Trans, Esp12_Trans (+22 more)
//======================================================================
void __cdecl CameraCurrentProjection()
{
  if ( ProjType == 1 )
  {
    GXSetProjection(pG->Camera_74.ProjMat_64, (GXProjectionType)0);
  }
  else if ( ProjType == 2 )
  {
    GXSetProjection(pG->Camera_74.ProjMat_64, (GXProjectionType)1);
  }
}

//======================================================================
// CameraGetProjection
// FO: 0x0019E710 | RVA: 0x0019F310 | VA: 0x0059F310 | address: VERIFIED
// 1.1.0 FO: 0x0019E7F0 | RVA: 0x0019F3F0 | VA: 0x0059F3F0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl CameraGetProjection()
{
  return ProjType;
}

//======================================================================
// CameraMove
// FO: 0x0019E730 | RVA: 0x0019F330 | VA: 0x0059F330 | address: VERIFIED
// 1.1.0 FO: 0x0019E810 | RVA: 0x0019F410 | VA: 0x0059F410 | code: same
// called by: CameraControl::roomInit, SubScreenTask, cPlayer::endCamera, gameMainLoop, wep09_r2_next, wep09_r2_reload, wep09_r3_fire30, wep09_r3_set00 (+8 more)
//======================================================================
void __cdecl CameraMove()
{
  GLOBAL_WK *v0; // ebx
  GLOBAL_WK *v1; // eax
  float n; // [esp+8h] [ebp-14h]

  v0 = pG;
  CameraControl::Check(&CamCtrl);
  v1 = pG;
  if ( (pG->Flags_STOP_0_170 & SPF_CAMERA) == 0 )
  {
    CameraControl::Move(&CamCtrl);
    v1 = pG;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_CAMERA) != 0 && (pG->Flags_DEBUG_0_60 & DBG_DBG_CAM) == 0 )
    {
      qmemcpy(&pG->Camera_74, &CamCtrl.Camera_60, sizeof(pG->Camera_74));
      if ( (CamCtrl.m_state_flag_30 & 0x40) == 0 && CamCtrl.m_pExtraCamera_250 )
        qmemcpy(&pG->Camera_74, CamCtrl.m_pExtraCamera_250, sizeof(pG->Camera_74));
      v1 = pG;
    }
    CamCtrl.m_state_flag_30 &= ~0x40u;
    CamCtrl.m_pExtraCamera_250 = 0;
    if ( (v1->Flags_STOP_0_170 & SPF_EARTHQUAKE) == 0 )
    {
      QuakeMove();
      v1 = pG;
    }
  }
  if ( v1->curRoomId_4FAC == 0x300 )
  {
    if ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
    {
      C_MTXPerspective(v0->Camera_74.ProjMat_64, v0->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 300.0, ZFAR);
      goto LABEL_18;
    }
    v1 = pG;
  }
  if ( v1->curRoomId_4FAC == 0x201 )
    n = 150.0;
  else
    n = ZNEAR;
  C_MTXPerspective(v0->Camera_74.ProjMat_64, v0->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, n, ZFAR);
LABEL_18:
  v0->Camera_74.cam_field_F4 = PSVECDistance(&v0->Camera_74.CamPoint_A4.Campos_0, &v0->Camera_74.CamPoint_A4.Target_C);
  C_MTXLookAt(
    v0->Camera_74.v_mat_30,
    &v0->Camera_74.CamPoint_A4.Campos_0,
    &v0->Camera_74.Up_C4,
    &v0->Camera_74.CamPoint_A4.Target_C);
  VIEW::move(&View);
}

//======================================================================
// CamStick2World
// FO: 0x0019E960 | RVA: 0x0019F560 | VA: 0x0059F560 | address: VERIFIED
// 1.1.0 FO: 0x0019EA40 | RVA: 0x0019F640 | VA: 0x0059F640 | code: same
// called by: CamStick2Model
//======================================================================
void __cdecl CamStick2World(CAMERA *pCam, JOY *pJoy, Vec *pVec)
{
  double v3; // st7
  int v4; // [esp+0h] [ebp-14h]
  Vec src; // [esp+4h] [ebp-10h] BYREF

  v4 = -pJoy->leftStick_Y_4;
  src.x = (float)pJoy->leftStick_X_0;
  src.y = 0.0;
  src.z = (float)v4;
  if ( !CameraControl::IsChangeCamera(&CamCtrl) )
    goto LABEL_6;
  v3 = 0.0;
  if ( 0.0 != src.x || 0.0 != src.y || 0.0 != src.z )
  {
    PSMTXCopy(CamCtrl.Camera_old_158.mat_0, mat_prev_1164);
    carry_on_flag_1165 = 1;
LABEL_6:
    v3 = 0.0;
  }
  if ( v3 == src.x && v3 == src.y && src.z == v3 )
  {
    carry_on_flag_1165 = 0;
LABEL_11:
    PSMTXMultVecSR(pCam->mat_0, &src, pVec);
    return;
  }
  if ( !carry_on_flag_1165 )
    goto LABEL_11;
  PSMTXMultVecSR(mat_prev_1164, &src, pVec);
}
// 850B10: using guessed type int carry_on_flag_1165;

//======================================================================
// CamStick2Model
// FO: 0x0019EAA0 | RVA: 0x0019F6A0 | VA: 0x0059F6A0 | address: VERIFIED
// 1.1.0 FO: 0x0019EB80 | RVA: 0x0019F780 | VA: 0x0059F780 | code: same
// called by: nobody found
//======================================================================
void __cdecl CamStick2Model(CAMERA *pCam, JOY *pJoy, Mtx *pMat, Vec *pVec)
{
  Vec v4; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  CamStick2World(pCam, pJoy, &v4);
  PSMTXInverse((const float (*)[4])pMat, inv);
  PSMTXMultVecSR(inv, &v4, pVec);
}

//======================================================================
// CamSubStick2World
// FO: 0x0019EB10 | RVA: 0x0019F710 | VA: 0x0059F710 | address: VERIFIED
// 1.1.0 FO: 0x0019EBF0 | RVA: 0x0019F7F0 | VA: 0x0059F7F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl CamSubStick2World(CAMERA *pCam, JOY *pJoy, Vec *pVec)
{
  int v3; // [esp+4h] [ebp-14h]
  Vec src; // [esp+8h] [ebp-10h] BYREF

  if ( WPadMode == 1 )
  {
    v3 = -pJoy->wpad_rightStick_Y_26D;
    src.x = (float)pJoy->wpad_rightStick_X_26C;
  }
  else
  {
    v3 = -pJoy->rightStick_Y_9;
    src.x = (float)pJoy->rightStick_X_8;
  }
  src.y = 0.0;
  src.z = (float)v3;
  PSMTXMultVecSR(pCam->mat_0, &src, pVec);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// CamSubStick2Model
// FO: 0x0019EBC0 | RVA: 0x0019F7C0 | VA: 0x0059F7C0 | address: VERIFIED
// 1.1.0 FO: 0x0019ECA0 | RVA: 0x0019F8A0 | VA: 0x0059F8A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl CamSubStick2Model(CAMERA *pCam, JOY *pJoy, Mtx *pMat, Vec *pVec)
{
  int v4; // [esp+8h] [ebp-50h]
  Vec tmp; // [esp+Ch] [ebp-4Ch] BYREF
  Vec v6; // [esp+18h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+24h] [ebp-34h] BYREF

  if ( WPadMode == 1 )
  {
    v4 = -pJoy->wpad_rightStick_Y_26D;
    v6.x = (float)pJoy->wpad_rightStick_X_26C;
  }
  else
  {
    v4 = -pJoy->rightStick_Y_9;
    v6.x = (float)pJoy->rightStick_X_8;
  }
  v6.y = 0.0;
  v6.z = (float)v4;
  PSMTXMultVecSR(pCam->mat_0, &v6, &tmp);
  PSMTXInverse((const float (*)[4])pMat, inv);
  PSMTXMultVecSR(inv, &tmp, pVec);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// CameraViewFrustumPtr
// FO: 0x0019EC90 | RVA: 0x0019F890 | VA: 0x0059F890 | address: VERIFIED
// 1.1.0 FO: 0x0019ED70 | RVA: 0x0019F970 | VA: 0x0059F970 | code: same
// called by: AddOtDirect, AddOtModelPosRadius, AddOtWorldPosRadius, EmFarDelete, EmFarDeleteNoWrap, R502_SelectAndDestroyEnemies, cEm26::move
//======================================================================
GEOM_HEXAHEDRON *__cdecl CameraViewFrustumPtr()
{
  return &View._box_27C;
}

//======================================================================
// CameraGetUpVec
// FO: 0x0019ECA0 | RVA: 0x0019F8A0 | VA: 0x0059F8A0 | address: VERIFIED
// 1.1.0 FO: 0x0019ED80 | RVA: 0x0019F980 | VA: 0x0059F980 | code: same
// called by: Esp0b_Trans, cEsp0b::move, cEsp1a::move
//======================================================================
void __cdecl CameraGetUpVec(CAMERA *pCam, Vec *up)
{
  *up = pCam->Up_C4;
}

//======================================================================
// CameraGetLookVec
// FO: 0x0019ECD0 | RVA: 0x0019F8D0 | VA: 0x0059F8D0 | address: VERIFIED
// 1.1.0 FO: 0x0019EDB0 | RVA: 0x0019F9B0 | VA: 0x0059F9B0 | code: same
// called by: CameraGetYawXZ, shadowModelTrans
//======================================================================
void __cdecl CameraGetLookVec(CAMERA *pCam, Vec *look)
{
  *look = pCam->Look_D0;
}

//======================================================================
// CameraGetLookVecInverse
// FO: 0x0019ED00 | RVA: 0x0019F900 | VA: 0x0059F900 | address: VERIFIED
// 1.1.0 FO: 0x0019EDE0 | RVA: 0x0019F9E0 | VA: 0x0059F9E0 | code: same
// called by: AddOtModelPosRadius, AddOtWorldPos, AddOtWorldPosRadius
//======================================================================
void __cdecl CameraGetLookVecInverse(CAMERA *pCam, Vec *look_inv)
{
  look_inv->x = -pCam->Look_D0.x;
  look_inv->y = -pCam->Look_D0.y;
  look_inv->z = -pCam->Look_D0.z;
}

//======================================================================
// CameraGetRightVec
// FO: 0x0019ED40 | RVA: 0x0019F940 | VA: 0x0059F940 | address: VERIFIED
// 1.1.0 FO: 0x0019EE20 | RVA: 0x0019FA20 | VA: 0x0059FA20 | code: same
// called by: nobody found
//======================================================================
void __cdecl CameraGetRightVec(CAMERA *pCam, Vec *right)
{
  *right = pCam->Right_DC;
}

//======================================================================
// CameraGetForwardVec
// FO: 0x0019ED70 | RVA: 0x0019F970 | VA: 0x0059F970 | address: VERIFIED
// 1.1.0 FO: 0x0019EE50 | RVA: 0x0019FA50 | VA: 0x0059FA50 | code: same
// called by: nobody found
//======================================================================
void __cdecl CameraGetForwardVec(CAMERA *pCam, Vec *forward)
{
  PSVECScale(&pCam->Look_D0, forward, -1.0);
}

//======================================================================
// CamPos2ScrnVec
// FO: 0x0019EDA0 | RVA: 0x0019F9A0 | VA: 0x0059F9A0 | address: VERIFIED
// 1.1.0 FO: 0x0019EE80 | RVA: 0x0019FA80 | VA: 0x0059FA80 | code: same
// called by: Get3DPosFrom2D, GetPlWepWiiSightPos, GetPlWepWiiSightPosLand, cObjWep::getMarkerPos, plboatSpearThrow
//======================================================================
void __cdecl CamPos2ScrnVec(float sX, float sY, Vec *vec)
{
  float v4; // [esp+8h] [ebp-4h]
  float sXa; // [esp+14h] [ebp+8h]
  float sXb; // [esp+14h] [ebp+8h]
  float sXc; // [esp+14h] [ebp+8h]
  float veca; // [esp+1Ch] [ebp+10h]

  v4 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5;
  vec->x = sX - Screen.width * 0.5;
  vec->y = (sY - 0.5 * Screen.height) * -1.0;
  vec->x = 640.0 / Screen.width * vec->x;
  vec->y = 480.0 / Screen.height * vec->y;
  sXa = v4 * 3.141592741012573 / 180.0;
  veca = cos(sXa);
  sXb = sin(sXa);
  sXc = veca * 240.0 / sXb;
  vec->z = sXc * -1.0;
  PSMTXMultVecSR(pG->Camera_74.mat_0, vec, vec);
}

//======================================================================
// CameraGameInit
// FO: 0x0019EEA0 | RVA: 0x0019FAA0 | VA: 0x0059FAA0 | address: VERIFIED
// 1.1.0 FO: 0x0019EF80 | RVA: 0x0019FB80 | VA: 0x0059FB80 | code: same
// called by: systemRestartInit
//======================================================================
void __cdecl CameraGameInit()
{
  Vec campos; // [esp+8h] [ebp-1Ch] BYREF
  Vec target; // [esp+14h] [ebp-10h] BYREF

  target.x = 0.0;
  target.y = 0.0;
  target.z = 0.0;
  campos.x = 0.0;
  campos.y = 1000.0;
  campos.z = 2000.0;
  CameraSetWithRoll(&pG->Camera_74, &campos, &target, 0.0, 50.0);
  CameraSetOrientationRoll(&pG->Camera_74);
  ProjType = 1;
}

