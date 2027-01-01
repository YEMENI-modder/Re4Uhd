// Hap/gx_queue.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 348 | FO 0x00551770 .. 0x007017B0

#include "bio4.h"

// ---- Globals used only by this file ----
char g_GXRenderThreadRunning = '\x01'; // weak | EXE VA 0x00C28BFC (1.1.0: 0x00C2C464) VERIFIED
float flt_82C46C = 1.5707964; // weak | EXE VA 0x00C28C04 (1.1.0: 0x00C2C46C) VERIFIED
int dword_82C48C = 512; // weak | EXE VA 0x00C28C24 (1.1.0: 0x00C2C48C) VERIFIED
int dword_82C490 = 512; // weak | EXE VA 0x00C28C28 (1.1.0: 0x00C2C490) VERIFIED
int dword_82C494 = 256; // weak | EXE VA 0x00C28C2C (1.1.0: 0x00C2C494) VERIFIED
double dbl_85A5C0; // weak | EXE VA 0x00C56D40 (1.1.0: 0x00C5A5C0) VERIFIED
HANDLE g_GXProcessEndEvent; // idb | EXE VA 0x011CE168 (1.1.0: 0x011D19E8) LIKELY
int g_GXRenderThreadId; // weak | EXE VA 0x011CE16C (1.1.0: 0x011D19EC) VERIFIED
HANDLE g_GXProcessRequestStartEvent; // idb | EXE VA 0x011CE170 (1.1.0: 0x011D19F0) LIKELY
HANDLE g_GXProcessStartEvent; // idb | EXE VA 0x011CE174 (1.1.0: 0x011D19F4) LIKELY
double dbl_DD19F8; // weak | EXE VA 0x011CE178 (1.1.0: 0x011D19F8) VERIFIED
HANDLE g_GXRenderThreadHandle; // idb | EXE VA 0x011CE180 (1.1.0: 0x011D1A00) LIKELY
_RTL_CRITICAL_SECTION g_GXRenderCS; // idb | EXE VA 0x011CE184 (1.1.0: 0x011D1A04) LIKELY
int dword_DD1A1C; // weak | EXE VA 0x011CE19C (1.1.0: 0x011D1A1C) VERIFIED
int dword_DD1A20; // weak | EXE VA 0x011CE1A0 (1.1.0: 0x011D1A20) VERIFIED
int dword_DD1A24; // weak | EXE VA 0x011CE1A4 (1.1.0: 0x011D1A24) VERIFIED
int dword_DD1A28; // weak | EXE VA 0x011CE1A8 (1.1.0: 0x011D1A28) VERIFIED
void *g_GXProcessBuffers[2]; // EXE VA 0x011CE1B0 (1.1.0: 0x011D1A30) LIKELY
int g_GXProcessQueueNext; // weak | EXE VA 0x011CE1B8 (1.1.0: 0x011D1A38) VERIFIED
GXProcessQueue *g_GXProcessQueueCur; // EXE VA 0x011CE1BC (1.1.0: 0x011D1A3C) VERIFIED
int g_GXProcessQueueNum; // weak | EXE VA 0x011CE1C0 (1.1.0: 0x011D1A40) VERIFIED
int dword_DD1A44; // weak | EXE VA 0x011CE1C4 (1.1.0: 0x011D1A44) VERIFIED
int dword_DD1A48; // weak | EXE VA 0x011CE1C8 (1.1.0: 0x011D1A48) VERIFIED
int dword_DD1A4C; // weak | EXE VA 0x011CE1CC (1.1.0: 0x011D1A4C) VERIFIED
float flt_DD1A50; // weak | EXE VA 0x011CE1D0 (1.1.0: 0x011D1A50) VERIFIED
int dword_DD1A6C; // weak | EXE VA 0x011CE1EC (1.1.0: 0x011D1A6C) VERIFIED

//======================================================================
// j_j_GXBegin_Impl
// FO: 0x00551770 | RVA: 0x00552370 | VA: 0x00952370 | address: VERIFIED
// 1.1.0 FO: 0x005529E0 | RVA: 0x005535E0 | VA: 0x009535E0 | code: same
// address taken by: GXBegin
//======================================================================
char __cdecl j_j_GXBegin_Impl(int a1)
{
  return GXBegin_Impl(*(GXPrimitive *)(a1 + 8), *(GXVtxFmt *)(a1 + 0xC), *(_WORD *)(a1 + 0x10));
}

//======================================================================
// j_j_GXColor1u16_Impl
// FO: 0x005517B0 | RVA: 0x005523B0 | VA: 0x009523B0 | address: VERIFIED
// 1.1.0 FO: 0x00552A20 | RVA: 0x00553620 | VA: 0x00953620 | code: same
// address taken by: GXColor1u16
//======================================================================
void __cdecl j_j_GXColor1u16_Impl(int a1)
{
  GXColor1u16_Impl(*(unsigned __int16 *)(a1 + 8));
}

//======================================================================
// j_j_GXColor1u32_Impl
// FO: 0x005517D0 | RVA: 0x005523D0 | VA: 0x009523D0 | address: VERIFIED
// 1.1.0 FO: 0x00552A40 | RVA: 0x00553640 | VA: 0x00953640 | code: same
// address taken by: GXColor1u32
//======================================================================
void __cdecl j_j_GXColor1u32_Impl(int a1)
{
  GXColor1u32_Impl(*(_DWORD *)(a1 + 8));
}

//======================================================================
// j_j_GXColor1x16_Impl
// FO: 0x005517F0 | RVA: 0x005523F0 | VA: 0x009523F0 | address: VERIFIED
// 1.1.0 FO: 0x00552A60 | RVA: 0x00553660 | VA: 0x00953660 | code: same
// address taken by: GXColor1x16
//======================================================================
int *__cdecl j_j_GXColor1x16_Impl(int a1)
{
  return GXColor1x16_Impl(*(_WORD *)(a1 + 8));
}

//======================================================================
// j_j_j_j_GXColor1x16_Impl_0
// FO: 0x00551810 | RVA: 0x00552410 | VA: 0x00952410 | address: VERIFIED
// 1.1.0 FO: 0x00552A80 | RVA: 0x00553680 | VA: 0x00953680 | code: same
// address taken by: GXColor1x8
//======================================================================
int *__cdecl j_j_j_j_GXColor1x16_Impl_0(int a1)
{
  return j_j_GXColor1x16_Impl_0(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXColor3u8_Impl
// FO: 0x00551830 | RVA: 0x00552430 | VA: 0x00952430 | address: VERIFIED
// 1.1.0 FO: 0x00552AA0 | RVA: 0x005536A0 | VA: 0x009536A0 | code: same
// address taken by: GXColor3u8
//======================================================================
int __cdecl j_j_GXColor3u8_Impl(unsigned __int8 *a1)
{
  return GXColor3u8_Impl(a1[8], a1[9], a1[0xA]);
}

//======================================================================
// j_j_GXColor4u8_Impl
// FO: 0x00551860 | RVA: 0x00552460 | VA: 0x00952460 | address: VERIFIED
// 1.1.0 FO: 0x00552AD0 | RVA: 0x005536D0 | VA: 0x009536D0 | code: same
// address taken by: GXColor4u8
//======================================================================
int *__cdecl j_j_GXColor4u8_Impl(unsigned __int8 *a1)
{
  return GXColor4u8_Impl(a1[8], a1[9], a1[0xA], a1[0xB]);
}

//======================================================================
// j_j_GXCopyDisp_Impl
// FO: 0x00551890 | RVA: 0x00552490 | VA: 0x00952490 | address: VERIFIED
// 1.1.0 FO: 0x00552B00 | RVA: 0x00553700 | VA: 0x00953700 | code: same
// address taken by: GXCopyDisp, GX_RenderThread
//======================================================================
void *__cdecl j_j_GXCopyDisp_Impl(int a1)
{
  if ( *(_DWORD *)(a1 + 0xC) )
    return GXCopyDisp_Impl(a1 + 0xC, *(_BYTE *)(a1 + 0x10));
  else
    return GXCopyDisp_Impl(*(_DWORD *)(a1 + 8), *(_BYTE *)(a1 + 0x10));
}

//======================================================================
// j_j_GXCopyTex_Impl
// FO: 0x005518F0 | RVA: 0x005524F0 | VA: 0x009524F0 | address: VERIFIED
// 1.1.0 FO: 0x00552B60 | RVA: 0x00553760 | VA: 0x00953760 | code: same
// address taken by: GXCopyTex
//======================================================================
void __cdecl j_j_GXCopyTex_Impl(int a1)
{
  GXCopyTex_Impl(*(void **)(a1 + 8), *(_BYTE *)(a1 + 0xC), *(_DWORD *)(a1 + 0x10));
}

//======================================================================
// j_j__GXInitCopyTexObj_Impl
// FO: 0x00551920 | RVA: 0x00552520 | VA: 0x00952520 | address: VERIFIED
// 1.1.0 FO: 0x00552B90 | RVA: 0x00553790 | VA: 0x00953790 | code: same
// address taken by: GXInitCopyTexObj
//======================================================================
uint8_t __cdecl j_j__GXInitCopyTexObj_Impl(int a1)
{
  return _GXInitCopyTexObj_Impl(
           *(_DWORD *)(a1 + 8),
           *(char **)(a1 + 0xC),
           *(_WORD *)(a1 + 0x10),
           *(_WORD *)(a1 + 0x12),
           *(GXTexFmt *)(a1 + 0x14),
           *(_DWORD *)(a1 + 0x18),
           *(_DWORD *)(a1 + 0x1C),
           *(_DWORD *)(a1 + 0x20),
           *(_BYTE *)(a1 + 0x24),
           *(_DWORD *)(a1 + 0x28));
}

//======================================================================
// j_j_GXShaderCall_Maybe_Impl
// FO: 0x00551970 | RVA: 0x00552570 | VA: 0x00952570 | address: VERIFIED
// 1.1.0 FO: 0x00552BE0 | RVA: 0x005537E0 | VA: 0x009537E0 | code: same
// address taken by: GXEnd
//======================================================================
int __cdecl j_j_GXShaderCall_Maybe_Impl(int a1)
{
  return GXShaderCall_Maybe_Impl(*(_DWORD *)(a1 + 8));
}

//======================================================================
// j_j_GXBeginFlare_Impl
// FO: 0x00551990 | RVA: 0x00552590 | VA: 0x00952590 | address: VERIFIED
// 1.1.0 FO: 0x00552C00 | RVA: 0x00553800 | VA: 0x00953800 | code: same
// address taken by: GXBeginFlare
//======================================================================
int __cdecl j_j_GXBeginFlare_Impl(int a1)
{
  return GXBeginFlare_Impl(
           *(_DWORD *)(a1 + 8),
           *(float *)(a1 + 0xC),
           *(float *)(a1 + 0x10),
           *(float *)(a1 + 0x14),
           *(float *)(a1 + 0x18));
}

//======================================================================
// j_j_GXInit_Impl
// FO: 0x005519E0 | RVA: 0x005525E0 | VA: 0x009525E0 | address: VERIFIED
// 1.1.0 FO: 0x00552C50 | RVA: 0x00553850 | VA: 0x00953850 | code: same
// address taken by: GXInit_0
//======================================================================
int __usercall j_j_GXInit_Impl@<eax>(int a1@<edi>, int a2@<esi>)
{
  return GXInit_Impl(a1, a2);
}

//======================================================================
// j_j_GXInitEspTexObj_Impl
// FO: 0x00551A00 | RVA: 0x00552600 | VA: 0x00952600 | address: VERIFIED
// 1.1.0 FO: 0x00552C70 | RVA: 0x00553870 | VA: 0x00953870 | code: same
// address taken by: GXInitEspTexObj
//======================================================================
void __cdecl j_j_GXInitEspTexObj_Impl(int a1)
{
  GXInitEspTexObj_Impl(
    *(_DWORD *)(a1 + 8),
    *(void **)(a1 + 0xC),
    *(_WORD *)(a1 + 0x10),
    *(_WORD *)(a1 + 0x12),
    *(GXTexFmt *)(a1 + 0x14),
    *(_DWORD *)(a1 + 0x18),
    *(_DWORD *)(a1 + 0x1C),
    *(_BYTE *)(a1 + 0x20),
    *(_DWORD *)(a1 + 0x24));
}

//======================================================================
// j_j_GXInitTexObj_CreateD3DTexture_Impl
// FO: 0x00551A50 | RVA: 0x00552650 | VA: 0x00952650 | address: VERIFIED
// 1.1.0 FO: 0x00552CC0 | RVA: 0x005538C0 | VA: 0x009538C0 | code: same
// address taken by: GXInitTexObj_CreateD3DTexture, GX_RenderThread
//======================================================================
HRESULT __cdecl j_j_GXInitTexObj_CreateD3DTexture_Impl(int *a1)
{
  return GXInitTexObj_CreateD3DTexture_Impl(a1[2], a1[3], (D3DFORMAT)a1[4]);
}

//======================================================================
// j_j_GXInitTexObjCI_CreateD3DTexture_Impl
// FO: 0x00551A80 | RVA: 0x00552680 | VA: 0x00952680 | address: VERIFIED
// 1.1.0 FO: 0x00552CF0 | RVA: 0x005538F0 | VA: 0x009538F0 | code: same
// address taken by: GXInitTexObjCI_CreateD3DTexture, GX_RenderThread
//======================================================================
HRESULT __cdecl j_j_GXInitTexObjCI_CreateD3DTexture_Impl(int *a1)
{
  return GXInitTexObjCI_CreateD3DTexture_Impl(a1[2], a1[3], (D3DFORMAT)a1[4]);
}

//======================================================================
// j_j_GXLoadLightObjImm_Impl
// FO: 0x00551AB0 | RVA: 0x005526B0 | VA: 0x009526B0 | address: VERIFIED
// 1.1.0 FO: 0x00552D20 | RVA: 0x00553920 | VA: 0x00953920 | code: same
// address taken by: GXLoadLightObjImm
//======================================================================
void __cdecl j_j_GXLoadLightObjImm_Impl(int a1)
{
  GXLoadLightObjImm_Impl((const GXLightObj *)(a1 + 8), *(GXLightID *)(a1 + 0x48));
}

//======================================================================
// j_j_GXLoadNrmMtxImm_Impl
// FO: 0x00551AD0 | RVA: 0x005526D0 | VA: 0x009526D0 | address: VERIFIED
// 1.1.0 FO: 0x00552D40 | RVA: 0x00553940 | VA: 0x00953940 | code: same
// address taken by: GXLoadNrmMtxImm
//======================================================================
void __cdecl j_j_GXLoadNrmMtxImm_Impl(int a1)
{
  GXLoadNrmMtxImm_Impl((const float (*)[4])(a1 + 8), *(_DWORD *)(a1 + 0x38));
}

//======================================================================
// j_j_GXLoadPosMtxImm_Impl
// FO: 0x00551AF0 | RVA: 0x005526F0 | VA: 0x009526F0 | address: VERIFIED
// 1.1.0 FO: 0x00552D60 | RVA: 0x00553960 | VA: 0x00953960 | code: same
// address taken by: GXLoadPosMtxImm
//======================================================================
void __cdecl j_j_GXLoadPosMtxImm_Impl(int a1)
{
  GXLoadPosMtxImm_Impl((const float (*)[4])(a1 + 8), *(_DWORD *)(a1 + 0x38));
}

//======================================================================
// j_j_GXLoadTexMtxImm_Impl
// FO: 0x00551B10 | RVA: 0x00552710 | VA: 0x00952710 | address: VERIFIED
// 1.1.0 FO: 0x00552D80 | RVA: 0x00553980 | VA: 0x00953980 | code: same
// address taken by: GXLoadTexMtxImm
//======================================================================
void __cdecl j_j_GXLoadTexMtxImm_Impl(int a1)
{
  GXLoadTexMtxImm_Impl((float *)(a1 + 8), *(_DWORD *)(a1 + 0x38), *(GXTexMtxType *)(a1 + 0x3C));
}

//======================================================================
// j_j_GXLoadTexObj_Impl
// FO: 0x00551B40 | RVA: 0x00552740 | VA: 0x00952740 | address: VERIFIED
// 1.1.0 FO: 0x00552DB0 | RVA: 0x005539B0 | VA: 0x009539B0 | code: same
// address taken by: GXLoadTexObj
//======================================================================
void __cdecl j_j_GXLoadTexObj_Impl(int a1)
{
  GXLoadTexObj_Impl((const GXTexObj *)(a1 + 8), *(GXTexMapID *)(a1 + 0x28));
}

//======================================================================
// j_j_GXMatrixIndex1u8_Impl
// FO: 0x00551B60 | RVA: 0x00552760 | VA: 0x00952760 | address: VERIFIED
// 1.1.0 FO: 0x00552DD0 | RVA: 0x005539D0 | VA: 0x009539D0 | code: same
// address taken by: GXMatrixIndex1u8
//======================================================================
int __cdecl j_j_GXMatrixIndex1u8_Impl(int a1)
{
  return GXMatrixIndex1u8_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// wrap_GX_CallVertexFunction_552780
// FO: 0x00551B80 | RVA: 0x00552780 | VA: 0x00952780 | address: VERIFIED
// 1.1.0 FO: 0x00552DF0 | RVA: 0x005539F0 | VA: 0x009539F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetShortParameter
//======================================================================
int wrap_GX_CallVertexFunction_552780()
{
  return GX_CallVertexFunction();
}

//======================================================================
// wrap_CallVertexFunction_5527A0
// FO: 0x00551BA0 | RVA: 0x005527A0 | VA: 0x009527A0 | address: VERIFIED
// 1.1.0 FO: 0x00552E10 | RVA: 0x00553A10 | VA: 0x00953A10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Process_Command
//======================================================================
int __cdecl wrap_CallVertexFunction_5527A0(int a1)
{
  return CallVertexFunction(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXNormal3f32_Impl
// FO: 0x00551BC0 | RVA: 0x005527C0 | VA: 0x009527C0 | address: VERIFIED
// 1.1.0 FO: 0x00552E30 | RVA: 0x00553A30 | VA: 0x00953A30 | code: same
// address taken by: GXNormal3f32
//======================================================================
void __cdecl j_j_GXNormal3f32_Impl(float *a1)
{
  GXNormal3f32_Impl(a1[2], a1[3], a1[4]);
}

//======================================================================
// j_j_GXNormal3s16_Impl
// FO: 0x00551BF0 | RVA: 0x005527F0 | VA: 0x009527F0 | address: VERIFIED
// 1.1.0 FO: 0x00552E60 | RVA: 0x00553A60 | VA: 0x00953A60 | code: same
// address taken by: GXNormal3s16
//======================================================================
void __cdecl j_j_GXNormal3s16_Impl(__int16 *a1)
{
  GXNormal3s16_Impl(a1[4], a1[5], a1[6]);
}

//======================================================================
// j_j_GXNormal3s8_Impl
// FO: 0x00551C20 | RVA: 0x00552820 | VA: 0x00952820 | address: VERIFIED
// 1.1.0 FO: 0x00552E90 | RVA: 0x00553A90 | VA: 0x00953A90 | code: same
// address taken by: GXNormal3s8
//======================================================================
void __cdecl j_j_GXNormal3s8_Impl(char *a1)
{
  GXNormal3s8_Impl(a1[8], a1[9], a1[0xA]);
}

//======================================================================
// j_j_GXNormal1x16_Impl
// FO: 0x00551C50 | RVA: 0x00552850 | VA: 0x00952850 | address: VERIFIED
// 1.1.0 FO: 0x00552EC0 | RVA: 0x00553AC0 | VA: 0x00953AC0 | code: same
// address taken by: GXNormal1x16
//======================================================================
void __cdecl j_j_GXNormal1x16_Impl(int a1)
{
  GXNormal1x16_Impl(*(_WORD *)(a1 + 8));
}

//======================================================================
// j_j_GXNormal1x8_Impl
// FO: 0x00551C70 | RVA: 0x00552870 | VA: 0x00952870 | address: VERIFIED
// 1.1.0 FO: 0x00552EE0 | RVA: 0x00553AE0 | VA: 0x00953AE0 | code: same
// address taken by: GXNormal1x8
//======================================================================
void __cdecl j_j_GXNormal1x8_Impl(int a1)
{
  GXNormal1x8_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXPosition2f32_Impl
// FO: 0x00551C90 | RVA: 0x00552890 | VA: 0x00952890 | address: VERIFIED
// 1.1.0 FO: 0x00552F00 | RVA: 0x00553B00 | VA: 0x00953B00 | code: same
// address taken by: GXPosition2f32
//======================================================================
void __cdecl j_j_GXPosition2f32_Impl(int a1)
{
  GXPosition2f32_Impl(*(float *)(a1 + 8), *(float *)(a1 + 0xC));
}

//======================================================================
// j_j_GXPosition2s16_Impl
// FO: 0x00551CC0 | RVA: 0x005528C0 | VA: 0x009528C0 | address: VERIFIED
// 1.1.0 FO: 0x00552F30 | RVA: 0x00553B30 | VA: 0x00953B30 | code: same
// address taken by: GXPosition2s16
//======================================================================
void __cdecl j_j_GXPosition2s16_Impl(int a1)
{
  GXPosition2s16_Impl(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// j_j_GXPosition2s8_Impl
// FO: 0x00551CE0 | RVA: 0x005528E0 | VA: 0x009528E0 | address: VERIFIED
// 1.1.0 FO: 0x00552F50 | RVA: 0x00553B50 | VA: 0x00953B50 | code: same
// address taken by: GXPosition2s8
//======================================================================
void __cdecl j_j_GXPosition2s8_Impl(int a1)
{
  GXPosition2s8_Impl(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9));
}

//======================================================================
// j_j_GXPosition2u16_Impl
// FO: 0x00551D00 | RVA: 0x00552900 | VA: 0x00952900 | address: VERIFIED
// 1.1.0 FO: 0x00552F70 | RVA: 0x00553B70 | VA: 0x00953B70 | code: same
// address taken by: GXPosition2u16
//======================================================================
void __cdecl j_j_GXPosition2u16_Impl(int a1)
{
  GXPosition2u16_Impl(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// j_j_GXPosition2u8_Impl
// FO: 0x00551D20 | RVA: 0x00552920 | VA: 0x00952920 | address: VERIFIED
// 1.1.0 FO: 0x00552F90 | RVA: 0x00553B90 | VA: 0x00953B90 | code: same
// address taken by: GXPosition2u8
//======================================================================
void __cdecl j_j_GXPosition2u8_Impl(int a1)
{
  GXPosition2u8_Impl(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9));
}

//======================================================================
// j_j_GXPosition3f32_Impl
// FO: 0x00551D40 | RVA: 0x00552940 | VA: 0x00952940 | address: VERIFIED
// 1.1.0 FO: 0x00552FB0 | RVA: 0x00553BB0 | VA: 0x00953BB0 | code: same
// address taken by: GXPosition3f32
//======================================================================
void __cdecl j_j_GXPosition3f32_Impl(float *a1)
{
  GXPosition3f32_Impl(a1[2], a1[3], a1[4]);
}

//======================================================================
// j_j_GXPosition3s16_Impl
// FO: 0x00551D70 | RVA: 0x00552970 | VA: 0x00952970 | address: VERIFIED
// 1.1.0 FO: 0x00552FE0 | RVA: 0x00553BE0 | VA: 0x00953BE0 | code: same
// address taken by: GXPosition3s16
//======================================================================
void __cdecl j_j_GXPosition3s16_Impl(__int16 *a1)
{
  GXPosition3s16_Impl(a1[4], a1[5], a1[6]);
}

//======================================================================
// j_j_GXPosition3s8_Impl
// FO: 0x00551DA0 | RVA: 0x005529A0 | VA: 0x009529A0 | address: VERIFIED
// 1.1.0 FO: 0x00553010 | RVA: 0x00553C10 | VA: 0x00953C10 | code: same
// address taken by: GXPosition3s8
//======================================================================
void __cdecl j_j_GXPosition3s8_Impl(char *a1)
{
  GXPosition3s8_Impl(a1[8], a1[9], a1[0xA]);
}

//======================================================================
// j_j_GXPosition3u16_Impl
// FO: 0x00551DD0 | RVA: 0x005529D0 | VA: 0x009529D0 | address: VERIFIED
// 1.1.0 FO: 0x00553040 | RVA: 0x00553C40 | VA: 0x00953C40 | code: same
// address taken by: GXPosition3u16
//======================================================================
void __cdecl j_j_GXPosition3u16_Impl(unsigned __int16 *a1)
{
  GXPosition3u16_Impl(a1[4], a1[5], a1[6]);
}

//======================================================================
// j_j_GXPosition3u8_Impl
// FO: 0x00551E00 | RVA: 0x00552A00 | VA: 0x00952A00 | address: VERIFIED
// 1.1.0 FO: 0x00553070 | RVA: 0x00553C70 | VA: 0x00953C70 | code: same
// address taken by: GXPosition3u8
//======================================================================
void __cdecl j_j_GXPosition3u8_Impl(unsigned __int8 *a1)
{
  GXPosition3u8_Impl(a1[8], a1[9], a1[0xA]);
}

//======================================================================
// j_j_GXSetAlphaCompare_Impl
// FO: 0x00551E30 | RVA: 0x00552A30 | VA: 0x00952A30 | address: VERIFIED
// 1.1.0 FO: 0x005530A0 | RVA: 0x00553CA0 | VA: 0x00953CA0 | code: same
// address taken by: GXSetAlphaCompare
//======================================================================
void __cdecl j_j_GXSetAlphaCompare_Impl(int a1)
{
  GXSetAlphaCompare_Impl(*(GXCompare *)(a1 + 8), *(_BYTE *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetAlphaUpdate_Impl
// FO: 0x00551E60 | RVA: 0x00552A60 | VA: 0x00952A60 | address: VERIFIED
// 1.1.0 FO: 0x005530D0 | RVA: 0x00553CD0 | VA: 0x00953CD0 | code: same
// address taken by: GXSetAlphaUpdate
//======================================================================
void __cdecl j_j_GXSetAlphaUpdate_Impl(int a1)
{
  GXSetAlphaUpdate_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXSetArray_Impl
// FO: 0x00551E80 | RVA: 0x00552A80 | VA: 0x00952A80 | address: VERIFIED
// 1.1.0 FO: 0x005530F0 | RVA: 0x00553CF0 | VA: 0x00953CF0 | code: same
// address taken by: GXSetArray
//======================================================================
void __cdecl j_j_GXSetArray_Impl(int a1)
{
  GXSetArray_Impl(*(GXAttr *)(a1 + 8), *(const void **)(a1 + 0xC), *(_BYTE *)(a1 + 0x10));
}

//======================================================================
// j_j_GXSetBlendMode_Impl
// FO: 0x00551EB0 | RVA: 0x00552AB0 | VA: 0x00952AB0 | address: VERIFIED
// 1.1.0 FO: 0x00553120 | RVA: 0x00553D20 | VA: 0x00953D20 | code: same
// address taken by: GXSetBlendMode
//======================================================================
void __cdecl j_j_GXSetBlendMode_Impl(int *a1)
{
  GXSetBlendMode_Impl((GXBlendMode)a1[2], (GXBlendFactor)a1[3], (GXBlendFactor)a1[4], (GXLogicOp)a1[5]);
}

//======================================================================
// j_j_GXSetChanAmbColor_Impl
// FO: 0x00551EE0 | RVA: 0x00552AE0 | VA: 0x00952AE0 | address: VERIFIED
// 1.1.0 FO: 0x00553150 | RVA: 0x00553D50 | VA: 0x00953D50 | code: same
// address taken by: GXSetChanAmbColor
//======================================================================
void __cdecl j_j_GXSetChanAmbColor_Impl(int a1)
{
  GXSetChanAmbColor_Impl(*(GXChannelID *)(a1 + 8), *(GXColor *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetChanCtrl_Impl
// FO: 0x00551F00 | RVA: 0x00552B00 | VA: 0x00952B00 | address: VERIFIED
// 1.1.0 FO: 0x00553170 | RVA: 0x00553D70 | VA: 0x00953D70 | code: same
// address taken by: GXSetChanCtrl
//======================================================================
void __cdecl j_j_GXSetChanCtrl_Impl(int a1)
{
  GXSetChanCtrl_Impl(
    *(GXChannelID *)(a1 + 8),
    *(_BYTE *)(a1 + 0xC),
    *(GXColorSrc *)(a1 + 0x10),
    *(GXColorSrc *)(a1 + 0x14),
    *(_DWORD *)(a1 + 0x18),
    *(GXDiffuseFn *)(a1 + 0x1C),
    *(GXAttnFn *)(a1 + 0x20));
}

//======================================================================
// j_j_GXSetChanMatColor_Impl
// FO: 0x00551F40 | RVA: 0x00552B40 | VA: 0x00952B40 | address: VERIFIED
// 1.1.0 FO: 0x005531B0 | RVA: 0x00553DB0 | VA: 0x00953DB0 | code: same
// address taken by: GXSetChanMatColor
//======================================================================
void __cdecl j_j_GXSetChanMatColor_Impl(int a1)
{
  GXSetChanMatColor_Impl(*(GXChannelID *)(a1 + 8), *(GXColor *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetColorUpdate_Impl
// FO: 0x00551F60 | RVA: 0x00552B60 | VA: 0x00952B60 | address: VERIFIED
// 1.1.0 FO: 0x005531D0 | RVA: 0x00553DD0 | VA: 0x00953DD0 | code: same
// address taken by: GXSetColorUpdate
//======================================================================
void __cdecl j_j_GXSetColorUpdate_Impl(int a1)
{
  GXSetColorUpdate_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXSetCopyClear_Impl
// FO: 0x00551F80 | RVA: 0x00552B80 | VA: 0x00952B80 | address: VERIFIED
// 1.1.0 FO: 0x005531F0 | RVA: 0x00553DF0 | VA: 0x00953DF0 | code: same
// address taken by: GXSetCopyClear
//======================================================================
void __cdecl j_j_GXSetCopyClear_Impl(int a1)
{
  GXSetCopyClear_Impl(*(GXColor *)(a1 + 8), *(_DWORD *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetCullMode_Impl
// FO: 0x00551FA0 | RVA: 0x00552BA0 | VA: 0x00952BA0 | address: VERIFIED
// 1.1.0 FO: 0x00553210 | RVA: 0x00553E10 | VA: 0x00953E10 | code: same
// address taken by: GXSetCullMode
//======================================================================
void __cdecl j_j_GXSetCullMode_Impl(int a1)
{
  GXSetCullMode_Impl(*(GXCullMode *)(a1 + 8));
}

//======================================================================
// j_j_GXSetCurrentMtx_Impl
// FO: 0x00551FC0 | RVA: 0x00552BC0 | VA: 0x00952BC0 | address: VERIFIED
// 1.1.0 FO: 0x00553230 | RVA: 0x00553E30 | VA: 0x00953E30 | code: same
// address taken by: GXSetCurrentMtx
//======================================================================
void __cdecl j_j_GXSetCurrentMtx_Impl(int a1)
{
  GXSetCurrentMtx_Impl(*(_DWORD *)(a1 + 8));
}

//======================================================================
// j_j_GXSetDstAlpha_Impl
// FO: 0x00551FE0 | RVA: 0x00552BE0 | VA: 0x00952BE0 | address: VERIFIED
// 1.1.0 FO: 0x00553250 | RVA: 0x00553E50 | VA: 0x00953E50 | code: same
// address taken by: GXSetDstAlpha
//======================================================================
void __cdecl j_j_GXSetDstAlpha_Impl(int a1)
{
  GXSetDstAlpha_Impl(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9));
}

//======================================================================
// j_j_GXSetFog_Impl
// FO: 0x00552000 | RVA: 0x00552C00 | VA: 0x00952C00 | address: VERIFIED
// 1.1.0 FO: 0x00553270 | RVA: 0x00553E70 | VA: 0x00953E70 | code: same
// address taken by: GXSetFog
//======================================================================
void __cdecl j_j_GXSetFog_Impl(int a1)
{
  GXSetFog_Impl(
    *(GXFogType *)(a1 + 8),
    *(float *)(a1 + 0xC),
    *(float *)(a1 + 0x10),
    *(float *)(a1 + 0x14),
    *(float *)(a1 + 0x18),
    *(GXColor *)(a1 + 0x1C));
}

//======================================================================
// j_j_GXSetIndTexMtx_Impl
// FO: 0x00552050 | RVA: 0x00552C50 | VA: 0x00952C50 | address: VERIFIED
// 1.1.0 FO: 0x005532C0 | RVA: 0x00553EC0 | VA: 0x00953EC0 | code: same
// address taken by: GXSetIndTexMtx
//======================================================================
void __cdecl j_j_GXSetIndTexMtx_Impl(int a1)
{
  GXSetIndTexMtx_Impl(*(GXIndTexMtxID *)(a1 + 8), (const f32 (*)[3])(a1 + 0xC), *(_BYTE *)(a1 + 0x24));
}

//======================================================================
// j_j_GXSetIndTexOrder_Impl
// FO: 0x00552080 | RVA: 0x00552C80 | VA: 0x00952C80 | address: VERIFIED
// 1.1.0 FO: 0x005532F0 | RVA: 0x00553EF0 | VA: 0x00953EF0 | code: same
// address taken by: GXSetIndTexOrder
//======================================================================
void __cdecl j_j_GXSetIndTexOrder_Impl(int *a1)
{
  GXSetIndTexOrder_Impl((GXIndTexStageID)a1[2], (GXTexCoordID)a1[3], (GXTexMapID)a1[4]);
}

//======================================================================
// j_j_GXSetLineWidth_Impl_nullsub
// FO: 0x005520B0 | RVA: 0x00552CB0 | VA: 0x00952CB0 | address: VERIFIED
// 1.1.0 FO: 0x00553320 | RVA: 0x00553F20 | VA: 0x00953F20 | code: same
// address taken by: GXSetLineWidth_nullimpl
//======================================================================
void __cdecl j_j_GXSetLineWidth_Impl_nullsub(int a1)
{
  GXSetLineWidth_Impl_nullsub(*(_BYTE *)(a1 + 8), *(GXTexOffset *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetNumChans_Impl
// FO: 0x005520D0 | RVA: 0x00552CD0 | VA: 0x00952CD0 | address: VERIFIED
// 1.1.0 FO: 0x00553340 | RVA: 0x00553F40 | VA: 0x00953F40 | code: same
// address taken by: GXSetNumChans
//======================================================================
void __cdecl j_j_GXSetNumChans_Impl(int a1)
{
  GXSetNumChans_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXSetNumIndStages_Impl
// FO: 0x005520F0 | RVA: 0x00552CF0 | VA: 0x00952CF0 | address: VERIFIED
// 1.1.0 FO: 0x00553360 | RVA: 0x00553F60 | VA: 0x00953F60 | code: same
// address taken by: GXSetNumIndStages
//======================================================================
void __cdecl j_j_GXSetNumIndStages_Impl(int a1)
{
  GXSetNumIndStages_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXSetNumTevStages_Impl
// FO: 0x00552110 | RVA: 0x00552D10 | VA: 0x00952D10 | address: VERIFIED
// 1.1.0 FO: 0x00553380 | RVA: 0x00553F80 | VA: 0x00953F80 | code: same
// address taken by: GXSetNumTevStages
//======================================================================
void __cdecl j_j_GXSetNumTevStages_Impl(int a1)
{
  GXSetNumTevStages_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXSetNumTexGens_Impl
// FO: 0x00552130 | RVA: 0x00552D30 | VA: 0x00952D30 | address: VERIFIED
// 1.1.0 FO: 0x005533A0 | RVA: 0x00553FA0 | VA: 0x00953FA0 | code: same
// address taken by: GXSetNumTexGens
//======================================================================
void __cdecl j_j_GXSetNumTexGens_Impl(int a1)
{
  GXSetNumTexGens_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXSetProjection_Impl
// FO: 0x00552150 | RVA: 0x00552D50 | VA: 0x00952D50 | address: VERIFIED
// 1.1.0 FO: 0x005533C0 | RVA: 0x00553FC0 | VA: 0x00953FC0 | code: same
// address taken by: GXSetProjection
//======================================================================
void __cdecl j_j_GXSetProjection_Impl(int a1)
{
  GXSetProjection_Impl((const f32 (*)[4])(a1 + 8), *(GXProjectionType *)(a1 + 0x48));
}

//======================================================================
// j_j_GXSetScissor_Impl
// FO: 0x00552170 | RVA: 0x00552D70 | VA: 0x00952D70 | address: VERIFIED
// 1.1.0 FO: 0x005533E0 | RVA: 0x00553FE0 | VA: 0x00953FE0 | code: same
// address taken by: GXSetScissor
//======================================================================
void __cdecl j_j_GXSetScissor_Impl(unsigned int *a1)
{
  GXSetScissor_Impl(a1[2], a1[3], a1[4], a1[5]);
}

//======================================================================
// j_j_GXSetTevAlphaOp_Impl
// FO: 0x005521A0 | RVA: 0x00552DA0 | VA: 0x00952DA0 | address: VERIFIED
// 1.1.0 FO: 0x00553410 | RVA: 0x00554010 | VA: 0x00954010 | code: same
// address taken by: GXSetTevAlphaOp
//======================================================================
void __cdecl j_j_GXSetTevAlphaOp_Impl(int *a1)
{
  GXSetTevAlphaOp_Impl(
    (GXTevStageID)a1[2],
    (GXTevOp)a1[3],
    (GXTevBias)a1[4],
    (GXTevScale)a1[5],
    *((_BYTE *)a1 + 0x18),
    (GXTevRegID)a1[7]);
}

//======================================================================
// j_j_GXSetTevColor_Impl
// FO: 0x005521E0 | RVA: 0x00552DE0 | VA: 0x00952DE0 | address: VERIFIED
// 1.1.0 FO: 0x00553450 | RVA: 0x00554050 | VA: 0x00954050 | code: same
// address taken by: GXSetTevColor
//======================================================================
void __cdecl j_j_GXSetTevColor_Impl(int a1)
{
  GXSetTevColor_Impl(*(GXTevRegID *)(a1 + 8), *(GXColor *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetTevColorOp_Impl
// FO: 0x00552200 | RVA: 0x00552E00 | VA: 0x00952E00 | address: VERIFIED
// 1.1.0 FO: 0x00553470 | RVA: 0x00554070 | VA: 0x00954070 | code: same
// address taken by: GXSetTevColorOp
//======================================================================
void __cdecl j_j_GXSetTevColorOp_Impl(int *a1)
{
  GXSetTevColorOp_Impl(
    (GXTevStageID)a1[2],
    (GXTevOp)a1[3],
    (GXTevBias)a1[4],
    (GXTevScale)a1[5],
    *((_BYTE *)a1 + 0x18),
    (GXTevRegID)a1[7]);
}

//======================================================================
// j_j_GXSetTevIndWarp_Impl
// FO: 0x00552240 | RVA: 0x00552E40 | VA: 0x00952E40 | address: VERIFIED
// 1.1.0 FO: 0x005534B0 | RVA: 0x005540B0 | VA: 0x009540B0 | code: same
// address taken by: GXSetTevIndWarp
//======================================================================
void __cdecl j_j_GXSetTevIndWarp_Impl(int a1)
{
  GXSetTevIndWarp_Impl(
    *(GXTevStageID *)(a1 + 8),
    *(GXIndTexStageID *)(a1 + 0xC),
    *(_BYTE *)(a1 + 0x10),
    *(_BYTE *)(a1 + 0x11),
    *(GXIndTexMtxID *)(a1 + 0x14));
}

//======================================================================
// j_j_GXSetTevKAlphaSel_Impl
// FO: 0x00552270 | RVA: 0x00552E70 | VA: 0x00952E70 | address: VERIFIED
// 1.1.0 FO: 0x005534E0 | RVA: 0x005540E0 | VA: 0x009540E0 | code: same
// address taken by: GXSetTevKAlphaSel
//======================================================================
void __cdecl j_j_GXSetTevKAlphaSel_Impl(int a1)
{
  GXSetTevKAlphaSel_Impl(*(GXTevStageID *)(a1 + 8), *(GXTevKAlphaSel *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetTevKColor_Impl
// FO: 0x00552290 | RVA: 0x00552E90 | VA: 0x00952E90 | address: VERIFIED
// 1.1.0 FO: 0x00553500 | RVA: 0x00554100 | VA: 0x00954100 | code: same
// address taken by: GXSetTevKColor
//======================================================================
void __cdecl j_j_GXSetTevKColor_Impl(int a1)
{
  GXSetTevKColor_Impl(*(GXTevKColorID *)(a1 + 8), *(GXColor *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetTevKColorSel_Impl
// FO: 0x005522B0 | RVA: 0x00552EB0 | VA: 0x00952EB0 | address: VERIFIED
// 1.1.0 FO: 0x00553520 | RVA: 0x00554120 | VA: 0x00954120 | code: same
// address taken by: GXSetTevKColorSel
//======================================================================
void __cdecl j_j_GXSetTevKColorSel_Impl(int a1)
{
  GXSetTevKColorSel_Impl(*(GXTevStageID *)(a1 + 8), *(GXTevKColorSel *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetTevOp_Impl
// FO: 0x005522D0 | RVA: 0x00552ED0 | VA: 0x00952ED0 | address: VERIFIED
// 1.1.0 FO: 0x00553540 | RVA: 0x00554140 | VA: 0x00954140 | code: same
// address taken by: GXSetTevOp
//======================================================================
void __cdecl j_j_GXSetTevOp_Impl(int a1)
{
  GXSetTevOp_Impl(*(GXTevStageID *)(a1 + 8), *(GXTevMode *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetTevOrder_Impl
// FO: 0x005522F0 | RVA: 0x00552EF0 | VA: 0x00952EF0 | address: VERIFIED
// 1.1.0 FO: 0x00553560 | RVA: 0x00554160 | VA: 0x00954160 | code: same
// address taken by: GXSetTevOrder
//======================================================================
void __cdecl j_j_GXSetTevOrder_Impl(int *a1)
{
  GXSetTevOrder_Impl((GXTevStageID)a1[2], (GXTexCoordID)a1[3], (GXTexMapID)a1[4], (GXChannelID)a1[5]);
}

//======================================================================
// j_j_GXSetTexCopyDst_Impl
// FO: 0x00552320 | RVA: 0x00552F20 | VA: 0x00952F20 | address: VERIFIED
// 1.1.0 FO: 0x00553590 | RVA: 0x00554190 | VA: 0x00954190 | code: same
// address taken by: GXSetTexCopyDst
//======================================================================
void __cdecl j_j_GXSetTexCopyDst_Impl(int a1)
{
  GXSetTexCopyDst_Impl(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 0xA), *(GXTexFmt *)(a1 + 0xC), *(_BYTE *)(a1 + 0x10));
}

//======================================================================
// j_j_GXSetTexCopySrc_Impl
// FO: 0x00552350 | RVA: 0x00552F50 | VA: 0x00952F50 | address: VERIFIED
// 1.1.0 FO: 0x005535C0 | RVA: 0x005541C0 | VA: 0x009541C0 | code: same
// address taken by: GXSetTexCopySrc
//======================================================================
void __cdecl j_j_GXSetTexCopySrc_Impl(unsigned __int16 *a1)
{
  GXSetTexCopySrc_Impl(a1[4], a1[5], a1[6], a1[7]);
}

//======================================================================
// j_j_GXSetTexCoordGen2_Impl
// FO: 0x00552380 | RVA: 0x00552F80 | VA: 0x00952F80 | address: VERIFIED
// 1.1.0 FO: 0x005535F0 | RVA: 0x005541F0 | VA: 0x009541F0 | code: same
// address taken by: GXSetTexCoordGen2
//======================================================================
int *__cdecl j_j_GXSetTexCoordGen2_Impl(int *a1)
{
  return GXSetTexCoordGen2_Impl(a1[2], a1[3], a1[4], a1[5]);
}

//======================================================================
// j_j_GXSetViewport_Impl
// FO: 0x005523B0 | RVA: 0x00552FB0 | VA: 0x00952FB0 | address: VERIFIED
// 1.1.0 FO: 0x00553620 | RVA: 0x00554220 | VA: 0x00954220 | code: same
// address taken by: GXSetViewport
//======================================================================
void __usercall j_j_GXSetViewport_Impl(int a1@<esi>, int a2)
{
  int savedregs; // [esp+18h] [ebp+0h] BYREF

  GXSetViewport_Impl(
    (int)&savedregs,
    a1,
    *(float *)(a2 + 8),
    *(float *)(a2 + 0xC),
    *(float *)(a2 + 0x10),
    *(float *)(a2 + 0x14),
    *(float *)(a2 + 0x18),
    *(float *)(a2 + 0x1C));
}

//======================================================================
// j_j_GXSetViewportJitter_Impl
// FO: 0x00552410 | RVA: 0x00553010 | VA: 0x00953010 | address: VERIFIED
// 1.1.0 FO: 0x00553680 | RVA: 0x00554280 | VA: 0x00954280 | code: same
// address taken by: GXSetViewportJitter
//======================================================================
void __cdecl j_j_GXSetViewportJitter_Impl(float *a1)
{
  GXSetViewportJitter_Impl(a1[2], a1[3], a1[4], a1[5], a1[6], a1[7], *((_DWORD *)a1 + 8));
}

//======================================================================
// j_j_GXSetVtxAttrFmt_Impl
// FO: 0x00552460 | RVA: 0x00553060 | VA: 0x00953060 | address: VERIFIED
// 1.1.0 FO: 0x005536D0 | RVA: 0x005542D0 | VA: 0x009542D0 | code: same
// address taken by: GXSetVtxAttrFmt
//======================================================================
void __cdecl j_j_GXSetVtxAttrFmt_Impl(int a1)
{
  GXSetVtxAttrFmt_Impl(
    *(GXVtxFmt *)(a1 + 8),
    *(GXAttr *)(a1 + 0xC),
    *(GXCompCnt *)(a1 + 0x10),
    *(GXCompType *)(a1 + 0x14),
    *(_BYTE *)(a1 + 0x18));
}

//======================================================================
// j_j_GXSetVtxDesc_Impl
// FO: 0x00552490 | RVA: 0x00553090 | VA: 0x00953090 | address: VERIFIED
// 1.1.0 FO: 0x00553700 | RVA: 0x00554300 | VA: 0x00954300 | code: same
// address taken by: GXSetVtxDesc
//======================================================================
void __cdecl j_j_GXSetVtxDesc_Impl(int a1)
{
  GXSetVtxDesc_Impl(*(GXAttr *)(a1 + 8), *(GXAttrType *)(a1 + 0xC));
}

//======================================================================
// j_j_GXSetZMode_Impl
// FO: 0x005524B0 | RVA: 0x005530B0 | VA: 0x009530B0 | address: VERIFIED
// 1.1.0 FO: 0x00553720 | RVA: 0x00554320 | VA: 0x00954320 | code: same
// address taken by: GXSetZMode
//======================================================================
void __cdecl j_j_GXSetZMode_Impl(int a1)
{
  GXSetZMode_Impl(*(_BYTE *)(a1 + 8), *(GXCompare *)(a1 + 0xC), *(_BYTE *)(a1 + 0x10));
}

//======================================================================
// j_j_GXTexCoord1f32_Impl
// FO: 0x005524E0 | RVA: 0x005530E0 | VA: 0x009530E0 | address: VERIFIED
// 1.1.0 FO: 0x00553750 | RVA: 0x00554350 | VA: 0x00954350 | code: same
// address taken by: GXTexCoord1f32
//======================================================================
void __cdecl j_j_GXTexCoord1f32_Impl(int a1)
{
  GXTexCoord1f32_Impl(*(float *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord1s16_Impl
// FO: 0x00552500 | RVA: 0x00553100 | VA: 0x00953100 | address: VERIFIED
// 1.1.0 FO: 0x00553770 | RVA: 0x00554370 | VA: 0x00954370 | code: same
// address taken by: GXTexCoord1s16
//======================================================================
void __cdecl j_j_GXTexCoord1s16_Impl(int a1)
{
  GXTexCoord1s16_Impl(*(_WORD *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord1s8_Impl
// FO: 0x00552520 | RVA: 0x00553120 | VA: 0x00953120 | address: VERIFIED
// 1.1.0 FO: 0x00553790 | RVA: 0x00554390 | VA: 0x00954390 | code: same
// address taken by: GXTexCoord1s8
//======================================================================
void __cdecl j_j_GXTexCoord1s8_Impl(int a1)
{
  GXTexCoord1s8_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord1u16_Impl
// FO: 0x00552540 | RVA: 0x00553140 | VA: 0x00953140 | address: VERIFIED
// 1.1.0 FO: 0x005537B0 | RVA: 0x005543B0 | VA: 0x009543B0 | code: same
// address taken by: GXTexCoord1u16
//======================================================================
void __cdecl j_j_GXTexCoord1u16_Impl(int a1)
{
  GXTexCoord1u16_Impl(*(_WORD *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord1u8_Impl
// FO: 0x00552560 | RVA: 0x00553160 | VA: 0x00953160 | address: VERIFIED
// 1.1.0 FO: 0x005537D0 | RVA: 0x005543D0 | VA: 0x009543D0 | code: same
// address taken by: GXTexCoord1u8
//======================================================================
void __cdecl j_j_GXTexCoord1u8_Impl(int a1)
{
  GXTexCoord1u8_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord1x16_Impl
// FO: 0x00552580 | RVA: 0x00553180 | VA: 0x00953180 | address: VERIFIED
// 1.1.0 FO: 0x005537F0 | RVA: 0x005543F0 | VA: 0x009543F0 | code: same
// address taken by: GXTexCoord1x16
//======================================================================
void __cdecl j_j_GXTexCoord1x16_Impl(int a1)
{
  GXTexCoord1x16_Impl(*(_WORD *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord1x8_Impl
// FO: 0x005525A0 | RVA: 0x005531A0 | VA: 0x009531A0 | address: VERIFIED
// 1.1.0 FO: 0x00553810 | RVA: 0x00554410 | VA: 0x00954410 | code: same
// address taken by: GXTexCoord1x8
//======================================================================
void __cdecl j_j_GXTexCoord1x8_Impl(int a1)
{
  GXTexCoord1x8_Impl(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GXTexCoord2f32_Impl
// FO: 0x005525C0 | RVA: 0x005531C0 | VA: 0x009531C0 | address: VERIFIED
// 1.1.0 FO: 0x00553830 | RVA: 0x00554430 | VA: 0x00954430 | code: same
// address taken by: GXTexCoord2f32
//======================================================================
void __cdecl j_j_GXTexCoord2f32_Impl(int a1)
{
  GXTexCoord2f32_Impl(*(float *)(a1 + 8), *(float *)(a1 + 0xC));
}

//======================================================================
// j_j_GXTexCoord2s16_Impl
// FO: 0x005525F0 | RVA: 0x005531F0 | VA: 0x009531F0 | address: VERIFIED
// 1.1.0 FO: 0x00553860 | RVA: 0x00554460 | VA: 0x00954460 | code: same
// address taken by: GXTexCoord2s16
//======================================================================
void __cdecl j_j_GXTexCoord2s16_Impl(int a1)
{
  GXTexCoord2s16_Impl(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// j_j_GXTexCoord2s8_Impl
// FO: 0x00552610 | RVA: 0x00553210 | VA: 0x00953210 | address: VERIFIED
// 1.1.0 FO: 0x00553880 | RVA: 0x00554480 | VA: 0x00954480 | code: same
// address taken by: GXTexCoord2s8
//======================================================================
void __cdecl j_j_GXTexCoord2s8_Impl(int a1)
{
  GXTexCoord2s8_Impl(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9));
}

//======================================================================
// j_j_GXTexCoord2u16_Impl
// FO: 0x00552630 | RVA: 0x00553230 | VA: 0x00953230 | address: VERIFIED
// 1.1.0 FO: 0x005538A0 | RVA: 0x005544A0 | VA: 0x009544A0 | code: same
// address taken by: GXTexCoord2u16
//======================================================================
void __cdecl j_j_GXTexCoord2u16_Impl(int a1)
{
  GXTexCoord2u16_Impl(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// j_j_GXTexCoord2u8_Impl
// FO: 0x00552650 | RVA: 0x00553250 | VA: 0x00953250 | address: VERIFIED
// 1.1.0 FO: 0x005538C0 | RVA: 0x005544C0 | VA: 0x009544C0 | code: same
// address taken by: GXTexCoord2u8
//======================================================================
void __cdecl j_j_GXTexCoord2u8_Impl(int a1)
{
  GXTexCoord2u8_Impl(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9));
}

//======================================================================
// GXClearDisplayList_mb_Impl
// FO: 0x00552670 | RVA: 0x00553270 | VA: 0x00953270 | address: VERIFIED
// 1.1.0 FO: 0x005538E0 | RVA: 0x005544E0 | VA: 0x009544E0 | code: same
// address taken by: GXClearDisplayList_mb
//======================================================================
void __stdcall GXClearDisplayList_mb_Impl()
{
  dword_DD1A1C = 0;
  dword_DD1A20 = 0;
  dword_DD1A24 = 0;
  dword_DD1A28 = 0;
}
// DD1A1C: using guessed type int dword_DD1A1C;
// DD1A20: using guessed type int dword_DD1A20;
// DD1A24: using guessed type int dword_DD1A24;
// DD1A28: using guessed type int dword_DD1A28;

//======================================================================
// j_j_GXCallDisplayList_Impl
// FO: 0x00552690 | RVA: 0x00553290 | VA: 0x00953290 | address: VERIFIED
// 1.1.0 FO: 0x00553900 | RVA: 0x00554500 | VA: 0x00954500 | code: same
// address taken by: GXCallDisplayList
//======================================================================
void __usercall j_j_GXCallDisplayList_Impl(int a1@<edi>, int a2@<esi>, int a3)
{
  GXCallDisplayList_Impl(a1, a2, *(unsigned int **)(a3 + 8), *(_DWORD *)(a3 + 0xC), *(_DWORD **)(a3 + 0x10));
}

//======================================================================
// j_j_GXCallDisplayList_0_Impl
// FO: 0x005526C0 | RVA: 0x005532C0 | VA: 0x009532C0 | address: VERIFIED
// 1.1.0 FO: 0x00553930 | RVA: 0x00554530 | VA: 0x00954530 | code: same
// address taken by: GXCallDisplayList_0
//======================================================================
_DWORD *__cdecl j_j_GXCallDisplayList_0_Impl(int a1)
{
  return GXCallDisplayList_0_Impl(*(unsigned int **)(a1 + 8), *(_DWORD *)(a1 + 0xC), *(_DWORD **)(a1 + 0x10));
}

//======================================================================
// j_j_GXCallDisplayList_1_Impl
// FO: 0x005526F0 | RVA: 0x005532F0 | VA: 0x009532F0 | address: VERIFIED
// 1.1.0 FO: 0x00553960 | RVA: 0x00554560 | VA: 0x00954560 | code: same
// address taken by: GXCallDisplayList_1
//======================================================================
_DWORD *__cdecl j_j_GXCallDisplayList_1_Impl(int a1)
{
  return GXCallDisplayList_1_Impl(*(unsigned int **)(a1 + 8), *(_DWORD *)(a1 + 0xC), *(_DWORD **)(a1 + 0x10));
}

//======================================================================
// j_j___GXCopyTex_Impl
// FO: 0x00552720 | RVA: 0x00553320 | VA: 0x00953320 | address: VERIFIED
// 1.1.0 FO: 0x00553990 | RVA: 0x00554590 | VA: 0x00954590 | code: same
// address taken by: _GXCopyTex
//======================================================================
void __cdecl j_j___GXCopyTex_Impl(int a1)
{
  __GXCopyTex_Impl(*(void **)(a1 + 8), *(_BYTE *)(a1 + 0xC));
}

//======================================================================
// wrap_Render2DTexturedQuad_553340
// FO: 0x00552740 | RVA: 0x00553340 | VA: 0x00953340 | address: VERIFIED
// 1.1.0 FO: 0x005539B0 | RVA: 0x005545B0 | VA: 0x009545B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_ScreenDisp
//======================================================================
HRESULT __cdecl wrap_Render2DTexturedQuad_553340(int a1)
{
  return Render2DTexturedQuad(
           *(_DWORD *)(a1 + 8),
           *(float *)(a1 + 0xC),
           *(float *)(a1 + 0x10),
           *(float *)(a1 + 0x14),
           *(float *)(a1 + 0x18),
           *(float *)(a1 + 0x1C),
           *(float *)(a1 + 0x20),
           *(float *)(a1 + 0x24),
           *(float *)(a1 + 0x28),
           *(_DWORD *)(a1 + 0x2C));
}

//======================================================================
// j_j_GXInitTexObj_Impl
// FO: 0x005527C0 | RVA: 0x005533C0 | VA: 0x009533C0 | address: VERIFIED
// 1.1.0 FO: 0x00553A30 | RVA: 0x00554630 | VA: 0x00954630 | code: same
// address taken by: GXInitTexObj
//======================================================================
GXTexObj_D3D *__cdecl j_j_GXInitTexObj_Impl(int a1)
{
  return GXInitTexObj_Impl(
           *(_DWORD *)(a1 + 8),
           *(void **)(a1 + 0xC),
           *(_WORD *)(a1 + 0x10),
           *(_WORD *)(a1 + 0x12),
           *(GXTexFmt *)(a1 + 0x14),
           *(_DWORD *)(a1 + 0x18),
           *(_DWORD *)(a1 + 0x1C),
           *(_DWORD *)(a1 + 0x20),
           *(_BYTE *)(a1 + 0x24),
           *(_DWORD *)(a1 + 0x28));
}

//======================================================================
// j_j___GXLoadImagePack_0_Impl
// FO: 0x00552810 | RVA: 0x00553410 | VA: 0x00953410 | address: VERIFIED
// 1.1.0 FO: 0x00553A80 | RVA: 0x00554680 | VA: 0x00954680 | code: same
// address taken by: GX_RenderThread, _GXLoadImagePack_0
//======================================================================
uint32_t *__cdecl j_j___GXLoadImagePack_0_Impl(int a1)
{
  return __GXLoadImagePack_0_Impl(*(_DWORD *)(a1 + 8), *(_WORD *)(a1 + 0xC));
}

//======================================================================
// j_j___GXLoadImagePack_0_Checked_Impl
// FO: 0x00552830 | RVA: 0x00553430 | VA: 0x00953430 | address: VERIFIED
// 1.1.0 FO: 0x00553AA0 | RVA: 0x005546A0 | VA: 0x009546A0 | code: same
// address taken by: GX_RenderThread, _GXLoadImagePack_0_Checked
//======================================================================
uint32_t *__cdecl j_j___GXLoadImagePack_0_Checked_Impl(int a1)
{
  return __GXLoadImagePack_0_Checked_Impl(*(_DWORD *)(a1 + 8), *(_WORD *)(a1 + 0xC));
}

//======================================================================
// j_j___GXLoadImagePack_Impl
// FO: 0x00552850 | RVA: 0x00553450 | VA: 0x00953450 | address: VERIFIED
// 1.1.0 FO: 0x00553AC0 | RVA: 0x005546C0 | VA: 0x009546C0 | code: same
// address taken by: GX_RenderThread, _GXLoadImagePack
//======================================================================
void __cdecl j_j___GXLoadImagePack_Impl(int a1)
{
  __GXLoadImagePack_Impl(*(unsigned __int8 **)(a1 + 8), *(_WORD *)(a1 + 0xC));
}

//======================================================================
// j_j___GXLoadImagePack_Checked_Impl
// FO: 0x00552870 | RVA: 0x00553470 | VA: 0x00953470 | address: VERIFIED
// 1.1.0 FO: 0x00553AE0 | RVA: 0x005546E0 | VA: 0x009546E0 | code: same
// address taken by: GX_RenderThread, _GXLoadImagePack_Checked
//======================================================================
unsigned int __cdecl j_j___GXLoadImagePack_Checked_Impl(int a1)
{
  return __GXLoadImagePack_Checked_Impl(*(_DWORD *)(a1 + 8), *(_WORD *)(a1 + 0xC));
}

//======================================================================
// j_j_GXExt_SetThermoTlut_Impl
// FO: 0x00552890 | RVA: 0x00553490 | VA: 0x00953490 | address: VERIFIED
// 1.1.0 FO: 0x00553B00 | RVA: 0x00554700 | VA: 0x00954700 | code: same
// address taken by: GXExt_SetThermoTlut
//======================================================================
int __cdecl j_j_GXExt_SetThermoTlut_Impl(int a1)
{
  return GXExt_SetThermoTlut_Impl(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Release_Texture_Resources_By_ID_5534C0
// FO: 0x005528C0 | RVA: 0x005534C0 | VA: 0x009534C0 | address: VERIFIED
// 1.1.0 FO: 0x00553B30 | RVA: 0x00554730 | VA: 0x00954730 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_EnqueueCmd
//======================================================================
int __cdecl wrap_Release_Texture_Resources_By_ID_5534C0(int a1)
{
  return Release_Texture_Resources_By_ID(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Get_Texture_Packet_By_ID_5534F0
// FO: 0x005528F0 | RVA: 0x005534F0 | VA: 0x009534F0 | address: VERIFIED
// 1.1.0 FO: 0x00553B60 | RVA: 0x00554760 | VA: 0x00954760 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_SetParameter
//======================================================================
uint8_t *__cdecl wrap_Get_Texture_Packet_By_ID_5534F0(int a1)
{
  return Get_Texture_Packet_By_ID(*(_BYTE *)(a1 + 8));
}

//======================================================================
// wrap_ManageTexturePacket_553510
// FO: 0x00552910 | RVA: 0x00553510 | VA: 0x00953510 | address: VERIFIED
// 1.1.0 FO: 0x00553B80 | RVA: 0x00554780 | VA: 0x00954780 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Two_Byte_Command
//======================================================================
uint8_t *__cdecl wrap_ManageTexturePacket_553510(int a1)
{
  return ManageTexturePacket(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9));
}

//======================================================================
// wrap_ManageTextureByMask_553530
// FO: 0x00552930 | RVA: 0x00553530 | VA: 0x00953530 | address: VERIFIED
// 1.1.0 FO: 0x00553BA0 | RVA: 0x005547A0 | VA: 0x009547A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Command_558F30
//======================================================================
uint8_t *__cdecl wrap_ManageTextureByMask_553530(int a1)
{
  return ManageTextureByMask(*(_BYTE *)(a1 + 8), *(_BYTE *)(a1 + 9), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// wrap_CreateBufferEntry_553560
// FO: 0x00552960 | RVA: 0x00553560 | VA: 0x00953560 | address: VERIFIED
// 1.1.0 FO: 0x00553BD0 | RVA: 0x005547D0 | VA: 0x009547D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_queueCommand_0xC
//======================================================================
uint8_t *__cdecl wrap_CreateBufferEntry_553560(int a1)
{
  return CreateBufferEntry(*(_BYTE *)(a1 + 8), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// wrap_CallIndexedRenderer_553580
// FO: 0x00552980 | RVA: 0x00553580 | VA: 0x00953580 | address: VERIFIED
// 1.1.0 FO: 0x00553BF0 | RVA: 0x005547F0 | VA: 0x009547F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_QueueCommand
//======================================================================
int __cdecl wrap_CallIndexedRenderer_553580(int a1)
{
  return CallIndexedRenderer(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_ReleaseTextureObject_5535A0
// FO: 0x005529A0 | RVA: 0x005535A0 | VA: 0x009535A0 | address: VERIFIED
// 1.1.0 FO: 0x00553C10 | RVA: 0x00554810 | VA: 0x00954810 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueue_push_cmd0xC_557E20
//======================================================================
IDirect3DTexture9 *__cdecl wrap_ReleaseTextureObject_5535A0(int a1)
{
  return ReleaseTextureObject((int *)(a1 + 8));
}

//======================================================================
// wrap_setval_CC7500_xref_5535D0
// FO: 0x005529D0 | RVA: 0x005535D0 | VA: 0x009535D0 | address: VERIFIED
// 1.1.0 FO: 0x00553C40 | RVA: 0x00554840 | VA: 0x00954840 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueue_push_cmd0xC_557EF0
//======================================================================
int __cdecl wrap_setval_CC7500_xref_5535D0(int a1)
{
  return setval_CC7500_xref(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetPointerValue_5535F0
// FO: 0x005529F0 | RVA: 0x005535F0 | VA: 0x009535F0 | address: VERIFIED
// 1.1.0 FO: 0x00553C60 | RVA: 0x00554860 | VA: 0x00954860 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXEnqueueCommand2
//======================================================================
void *__cdecl wrap_SetPointerValue_5535F0(int a1)
{
  return SetPointerValue(*(void **)(a1 + 8));
}

//======================================================================
// wrap_SetTextureStageFlags_553610
// FO: 0x00552A10 | RVA: 0x00553610 | VA: 0x00953610 | address: VERIFIED
// 1.1.0 FO: 0x00553C80 | RVA: 0x00554880 | VA: 0x00954880 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand4
//======================================================================
int __cdecl wrap_SetTextureStageFlags_553610(int a1)
{
  return SetTextureStageFlags(*(_DWORD *)(a1 + 8));
}

//======================================================================
// call_SetGraphicsMode_553630
// FO: 0x00552A30 | RVA: 0x00553630 | VA: 0x00953630 | address: VERIFIED
// 1.1.0 FO: 0x00553CA0 | RVA: 0x005548A0 | VA: 0x009548A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: GXQueueBlendCommand
//======================================================================
int __cdecl call_SetGraphicsMode_553630(int a1)
{
  int savedregs; // [esp+0h] [ebp+0h]

  return SetGraphicsMode(*(HDC *)(a1 + 8), savedregs);
}
// 5548AA: variable 'savedregs' is possibly undefined

//======================================================================
// wrap_SetGfxParameter_553650
// FO: 0x00552A50 | RVA: 0x00553650 | VA: 0x00953650 | address: VERIFIED
// 1.1.0 FO: 0x00553CC0 | RVA: 0x005548C0 | VA: 0x009548C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueCommand
//======================================================================
int __cdecl wrap_SetGfxParameter_553650(int a1)
{
  return SetGfxParameter(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Global_Int_Value_553670
// FO: 0x00552A70 | RVA: 0x00553670 | VA: 0x00953670 | address: VERIFIED
// 1.1.0 FO: 0x00553CE0 | RVA: 0x005548E0 | VA: 0x009548E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_SetParam
//======================================================================
int __cdecl wrap_Set_Global_Int_Value_553670(int a1)
{
  return Set_Global_Int_Value(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetIndexFromValue_553690
// FO: 0x00552A90 | RVA: 0x00553690 | VA: 0x00953690 | address: VERIFIED
// 1.1.0 FO: 0x00553D00 | RVA: 0x00554900 | VA: 0x00954900 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand8
//======================================================================
int __cdecl wrap_SetIndexFromValue_553690(int a1)
{
  return SetIndexFromValue(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGlobalParameter_5536B0
// FO: 0x00552AB0 | RVA: 0x005536B0 | VA: 0x009536B0 | address: VERIFIED
// 1.1.0 FO: 0x00553D20 | RVA: 0x00554920 | VA: 0x00954920 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetBlendMode
//======================================================================
int __cdecl wrap_SetGlobalParameter_5536B0(int a1)
{
  return SetGlobalParameter(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGlobalValue_5536D0
// FO: 0x00552AD0 | RVA: 0x005536D0 | VA: 0x009536D0 | address: VERIFIED
// 1.1.0 FO: 0x00553D40 | RVA: 0x00554940 | VA: 0x00954940 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Int_To_554940
//======================================================================
int __cdecl wrap_SetGlobalValue_5536D0(int a1)
{
  return SetGlobalValue(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Graphics_Global_53B710_5536F0
// FO: 0x00552AF0 | RVA: 0x005536F0 | VA: 0x009536F0 | address: VERIFIED
// 1.1.0 FO: 0x00553D60 | RVA: 0x00554960 | VA: 0x00954960 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetParameter
//======================================================================
int __cdecl wrap_Set_Graphics_Global_53B710_5536F0(int a1)
{
  return Set_Graphics_Global_53B710(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetRenderParameters_553710
// FO: 0x00552B10 | RVA: 0x00553710 | VA: 0x00953710 | address: VERIFIED
// 1.1.0 FO: 0x00553D80 | RVA: 0x00554980 | VA: 0x00954980 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXEnqueueCommand
//======================================================================
int __cdecl wrap_SetRenderParameters_553710(int a1)
{
  return SetRenderParameters(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetIndexFromValue2_553730
// FO: 0x00552B30 | RVA: 0x00553730 | VA: 0x00953730 | address: VERIFIED
// 1.1.0 FO: 0x00553DA0 | RVA: 0x005549A0 | VA: 0x009549A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand7
//======================================================================
int __cdecl wrap_SetIndexFromValue2_553730(int a1)
{
  return SetIndexFromValue2(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Graphics_Global_53B740_553750
// FO: 0x00552B50 | RVA: 0x00553750 | VA: 0x00953750 | address: VERIFIED
// 1.1.0 FO: 0x00553DC0 | RVA: 0x005549C0 | VA: 0x009549C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand
//======================================================================
int __cdecl wrap_Set_Graphics_Global_53B740_553750(int a1)
{
  return Set_Graphics_Global_53B740(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Global_CEC55C_Value_553770
// FO: 0x00552B70 | RVA: 0x00553770 | VA: 0x00953770 | address: VERIFIED
// 1.1.0 FO: 0x00553DE0 | RVA: 0x005549E0 | VA: 0x009549E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Int_To_5549E0
//======================================================================
int __cdecl wrap_Set_Global_CEC55C_Value_553770(int a1)
{
  return Set_Global_CEC55C_Value(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetDwordValue_553790
// FO: 0x00552B90 | RVA: 0x00553790 | VA: 0x00953790 | address: VERIFIED
// 1.1.0 FO: 0x00553E00 | RVA: 0x00554A00 | VA: 0x00954A00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetCullMode
//======================================================================
int __cdecl wrap_SetDwordValue_553790(int a1)
{
  return SetDwordValue(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetLightingMode_5537B0
// FO: 0x00552BB0 | RVA: 0x005537B0 | VA: 0x009537B0 | address: VERIFIED
// 1.1.0 FO: 0x00553E20 | RVA: 0x00554A20 | VA: 0x00954A20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Function_5597F0
//======================================================================
int __cdecl wrap_SetLightingMode_5537B0(int a1)
{
  return SetLightingMode(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Fog_Parameters_By_Index_5537D0
// FO: 0x00552BD0 | RVA: 0x005537D0 | VA: 0x009537D0 | address: VERIFIED
// 1.1.0 FO: 0x00553E40 | RVA: 0x00554A40 | VA: 0x00954A40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Int_To_554A40
//======================================================================
int __cdecl wrap_Set_Fog_Parameters_By_Index_5537D0(int a1)
{
  return Set_Fog_Parameters_By_Index(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGraphicsMode2_5537F0
// FO: 0x00552BF0 | RVA: 0x005537F0 | VA: 0x009537F0 | address: VERIFIED
// 1.1.0 FO: 0x00553E60 | RVA: 0x00554A60 | VA: 0x00954A60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_Execute
//======================================================================
int __cdecl wrap_SetGraphicsMode2_5537F0(int a1)
{
  return SetGraphicsMode2(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetActiveTexCoordIndex_553810
// FO: 0x00552C10 | RVA: 0x00553810 | VA: 0x00953810 | address: VERIFIED
// 1.1.0 FO: 0x00553E80 | RVA: 0x00554A80 | VA: 0x00954A80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Function_559940
//======================================================================
int __cdecl wrap_SetActiveTexCoordIndex_553810(int a1)
{
  return SetActiveTexCoordIndex(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGraphicsState_553830
// FO: 0x00552C30 | RVA: 0x00553830 | VA: 0x00953830 | address: VERIFIED
// 1.1.0 FO: 0x00553EA0 | RVA: 0x00554AA0 | VA: 0x00954AA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand2
//======================================================================
int __cdecl wrap_SetGraphicsState_553830(int a1)
{
  return SetGraphicsState(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGlobalVariable_CC6BEC_553850
// FO: 0x00552C50 | RVA: 0x00553850 | VA: 0x00953850 | address: VERIFIED
// 1.1.0 FO: 0x00553EC0 | RVA: 0x00554AC0 | VA: 0x00954AC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueue_push_cmd0xC_5587B0
//======================================================================
int __cdecl wrap_SetGlobalVariable_CC6BEC_553850(int a1)
{
  return SetGlobalVariable_CC6BEC(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetDeviceValue_553870
// FO: 0x00552C70 | RVA: 0x00553870 | VA: 0x00953870 | address: VERIFIED
// 1.1.0 FO: 0x00553EE0 | RVA: 0x00554AE0 | VA: 0x00954AE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueCommand
//======================================================================
int __cdecl wrap_SetDeviceValue_553870(int a1)
{
  return SetDeviceValue(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetRenderState_553890
// FO: 0x00552C90 | RVA: 0x00553890 | VA: 0x00953890 | address: VERIFIED
// 1.1.0 FO: 0x00553F00 | RVA: 0x00554B00 | VA: 0x00954B00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_SetIntegerParam
//======================================================================
int __cdecl wrap_SetRenderState_553890(int a1)
{
  return SetRenderState(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGlobalFloat_5538B0
// FO: 0x00552CB0 | RVA: 0x005538B0 | VA: 0x009538B0 | address: VERIFIED
// 1.1.0 FO: 0x00553F20 | RVA: 0x00554B20 | VA: 0x00954B20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Float_Command
//======================================================================
void __cdecl wrap_SetGlobalFloat_5538B0(int a1)
{
  SetGlobalFloat(*(float *)(a1 + 8));
}

//======================================================================
// wrap_Set_Global_Value_53B770_5538D0
// FO: 0x00552CD0 | RVA: 0x005538D0 | VA: 0x009538D0 | address: VERIFIED
// 1.1.0 FO: 0x00553F40 | RVA: 0x00554B40 | VA: 0x00954B40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Handler_559BE0
//======================================================================
int __cdecl wrap_Set_Global_Value_53B770_5538D0(int a1)
{
  return Set_Global_Value_53B770(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetRenderMode_5538F0
// FO: 0x00552CF0 | RVA: 0x005538F0 | VA: 0x009538F0 | address: VERIFIED
// 1.1.0 FO: 0x00553F60 | RVA: 0x00554B60 | VA: 0x00954B60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Process_Int_Command
//======================================================================
int __cdecl wrap_SetRenderMode_5538F0(int a1)
{
  return SetRenderMode(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Global_Float_From_Int_553910
// FO: 0x00552D10 | RVA: 0x00553910 | VA: 0x00953910 | address: VERIFIED
// 1.1.0 FO: 0x00553F80 | RVA: 0x00554B80 | VA: 0x00954B80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueParameterCommand
//======================================================================
void __cdecl wrap_Set_Global_Float_From_Int_553910(int a1)
{
  Set_Global_Float_From_Int(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetIndexFromValue3_553930
// FO: 0x00552D30 | RVA: 0x00553930 | VA: 0x00953930 | address: VERIFIED
// 1.1.0 FO: 0x00553FA0 | RVA: 0x00554BA0 | VA: 0x00954BA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand6
//======================================================================
int __cdecl wrap_SetIndexFromValue3_553930(int a1)
{
  return SetIndexFromValue3(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Graphics_Parameter_53B1D0_553950
// FO: 0x00552D50 | RVA: 0x00553950 | VA: 0x00953950 | address: VERIFIED
// 1.1.0 FO: 0x00553FC0 | RVA: 0x00554BC0 | VA: 0x00954BC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_SubmitCmd
//======================================================================
int __cdecl wrap_Graphics_Parameter_53B1D0_553950(int a1)
{
  return Graphics_Parameter_53B1D0(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGraphicsParameter_553970
// FO: 0x00552D70 | RVA: 0x00553970 | VA: 0x00953970 | address: VERIFIED
// 1.1.0 FO: 0x00553FE0 | RVA: 0x00554BE0 | VA: 0x00954BE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand3
//======================================================================
int __cdecl wrap_SetGraphicsParameter_553970(int a1)
{
  return SetGraphicsParameter(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGlobalA4_553990
// FO: 0x00552D90 | RVA: 0x00553990 | VA: 0x00953990 | address: VERIFIED
// 1.1.0 FO: 0x00554000 | RVA: 0x00554C00 | VA: 0x00954C00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueIntCommand
//======================================================================
int __cdecl wrap_SetGlobalA4_553990(int a1)
{
  return SetGlobalA4(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetGlobalVar_5539B0
// FO: 0x00552DB0 | RVA: 0x005539B0 | VA: 0x009539B0 | address: VERIFIED
// 1.1.0 FO: 0x00554020 | RVA: 0x00554C20 | VA: 0x00954C20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueDwordCommand5
//======================================================================
int __cdecl wrap_SetGlobalVar_5539B0(int a1)
{
  return SetGlobalVar(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetAudioParameterByIndex_5539D0
// FO: 0x00552DD0 | RVA: 0x005539D0 | VA: 0x009539D0 | address: VERIFIED
// 1.1.0 FO: 0x00554040 | RVA: 0x00554C40 | VA: 0x00954C40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueExtCommand
//======================================================================
int __cdecl wrap_SetAudioParameterByIndex_5539D0(int a1)
{
  return SetAudioParameterByIndex(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_MapValueToIndex_5539F0
// FO: 0x00552DF0 | RVA: 0x005539F0 | VA: 0x009539F0 | address: VERIFIED
// 1.1.0 FO: 0x00554060 | RVA: 0x00554C60 | VA: 0x00954C60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetStencilMode
//======================================================================
int __cdecl wrap_MapValueToIndex_5539F0(int a1)
{
  return MapValueToIndex(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetLightingState_553A10
// FO: 0x00552E10 | RVA: 0x00553A10 | VA: 0x00953A10 | address: VERIFIED
// 1.1.0 FO: 0x00554080 | RVA: 0x00554C80 | VA: 0x00954C80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetZCompare
//======================================================================
int __cdecl wrap_SetLightingState_553A10(int a1)
{
  return SetLightingState(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Map_Value_To_Global_Index_553A30
// FO: 0x00552E30 | RVA: 0x00553A30 | VA: 0x00953A30 | address: VERIFIED
// 1.1.0 FO: 0x005540A0 | RVA: 0x00554CA0 | VA: 0x00954CA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXCommandQueue_AddCommand
//======================================================================
int __cdecl wrap_Map_Value_To_Global_Index_553A30(int a1)
{
  return Map_Value_To_Global_Index(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetRenderScale_553A50
// FO: 0x00552E50 | RVA: 0x00553A50 | VA: 0x00953A50 | address: VERIFIED
// 1.1.0 FO: 0x005540C0 | RVA: 0x00554CC0 | VA: 0x00954CC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueFloatCommand
//======================================================================
void __cdecl wrap_SetRenderScale_553A50(int a1)
{
  SetRenderScale(*(float *)(a1 + 8));
}

//======================================================================
// wrap_Set_Graphics_Parameter_53B6D0_553A70
// FO: 0x00552E70 | RVA: 0x00553A70 | VA: 0x00953A70 | address: VERIFIED
// 1.1.0 FO: 0x005540E0 | RVA: 0x00554CE0 | VA: 0x00954CE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueAlphaCommand
//======================================================================
int __cdecl wrap_Set_Graphics_Parameter_53B6D0_553A70(int a1)
{
  return Set_Graphics_Parameter_53B6D0(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetShaderIndex_553A90
// FO: 0x00552E90 | RVA: 0x00553A90 | VA: 0x00953A90 | address: VERIFIED
// 1.1.0 FO: 0x00554100 | RVA: 0x00554D00 | VA: 0x00954D00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetCommand
//======================================================================
int __cdecl wrap_SetShaderIndex_553A90(int a1)
{
  return SetShaderIndex(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_Set_Global_CC7CD0_Value_553AB0
// FO: 0x00552EB0 | RVA: 0x00553AB0 | VA: 0x00953AB0 | address: VERIFIED
// 1.1.0 FO: 0x00554120 | RVA: 0x00554D20 | VA: 0x00954D20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueRenderCommand
//======================================================================
int __cdecl wrap_Set_Global_CC7CD0_Value_553AB0(int a1)
{
  return Set_Global_CC7CD0_Value(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetFloatArray_553AD0
// FO: 0x00552ED0 | RVA: 0x00553AD0 | VA: 0x00953AD0 | address: VERIFIED
// 1.1.0 FO: 0x00554140 | RVA: 0x00554D40 | VA: 0x00954D40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueueFloatDataCommand
//======================================================================
int __cdecl wrap_SetFloatArray_553AD0(int a1)
{
  return SetFloatArray(*(_DWORD *)(a1 + 8), *(float *)(a1 + 0xC));
}

//======================================================================
// wrap_Set_Graphics_State_53BC20_553B00
// FO: 0x00552F00 | RVA: 0x00553B00 | VA: 0x00953B00 | address: VERIFIED
// 1.1.0 FO: 0x00554170 | RVA: 0x00554D70 | VA: 0x00954D70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Process_Command_55A350
//======================================================================
int __cdecl wrap_Set_Graphics_State_53BC20_553B00(int a1)
{
  return Set_Graphics_State_53BC20(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetRenderDistance_553B20
// FO: 0x00552F20 | RVA: 0x00553B20 | VA: 0x00953B20 | address: VERIFIED
// 1.1.0 FO: 0x00554190 | RVA: 0x00554D90 | VA: 0x00954D90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Int_To_554D90
//======================================================================
void __cdecl wrap_SetRenderDistance_553B20(int a1)
{
  SetRenderDistance(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_NormalizeByteToFloat_553B40
// FO: 0x00552F40 | RVA: 0x00553B40 | VA: 0x00953B40 | address: VERIFIED
// 1.1.0 FO: 0x005541B0 | RVA: 0x00554DB0 | VA: 0x00954DB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Byte_To_554DB0
//======================================================================
int __cdecl wrap_NormalizeByteToFloat_553B40(int a1)
{
  return NormalizeByteToFloat(*(_BYTE *)(a1 + 8));
}

//======================================================================
// wrap_initSomeFloat_553B60
// FO: 0x00552F60 | RVA: 0x00553B60 | VA: 0x00953B60 | address: VERIFIED
// 1.1.0 FO: 0x005541D0 | RVA: 0x00554DD0 | VA: 0x00954DD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_Queue_Function_55A4A0
//======================================================================
int __cdecl wrap_initSomeFloat_553B60(int a1)
{
  return initSomeFloat(*(_DWORD *)(a1 + 8));
}

//======================================================================
// wrap_SetRenderParams_553B80
// FO: 0x00552F80 | RVA: 0x00553B80 | VA: 0x00953B80 | address: VERIFIED
// 1.1.0 FO: 0x005541F0 | RVA: 0x00554DF0 | VA: 0x00954DF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_SetRenderCommand
//======================================================================
int __cdecl wrap_SetRenderParams_553B80(int a1)
{
  return SetRenderParams(*(_DWORD *)(a1 + 8), *(float *)(a1 + 0xC));
}

//======================================================================
// wrap_Set_Global_Char_Value_553BB0
// FO: 0x00552FB0 | RVA: 0x00553BB0 | VA: 0x00953BB0 | address: VERIFIED
// 1.1.0 FO: 0x00554220 | RVA: 0x00554E20 | VA: 0x00954E20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueByteCommand2
//======================================================================
char __cdecl wrap_Set_Global_Char_Value_553BB0(int a1)
{
  return Set_Global_Char_Value(*(_BYTE *)(a1 + 8));
}

//======================================================================
// wrap_Set_Global_Byte_Value_553BD0
// FO: 0x00552FD0 | RVA: 0x00553BD0 | VA: 0x00953BD0 | address: VERIFIED
// 1.1.0 FO: 0x00554240 | RVA: 0x00554E40 | VA: 0x00954E40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GX_QueueByteCommand
//======================================================================
int __cdecl wrap_Set_Global_Byte_Value_553BD0(int a1)
{
  return Set_Global_Byte_Value(*(_BYTE *)(a1 + 8));
}

//======================================================================
// j_j_GX_VIConfigure_Impl
// FO: 0x00553000 | RVA: 0x00553C00 | VA: 0x00953C00 | address: VERIFIED
// 1.1.0 FO: 0x00554270 | RVA: 0x00554E70 | VA: 0x00954E70 | code: same
// address taken by: GX_VIConfigure
//======================================================================
void __cdecl j_j_GX_VIConfigure_Impl(int a1)
{
  GX_VIConfigure_Impl(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 0xA));
}

//======================================================================
// wrap_Set_Viewport_Height_Scale_Backup_553C40
// FO: 0x00553040 | RVA: 0x00553C40 | VA: 0x00953C40 | address: VERIFIED
// 1.1.0 FO: 0x005542B0 | RVA: 0x00554EB0 | VA: 0x00954EB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueue_push_cmd_5595B0
//======================================================================
void __cdecl wrap_Set_Viewport_Height_Scale_Backup_553C40(int a1)
{
  Set_Viewport_Height_Scale_Backup(*(float *)(a1 + 8));
}

//======================================================================
// wrap_SetViewportHeightScale_553C60
// FO: 0x00553060 | RVA: 0x00553C60 | VA: 0x00953C60 | address: VERIFIED
// 1.1.0 FO: 0x005542D0 | RVA: 0x00554ED0 | VA: 0x00954ED0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: GXQueue_push_cmd_559620
//======================================================================
void __cdecl wrap_SetViewportHeightScale_553C60(int a1)
{
  SetViewportHeightScale(*(float *)(a1 + 8));
}

//======================================================================
// noxref_554EF0
// FO: 0x00553080 | RVA: 0x00553C80 | VA: 0x00953C80 | address: VERIFIED
// 1.1.0 FO: 0x005542F0 | RVA: 0x00554EF0 | VA: 0x00954EF0 | code: same
// called by: nobody found
//======================================================================
bool noxref_554EF0()
{
  return GetCurrentThreadId() == g_GXRenderThreadId;
}
// DD19EC: using guessed type int g_GXRenderThreadId;

//======================================================================
// D3D_UnlockDevice
// FO: 0x005530A0 | RVA: 0x00553CA0 | VA: 0x00953CA0 | address: VERIFIED
// 1.1.0 FO: 0x00554310 | RVA: 0x00554F10 | VA: 0x00954F10 | code: same
// called by: CleanupD3DResources, D3D_Lock_And_Process, D3D_Shader3C_Continued, cSofdec::InitD3DTexture_maybe, usrScrShaderInit::CreateVertexShader
//======================================================================
void D3D_UnlockDevice()
{
  if ( GetCurrentThreadId() != g_GXRenderThreadId )
    D3D_UnlockMutex_maybe_nullsub();
  nullfunc_120();
}
// 704A: using guessed type int j_D3D_UnlockMutex_maybe_nullsub(void);
// DD19EC: using guessed type int g_GXRenderThreadId;

//======================================================================
// noxref_554F40
// FO: 0x005530D0 | RVA: 0x00553CD0 | VA: 0x00953CD0 | address: VERIFIED
// 1.1.0 FO: 0x00554340 | RVA: 0x00554F40 | VA: 0x00954F40 | code: same
// called by: nobody found
//======================================================================
void noxref_554F40()
{
  EnterCriticalSection(&g_GXRenderCS);
}

//======================================================================
// noxref_554F50
// FO: 0x005530E0 | RVA: 0x00553CE0 | VA: 0x00953CE0 | address: VERIFIED
// 1.1.0 FO: 0x00554350 | RVA: 0x00554F50 | VA: 0x00954F50 | code: same
// called by: nobody found
//======================================================================
void noxref_554F50()
{
  LeaveCriticalSection(&g_GXRenderCS);
}

//======================================================================
// noxref_554F60
// FO: 0x005530F0 | RVA: 0x00553CF0 | VA: 0x00953CF0 | address: VERIFIED
// 1.1.0 FO: 0x00554360 | RVA: 0x00554F60 | VA: 0x00954F60 | code: same
// called by: nobody found
//======================================================================
void noxref_554F60()
{
  EnterCriticalSection(&g_GXRenderCS);
  ResetEvent(g_GXProcessStartEvent);
  ResetEvent(g_GXProcessEndEvent);
  SetEvent(g_GXProcessRequestStartEvent);
  LeaveCriticalSection(&g_GXRenderCS);
}

//======================================================================
// noxref_554FB0
// FO: 0x00553140 | RVA: 0x00553D40 | VA: 0x00953D40 | address: VERIFIED
// 1.1.0 FO: 0x005543B0 | RVA: 0x00554FB0 | VA: 0x00954FB0 | code: same
// called by: nobody found
//======================================================================
DWORD noxref_554FB0()
{
  return WaitForSingleObject(g_GXProcessStartEvent, 0xFFFFFFFF);
}

//======================================================================
// noxref_554FD0
// FO: 0x00553160 | RVA: 0x00553D60 | VA: 0x00953D60 | address: VERIFIED
// 1.1.0 FO: 0x005543D0 | RVA: 0x00554FD0 | VA: 0x00954FD0 | code: same
// called by: nobody found
//======================================================================
DWORD noxref_554FD0()
{
  return WaitForSingleObject(g_GXProcessEndEvent, 0xFFFFFFFF);
}

//======================================================================
// GX_GPUWait
// FO: 0x00553180 | RVA: 0x00553D80 | VA: 0x00953D80 | address: VERIFIED
// 1.1.0 FO: 0x005543F0 | RVA: 0x00554FF0 | VA: 0x00954FF0 | code: same
// called by: GXBegin, GXBeginFlare, GXCallDisplayList, GXCallDisplayList_0, GXCallDisplayList_1, GXClearDisplayList_mb, GXClearVtxDesc, GXColor1u16 (+165 more)
//======================================================================
DWORD GX_GPUWait()
{
  DWORD result; // eax

  if ( g_GXRenderThreadHandle )
  {
    WaitForSingleObject(g_GXProcessEndEvent, 0xFFFFFFFF);
    EnterCriticalSection(&g_GXRenderCS);
    ResetEvent(g_GXProcessStartEvent);
    ResetEvent(g_GXProcessEndEvent);
    SetEvent(g_GXProcessRequestStartEvent);
    LeaveCriticalSection(&g_GXRenderCS);
    WaitForSingleObject(g_GXProcessEndEvent, 0xFFFFFFFF);
    EnterCriticalSection(&g_GXRenderCS);
    ResetEvent(g_GXProcessStartEvent);
    ResetEvent(g_GXProcessEndEvent);
    SetEvent(g_GXProcessRequestStartEvent);
    LeaveCriticalSection(&g_GXRenderCS);
    return WaitForSingleObject(g_GXProcessEndEvent, 0xFFFFFFFF);
  }
  return result;
}

//======================================================================
// noxref_5550C0
// FO: 0x00553250 | RVA: 0x00553E50 | VA: 0x00953E50 | address: VERIFIED
// 1.1.0 FO: 0x005544C0 | RVA: 0x005550C0 | VA: 0x009550C0 | code: same
// called by: nobody found
//======================================================================
BYTE *__usercall noxref_5550C0@<eax>(int a1@<eax>)
{
  int v1; // esi
  int v2; // eax
  GXProcessQueue *v3; // ecx
  BYTE *result; // eax

  v1 = a1;
  v2 = a1 & 3;
  if ( v2 )
    v1 += v2;
  v3 = g_GXProcessQueueCur;
  if ( v1 + g_GXProcessQueueCur->writeOffset > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  result = &v3->reserved0[v3->writeOffset];
  *((_WORD *)result + 2) = v1;
  v3->writeOffset += v1;
  ++v3->commandCount;
  return result;
}

//======================================================================
// GXProcessQueue_updateFences_553EB0
// FO: 0x005532B0 | RVA: 0x00553EB0 | VA: 0x00953EB0 | address: VERIFIED
// 1.1.0 FO: 0x00554520 | RVA: 0x00555120 | VA: 0x00955120 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: GX_RenderThread
//======================================================================
unsigned int GXProcessQueue_updateFences_553EB0()
{
  unsigned int v0; // esi
  unsigned int result; // eax

  v0 = *(_DWORD *)(g_GXProcessQueueNext + 0x300000);
  if ( v0 > dword_DD1A48 && *(_DWORD *)(g_GXProcessQueueNext + 0x300004) > (unsigned int)(dword_82C48C + dword_DD1A4C) )
  {
    dword_DD1A48 += dword_82C48C;
    dword_DD1A44 += dword_82C48C;
    dword_DD1A4C += dword_82C48C;
  }
  result = 0;
  if ( v0 < *(_DWORD *)(g_GXProcessQueueNext + 0x300004) )
  {
    result = v0 + g_GXProcessQueueNext;
    *(_DWORD *)(g_GXProcessQueueNext + 0x300000) = v0 + *(unsigned __int16 *)(v0 + g_GXProcessQueueNext + 4);
  }
  return result;
}
// 82C48C: using guessed type int dword_82C48C;
// DD1A38: using guessed type int g_GXProcessQueueNext;
// DD1A44: using guessed type int dword_DD1A44;
// DD1A48: using guessed type int dword_DD1A48;
// DD1A4C: using guessed type int dword_DD1A4C;

//======================================================================
// GXQueue_push_cmd_553F20
// FO: 0x00553320 | RVA: 0x00553F20 | VA: 0x00953F20 | address: VERIFIED
// 1.1.0 FO: 0x00554590 | RVA: 0x00555190 | VA: 0x00955190 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: GX_RenderThread
//======================================================================
BYTE *GXQueue_push_cmd_553F20()
{
  DWORD v0; // esi
  BYTE *result; // eax

  v0 = *(_DWORD *)&g_GXProcessQueueCur->reserved0[0x300000];
  if ( v0 > dword_DD1A48 && g_GXProcessQueueCur->writeOffset > dword_82C490 + dword_DD1A4C )
  {
    dword_DD1A48 += dword_82C490;
    dword_DD1A44 += dword_82C490;
    dword_DD1A4C += dword_82C490;
  }
  result = 0;
  if ( v0 < g_GXProcessQueueCur->writeOffset )
  {
    result = &g_GXProcessQueueCur->reserved0[v0];
    *(_DWORD *)&g_GXProcessQueueCur->reserved0[0x300000] = v0
                                                         + *(unsigned __int16 *)&g_GXProcessQueueCur->reserved0[v0 + 4];
  }
  return result;
}
// 82C490: using guessed type int dword_82C490;
// DD1A44: using guessed type int dword_DD1A44;
// DD1A48: using guessed type int dword_DD1A48;
// DD1A4C: using guessed type int dword_DD1A4C;

//======================================================================
// GX_RenderThread
// FO: 0x00553390 | RVA: 0x00553F90 | VA: 0x00953F90 | address: VERIFIED
// 1.1.0 FO: 0x00554600 | RVA: 0x00555200 | VA: 0x00955200 | code: same
// address taken by: D3D_InitEvents
//======================================================================
DWORD __stdcall GX_RenderThread(LPVOID lpThreadParameter)
{
  GXProcessQueue *v1; // esi
  void *v2; // eax
  BYTE *v3; // eax
  int v4; // edi
  uint32_t *(__cdecl *v5)(int); // ecx
  unsigned int v6; // ecx
  int v7; // esi
  unsigned int v8; // ecx
  int v9; // edi
  void *(__cdecl **v10)(int); // eax
  uint32_t *(__cdecl *v11)(int); // ecx
  unsigned int v12; // ecx
  struct tagMSG Msg; // [esp+4h] [ebp-1Ch] BYREF

  g_GXRenderThreadId = GetCurrentThreadId();
  memset(&Msg, 0, sizeof(Msg));
  if ( g_GXRenderThreadRunning )
  {
    while ( PeekMessageA(&Msg, 0, 0, 0, 1u) )
    {
      if ( Msg.message == 0x12 )
      {
        EnterCriticalSection(&g_GXRenderCS);
        SetEvent(g_GXProcessStartEvent);
        SetEvent(g_GXProcessEndEvent);
LABEL_52:
        LeaveCriticalSection(&g_GXRenderCS);
        goto LABEL_53;
      }
      TranslateMessage(&Msg);
      DispatchMessageA(&Msg);
LABEL_53:
      if ( !g_GXRenderThreadRunning )
        return 0;
    }
    dbl_85A5C0 = GetHighResolutionTime() - dbl_DD19F8;
    WaitForSingleObject(g_GXProcessRequestStartEvent, 0xFFFFFFFF);
    dbl_DD19F8 = GetHighResolutionTime();
    EnterCriticalSection(&g_GXRenderCS);
    ResetEvent(g_GXProcessRequestStartEvent);
    LeaveCriticalSection(&g_GXRenderCS);
    if ( !g_renderSameFrame )
      g_GXProcessQueueNum ^= 1u;
    v1 = (GXProcessQueue *)g_GXProcessBuffers[g_GXProcessQueueNum];
    dword_CED65C = (dword_CED65C + 1) % 2;
    v2 = g_GXProcessBuffers[-g_GXProcessQueueNum + 1];
    g_GXProcessQueueCur = v1;
    g_GXProcessQueueNext = (int)v2;
    if ( g_renderSameFrame )
    {
      v3 = 0;
      *(_DWORD *)&v1->reserved0[0x300000] = 0;
      if ( v1->writeOffset )
      {
        v3 = (BYTE *)v1;
        *(_DWORD *)&v1->reserved0[0x300000] = *(unsigned __int16 *)&v1->reserved0[4];
      }
      if ( v3 )
      {
        v4 = dword_82C490;
        do
        {
          v5 = *(uint32_t *(__cdecl **)(int))v3;
          if ( *(uint32_t *(__cdecl **)(int))v3 == j_j___GXLoadImagePack_0_Checked_Impl
            || v5 == j_j___GXLoadImagePack_0_Impl
            || (char *)v5 == (char *)j_j___GXLoadImagePack_Checked_Impl
            || (char *)v5 == (char *)j_j___GXLoadImagePack_Impl
            || (char *)v5 == (char *)j_j_GXInitTexObjCI_CreateD3DTexture_Impl
            || (char *)v5 == (char *)j_j_GXInitTexObj_CreateD3DTexture_Impl )
          {
            if ( v5 )
            {
              v5((int)v3);
              v1 = g_GXProcessQueueCur;
              v4 = dword_82C490;
            }
            v6 = *(_DWORD *)&v1->reserved0[0x300000];
            if ( v6 > dword_DD1A48 && v1->writeOffset > v4 + dword_DD1A4C )
            {
              dword_DD1A48 += v4;
              dword_DD1A44 += v4;
              dword_DD1A4C += v4;
            }
            v3 = 0;
            if ( v6 < v1->writeOffset )
            {
              v3 = &v1->reserved0[v6];
              *(_DWORD *)&v1->reserved0[0x300000] = v6 + *(unsigned __int16 *)&v1->reserved0[v6 + 4];
            }
          }
          else
          {
            v3 = GXQueue_push_cmd_553F20();
          }
        }
        while ( v3 );
      }
    }
    g_renderSameFrame = 0;
    *(_DWORD *)(g_GXProcessQueueNext + 0x300000) = 0;
    *(_DWORD *)&v1->reserved0[0x300000] = 0;
    v1->writeOffset = 0;
    v1->commandCount = 0;
    EnterCriticalSection(&g_GXRenderCS);
    SetEvent(g_GXProcessStartEvent);
    LeaveCriticalSection(&g_GXRenderCS);
    D3D_LockMutex_maybe_nullsub();
    dword_DD1A44 = dword_82C494;
    dword_DD1A48 = 0;
    dword_DD1A4C = dword_82C494;
    HandleD3DDeviceReset();
    v7 = g_GXProcessQueueNext;
    v8 = *(_DWORD *)(g_GXProcessQueueNext + 0x300000);
    v9 = dword_82C48C;
    if ( v8 > dword_DD1A48 && *(_DWORD *)(g_GXProcessQueueNext + 0x300004) > (unsigned int)(dword_82C48C + dword_DD1A4C) )
    {
      dword_DD1A48 += dword_82C48C;
      dword_DD1A44 += dword_82C48C;
      dword_DD1A4C += dword_82C48C;
    }
    v10 = 0;
    if ( v8 < *(_DWORD *)(g_GXProcessQueueNext + 0x300004) )
    {
      v10 = (void *(__cdecl **)(int))(v8 + g_GXProcessQueueNext);
      *(_DWORD *)(g_GXProcessQueueNext + 0x300000) = v8 + *(unsigned __int16 *)(v8 + g_GXProcessQueueNext + 4);
    }
    while ( v10 )
    {
      if ( !g_D3D_DeviceLost
        || (v11 = (uint32_t *(__cdecl *)(int))*v10, *v10 == j_j_GXCopyDisp_Impl)
        || v11 == j_j___GXLoadImagePack_0_Checked_Impl
        || v11 == j_j___GXLoadImagePack_0_Impl
        || (char *)v11 == (char *)j_j___GXLoadImagePack_Checked_Impl
        || (char *)v11 == (char *)j_j___GXLoadImagePack_Impl
        || (char *)v11 == (char *)j_j_GXInitTexObjCI_CreateD3DTexture_Impl
        || (char *)v11 == (char *)j_j_GXInitTexObj_CreateD3DTexture_Impl )
      {
        if ( *v10 )
        {
          (*v10)((int)v10);
          v7 = g_GXProcessQueueNext;
          v9 = dword_82C48C;
        }
        v12 = *(_DWORD *)(v7 + 0x300000);
        if ( v12 > dword_DD1A48 && *(_DWORD *)(v7 + 0x300004) > (unsigned int)(v9 + dword_DD1A4C) )
        {
          dword_DD1A48 += v9;
          dword_DD1A44 += v9;
          dword_DD1A4C += v9;
        }
        v10 = 0;
        if ( v12 < *(_DWORD *)(v7 + 0x300004) )
        {
          v10 = (void *(__cdecl **)(int))(v12 + v7);
          *(_DWORD *)(v7 + 0x300000) = v12 + *(unsigned __int16 *)(v12 + v7 + 4);
        }
      }
      else
      {
        v10 = (void *(__cdecl **)(int))GXProcessQueue_updateFences_553EB0();
      }
    }
    ProcessTickGet(1u, "RENDER END");
    D3D_UnlockMutex_maybe_nullsub();
    EnterCriticalSection(&g_GXRenderCS);
    SetEvent(g_GXProcessEndEvent);
    goto LABEL_52;
  }
  return 0;
}
// 3BE3: using guessed type int j_D3D_LockMutex_maybe_nullsub(void);
// 704A: using guessed type int j_D3D_UnlockMutex_maybe_nullsub(void);
// 82C464: using guessed type char g_GXRenderThreadRunning;
// 82C48C: using guessed type int dword_82C48C;
// 82C490: using guessed type int dword_82C490;
// 82C494: using guessed type int dword_82C494;
// 85A5C0: using guessed type double dbl_85A5C0;
// CECB14: using guessed type int g_D3D_DeviceLost;
// CED65C: using guessed type int dword_CED65C;
// DD19EC: using guessed type int g_GXRenderThreadId;
// DD19F8: using guessed type double dbl_DD19F8;
// DD1A2C: using guessed type char g_renderSameFrame;
// DD1A38: using guessed type int g_GXProcessQueueNext;
// DD1A40: using guessed type int g_GXProcessQueueNum;
// DD1A44: using guessed type int dword_DD1A44;
// DD1A48: using guessed type int dword_DD1A48;
// DD1A4C: using guessed type int dword_DD1A4C;

//======================================================================
// D3D_InitEvents
// FO: 0x00553860 | RVA: 0x00554460 | VA: 0x00954460 | address: VERIFIED
// 1.1.0 FO: 0x00554AD0 | RVA: 0x005556D0 | VA: 0x009556D0 | code: same
// called by: GXInit_0
//======================================================================
HANDLE D3D_InitEvents()
{
  HANDLE result; // eax
  HANDLE v1; // esi
  GXProcessQueue *v2; // ecx
  _DWORD *v3; // eax

  result = CreateThread(0, 0, GX_RenderThread, 0, 4u, 0);
  v1 = result;
  if ( result )
  {
    g_GXProcessRequestStartEvent = CreateEventA(0, 1, 0, "GXProcessRequestStartEvent");
    g_GXProcessStartEvent = CreateEventA(0, 1, 0, "GXProcessStartEvent");
    g_GXProcessEndEvent = CreateEventA(0, 1, 1, "GXProcessEndEvent");
    InitializeCriticalSection(&g_GXRenderCS);
    SetThreadPriority(v1, 0);
    g_GXProcessBuffers[0] = malloc(0x600018u);
    g_GXProcessBuffers[1] = (char *)g_GXProcessBuffers[0] + 0x30000C;
    v2 = (GXProcessQueue *)g_GXProcessBuffers[g_GXProcessQueueNum];
    v3 = g_GXProcessBuffers[-g_GXProcessQueueNum + 1];
    v3[0xC0000] = 0;
    v3[0xC0001] = 0;
    g_GXProcessQueueCur = v2;
    g_GXProcessQueueNext = (int)v3;
    *(_DWORD *)&v2->reserved0[0x300000] = 0;
    v2->writeOffset = 0;
    D3D_UnlockMutex_maybe_nullsub();
    g_GXRenderThreadHandle = v1;
    return (HANDLE)ResumeThread(v1);
  }
  return result;
}
// 704A: using guessed type int j_D3D_UnlockMutex_maybe_nullsub(void);
// DD1A38: using guessed type int g_GXProcessQueueNext;
// DD1A40: using guessed type int g_GXProcessQueueNum;

//======================================================================
// D3D_EndEvents
// FO: 0x00553970 | RVA: 0x00554570 | VA: 0x00954570 | address: VERIFIED
// 1.1.0 FO: 0x00554BE0 | RVA: 0x005557E0 | VA: 0x009557E0 | code: same
// called by: nobody found
//======================================================================
void D3D_EndEvents()
{
  HANDLE v0; // esi

  v0 = g_GXRenderThreadHandle;
  if ( g_GXRenderThreadHandle )
  {
    free(g_GXProcessBuffers[0]);
    g_GXProcessBuffers[0] = 0;
    g_GXProcessBuffers[1] = 0;
    g_GXProcessQueueCur = 0;
    g_GXProcessQueueNext = 0;
    CloseHandle(v0);
    DeleteCriticalSection(&g_GXRenderCS);
  }
}
// DD1A38: using guessed type int g_GXProcessQueueNext;

//======================================================================
// GXBegin
// FO: 0x005539D0 | RVA: 0x005545D0 | VA: 0x009545D0 | address: VERIFIED
// 1.1.0 FO: 0x00554C40 | RVA: 0x00555840 | VA: 0x00955840 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, Esp03_Trans, Esp04_Trans, Esp08_Trans (+75 more)
//======================================================================
void __cdecl GXBegin(GXPrimitive type, GXVtxFmt vtxfmt, u16 nverts)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((_DWORD *)v4 + 2) = type;
  *(_DWORD *)v4 = j_j_GXBegin_Impl;
  *((_DWORD *)v4 + 3) = vtxfmt;
  *((_WORD *)v4 + 8) = nverts;
}

//======================================================================
// GXClearVtxDesc
// FO: 0x00553A50 | RVA: 0x00554650 | VA: 0x00954650 | address: VERIFIED
// 1.1.0 FO: 0x00554CC0 | RVA: 0x005558C0 | VA: 0x009558C0 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp04_Trans (+70 more)
//======================================================================
void __cdecl GXClearVtxDesc()
{
  GXProcessQueue *v0; // eax
  DWORD writeOffset; // ecx

  v0 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    v0 = g_GXProcessQueueCur;
  }
  writeOffset = v0->writeOffset;
  *(_WORD *)&v0->reserved0[writeOffset + 4] = 8;
  v0->writeOffset += 8;
  ++v0->commandCount;
  *(_DWORD *)&v0->reserved0[writeOffset] = GXClearVtxDesc_Impl;
}
// 553610: using guessed type int j_j_GXClearVtxDesc_Impl();

//======================================================================
// GXColor1u16
// FO: 0x00553AB0 | RVA: 0x005546B0 | VA: 0x009546B0 | address: VERIFIED
// 1.1.0 FO: 0x00554D20 | RVA: 0x00555920 | VA: 0x00955920 | code: same
// called by: GXColorClass::GXColor1u16
//======================================================================
void __cdecl GXColor1u16(u16 rgba)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXColor1u16_Impl;
  *((_WORD *)v2 + 4) = rgba;
}

//======================================================================
// GXColor1u32
// FO: 0x00553B20 | RVA: 0x00554720 | VA: 0x00954720 | address: VERIFIED
// 1.1.0 FO: 0x00554D90 | RVA: 0x00555990 | VA: 0x00955990 | code: same
// called by: GXColorClass::GXColor1u32, TprimDrawLine
//======================================================================
void __cdecl GXColor1u32(u32 rgba)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXColor1u32_Impl;
  *((_DWORD *)v2 + 2) = rgba;
}

//======================================================================
// GXColor1x16
// FO: 0x00553B90 | RVA: 0x00554790 | VA: 0x00954790 | address: VERIFIED
// 1.1.0 FO: 0x00554E00 | RVA: 0x00555A00 | VA: 0x00955A00 | code: same
// called by: GXColorClass::GXColor1x16
//======================================================================
void __cdecl GXColor1x16(u16 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXColor1x16_Impl;
  *((_WORD *)v2 + 4) = idx;
}

//======================================================================
// GXColor1x8
// FO: 0x00553C00 | RVA: 0x00554800 | VA: 0x00954800 | address: VERIFIED
// 1.1.0 FO: 0x00554E70 | RVA: 0x00555A70 | VA: 0x00955A70 | code: same
// called by: GXColorClass::GXColor1x16_0
//======================================================================
void __cdecl GXColor1x8(u8 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_j_j_GXColor1x16_Impl_0;
  v2[8] = idx;
}

//======================================================================
// GXColor3u8
// FO: 0x00553C70 | RVA: 0x00554870 | VA: 0x00954870 | address: VERIFIED
// 1.1.0 FO: 0x00554EE0 | RVA: 0x00555AE0 | VA: 0x00955AE0 | code: same
// called by: call_GXColor3u8_52B270
//======================================================================
void __cdecl GXColor3u8(u8 r, u8 g, u8 b)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0xC;
  v3->writeOffset += 0xC;
  ++v3->commandCount;
  v4[8] = r;
  *(_DWORD *)v4 = j_j_GXColor3u8_Impl;
  v4[9] = g;
  v4[0xA] = b;
}

//======================================================================
// GXColor4u8
// FO: 0x00553CF0 | RVA: 0x005548F0 | VA: 0x009548F0 | address: VERIFIED
// 1.1.0 FO: 0x00554F60 | RVA: 0x00555B60 | VA: 0x00955B60 | code: same
// called by: Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, Esp03_Trans, Esp09_2DTrans, Esp09_3DTrans, Esp09_StripDrawPoly, Filter01Render (+35 more)
//======================================================================
void __cdecl GXColor4u8(u8 r, u8 g, u8 b, u8 a)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0xC;
  v4->writeOffset += 0xC;
  ++v4->commandCount;
  v5[8] = r;
  v5[9] = g;
  *(_DWORD *)v5 = j_j_GXColor4u8_Impl;
  v5[0xA] = b;
  v5[0xB] = a;
}

//======================================================================
// GXCopyDisp
// FO: 0x00553D70 | RVA: 0x00554970 | VA: 0x00954970 | address: VERIFIED
// 1.1.0 FO: 0x00554FE0 | RVA: 0x00555BE0 | VA: 0x00955BE0 | code: same
// called by: FrameRateControl, Render_done, Render_init, cDvd::ErrCheck, systemRestartInit
//======================================================================
void __cdecl GXCopyDisp(void *dest, bool clear)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x14;
  v2->writeOffset += 0x14;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXCopyDisp_Impl;
  *((_DWORD *)v3 + 2) = dest;
  *((_DWORD *)v3 + 3) = 0;
  v3[0x10] = clear;
}

//======================================================================
// GXDoPostProcess
// FO: 0x00553DF0 | RVA: 0x005549F0 | VA: 0x009549F0 | address: VERIFIED
// 1.1.0 FO: 0x00555060 | RVA: 0x00555C60 | VA: 0x00955C60 | code: same
// called by: Render
//======================================================================
GXProcessQueue *GXDoPostProcess()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = GXDoPostProcess_Impl;
  return result;
}

//======================================================================
// GXQueue_push_cmd_554A50
// FO: 0x00553E50 | RVA: 0x00554A50 | VA: 0x00954A50 | address: VERIFIED
// 1.1.0 FO: 0x005550C0 | RVA: 0x00555CC0 | VA: 0x00955CC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
GXProcessQueue *GXQueue_push_cmd_554A50()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = 538AD0;
  return result;
}

//======================================================================
// GXCopyTex
// FO: 0x00553EB0 | RVA: 0x00554AB0 | VA: 0x00954AB0 | address: VERIFIED
// 1.1.0 FO: 0x00555120 | RVA: 0x00555D20 | VA: 0x00955D20 | code: same
// called by: j_j_GXCopyTex
//======================================================================
void __cdecl GXCopyTex(void *dest, char clear, int a3)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((_DWORD *)v4 + 2) = dest;
  *(_DWORD *)v4 = j_j_GXCopyTex_Impl;
  v4[0xC] = clear;
  *((_DWORD *)v4 + 4) = a3;
}

//======================================================================
// GXInitCopyTexObj
// FO: 0x00553F30 | RVA: 0x00554B30 | VA: 0x00954B30 | address: VERIFIED
// 1.1.0 FO: 0x005551A0 | RVA: 0x00555DA0 | VA: 0x00955DA0 | code: same
// called by: j_j__GXInitCopyTexObj
//======================================================================
BYTE *__cdecl GXInitCopyTexObj(
        int a1,
        int a2,
        __int16 a3,
        __int16 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        BYTE a9,
        int a10)
{
  GXProcessQueue *v10; // ecx
  BYTE *result; // eax

  v10 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x2C > 0x300000 )
  {
    GX_GPUWait();
    v10 = g_GXProcessQueueCur;
  }
  result = &v10->reserved0[v10->writeOffset];
  *((_WORD *)result + 2) = 0x2C;
  v10->writeOffset += 0x2C;
  ++v10->commandCount;
  *((_DWORD *)result + 2) = a1;
  *((_DWORD *)result + 3) = a2;
  *((_WORD *)result + 8) = a3;
  *((_WORD *)result + 9) = a4;
  *((_DWORD *)result + 5) = a5;
  *((_DWORD *)result + 6) = a6;
  *((_DWORD *)result + 7) = a7;
  *((_DWORD *)result + 8) = a8;
  *(_DWORD *)result = j_j__GXInitCopyTexObj_Impl;
  result[0x24] = a9;
  *((_DWORD *)result + 0xA) = a10;
  return result;
}

//======================================================================
// GXEnd
// FO: 0x00553FE0 | RVA: 0x00554BE0 | VA: 0x00954BE0 | address: VERIFIED
// 1.1.0 FO: 0x00555250 | RVA: 0x00555E50 | VA: 0x00955E50 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, Esp03_Trans, Esp04_Trans, Esp08_Trans (+75 more)
//======================================================================
void __cdecl GXEnd(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXShaderCall_Maybe_Impl;
  *((_DWORD *)v2 + 2) = a1;
}

//======================================================================
// GXBeginFlare
// FO: 0x00554050 | RVA: 0x00554C50 | VA: 0x00954C50 | address: VERIFIED
// 1.1.0 FO: 0x005552C0 | RVA: 0x00555EC0 | VA: 0x00955EC0 | code: same
// called by: EspCommonTrans
//======================================================================
void __cdecl GXBeginFlare(int a1, float a2, float a3, float a4, float a5)
{
  GXProcessQueue *v5; // eax
  BYTE *v6; // ecx

  v5 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x1C > 0x300000 )
  {
    GX_GPUWait();
    v5 = g_GXProcessQueueCur;
  }
  v6 = &v5->reserved0[v5->writeOffset];
  *((_WORD *)v6 + 2) = 0x1C;
  v5->writeOffset += 0x1C;
  ++v5->commandCount;
  *((float *)v6 + 3) = a2;
  *((float *)v6 + 4) = a3;
  *((_DWORD *)v6 + 2) = a1;
  *(_DWORD *)v6 = j_j_GXBeginFlare_Impl;
  *((float *)v6 + 5) = a4;
  *((float *)v6 + 6) = a5;
  if ( a5 < 0.0 )
    *((float *)v6 + 6) = 0.0;
}

//======================================================================
// GXEndFlare
// FO: 0x005540F0 | RVA: 0x00554CF0 | VA: 0x00954CF0 | address: VERIFIED
// 1.1.0 FO: 0x00555360 | RVA: 0x00555F60 | VA: 0x00955F60 | code: same
// called by: EspCommonTrans
//======================================================================
GXProcessQueue *GXEndFlare()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = GXEndFlare_Impl;
  return result;
}
// 553840: using guessed type int j_j_GXEndFlare_Impl();

//======================================================================
// GXInit_0
// FO: 0x00554150 | RVA: 0x00554D50 | VA: 0x00954D50 | address: VERIFIED
// 1.1.0 FO: 0x005553C0 | RVA: 0x00555FC0 | VA: 0x00955FC0 | code: same
// called by: Render_init, systemStartInit
//======================================================================
int __cdecl GXInit_0(int a1, int a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  if ( !dword_DD1A6C )
  {
    dword_DD1A6C = 1;
    D3D_InitEvents();
    v2 = g_GXProcessQueueCur;
    if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
    {
      GX_GPUWait();
      v2 = g_GXProcessQueueCur;
    }
    v3 = &v2->reserved0[v2->writeOffset];
    *((_WORD *)v3 + 2) = 0x10;
    v2->writeOffset += 0x10;
    ++v2->commandCount;
    *(_DWORD *)v3 = j_j_GXInit_Impl;
    *((_DWORD *)v3 + 2) = a1;
    *((_DWORD *)v3 + 3) = a2;
    GX_GPUWait();
  }
  return 0;
}
// DD1A6C: using guessed type int dword_DD1A6C;

//======================================================================
// GXInitEspTexObj
// FO: 0x005541F0 | RVA: 0x00554DF0 | VA: 0x00954DF0 | address: VERIFIED
// 1.1.0 FO: 0x00555460 | RVA: 0x00556060 | VA: 0x00956060 | code: same
// called by: j_j_GXInitEspTexObj
//======================================================================
BYTE *__cdecl GXInitEspTexObj(int a1, int a2, __int16 a3, __int16 a4, int a5, int a6, int a7, BYTE a8, int a9)
{
  GXProcessQueue *v9; // ecx
  BYTE *result; // eax

  v9 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x28 > 0x300000 )
  {
    GX_GPUWait();
    v9 = g_GXProcessQueueCur;
  }
  result = &v9->reserved0[v9->writeOffset];
  *((_WORD *)result + 2) = 0x28;
  v9->writeOffset += 0x28;
  ++v9->commandCount;
  *((_DWORD *)result + 2) = a1;
  *((_DWORD *)result + 3) = a2;
  *((_WORD *)result + 8) = a3;
  *((_WORD *)result + 9) = a4;
  *((_DWORD *)result + 5) = a5;
  *((_DWORD *)result + 6) = a6;
  *((_DWORD *)result + 7) = a7;
  *(_DWORD *)result = j_j_GXInitEspTexObj_Impl;
  result[0x20] = a8;
  *((_DWORD *)result + 9) = a9;
  return result;
}

//======================================================================
// GXInitTexObj_CreateD3DTexture
// FO: 0x005542A0 | RVA: 0x00554EA0 | VA: 0x00954EA0 | address: VERIFIED
// 1.1.0 FO: 0x00555510 | RVA: 0x00556110 | VA: 0x00956110 | code: same
// called by: GXInitTexObj_0
//======================================================================
BYTE *__cdecl GXInitTexObj_CreateD3DTexture(int a1, int a2, int a3)
{
  GXProcessQueue *v3; // ecx
  BYTE *result; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  result = &v3->reserved0[v3->writeOffset];
  *((_WORD *)result + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((_DWORD *)result + 2) = a1;
  *(_DWORD *)result = j_j_GXInitTexObj_CreateD3DTexture_Impl;
  *((_DWORD *)result + 3) = a2;
  *((_DWORD *)result + 4) = a3;
  return result;
}

//======================================================================
// GXInitTexObjCI_CreateD3DTexture
// FO: 0x00554320 | RVA: 0x00554F20 | VA: 0x00954F20 | address: VERIFIED
// 1.1.0 FO: 0x00555590 | RVA: 0x00556190 | VA: 0x00956190 | code: same
// called by: GXInitTexObjCI
//======================================================================
BYTE *__cdecl GXInitTexObjCI_CreateD3DTexture(int a1, int a2, int a3)
{
  GXProcessQueue *v3; // ecx
  BYTE *result; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  result = &v3->reserved0[v3->writeOffset];
  *((_WORD *)result + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((_DWORD *)result + 2) = a1;
  *(_DWORD *)result = j_j_GXInitTexObjCI_CreateD3DTexture_Impl;
  *((_DWORD *)result + 3) = a2;
  *((_DWORD *)result + 4) = a3;
  return result;
}

//======================================================================
// GXLoadLightObjImm
// FO: 0x005543A0 | RVA: 0x00554FA0 | VA: 0x00954FA0 | address: VERIFIED
// 1.1.0 FO: 0x00555610 | RVA: 0x00556210 | VA: 0x00956210 | code: same
// called by: LightDisable, LightSetModel, SetCastShadowLight, commonClothLightSet, commonEspLightSet, commonWaterLightSet, shadowShaderSetup2
//======================================================================
void __cdecl GXLoadLightObjImm(const GXLightObj *lt_obj, GXLightID light)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x4C > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x4C;
  v2->writeOffset += 0x4C;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXLoadLightObjImm_Impl;
  qmemcpy(v3 + 8, lt_obj, 0x40u);
  *((_DWORD *)v3 + 0x12) = light;
}

//======================================================================
// GXLoadNrmMtxImm
// FO: 0x00554420 | RVA: 0x00555020 | VA: 0x00955020 | address: VERIFIED
// 1.1.0 FO: 0x00555690 | RVA: 0x00556290 | VA: 0x00956290 | code: same
// called by: EprintfDrawing, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans, EspCommonTrans (+15 more)
//======================================================================
void __cdecl GXLoadNrmMtxImm(const Mtx mtx, u32 id)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x3C > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x3C;
  v2->writeOffset += 0x3C;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXLoadNrmMtxImm_Impl;
  qmemcpy(v3 + 8, mtx, 0x30u);
  *((_DWORD *)v3 + 0xE) = id;
}

//======================================================================
// GXLoadPosMtxImm
// FO: 0x005544A0 | RVA: 0x005550A0 | VA: 0x009550A0 | address: VERIFIED
// 1.1.0 FO: 0x00555710 | RVA: 0x00556310 | VA: 0x00956310 | code: same
// called by: ClearZbuf, DrawOTag, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans (+60 more)
//======================================================================
void __cdecl GXLoadPosMtxImm(const Mtx mtx, u32 id)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x3C > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x3C;
  v2->writeOffset += 0x3C;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXLoadPosMtxImm_Impl;
  qmemcpy(v3 + 8, mtx, 0x30u);
  *((_DWORD *)v3 + 0xE) = id;
}

//======================================================================
// GXLoadTexMtxImm
// FO: 0x00554520 | RVA: 0x00555120 | VA: 0x00955120 | address: VERIFIED
// 1.1.0 FO: 0x00555790 | RVA: 0x00556390 | VA: 0x00956390 | code: same
// called by: DrawTexture, EprintfDrawing, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTrans, EspCommonTransNega (+29 more)
//======================================================================
void __cdecl GXLoadTexMtxImm(float *mtx, u32 id, GXTexMtxType type)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x40 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x40;
  v3->writeOffset += 0x40;
  ++v3->commandCount;
  *(_DWORD *)v4 = j_j_GXLoadTexMtxImm_Impl;
  qmemcpy(v4 + 8, mtx, 0x30u);
  *((_DWORD *)v4 + 0xE) = id;
  *((_DWORD *)v4 + 0xF) = type;
}

//======================================================================
// GXLoadTexObj
// FO: 0x005545A0 | RVA: 0x005551A0 | VA: 0x009551A0 | address: VERIFIED
// 1.1.0 FO: 0x00555810 | RVA: 0x00556410 | VA: 0x00956410 | code: same
// called by: DrawTexture, EprintfDrawing, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTrans, EspCommonTransNega (+46 more)
//======================================================================
void __cdecl GXLoadTexObj(const GXTexObj *obj, GXTexMapID id)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x2C > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x2C;
  v2->writeOffset += 0x2C;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXLoadTexObj_Impl;
  qmemcpy(v3 + 8, obj, 0x20u);
  *((_DWORD *)v3 + 0xA) = id;
}

//======================================================================
// GXMatrixIndex1u8
// FO: 0x00554620 | RVA: 0x00555220 | VA: 0x00955220 | address: VERIFIED
// 1.1.0 FO: 0x00555890 | RVA: 0x00556490 | VA: 0x00956490 | code: same
// called by: EspStrip_draw_poly, IdCommonTrans, IdNegativeTrans, IdShimmerTrans
//======================================================================
void __cdecl GXMatrixIndex1u8(u8 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXMatrixIndex1u8_Impl;
  v2[8] = idx;
}

//======================================================================
// GX_SetShortParameter
// FO: 0x00554690 | RVA: 0x00555290 | VA: 0x00955290 | address: VERIFIED
// 1.1.0 FO: 0x00555900 | RVA: 0x00556500 | VA: 0x00956500 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: call_GX_SetShortParameter_52AC20, call_GX_SetShortParameter_52AE20
//======================================================================
__int16 __cdecl GX_SetShortParameter(__int16 a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  __int16 result; // ax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_GX_CallVertexFunction_552780;
  *((_WORD *)v2 + 4) = a1;
  return result;
}

//======================================================================
// GX_Queue_Process_Command
// FO: 0x00554700 | RVA: 0x00555300 | VA: 0x00955300 | address: VERIFIED
// 1.1.0 FO: 0x00555970 | RVA: 0x00556570 | VA: 0x00956570 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: call_GX_Queue_Process_Command_52ABF0, call_GX_Queue_Process_Command_52ADD0
//======================================================================
BYTE __cdecl GX_Queue_Process_Command(BYTE a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  BYTE result; // al

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_CallVertexFunction_5527A0;
  v2[8] = a1;
  return result;
}

//======================================================================
// GXNormal3f32
// FO: 0x00554770 | RVA: 0x00555370 | VA: 0x00955370 | address: VERIFIED
// 1.1.0 FO: 0x005559E0 | RVA: 0x005565E0 | VA: 0x009565E0 | code: same
// called by: Espgen45_TransSub, call_GXNormal3f32_52AD20, clothTrans, uses_GXNormal3f32_52B020
//======================================================================
void __cdecl GXNormal3f32(f32 x, f32 y, f32 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((f32 *)v4 + 2) = x;
  *(_DWORD *)v4 = j_j_GXNormal3f32_Impl;
  *((f32 *)v4 + 3) = y;
  *((f32 *)v4 + 4) = z;
}

//======================================================================
// GXNormal3s16
// FO: 0x005547F0 | RVA: 0x005553F0 | VA: 0x009553F0 | address: VERIFIED
// 1.1.0 FO: 0x00555A60 | RVA: 0x00556660 | VA: 0x00956660 | code: same
// called by: call_GXNormal3s16_52ACB0, uses_GXNormal3s16_52AF10
//======================================================================
void __cdecl GXNormal3s16(s16 x, s16 y, s16 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x10;
  v3->writeOffset += 0x10;
  ++v3->commandCount;
  *((_WORD *)v4 + 4) = x;
  *(_DWORD *)v4 = j_j_GXNormal3s16_Impl;
  *((_WORD *)v4 + 5) = y;
  *((_WORD *)v4 + 6) = z;
}

//======================================================================
// GXNormal3s8
// FO: 0x00554870 | RVA: 0x00555470 | VA: 0x00955470 | address: VERIFIED
// 1.1.0 FO: 0x00555AE0 | RVA: 0x005566E0 | VA: 0x009566E0 | code: same
// called by: Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans, Esp1b_SpTrans, EspCommonTrans (+7 more)
//======================================================================
void __cdecl GXNormal3s8(s8 x, s8 y, s8 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0xC;
  v3->writeOffset += 0xC;
  ++v3->commandCount;
  v4[8] = x;
  *(_DWORD *)v4 = j_j_GXNormal3s8_Impl;
  v4[9] = y;
  v4[0xA] = z;
}

//======================================================================
// GXNormal1x16
// FO: 0x005548F0 | RVA: 0x005554F0 | VA: 0x009554F0 | address: VERIFIED
// 1.1.0 FO: 0x00555B60 | RVA: 0x00556760 | VA: 0x00956760 | code: same
// called by: call_GXNormal1x16_52A730, call_GXNormal1x16_52A770
//======================================================================
void __cdecl GXNormal1x16(u16 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXNormal1x16_Impl;
  *((_WORD *)v2 + 4) = idx;
}

//======================================================================
// GXNormal1x8
// FO: 0x00554960 | RVA: 0x00555560 | VA: 0x00955560 | address: VERIFIED
// 1.1.0 FO: 0x00555BD0 | RVA: 0x005567D0 | VA: 0x009567D0 | code: same
// called by: call_GXNormal1x8_52A6D0, call_GXNormal1x8_52A700
//======================================================================
void __cdecl GXNormal1x8(u8 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXNormal1x8_Impl;
  v2[8] = idx;
}

//======================================================================
// GXPosition2f32
// FO: 0x005549D0 | RVA: 0x005555D0 | VA: 0x009555D0 | address: VERIFIED
// 1.1.0 FO: 0x00555C40 | RVA: 0x00556840 | VA: 0x00956840 | code: same
// called by: GXClass::GXPosition2f32
//======================================================================
void __cdecl GXPosition2f32(float x, float y)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *((float *)v3 + 2) = x;
  *(_DWORD *)v3 = j_j_GXPosition2f32_Impl;
  *((float *)v3 + 3) = y;
}

//======================================================================
// GXPosition2s16
// FO: 0x00554A40 | RVA: 0x00555640 | VA: 0x00955640 | address: VERIFIED
// 1.1.0 FO: 0x00555CB0 | RVA: 0x005568B0 | VA: 0x009568B0 | code: same
// called by: GXClass::GXPosition2s16, messageTrans_draw
//======================================================================
void __cdecl GXPosition2s16(s16 x, s16 y)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXPosition2s16_Impl;
  *((_WORD *)v3 + 4) = x;
  *((_WORD *)v3 + 5) = y;
}

//======================================================================
// GXPosition2s8
// FO: 0x00554AB0 | RVA: 0x005556B0 | VA: 0x009556B0 | address: VERIFIED
// 1.1.0 FO: 0x00555D20 | RVA: 0x00556920 | VA: 0x00956920 | code: same
// called by: GXClass::GXPosition2s8
//======================================================================
void __cdecl GXPosition2s8(s8 x, s8 y)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXPosition2s8_Impl;
  v3[8] = x;
  v3[9] = y;
}

//======================================================================
// GXPosition2u16
// FO: 0x00554B20 | RVA: 0x00555720 | VA: 0x00955720 | address: VERIFIED
// 1.1.0 FO: 0x00555D90 | RVA: 0x00556990 | VA: 0x00956990 | code: same
// called by: Filter00Render, Filter00RenderContrast, GXClass::GXPosition2u16
//======================================================================
void __cdecl GXPosition2u16(u16 x, u16 y)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXPosition2u16_Impl;
  *((_WORD *)v3 + 4) = x;
  *((_WORD *)v3 + 5) = y;
}

//======================================================================
// GXPosition2u8
// FO: 0x00554B90 | RVA: 0x00555790 | VA: 0x00955790 | address: VERIFIED
// 1.1.0 FO: 0x00555E00 | RVA: 0x00556A00 | VA: 0x00956A00 | code: same
// called by: GXClass::GXPosition2u8
//======================================================================
void __cdecl GXPosition2u8(u8 x, u8 y)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXPosition2u8_Impl;
  v3[8] = x;
  v3[9] = y;
}

//======================================================================
// GXPosition3f32
// FO: 0x00554C00 | RVA: 0x00555800 | VA: 0x00955800 | address: VERIFIED
// 1.1.0 FO: 0x00555E70 | RVA: 0x00556A70 | VA: 0x00956A70 | code: same
// called by: ClearZbuf, Draw_line3d_local_222, Draw_line3d_local_222_0, Esp03_Trans, Esp08_Trans, Esp08_TransShimmer, Esp09_2DTrans, Esp09_3DTrans (+42 more)
//======================================================================
void __cdecl GXPosition3f32(float x, float y, float z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((float *)v4 + 2) = x;
  *(_DWORD *)v4 = j_j_GXPosition3f32_Impl;
  *((float *)v4 + 3) = y;
  *((float *)v4 + 4) = z;
}

//======================================================================
// GXPosition3s16
// FO: 0x00554C80 | RVA: 0x00555880 | VA: 0x00955880 | address: VERIFIED
// 1.1.0 FO: 0x00555EF0 | RVA: 0x00556AF0 | VA: 0x00956AF0 | code: same
// called by: DrawTexture, Draw_cinesco, Esp04_Trans, GXClass::GXPosition3s16, RenderTexturedQuad, RenderUISprite, RomFont::draw, TprimDrawFrameFn_s16 (+12 more)
//======================================================================
void __cdecl GXPosition3s16(s16 x, s16 y, s16 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x10;
  v3->writeOffset += 0x10;
  ++v3->commandCount;
  *((_WORD *)v4 + 4) = x;
  *(_DWORD *)v4 = j_j_GXPosition3s16_Impl;
  *((_WORD *)v4 + 5) = y;
  *((_WORD *)v4 + 6) = z;
}

//======================================================================
// GXPosition3s8
// FO: 0x00554D00 | RVA: 0x00555900 | VA: 0x00955900 | address: VERIFIED
// 1.1.0 FO: 0x00555F70 | RVA: 0x00556B70 | VA: 0x00956B70 | code: same
// called by: EspCommonTrans, GXClass::GXPosition3s8
//======================================================================
void __cdecl GXPosition3s8(s8 x, s8 y, s8 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0xC;
  v3->writeOffset += 0xC;
  ++v3->commandCount;
  v4[8] = x;
  *(_DWORD *)v4 = j_j_GXPosition3s8_Impl;
  v4[9] = y;
  v4[0xA] = z;
}

//======================================================================
// GXPosition3u16
// FO: 0x00554D80 | RVA: 0x00555980 | VA: 0x00955980 | address: VERIFIED
// 1.1.0 FO: 0x00555FF0 | RVA: 0x00556BF0 | VA: 0x00956BF0 | code: same
// called by: GXClass::GXPosition3u16
//======================================================================
void __cdecl GXPosition3u16(u16 x, u16 y, u16 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x10;
  v3->writeOffset += 0x10;
  ++v3->commandCount;
  *((_WORD *)v4 + 4) = x;
  *(_DWORD *)v4 = j_j_GXPosition3u16_Impl;
  *((_WORD *)v4 + 5) = y;
  *((_WORD *)v4 + 6) = z;
}

//======================================================================
// GXPosition3u8
// FO: 0x00554E00 | RVA: 0x00555A00 | VA: 0x00955A00 | address: VERIFIED
// 1.1.0 FO: 0x00556070 | RVA: 0x00556C70 | VA: 0x00956C70 | code: same
// called by: GXClass::GXPosition3u8
//======================================================================
void __cdecl GXPosition3u8(u8 x, u8 y, u8 z)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0xC;
  v3->writeOffset += 0xC;
  ++v3->commandCount;
  v4[8] = x;
  *(_DWORD *)v4 = j_j_GXPosition3u8_Impl;
  v4[9] = y;
  v4[0xA] = z;
}

//======================================================================
// GXSetAlphaCompare
// FO: 0x00554E80 | RVA: 0x00555A80 | VA: 0x00955A80 | address: VERIFIED
// 1.1.0 FO: 0x005560F0 | RVA: 0x00556CF0 | VA: 0x00956CF0 | code: same
// called by: DrawTexture, Esp03_Trans, Esp09_Trans_Setup, Esp18_Trans, EspCommonTrans, EspCommonTransShimmer, ExecOt, Filter01Render (+25 more)
//======================================================================
void __cdecl GXSetAlphaCompare(GXCompare comp0, u8 ref0, GXAlphaOp op_unused, GXCompare comp1_unused, u8 ref1_unused)
{
  GXProcessQueue *v5; // ecx
  BYTE *v6; // eax

  v5 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x1C > 0x300000 )
  {
    GX_GPUWait();
    v5 = g_GXProcessQueueCur;
  }
  v6 = &v5->reserved0[v5->writeOffset];
  *((_WORD *)v6 + 2) = 0x1C;
  v5->writeOffset += 0x1C;
  ++v5->commandCount;
  *((_DWORD *)v6 + 2) = comp0;
  v6[0xC] = ref0;
  *((_DWORD *)v6 + 4) = op_unused;
  *(_DWORD *)v6 = j_j_GXSetAlphaCompare_Impl;
  *((_DWORD *)v6 + 5) = comp1_unused;
  v6[0x18] = ref1_unused;
}

//======================================================================
// GXSetAlphaUpdate
// FO: 0x00554F00 | RVA: 0x00555B00 | VA: 0x00955B00 | address: VERIFIED
// 1.1.0 FO: 0x00556170 | RVA: 0x00556D70 | VA: 0x00956D70 | code: same
// called by: ClearZbuf, CopyTexRenderMgr, Draw_cinesco, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, EspCommonTrans, Filter00RenderContrast (+21 more)
//======================================================================
void __cdecl GXSetAlphaUpdate(bool update_enable)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetAlphaUpdate_Impl;
  v2[8] = update_enable;
}

//======================================================================
// GXSetArray
// FO: 0x00554F70 | RVA: 0x00555B70 | VA: 0x00955B70 | address: VERIFIED
// 1.1.0 FO: 0x005561E0 | RVA: 0x00556DE0 | VA: 0x00956DE0 | code: same
// called by: Espgen42_TransSub, Espgen43_TransSub, Espgen45_TransSub, commonModelTrans, mirrorModelTrans2, shadowModelTrans, shadowModelTrans2
//======================================================================
void __cdecl GXSetArray(GXAttr attr, const void *base_ptr, u8 stride)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((_DWORD *)v4 + 2) = attr;
  *(_DWORD *)v4 = j_j_GXSetArray_Impl;
  *((_DWORD *)v4 + 3) = base_ptr;
  v4[0x10] = stride;
}

//======================================================================
// GXSetBlendMode
// FO: 0x00554FF0 | RVA: 0x00555BF0 | VA: 0x00955BF0 | address: VERIFIED
// 1.1.0 FO: 0x00556260 | RVA: 0x00556E60 | VA: 0x00956E60 | code: same
// called by: ClearZbuf, DrawOTag, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans (+67 more)
//======================================================================
void __cdecl GXSetBlendMode(GXBlendMode type, GXBlendFactor src_factor, GXBlendFactor dst_factor, GXLogicOp op)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x18 > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0x18;
  v4->writeOffset += 0x18;
  ++v4->commandCount;
  *((_DWORD *)v5 + 2) = type;
  *((_DWORD *)v5 + 3) = src_factor;
  *(_DWORD *)v5 = j_j_GXSetBlendMode_Impl;
  *((_DWORD *)v5 + 4) = dst_factor;
  *((_DWORD *)v5 + 5) = op;
}

//======================================================================
// GXSetChanAmbColor
// FO: 0x00555070 | RVA: 0x00555C70 | VA: 0x00955C70 | address: VERIFIED
// 1.1.0 FO: 0x005562E0 | RVA: 0x00556EE0 | VA: 0x00956EE0 | code: same
// called by: DrawTexture, Espgen42_TransSub, Espgen45_TransSub, Filter01Render, Filter02DrawBuffer, Filter02DrawBuffer2, Filter03DrawBuffer, Filter04DrawBuffer (+21 more)
//======================================================================
void __cdecl GXSetChanAmbColor(GXChannelID chan, GXColor amb_color)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetChanAmbColor_Impl;
  *((_DWORD *)v3 + 2) = chan;
  *((GXColor *)v3 + 3) = amb_color;
}

//======================================================================
// GXSetChanCtrl
// FO: 0x005550E0 | RVA: 0x00555CE0 | VA: 0x00955CE0 | address: VERIFIED
// 1.1.0 FO: 0x00556350 | RVA: 0x00556F50 | VA: 0x00956F50 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, EspChannelSet09, Filter01Render (+41 more)
//======================================================================
void __cdecl GXSetChanCtrl(
        GXChannelID chan,
        bool enable,
        GXColorSrc amb_src,
        GXColorSrc mat_src,
        u32 light_mask,
        GXDiffuseFn diff_fn,
        GXAttnFn attn_fn)
{
  GXProcessQueue *v7; // ecx
  BYTE *v8; // eax

  v7 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x24 > 0x300000 )
  {
    GX_GPUWait();
    v7 = g_GXProcessQueueCur;
  }
  v8 = &v7->reserved0[v7->writeOffset];
  *((_WORD *)v8 + 2) = 0x24;
  v7->writeOffset += 0x24;
  ++v7->commandCount;
  *((_DWORD *)v8 + 2) = chan;
  v8[0xC] = enable;
  *((_DWORD *)v8 + 4) = amb_src;
  *((_DWORD *)v8 + 5) = mat_src;
  *((_DWORD *)v8 + 6) = light_mask;
  *(_DWORD *)v8 = j_j_GXSetChanCtrl_Impl;
  *((_DWORD *)v8 + 7) = diff_fn;
  *((_DWORD *)v8 + 8) = attn_fn;
}

//======================================================================
// GXSetChanMatColor
// FO: 0x00555170 | RVA: 0x00555D70 | VA: 0x00955D70 | address: VERIFIED
// 1.1.0 FO: 0x005563E0 | RVA: 0x00556FE0 | VA: 0x00956FE0 | code: same
// called by: ClearZbuf, DrawTexture, Esp18_Trans, Espgen42_TransSub, Espgen43_TransSub, Espgen45_TransSub, Filter08GXDraw, IdChannelSet (+17 more)
//======================================================================
void __cdecl GXSetChanMatColor(GXChannelID chan, GXColor mat_color)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetChanMatColor_Impl;
  *((_DWORD *)v3 + 2) = chan;
  *((GXColor *)v3 + 3) = mat_color;
}

//======================================================================
// GXSetColorUpdate
// FO: 0x005551E0 | RVA: 0x00555DE0 | VA: 0x00955DE0 | address: VERIFIED
// 1.1.0 FO: 0x00556450 | RVA: 0x00557050 | VA: 0x00957050 | code: same
// called by: ClearZbuf, Draw_cinesco, Filter00Render, Filter00RenderContrast, Filter01Render, Filter02DrawBuffer, Filter02DrawBuffer2, Filter03DrawBuffer (+18 more)
//======================================================================
void __cdecl GXSetColorUpdate(bool update_enable)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetColorUpdate_Impl;
  v2[8] = update_enable;
}

//======================================================================
// GXSetCopyClear
// FO: 0x00555250 | RVA: 0x00555E50 | VA: 0x00955E50 | address: VERIFIED
// 1.1.0 FO: 0x005564C0 | RVA: 0x005570C0 | VA: 0x009570C0 | code: same
// called by: bio4_GXSetCopyClear, cDvd::ErrCheck, gameInit
//======================================================================
void __cdecl GXSetCopyClear(GXColor clear_clr, u32 clear_z)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetCopyClear_Impl;
  *((GXColor *)v3 + 2) = clear_clr;
  *((_DWORD *)v3 + 3) = clear_z;
}

//======================================================================
// GXSetCullMode
// FO: 0x005552C0 | RVA: 0x00555EC0 | VA: 0x00955EC0 | address: VERIFIED
// 1.1.0 FO: 0x00556530 | RVA: 0x00557130 | VA: 0x00957130 | code: same
// called by: ClearZbuf, DrawOTag, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans (+53 more)
//======================================================================
void __cdecl GXSetCullMode(GXCullMode mode)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetCullMode_Impl;
  *((_DWORD *)v2 + 2) = mode;
}

//======================================================================
// GXSetCurrentMtx
// FO: 0x00555330 | RVA: 0x00555F30 | VA: 0x00955F30 | address: VERIFIED
// 1.1.0 FO: 0x005565A0 | RVA: 0x005571A0 | VA: 0x009571A0 | code: same
// called by: ClearZbuf, DrawOTag, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans (+59 more)
//======================================================================
void __cdecl GXSetCurrentMtx(u32 id)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetCurrentMtx_Impl;
  *((_DWORD *)v2 + 2) = id;
}

//======================================================================
// GXSetDstAlpha
// FO: 0x005553A0 | RVA: 0x00555FA0 | VA: 0x00955FA0 | address: VERIFIED
// 1.1.0 FO: 0x00556610 | RVA: 0x00557210 | VA: 0x00957210 | code: same
// called by: ClearZbuf, Draw_cinesco, EspCommonTrans, ModelRender, make_shadow_texture, uses_GXSetBlendMode_GXSetColorUpdate_5E32E0
//======================================================================
void __cdecl GXSetDstAlpha(bool enable, u8 alpha)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetDstAlpha_Impl;
  v3[8] = enable;
  v3[9] = alpha;
}

//======================================================================
// GXSetFog
// FO: 0x00555410 | RVA: 0x00556010 | VA: 0x00956010 | address: VERIFIED
// 1.1.0 FO: 0x00556680 | RVA: 0x00557280 | VA: 0x00957280 | code: same
// called by: Draw_cinesco, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Filter01Render, Filter02Render (+17 more)
//======================================================================
void __cdecl GXSetFog(GXFogType type, f32 startz, f32 endz, f32 nearz, f32 farz, GXColor color)
{
  GXProcessQueue *v6; // ecx
  BYTE *v7; // eax

  v6 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x20 > 0x300000 )
  {
    GX_GPUWait();
    v6 = g_GXProcessQueueCur;
  }
  v7 = &v6->reserved0[v6->writeOffset];
  *((_WORD *)v7 + 2) = 0x20;
  v6->writeOffset += 0x20;
  ++v6->commandCount;
  *((f32 *)v7 + 3) = startz;
  *((f32 *)v7 + 4) = endz;
  *(_DWORD *)v7 = j_j_GXSetFog_Impl;
  *((_DWORD *)v7 + 2) = type;
  *((f32 *)v7 + 5) = nearz;
  *((f32 *)v7 + 6) = farz;
  *((GXColor *)v7 + 7) = color;
}

//======================================================================
// GXSetIndTexMtx
// FO: 0x005554A0 | RVA: 0x005560A0 | VA: 0x009560A0 | address: VERIFIED
// 1.1.0 FO: 0x00556710 | RVA: 0x00557310 | VA: 0x00957310 | code: same
// called by: Esp08_TransShimmer, EspCommonTransShimmer, IdShimmerTrans, RefractShaderSetup, SetIndMtx, SetIndMtx_0, specularSetup2, updateMatrices
//======================================================================
void __cdecl GXSetIndTexMtx(GXIndTexMtxID mtx_sel, const f32 offset[2][3], s8 scale_exp)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x28 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x28;
  v3->writeOffset += 0x28;
  ++v3->commandCount;
  *((_DWORD *)v4 + 2) = mtx_sel;
  *(_DWORD *)v4 = j_j_GXSetIndTexMtx_Impl;
  *((_DWORD *)v4 + 3) = LODWORD((*offset)[0]);
  *((_DWORD *)v4 + 4) = LODWORD((*offset)[1]);
  *((_DWORD *)v4 + 5) = LODWORD((*offset)[2]);
  *((_DWORD *)v4 + 6) = LODWORD((*offset)[3]);
  *((_DWORD *)v4 + 7) = LODWORD((*offset)[4]);
  *((_DWORD *)v4 + 8) = LODWORD((*offset)[5]);
  v4[0x24] = scale_exp;
}

//======================================================================
// GXSetIndTexOrder
// FO: 0x00555540 | RVA: 0x00556140 | VA: 0x00956140 | address: VERIFIED
// 1.1.0 FO: 0x005567B0 | RVA: 0x005573B0 | VA: 0x009573B0 | code: same
// called by: Esp08_TransShimmer, Esp18_Trans, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub, IdShimmerTrans, RefractShaderSetup, bumpSetup (+1 more)
//======================================================================
void __cdecl GXSetIndTexOrder(GXIndTexStageID ind_stage, GXTexCoordID tex_coord, GXTexMapID tex_map)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((_DWORD *)v4 + 2) = ind_stage;
  *(_DWORD *)v4 = j_j_GXSetIndTexOrder_Impl;
  *((_DWORD *)v4 + 3) = tex_coord;
  *((_DWORD *)v4 + 4) = tex_map;
}

//======================================================================
// GXSetLineWidth_nullimpl
// FO: 0x005555C0 | RVA: 0x005561C0 | VA: 0x009561C0 | address: VERIFIED
// 1.1.0 FO: 0x00556830 | RVA: 0x00557430 | VA: 0x00957430 | code: same
// called by: Esp03_Trans, Esp09_Trans, set_attr_common, ss_Draw_line3d_trans
//======================================================================
void __cdecl GXSetLineWidth_nullimpl(u8 width, GXTexOffset texOffsets)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetLineWidth_Impl_nullsub;
  v3[8] = width;
  *((_DWORD *)v3 + 3) = texOffsets;
}

//======================================================================
// GXSetNumChans
// FO: 0x00555630 | RVA: 0x00556230 | VA: 0x00956230 | address: VERIFIED
// 1.1.0 FO: 0x005568A0 | RVA: 0x005574A0 | VA: 0x009574A0 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, EspChannelSet09, Filter00Render (+45 more)
//======================================================================
void __cdecl GXSetNumChans(u8 nChans)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetNumChans_Impl;
  v2[8] = nChans;
}

//======================================================================
// GXSetNumIndStages
// FO: 0x005556A0 | RVA: 0x005562A0 | VA: 0x009562A0 | address: VERIFIED
// 1.1.0 FO: 0x00556910 | RVA: 0x00557510 | VA: 0x00957510 | code: same
// called by: Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub, IdNegativeTrans (+6 more)
//======================================================================
void __cdecl GXSetNumIndStages(u8 nIndStages)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetNumIndStages_Impl;
  v2[8] = nIndStages;
}

//======================================================================
// GXSetNumTevStages
// FO: 0x00555710 | RVA: 0x00556310 | VA: 0x00956310 | address: VERIFIED
// 1.1.0 FO: 0x00556980 | RVA: 0x00557580 | VA: 0x00957580 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp08_Trans (+56 more)
//======================================================================
void __cdecl GXSetNumTevStages(u8 nStages)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetNumTevStages_Impl;
  v2[8] = nStages;
}

//======================================================================
// GXSetNumTexGens
// FO: 0x00555780 | RVA: 0x00556380 | VA: 0x00956380 | address: VERIFIED
// 1.1.0 FO: 0x005569F0 | RVA: 0x005575F0 | VA: 0x009575F0 | code: same
// called by: DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp08_Trans, Esp08_TransShimmer (+58 more)
//======================================================================
void __cdecl GXSetNumTexGens(u8 nTexGens)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXSetNumTexGens_Impl;
  v2[8] = nTexGens;
}

//======================================================================
// GXSetProjection
// FO: 0x005557F0 | RVA: 0x005563F0 | VA: 0x009563F0 | address: VERIFIED
// 1.1.0 FO: 0x00556A60 | RVA: 0x00557660 | VA: 0x00957660 | code: same
// called by: CameraCurrentProjection, CameraSetProjection, ClearZbuf, DrawOTag, DrawTexture, Draw_cinesco, EprintfDrawing, Esp04_Trans (+40 more)
//======================================================================
void __cdecl GXSetProjection(const f32 mtx[4][4], GXProjectionType type)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x4C > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x4C;
  v2->writeOffset += 0x4C;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetProjection_Impl;
  qmemcpy(v3 + 8, mtx, 0x40u);
  *((_DWORD *)v3 + 0x12) = type;
}

//======================================================================
// GXSetScissor
// FO: 0x00555870 | RVA: 0x00556470 | VA: 0x00956470 | address: VERIFIED
// 1.1.0 FO: 0x00556AE0 | RVA: 0x005576E0 | VA: 0x009576E0 | code: same
// called by: EFBReSize, Filter09Render, Filter0bRender, RenderTexRenderMgr, SetNoScissor, SetScissorState, cSofdec::drawQuad_or_drawPolygon_maybe, make_shadow_texture
//======================================================================
void __cdecl GXSetScissor(u32 left, u32 top, u32 wd, u32 ht)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x18 > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0x18;
  v4->writeOffset += 0x18;
  ++v4->commandCount;
  *((_DWORD *)v5 + 2) = left;
  *((_DWORD *)v5 + 3) = top;
  *(_DWORD *)v5 = j_j_GXSetScissor_Impl;
  *((_DWORD *)v5 + 4) = wd;
  *((_DWORD *)v5 + 5) = ht;
}

//======================================================================
// GXSetTevAlphaOp
// FO: 0x005558F0 | RVA: 0x005564F0 | VA: 0x009564F0 | address: VERIFIED
// 1.1.0 FO: 0x00556B60 | RVA: 0x00557760 | VA: 0x00957760 | code: same
// called by: ClearZbuf, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTrans, EspCommonTransNega, EspCommonTransShimmer (+44 more)
//======================================================================
void __cdecl GXSetTevAlphaOp(
        GXTevStageID stage,
        GXTevOp op,
        GXTevBias bias,
        GXTevScale scale,
        GXBool clamp,
        GXTevRegID out_reg)
{
  GXProcessQueue *v6; // ecx
  BYTE *v7; // eax

  v6 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x20 > 0x300000 )
  {
    GX_GPUWait();
    v6 = g_GXProcessQueueCur;
  }
  v7 = &v6->reserved0[v6->writeOffset];
  *((_WORD *)v7 + 2) = 0x20;
  v6->writeOffset += 0x20;
  ++v6->commandCount;
  *((_DWORD *)v7 + 2) = stage;
  *((_DWORD *)v7 + 3) = op;
  *((_DWORD *)v7 + 4) = bias;
  *((_DWORD *)v7 + 5) = scale;
  *(_DWORD *)v7 = j_j_GXSetTevAlphaOp_Impl;
  v7[0x18] = clamp;
  *((_DWORD *)v7 + 7) = out_reg;
}

//======================================================================
// GXSetTevColor
// FO: 0x00555980 | RVA: 0x00556580 | VA: 0x00956580 | address: VERIFIED
// 1.1.0 FO: 0x00556BF0 | RVA: 0x005577F0 | VA: 0x009577F0 | code: same
// called by: Espgen42_TransSub, Espgen45_TransSub, Filter00Render, Filter00RenderContrast
//======================================================================
void __cdecl GXSetTevColor(GXTevRegID id, GXColor color)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetTevColor_Impl;
  *((_DWORD *)v3 + 2) = id;
  *((GXColor *)v3 + 3) = color;
}

//======================================================================
// GXSetTevColorOp
// FO: 0x005559F0 | RVA: 0x005565F0 | VA: 0x009565F0 | address: VERIFIED
// 1.1.0 FO: 0x00556C60 | RVA: 0x00557860 | VA: 0x00957860 | code: same
// called by: ClearZbuf, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspChannelSet09, EspCommonTrans, EspCommonTransNega (+45 more)
//======================================================================
void __cdecl GXSetTevColorOp(
        GXTevStageID stage,
        GXTevOp op,
        GXTevBias bias,
        GXTevScale scale,
        GXBool clamp,
        GXTevRegID out_reg)
{
  GXProcessQueue *v6; // ecx
  BYTE *v7; // eax

  v6 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x20 > 0x300000 )
  {
    GX_GPUWait();
    v6 = g_GXProcessQueueCur;
  }
  v7 = &v6->reserved0[v6->writeOffset];
  *((_WORD *)v7 + 2) = 0x20;
  v6->writeOffset += 0x20;
  ++v6->commandCount;
  *((_DWORD *)v7 + 2) = stage;
  *((_DWORD *)v7 + 3) = op;
  *((_DWORD *)v7 + 4) = bias;
  *((_DWORD *)v7 + 5) = scale;
  *(_DWORD *)v7 = j_j_GXSetTevColorOp_Impl;
  v7[0x18] = clamp;
  *((_DWORD *)v7 + 7) = out_reg;
}

//======================================================================
// GXSetTevIndWarp
// FO: 0x00555A80 | RVA: 0x00556680 | VA: 0x00956680 | address: VERIFIED
// 1.1.0 FO: 0x00556CF0 | RVA: 0x005578F0 | VA: 0x009578F0 | code: same
// called by: Esp08_TransShimmer, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub, IdShimmerTrans, RefractShaderSetup, specularSetup2
//======================================================================
void __cdecl GXSetTevIndWarp(
        GXTevStageID tev_stage,
        GXIndTexStageID ind_stage,
        bool signed_offset,
        GXBool replace_mode,
        GXIndTexMtxID matrix_sel)
{
  GXProcessQueue *v5; // ecx
  BYTE *v6; // eax

  v5 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x18 > 0x300000 )
  {
    GX_GPUWait();
    v5 = g_GXProcessQueueCur;
  }
  v6 = &v5->reserved0[v5->writeOffset];
  *((_WORD *)v6 + 2) = 0x18;
  v5->writeOffset += 0x18;
  ++v5->commandCount;
  *((_DWORD *)v6 + 2) = tev_stage;
  *((_DWORD *)v6 + 3) = ind_stage;
  v6[0x10] = signed_offset;
  *(_DWORD *)v6 = j_j_GXSetTevIndWarp_Impl;
  v6[0x11] = replace_mode;
  *((_DWORD *)v6 + 5) = matrix_sel;
}

//======================================================================
// GXSetTevKAlphaSel
// FO: 0x00555B00 | RVA: 0x00556700 | VA: 0x00956700 | address: VERIFIED
// 1.1.0 FO: 0x00556D70 | RVA: 0x00557970 | VA: 0x00957970 | code: same
// called by: RefractShaderSetup, ShadowCastSetup, TextureBlend, TextureBlend2, TextureBlend3, TransLightTexture, shadowShaderSetup2
//======================================================================
void __cdecl GXSetTevKAlphaSel(GXTevStageID stage, GXTevKAlphaSel sel)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetTevKAlphaSel_Impl;
  *((_DWORD *)v3 + 2) = stage;
  *((_DWORD *)v3 + 3) = sel;
}

//======================================================================
// GXSetTevKColor
// FO: 0x00555B70 | RVA: 0x00556770 | VA: 0x00956770 | address: VERIFIED
// 1.1.0 FO: 0x00556DE0 | RVA: 0x005579E0 | VA: 0x009579E0 | code: same
// called by: RefractShaderSetup, ShadowCastSetup, TextureBlend, TextureBlend2, TextureBlend3, TransLightTexture, shadowShaderSetup2, specularSetup
//======================================================================
void __cdecl GXSetTevKColor(GXTevKColorID id, GXColor color)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetTevKColor_Impl;
  *((_DWORD *)v3 + 2) = id;
  *((GXColor *)v3 + 3) = color;
}

//======================================================================
// GXSetTevKColorSel
// FO: 0x00555BE0 | RVA: 0x005567E0 | VA: 0x009567E0 | address: VERIFIED
// 1.1.0 FO: 0x00556E50 | RVA: 0x00557A50 | VA: 0x00957A50 | code: same
// called by: RefractShaderSetup, ShadowCastSetup, TextureBlend, TextureBlend2, TextureBlend3, TransLightTexture, shadowShaderSetup2, specularSetup
//======================================================================
void __cdecl GXSetTevKColorSel(GXTevStageID stage, GXTevKColorSel sel)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetTevKColorSel_Impl;
  *((_DWORD *)v3 + 2) = stage;
  *((_DWORD *)v3 + 3) = sel;
}

//======================================================================
// GXSetTevOp
// FO: 0x00555C50 | RVA: 0x00556850 | VA: 0x00956850 | address: VERIFIED
// 1.1.0 FO: 0x00556EC0 | RVA: 0x00557AC0 | VA: 0x00957AC0 | code: same
// called by: DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp09_Trans_Setup, EspChannelSet09 (+21 more)
//======================================================================
void __cdecl GXSetTevOp(GXTevStageID id, GXTevMode mode)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetTevOp_Impl;
  *((_DWORD *)v3 + 2) = id;
  *((_DWORD *)v3 + 3) = mode;
}

//======================================================================
// GXSetTevOrder
// FO: 0x00555CC0 | RVA: 0x005568C0 | VA: 0x009568C0 | address: VERIFIED
// 1.1.0 FO: 0x00556F30 | RVA: 0x00557B30 | VA: 0x00957B30 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp08_Trans (+66 more)
//======================================================================
void __cdecl GXSetTevOrder(GXTevStageID stage, GXTexCoordID coord, GXTexMapID map, GXChannelID color)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x18 > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0x18;
  v4->writeOffset += 0x18;
  ++v4->commandCount;
  *((_DWORD *)v5 + 2) = stage;
  *((_DWORD *)v5 + 3) = coord;
  *(_DWORD *)v5 = j_j_GXSetTevOrder_Impl;
  *((_DWORD *)v5 + 4) = map;
  *((_DWORD *)v5 + 5) = color;
}

//======================================================================
// GXSetTexCopyDst
// FO: 0x00555D40 | RVA: 0x00556940 | VA: 0x00956940 | address: VERIFIED
// 1.1.0 FO: 0x00556FB0 | RVA: 0x00557BB0 | VA: 0x00957BB0 | code: same
// called by: CopyTexRenderMgr, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub (+18 more)
//======================================================================
void __cdecl GXSetTexCopyDst(u16 wd, u16 ht, GXTexFmt fmt, bool mipmap)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0x14;
  v4->writeOffset += 0x14;
  ++v4->commandCount;
  *((_WORD *)v5 + 4) = wd;
  *((_WORD *)v5 + 5) = ht;
  *(_DWORD *)v5 = j_j_GXSetTexCopyDst_Impl;
  *((_DWORD *)v5 + 3) = fmt;
  v5[0x10] = mipmap;
}

//======================================================================
// GXSetTexCopySrc
// FO: 0x00555DC0 | RVA: 0x005569C0 | VA: 0x009569C0 | address: VERIFIED
// 1.1.0 FO: 0x00557030 | RVA: 0x00557C30 | VA: 0x00957C30 | code: same
// called by: CopyTexRenderMgr, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub (+18 more)
//======================================================================
void __cdecl GXSetTexCopySrc(u16 left, u16 top, u16 wd, u16 ht)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0x10;
  v4->writeOffset += 0x10;
  ++v4->commandCount;
  *((_WORD *)v5 + 4) = left;
  *((_WORD *)v5 + 5) = top;
  *(_DWORD *)v5 = j_j_GXSetTexCopySrc_Impl;
  *((_WORD *)v5 + 6) = wd;
  *((_WORD *)v5 + 7) = ht;
}

//======================================================================
// GXSetTexCoordGen2
// FO: 0x00555E50 | RVA: 0x00556A50 | VA: 0x00956A50 | address: VERIFIED
// 1.1.0 FO: 0x005570C0 | RVA: 0x00557CC0 | VA: 0x00957CC0 | code: same
// called by: DrawTexture, EprintfDrawing, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTrans, EspCommonTransNega (+48 more)
//======================================================================
void __cdecl GXSetTexCoordGen2(GXTexCoordID dst_coord, GXTexGenType func, GXTexGenSrc src_param, u32 mtx)
{
  GXProcessQueue *v4; // ecx
  BYTE *v5; // eax

  v4 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x18 > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = 0x18;
  v4->writeOffset += 0x18;
  ++v4->commandCount;
  *((_DWORD *)v5 + 2) = dst_coord;
  *((_DWORD *)v5 + 3) = func;
  *(_DWORD *)v5 = j_j_GXSetTexCoordGen2_Impl;
  *((_DWORD *)v5 + 4) = src_param;
  *((_DWORD *)v5 + 5) = mtx;
}

//======================================================================
// GXSetViewport
// FO: 0x00555ED0 | RVA: 0x00556AD0 | VA: 0x00956AD0 | address: VERIFIED
// 1.1.0 FO: 0x00557140 | RVA: 0x00557D40 | VA: 0x00957D40 | code: same
// called by: EFBReSize, Render_before, Render_init, ScreenGXSet, ScreenReSize, cSofdec::drawQuad_or_drawPolygon_maybe, make_shadow_texture, setViewport
//======================================================================
void __cdecl GXSetViewport(f32 left, f32 top, f32 wd, f32 ht, f32 nearz, f32 farz)
{
  GXProcessQueue *v6; // ecx
  BYTE *v7; // eax

  if ( 0.0 != wd || ht != 0.0 )
  {
    v6 = g_GXProcessQueueCur;
    if ( g_GXProcessQueueCur->writeOffset + 0x20 > 0x300000 )
    {
      GX_GPUWait();
      v6 = g_GXProcessQueueCur;
    }
    v7 = &v6->reserved0[v6->writeOffset];
    *((_WORD *)v7 + 2) = 0x20;
    v6->writeOffset += 0x20;
    ++v6->commandCount;
    *((f32 *)v7 + 2) = left;
    *(_DWORD *)v7 = j_j_GXSetViewport_Impl;
    *((f32 *)v7 + 3) = top;
    *((f32 *)v7 + 4) = wd;
    *((f32 *)v7 + 5) = ht;
    *((f32 *)v7 + 6) = nearz;
    *((f32 *)v7 + 7) = farz;
  }
}

//======================================================================
// GXQueue_push_cmd_556B90
// FO: 0x00555F90 | RVA: 0x00556B90 | VA: 0x00956B90 | address: VERIFIED
// 1.1.0 FO: 0x00557200 | RVA: 0x00557E00 | VA: 0x00957E00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
GXProcessQueue *GXQueue_push_cmd_556B90()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = 5389B0;
  return result;
}

//======================================================================
// GXSetViewportJitter
// FO: 0x00555FF0 | RVA: 0x00556BF0 | VA: 0x00956BF0 | address: VERIFIED
// 1.1.0 FO: 0x00557260 | RVA: 0x00557E60 | VA: 0x00957E60 | code: same
// called by: Render_before
//======================================================================
void __cdecl GXSetViewportJitter(f32 left, f32 top, f32 wd, f32 ht, f32 nearz, f32 farz, u32 field)
{
  GXProcessQueue *v7; // ecx
  BYTE *v8; // eax

  v7 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x24 > 0x300000 )
  {
    GX_GPUWait();
    v7 = g_GXProcessQueueCur;
  }
  v8 = &v7->reserved0[v7->writeOffset];
  *((_WORD *)v8 + 2) = 0x24;
  v7->writeOffset += 0x24;
  ++v7->commandCount;
  *((f32 *)v8 + 2) = left;
  *((f32 *)v8 + 3) = top;
  *(_DWORD *)v8 = j_j_GXSetViewportJitter_Impl;
  *((_DWORD *)v8 + 8) = field;
  *((f32 *)v8 + 4) = wd;
  *((f32 *)v8 + 5) = ht;
  *((f32 *)v8 + 6) = nearz;
  *((f32 *)v8 + 7) = farz;
}

//======================================================================
// GXSetVtxAttrFmt
// FO: 0x00556080 | RVA: 0x00556C80 | VA: 0x00956C80 | address: VERIFIED
// 1.1.0 FO: 0x005572F0 | RVA: 0x00557EF0 | VA: 0x00957EF0 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp04_Trans (+70 more)
//======================================================================
void __cdecl GXSetVtxAttrFmt(GXVtxFmt vtxfmt, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 frac)
{
  GXProcessQueue *v5; // ecx
  BYTE *v6; // eax

  v5 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x1C > 0x300000 )
  {
    GX_GPUWait();
    v5 = g_GXProcessQueueCur;
  }
  v6 = &v5->reserved0[v5->writeOffset];
  *((_WORD *)v6 + 2) = 0x1C;
  v5->writeOffset += 0x1C;
  ++v5->commandCount;
  *((_DWORD *)v6 + 2) = vtxfmt;
  *((_DWORD *)v6 + 3) = attr;
  *((_DWORD *)v6 + 4) = cnt;
  *(_DWORD *)v6 = j_j_GXSetVtxAttrFmt_Impl;
  *((_DWORD *)v6 + 5) = type;
  v6[0x18] = frac;
}

//======================================================================
// GXSetVtxDesc
// FO: 0x00556100 | RVA: 0x00556D00 | VA: 0x00956D00 | address: VERIFIED
// 1.1.0 FO: 0x00557370 | RVA: 0x00557F70 | VA: 0x00957F70 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp04_Trans (+70 more)
//======================================================================
void __cdecl GXSetVtxDesc(GXAttr attr, GXAttrType type)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXSetVtxDesc_Impl;
  *((_DWORD *)v3 + 2) = attr;
  *((_DWORD *)v3 + 3) = type;
}

//======================================================================
// GXSetZMode
// FO: 0x00556170 | RVA: 0x00556D70 | VA: 0x00956D70 | address: VERIFIED
// 1.1.0 FO: 0x005573E0 | RVA: 0x00557FE0 | VA: 0x00957FE0 | code: same
// called by: ClearZbuf, DrawTexture, Draw_cinesco, Draw_line3d_local_222, Draw_line3d_local_222_0, EprintfDrawing, Esp03_Trans, Esp09_Trans_Setup (+47 more)
//======================================================================
void __cdecl GXSetZMode(bool compare_enable, GXCompare func, bool update_enable)
{
  GXProcessQueue *v3; // ecx
  BYTE *v4; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  v4 = &v3->reserved0[v3->writeOffset];
  *((_WORD *)v4 + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  v4[8] = compare_enable;
  *(_DWORD *)v4 = j_j_GXSetZMode_Impl;
  *((_DWORD *)v4 + 3) = func;
  v4[0x10] = update_enable;
}

//======================================================================
// GXTexCoord1f32
// FO: 0x005561F0 | RVA: 0x00556DF0 | VA: 0x00956DF0 | address: VERIFIED
// 1.1.0 FO: 0x00557460 | RVA: 0x00558060 | VA: 0x00958060 | code: same
// called by: GXClass::GXTexCoord1f32
//======================================================================
void __cdecl GXTexCoord1f32(f32 s)
{
  GXProcessQueue *v1; // eax
  DWORD writeOffset; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  writeOffset = v1->writeOffset;
  *(_WORD *)&v1->reserved0[writeOffset + 4] = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(f32 *)&v1->reserved0[writeOffset + 8] = s;
  *(_DWORD *)&v1->reserved0[writeOffset] = j_j_GXTexCoord1f32_Impl;
}

//======================================================================
// GXTexCoord1s16
// FO: 0x00556260 | RVA: 0x00556E60 | VA: 0x00956E60 | address: VERIFIED
// 1.1.0 FO: 0x005574D0 | RVA: 0x005580D0 | VA: 0x009580D0 | code: same
// called by: GXClass::GXTexCoord1s16
//======================================================================
void __cdecl GXTexCoord1s16(s16 s)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXTexCoord1s16_Impl;
  *((_WORD *)v2 + 4) = s;
}

//======================================================================
// GXTexCoord1s8
// FO: 0x005562D0 | RVA: 0x00556ED0 | VA: 0x00956ED0 | address: VERIFIED
// 1.1.0 FO: 0x00557540 | RVA: 0x00558140 | VA: 0x00958140 | code: same
// called by: GXClass::GXTexCoord1s8
//======================================================================
void __cdecl GXTexCoord1s8(s8 s)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXTexCoord1s8_Impl;
  v2[8] = s;
}

//======================================================================
// GXTexCoord1u16
// FO: 0x00556340 | RVA: 0x00556F40 | VA: 0x00956F40 | address: VERIFIED
// 1.1.0 FO: 0x005575B0 | RVA: 0x005581B0 | VA: 0x009581B0 | code: same
// called by: GXClass::GXTexCoord1u16
//======================================================================
void __cdecl GXTexCoord1u16(u16 s)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXTexCoord1u16_Impl;
  *((_WORD *)v2 + 4) = s;
}

//======================================================================
// GXTexCoord1u8
// FO: 0x005563B0 | RVA: 0x00556FB0 | VA: 0x00956FB0 | address: VERIFIED
// 1.1.0 FO: 0x00557620 | RVA: 0x00558220 | VA: 0x00958220 | code: same
// called by: GXClass::GXTexCoord1u8
//======================================================================
void __cdecl GXTexCoord1u8(u8 s)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXTexCoord1u8_Impl;
  v2[8] = s;
}

//======================================================================
// GXTexCoord1x16
// FO: 0x00556420 | RVA: 0x00557020 | VA: 0x00957020 | address: VERIFIED
// 1.1.0 FO: 0x00557690 | RVA: 0x00558290 | VA: 0x00958290 | code: same
// called by: call_GXTexCoord1x16_52B3D0, call_GXTexCoord1x16_52B410
//======================================================================
void __cdecl GXTexCoord1x16(u16 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXTexCoord1x16_Impl;
  *((_WORD *)v2 + 4) = idx;
}

//======================================================================
// GXTexCoord1x8
// FO: 0x00556490 | RVA: 0x00557090 | VA: 0x00957090 | address: VERIFIED
// 1.1.0 FO: 0x00557700 | RVA: 0x00558300 | VA: 0x00958300 | code: same
// called by: call_GXTexCoord1x8_52B370, call_GXTexCoord1x8_52B3A0
//======================================================================
void __cdecl GXTexCoord1x8(u8 idx)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXTexCoord1x8_Impl;
  v2[8] = idx;
}

//======================================================================
// GXTexCoord2f32
// FO: 0x00556500 | RVA: 0x00557100 | VA: 0x00957100 | address: VERIFIED
// 1.1.0 FO: 0x00557770 | RVA: 0x00558370 | VA: 0x00958370 | code: same
// called by: DrawTexture, Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp09_StripDrawPoly, Esp0f_Trans, Esp12_Trans, Esp16_Trans (+35 more)
//======================================================================
void __cdecl GXTexCoord2f32(f32 s, f32 t)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *((f32 *)v3 + 2) = s;
  *(_DWORD *)v3 = j_j_GXTexCoord2f32_Impl;
  *((f32 *)v3 + 3) = t;
}

//======================================================================
// GXTexCoord2s16
// FO: 0x00556570 | RVA: 0x00557170 | VA: 0x00957170 | address: VERIFIED
// 1.1.0 FO: 0x005577E0 | RVA: 0x005583E0 | VA: 0x009583E0 | code: same
// called by: RomFont::draw, call_GXTexCoord2s16_52B550, font_draw
//======================================================================
void __cdecl GXTexCoord2s16(s16 s, s16 t)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXTexCoord2s16_Impl;
  *((_WORD *)v3 + 4) = s;
  *((_WORD *)v3 + 5) = t;
}

//======================================================================
// GXTexCoord2s8
// FO: 0x005565E0 | RVA: 0x005571E0 | VA: 0x009571E0 | address: VERIFIED
// 1.1.0 FO: 0x00557850 | RVA: 0x00558450 | VA: 0x00958450 | code: same
// called by: EspCommonTrans, call_GXTexCoord2s8_52B4A0
//======================================================================
void __cdecl GXTexCoord2s8(s8 s, s8 t)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXTexCoord2s8_Impl;
  v3[8] = s;
  v3[9] = t;
}

//======================================================================
// GXTexCoord2u16
// FO: 0x00556650 | RVA: 0x00557250 | VA: 0x00957250 | address: VERIFIED
// 1.1.0 FO: 0x005578C0 | RVA: 0x005584C0 | VA: 0x009584C0 | code: same
// called by: GXClass::GXTexCoord2u16
//======================================================================
void __cdecl GXTexCoord2u16(u16 s, u16 t)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXTexCoord2u16_Impl;
  *((_WORD *)v3 + 4) = s;
  *((_WORD *)v3 + 5) = t;
}

//======================================================================
// GXTexCoord2u8
// FO: 0x005566C0 | RVA: 0x005572C0 | VA: 0x009572C0 | address: VERIFIED
// 1.1.0 FO: 0x00557930 | RVA: 0x00558530 | VA: 0x00958530 | code: same
// called by: call_GXTexCoord2u8_52B450
//======================================================================
void __cdecl GXTexCoord2u8(u8 s, u8 t)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j_GXTexCoord2u8_Impl;
  v3[8] = s;
  v3[9] = t;
}

//======================================================================
// GXClearDisplayList_mb
// FO: 0x00556730 | RVA: 0x00557330 | VA: 0x00957330 | address: VERIFIED
// 1.1.0 FO: 0x005579A0 | RVA: 0x005585A0 | VA: 0x009585A0 | code: same
// called by: commonModelTrans, mirrorModelTrans2, shadowModelTrans, shadowModelTrans2
//======================================================================
GXProcessQueue *GXClearDisplayList_mb()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = GXClearDisplayList_mb_Impl;
  return result;
}

//======================================================================
// GXCallDisplayList
// FO: 0x00556790 | RVA: 0x00557390 | VA: 0x00957390 | address: VERIFIED
// 1.1.0 FO: 0x00557A00 | RVA: 0x00558600 | VA: 0x00958600 | code: same
// called by: commonModelTrans
//======================================================================
void __cdecl GXCallDisplayList(const void *list, u32 nbytes)
{
  size_t v2; // ebx
  int v3; // edi
  GXProcessQueue *v4; // eax
  BYTE *v5; // esi

  v2 = 4 * *(_DWORD *)list + 4;
  v3 = 4 * *(_DWORD *)list + 0x18;
  if ( ((4 * *(_BYTE *)list + 0x18) & 3) != 0 )
    v3 += (4 * *(_BYTE *)list + 0x18) & 3;
  v4 = g_GXProcessQueueCur;
  if ( v3 + g_GXProcessQueueCur->writeOffset > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = v3;
  v4->writeOffset += v3;
  ++v4->commandCount;
  *(_DWORD *)v5 = j_j_GXCallDisplayList_Impl;
  memcpy(v5 + 0x14, list, v2);
  *((_DWORD *)v5 + 2) = v5 + 0x14;
  *((_DWORD *)v5 + 3) = nbytes;
  *((_DWORD *)v5 + 4) = &dword_DD1A1C;
}
// DD1A1C: using guessed type int dword_DD1A1C;

//======================================================================
// GXCallDisplayList_0
// FO: 0x00556840 | RVA: 0x00557440 | VA: 0x00957440 | address: VERIFIED
// 1.1.0 FO: 0x00557AB0 | RVA: 0x005586B0 | VA: 0x009586B0 | code: same
// called by: mirrorModelTrans2
//======================================================================
void __cdecl GXCallDisplayList_0(const void *list, u32 nbytes)
{
  size_t v2; // ebx
  int v3; // edi
  GXProcessQueue *v4; // eax
  BYTE *v5; // esi

  v2 = 4 * *(_DWORD *)list + 4;
  v3 = 4 * *(_DWORD *)list + 0x18;
  if ( ((4 * *(_BYTE *)list + 0x18) & 3) != 0 )
    v3 += (4 * *(_BYTE *)list + 0x18) & 3;
  v4 = g_GXProcessQueueCur;
  if ( v3 + g_GXProcessQueueCur->writeOffset > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = v3;
  v4->writeOffset += v3;
  ++v4->commandCount;
  *(_DWORD *)v5 = j_j_GXCallDisplayList_0_Impl;
  memcpy(v5 + 0x14, list, v2);
  *((_DWORD *)v5 + 2) = v5 + 0x14;
  *((_DWORD *)v5 + 3) = nbytes;
  *((_DWORD *)v5 + 4) = &dword_DD1A1C;
}
// DD1A1C: using guessed type int dword_DD1A1C;

//======================================================================
// GXCallDisplayList_1
// FO: 0x005568F0 | RVA: 0x005574F0 | VA: 0x009574F0 | address: VERIFIED
// 1.1.0 FO: 0x00557B60 | RVA: 0x00558760 | VA: 0x00958760 | code: same
// called by: shadowModelTrans, shadowModelTrans2
//======================================================================
void __cdecl GXCallDisplayList_1(const void *list, u32 nbytes)
{
  size_t v2; // ebx
  int v3; // edi
  GXProcessQueue *v4; // eax
  BYTE *v5; // esi

  v2 = 4 * *(_DWORD *)list + 4;
  v3 = 4 * *(_DWORD *)list + 0x18;
  if ( ((4 * *(_BYTE *)list + 0x18) & 3) != 0 )
    v3 += (4 * *(_BYTE *)list + 0x18) & 3;
  v4 = g_GXProcessQueueCur;
  if ( v3 + g_GXProcessQueueCur->writeOffset > 0x300000 )
  {
    GX_GPUWait();
    v4 = g_GXProcessQueueCur;
  }
  v5 = &v4->reserved0[v4->writeOffset];
  *((_WORD *)v5 + 2) = v3;
  v4->writeOffset += v3;
  ++v4->commandCount;
  *(_DWORD *)v5 = j_j_GXCallDisplayList_1_Impl;
  memcpy(v5 + 0x14, list, v2);
  *((_DWORD *)v5 + 2) = v5 + 0x14;
  *((_DWORD *)v5 + 3) = nbytes;
  *((_DWORD *)v5 + 4) = &dword_DD1A1C;
}
// DD1A1C: using guessed type int dword_DD1A1C;

//======================================================================
// _GXCopyTex
// FO: 0x005569A0 | RVA: 0x005575A0 | VA: 0x009575A0 | address: VERIFIED
// 1.1.0 FO: 0x00557C10 | RVA: 0x00558810 | VA: 0x00958810 | code: same
// called by: j_j___GXCopyTex
//======================================================================
void __cdecl _GXCopyTex(void *dest, bool clear)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j___GXCopyTex_Impl;
  *((_DWORD *)v3 + 2) = dest;
  v3[0xC] = clear;
}

//======================================================================
// GX_ScreenDisp
// FO: 0x00556A10 | RVA: 0x00557610 | VA: 0x00957610 | address: VERIFIED
// 1.1.0 FO: 0x00557C80 | RVA: 0x00558880 | VA: 0x00958880 | code: same
// called by: nobody found
//======================================================================
BYTE *__cdecl GX_ScreenDisp(
        int a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  GXProcessQueue *v10; // ecx
  BYTE *result; // eax

  v10 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x30 > 0x300000 )
  {
    GX_GPUWait();
    v10 = g_GXProcessQueueCur;
  }
  result = &v10->reserved0[v10->writeOffset];
  *((_WORD *)result + 2) = 0x30;
  v10->writeOffset += 0x30;
  ++v10->commandCount;
  *((float *)result + 3) = a2;
  *((float *)result + 4) = a3;
  *(_DWORD *)result = wrap_Render2DTexturedQuad_553340;
  *((float *)result + 5) = a4;
  *((_DWORD *)result + 2) = a1;
  *((_DWORD *)result + 0xB) = a10;
  *((float *)result + 6) = a5;
  *((float *)result + 7) = a6;
  *((float *)result + 8) = a7;
  *((float *)result + 9) = a8;
  *((float *)result + 0xA) = a9;
  return result;
}

//======================================================================
// GXExt_ScreenFlipBuffers
// FO: 0x00556AC0 | RVA: 0x005576C0 | VA: 0x009576C0 | address: VERIFIED
// 1.1.0 FO: 0x00557D30 | RVA: 0x00558930 | VA: 0x00958930 | code: same
// called by: FrameRateControl, WinMain
//======================================================================
void GXExt_ScreenFlipBuffers()
{
  GXProcessQueue *v0; // eax
  DWORD writeOffset; // ecx

  WaitForSingleObject(g_GXProcessEndEvent, 0xFFFFFFFF);
  EnterCriticalSection(&g_GXRenderCS);
  ResetEvent(g_GXProcessStartEvent);
  ResetEvent(g_GXProcessEndEvent);
  SetEvent(g_GXProcessRequestStartEvent);
  LeaveCriticalSection(&g_GXRenderCS);
  if ( g_GXRenderThreadRunning )
  {
    WaitForSingleObject(g_GXProcessStartEvent, 0xFFFFFFFF);
    v0 = g_GXProcessQueueCur;
    if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
    {
      GX_GPUWait();
      v0 = g_GXProcessQueueCur;
    }
    writeOffset = v0->writeOffset;
    *(_WORD *)&v0->reserved0[writeOffset + 4] = 8;
    v0->writeOffset += 8;
    ++v0->commandCount;
    *(_DWORD *)&v0->reserved0[writeOffset] = GXExt_ScreenFlipBuffers_Impl;
  }
}
// 554620: using guessed type HRESULT j_j_GXExt_ScreenFlipBuffers_Impl();
// 82C464: using guessed type char g_GXRenderThreadRunning;

//======================================================================
// GXInitTexObj
// FO: 0x00556B90 | RVA: 0x00557790 | VA: 0x00957790 | address: VERIFIED
// 1.1.0 FO: 0x00557E00 | RVA: 0x00558A00 | VA: 0x00958A00 | code: same
// called by: j_j_GXInitTexObj
//======================================================================
BYTE *__cdecl GXInitTexObj(
        int texObjNum,
        void *image_ptr,
        __int16 width,
        __int16 height,
        GXTexFmt format,
        int a6,
        int a7,
        int a8,
        BYTE mipmap,
        int a10)
{
  GXProcessQueue *v10; // ecx
  BYTE *result; // eax

  v10 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x2C > 0x300000 )
  {
    GX_GPUWait();
    v10 = g_GXProcessQueueCur;
  }
  result = &v10->reserved0[v10->writeOffset];
  *((_WORD *)result + 2) = 0x2C;
  v10->writeOffset += 0x2C;
  ++v10->commandCount;
  *((_DWORD *)result + 2) = texObjNum;
  *((_DWORD *)result + 3) = image_ptr;
  *((_WORD *)result + 8) = width;
  *((_WORD *)result + 9) = height;
  *((_DWORD *)result + 5) = format;
  *((_DWORD *)result + 6) = a6;
  *((_DWORD *)result + 7) = a7;
  *((_DWORD *)result + 8) = a8;
  *(_DWORD *)result = j_j_GXInitTexObj_Impl;
  result[0x24] = mipmap;
  *((_DWORD *)result + 0xA) = a10;
  return result;
}

//======================================================================
// _GXLoadImagePack_0
// FO: 0x00556C40 | RVA: 0x00557840 | VA: 0x00957840 | address: VERIFIED
// 1.1.0 FO: 0x00557EB0 | RVA: 0x00558AB0 | VA: 0x00958AB0 | code: same
// called by: MessageDisplay::move, ReadAreaData, SsCapInit::move, SsFileInit::move, SsItemExamine::move, SsItemInit::move, SsMapInit::move, SsMapMain::move (+4 more)
//======================================================================
DWORD __cdecl _GXLoadImagePack_0(int a1, __int16 a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j___GXLoadImagePack_0_Impl;
  *((_DWORD *)v3 + 2) = a1;
  *((_WORD *)v3 + 6) = a2;
  return GX_GPUWait();
}

//======================================================================
// _GXLoadImagePack_0_Checked
// FO: 0x00556CC0 | RVA: 0x005578C0 | VA: 0x009578C0 | address: VERIFIED
// 1.1.0 FO: 0x00557F30 | RVA: 0x00558B30 | VA: 0x00958B30 | code: same
// called by: ReadPlayerData, readEmData
//======================================================================
DWORD __cdecl _GXLoadImagePack_0_Checked(int a1, __int16 a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j___GXLoadImagePack_0_Checked_Impl;
  *((_DWORD *)v3 + 2) = a1;
  *((_WORD *)v3 + 6) = a2;
  return GX_GPUWait();
}

//======================================================================
// _GXLoadImagePack
// FO: 0x00556D40 | RVA: 0x00557940 | VA: 0x00957940 | address: VERIFIED
// 1.1.0 FO: 0x00557FB0 | RVA: 0x00558BB0 | VA: 0x00958BB0 | code: same
// called by: AdaMissionStart::read, AdaResult::init, AdasReport::read, CoreDataRead, EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut (+68 more)
//======================================================================
DWORD __cdecl _GXLoadImagePack(int a1, __int16 a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j___GXLoadImagePack_Impl;
  *((_DWORD *)v3 + 2) = a1;
  *((_WORD *)v3 + 6) = a2;
  return GX_GPUWait();
}

//======================================================================
// _GXLoadImagePack_Checked
// FO: 0x00556DC0 | RVA: 0x005579C0 | VA: 0x009579C0 | address: VERIFIED
// 1.1.0 FO: 0x00558030 | RVA: 0x00558C30 | VA: 0x00958C30 | code: same
// called by: ReadPlayerData, ReadWepData, readEmData
//======================================================================
DWORD __cdecl _GXLoadImagePack_Checked(int a1, __int16 a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *v3; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  v3 = &v2->reserved0[v2->writeOffset];
  *((_WORD *)v3 + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *(_DWORD *)v3 = j_j___GXLoadImagePack_Checked_Impl;
  *((_DWORD *)v3 + 2) = a1;
  *((_WORD *)v3 + 6) = a2;
  return GX_GPUWait();
}

//======================================================================
// GXExt_SetThermoTlut
// FO: 0x00556E40 | RVA: 0x00557A40 | VA: 0x00957A40 | address: VERIFIED
// 1.1.0 FO: 0x005580B0 | RVA: 0x00558CB0 | VA: 0x00958CB0 | code: same
// called by: SpecularInit
//======================================================================
int __cdecl GXExt_SetThermoTlut(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = j_j_GXExt_SetThermoTlut_Impl;
  *((_DWORD *)v2 + 2) = a1;
  return a1;
}

//======================================================================
// GX_ProcessQueueCommand
// FO: 0x00556EB0 | RVA: 0x00557AB0 | VA: 0x00957AB0 | address: VERIFIED
// 1.1.0 FO: 0x00558120 | RVA: 0x00558D20 | VA: 0x00958D20 | code: same
// called by: StageSet
//======================================================================
GXProcessQueue *GX_ProcessQueueCommand()
{
  GXProcessQueue *gxQueue; // eax
  DWORD queueOffset; // ecx

  gxQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    gxQueue = g_GXProcessQueueCur;
  }
  queueOffset = gxQueue->writeOffset;
  *(_WORD *)&gxQueue->reserved0[queueOffset + 4] = 8;
  gxQueue->writeOffset += 8;
  ++gxQueue->commandCount;
  *(_DWORD *)&gxQueue->reserved0[queueOffset] = 552CE0;
  return gxQueue;
}

//======================================================================
// GXCommandQueue_EnqueueCmd
// FO: 0x00556F10 | RVA: 0x00557B10 | VA: 0x00957B10 | address: VERIFIED
// 1.1.0 FO: 0x00558180 | RVA: 0x00558D80 | VA: 0x00958D80 | code: same
// called by: EventMgr::EvtFree, MessageControl::loadFont, MessageControl::releaseFont, R10bInit, R12dInit, R12eInit, R12fInit, r100_EventBrige (+65 more)
//======================================================================
int __cdecl GXCommandQueue_EnqueueCmd(int command)
{
  GXProcessQueue *pQueue; // eax
  BYTE *pBuffer; // ecx
  int result; // eax

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  pBuffer = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)pBuffer + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  result = command;
  *(_DWORD *)pBuffer = wrap_Release_Texture_Resources_By_ID_5534C0;
  *((_DWORD *)pBuffer + 2) = command;
  return result;
}

//======================================================================
// GXProcessQueueCheck
// FO: 0x00556F80 | RVA: 0x00557B80 | VA: 0x00957B80 | address: VERIFIED
// 1.1.0 FO: 0x005581F0 | RVA: 0x00558DF0 | VA: 0x00958DF0 | code: same
// called by: WinMain, systemResetCheck_unused
//======================================================================
GXProcessQueue *GXProcessQueueCheck()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = 5517C0;
  return result;
}

//======================================================================
// GXCommandQueue_SetParameter
// FO: 0x00556FE0 | RVA: 0x00557BE0 | VA: 0x00957BE0 | address: VERIFIED
// 1.1.0 FO: 0x00558250 | RVA: 0x00558E50 | VA: 0x00958E50 | code: same
// called by: AdaMissionStart::dump, AdasReport::dump, MessageDisplay::quit, R100Init, R10bGameOver, R51f_movieBrowserAndReportTask_3CC240, ReadAreaData, ReadWepData (+22 more)
//======================================================================
BYTE __cdecl GXCommandQueue_SetParameter(BYTE parameter)
{
  GXProcessQueue *pQueue; // eax
  BYTE *pCmdBuffer; // ecx
  BYTE result; // al

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  result = parameter;
  *(_DWORD *)pCmdBuffer = wrap_Get_Texture_Packet_By_ID_5534F0;
  pCmdBuffer[8] = parameter;
  return result;
}

//======================================================================
// GX_Queue_Two_Byte_Command
// FO: 0x00557050 | RVA: 0x00557C50 | VA: 0x00957C50 | address: VERIFIED
// 1.1.0 FO: 0x005582C0 | RVA: 0x00558EC0 | VA: 0x00958EC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: EmReadInit
//======================================================================
BYTE *__cdecl GX_Queue_Two_Byte_Command(BYTE a1, BYTE a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *result; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  result = &v2->reserved0[v2->writeOffset];
  *((_WORD *)result + 2) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)result = wrap_ManageTexturePacket_553510;
  result[8] = a1;
  result[9] = a2;
  return result;
}

//======================================================================
// GX_Queue_Command_558F30
// FO: 0x005570C0 | RVA: 0x00557CC0 | VA: 0x00957CC0 | address: VERIFIED
// 1.1.0 FO: 0x00558330 | RVA: 0x00558F30 | VA: 0x00958F30 | code: same
// called by: EmReadInit
//======================================================================
BYTE *__cdecl GX_Queue_Command_558F30(BYTE a1, BYTE a2, __int16 a3)
{
  GXProcessQueue *v3; // ecx
  BYTE *result; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  result = &v3->reserved0[v3->writeOffset];
  *((_WORD *)result + 2) = 0xC;
  v3->writeOffset += 0xC;
  ++v3->commandCount;
  result[8] = a1;
  *(_DWORD *)result = wrap_ManageTextureByMask_553530;
  result[9] = a2;
  *((_WORD *)result + 5) = a3;
  return result;
}

//======================================================================
// GX_queueCommand_0xC
// FO: 0x00557140 | RVA: 0x00557D40 | VA: 0x00957D40 | address: VERIFIED
// 1.1.0 FO: 0x005583B0 | RVA: 0x00558FB0 | VA: 0x00958FB0 | code: same
// called by: nobody found
//======================================================================
BYTE *__cdecl GX_queueCommand_0xC(BYTE a1, __int16 a2)
{
  GXProcessQueue *pQueue; // ecx
  BYTE *pCommand; // eax

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  pCommand = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)pCommand + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  *(_DWORD *)pCommand = wrap_CreateBufferEntry_553560;
  pCommand[8] = a1;
  *((_WORD *)pCommand + 5) = a2;
  return pCommand;
}

//======================================================================
// GXCommandQueue_QueueCommand
// FO: 0x005571B0 | RVA: 0x00557DB0 | VA: 0x00957DB0 | address: VERIFIED
// 1.1.0 FO: 0x00558420 | RVA: 0x00559020 | VA: 0x00959020 | code: same
// called by: ReadPlayerData
//======================================================================
int __cdecl GXCommandQueue_QueueCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = wrap_CallIndexedRenderer_553580;
  *((_DWORD *)v2 + 2) = a1;
  return a1;
}

//======================================================================
// GXQueue_push_cmd0xC_557E20
// FO: 0x00557220 | RVA: 0x00557E20 | VA: 0x00957E20 | address: VERIFIED
// 1.1.0 FO: 0x00558490 | RVA: 0x00559090 | VA: 0x00959090 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl GXQueue_push_cmd0xC_557E20(_DWORD *a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = wrap_ReleaseTextureObject_5535A0;
  *((_DWORD *)v2 + 2) = *a1;
  return a1;
}

//======================================================================
// GXQueueSimpleCommand
// FO: 0x00557290 | RVA: 0x00557E90 | VA: 0x00957E90 | address: VERIFIED
// 1.1.0 FO: 0x00558500 | RVA: 0x00559100 | VA: 0x00959100 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: make_shadow_texture, shaderSetup, shadowModelTrans
//======================================================================
GXProcessQueue *GXQueueSimpleCommand()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = 53AC30;
  return result;
}

//======================================================================
// GXQueue_push_cmd0xC_557EF0
// FO: 0x005572F0 | RVA: 0x00557EF0 | VA: 0x00957EF0 | address: VERIFIED
// 1.1.0 FO: 0x00558560 | RVA: 0x00559160 | VA: 0x00959160 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RenderTexturedQuad, RenderUISprite, uses_C_MTXOrtho_GXSetProjection_580590
//======================================================================
int __cdecl GXQueue_push_cmd0xC_557EF0(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = SetTextureParam;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXEnqueueCommand2
// FO: 0x00557360 | RVA: 0x00557F60 | VA: 0x00957F60 | address: VERIFIED
// 1.1.0 FO: 0x005585D0 | RVA: 0x005591D0 | VA: 0x009591D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Espgen42_TransSub, Espgen43_TransSub, Espgen45_TransSub
//======================================================================
int __cdecl GXEnqueueCommand2(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetPointerValue_5535F0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_QueueDwordCommand4
// FO: 0x005573D0 | RVA: 0x00557FD0 | VA: 0x00957FD0 | address: VERIFIED
// 1.1.0 FO: 0x00558640 | RVA: 0x00559240 | VA: 0x00959240 | code: same
// called by: RefractShaderSetup, ShadowCastSetup, ThermoShaderSetup, make_shadow_texture, shaderSetup, shadowModelTrans
//======================================================================
int __cdecl GX_QueueDwordCommand4(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetTextureStageFlags_553610;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueBlendCommand
// FO: 0x00557440 | RVA: 0x00558040 | VA: 0x00958040 | address: VERIFIED
// 1.1.0 FO: 0x005586B0 | RVA: 0x005592B0 | VA: 0x009592B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup, shaderSetup
//======================================================================
int __cdecl GXQueueBlendCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = call_SetGraphicsMode_553630;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_QueueCommand
// FO: 0x005574B0 | RVA: 0x005580B0 | VA: 0x009580B0 | address: VERIFIED
// 1.1.0 FO: 0x00558720 | RVA: 0x00559320 | VA: 0x00959320 | code: same
// called by: alphaSetup
//======================================================================
int __cdecl GX_QueueCommand(int a1)
{
  GXProcessQueue *currentQueue; // eax
  BYTE *commandBuffer; // ecx

  currentQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    currentQueue = g_GXProcessQueueCur;
  }
  commandBuffer = &currentQueue->reserved0[currentQueue->writeOffset];
  *((_WORD *)commandBuffer + 2) = 0xC;
  currentQueue->writeOffset += 0xC;
  ++currentQueue->commandCount;
  *(_DWORD *)commandBuffer = wrap_SetGfxParameter_553650;
  *((_DWORD *)commandBuffer + 2) = a1;
  return a1;
}

//======================================================================
// GXCommandQueue_SetParam
// FO: 0x00557520 | RVA: 0x00558120 | VA: 0x00958120 | address: VERIFIED
// 1.1.0 FO: 0x00558790 | RVA: 0x00559390 | VA: 0x00959390 | code: same
// called by: RefractShaderSetup
//======================================================================
int __cdecl GXCommandQueue_SetParam(int parameter)
{
  GXProcessQueue *pQueue; // eax
  BYTE *pCmdBuffer; // ecx
  int result; // eax

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  result = parameter;
  *(_DWORD *)pCmdBuffer = wrap_Set_Global_Int_Value_553670;
  *((_DWORD *)pCmdBuffer + 2) = parameter;
  return result;
}

//======================================================================
// GX_QueueDwordCommand8
// FO: 0x00557590 | RVA: 0x00558190 | VA: 0x00958190 | address: VERIFIED
// 1.1.0 FO: 0x00558800 | RVA: 0x00559400 | VA: 0x00959400 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup
//======================================================================
int __cdecl GX_QueueDwordCommand8(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetIndexFromValue_553690;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_SetBlendMode
// FO: 0x00557600 | RVA: 0x00558200 | VA: 0x00958200 | address: VERIFIED
// 1.1.0 FO: 0x00558870 | RVA: 0x00559470 | VA: 0x00959470 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup
//======================================================================
int __cdecl GX_SetBlendMode(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetGlobalParameter_5536B0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_Queue_Int_To_554940
// FO: 0x00557670 | RVA: 0x00558270 | VA: 0x00958270 | address: VERIFIED
// 1.1.0 FO: 0x005588E0 | RVA: 0x005594E0 | VA: 0x009594E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup
//======================================================================
int __cdecl GX_Queue_Int_To_554940(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetGlobalValue_5536D0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_SetParameter
// FO: 0x005576E0 | RVA: 0x005582E0 | VA: 0x009582E0 | address: VERIFIED
// 1.1.0 FO: 0x00558950 | RVA: 0x00559550 | VA: 0x00959550 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: bumpSetup
//======================================================================
int __cdecl GX_SetParameter(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Graphics_Global_53B710_5536F0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXEnqueueCommand
// FO: 0x00557750 | RVA: 0x00558350 | VA: 0x00958350 | address: VERIFIED
// 1.1.0 FO: 0x005589C0 | RVA: 0x005595C0 | VA: 0x009595C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup, shaderSetup
//======================================================================
int __cdecl GXEnqueueCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetRenderParameters_553710;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_QueueDwordCommand7
// FO: 0x005577C0 | RVA: 0x005583C0 | VA: 0x009583C0 | address: VERIFIED
// 1.1.0 FO: 0x00558A30 | RVA: 0x00559630 | VA: 0x00959630 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: GlobalIlluminationSetup
//======================================================================
int __cdecl GX_QueueDwordCommand7(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetIndexFromValue2_553730;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_QueueDwordCommand
// FO: 0x00557830 | RVA: 0x00558430 | VA: 0x00958430 | address: VERIFIED
// 1.1.0 FO: 0x00558AA0 | RVA: 0x005596A0 | VA: 0x009596A0 | code: same
// called by: GlobalIlluminationSetup
//======================================================================
int __cdecl GX_QueueDwordCommand(int a1)
{
  GXProcessQueue *pGXQueue; // eax
  BYTE *pCmdBuffer; // ecx

  pGXQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pGXQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pGXQueue->reserved0[pGXQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pGXQueue->writeOffset += 0xC;
  ++pGXQueue->commandCount;
  *(_DWORD *)pCmdBuffer = wrap_Set_Graphics_Global_53B740_553750;
  *((_DWORD *)pCmdBuffer + 2) = a1;
  return a1;
}

//======================================================================
// GX_Queue_Int_To_5549E0
// FO: 0x005578A0 | RVA: 0x005584A0 | VA: 0x009584A0 | address: VERIFIED
// 1.1.0 FO: 0x00558B10 | RVA: 0x00559710 | VA: 0x00959710 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup
//======================================================================
int __cdecl GX_Queue_Int_To_5549E0(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Global_CEC55C_Value_553770;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_SetCullMode
// FO: 0x00557910 | RVA: 0x00558510 | VA: 0x00958510 | address: VERIFIED
// 1.1.0 FO: 0x00558B80 | RVA: 0x00559780 | VA: 0x00959780 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: TextureBlend, TextureBlend2, TextureBlend3
//======================================================================
int __cdecl GX_SetCullMode(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetDwordValue_553790;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_Queue_Function_5597F0
// FO: 0x00557980 | RVA: 0x00558580 | VA: 0x00958580 | address: VERIFIED
// 1.1.0 FO: 0x00558BF0 | RVA: 0x005597F0 | VA: 0x009597F0 | code: same
// called by: materialSetup
//======================================================================
int __cdecl GX_Queue_Function_5597F0(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetLightingMode_5537B0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_Queue_Int_To_554A40
// FO: 0x005579F0 | RVA: 0x005585F0 | VA: 0x009585F0 | address: VERIFIED
// 1.1.0 FO: 0x00558C60 | RVA: 0x00559860 | VA: 0x00959860 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: TextureBlend, TextureBlend2, TextureBlend3
//======================================================================
int __cdecl GX_Queue_Int_To_554A40(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Fog_Parameters_By_Index_5537D0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXCommandQueue_Execute
// FO: 0x00557A60 | RVA: 0x00558660 | VA: 0x00958660 | address: VERIFIED
// 1.1.0 FO: 0x00558CD0 | RVA: 0x005598D0 | VA: 0x009598D0 | code: same
// called by: TextureBlend3
//======================================================================
int __cdecl GXCommandQueue_Execute(int command)
{
  GXProcessQueue *pQueue; // eax
  BYTE *pBuffer; // ecx
  int result; // eax

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  pBuffer = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)pBuffer + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  result = command;
  *(_DWORD *)pBuffer = wrap_SetGraphicsMode2_5537F0;
  *((_DWORD *)pBuffer + 2) = command;
  return result;
}

//======================================================================
// GX_Queue_Function_559940
// FO: 0x00557AD0 | RVA: 0x005586D0 | VA: 0x009586D0 | address: VERIFIED
// 1.1.0 FO: 0x00558D40 | RVA: 0x00559940 | VA: 0x00959940 | code: same
// called by: TextureBlend, TextureBlend2, TextureBlend3, materialSetup
//======================================================================
int __cdecl GX_Queue_Function_559940(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetActiveTexCoordIndex_553810;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_QueueDwordCommand2
// FO: 0x00557B40 | RVA: 0x00558740 | VA: 0x00958740 | address: VERIFIED
// 1.1.0 FO: 0x00558DB0 | RVA: 0x005599B0 | VA: 0x009599B0 | code: same
// called by: TextureBlend, TextureBlend2, TextureBlend3, materialSetup
//======================================================================
int __cdecl GX_QueueDwordCommand2(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = wrap_SetGraphicsState_553830;
  *((_DWORD *)v2 + 2) = a1;
  return a1;
}

//======================================================================
// GXQueue_push_cmd0xC_5587B0
// FO: 0x00557BB0 | RVA: 0x005587B0 | VA: 0x009587B0 | address: VERIFIED
// 1.1.0 FO: 0x00558E20 | RVA: 0x00559A20 | VA: 0x00959A20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: TextureBlend3
// address taken by: TextureBlend
//======================================================================
int __cdecl GXQueue_push_cmd0xC_5587B0(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetGlobalVariable_CC6BEC_553850;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueCommand
// FO: 0x00557C20 | RVA: 0x00558820 | VA: 0x00958820 | address: VERIFIED
// 1.1.0 FO: 0x00558E90 | RVA: 0x00559A90 | VA: 0x00959A90 | code: same
// called by: TextureBlend3
// address taken by: TextureBlend
//======================================================================
int __cdecl GXQueueCommand(int parameter)
{
  GXProcessQueue *gxQueue; // eax
  BYTE *writePtr; // ecx
  int result; // eax

  gxQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    gxQueue = g_GXProcessQueueCur;
  }
  writePtr = &gxQueue->reserved0[gxQueue->writeOffset];
  *((_WORD *)writePtr + 2) = 0xC;
  gxQueue->writeOffset += 0xC;
  ++gxQueue->commandCount;
  result = parameter;
  *(_DWORD *)writePtr = wrap_SetDeviceValue_553870;
  *((_DWORD *)writePtr + 2) = parameter;
  return result;
}

//======================================================================
// GXCommandQueue_SetIntegerParam
// FO: 0x00557C90 | RVA: 0x00558890 | VA: 0x00958890 | address: VERIFIED
// 1.1.0 FO: 0x00558F00 | RVA: 0x00559B00 | VA: 0x00959B00 | code: same
// address taken by: TextureBlend
//======================================================================
int __cdecl GXCommandQueue_SetIntegerParam(int intValue)
{
  GXProcessQueue *pQueue; // eax
  BYTE *pCmdBuffer; // ecx
  int result; // eax

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  result = intValue;
  *(_DWORD *)pCmdBuffer = wrap_SetRenderState_553890;
  *((_DWORD *)pCmdBuffer + 2) = intValue;
  return result;
}

//======================================================================
// GX_Queue_Float_Command
// FO: 0x00557D00 | RVA: 0x00558900 | VA: 0x00958900 | address: VERIFIED
// 1.1.0 FO: 0x00558F70 | RVA: 0x00559B70 | VA: 0x00959B70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup, shaderSetup
//======================================================================
GXProcessQueue *__cdecl GX_Queue_Float_Command(float a1)
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 0xC;
  result->writeOffset += 0xC;
  ++result->commandCount;
  *(float *)&result->reserved0[writeOffset + 8] = a1;
  *(_DWORD *)&result->reserved0[writeOffset] = wrap_SetGlobalFloat_5538B0;
  return result;
}

//======================================================================
// GX_Queue_Handler_559BE0
// FO: 0x00557D70 | RVA: 0x00558970 | VA: 0x00958970 | address: VERIFIED
// 1.1.0 FO: 0x00558FE0 | RVA: 0x00559BE0 | VA: 0x00959BE0 | code: same
// called by: ShadowCastSetup
//======================================================================
int __cdecl GX_Queue_Handler_559BE0(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Global_Value_53B770_5538D0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_Queue_Process_Int_Command
// FO: 0x00557DE0 | RVA: 0x005589E0 | VA: 0x009589E0 | address: VERIFIED
// 1.1.0 FO: 0x00559050 | RVA: 0x00559C50 | VA: 0x00959C50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: shaderSetup
//======================================================================
int __cdecl GX_Queue_Process_Int_Command(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetRenderMode_5538F0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueParameterCommand
// FO: 0x00557E50 | RVA: 0x00558A50 | VA: 0x00958A50 | address: VERIFIED
// 1.1.0 FO: 0x005590C0 | RVA: 0x00559CC0 | VA: 0x00959CC0 | code: same
// called by: SelfShadowSetup
//======================================================================
int __cdecl GXQueueParameterCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = wrap_Set_Global_Float_From_Int_553910;
  *((_DWORD *)v2 + 2) = a1;
  return a1;
}

//======================================================================
// GX_QueueDwordCommand6
// FO: 0x00557EC0 | RVA: 0x00558AC0 | VA: 0x00958AC0 | address: VERIFIED
// 1.1.0 FO: 0x00559130 | RVA: 0x00559D30 | VA: 0x00959D30 | code: same
// called by: SelfShadowSetup, ShadowCastSetup
//======================================================================
int __cdecl GX_QueueDwordCommand6(int a1)
{
  GXProcessQueue *pGXQueue; // eax
  BYTE *pCmdBuffer; // ecx
  int result; // eax

  pGXQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pGXQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pGXQueue->reserved0[pGXQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pGXQueue->writeOffset += 0xC;
  ++pGXQueue->commandCount;
  result = a1;
  *(_DWORD *)pCmdBuffer = wrap_SetIndexFromValue3_553930;
  *((_DWORD *)pCmdBuffer + 2) = a1;
  return result;
}

//======================================================================
// GXCommandQueue_SubmitCmd
// FO: 0x00557F30 | RVA: 0x00558B30 | VA: 0x00958B30 | address: VERIFIED
// 1.1.0 FO: 0x005591A0 | RVA: 0x00559DA0 | VA: 0x00959DA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SelfShadowSetup
//======================================================================
int __cdecl GXCommandQueue_SubmitCmd(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Graphics_Parameter_53B1D0_553950;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_QueueDwordCommand3
// FO: 0x00557FA0 | RVA: 0x00558BA0 | VA: 0x00958BA0 | address: VERIFIED
// 1.1.0 FO: 0x00559210 | RVA: 0x00559E10 | VA: 0x00959E10 | code: same
// called by: SelfShadowSetup, ShadowCastSetup
//======================================================================
int __cdecl GX_QueueDwordCommand3(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetGraphicsParameter_553970;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueIntCommand
// FO: 0x00558010 | RVA: 0x00558C10 | VA: 0x00958C10 | address: VERIFIED
// 1.1.0 FO: 0x00559280 | RVA: 0x00559E80 | VA: 0x00959E80 | code: same
// called by: SelfShadowSetup
//======================================================================
int __cdecl GXQueueIntCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = wrap_SetGlobalA4_553990;
  *((_DWORD *)v2 + 2) = a1;
  return a1;
}

//======================================================================
// GX_QueueDwordCommand5
// FO: 0x00558080 | RVA: 0x00558C80 | VA: 0x00958C80 | address: VERIFIED
// 1.1.0 FO: 0x005592F0 | RVA: 0x00559EF0 | VA: 0x00959EF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: specularSetup
//======================================================================
int __cdecl GX_QueueDwordCommand5(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetGlobalVar_5539B0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueExtCommand
// FO: 0x005580F0 | RVA: 0x00558CF0 | VA: 0x00958CF0 | address: VERIFIED
// 1.1.0 FO: 0x00559360 | RVA: 0x00559F60 | VA: 0x00959F60 | code: same
// called by: specularSetup, specularSetup2
//======================================================================
int __cdecl GXQueueExtCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  *(_DWORD *)v2 = wrap_SetAudioParameterByIndex_5539D0;
  *((_DWORD *)v2 + 2) = a1;
  return a1;
}

//======================================================================
// GX_SetStencilMode
// FO: 0x00558160 | RVA: 0x00558D60 | VA: 0x00958D60 | address: VERIFIED
// 1.1.0 FO: 0x005593D0 | RVA: 0x00559FD0 | VA: 0x00959FD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: specularSetup2
//======================================================================
int __cdecl GX_SetStencilMode(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_MapValueToIndex_5539F0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_SetZCompare
// FO: 0x005581D0 | RVA: 0x00558DD0 | VA: 0x00958DD0 | address: VERIFIED
// 1.1.0 FO: 0x00559440 | RVA: 0x0055A040 | VA: 0x0095A040 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: specularSetup2
//======================================================================
int __cdecl GX_SetZCompare(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetLightingState_553A10;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXCommandQueue_AddCommand
// FO: 0x00558240 | RVA: 0x00558E40 | VA: 0x00958E40 | address: VERIFIED
// 1.1.0 FO: 0x005594B0 | RVA: 0x0055A0B0 | VA: 0x0095A0B0 | code: same
// called by: specularSetup, specularSetup2
//======================================================================
int __cdecl GXCommandQueue_AddCommand(int a1)
{
  GXProcessQueue *pQueue; // eax
  BYTE *v2; // ecx
  int result; // eax

  pQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pQueue = g_GXProcessQueueCur;
  }
  v2 = &pQueue->reserved0[pQueue->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  pQueue->writeOffset += 0xC;
  ++pQueue->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Map_Value_To_Global_Index_553A30;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueFloatCommand
// FO: 0x005582B0 | RVA: 0x00558EB0 | VA: 0x00958EB0 | address: VERIFIED
// 1.1.0 FO: 0x00559520 | RVA: 0x0055A120 | VA: 0x0095A120 | code: same
// called by: specularSetup
//======================================================================
GXProcessQueue *__cdecl GXQueueFloatCommand(float floatParam)
{
  GXProcessQueue *gxQueue; // eax
  DWORD currentOffset; // ecx

  gxQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    gxQueue = g_GXProcessQueueCur;
  }
  currentOffset = gxQueue->writeOffset;
  *(_WORD *)&gxQueue->reserved0[currentOffset + 4] = 0xC;
  gxQueue->writeOffset += 0xC;
  ++gxQueue->commandCount;
  *(float *)&gxQueue->reserved0[currentOffset + 8] = floatParam;
  *(_DWORD *)&gxQueue->reserved0[currentOffset] = wrap_SetRenderScale_553A50;
  return gxQueue;
}

//======================================================================
// GXQueueAlphaCommand
// FO: 0x00558320 | RVA: 0x00558F20 | VA: 0x00958F20 | address: VERIFIED
// 1.1.0 FO: 0x00559590 | RVA: 0x0055A190 | VA: 0x0095A190 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: specularSetup, specularSetup2
//======================================================================
int __cdecl GXQueueAlphaCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Graphics_Parameter_53B6D0_553A70;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_SetCommand
// FO: 0x00558390 | RVA: 0x00558F90 | VA: 0x00958F90 | address: VERIFIED
// 1.1.0 FO: 0x00559600 | RVA: 0x0055A200 | VA: 0x0095A200 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: specularSetup2
//======================================================================
int __cdecl GX_SetCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetShaderIndex_553A90;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueRenderCommand
// FO: 0x00558400 | RVA: 0x00559000 | VA: 0x00959000 | address: VERIFIED
// 1.1.0 FO: 0x00559670 | RVA: 0x0055A270 | VA: 0x0095A270 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: RefractShaderSetup, ThermoShaderSetup, make_shadow_texture, shaderSetup, shadowModelTrans
//======================================================================
int __cdecl GXQueueRenderCommand(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Global_CC7CD0_Value_553AB0;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GXQueueFloatDataCommand
// FO: 0x00558470 | RVA: 0x00559070 | VA: 0x00959070 | address: VERIFIED
// 1.1.0 FO: 0x005596E0 | RVA: 0x0055A2E0 | VA: 0x0095A2E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Espgen42_TransSub, Espgen45_TransSub
//======================================================================
BYTE *__cdecl GXQueueFloatDataCommand(int a1, float a2)
{
  GXProcessQueue *v2; // ecx
  BYTE *result; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x10 > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  result = &v2->reserved0[v2->writeOffset];
  *((_WORD *)result + 2) = 0x10;
  v2->writeOffset += 0x10;
  ++v2->commandCount;
  *((float *)result + 3) = a2;
  *(_DWORD *)result = wrap_SetFloatArray_553AD0;
  *((_DWORD *)result + 2) = a1;
  return result;
}

//======================================================================
// GX_Process_Command_55A350
// FO: 0x005584E0 | RVA: 0x005590E0 | VA: 0x009590E0 | address: VERIFIED
// 1.1.0 FO: 0x00559750 | RVA: 0x0055A350 | VA: 0x0095A350 | code: same
// called by: make_shadow_texture
//======================================================================
int __cdecl GX_Process_Command_55A350(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_Set_Graphics_State_53BC20_553B00;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_Queue_Int_To_554D90
// FO: 0x00558550 | RVA: 0x00559150 | VA: 0x00959150 | address: VERIFIED
// 1.1.0 FO: 0x005597C0 | RVA: 0x0055A3C0 | VA: 0x0095A3C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: shadowShaderSetup2
//======================================================================
int __cdecl GX_Queue_Int_To_554D90(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_SetRenderDistance_553B20;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_Queue_Byte_To_554DB0
// FO: 0x005585C0 | RVA: 0x005591C0 | VA: 0x009591C0 | address: VERIFIED
// 1.1.0 FO: 0x00559830 | RVA: 0x0055A430 | VA: 0x0095A430 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: shadowShaderSetup2
//======================================================================
BYTE __cdecl GX_Queue_Byte_To_554DB0(BYTE a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  BYTE result; // al

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_NormalizeByteToFloat_553B40;
  v2[8] = a1;
  return result;
}

//======================================================================
// GX_Queue_Function_55A4A0
// FO: 0x00558630 | RVA: 0x00559230 | VA: 0x00959230 | address: VERIFIED
// 1.1.0 FO: 0x005598A0 | RVA: 0x0055A4A0 | VA: 0x0095A4A0 | code: same
// called by: shadowShaderSetup2
//======================================================================
int __cdecl GX_Queue_Function_55A4A0(int a1)
{
  GXProcessQueue *v1; // eax
  BYTE *v2; // ecx
  int result; // eax

  v1 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v1 = g_GXProcessQueueCur;
  }
  v2 = &v1->reserved0[v1->writeOffset];
  *((_WORD *)v2 + 2) = 0xC;
  v1->writeOffset += 0xC;
  ++v1->commandCount;
  result = a1;
  *(_DWORD *)v2 = wrap_initSomeFloat_553B60;
  *((_DWORD *)v2 + 2) = a1;
  return result;
}

//======================================================================
// GX_SetRenderCommand
// FO: 0x005586A0 | RVA: 0x005592A0 | VA: 0x009592A0 | address: VERIFIED
// 1.1.0 FO: 0x00559910 | RVA: 0x0055A510 | VA: 0x0095A510 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Evt_R20BS00_Func, Evt_R20BS00_Func_R233
//======================================================================
BYTE *__cdecl GX_SetRenderCommand(int a1, float a2, int a3)
{
  GXProcessQueue *v3; // ecx
  BYTE *result; // eax

  v3 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0x14 > 0x300000 )
  {
    GX_GPUWait();
    v3 = g_GXProcessQueueCur;
  }
  result = &v3->reserved0[v3->writeOffset];
  *((_WORD *)result + 2) = 0x14;
  v3->writeOffset += 0x14;
  ++v3->commandCount;
  *((float *)result + 3) = a2;
  *(_DWORD *)result = wrap_SetRenderParams_553B80;
  *((_DWORD *)result + 2) = a1;
  *((_DWORD *)result + 4) = a3;
  return result;
}

//======================================================================
// GX_QueueByteCommand2
// FO: 0x00558720 | RVA: 0x00559320 | VA: 0x00959320 | address: VERIFIED
// 1.1.0 FO: 0x00559990 | RVA: 0x0055A590 | VA: 0x0095A590 | code: same
// called by: commonModelTrans
//======================================================================
BYTE __cdecl GX_QueueByteCommand2(BYTE a1)
{
  GXProcessQueue *pGXQueue; // eax
  BYTE *pCmdBuffer; // ecx
  BYTE result; // al

  pGXQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pGXQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pGXQueue->reserved0[pGXQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pGXQueue->writeOffset += 0xC;
  ++pGXQueue->commandCount;
  result = a1;
  *(_DWORD *)pCmdBuffer = wrap_Set_Global_Char_Value_553BB0;
  pCmdBuffer[8] = a1;
  return result;
}

//======================================================================
// GX_QueueByteCommand
// FO: 0x00558790 | RVA: 0x00559390 | VA: 0x00959390 | address: VERIFIED
// 1.1.0 FO: 0x00559A00 | RVA: 0x0055A600 | VA: 0x0095A600 | code: same
// called by: RefractShaderSetup, ThermoShaderSetup, shaderSetup
//======================================================================
BYTE __cdecl GX_QueueByteCommand(BYTE a1)
{
  GXProcessQueue *pGXQueue; // eax
  BYTE *pCmdBuffer; // ecx
  BYTE result; // al

  pGXQueue = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    pGXQueue = g_GXProcessQueueCur;
  }
  pCmdBuffer = &pGXQueue->reserved0[pGXQueue->writeOffset];
  *((_WORD *)pCmdBuffer + 2) = 0xC;
  pGXQueue->writeOffset += 0xC;
  ++pGXQueue->commandCount;
  result = a1;
  *(_DWORD *)pCmdBuffer = wrap_Set_Global_Byte_Value_553BD0;
  pCmdBuffer[8] = a1;
  return result;
}

//======================================================================
// GXQueue_push_cmd_559400
// FO: 0x00558800 | RVA: 0x00559400 | VA: 0x00959400 | address: VERIFIED
// 1.1.0 FO: 0x00559A70 | RVA: 0x0055A670 | VA: 0x0095A670 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
GXProcessQueue *GXQueue_push_cmd_559400()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = 53D340;
  return result;
}

//======================================================================
// GX_VIConfigure
// FO: 0x00558860 | RVA: 0x00559460 | VA: 0x00959460 | address: VERIFIED
// 1.1.0 FO: 0x00559AD0 | RVA: 0x0055A6D0 | VA: 0x0095A6D0 | code: same
// called by: Render_init, ScreenReSize
//======================================================================
int __cdecl GX_VIConfigure(uint16_t width, uint16_t height)
{
  GXProcessQueue *v2; // ecx
  int result; // eax

  v2 = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    v2 = g_GXProcessQueueCur;
  }
  result = (int)&v2->reserved0[v2->writeOffset];
  *(_WORD *)(result + 4) = 0xC;
  v2->writeOffset += 0xC;
  ++v2->commandCount;
  *(_DWORD *)result = j_j_GX_VIConfigure_Impl;
  *(_WORD *)(result + 8) = width;
  *(_WORD *)(result + 0xA) = height;
  return result;
}

//======================================================================
// GX_ResetInternalScalarsForShadows_mb
// FO: 0x005588D0 | RVA: 0x005594D0 | VA: 0x009594D0 | address: VERIFIED
// 1.1.0 FO: 0x00559B40 | RVA: 0x0055A740 | VA: 0x0095A740 | code: same
// called by: Render, make_shadow_texture
//======================================================================
GXProcessQueue *GX_ResetInternalScalarsForShadows_mb()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = GX_ResetInternalScalarsForShadows_mb_Impl;
  g_rateHeight_backup = g_rateHeight;
  g_rateHeight_cur = g_rateHeight;
  return result;
}
// CBDD3C: using guessed type float g_rateHeight;
// E76DA0: using guessed type float g_rateHeight_cur;
// E76DB4: using guessed type float g_rateHeight_backup;

//======================================================================
// GX_RestoreInternalScalars_mb
// FO: 0x00558940 | RVA: 0x00559540 | VA: 0x00959540 | address: VERIFIED
// 1.1.0 FO: 0x00559BB0 | RVA: 0x0055A7B0 | VA: 0x0095A7B0 | code: same
// called by: Render, make_shadow_texture
//======================================================================
GXProcessQueue *GX_RestoreInternalScalars_mb()
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 8 > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 8;
  result->writeOffset += 8;
  ++result->commandCount;
  *(_DWORD *)&result->reserved0[writeOffset] = GX_RestoreInternalScalars_mb_Impl;
  g_rateHeight = g_rateHeight_backup;
  g_rateHeight_cur = g_rateHeight_backup;
  return result;
}
// CBDD3C: using guessed type float g_rateHeight;
// E76DA0: using guessed type float g_rateHeight_cur;
// E76DB4: using guessed type float g_rateHeight_backup;

//======================================================================
// GXQueue_push_cmd_5595B0
// FO: 0x005589B0 | RVA: 0x005595B0 | VA: 0x009595B0 | address: VERIFIED
// 1.1.0 FO: 0x00559C20 | RVA: 0x0055A820 | VA: 0x0095A820 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
GXProcessQueue *__cdecl GXQueue_push_cmd_5595B0(float a1)
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 0xC;
  result->writeOffset += 0xC;
  ++result->commandCount;
  *(float *)&result->reserved0[writeOffset + 8] = a1;
  *(_DWORD *)&result->reserved0[writeOffset] = wrap_Set_Viewport_Height_Scale_Backup_553C40;
  return result;
}

//======================================================================
// GXQueue_push_cmd_559620
// FO: 0x00558A20 | RVA: 0x00559620 | VA: 0x00959620 | address: VERIFIED
// 1.1.0 FO: 0x00559C90 | RVA: 0x0055A890 | VA: 0x0095A890 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
GXProcessQueue *__cdecl GXQueue_push_cmd_559620(float a1)
{
  GXProcessQueue *result; // eax
  DWORD writeOffset; // ecx

  result = g_GXProcessQueueCur;
  if ( g_GXProcessQueueCur->writeOffset + 0xC > 0x300000 )
  {
    GX_GPUWait();
    result = g_GXProcessQueueCur;
  }
  writeOffset = result->writeOffset;
  *(_WORD *)&result->reserved0[writeOffset + 4] = 0xC;
  result->writeOffset += 0xC;
  ++result->commandCount;
  *(float *)&result->reserved0[writeOffset + 8] = a1;
  *(_DWORD *)&result->reserved0[writeOffset] = wrap_SetViewportHeightScale_553C60;
  return result;
}

//======================================================================
// D3D_LockDevice
// FO: 0x00558A90 | RVA: 0x00559690 | VA: 0x00959690 | address: VERIFIED
// 1.1.0 FO: 0x00559D00 | RVA: 0x0055A900 | VA: 0x0095A900 | code: same
// called by: CleanupD3DResources, D3DTextureLoadFromMemory_mb, D3D_Lock_And_Process, D3D_Shader3C_Continued, D3D_createTextureFromMemory2_5E3710, D3D_createTextureFromMemory_57EC70, LoadTextureFromFile, Sound_System_580100 (+2 more)
//======================================================================
IDirect3DDevice9 *D3D_LockDevice()
{
  if ( GetCurrentThreadId() != g_GXRenderThreadId )
  {
    WaitForSingleObject(g_GXProcessEndEvent, 0xFFFFFFFF);
    D3D_LockMutex_maybe_nullsub();
  }
  return getD3DDevice_xref();
}
// 3BE3: using guessed type int j_D3D_LockMutex_maybe_nullsub(void);
// DD19EC: using guessed type int g_GXRenderThreadId;

//======================================================================
// dynInit_flt_DD1A50_plusPi_7023B0
// FO: 0x007017B0 | RVA: 0x007023B0 | VA: 0x00B023B0 | address: VERIFIED
// 1.1.0 FO: 0x00702B00 | RVA: 0x00703700 | VA: 0x00B03700 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_DD1A50_plusPi_7023B0()
{
  flt_DD1A50 = flt_82C46C + 3.141592741012573;
}
// 82C46C: using guessed type float flt_82C46C;
// DD1A50: using guessed type float flt_DD1A50;

