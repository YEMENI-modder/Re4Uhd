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
_DWORD *__cdecl clearOtWork(tagOT_WORK *a1)
{
  _DWORD *v1; // ecx
  _DWORD *result; // eax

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
// 86E470: using guessed type int g_NowExecOtType;

//======================================================================
// MakeOtData
// FO: 0x002EC640 | RVA: 0x002ED240 | VA: 0x006ED240 | address: VERIFIED
// 1.1.0 FO: 0x002ECFA0 | RVA: 0x002EDBA0 | VA: 0x006EDBA0 | code: same
// called by: nobody found
//======================================================================
uint8_t *__cdecl MakeOtData(int a1)
{
  uint8_t *result; // eax

  result = GetPrimBuff(0x14);
  if ( !result )
    return 0;
  *((_DWORD *)result + 4) = a1;
  return result;
}

//======================================================================
// AddOtWorldPos
// FO: 0x002EC670 | RVA: 0x002ED270 | VA: 0x006ED270 | address: VERIFIED
// 1.1.0 FO: 0x002ECFD0 | RVA: 0x002EDBD0 | VA: 0x006EDBD0 | code: same
// called by: Esp0a_Trans, EspTrans
//======================================================================
uint32_t __cdecl AddOtWorldPos(void *data, OT_FUNC *func, Vec *renderPosition, uint16_t a4, float renderRadius)
{
  CAMERA *p_Camera_74; // edi
  uint8_t *PrimBuff; // esi
  double v7; // st7
  uint32_t v8; // ecx
  OT_WORK *v9; // eax
  float v11; // [esp+Ch] [ebp-24h]
  Vec a; // [esp+14h] [ebp-1Ch] BYREF
  Vec b; // [esp+20h] [ebp-10h] BYREF

  p_Camera_74 = &pG->Camera_74;
  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((_DWORD *)PrimBuff + 4) = data;
  v7 = 0.0;
  if ( 0.0 != renderRadius )
  {
    CameraGetLookVecInverse(p_Camera_74, &a);
    b.x = renderPosition->x - p_Camera_74->CamPoint_A4.Campos_0.x;
    b.y = renderPosition->y - p_Camera_74->CamPoint_A4.Campos_0.y;
    b.z = renderPosition->z - p_Camera_74->CamPoint_A4.Campos_0.z;
    v7 = PSVECDotProduct(&a, &b);
  }
  v11 = v7;
  if ( renderRadius > (double)v11 )
    return 0xFFFF;
  v8 = (unsigned __int16)(int)(v11 * OT_MUL);
  if ( v8 >= g_OtWork[0x11].otCount_4 )
    v8 = g_OtWork[0x11].otCount_4 - 1;
  v9 = &g_OtWork[0x11].ptr_0[v8];
  *(_DWORD *)PrimBuff = data;
  *((_DWORD *)PrimBuff + 1) = func;
  *((_DWORD *)PrimBuff + 2) = v9->prev_8;
  *((_WORD *)PrimBuff + 6) = a4;
  v9->prev_8 = (OT_WORK *)PrimBuff;
  return v8;
}
// 815A7C: using guessed type float OT_MUL;

//======================================================================
// AddOtWorldPosRadius
// FO: 0x002EC810 | RVA: 0x002ED410 | VA: 0x006ED410 | address: VERIFIED
// 1.1.0 FO: 0x002ED170 | RVA: 0x002EDD70 | VA: 0x006EDD70 | code: same
// called by: EspTrans, ModelTrans
//======================================================================
uint32_t __cdecl AddOtWorldPosRadius(void *data, OT_FUNC *func, Vec *renderPosition, float a4, uint16_t a5, float a6)
{
  uint8_t *PrimBuff; // esi
  CAMERA *p_Camera_74; // ebx
  GEOM_HEXAHEDRON *v8; // eax
  float y; // edx
  float x; // ecx
  uint32_t result; // eax
  OT_WORK *v12; // ecx
  float v13; // [esp+Ch] [ebp-30h]
  Vec a; // [esp+10h] [ebp-2Ch] BYREF
  GEOM_SPHERE pSphere; // [esp+1Ch] [ebp-20h] BYREF
  Vec v16; // [esp+2Ch] [ebp-10h] BYREF

  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((_DWORD *)PrimBuff + 4) = data;
  p_Camera_74 = &pG->Camera_74;
  v8 = CameraViewFrustumPtr();
  y = renderPosition->y;
  pSphere.radius = a4;
  x = renderPosition->x;
  pSphere.pos.pos.y = y;
  pSphere.pos.pos.x = x;
  pSphere.pos.pos.z = renderPosition->z;
  if ( !collision_sphere_hexahedron(&pSphere, v8) )
    return 0xFFFF;
  CameraGetLookVecInverse(p_Camera_74, &a);
  v16.x = renderPosition->x - p_Camera_74->CamPoint_A4.Campos_0.x;
  v16.y = renderPosition->y - p_Camera_74->CamPoint_A4.Campos_0.y;
  v16.z = renderPosition->z - p_Camera_74->CamPoint_A4.Campos_0.z;
  v13 = PSVECDotProduct(&a, &v16);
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
  result = (unsigned __int16)(int)(OT_MUL * v13);
  if ( result >= g_OtWork[0x11].otCount_4 )
    result = g_OtWork[0x11].otCount_4 - 1;
  v12 = &g_OtWork[0x11].ptr_0[result];
  *(_DWORD *)PrimBuff = data;
  *((_DWORD *)PrimBuff + 1) = func;
  *((_DWORD *)PrimBuff + 2) = v12->prev_8;
  *((_WORD *)PrimBuff + 6) = a5;
  v12->prev_8 = (OT_WORK *)PrimBuff;
  return result;
}
// 815A7C: using guessed type float OT_MUL;

//======================================================================
// AddOtModelPosRadius
// FO: 0x002EC9E0 | RVA: 0x002ED5E0 | VA: 0x006ED5E0 | address: VERIFIED
// 1.1.0 FO: 0x002ED340 | RVA: 0x002EDF40 | VA: 0x006EDF40 | code: same
// called by: ModelTrans
//======================================================================
unsigned int __cdecl AddOtModelPosRadius(
        void *data,
        OT_FUNC *func,
        Vec *renderPosition,
        float a4,
        uint16_t a5,
        float a6)
{
  uint8_t *PrimBuff; // esi
  CAMERA *p_Camera_74; // ebx
  GEOM_HEXAHEDRON *v8; // eax
  float y; // edx
  float x; // ecx
  unsigned int result; // eax
  OT_WORK *v12; // ecx
  float v13; // [esp+Ch] [ebp-30h]
  Vec a; // [esp+10h] [ebp-2Ch] BYREF
  GEOM_SPHERE pSphere; // [esp+1Ch] [ebp-20h] BYREF
  Vec v16; // [esp+2Ch] [ebp-10h] BYREF

  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((_DWORD *)PrimBuff + 4) = data;
  p_Camera_74 = &pG->Camera_74;
  v8 = CameraViewFrustumPtr();
  y = renderPosition->y;
  pSphere.radius = a4;
  x = renderPosition->x;
  pSphere.pos.pos.y = y;
  pSphere.pos.pos.x = x;
  pSphere.pos.pos.z = renderPosition->z;
  if ( !collision_sphere_hexahedron(&pSphere, v8) )
    return 0xFFFF;
  CameraGetLookVecInverse(p_Camera_74, &a);
  v16.x = renderPosition->x - p_Camera_74->CamPoint_A4.Campos_0.x;
  v16.y = renderPosition->y - p_Camera_74->CamPoint_A4.Campos_0.y;
  v16.z = renderPosition->z - p_Camera_74->CamPoint_A4.Campos_0.z;
  v13 = PSVECDotProduct(&a, &v16);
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
  result = (unsigned __int16)(int)(v13 * 0.009999999776482582);
  if ( result >= g_OtWork[0xD].otCount_4 )
    result = g_OtWork[0xD].otCount_4 - 1;
  v12 = &g_OtWork[0xD].ptr_0[result];
  *(_DWORD *)PrimBuff = data;
  *((_DWORD *)PrimBuff + 1) = func;
  *((_DWORD *)PrimBuff + 2) = v12->prev_8;
  *((_WORD *)PrimBuff + 6) = a5;
  v12->prev_8 = (OT_WORK *)PrimBuff;
  return result;
}

//======================================================================
// AddOtDirect
// FO: 0x002ECBB0 | RVA: 0x002ED7B0 | VA: 0x006ED7B0 | address: VERIFIED
// 1.1.0 FO: 0x002ED510 | RVA: 0x002EE110 | VA: 0x006EE110 | code: same
// called by: AddOrderTableEntry, AddOtDirectWrapper, ClothDraw, EspAddOtAfterRender, EspTrans, Espgen42_Trans, Espgen43_Trans, Espgen45_Trans (+41 more)
//======================================================================
unsigned __int16 __cdecl AddOtDirect(
        OT_TYPE type,
        void *data,
        OT_FUNC *func,
        uint16_t no,
        uint16_t a5,
        float renderRadius,
        Vec *renderPosition)
{
  uint16_t v7; // di
  GEOM_HEXAHEDRON *v8; // eax
  float y; // edx
  float x; // ecx
  OT_WORK_ENTRY_mb *v12; // esi
  uint8_t *PrimBuff; // eax
  uint16_t otCount_4; // cx
  int v15; // ecx
  GEOM_SPHERE pSphere; // [esp+0h] [ebp-14h] BYREF

  v7 = no;
  if ( 0.0 != renderRadius )
  {
    if ( renderPosition )
    {
      v8 = CameraViewFrustumPtr();
      y = renderPosition->y;
      pSphere.radius = renderRadius;
      x = renderPosition->x;
      pSphere.pos.pos.y = y;
      pSphere.pos.pos.x = x;
      pSphere.pos.pos.z = renderPosition->z;
      if ( !collision_sphere_hexahedron(&pSphere, v8) )
        return 0xFFFF;
    }
  }
  v12 = &g_OtWork[type];
  PrimBuff = GetPrimBuff(0x14);
  if ( !PrimBuff )
    return 0xFFFF;
  *((_DWORD *)PrimBuff + 4) = data;
  otCount_4 = v12->otCount_4;
  if ( no >= otCount_4 )
    v7 = otCount_4 - 1;
  v15 = (int)&v12->ptr_0[v7];
  *(_DWORD *)PrimBuff = data;
  *((_DWORD *)PrimBuff + 1) = func;
  *((_DWORD *)PrimBuff + 2) = *(_DWORD *)(v15 + 8);
  *((_WORD *)PrimBuff + 6) = a5;
  *(_DWORD *)(v15 + 8) = PrimBuff;
  return v7;
}

//======================================================================
// ExecOt
// FO: 0x002ECCC0 | RVA: 0x002ED8C0 | VA: 0x006ED8C0 | address: VERIFIED
// 1.1.0 FO: 0x002ED620 | RVA: 0x002EE220 | VA: 0x006EE220 | code: same
// called by: Render, Render_done, after_render_proc
//======================================================================
int __cdecl ExecOt(int a1)
{
  OT_WORK *v1; // esi
  int v2; // ebx
  uint16_t *p_prevKind_6; // edi

  v1 = &g_OtWork[a1].ptr_0[g_OtWork[a1].otCount_4 - 1];
  v2 = 0;
  p_prevKind_6 = &g_OtWork[a1].prevKind_6;
  *p_prevKind_6 = 0;
  for ( g_NowExecOtType = a1; v1; v1 = v1->prev_8 )
  {
    if ( v1->end_ptr_0 )
    {
      (*(void (__cdecl **)(void *))&v1->num_items)(v1->end_ptr_0);
      *p_prevKind_6 = v1->unk_C;
      ++v2;
    }
  }
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  g_NowExecOtType = 0x17;
  return v2;
}
// 86E470: using guessed type int g_NowExecOtType;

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
// 86E470: using guessed type int g_NowExecOtType;

//======================================================================
// CrearOtMirrorWork
// FO: 0x002ECD80 | RVA: 0x002ED980 | VA: 0x006ED980 | address: VERIFIED
// 1.1.0 FO: 0x002ED6E0 | RVA: 0x002EE2E0 | VA: 0x006EE2E0 | code: same
// called by: nobody found
//======================================================================
void CrearOtMirrorWork()
{
  OT_MIRROR_WK_mb *v0; // esi

  v0 = g_OtMirrirWk;
  do
    bzero(v0++, 0x1Cu);
  while ( (int)v0 < (int)&unk_86E4AC );
}

//======================================================================
// SetOtMirrorWork
// FO: 0x002ECDB0 | RVA: 0x002ED9B0 | VA: 0x006ED9B0 | address: VERIFIED
// 1.1.0 FO: 0x002ED710 | RVA: 0x002EE310 | VA: 0x006EE310 | code: same
// called by: nobody found
//======================================================================
void __cdecl SetOtMirrorWork(uint32_t no, Vec *a2, Vec *a3)
{
  uint32_t v3; // eax

  if ( no < 2 )
  {
    v3 = no;
    g_OtMirrirWk[v3].field_0 = 1;
    g_OtMirrirWk[v3].field_4.x = a2->x;
    g_OtMirrirWk[v3].field_4.y = a2->y;
    g_OtMirrirWk[v3].field_4.z = a2->z;
    g_OtMirrirWk[v3].field_10.x = a3->x;
    g_OtMirrirWk[v3].field_10.y = a3->y;
    g_OtMirrirWk[v3].field_10.z = a3->z;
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
void __cdecl DeleteOtData(OT_TYPE ot_type, uint16_t no)
{
  int otCount_4; // eax

  if ( ot_type < OT_TYPE_MAX )
  {
    otCount_4 = g_OtWork[ot_type].otCount_4;
    if ( no < (unsigned __int16)otCount_4 )
      g_OtWork[ot_type].ptr_0[no].prev_8 = g_OtWork[ot_type].ptr_0[no].prev_8->prev_8;
    else
      cLog::err_nullsubver(0, 0, "DeleteOtData() : invalid no[%d] MAX=%d", no, otCount_4);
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
  OT_WORK_ENTRY_mb *v0; // edx
  int v1; // edi
  int otCount_4; // ecx
  OT_WORK *ptr_0; // eax
  OT_WORK *v4; // ecx
  OT_WORK *v5; // eax
  OT_MIRROR_WK_mb *v6; // esi

  v0 = g_OtWork;
  v1 = 0x17;
  do
  {
    otCount_4 = v0->otCount_4;
    v0->prevKind_6 = 0;
    ptr_0 = v0->ptr_0;
    g_NowExecOtType = 0x17;
    v4 = &ptr_0[otCount_4 - 1];
    do
    {
      v5 = v4;
      v4 += -1u;
      v5->end_ptr_0 = 0;
      v5->prev_8 = v4;
    }
    while ( v5 > v0->ptr_0 );
    ++v0;
    --v1;
    v5->prev_8 = 0;
  }
  while ( v1 );
  v6 = g_OtMirrirWk;
  do
    bzero(v6++, 0x1Cu);
  while ( (int)v6 < (int)&unk_86E4AC );
}
// 86E470: using guessed type int g_NowExecOtType;

//======================================================================
// InitOt
// FO: 0x002ECF70 | RVA: 0x002EDB70 | VA: 0x006EDB70 | address: VERIFIED
// 1.1.0 FO: 0x002ED8D0 | RVA: 0x002EE4D0 | VA: 0x006EE4D0 | code: same
// called by: systemRestartInit, systemStartInit
//======================================================================
void InitOt()
{
  uint16_t *p_prevKind_6; // esi
  unsigned int i; // edi
  int v2; // eax
  OT_WORK_ENTRY_mb *v3; // edx
  int v4; // esi
  int otCount_4; // ecx
  OT_WORK *ptr_0; // eax
  int v7; // ecx
  OT_WORK *v8; // eax
  OT_MIRROR_WK_mb *v9; // esi

  p_prevKind_6 = &g_OtWork[0].prevKind_6;
  for ( i = 0; i < 0x2E; i += 2 )
  {
    v2 = Ot_max_tbl[i];
    p_prevKind_6[0xFFFFFFFF] = v2;
    *(_DWORD *)(p_prevKind_6 + 0xFFFFFFFD) = mem_alloc(0x10 * v2, 0, 0, 1, 0xDu);
    *p_prevKind_6 = 0;
    p_prevKind_6 += 4;
  }
  v3 = g_OtWork;
  v4 = 0x17;
  do
  {
    otCount_4 = v3->otCount_4;
    v3->prevKind_6 = 0;
    ptr_0 = v3->ptr_0;
    g_NowExecOtType = 0x17;
    v7 = (int)&ptr_0[otCount_4 - 1];
    do
    {
      v8 = (OT_WORK *)v7;
      v7 -= 0x10;
      v8->end_ptr_0 = 0;
      v8->prev_8 = (OT_WORK *)v7;
    }
    while ( v8 > v3->ptr_0 );
    ++v3;
    --v4;
    v8->prev_8 = 0;
  }
  while ( v4 );
  v9 = g_OtMirrirWk;
  do
    bzero(v9++, 0x1Cu);
  while ( (int)v9 < (int)&unk_86E4AC );
}
// 86E470: using guessed type int g_NowExecOtType;

//======================================================================
// tvModePC_Startup_maybe
// FO: 0x002ED080 | RVA: 0x002EDC80 | VA: 0x006EDC80 | address: VERIFIED
// 1.1.0 FO: 0x002ED9E0 | RVA: 0x002EE5E0 | VA: 0x006EE5E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl tvModePC_Startup_maybe(uint32_t mram_size)
{
  uint32_t v1; // esi
  char v2; // al
  float *v3; // ecx
  float *v4; // ecx
  int v5; // eax
  float *v6; // ecx

  if ( (dword_86E5A4 & 1) == 0 )
  {
    dword_86E5A4 |= 1u;
    maddr = MEM_SWAP_ADDR;
  }
  v1 = mram_size;
  v2 = *(_BYTE *)(mram_size + 1);
  if ( v2 == 0xA || v2 == 0x14 )
    ++maddr;
  if ( !pRK->reset_flag_10 )
  {
    switch ( v2 )
    {
      case 0:
        SetSystemVcnt(1);
        ScreenReSize(0x200, 0x1C0);
        *(_BYTE *)(v1 + 1) = 0x14;
        return;
      case 1:
        v3 = (float *)(mram_size + 4);
        *(float *)(mram_size + 4) = *(float *)(mram_size + 4) - pG->deltaTime_70;
        if ( FixedFrame::operator<(v3, 0x30C) && GetPadButtonsOn() )
          *(float *)(v1 + 4) = 0.0;
        if ( FixedFrame::operator<=((float *)(v1 + 4), 0) )
        {
          ++*(_BYTE *)(v1 + 1);
          *(float *)(v1 + 4) = 30.0;
          *(float *)(v1 + 4) = 1.0 - pG->deltaTime_70 + 30.0;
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
          *(_BYTE *)(v1 + 1) = 0x1E;
        else
          *(_BYTE *)(v1 + 1) = 0xA;
        return;
      case 0xA:
        setLangExt3(aXxxTpl);
        v5 = DvdReadN("iww/wpad_xxx.tpl", maddr, 0, 0, 0, 0x11u);
        cDvd::ReadCheck(&Dvd, v5, &mram_size, 0, 0);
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
        ++*(_BYTE *)(v1 + 1);
        goto LABEL_14;
      case 0xB:
        if ( GetConstantOne() )
        {
          ++*(_BYTE *)(v1 + 1);
          *(float *)(v1 + 4) = 30.0;
          *(float *)(v1 + 4) = 1.0 - pG->deltaTime_70 + 30.0;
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
        *(_BYTE *)(mram_size + 1) = 0;
        SetSystemVcnt(2);
        systemVISetBlack(1);
        break;
    }
  }
  ScreenReSize(0x280, 0x1C0);
  systemVISetBlack(0);
  *(_BYTE *)(v1 + 2) = 0;
  GXCommandQueue_SetParameter(0x4Bu);
  GXCommandQueue_SetParameter(0x47u);
  TaskExit();
}
// 86E5A4: using guessed type int dword_86E5A4;

//======================================================================
// GetTvModeStatus
// FO: 0x002ED440 | RVA: 0x002EE040 | VA: 0x006EE040 | address: VERIFIED
// 1.1.0 FO: 0x002EDDA0 | RVA: 0x002EE9A0 | VA: 0x006EE9A0 | code: same
// called by: titleWait
//======================================================================
int GetTvModeStatus()
{
  return *(unsigned __int8 *)(pTv + 2);
}
// 86E5A8: using guessed type int pTv;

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
// 815A84: using guessed type float flt_815A84;
// 86E568: using guessed type float flt_86E568;

