// game/trans_ot.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x002EC5F0 .. 0x006FDAC0

#include "bio4.h"

// ---- Globals used only by this file ----
uint16_t Ot_max_tbl[46] = // EXE VA 0x00C12240 (1.1.0: 0x00C15A20) VERIFIED
{
  10u,
  0u,
  10u,
  0u,
  10u,
  0u,
  10u,
  0u,
  10u,
  0u,
  10u,
  0u,
  10u,
  0u,
  10u,
  0u,
  3u,
  0u,
  4u,
  0u,
  3u,
  0u,
  6u,
  0u,
  8u,
  0u,
  128u,
  0u,
  3u,
  0u,
  3u,
  0u,
  5u,
  0u,
  1024u,
  0u,
  10u,
  0u,
  10u,
  0u,
  3u,
  0u,
  3u,
  0u,
  1u,
  0u
};
float OT_MUL = 0.050000001; // weak | EXE VA 0x00C1229C (1.1.0: 0x00C15A7C) VERIFIED
float flt_815A84 = 1.5707964; // weak | EXE VA 0x00C122A4 (1.1.0: 0x00C15A84) VERIFIED
char aXxxTpl[] = "xxx.tpl"; // idb | EXE VA 0x00C12318 (1.1.0: 0x00C15AF8) LIKELY
int g_NowExecOtType; // weak | EXE VA 0x00C6ABF0 (1.1.0: 0x00C6E470) VERIFIED
OT_MIRROR_WK_mb g_OtMirrirWk[2]; // EXE VA 0x00C6ABF4 (1.1.0: 0x00C6E474) LIKELY
_UNKNOWN unk_86E4AC; // weak | EXE VA 0x00C6AC2C (1.1.0: 0x00C6E4AC) VERIFIED
OT_WORK_ENTRY_mb g_OtWork[23]; // EXE VA 0x00C6AC30 (1.1.0: 0x00C6E4B0) WEAK
float flt_86E568; // weak | EXE VA 0x00C6ACE8 (1.1.0: 0x00C6E568) VERIFIED
uint32_t maddr; // idb | EXE VA 0x00C6AD20 (1.1.0: 0x00C6E5A0) LIKELY
int dword_86E5A4; // weak | EXE VA 0x00C6AD24 (1.1.0: 0x00C6E5A4) VERIFIED

//======================================================================
// clearOtWork
// FO: 0x002EC5F0 | RVA: 0x002ED1F0 | VA: 0x006ED1F0 | address: VERIFIED
// 1.1.0 FO: 0x002ECF50 | RVA: 0x002EDB50 | VA: 0x006EDB50 | code: same
// called by: nobody found
//======================================================================
uint32_t *clearOtWork(tagOT_WORK *a1)
{
  uint32_t *v1;
  uint32_t *result;

  a1->unk_6 = 0;
  g_NowExecOtType = 0x17;
  v1 = (char *)a1->end_ptr_0 + 0x10 * a1->num_items - 0x10;
  do
  {
    result = v1;
    v1 -= 4;
    *result = 0;
    result[2] = v1;
  }
  while ( result > a1->end_ptr_0 );
  result[2] = 0;
  return result;
}

//======================================================================
// MakeOtData
// FO: 0x002EC640 | RVA: 0x002ED240 | VA: 0x006ED240 | address: VERIFIED
// 1.1.0 FO: 0x002ECFA0 | RVA: 0x002EDBA0 | VA: 0x006EDBA0 | code: same
// called by: nobody found
//======================================================================
uint8_t *MakeOtData(int a1)
{
  uint8_t *result;

  result = GetPrimBuff(0x14);
  if ( !result )
    return 0;
  *((uint32_t *)result + 4) = a1;
  return result;
}

//======================================================================
// AddOtWorldPos
// FO: 0x002EC670 | RVA: 0x002ED270 | VA: 0x006ED270 | address: VERIFIED
// 1.1.0 FO: 0x002ECFD0 | RVA: 0x002EDBD0 | VA: 0x006EDBD0 | code: same
// called by: Esp0a_Trans, EspTrans
//======================================================================
uint32_t AddOtWorldPos(void *data, OT_FUNC *func, Vec *renderPosition, uint16_t a4, float renderRadius)
{
  CAMERA *p_Camera;
  uint8_t *PrimBuff;
  double pSVECDotProductRet;
  uint32_t v8;
  OT_WORK *p_ptr;
  float v11;
  Vec a;
  Vec b;

  p_Camera = &pG->Camera_74;
  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((uint32_t *)PrimBuff + 4) = data;
  pSVECDotProductRet = 0.0;
  if ( 0.0 != renderRadius )
  {
    CameraGetLookVecInverse(p_Camera, &a);
    b.x = renderPosition->x - p_Camera->CamPoint_A4.Campos_0.x;
    b.y = renderPosition->y - p_Camera->CamPoint_A4.Campos_0.y;
    b.z = renderPosition->z - p_Camera->CamPoint_A4.Campos_0.z;
    pSVECDotProductRet = PSVECDotProduct(&a, &b);
  }
  v11 = pSVECDotProductRet;
  if ( renderRadius > (double)v11 )
    return 0xFFFF;
  v8 = (uint16_t)(int)(v11 * OT_MUL);
  if ( v8 >= g_OtWork[0x11].otCount_4 )
    v8 = g_OtWork[0x11].otCount_4 - 1;
  p_ptr = &g_OtWork[0x11].ptr_0[v8];
  *(uint32_t *)PrimBuff = data;
  *((uint32_t *)PrimBuff + 1) = func;
  *((uint32_t *)PrimBuff + 2) = p_ptr->prev_8;
  *((uint16_t *)PrimBuff + 6) = a4;
  p_ptr->prev_8 = (OT_WORK *)PrimBuff;
  return v8;
}

//======================================================================
// AddOtWorldPosRadius
// FO: 0x002EC810 | RVA: 0x002ED410 | VA: 0x006ED410 | address: VERIFIED
// 1.1.0 FO: 0x002ED170 | RVA: 0x002EDD70 | VA: 0x006EDD70 | code: same
// called by: EspTrans, ModelTrans
//======================================================================
uint32_t AddOtWorldPosRadius(void *data, OT_FUNC *func, Vec *renderPosition, float a4, uint16_t a5, float a6)
{
  uint8_t *PrimBuff;
  CAMERA *p_Camera;
  GEOM_HEXAHEDRON *cameraViewFrustumPtrRet;
  float y;
  float x;
  uint32_t result;
  OT_WORK *p_ptr;
  float v13;
  Vec a;
  GEOM_SPHERE pSphere;
  Vec vec2;

  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((uint32_t *)PrimBuff + 4) = data;
  p_Camera = &pG->Camera_74;
  cameraViewFrustumPtrRet = CameraViewFrustumPtr();
  y = renderPosition->y;
  pSphere.radius = a4;
  x = renderPosition->x;
  pSphere.pos.pos.y = y;
  pSphere.pos.pos.x = x;
  pSphere.pos.pos.z = renderPosition->z;
  if ( !collision_sphere_hexahedron(&pSphere, cameraViewFrustumPtrRet) )
    return 0xFFFF;
  CameraGetLookVecInverse(p_Camera, &a);
  vec2.x = renderPosition->x - p_Camera->CamPoint_A4.Campos_0.x;
  vec2.y = renderPosition->y - p_Camera->CamPoint_A4.Campos_0.y;
  vec2.z = renderPosition->z - p_Camera->CamPoint_A4.Campos_0.z;
  v13 = PSVECDotProduct(&a, &vec2);
  if ( a6 > v13 + a4 )
  {
    if ( 0.0 == a6 )
    {
      v13 = a6;
      goto LABEL_8;
    }
    return 0xFFFF;
  }
LABEL_8:
  result = (uint16_t)(int)(OT_MUL * v13);
  if ( result >= g_OtWork[0x11].otCount_4 )
    result = g_OtWork[0x11].otCount_4 - 1;
  p_ptr = &g_OtWork[0x11].ptr_0[result];
  *(uint32_t *)PrimBuff = data;
  *((uint32_t *)PrimBuff + 1) = func;
  *((uint32_t *)PrimBuff + 2) = p_ptr->prev_8;
  *((uint16_t *)PrimBuff + 6) = a5;
  p_ptr->prev_8 = (OT_WORK *)PrimBuff;
  return result;
}

//======================================================================
// AddOtModelPosRadius
// FO: 0x002EC9E0 | RVA: 0x002ED5E0 | VA: 0x006ED5E0 | address: VERIFIED
// 1.1.0 FO: 0x002ED340 | RVA: 0x002EDF40 | VA: 0x006EDF40 | code: same
// called by: ModelTrans
//======================================================================
uint32_t AddOtModelPosRadius(
        void *data,
        OT_FUNC *func,
        Vec *renderPosition,
        float a4,
        uint16_t a5,
        float a6)
{
  uint8_t *PrimBuff;
  CAMERA *p_Camera;
  GEOM_HEXAHEDRON *cameraViewFrustumPtrRet;
  float y;
  float x;
  uint32_t result;
  OT_WORK *p_ptr;
  float v13;
  Vec a;
  GEOM_SPHERE pSphere;
  Vec vec2;

  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((uint32_t *)PrimBuff + 4) = data;
  p_Camera = &pG->Camera_74;
  cameraViewFrustumPtrRet = CameraViewFrustumPtr();
  y = renderPosition->y;
  pSphere.radius = a4;
  x = renderPosition->x;
  pSphere.pos.pos.y = y;
  pSphere.pos.pos.x = x;
  pSphere.pos.pos.z = renderPosition->z;
  if ( !collision_sphere_hexahedron(&pSphere, cameraViewFrustumPtrRet) )
    return 0xFFFF;
  CameraGetLookVecInverse(p_Camera, &a);
  vec2.x = renderPosition->x - p_Camera->CamPoint_A4.Campos_0.x;
  vec2.y = renderPosition->y - p_Camera->CamPoint_A4.Campos_0.y;
  vec2.z = renderPosition->z - p_Camera->CamPoint_A4.Campos_0.z;
  v13 = PSVECDotProduct(&a, &vec2);
  if ( a6 > v13 + a4 )
  {
    if ( 0.0 == a6 )
    {
      v13 = a6;
      goto LABEL_8;
    }
    return 0xFFFF;
  }
LABEL_8:
  result = (uint16_t)(int)(v13 * 0.009999999776482582);
  if ( result >= g_OtWork[0xD].otCount_4 )
    result = g_OtWork[0xD].otCount_4 - 1;
  p_ptr = &g_OtWork[0xD].ptr_0[result];
  *(uint32_t *)PrimBuff = data;
  *((uint32_t *)PrimBuff + 1) = func;
  *((uint32_t *)PrimBuff + 2) = p_ptr->prev_8;
  *((uint16_t *)PrimBuff + 6) = a5;
  p_ptr->prev_8 = (OT_WORK *)PrimBuff;
  return result;
}

//======================================================================
// AddOtDirect
// FO: 0x002ECBB0 | RVA: 0x002ED7B0 | VA: 0x006ED7B0 | address: VERIFIED
// 1.1.0 FO: 0x002ED510 | RVA: 0x002EE110 | VA: 0x006EE110 | code: same
// called by: AddOrderTableEntry, AddOtDirectWrapper, ClothDraw, EspAddOtAfterRender, EspTrans, Espgen42_Trans, Espgen43_Trans, Espgen45_Trans (+41 more)
//======================================================================
uint16_t AddOtDirect(
        OT_TYPE type,
        void *data,
        OT_FUNC *func,
        uint16_t no,
        uint16_t a5,
        float renderRadius,
        Vec *renderPosition)
{
  uint16_t v7;
  GEOM_HEXAHEDRON *cameraViewFrustumPtrRet;
  float y;
  float x;
  OT_WORK_ENTRY_mb *otWorkEntry;
  uint8_t *PrimBuff;
  uint16_t otCount;
  int p_ptr;
  GEOM_SPHERE pSphere;

  v7 = no;
  if ( 0.0 != renderRadius )
  {
    if ( renderPosition )
    {
      cameraViewFrustumPtrRet = CameraViewFrustumPtr();
      y = renderPosition->y;
      pSphere.radius = renderRadius;
      x = renderPosition->x;
      pSphere.pos.pos.y = y;
      pSphere.pos.pos.x = x;
      pSphere.pos.pos.z = renderPosition->z;
      if ( !collision_sphere_hexahedron(&pSphere, cameraViewFrustumPtrRet) )
        return 0xFFFF;
    }
  }
  otWorkEntry = &g_OtWork[type];
  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((uint32_t *)PrimBuff + 4) = data;
  otCount = otWorkEntry->otCount_4;
  if ( no >= otCount )
    v7 = otCount - 1;
  p_ptr = (int)&otWorkEntry->ptr_0[v7];
  *(uint32_t *)PrimBuff = data;
  *((uint32_t *)PrimBuff + 1) = func;
  *((uint32_t *)PrimBuff + 2) = *(uint32_t *)(p_ptr + 8);
  *((uint16_t *)PrimBuff + 6) = a5;
  *(uint32_t *)(p_ptr + 8) = PrimBuff;
  return v7;
}

//======================================================================
// ExecOt
// FO: 0x002ECCC0 | RVA: 0x002ED8C0 | VA: 0x006ED8C0 | address: VERIFIED
// 1.1.0 FO: 0x002ED620 | RVA: 0x002EE220 | VA: 0x006EE220 | code: same
// called by: Render, Render_done, after_render_proc
//======================================================================
int ExecOt(int a1)
{
  OT_WORK *ot;
  int v2;
  uint16_t *p_prevKind;

  ot = &g_OtWork[a1].ptr_0[g_OtWork[a1].otCount_4 - 1];
  v2 = 0;
  p_prevKind = &g_OtWork[a1].prevKind_6;
  *p_prevKind = 0;
  for ( g_NowExecOtType = a1; ot; ot = ot->prev_8 )
  {
    if ( ot->end_ptr_0 )
    {
      (*(void (__cdecl **)(void *))&ot->num_items)(ot->end_ptr_0);
      *p_prevKind = ot->unk_C;
      ++v2;
    }
  }
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  g_NowExecOtType = 0x17;
  return v2;
}

//======================================================================
// OtGetPrevKind
// FO: 0x002ECD60 | RVA: 0x002ED960 | VA: 0x006ED960 | address: VERIFIED
// 1.1.0 FO: 0x002ED6C0 | RVA: 0x002EE2C0 | VA: 0x006EE2C0 | code: same
// called by: EspCommonTrans
//======================================================================
int OtGetPrevKind()
{
  if ( g_NowExecOtType == 0x17 )
    return 0;
  else
    return g_OtWork[g_NowExecOtType].prevKind_6;
}

//======================================================================
// CrearOtMirrorWork
// FO: 0x002ECD80 | RVA: 0x002ED980 | VA: 0x006ED980 | address: VERIFIED
// 1.1.0 FO: 0x002ED6E0 | RVA: 0x002EE2E0 | VA: 0x006EE2E0 | code: same
// called by: nobody found
//======================================================================
void CrearOtMirrorWork()
{
  OT_MIRROR_WK_mb *otMirrorWk;

  otMirrorWk = g_OtMirrirWk;
  do
    bzero(otMirrorWk++, 0x1Cu);
  while ( (int)otMirrorWk < (int)&unk_86E4AC );
}

//======================================================================
// SetOtMirrorWork
// FO: 0x002ECDB0 | RVA: 0x002ED9B0 | VA: 0x006ED9B0 | address: VERIFIED
// 1.1.0 FO: 0x002ED710 | RVA: 0x002EE310 | VA: 0x006EE310 | code: same
// called by: nobody found
//======================================================================
void SetOtMirrorWork(uint32_t no, Vec *vec2, Vec *vec3)
{
  uint32_t no2;

  if ( no < 2 )
  {
    no2 = no;
    g_OtMirrirWk[no2].field_0 = 1;
    g_OtMirrirWk[no2].field_4.x = vec2->x;
    g_OtMirrirWk[no2].field_4.y = vec2->y;
    g_OtMirrirWk[no2].field_4.z = vec2->z;
    g_OtMirrirWk[no2].field_10.x = vec3->x;
    g_OtMirrirWk[no2].field_10.y = vec3->y;
    g_OtMirrirWk[no2].field_10.z = vec3->z;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetOtMirrorWork() : invalid no[%d] MAX=%d", no, 2);
  }
}

//======================================================================
// DeleteOtData
// FO: 0x002ECE50 | RVA: 0x002EDA50 | VA: 0x006EDA50 | address: VERIFIED
// 1.1.0 FO: 0x002ED7B0 | RVA: 0x002EE3B0 | VA: 0x006EE3B0 | code: same
// called by: ModelTrans
//======================================================================
void DeleteOtData(OT_TYPE ot_type, uint16_t no)
{
  int otCount;

  if ( ot_type < OT_TYPE_MAX )
  {
    otCount = g_OtWork[ot_type].otCount_4;
    if ( no < (uint16_t)otCount )
      g_OtWork[ot_type].ptr_0[no].prev_8 = g_OtWork[ot_type].ptr_0[no].prev_8->prev_8;
    else
      cLog::err_nullsubver(0, 0, "DeleteOtData() : invalid no[%d] MAX=%d", no, otCount);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "DeleteOtData() : invalid ot_type[%d] MAX=%d", ot_type, 0x17);
  }
}

//======================================================================
// ClearOt
// FO: 0x002ECEE0 | RVA: 0x002EDAE0 | VA: 0x006EDAE0 | address: VERIFIED
// 1.1.0 FO: 0x002ED840 | RVA: 0x002EE440 | VA: 0x006EE440 | code: same
// called by: WinMain, gameDoordemo
//======================================================================
void ClearOt()
{
  OT_WORK_ENTRY_mb *otWorkEntry;
  int v1;
  int otCount;
  OT_WORK *ptr;
  OT_WORK *ot;
  OT_WORK *ot2;
  OT_MIRROR_WK_mb *otMirrorWk;

  otWorkEntry = g_OtWork;
  v1 = 0x17;
  do
  {
    otCount = otWorkEntry->otCount_4;
    otWorkEntry->prevKind_6 = 0;
    ptr = otWorkEntry->ptr_0;
    g_NowExecOtType = 0x17;
    ot = &ptr[otCount - 1];
    do
    {
      ot2 = ot;
      ot += -1u;
      ot2->end_ptr_0 = 0;
      ot2->prev_8 = ot;
    }
    while ( ot2 > otWorkEntry->ptr_0 );
    ++otWorkEntry;
    --v1;
    ot2->prev_8 = 0;
  }
  while ( v1 );
  otMirrorWk = g_OtMirrirWk;
  do
    bzero(otMirrorWk++, 0x1Cu);
  while ( (int)otMirrorWk < (int)&unk_86E4AC );
}

//======================================================================
// InitOt
// FO: 0x002ECF70 | RVA: 0x002EDB70 | VA: 0x006EDB70 | address: VERIFIED
// 1.1.0 FO: 0x002ED8D0 | RVA: 0x002EE4D0 | VA: 0x006EE4D0 | code: same
// called by: systemRestartInit, systemStartInit
//======================================================================
void InitOt()
{
  uint16_t *p_prevKind;
  uint32_t i;
  int otMax;
  OT_WORK_ENTRY_mb *otWorkEntry;
  int v4;
  int otCount;
  OT_WORK *ptr;
  int v7;
  OT_WORK *ot;
  OT_MIRROR_WK_mb *otMirrorWk;

  p_prevKind = &g_OtWork[0].prevKind_6;
  for ( i = 0; i < 0x2E; i += 2 )
  {
    otMax = Ot_max_tbl[i];
    p_prevKind[-1] = otMax;
    *(uint32_t *)(p_prevKind + 0xFFFFFFFD) = mem_alloc(0x10 * otMax, 0, 0, 1, 0xDu);
    *p_prevKind = 0;
    p_prevKind += 4;
  }
  otWorkEntry = g_OtWork;
  v4 = 0x17;
  do
  {
    otCount = otWorkEntry->otCount_4;
    otWorkEntry->prevKind_6 = 0;
    ptr = otWorkEntry->ptr_0;
    g_NowExecOtType = 0x17;
    v7 = (int)&ptr[otCount - 1];
    do
    {
      ot = (OT_WORK *)v7;
      v7 -= 0x10;
      ot->end_ptr_0 = 0;
      ot->prev_8 = (OT_WORK *)v7;
    }
    while ( ot > otWorkEntry->ptr_0 );
    ++otWorkEntry;
    --v4;
    ot->prev_8 = 0;
  }
  while ( v4 );
  otMirrorWk = g_OtMirrirWk;
  do
    bzero(otMirrorWk++, 0x1Cu);
  while ( (int)otMirrorWk < (int)&unk_86E4AC );
}

//======================================================================
// tvModePC_Startup_maybe
// FO: 0x002ED080 | RVA: 0x002EDC80 | VA: 0x006EDC80 | address: VERIFIED
// 1.1.0 FO: 0x002ED9E0 | RVA: 0x002EE5E0 | VA: 0x006EE5E0 | code: same
// called by: nobody found
//======================================================================
void tvModePC_Startup_maybe(uint32_t mram_size)
{
  uint32_t mram_size2;
  char v2;
  float *v3;
  float *v4;
  int dvdReadNRet;
  float *v6;

  if ( (dword_86E5A4 & 1) == 0 )
  {
    dword_86E5A4 |= 1u;
    maddr = MEM_SWAP_ADDR;
  }
  mram_size2 = mram_size;
  v2 = *(uint8_t *)(mram_size + 1);
  if ( v2 == 0xA || v2 == 0x14 )
    ++maddr;
  if ( !pRK->reset_flag_10 )
  {
    switch ( v2 )
    {
      case 0:
        SetSystemVcnt(1);
        ScreenReSize(0x200, 0x1C0);
        *(uint8_t *)(mram_size2 + 1) = 0x14;
        return;
      case 1:
        v3 = (float *)(mram_size + 4);
        *(float *)(mram_size + 4) = *(float *)(mram_size + 4) - pG->deltaTime_70;
        if ( FixedFrame::operator<(v3, 0x30C) && GetPadButtonsOn() )
          *(float *)(mram_size2 + 4) = 0.0;
        if ( FixedFrame::operator<=((float *)(mram_size2 + 4), 0) )
        {
          ++*(uint8_t *)(mram_size2 + 1);
          *(float *)(mram_size2 + 4) = 30.0;
          *(float *)(mram_size2 + 4) = 1.0 - pG->deltaTime_70 + 30.0;
          j_j_FadeSet(0, 0x1Eu, 0);
        }
        goto LABEL_14;
      case 2:
        v4 = (float *)(mram_size + 4);
        *(float *)(mram_size + 4) = *(float *)(mram_size + 4) - pG->deltaTime_70;
        if ( !FixedFrame::operator<=(v4, 0) )
          goto LABEL_14;
        if ( GetConstantOne() )
LABEL_29:
          *(uint8_t *)(mram_size2 + 1) = 0x1E;
        else
          *(uint8_t *)(mram_size2 + 1) = 0xA;
        return;
      case 0xA:
        setLangExt3(aXxxTpl);
        dvdReadNRet = DvdReadN("iww/wpad_xxx.tpl", maddr, 0, 0, 0, 0x11u);
        cDvd::ReadCheck(&Dvd, dvdReadNRet, &mram_size, 0, 0);
        switch ( aXxxTpl[1] )
        {
          case 'e':
            __GXLoadImagePack(0x4B000003, 0);
            break;
          case 'n':
            __GXLoadImagePack(0x4B000001, 0);
            break;
          case 'p':
            __GXLoadImagePack(0x4B000000, 0);
            break;
          case 'r':
            __GXLoadImagePack(0x4B000002, 0);
            break;
          case 's':
            __GXLoadImagePack(0x4B000005, 0);
            break;
          case 't':
            __GXLoadImagePack(0x4B000004, 0);
            break;
          default:
            break;
        }
        FadeSet_0(0, 0x1Eu, 0);
        ++*(uint8_t *)(mram_size2 + 1);
        goto LABEL_14;
      case 0xB:
        if ( GetConstantOne() )
        {
          ++*(uint8_t *)(mram_size2 + 1);
          *(float *)(mram_size2 + 4) = 30.0;
          *(float *)(mram_size2 + 4) = 1.0 - pG->deltaTime_70 + 30.0;
          j_j_FadeSet(0, 0x1Eu, 0);
        }
        goto LABEL_14;
      case 0xC:
        v6 = (float *)(mram_size + 4);
        *(float *)(mram_size + 4) = *(float *)(mram_size + 4) - pG->deltaTime_70;
        if ( FixedFrame::operator<=(v6, 0) )
          goto LABEL_29;
LABEL_14:
        DrawTpl(maddr, 0, 0x38, 0x200, 0x150);
        return;
      default:
        *(uint8_t *)(mram_size + 1) = 0;
        SetSystemVcnt(2);
        systemVISetBlack(1);
        break;
    }
  }
  ScreenReSize(0x280, 0x1C0);
  systemVISetBlack(0);
  *(uint8_t *)(mram_size2 + 2) = 0;
  GXCommandQueue_SetParameter(0x4Bu);
  GXCommandQueue_SetParameter(0x47u);
  TaskExit();
}

//======================================================================
// GetTvModeStatus
// FO: 0x002ED440 | RVA: 0x002EE040 | VA: 0x006EE040 | address: VERIFIED
// 1.1.0 FO: 0x002EDDA0 | RVA: 0x002EE9A0 | VA: 0x006EE9A0 | code: same
// called by: titleWait
//======================================================================
int GetTvModeStatus()
{
  return *(uint8_t *)(pTv + 2);
}

//======================================================================
// dynInit_flt_86E568_plusPi_6FE6C0
// FO: 0x006FDAC0 | RVA: 0x006FE6C0 | VA: 0x00AFE6C0 | address: VERIFIED
// 1.1.0 FO: 0x006FEE10 | RVA: 0x006FFA10 | VA: 0x00AFFA10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86E568_plusPi_6FE6C0()
{
  flt_86E568 = flt_815A84 + 3.141592741012573;
}

