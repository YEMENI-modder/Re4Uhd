// Hap/gx_shaders.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 150 | FO 0x0053C2D0 .. 0x00546E90

#include "bio4.h"

// ---- Globals used only by this file ----
const char aGxinitcopytexo[] = "_GXInitCopyTexObj ERROR : ????????????"; // idb
char sUnexpectedFormatValue[28] = // EXE VA 0x00BA0784 (1.1.0: 0x00BA156C) LIKELY
{
  '\xB7',
  'Q',
  '\xA9',
  'w',
  '\xA5',
  '~',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '[',
  '%',
  'd',
  ']',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
const char aGxinittexobjci_0[] = "GXInitTexObjCI ERROR : ?????"; // idb | EXE VA 0x00BA07C0 (1.1.0: 0x00BA1588) LIKELY
const char sLargerThanTextureCount[] = "GXInitTexObjCI ERROR : ?????"; // idb | EXE VA 0x00BA0810 (1.1.0: 0x00BA15BC) LIKELY
float flt_82C440 = 1.0; // weak | EXE VA 0x00C28BD8 (1.1.0: 0x00C2C440) VERIFIED
float flt_CBD8B8; // weak | EXE VA 0x010BA038 (1.1.0: 0x010BD8B8) VERIFIED
float flt_CBD8BC; // weak | EXE VA 0x010BA03C (1.1.0: 0x010BD8BC) VERIFIED
float flt_CBD8C0; // weak | EXE VA 0x010BA040 (1.1.0: 0x010BD8C0) VERIFIED
int dword_CC71A0; // weak | EXE VA 0x010C3920 (1.1.0: 0x010C71A0) VERIFIED
float flt_CC7624; // weak | EXE VA 0x010C3DA4 (1.1.0: 0x010C7624) VERIFIED
float flt_CC7628; // weak | EXE VA 0x010C3DA8 (1.1.0: 0x010C7628) VERIFIED
int (__cdecl *PostCB[])(); // EXE VA 0x010E9E80 (1.1.0: 0x010ED700) LIKELY
int dword_CED710; // weak | EXE VA 0x010E9E90 (1.1.0: 0x010ED710) VERIFIED

//======================================================================
// D3D_Shader3D
// FO: 0x0053C2D0 | RVA: 0x0053CED0 | VA: 0x0093CED0 | address: VERIFIED
// 1.1.0 FO: 0x0053D540 | RVA: 0x0053E140 | VA: 0x0093E140 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader3D(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  IDirect3DTexture9 *v8;
  GX_D3DState *gxD3DState4;
  int v11;
  int v12;
  float v13;
  float v14;
  float v15;
  float v16;

  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  v16 = (float)HIBYTE(dwGxBackColor[0]);
  v13 = (float)BYTE2(dwGxBackColor[0]);
  v12 = LOBYTE(dwGxBackColor[0]);
  gxD3DState3 = g_GXD3DState;
  v14 = (float)BYTE1(dwGxBackColor[0]);
  Shader2 = g_MiscPixelShaders[2].Shader_4;
  v15 = (float)LOBYTE(dwGxBackColor[0]);
  v13 = v13 * 0.003921568859368563;
  v14 = v14 * 0.003921568859368563;
  v15 = v15 * 0.003921568859368563;
  v16 = 0.003921568859368563 * v16;
  if ( g_MiscPixelShaders[2].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[2].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v8 = (IDirect3DTexture9 *)dword_CC7500;
  gxD3DState4 = g_GXD3DState;
  if ( (IDirect3DTexture9 *)dword_CC7500 != g_GXD3DState->CurTexture_C[0] )
  {
    g_IDirect3DDevice9->lpVtbl->SetTexture(g_IDirect3DDevice9, 0, (IDirect3DBaseTexture9 *)dword_CC7500);
    gxD3DState4->CurTexture_C[0] = v8;
  }
  dword_CED698[0] = v8;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v13, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, D3DPT_TRIANGLESTRIP, 0, 2);
}

//======================================================================
// D3D_Render_Textured_Primitive
// FO: 0x0053C520 | RVA: 0x0053D120 | VA: 0x0093D120 | address: VERIFIED
// 1.1.0 FO: 0x0053D790 | RVA: 0x0053E390 | VA: 0x0093E390 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: D3D_Shader40, D3D_Shader41, D3D_Shader42, D3D_Shader43, D3D_Shader44, D3D_Shader45, D3D_Shader46, D3D_Shader47 (+43 more)
//======================================================================
HRESULT D3D_Render_Textured_Primitive(int a1, IDirect3DBaseTexture9 *a2)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  GX_D3DState *gxD3DState4;
  int v11;
  int v12;
  float v13;
  float v14;
  float v15;
  float v16;

  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  v16 = (float)HIBYTE(dwGxBackColor[0]);
  v13 = (float)BYTE2(dwGxBackColor[0]);
  v12 = LOBYTE(dwGxBackColor[0]);
  gxD3DState3 = g_GXD3DState;
  v14 = (float)BYTE1(dwGxBackColor[0]);
  Shader2 = g_MiscPixelShaders[2].Shader_4;
  v15 = (float)LOBYTE(dwGxBackColor[0]);
  v13 = v13 * 0.003921568859368563;
  v14 = v14 * 0.003921568859368563;
  v15 = v15 * 0.003921568859368563;
  v16 = 0.003921568859368563 * v16;
  if ( g_MiscPixelShaders[2].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[2].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  gxD3DState4 = g_GXD3DState;
  if ( a2 != (IDirect3DBaseTexture9 *)g_GXD3DState->CurTexture_C[0] )
  {
    g_IDirect3DDevice9->lpVtbl->SetTexture(g_IDirect3DDevice9, 0, a2);
    gxD3DState4->CurTexture_C[0] = (IDirect3DTexture9 *)a2;
  }
  dword_CED698[0] = (IDirect3DTexture9 *)a2;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v13, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, D3DPT_TRIANGLESTRIP, 0, 2);
}

//======================================================================
// D3D_Shader40
// FO: 0x0053C770 | RVA: 0x0053D370 | VA: 0x0093D370 | address: VERIFIED
// 1.1.0 FO: 0x0053D9E0 | RVA: 0x0053E5E0 | VA: 0x0093E5E0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader40(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader41
// FO: 0x0053C7B0 | RVA: 0x0053D3B0 | VA: 0x0093D3B0 | address: VERIFIED
// 1.1.0 FO: 0x0053DA20 | RVA: 0x0053E620 | VA: 0x0093E620 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader41(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 1u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 1u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader42
// FO: 0x0053C7F0 | RVA: 0x0053D3F0 | VA: 0x0093D3F0 | address: VERIFIED
// 1.1.0 FO: 0x0053DA60 | RVA: 0x0053E660 | VA: 0x0093E660 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader42(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 2u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 2u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader43
// FO: 0x0053C830 | RVA: 0x0053D430 | VA: 0x0093D430 | address: VERIFIED
// 1.1.0 FO: 0x0053DAA0 | RVA: 0x0053E6A0 | VA: 0x0093E6A0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader43(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 3u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 3u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader44
// FO: 0x0053C870 | RVA: 0x0053D470 | VA: 0x0093D470 | address: VERIFIED
// 1.1.0 FO: 0x0053DAE0 | RVA: 0x0053E6E0 | VA: 0x0093E6E0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader44(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 4u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 4u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader45
// FO: 0x0053C8B0 | RVA: 0x0053D4B0 | VA: 0x0093D4B0 | address: VERIFIED
// 1.1.0 FO: 0x0053DB20 | RVA: 0x0053E720 | VA: 0x0093E720 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader45(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 5u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 5u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader46
// FO: 0x0053C8F0 | RVA: 0x0053D4F0 | VA: 0x0093D4F0 | address: VERIFIED
// 1.1.0 FO: 0x0053DB60 | RVA: 0x0053E760 | VA: 0x0093E760 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader46(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 6u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 6u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader47
// FO: 0x0053C930 | RVA: 0x0053D530 | VA: 0x0093D530 | address: VERIFIED
// 1.1.0 FO: 0x0053DBA0 | RVA: 0x0053E7A0 | VA: 0x0093E7A0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader47(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 7u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 7u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader48
// FO: 0x0053C970 | RVA: 0x0053D570 | VA: 0x0093D570 | address: VERIFIED
// 1.1.0 FO: 0x0053DBE0 | RVA: 0x0053E7E0 | VA: 0x0093E7E0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader48(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 8u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 8u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader49
// FO: 0x0053C9B0 | RVA: 0x0053D5B0 | VA: 0x0093D5B0 | address: VERIFIED
// 1.1.0 FO: 0x0053DC20 | RVA: 0x0053E820 | VA: 0x0093E820 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader49(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 9u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 9u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader4A
// FO: 0x0053C9F0 | RVA: 0x0053D5F0 | VA: 0x0093D5F0 | address: VERIFIED
// 1.1.0 FO: 0x0053DC60 | RVA: 0x0053E860 | VA: 0x0093E860 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader4A(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xAu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xAu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader4B
// FO: 0x0053CA30 | RVA: 0x0053D630 | VA: 0x0093D630 | address: VERIFIED
// 1.1.0 FO: 0x0053DCA0 | RVA: 0x0053E8A0 | VA: 0x0093E8A0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader4B(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xBu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xBu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader4C
// FO: 0x0053CA70 | RVA: 0x0053D670 | VA: 0x0093D670 | address: VERIFIED
// 1.1.0 FO: 0x0053DCE0 | RVA: 0x0053E8E0 | VA: 0x0093E8E0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader4C(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xCu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xCu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader4D
// FO: 0x0053CAB0 | RVA: 0x0053D6B0 | VA: 0x0093D6B0 | address: VERIFIED
// 1.1.0 FO: 0x0053DD20 | RVA: 0x0053E920 | VA: 0x0093E920 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader4D(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xDu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xDu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader4E
// FO: 0x0053CAF0 | RVA: 0x0053D6F0 | VA: 0x0093D6F0 | address: VERIFIED
// 1.1.0 FO: 0x0053DD60 | RVA: 0x0053E960 | VA: 0x0093E960 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader4E(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xEu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xEu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader4F
// FO: 0x0053CB30 | RVA: 0x0053D730 | VA: 0x0093D730 | address: VERIFIED
// 1.1.0 FO: 0x0053DDA0 | RVA: 0x0053E9A0 | VA: 0x0093E9A0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader4F(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xFu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0xFu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader50
// FO: 0x0053CB70 | RVA: 0x0053D770 | VA: 0x0093D770 | address: VERIFIED
// 1.1.0 FO: 0x0053DDE0 | RVA: 0x0053E9E0 | VA: 0x0093E9E0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader50(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x10u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x10u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader51
// FO: 0x0053CBB0 | RVA: 0x0053D7B0 | VA: 0x0093D7B0 | address: VERIFIED
// 1.1.0 FO: 0x0053DE20 | RVA: 0x0053EA20 | VA: 0x0093EA20 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader51(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x11u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x11u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader52
// FO: 0x0053CBF0 | RVA: 0x0053D7F0 | VA: 0x0093D7F0 | address: VERIFIED
// 1.1.0 FO: 0x0053DE60 | RVA: 0x0053EA60 | VA: 0x0093EA60 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader52(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x12u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x12u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader53
// FO: 0x0053CC30 | RVA: 0x0053D830 | VA: 0x0093D830 | address: VERIFIED
// 1.1.0 FO: 0x0053DEA0 | RVA: 0x0053EAA0 | VA: 0x0093EAA0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader53(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x13u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x13u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader54
// FO: 0x0053CC70 | RVA: 0x0053D870 | VA: 0x0093D870 | address: VERIFIED
// 1.1.0 FO: 0x0053DEE0 | RVA: 0x0053EAE0 | VA: 0x0093EAE0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader54(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x14u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x14u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader55
// FO: 0x0053CCB0 | RVA: 0x0053D8B0 | VA: 0x0093D8B0 | address: VERIFIED
// 1.1.0 FO: 0x0053DF20 | RVA: 0x0053EB20 | VA: 0x0093EB20 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader55(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x15u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x15u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader56
// FO: 0x0053CCF0 | RVA: 0x0053D8F0 | VA: 0x0093D8F0 | address: VERIFIED
// 1.1.0 FO: 0x0053DF60 | RVA: 0x0053EB60 | VA: 0x0093EB60 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader56(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x16u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x16u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader57
// FO: 0x0053CD30 | RVA: 0x0053D930 | VA: 0x0093D930 | address: VERIFIED
// 1.1.0 FO: 0x0053DFA0 | RVA: 0x0053EBA0 | VA: 0x0093EBA0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader57(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x17u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x17u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader58
// FO: 0x0053CD70 | RVA: 0x0053D970 | VA: 0x0093D970 | address: VERIFIED
// 1.1.0 FO: 0x0053DFE0 | RVA: 0x0053EBE0 | VA: 0x0093EBE0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader58(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x18u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x18u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader59
// FO: 0x0053CDB0 | RVA: 0x0053D9B0 | VA: 0x0093D9B0 | address: VERIFIED
// 1.1.0 FO: 0x0053E020 | RVA: 0x0053EC20 | VA: 0x0093EC20 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader59(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x19u);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x19u);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader5A
// FO: 0x0053CDF0 | RVA: 0x0053D9F0 | VA: 0x0093D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0053E060 | RVA: 0x0053EC60 | VA: 0x0093EC60 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader5A(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x1Au);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x1Au);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader5B
// FO: 0x0053CE30 | RVA: 0x0053DA30 | VA: 0x0093DA30 | address: VERIFIED
// 1.1.0 FO: 0x0053E0A0 | RVA: 0x0053ECA0 | VA: 0x0093ECA0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader5B(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x1Bu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x1Bu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader5C
// FO: 0x0053CE70 | RVA: 0x0053DA70 | VA: 0x0093DA70 | address: VERIFIED
// 1.1.0 FO: 0x0053E0E0 | RVA: 0x0053ECE0 | VA: 0x0093ECE0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader5C(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *sub9e4d30Ret;

  result = cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x1Cu);
  if ( result )
  {
    sub9e4d30Ret = (IDirect3DBaseTexture9 *)cQlocLeaderboards::sub_9E4D30(&g_QlocLeaderboardData, 0x1Cu);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, sub9e4d30Ret);
  }
  return result;
}

//======================================================================
// D3D_Shader5D
// FO: 0x0053CEB0 | RVA: 0x0053DAB0 | VA: 0x0093DAB0 | address: VERIFIED
// 1.1.0 FO: 0x0053E120 | RVA: 0x0053ED20 | VA: 0x0093ED20 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader5D(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(0);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(0);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader5E
// FO: 0x0053CEE0 | RVA: 0x0053DAE0 | VA: 0x0093DAE0 | address: VERIFIED
// 1.1.0 FO: 0x0053E150 | RVA: 0x0053ED50 | VA: 0x0093ED50 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader5E(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(1);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(1);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader5F
// FO: 0x0053CF10 | RVA: 0x0053DB10 | VA: 0x0093DB10 | address: VERIFIED
// 1.1.0 FO: 0x0053E180 | RVA: 0x0053ED80 | VA: 0x0093ED80 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader5F(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(2);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(2);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader60
// FO: 0x0053CF40 | RVA: 0x0053DB40 | VA: 0x0093DB40 | address: VERIFIED
// 1.1.0 FO: 0x0053E1B0 | RVA: 0x0053EDB0 | VA: 0x0093EDB0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader60(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(3);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(3);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader61
// FO: 0x0053CF70 | RVA: 0x0053DB70 | VA: 0x0093DB70 | address: VERIFIED
// 1.1.0 FO: 0x0053E1E0 | RVA: 0x0053EDE0 | VA: 0x0093EDE0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader61(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(4);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(4);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader62
// FO: 0x0053CFA0 | RVA: 0x0053DBA0 | VA: 0x0093DBA0 | address: VERIFIED
// 1.1.0 FO: 0x0053E210 | RVA: 0x0053EE10 | VA: 0x0093EE10 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader62(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(5);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(5);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader63
// FO: 0x0053CFD0 | RVA: 0x0053DBD0 | VA: 0x0093DBD0 | address: VERIFIED
// 1.1.0 FO: 0x0053E240 | RVA: 0x0053EE40 | VA: 0x0093EE40 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader63(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(6);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(6);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader64
// FO: 0x0053D000 | RVA: 0x0053DC00 | VA: 0x0093DC00 | address: VERIFIED
// 1.1.0 FO: 0x0053E270 | RVA: 0x0053EE70 | VA: 0x0093EE70 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader64(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(7);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(7);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader65
// FO: 0x0053D030 | RVA: 0x0053DC30 | VA: 0x0093DC30 | address: VERIFIED
// 1.1.0 FO: 0x0053E2A0 | RVA: 0x0053EEA0 | VA: 0x0093EEA0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader65(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex2;

  result = GetTextureAtIndex2(0);
  if ( result )
  {
    TextureAtIndex2 = (IDirect3DBaseTexture9 *)GetTextureAtIndex2(0);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex2);
  }
  return result;
}

//======================================================================
// D3D_Shader66
// FO: 0x0053D060 | RVA: 0x0053DC60 | VA: 0x0093DC60 | address: VERIFIED
// 1.1.0 FO: 0x0053E2D0 | RVA: 0x0053EED0 | VA: 0x0093EED0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader66(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex2;

  result = GetTextureAtIndex2(1);
  if ( result )
  {
    TextureAtIndex2 = (IDirect3DBaseTexture9 *)GetTextureAtIndex2(1);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex2);
  }
  return result;
}

//======================================================================
// D3D_Shader67
// FO: 0x0053D090 | RVA: 0x0053DC90 | VA: 0x0093DC90 | address: VERIFIED
// 1.1.0 FO: 0x0053E300 | RVA: 0x0053EF00 | VA: 0x0093EF00 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader67(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex2;

  result = GetTextureAtIndex2(2);
  if ( result )
  {
    TextureAtIndex2 = (IDirect3DBaseTexture9 *)GetTextureAtIndex2(2);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex2);
  }
  return result;
}

//======================================================================
// D3D_Shader68
// FO: 0x0053D0C0 | RVA: 0x0053DCC0 | VA: 0x0093DCC0 | address: VERIFIED
// 1.1.0 FO: 0x0053E330 | RVA: 0x0053EF30 | VA: 0x0093EF30 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader68(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex2;

  result = GetTextureAtIndex2(3);
  if ( result )
  {
    TextureAtIndex2 = (IDirect3DBaseTexture9 *)GetTextureAtIndex2(3);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex2);
  }
  return result;
}

//======================================================================
// D3D_Shader69
// FO: 0x0053D0F0 | RVA: 0x0053DCF0 | VA: 0x0093DCF0 | address: VERIFIED
// 1.1.0 FO: 0x0053E360 | RVA: 0x0053EF60 | VA: 0x0093EF60 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader69(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureByIndex;

  result = GetTextureByIndex(0);
  if ( result )
  {
    TextureByIndex = (IDirect3DBaseTexture9 *)GetTextureByIndex(0);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureByIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader6A
// FO: 0x0053D120 | RVA: 0x0053DD20 | VA: 0x0093DD20 | address: VERIFIED
// 1.1.0 FO: 0x0053E390 | RVA: 0x0053EF90 | VA: 0x0093EF90 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader6A(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(0xD);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(0xD);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader6B
// FO: 0x0053D150 | RVA: 0x0053DD50 | VA: 0x0093DD50 | address: VERIFIED
// 1.1.0 FO: 0x0053E3C0 | RVA: 0x0053EFC0 | VA: 0x0093EFC0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader6B(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(0xE);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(0xE);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader6C
// FO: 0x0053D180 | RVA: 0x0053DD80 | VA: 0x0093DD80 | address: VERIFIED
// 1.1.0 FO: 0x0053E3F0 | RVA: 0x0053EFF0 | VA: 0x0093EFF0 | code: same
// called by: nobody found
//======================================================================
LPDIRECT3DTEXTURE9 D3D_Shader6C(int a1)
{
  LPDIRECT3DTEXTURE9 result;
  IDirect3DBaseTexture9 *TextureAtIndex;

  result = GetTextureAtIndex(0xF);
  if ( result )
  {
    TextureAtIndex = (IDirect3DBaseTexture9 *)GetTextureAtIndex(0xF);
    return (LPDIRECT3DTEXTURE9)D3D_Render_Textured_Primitive(a1, TextureAtIndex);
  }
  return result;
}

//======================================================================
// D3D_Shader6D
// FO: 0x0053D1B0 | RVA: 0x0053DDB0 | VA: 0x0093DDB0 | address: VERIFIED
// 1.1.0 FO: 0x0053E420 | RVA: 0x0053F020 | VA: 0x0093F020 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader6D(int a1)
{
  IDirect3DBaseTexture9 *nowLoadingDispMaybeRet;

  nowLoadingDispMaybeRet = (IDirect3DBaseTexture9 *)NowLoadingDisp_Maybe(0);
  return D3D_Render_Textured_Primitive(a1, nowLoadingDispMaybeRet);
}

//======================================================================
// D3D_Shader6E
// FO: 0x0053D1D0 | RVA: 0x0053DDD0 | VA: 0x0093DDD0 | address: VERIFIED
// 1.1.0 FO: 0x0053E440 | RVA: 0x0053F040 | VA: 0x0093F040 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader6E(int a1)
{
  IDirect3DBaseTexture9 *nowLoadingDispMaybeRet;

  nowLoadingDispMaybeRet = (IDirect3DBaseTexture9 *)NowLoadingDisp_Maybe(1);
  return D3D_Render_Textured_Primitive(a1, nowLoadingDispMaybeRet);
}

//======================================================================
// D3D_Shader6F
// FO: 0x0053D1F0 | RVA: 0x0053DDF0 | VA: 0x0093DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0053E460 | RVA: 0x0053F060 | VA: 0x0093F060 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader6F(int a1)
{
  IDirect3DBaseTexture9 *nowLoadingDispMaybeRet;

  nowLoadingDispMaybeRet = (IDirect3DBaseTexture9 *)NowLoadingDisp_Maybe(2);
  return D3D_Render_Textured_Primitive(a1, nowLoadingDispMaybeRet);
}

//======================================================================
// D3D_Shader70
// FO: 0x0053D210 | RVA: 0x0053DE10 | VA: 0x0093DE10 | address: VERIFIED
// 1.1.0 FO: 0x0053E480 | RVA: 0x0053F080 | VA: 0x0093F080 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader70(int a1)
{
  IDirect3DBaseTexture9 *nowLoadingDispMaybeRet;

  nowLoadingDispMaybeRet = (IDirect3DBaseTexture9 *)NowLoadingDisp_Maybe(3);
  return D3D_Render_Textured_Primitive(a1, nowLoadingDispMaybeRet);
}

//======================================================================
// D3D_Shader71
// FO: 0x0053D230 | RVA: 0x0053DE30 | VA: 0x0093DE30 | address: VERIFIED
// 1.1.0 FO: 0x0053E4A0 | RVA: 0x0053F0A0 | VA: 0x0093F0A0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader71(int a1)
{
  IDirect3DBaseTexture9 *nowLoadingDispMaybeRet;

  nowLoadingDispMaybeRet = (IDirect3DBaseTexture9 *)NowLoadingDisp_Maybe(4);
  return D3D_Render_Textured_Primitive(a1, nowLoadingDispMaybeRet);
}

//======================================================================
// D3D_Shader72
// FO: 0x0053D250 | RVA: 0x0053DE50 | VA: 0x0093DE50 | address: VERIFIED
// 1.1.0 FO: 0x0053E4C0 | RVA: 0x0053F0C0 | VA: 0x0093F0C0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader72(int a1)
{
  IDirect3DBaseTexture9 *nowLoadingDispMaybeRet;

  nowLoadingDispMaybeRet = (IDirect3DBaseTexture9 *)NowLoadingDisp_Maybe(5);
  return D3D_Render_Textured_Primitive(a1, nowLoadingDispMaybeRet);
}

//======================================================================
// _VIRetraceHandler
// FO: 0x0053D270 | RVA: 0x0053DE70 | VA: 0x0093DE70 | address: VERIFIED
// 1.1.0 FO: 0x0053E4E0 | RVA: 0x0053F0E0 | VA: 0x0093F0E0 | code: same
// called by: nobody found
//======================================================================
int _VIRetraceHandler(void)
{
  int (__cdecl **v0)(); // esi
  int result; // eax

  ++dword_CED710;
  ++dword_CED714;
  v0 = PostCB;
  do
  {
    result = (int)*v0;
    if ( *v0 )
      result = ((int (*)(void))result)();
    ++v0;
  }
  while ( (int)v0 < (int)&dword_CED710 );
  return result;
}

//======================================================================
// VISetPostRetraceCallback
// FO: 0x0053D2B0 | RVA: 0x0053DEB0 | VA: 0x0093DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0053E520 | RVA: 0x0053F120 | VA: 0x0093F120 | code: same
// called by: cb_audio_frame, restartVSyncTimer_252A70, systemStartInit
//======================================================================
void VISetPostRetraceCallback(int (*callback)(), int num)
{
  PostCB[num] = callback;
}

//======================================================================
// get_dword_CED710_53DED0
// FO: 0x0053D2D0 | RVA: 0x0053DED0 | VA: 0x0093DED0 | address: VERIFIED
// 1.1.0 FO: 0x0053E540 | RVA: 0x0053F140 | VA: 0x0093F140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int get_dword_CED710_53DED0()
{
  return dword_CED710;
}

//======================================================================
// set_dword_CED714_53DEE0
// FO: 0x0053D2E0 | RVA: 0x0053DEE0 | VA: 0x0093DEE0 | address: VERIFIED
// 1.1.0 FO: 0x0053E550 | RVA: 0x0053F150 | VA: 0x0093F150 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int set_dword_CED714_53DEE0(int a1)
{
  dword_CED714 = a1;
  return a1;
}

//======================================================================
// get_dword_CED714_53DEF0
// FO: 0x0053D2F0 | RVA: 0x0053DEF0 | VA: 0x0093DEF0 | address: VERIFIED
// 1.1.0 FO: 0x0053E560 | RVA: 0x0053F160 | VA: 0x0093F160 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int get_dword_CED714_53DEF0()
{
  return dword_CED714;
}

//======================================================================
// get_dword_CECB18_53DF00
// FO: 0x0053D300 | RVA: 0x0053DF00 | VA: 0x0093DF00 | address: VERIFIED
// 1.1.0 FO: 0x0053E570 | RVA: 0x0053F170 | VA: 0x0093F170 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int get_dword_CECB18_53DF00()
{
  return dword_CECB18;
}

//======================================================================
// get_dword_CECB1C_53DF10
// FO: 0x0053D310 | RVA: 0x0053DF10 | VA: 0x0093DF10 | address: VERIFIED
// 1.1.0 FO: 0x0053E580 | RVA: 0x0053F180 | VA: 0x0093F180 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int get_dword_CECB1C_53DF10()
{
  return dword_CECB1C;
}

//======================================================================
// get_dword_CECB20_53DF20
// FO: 0x0053D320 | RVA: 0x0053DF20 | VA: 0x0093DF20 | address: VERIFIED
// 1.1.0 FO: 0x0053E590 | RVA: 0x0053F190 | VA: 0x0093F190 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int get_dword_CECB20_53DF20()
{
  return dword_CECB20;
}

//======================================================================
// set_dword_CECB20_0_53DF30
// FO: 0x0053D330 | RVA: 0x0053DF30 | VA: 0x0093DF30 | address: VERIFIED
// 1.1.0 FO: 0x0053E5A0 | RVA: 0x0053F1A0 | VA: 0x0093F1A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void set_dword_CECB20_0_53DF30()
{
  dword_CECB20 = 0;
}

//======================================================================
// D3D_Render_With_Dual_Texture_Shaders
// FO: 0x0053D370 | RVA: 0x0053DF70 | VA: 0x0093DF70 | address: VERIFIED
// 1.1.0 FO: 0x0053E5E0 | RVA: 0x0053F1E0 | VA: 0x0093F1E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: D3D_Shader26
//======================================================================
HRESULT D3D_Render_With_Dual_Texture_Shaders(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  float v9[2];
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[9].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[9].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[9].Shader_8;
  if ( g_MiscVertexShaders[9].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[9].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x2D].Shader_4;
  if ( g_MiscPixelShaders[0x2D].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x2D].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v9[0] = flt_CC761C[0];
  v9[1] = flt_CC7620[0];
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v9, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader3E
// FO: 0x0053D610 | RVA: 0x0053E210 | VA: 0x0093E210 | address: VERIFIED
// 1.1.0 FO: 0x0053E880 | RVA: 0x0053F480 | VA: 0x0093F480 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader3E(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  IDirect3DBaseTexture9 *AudioState;
  GX_D3DState *gxD3DState4;
  IDirect3DTexture9 *AudioState2;
  GX_D3DState *gxD3DState5;
  GX_D3DState *gxD3DState6;
  GX_D3DState *gxD3DState7;
  GX_D3DState *gxD3DState8;
  GX_D3DState *gxD3DState9;
  D3DPRIMITIVETYPE v17;
  int v18;

  v18 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v17, &v18);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x30].Shader_4;
  if ( g_MiscPixelShaders[0x30].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x30].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  AudioState = (IDirect3DBaseTexture9 *)GetAudioState();
  gxD3DState4 = g_GXD3DState;
  AudioState2 = (IDirect3DTexture9 *)AudioState;
  if ( AudioState != (IDirect3DBaseTexture9 *)g_GXD3DState->CurTexture_C[0] )
  {
    g_IDirect3DDevice9->lpVtbl->SetTexture(g_IDirect3DDevice9, 0, AudioState);
    gxD3DState4->CurTexture_C[0] = AudioState2;
  }
  dword_CED698[0] = AudioState2;
  gxD3DState5 = g_GXD3DState;
  if ( g_GXD3DState->CurSampAddressU_76C != 1 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_ADDRESSU, 1);
    gxD3DState5->CurSampAddressU_76C = 1;
  }
  gxD3DState6 = g_GXD3DState;
  if ( g_GXD3DState->CurSampAddressV_770 != 1 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_ADDRESSV, 1);
    gxD3DState6->CurSampAddressV_770 = 1;
  }
  gxD3DState7 = g_GXD3DState;
  if ( *(uint32_t *)g_GXD3DState->unk774 != 3 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_ADDRESSW, 3);
    *(uint32_t *)gxD3DState7->unk774 = 3;
  }
  gxD3DState8 = g_GXD3DState;
  if ( g_GXD3DState->CurSampMagFilter_77C != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_MAGFILTER, 2);
    gxD3DState8->CurSampMagFilter_77C = 2;
  }
  gxD3DState9 = g_GXD3DState;
  if ( g_GXD3DState->CurSampMinFilter_780 != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_MINFILTER, 2);
    gxD3DState9->CurSampMinFilter_780 = 2;
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v17, 0, v18);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v17, 0, 0, 4 * v18, 0, 2 * v18);
}

//======================================================================
// D3D_Shader3F
// FO: 0x0053D930 | RVA: 0x0053E530 | VA: 0x0093E530 | address: VERIFIED
// 1.1.0 FO: 0x0053EBA0 | RVA: 0x0053F7A0 | VA: 0x0093F7A0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader3F(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[3].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[3].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[3].Shader_8;
  if ( g_MiscVertexShaders[3].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[3].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 9, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x2E].Shader_4;
  if ( g_MiscPixelShaders[0x2E].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x2E].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// GXInitCopyTexObj_Impl
// FO: 0x0053DB70 | RVA: 0x0053E770 | VA: 0x0093E770 | address: VERIFIED
// 1.1.0 FO: 0x0053EDE0 | RVA: 0x0053F9E0 | VA: 0x0093F9E0 | code: changed
// 1.0.6 code: src_106/Hap/gx_shaders.cpp
// called by: j_j__GXInitCopyTexObj_Impl
//======================================================================
uint8_t GXInitCopyTexObj_Impl(
        int a1,
        char *Src,
        uint16_t a3,
        uint16_t a4,
        GXTexFmt a5,
        uint32_t a6,
        uint32_t a7,
        uint32_t a8,
        uint8_t a9,
        uint32_t a10)
{
  char *Src2;
  IDirect3DTexture9 *Src3;
  int v13;

  Src2 = Src;
  Src3 = 0;
  v13 = 0;
  memmove(&v13, Src, 4u);
  if ( v13 == 0xFFFFFFFF )
  {
    Src = 0;
    memmove(&Src, Src2 + 4, 4u);
    Src3 = (IDirect3DTexture9 *)Src;
  }
  else
  {
    OSPanic_nullsub("src\\Hap\\XBOX360\\gx.cpp", 0x57F4, aGxinitcopytexo);
  }
  g_GXCopyTexObj_D3D.width_8 = a3;
  g_GXCopyTexObj_D3D.height_A = a4;
  g_GXCopyTexObj_D3D.image_ptr_0 = Src2;
  g_GX_TexObjDatas3 = Src3;
  g_GXCopyTexObj_D3D.format_C = a5;
  g_GXCopyTexObj_D3D.initTexObj_a6_10 = a6;
  g_GXCopyTexObj_D3D.initTexObj_a7_14 = a7;
  g_GXCopyTexObj_D3D.field_4 = 0;
  g_GXCopyTexObj_D3D.texObjNum_24 = 0;
  g_GXCopyTexObj_D3D.initTexObj_a8_18 = a8;
  g_GXCopyTexObj_D3D.mipmap_1C = a9;
  g_GXCopyTexObj_D3D.initTexObj_a10_20 = a10;
  g_GXCopyTexObj_D3D.field_28 = 0xFFFFFFFF;
  g_GXCopyTexObj_D3D.texObjType_2C = 3;
  return a9;
}

//======================================================================
// j_j__GXInitCopyTexObj
// FO: 0x0053DC70 | RVA: 0x0053E870 | VA: 0x0093E870 | address: VERIFIED
// 1.1.0 FO: 0x0053EEE0 | RVA: 0x0053FAE0 | VA: 0x0093FAE0 | code: same
// called by: CopyTexRenderMgr
//======================================================================
int j_j__GXInitCopyTexObj(
        uint32_t *gXTexObj,
        int a2,
        int16_t a3,
        int16_t a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        int a10)
{
  *gXTexObj = 0;
  gXTexObj[1] = 0x190;
  return _GXInitCopyTexObj(0, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

//======================================================================
// uses_DVDClose_53E8D0
// FO: 0x0053DCD0 | RVA: 0x0053E8D0 | VA: 0x0093E8D0 | address: VERIFIED
// 1.1.0 FO: 0x0053EF40 | RVA: 0x0053FB40 | VA: 0x0093FB40 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: _GXLoadImagePack_0_Impl
//======================================================================
int uses_DVDClose_53E8D0(int a1, DVDFileInfo *fileInfo)
{
  int result;
  uint32_t *userData;
  int v4;
  uint32_t v5;
  uint32_t i;
  int v7;
  IMAGE_PACK_mb *imagePack;

  result = (int)fileInfo;
  userData = fileInfo->cb_0.userData;
  if ( a1 != 0xFFFFFFFD )
  {
    DVDClose(fileInfo);
    v4 = *userData;
    v5 = *(uint32_t *)(*userData + 4);
    for ( i = 0; i < v5; ++i )
      *(uint32_t *)(v4 + 4 * i + 8) += v4;
    v7 = userData[1];
    imagePack = g_image_pack;
    result = 0;
    while ( imagePack->id_4 != v7 )
    {
      ++result;
      ++imagePack;
      if ( result >= 0x40 )
        return result;
    }
    imagePack->field_B = 1;
  }
  return result;
}

//======================================================================
// FindImageInPack
// FO: 0x0053DD40 | RVA: 0x0053E940 | VA: 0x0093E940 | address: VERIFIED
// 1.1.0 FO: 0x0053EFB0 | RVA: 0x0053FBB0 | VA: 0x0093FBB0 | code: same
// called by: MessageDisplay::move, ReadAreaData, SsCapInit::move, SsFileInit::move, SsItemExamine::move, SsItemInit::move, SsMapInit::move, SsMapMain::move (+4 more)
//======================================================================
BOOL FindImageInPack(int a1)
{
  IMAGE_PACK_mb *pImagePack;
  int index;

  pImagePack = g_image_pack;
  index = 0;
  while ( pImagePack->id_4 != a1 )
  {
    ++index;
    ++pImagePack;
    if ( index >= 0x40 )
      return 1;
  }
  return pImagePack->field_B == 1;
}

//======================================================================
// CleanupTextureObject
// FO: 0x0053DD80 | RVA: 0x0053E980 | VA: 0x0093E980 | address: VERIFIED
// 1.1.0 FO: 0x0053EFF0 | RVA: 0x0053FBF0 | VA: 0x0093FBF0 | code: changed
// 1.0.6 code: src_106/Hap/gx_shaders.cpp
// name: LIKELY (was unnamed in the original listing)
// called by: GXInitTexObjCI, GXInitTexObj_0
//======================================================================
int CleanupTextureObject(int a1)
{
  uint32_t *image_ptr;
  int v2;
  void *hapAllocMemRet;
  bool flag;
  IDirect3DTexture9 *texture;

  image_ptr = g_GX_TexObjDatas[a1].image_ptr_4;
  v2 = image_ptr[1];
  if ( !v2 || image_ptr[2] != v2 )
  {
    hapAllocMemRet = Hap_AllocMem(0xFFFu, "src\\Hap\\XBOX360\\gx.cpp", 0x59DE);
    g_GX_TexObjDatas[a1].unk_ptr_8 = hapAllocMemRet;
    flag = hapAllocMemRet == 0;
    texture = g_GX_TexObjDatas[a1].texture_0;
    if ( flag )
    {
      if ( texture )
      {
        texture->lpVtbl->Release(g_GX_TexObjDatas[a1].texture_0);
        g_GX_TexObjDatas[a1].texture_0 = 0;
        return 0;
      }
    }
    else
    {
      if ( texture )
      {
        texture->lpVtbl->Release(g_GX_TexObjDatas[a1].texture_0);
        g_GX_TexObjDatas[a1].texture_0 = 0;
      }
      LFS_memFree(g_GX_TexObjDatas[a1].unk_ptr_8);
      g_GX_TexObjDatas[a1].unk_ptr_8 = 0;
    }
  }
  return 0;
}

//======================================================================
// compare_53EA40
// FO: 0x0053DE40 | RVA: 0x0053EA40 | VA: 0x0093EA40 | address: VERIFIED
// 1.1.0 FO: 0x0053F0B0 | RVA: 0x0053FCB0 | VA: 0x0093FCB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_53EA40(uint32_t *this, uint32_t a2)
{
  return a2 < *(this + 1) && *this <= a2;
}

//======================================================================
// compare_53EA80
// FO: 0x0053DE80 | RVA: 0x0053EA80 | VA: 0x0093EA80 | address: VERIFIED
// 1.1.0 FO: 0x0053F0F0 | RVA: 0x0053FCF0 | VA: 0x0093FCF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_53EA80(uint32_t *this, uint32_t a2)
{
  return a2 < *(this + 1) && *this <= a2;
}

//======================================================================
// std::vector::capacity
// FO: 0x0053DEC0 | RVA: 0x0053EAC0 | VA: 0x0093EAC0 | address: VERIFIED
// 1.1.0 FO: 0x0053F130 | RVA: 0x0053FD30 | VA: 0x0093FD30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int std::vector<void *>::capacity(uint32_t *this)
{
  return (*(this + 2) - *this) >> 2;
}

//======================================================================
// vector_Xlen_53EAD0
// FO: 0x0053DED0 | RVA: 0x0053EAD0 | VA: 0x0093EAD0 | address: VERIFIED
// 1.1.0 FO: 0x0053F140 | RVA: 0x0053FD40 | VA: 0x0093FD40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void vector_Xlen_53EAD0()
{
  std::_Xlength_error("vector<T> too long");
}

//======================================================================
// sub_53EAE0
// FO: 0x0053DEE0 | RVA: 0x0053EAE0 | VA: 0x0093EAE0 | address: VERIFIED
// 1.1.0 FO: 0x0053F150 | RVA: 0x0053FD50 | VA: 0x0093FD50 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_53EAE0(uint32_t *this)
{
  return (*(this + 2) - *this) / 0xC;
}

//======================================================================
// vector_Xlen_53EB00
// FO: 0x0053DF00 | RVA: 0x0053EB00 | VA: 0x0093EB00 | address: VERIFIED
// 1.1.0 FO: 0x0053F170 | RVA: 0x0053FD70 | VA: 0x0093FD70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void vector_Xlen_53EB00()
{
  std::_Xlength_error("vector<T> too long");
}

//======================================================================
// allocate_53EB10
// FO: 0x0053DF10 | RVA: 0x0053EB10 | VA: 0x0093EB10 | address: VERIFIED
// 1.1.0 FO: 0x0053F180 | RVA: 0x0053FD80 | VA: 0x0093FD80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_53EB10(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(4 * (uint32_t)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}

//======================================================================
// return_0x1FFFFFFF_53EB70
// FO: 0x0053DF70 | RVA: 0x0053EB70 | VA: 0x0093EB70 | address: VERIFIED
// 1.1.0 FO: 0x0053F1E0 | RVA: 0x0053FDE0 | VA: 0x0093FDE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x1FFFFFFF_53EB70()
{
  return 0x1FFFFFFF;
}

//======================================================================
// allocate_53EB80
// FO: 0x0053DF80 | RVA: 0x0053EB80 | VA: 0x0093EB80 | address: VERIFIED
// 1.1.0 FO: 0x0053F1F0 | RVA: 0x0053FDF0 | VA: 0x0093FDF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_53EB80(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(0xC * (uint32_t)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}

//======================================================================
// return_0xAAAAAAA_53EBE0
// FO: 0x0053DFE0 | RVA: 0x0053EBE0 | VA: 0x0093EBE0 | address: VERIFIED
// 1.1.0 FO: 0x0053F250 | RVA: 0x0053FE50 | VA: 0x0093FE50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0xAAAAAAA_53EBE0()
{
  return 0xAAAAAAA;
}

//======================================================================
// sub_53EBF0
// FO: 0x0053DFF0 | RVA: 0x0053EBF0 | VA: 0x0093EBF0 | address: VERIFIED
// 1.1.0 FO: 0x0053F260 | RVA: 0x0053FE60 | VA: 0x0093FE60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t *sub_53EBF0(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;
  int v3;

  result = a1;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}

//======================================================================
// copy1Fields_53EC40
// FO: 0x0053E040 | RVA: 0x0053EC40 | VA: 0x0093EC40 | address: VERIFIED
// 1.1.0 FO: 0x0053F2B0 | RVA: 0x0053FEB0 | VA: 0x0093FEB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *copy1Fields_53EC40(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;

  result = a1;
  if ( a1 )
    *a1 = *a2;
  return result;
}

//======================================================================
// copy3Fields_53EC60
// FO: 0x0053E060 | RVA: 0x0053EC60 | VA: 0x0093EC60 | address: VERIFIED
// 1.1.0 FO: 0x0053F2D0 | RVA: 0x0053FED0 | VA: 0x0093FED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *copy3Fields_53EC60(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;

  result = a1;
  if ( a1 )
  {
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
  }
  return result;
}

//======================================================================
// return_0_53ECD0
// FO: 0x0053E0D0 | RVA: 0x0053ECD0 | VA: 0x0093ECD0 | address: VERIFIED
// 1.1.0 FO: 0x0053F340 | RVA: 0x0053FF40 | VA: 0x0093FF40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_53ECD0()
{
  return 0;
}

//======================================================================
// FALSE_53FF50
// FO: 0x0053E0E0 | RVA: 0x0053ECE0 | VA: 0x0093ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0053F350 | RVA: 0x0053FF50 | VA: 0x0093FF50 | code: same
// called by: nobody found
//======================================================================
int FALSE_53FF50()
{
  return 0;
}

//======================================================================
// wrap_CallIndexedFunction_53ED20
// FO: 0x0053E120 | RVA: 0x0053ED20 | VA: 0x0093ED20 | address: VERIFIED
// 1.1.0 FO: 0x0053F390 | RVA: 0x0053FF90 | VA: 0x0093FF90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_CallIndexedFunction_53ED20(int a1)
{
  return CallIndexedFunction((uint16_t)g_GX_CurPositionIdx, a1);
}

//======================================================================
// GX_SetVertexData
// FO: 0x0053E140 | RVA: 0x0053ED40 | VA: 0x0093ED40 | address: VERIFIED
// 1.1.0 FO: 0x0053F3B0 | RVA: 0x0053FFB0 | VA: 0x0093FFB0 | code: same
// called by: nobody found
//======================================================================
int GX_SetVertexData(int vertexData)
{
  int currentIndex;

  currentIndex = (uint16_t)g_GX_CurPositionIdx;
  Matrix_Transform_Vectors((uint16_t)g_GX_CurPositionIdx);
  return CallIndexedFunction(currentIndex, vertexData);
}

//======================================================================
// D3D_Shader0
// FO: 0x0053E170 | RVA: 0x0053ED70 | VA: 0x0093ED70 | address: VERIFIED
// 1.1.0 FO: 0x0053F3E0 | RVA: 0x0053FFE0 | VA: 0x0093FFE0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader0(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations2;
  GX_D3DState *gxD3DState3;
  GX_D3DState *gxD3DState4;
  IDirect3DVertexShader9 **p_CurVertexShader2;
  IDirect3DVertexShader9 *Shader2;
  GX_D3DState *gxD3DState5;
  IDirect3DPixelShader9 *Shader3;
  GX_D3DState *gxD3DState6;
  IDirect3DPixelShader9 *Shader4;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v17;
  int v18;

  v18 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v17, &v18);
  if ( dword_CC71A0 == 0x3C )
  {
    gD3dVtxDeclarations2 = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
    gxD3DState3 = g_GXD3DState;
    gxD3DState4 = g_GXD3DState;
    if ( gD3dVtxDeclarations2 != g_GXD3DState->CurVertexDecl_0 )
    {
      g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
        g_IDirect3DDevice9,
        g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
      gxD3DState3 = g_GXD3DState;
      gxD3DState4->CurVertexDecl_0 = gD3dVtxDeclarations2;
    }
    p_CurVertexShader2 = &gxD3DState3->CurVertexShader_4;
    Shader2 = g_MiscVertexShaders[0].Shader_8;
    if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState3->CurVertexShader_4 )
    {
      g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
      *p_CurVertexShader2 = Shader2;
    }
    g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  }
  else
  {
    gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[2].VtxDeclareIdx_4];
    gxD3DState = g_GXD3DState;
    gxD3DState2 = g_GXD3DState;
    if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
    {
      g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
        g_IDirect3DDevice9,
        g_D3D_VtxDeclarations[g_MiscVertexShaders[2].VtxDeclareIdx_4]);
      gxD3DState = g_GXD3DState;
      gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
    }
    p_CurVertexShader = &gxD3DState->CurVertexShader_4;
    Shader = g_MiscVertexShaders[2].Shader_8;
    if ( g_MiscVertexShaders[2].Shader_8 != gxD3DState->CurVertexShader_4 )
    {
      g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[2].Shader_8);
      *p_CurVertexShader = Shader;
    }
    g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
    g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(
      g_IDirect3DDevice9,
      4,
      (const float *)&byte_CEDAE0[0x40 * dword_CC71A0],
      4);
  }
  if ( g_GX_NumTexGens )
  {
    gxD3DState5 = g_GXD3DState;
    Shader3 = g_MiscPixelShaders[dword_CC71A0 != 0x3C ? 0 : 0x2C].Shader_4;
    if ( Shader3 != g_GXD3DState->CurPixelShader_8 )
    {
      g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, Shader3);
      gxD3DState5->CurPixelShader_8 = Shader3;
    }
    GXExt_GXTex_to_D3DTex(0, 0);
  }
  else
  {
    gxD3DState6 = g_GXD3DState;
    Shader4 = g_MiscPixelShaders[1].Shader_4;
    if ( g_MiscPixelShaders[1].Shader_4 != g_GXD3DState->CurPixelShader_8 )
    {
      g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[1].Shader_4);
      gxD3DState6->CurPixelShader_8 = Shader4;
    }
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  if ( g_GX_CurColorIdx )
    GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  else
    SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v17, 0, v18);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v17, 0, 0, 4 * v18, 0, 2 * v18);
}

//======================================================================
// D3D_Shader1
// FO: 0x0053E480 | RVA: 0x0053F080 | VA: 0x0093F080 | address: VERIFIED
// 1.1.0 FO: 0x0053F6F0 | RVA: 0x005402F0 | VA: 0x009402F0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader1(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[2].Shader_4;
  if ( g_MiscPixelShaders[2].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[2].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &g_GXMatColor0_r, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader2
// FO: 0x0053E660 | RVA: 0x0053F260 | VA: 0x0093F260 | address: VERIFIED
// 1.1.0 FO: 0x0053F8D0 | RVA: 0x005404D0 | VA: 0x009404D0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader2(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[2].Shader_4;
  if ( g_MiscPixelShaders[2].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[2].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &g_GXMatColor0_r, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader3
// FO: 0x0053E850 | RVA: 0x0053F450 | VA: 0x0093F450 | address: VERIFIED
// 1.1.0 FO: 0x0053FAC0 | RVA: 0x005406C0 | VA: 0x009406C0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader3(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[4].Shader_4;
  if ( g_MiscPixelShaders[4].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[4].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &g_GXMatColor0_r, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader4
// FO: 0x0053EA30 | RVA: 0x0053F630 | VA: 0x0093F630 | address: VERIFIED
// 1.1.0 FO: 0x0053FCA0 | RVA: 0x005408A0 | VA: 0x009408A0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader4(int a1)
{
  GX_D3DState *gxD3DState;
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState2;
  IDirect3DTexture9 *v4;
  IDirect3DTexture9 **v5;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  IDirect3DVertexShader9 **p_CurVertexShader2;
  IDirect3DVertexShader9 *Shader2;
  double v10;
  int v11;
  IDirect3DPixelShader9 *Shader3;
  GX_D3DState *gxD3DState3;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v16;
  int v17;
  float v18;
  float v19;
  float v20[4];

  v17 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v16, &v17);
  gxD3DState = g_GXD3DState;
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[3].VtxDeclareIdx_4];
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[3].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  if ( dword_82BFEC )
  {
    p_CurVertexShader2 = &gxD3DState->CurVertexShader_4;
    Shader2 = g_MiscVertexShaders[3].Shader_8;
    if ( g_MiscVertexShaders[3].Shader_8 != gxD3DState->CurVertexShader_4 )
    {
      g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[3].Shader_8);
      *p_CurVertexShader2 = Shader2;
    }
  }
  else
  {
    v4 = dword_CEDA44[0xB * dword_CED65C];
    v5 = (IDirect3DTexture9 **)&gxD3DState->unk40C[0x10];
    if ( v4 != *(IDirect3DTexture9 **)&gxD3DState->unk40C[0x10] )
    {
      g_IDirect3DDevice9->lpVtbl->SetTexture(
        g_IDirect3DDevice9,
        0x104,
        (IDirect3DBaseTexture9 *)dword_CEDA44[0xB * dword_CED65C]);
      gxD3DState = g_GXD3DState;
      *v5 = v4;
    }
    DWORD2(xmmword_CEDAA0) = v4;
    p_CurVertexShader = &gxD3DState->CurVertexShader_4;
    Shader = g_MiscVertexShaders[0x22].Shader_8;
    if ( g_MiscVertexShaders[0x22].Shader_8 != gxD3DState->CurVertexShader_4 )
    {
      g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x22].Shader_8);
      *p_CurVertexShader = Shader;
    }
    v19 = g_rateHeight * 448.0;
    v20[0] = flt_82C1BC / Screen.width;
    v19 = 448.0 * (v19 - (double)(uint32_t)dwBackBufferHeight) / (v19 + v19);
    v20[1] = flt_82C1C0 / (Screen.height - v19);
    v20[2] = flt_82C1C4;
    v20[3] = flt_82C1C8 / (flt_82C440 * 1280.0);
    g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x80, v20, 1);
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 9, &g_GXSetFog_startz, 1);
  v10 = g_GXSetFog_typeRelated;
  if ( g_GXSetFog_typeRelated >= 1.0 )
  {
    if ( v10 >= 10.0 )
    {
      if ( v10 >= 20.0 )
      {
        if ( v10 >= 30.0 )
        {
          v11 = 8;
          if ( v10 >= 40.0 )
            v11 = 0xA;
        }
        else
        {
          v11 = 9;
        }
      }
      else
      {
        v11 = 7;
      }
    }
    else
    {
      v11 = 6;
    }
  }
  else
  {
    v11 = 5;
  }
  Shader3 = g_MiscPixelShaders[v11].Shader_4;
  gxD3DState3 = g_GXD3DState;
  if ( Shader3 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, Shader3);
    gxD3DState3->CurPixelShader_8 = Shader3;
  }
  v18 = flt_CC7610[0];
  v19 = flt_CC7614[0];
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v18, 1);
  if ( v11 != 5 )
    g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v16, 0, v17);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v16, 0, 0, 4 * v17, 0, 2 * v17);
}

//======================================================================
// D3D_Shader5
// FO: 0x0053EEB0 | RVA: 0x0053FAB0 | VA: 0x0093FAB0 | address: VERIFIED
// 1.1.0 FO: 0x00540120 | RVA: 0x00540D20 | VA: 0x00940D20 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader5(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  float v9[2];
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[5].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[5].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[5].Shader_8;
  if ( g_MiscVertexShaders[5].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[5].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xD, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0xB].Shader_4;
  if ( g_MiscPixelShaders[0xB].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xB].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v9[0] = flt_CC7610[0];
  v9[1] = flt_CC7628;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v9, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader6
// FO: 0x0053F140 | RVA: 0x0053FD40 | VA: 0x0093FD40 | address: VERIFIED
// 1.1.0 FO: 0x005403B0 | RVA: 0x00540FB0 | VA: 0x00940FB0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader6(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  double v6;
  int v7;
  IDirect3DPixelShader9 *Shader2;
  GX_D3DState *gxD3DState3;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v12[2];
  D3DPRIMITIVETYPE v13;
  int v14;

  v14 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v13, &v14);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[4].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[4].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[4].Shader_8;
  if ( g_MiscVertexShaders[4].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[4].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x11, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x12u, 0);
  SetConditionalShaderConstants(1, 0x17u, 0);
  SetConditionalShaderConstants(2, 0x1Cu, 0);
  SetConditionalShaderConstants(3, 0x21u, 0);
  SetConditionalShaderConstants(4, 0x26u, 0);
  SetConditionalShaderConstants(5, 0x2Bu, 0);
  SetConditionalShaderConstants(6, 0x30u, 0);
  SetConditionalShaderConstants(7, 0x35u, 0);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x3A, &g_GXSetFog_startz, 1);
  v6 = g_GXSetFog_typeRelated;
  if ( g_GXSetFog_typeRelated >= 1.0 )
  {
    if ( v6 >= 10.0 )
    {
      if ( v6 >= 20.0 )
      {
        if ( v6 >= 30.0 )
        {
          v7 = 8;
          if ( v6 >= 40.0 )
            v7 = 0xA;
        }
        else
        {
          v7 = 9;
        }
      }
      else
      {
        v7 = 7;
      }
    }
    else
    {
      v7 = 6;
    }
  }
  else
  {
    v7 = 5;
  }
  Shader2 = g_MiscPixelShaders[v7].Shader_4;
  gxD3DState3 = g_GXD3DState;
  if ( Shader2 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, Shader2);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v12[0] = 4.0;
  v12[1] = 1.0;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v12, 1);
  if ( v7 != 5 )
    g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v13, 0, v14);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v13, 0, 0, 4 * v14, 0, 2 * v14);
}

//======================================================================
// D3D_Shader7
// FO: 0x0053F540 | RVA: 0x00540140 | VA: 0x00940140 | address: VERIFIED
// 1.1.0 FO: 0x005407B0 | RVA: 0x005413B0 | VA: 0x009413B0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader7(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10[2];
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[6].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[6].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[6].Shader_8;
  if ( g_MiscVertexShaders[6].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[6].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  SetConditionalShaderConstants(5, 0x2Fu, 0);
  SetConditionalShaderConstants(6, 0x34u, 0);
  SetConditionalShaderConstants(7, 0x39u, 0);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x3E, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0xB].Shader_4;
  if ( g_MiscPixelShaders[0xB].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xB].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v10[0] = 4.0;
  v10[1] = flt_CC7628;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v10, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_Shader8
// FO: 0x0053F8C0 | RVA: 0x005404C0 | VA: 0x009404C0 | address: VERIFIED
// 1.1.0 FO: 0x00540B30 | RVA: 0x00541730 | VA: 0x00941730 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader8(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  float v9[2];
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[7].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[7].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[7].Shader_8;
  if ( g_MiscVertexShaders[7].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[7].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xD, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0xC].Shader_4;
  if ( g_MiscPixelShaders[0xC].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xC].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v9[0] = flt_CC7610[0];
  v9[1] = flt_CC7614[0];
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v9, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetDualStreamVertexBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader9
// FO: 0x0053FB60 | RVA: 0x00540760 | VA: 0x00940760 | address: VERIFIED
// 1.1.0 FO: 0x00540DD0 | RVA: 0x005419D0 | VA: 0x009419D0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader9(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10[2];
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[8].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[8].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[8].Shader_8;
  if ( g_MiscVertexShaders[8].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[8].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  SetConditionalShaderConstants(5, 0x2Fu, 0);
  SetConditionalShaderConstants(6, 0x34u, 0);
  SetConditionalShaderConstants(7, 0x39u, 0);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x3E, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0xC].Shader_4;
  if ( g_MiscPixelShaders[0xC].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xC].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v10[0] = flt_CC7610[0];
  v10[1] = flt_CC7614[0];
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v10, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  SetDualStreamVertexBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u, 3u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_ShaderA
// FO: 0x0053FEE0 | RVA: 0x00540AE0 | VA: 0x00940AE0 | address: VERIFIED
// 1.1.0 FO: 0x00541150 | RVA: 0x00541D50 | VA: 0x00941D50 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_ShaderA(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10;
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x14].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x14].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x14].Shader_8;
  if ( g_MiscVertexShaders[0x14].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x14].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x1A].Shader_4;
  if ( g_MiscPixelShaders[0x1A].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x1A].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v10 = flt_CC7628;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v10, 1);
  GXExt_GXTex_to_D3DTex(0, 1);
  GXExt_GXTex_to_D3DTex(1u, 2);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_ShaderB
// FO: 0x00540130 | RVA: 0x00540D30 | VA: 0x00940D30 | address: VERIFIED
// 1.1.0 FO: 0x005413A0 | RVA: 0x00541FA0 | VA: 0x00941FA0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_ShaderB(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10;
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x15].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x15].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x15].Shader_8;
  if ( g_MiscVertexShaders[0x15].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x15].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  SetConditionalShaderConstants(5, 0x2Fu, 0);
  SetConditionalShaderConstants(6, 0x34u, 0);
  SetConditionalShaderConstants(7, 0x39u, 0);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x1A].Shader_4;
  if ( g_MiscPixelShaders[0x1A].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x1A].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  v10 = flt_CC7624;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v10, 1);
  GXExt_GXTex_to_D3DTex(0, 1);
  GXExt_GXTex_to_D3DTex(1u, 2);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_ShaderC
// FO: 0x00540460 | RVA: 0x00541060 | VA: 0x00941060 | address: VERIFIED
// 1.1.0 FO: 0x005416D0 | RVA: 0x005422D0 | VA: 0x009422D0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_ShaderC(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x10].Shader_4;
  if ( g_MiscPixelShaders[0x10].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x10].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &flt_CBD8B8, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CC7610, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_ShaderD
// FO: 0x00540660 | RVA: 0x00541260 | VA: 0x00941260 | address: VERIFIED
// 1.1.0 FO: 0x005418D0 | RVA: 0x005424D0 | VA: 0x009424D0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_ShaderD(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x11].Shader_4;
  if ( g_MiscPixelShaders[0x11].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x11].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &flt_CBD8B8, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetVertexBufferData(0xFFFFFFFF, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_ShaderE_Filter01
// FO: 0x00540840 | RVA: 0x00541440 | VA: 0x00941440 | address: VERIFIED
// 1.1.0 FO: 0x00541AB0 | RVA: 0x005426B0 | VA: 0x009426B0 | code: same
// called by: D3D_Shader16, D3D_Shader1E_Filter0a
//======================================================================
HRESULT D3D_ShaderE_Filter01(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xC].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xC].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xC].Shader_8;
  if ( g_MiscVertexShaders[0xC].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xC].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x12].Shader_4;
  if ( g_MiscPixelShaders[0x12].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x12].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_ShaderF_Filter03
// FO: 0x00540A10 | RVA: 0x00541610 | VA: 0x00941610 | address: VERIFIED
// 1.1.0 FO: 0x00541C80 | RVA: 0x00542880 | VA: 0x00942880 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_ShaderF_Filter03(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xD].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xD].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xD].Shader_8;
  if ( g_MiscVertexShaders[0xD].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xD].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, &g_GXAmbColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x14].Shader_4;
  if ( g_MiscPixelShaders[0x14].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x14].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader10
// FO: 0x00540C00 | RVA: 0x00541800 | VA: 0x00941800 | address: VERIFIED
// 1.1.0 FO: 0x00541E70 | RVA: 0x00542A70 | VA: 0x00942A70 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader10(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x10].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x10].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x10].Shader_8;
  if ( g_MiscVertexShaders[0x10].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x10].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x18].Shader_4;
  if ( g_MiscPixelShaders[0x18].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x18].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader11
// FO: 0x00540DD0 | RVA: 0x005419D0 | VA: 0x009419D0 | address: VERIFIED
// 1.1.0 FO: 0x00542040 | RVA: 0x00542C40 | VA: 0x00942C40 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader11(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1D].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1D].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x1D].Shader_8;
  if ( g_MiscVertexShaders[0x1D].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x1D].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, &g_GXMatColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[1].Shader_4;
  if ( g_MiscPixelShaders[1].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[1].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader12
// FO: 0x00540F80 | RVA: 0x00541B80 | VA: 0x00941B80 | address: VERIFIED
// 1.1.0 FO: 0x005421F0 | RVA: 0x00542DF0 | VA: 0x00942DF0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader12(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1E].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1E].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x1E].Shader_8;
  if ( g_MiscVertexShaders[0x1E].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x1E].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xD, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0xEu, 0);
  SetConditionalShaderConstants(1, 0x13u, 0);
  SetConditionalShaderConstants(2, 0x18u, 0);
  SetConditionalShaderConstants(3, 0x1Du, 0);
  SetConditionalShaderConstants(4, 0x22u, 0);
  SetConditionalShaderConstants(5, 0x27u, 0);
  SetConditionalShaderConstants(6, 0x2Cu, 0);
  SetConditionalShaderConstants(7, 0x31u, 0);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[1].Shader_4;
  if ( g_MiscPixelShaders[1].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[1].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader13
// FO: 0x00541220 | RVA: 0x00541E20 | VA: 0x00941E20 | address: VERIFIED
// 1.1.0 FO: 0x00542490 | RVA: 0x00543090 | VA: 0x00943090 | code: same
// called by: D3D_Shader2A, D3D_Shader2B, D3D_Shader2F, D3D_Shader33
//======================================================================
HRESULT D3D_Shader13(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1F].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1F].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x1F].Shader_8;
  if ( g_MiscVertexShaders[0x1F].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x1F].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[1].Shader_4;
  if ( g_MiscPixelShaders[1].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[1].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  D3D_ClearRenderTarget();
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader14
// FO: 0x005413D0 | RVA: 0x00541FD0 | VA: 0x00941FD0 | address: VERIFIED
// 1.1.0 FO: 0x00542640 | RVA: 0x00543240 | VA: 0x00943240 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader14(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x16].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x16].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x16].Shader_8;
  if ( g_MiscVertexShaders[0x16].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x16].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, &g_GXMatColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x1B].Shader_4;
  if ( g_MiscPixelShaders[0x1B].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x1B].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, flt_CC7610, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader15
// FO: 0x005415F0 | RVA: 0x005421F0 | VA: 0x009421F0 | address: VERIFIED
// 1.1.0 FO: 0x00542860 | RVA: 0x00543460 | VA: 0x00943460 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader15(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x17].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x17].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x17].Shader_8;
  if ( g_MiscVertexShaders[0x17].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x17].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x11, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x12u, 0);
  SetConditionalShaderConstants(1, 0x17u, 0);
  SetConditionalShaderConstants(2, 0x1Cu, 0);
  SetConditionalShaderConstants(3, 0x21u, 0);
  SetConditionalShaderConstants(4, 0x26u, 0);
  SetConditionalShaderConstants(5, 0x2Bu, 0);
  SetConditionalShaderConstants(6, 0x30u, 0);
  SetConditionalShaderConstants(7, 0x35u, 0);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x1B].Shader_4;
  if ( g_MiscPixelShaders[0x1B].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x1B].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, flt_CC7610, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader16
// FO: 0x00541900 | RVA: 0x00542500 | VA: 0x00942500 | address: VERIFIED
// 1.1.0 FO: 0x00542B70 | RVA: 0x00543770 | VA: 0x00943770 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader16(int a1)
{
  return D3D_ShaderE_Filter01(a1);
}

//======================================================================
// D3D_Shader17
// FO: 0x00541910 | RVA: 0x00542510 | VA: 0x00942510 | address: VERIFIED
// 1.1.0 FO: 0x00542B80 | RVA: 0x00543780 | VA: 0x00943780 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader17(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xC].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xC].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xC].Shader_8;
  if ( g_MiscVertexShaders[0xC].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xC].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x13].Shader_4;
  if ( g_MiscPixelShaders[0x13].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x13].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader18
// FO: 0x00541AF0 | RVA: 0x005426F0 | VA: 0x009426F0 | address: VERIFIED
// 1.1.0 FO: 0x00542D60 | RVA: 0x00543960 | VA: 0x00943960 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader18(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xE].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xE].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xE].Shader_8;
  if ( g_MiscVertexShaders[0xE].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xE].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, &g_GXAmbColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x15].Shader_4;
  if ( g_MiscPixelShaders[0x15].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x15].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader19
// FO: 0x00541CF0 | RVA: 0x005428F0 | VA: 0x009428F0 | address: VERIFIED
// 1.1.0 FO: 0x00542F60 | RVA: 0x00543B60 | VA: 0x00943B60 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader19(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xF].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xF].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xF].Shader_8;
  if ( g_MiscVertexShaders[0xF].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xF].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[1].Shader_4;
  if ( g_MiscPixelShaders[1].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[1].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader1A
// FO: 0x00541EA0 | RVA: 0x00542AA0 | VA: 0x00942AA0 | address: VERIFIED
// 1.1.0 FO: 0x00543110 | RVA: 0x00543D10 | VA: 0x00943D10 | code: same
// called by: D3D_Shader1C
//======================================================================
HRESULT D3D_Shader1A(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xE].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xE].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xE].Shader_8;
  if ( g_MiscVertexShaders[0xE].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xE].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, &g_GXAmbColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x12].Shader_4;
  if ( g_MiscPixelShaders[0x12].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x12].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader1C
// FO: 0x00542090 | RVA: 0x00542C90 | VA: 0x00942C90 | address: VERIFIED
// 1.1.0 FO: 0x00543300 | RVA: 0x00543F00 | VA: 0x00943F00 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader1C(int a1)
{
  return D3D_Shader1A(a1);
}

//======================================================================
// D3D_Shader1D
// FO: 0x005420A0 | RVA: 0x00542CA0 | VA: 0x00942CA0 | address: VERIFIED
// 1.1.0 FO: 0x00543310 | RVA: 0x00543F10 | VA: 0x00943F10 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader1D(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xE].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xE].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xE].Shader_8;
  if ( g_MiscVertexShaders[0xE].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xE].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, &g_GXAmbColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x17].Shader_4;
  if ( g_MiscPixelShaders[0x17].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x17].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader1E_Filter0a
// FO: 0x00542290 | RVA: 0x00542E90 | VA: 0x00942E90 | address: VERIFIED
// 1.1.0 FO: 0x00543500 | RVA: 0x00544100 | VA: 0x00944100 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader1E_Filter0a(int a1)
{
  return D3D_ShaderE_Filter01(a1);
}

//======================================================================
// D3D_Shader1F_Filter0a
// FO: 0x005422A0 | RVA: 0x00542EA0 | VA: 0x00942EA0 | address: VERIFIED
// 1.1.0 FO: 0x00543510 | RVA: 0x00544110 | VA: 0x00944110 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader1F_Filter0a(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x11].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x11].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x11].Shader_8;
  if ( g_MiscVertexShaders[0x11].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x11].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)&unk_CEDB20, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x19].Shader_4;
  if ( g_MiscPixelShaders[0x19].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x19].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader20
// FO: 0x005424A0 | RVA: 0x005430A0 | VA: 0x009430A0 | address: VERIFIED
// 1.1.0 FO: 0x00543710 | RVA: 0x00544310 | VA: 0x00944310 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader20(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0].Shader_8;
  if ( g_MiscVertexShaders[0].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x12].Shader_4;
  if ( g_MiscPixelShaders[0x12].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x12].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader21
// FO: 0x00542670 | RVA: 0x00543270 | VA: 0x00943270 | address: VERIFIED
// 1.1.0 FO: 0x005438E0 | RVA: 0x005444E0 | VA: 0x009444E0 | code: same
// called by: D3D_Shader35
// call: int __usercall D3D_Shader21@<eax>(int a1@<edi>, int a2@<esi>, int a3)
//======================================================================
int D3D_Shader21(int a1, int a2, int a3)
{
  GX_D3DState *gxD3DState;
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  int v13;
  int v14;

  v14 = 0;
  GXEnd_SubGetPolygonNum(a3, g_GX_type, &v13, &v14);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 || ReportCk == 1 )
  {
    g_GXMatColor0_b = 0.0;
    g_GXMatColor0_g = 0.0;
    g_GXMatColor0_r = 0.0;
  }
  gxD3DState = g_GXD3DState;
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x1D].VtxDeclareIdx_4];
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(g_IDirect3DDevice9, gD3dVtxDeclarations);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x1D].Shader_8;
  if ( g_MiscVertexShaders[0x1D].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x1D].Shader_8);
    *p_CurVertexShader = Shader;
  }
  ((void (__stdcall *)(IDirect3DDevice9 *, uint32_t, __int128 *, int, int, int))g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF)(
    g_IDirect3DDevice9,
    0,
    &xmmword_CEDDB0,
    4,
    a1,
    a2);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, &g_GXMatColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[1].Shader_4;
  if ( g_MiscPixelShaders[1].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[1].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  if ( g_GX_type != GX_QUADS )
    return ((int (__stdcall *)(IDirect3DDevice9 *, int))g_IDirect3DDevice9->lpVtbl->DrawPrimitive)(
             g_IDirect3DDevice9,
             v13);
  ((void (__cdecl *)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *))g_IDirect3DDevice9->lpVtbl->SetIndices)(
    g_IDirect3DDevice9,
    g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(
           g_IDirect3DDevice9,
           D3DPT_TRIANGLELIST,
           0,
           0,
           4 * v14,
           0,
           2 * v14);
}
// 5444E0: could not find valid save-restore pair for edi
// 5444E0: could not find valid save-restore pair for esi

//======================================================================
// D3D_Shader22
// FO: 0x00542860 | RVA: 0x00543460 | VA: 0x00943460 | address: VERIFIED
// 1.1.0 FO: 0x00543AD0 | RVA: 0x005446D0 | VA: 0x009446D0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader22(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[4].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[4].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[4].Shader_8;
  if ( g_MiscVertexShaders[4].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[4].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x11, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x12u, 0);
  SetConditionalShaderConstants(1, 0x17u, 0);
  SetConditionalShaderConstants(2, 0x1Cu, 0);
  SetConditionalShaderConstants(3, 0x21u, 0);
  SetConditionalShaderConstants(4, 0x26u, 0);
  SetConditionalShaderConstants(5, 0x2Bu, 0);
  SetConditionalShaderConstants(6, 0x30u, 0);
  SetConditionalShaderConstants(7, 0x35u, 0);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x3A, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x24].Shader_4;
  if ( g_MiscPixelShaders[0x24].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x24].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader23
// FO: 0x00542B80 | RVA: 0x00543780 | VA: 0x00943780 | address: VERIFIED
// 1.1.0 FO: 0x00543DF0 | RVA: 0x005449F0 | VA: 0x009449F0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader23(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[4].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[4].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[4].Shader_8;
  if ( g_MiscVertexShaders[4].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[4].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x11, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x12u, 0);
  SetConditionalShaderConstants(1, 0x17u, 0);
  SetConditionalShaderConstants(2, 0x1Cu, 0);
  SetConditionalShaderConstants(3, 0x21u, 0);
  SetConditionalShaderConstants(4, 0x26u, 0);
  SetConditionalShaderConstants(5, 0x2Bu, 0);
  SetConditionalShaderConstants(6, 0x30u, 0);
  SetConditionalShaderConstants(7, 0x35u, 0);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x3A, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x25].Shader_4;
  if ( g_MiscPixelShaders[0x25].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x25].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &g_GXSetFog_colorr, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader24
// FO: 0x00542EB0 | RVA: 0x00543AB0 | VA: 0x00943AB0 | address: VERIFIED
// 1.1.0 FO: 0x00544120 | RVA: 0x00544D20 | VA: 0x00944D20 | code: same
// called by: nobody found
// call: int __usercall D3D_Shader24@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>)
//======================================================================
int D3D_Shader24(int a1, int a2, int a3)
{
  uint32_t v3;
  int v4;
  int v5;
  int VtxDeclareIdx;
  GX_D3DState *gxD3DState;
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DMiscVertexShader *gxD3DMiscVertexShader;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 *Shader;
  IDirect3DVertexShader9 **p_CurVertexShader;
  uint32_t v13;
  int v14;
  UINT v15;
  UINT v16;
  char *v17;
  int v18;
  double v19;
  double v20;
  IDirect3DPixelShader9 *Shader2;
  GX_D3DState *gxD3DState3;
  int v23;
  struct IDirect3DDevice9Vtbl *v24;
  int v26;
  const void *v27;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  int v32;
  int __rol4__Ret;
  int v34;
  int v35;
  void *v36;
  float v37[4];

  v35 = 0;
  GXEnd_SubGetPolygonNum((uint16_t)g_GX_nverts, g_GX_type, &v34, &v35);
  v32 = dword_87D818[0];
  v3 = (dword_87D818[0] & 1) != 0;
  if ( (dword_87D818[0] & 2) != 0 )
    ++v3;
  if ( (dword_87D818[0] & 4) != 0 )
    ++v3;
  if ( (dword_87D818[0] & 8) != 0 )
    ++v3;
  if ( (dword_87D818[0] & 0x10) != 0 )
    ++v3;
  if ( v3 > 1 )
  {
    if ( v3 > 3 )
    {
      v4 = 0x1A;
      v36 = (void *)5;
    }
    else
    {
      v4 = 0x1C;
      v36 = (void *)3;
    }
  }
  else
  {
    v4 = 0x1B;
    v36 = (void *)1;
  }
  v5 = v4;
  VtxDeclareIdx = g_MiscVertexShaders[v4].VtxDeclareIdx_4;
  gxD3DState = g_GXD3DState;
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[VtxDeclareIdx];
  gxD3DMiscVertexShader = &g_MiscVertexShaders[v5];
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(g_IDirect3DDevice9, g_D3D_VtxDeclarations[VtxDeclareIdx]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  Shader = gxD3DMiscVertexShader->Shader_8;
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  if ( Shader != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, Shader);
    *p_CurVertexShader = Shader;
  }
  ((void (__stdcall *)(IDirect3DDevice9 *, uint32_t, __int128 *, int, int, int, int))g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF)(
    g_IDirect3DDevice9,
    0,
    &xmmword_CEDDB0,
    4,
    a2,
    a3,
    a1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x16, &g_GXSetFog_startz, 1);
  v13 = 0;
  v14 = 0;
  __rol4__Ret = 1;
  v15 = 0x17;
  do
  {
    if ( (v32 & __rol4__Ret) != 0 )
    {
      SetConditionalShaderConstants(v14, v15, 0);
      ++v13;
      v15 += 5;
    }
    ++v14;
    __rol4__Ret = __ROL4__(__rol4__Ret, 1);
  }
  while ( v14 < 5 );
  if ( v13 < (uint32_t)v36 )
  {
    v16 = 5 * v13 + 0x17;
    v17 = (char *)v36 - v13;
    do
    {
      SetVertexShaderConstants(v16);
      v16 += 5;
      --v17;
    }
    while ( v17 );
  }
  v18 = 0x1E;
  v37[0] = flt_CBD8B8;
  v37[1] = flt_CBD8BC;
  v37[2] = flt_CBD8C0;
  v19 = flt_CC7F94[0];
  v37[3] = flt_CC7F94[0];
  if ( flt_CC7F94[0] < 1.0 )
  {
    v20 = g_GXSetFog_typeRelated;
    if ( g_GXSetFog_typeRelated >= 10.0 )
    {
      if ( v20 >= 30.0 || v20 <= 20.0 )
        v18 = 0x1F;
      else
        v18 = 0x21;
    }
    else
    {
      v18 = 0x20;
    }
  }
  Shader2 = g_MiscPixelShaders[v18].Shader_4;
  gxD3DState3 = g_GXD3DState;
  if ( Shader2 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[v18].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
    v19 = flt_CC7F94[0];
  }
  v23 = 2;
  if ( v19 > 1.0 )
    v23 = 3;
  if ( v19 > 2.0 )
    ++v23;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v37, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 3, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, v23);
  if ( dword_CC8000 )
  {
    D3D_Update_Vertex_Buffer_Stream(dword_CBDC78, (uint16_t)g_GX_nverts, 0);
    D3DSetStreamSource(dword_CBDC80, (uint16_t)g_GX_nverts, 1);
    UpdateVertexBuffer(dword_CBDC98, (uint16_t)g_GX_nverts, 2u);
    v26 = (uint16_t)g_GX_nverts;
    v27 = dword_CC8000;
    v36 = 0;
    if ( g_GX_nverts )
    {
      dword_CECB6C->lpVtbl->Lock(dword_CECB6C, 4 * dword_CECB70, 4 * (uint16_t)g_GX_nverts, &v36, 0);
      memcpy(v36, v27, 4 * v26);
      dword_CECB6C->lpVtbl->Unlock(dword_CECB6C);
    }
    ((void (__stdcall *)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *, int, int, int, int))g_IDirect3DDevice9->lpVtbl->SetIndices)(
      g_IDirect3DDevice9,
      dword_CECB6C,
      v32,
      __rol4__Ret,
      v34,
      v35);
    lpVtbl = g_IDirect3DDevice9->lpVtbl;
    dword_CECB70 += v26;
    return ((int (__cdecl *)(IDirect3DDevice9 *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))lpVtbl->DrawIndexedPrimitive)(
             g_IDirect3DDevice9,
             0,
             0,
             0,
             (uint16_t)g_GX_nverts,
             0);
  }
  else
  {
    GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
    UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
    GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
    v24 = g_IDirect3DDevice9->lpVtbl;
    if ( g_GX_type == GX_QUADS )
    {
      ((void (__stdcall *)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *, int, int, int, int))v24->SetIndices)(
        g_IDirect3DDevice9,
        g_VertexIndexBuffer,
        v32,
        __rol4__Ret,
        v34,
        v35);
      return ((int (__cdecl *)(IDirect3DDevice9 *, uint32_t, uint32_t, uint32_t, int, uint32_t, int))g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive)(
               g_IDirect3DDevice9,
               0,
               0,
               0,
               4 * v35,
               0,
               2 * v35);
    }
    else
    {
      return ((int (__stdcall *)(IDirect3DDevice9 *))v24->DrawPrimitive)(g_IDirect3DDevice9);
    }
  }
}
// 544D20: could not find valid save-restore pair for ebx
// 544D20: could not find valid save-restore pair for edi
// 544D20: could not find valid save-restore pair for esi

//======================================================================
// D3D_Shader25
// FO: 0x00543510 | RVA: 0x00544110 | VA: 0x00944110 | address: VERIFIED
// 1.1.0 FO: 0x00544780 | RVA: 0x00545380 | VA: 0x00945380 | code: same
// called by: nobody found
// call: int __usercall D3D_Shader25@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>)
//======================================================================
int D3D_Shader25(int a1, int a2, int a3)
{
  uint32_t v3;
  int v4;
  int v5;
  int VtxDeclareIdx;
  GX_D3DState *gxD3DState;
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DMiscVertexShader *gxD3DMiscVertexShader;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 *Shader;
  IDirect3DVertexShader9 **p_CurVertexShader;
  uint32_t v13;
  int v14;
  UINT v15;
  UINT v16;
  char *v17;
  int v18;
  double v19;
  IDirect3DPixelShader9 *Shader2;
  GX_D3DState *gxD3DState3;
  int v22;
  struct IDirect3DDevice9Vtbl *v23;
  int v25;
  const void *v26;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  int v31;
  int __rol4__Ret;
  int v33;
  int v34;
  void *v35;
  float v36[4];

  v34 = 0;
  GXEnd_SubGetPolygonNum((uint16_t)g_GX_nverts, g_GX_type, &v33, &v34);
  v31 = dword_87D818[0];
  v3 = (dword_87D818[0] & 1) != 0;
  if ( (dword_87D818[0] & 2) != 0 )
    ++v3;
  if ( (dword_87D818[0] & 4) != 0 )
    ++v3;
  if ( (dword_87D818[0] & 8) != 0 )
    ++v3;
  if ( (dword_87D818[0] & 0x10) != 0 )
    ++v3;
  if ( v3 > 1 )
  {
    if ( v3 > 3 )
    {
      v4 = 0x1A;
      v35 = (void *)5;
    }
    else
    {
      v4 = 0x1C;
      v35 = (void *)3;
    }
  }
  else
  {
    v4 = 0x1B;
    v35 = (void *)1;
  }
  v5 = v4;
  VtxDeclareIdx = g_MiscVertexShaders[v4].VtxDeclareIdx_4;
  gxD3DState = g_GXD3DState;
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[VtxDeclareIdx];
  gxD3DMiscVertexShader = &g_MiscVertexShaders[v5];
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(g_IDirect3DDevice9, g_D3D_VtxDeclarations[VtxDeclareIdx]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  Shader = gxD3DMiscVertexShader->Shader_8;
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  if ( Shader != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, Shader);
    *p_CurVertexShader = Shader;
  }
  ((void (__stdcall *)(IDirect3DDevice9 *, uint32_t, __int128 *, int, int, int, int))g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF)(
    g_IDirect3DDevice9,
    0,
    &xmmword_CEDDB0,
    4,
    a2,
    a3,
    a1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x16, &g_GXSetFog_startz, 1);
  v13 = 0;
  v14 = 0;
  __rol4__Ret = 1;
  v15 = 0x17;
  do
  {
    if ( (v31 & __rol4__Ret) != 0 )
    {
      SetConditionalShaderConstants(v14, v15, 0);
      ++v13;
      v15 += 5;
    }
    ++v14;
    __rol4__Ret = __ROL4__(__rol4__Ret, 1);
  }
  while ( v14 < 5 );
  if ( v13 < (uint32_t)v35 )
  {
    v16 = 5 * v13 + 0x17;
    v17 = (char *)v35 - v13;
    do
    {
      SetVertexShaderConstants(v16);
      v16 += 5;
      --v17;
    }
    while ( v17 );
  }
  v18 = 0x22;
  v36[0] = flt_CBD8B8;
  v36[1] = flt_CBD8BC;
  v36[2] = flt_CBD8C0;
  v19 = flt_CC7F94[0];
  v36[3] = flt_CC7F94[0];
  if ( flt_CC7F94[0] < 1.0 )
    v18 = 0x23;
  Shader2 = g_MiscPixelShaders[v18].Shader_4;
  gxD3DState3 = g_GXD3DState;
  if ( Shader2 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[v18].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
    v19 = flt_CC7F94[0];
  }
  v22 = 2;
  if ( v19 > 1.0 )
    v22 = 3;
  if ( v19 > 2.0 )
    ++v22;
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v36, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 3, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, v22);
  GXExt_GXTex_to_D3DTex(3u, v22 + 1);
  if ( dword_CC8000 )
  {
    D3D_Update_Vertex_Buffer_Stream(dword_CBDC78, (uint16_t)g_GX_nverts, 0);
    D3DSetStreamSource(dword_CBDC80, (uint16_t)g_GX_nverts, 1);
    UpdateVertexBuffer(dword_CBDC98, (uint16_t)g_GX_nverts, 2u);
    v25 = (uint16_t)g_GX_nverts;
    v26 = dword_CC8000;
    v35 = 0;
    if ( g_GX_nverts )
    {
      dword_CECB6C->lpVtbl->Lock(dword_CECB6C, 4 * dword_CECB70, 4 * (uint16_t)g_GX_nverts, &v35, 0);
      memcpy(v35, v26, 4 * v25);
      dword_CECB6C->lpVtbl->Unlock(dword_CECB6C);
    }
    ((void (__stdcall *)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *, int, int, int, int))g_IDirect3DDevice9->lpVtbl->SetIndices)(
      g_IDirect3DDevice9,
      dword_CECB6C,
      v31,
      __rol4__Ret,
      v33,
      v34);
    lpVtbl = g_IDirect3DDevice9->lpVtbl;
    dword_CECB70 += v25;
    return ((int (__cdecl *)(IDirect3DDevice9 *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))lpVtbl->DrawIndexedPrimitive)(
             g_IDirect3DDevice9,
             0,
             0,
             0,
             (uint16_t)g_GX_nverts,
             0);
  }
  else
  {
    GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
    UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
    GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
    v23 = g_IDirect3DDevice9->lpVtbl;
    if ( g_GX_type == GX_QUADS )
    {
      ((void (__stdcall *)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *, int, int, int, int))v23->SetIndices)(
        g_IDirect3DDevice9,
        g_VertexIndexBuffer,
        v31,
        __rol4__Ret,
        v33,
        v34);
      return ((int (__cdecl *)(IDirect3DDevice9 *, uint32_t, uint32_t, uint32_t, int, uint32_t, int))g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive)(
               g_IDirect3DDevice9,
               0,
               0,
               0,
               4 * v34,
               0,
               2 * v34);
    }
    else
    {
      return ((int (__stdcall *)(IDirect3DDevice9 *))v23->DrawPrimitive)(g_IDirect3DDevice9);
    }
  }
}
// 545380: could not find valid save-restore pair for ebx
// 545380: could not find valid save-restore pair for edi
// 545380: could not find valid save-restore pair for esi

//======================================================================
// D3D_Shader38
// FO: 0x00543B30 | RVA: 0x00544730 | VA: 0x00944730 | address: VERIFIED
// 1.1.0 FO: 0x00544DA0 | RVA: 0x005459A0 | VA: 0x009459A0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader38(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10[2];
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xA].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xA].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xA].Shader_8;
  if ( g_MiscVertexShaders[0xA].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xA].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  SetConditionalShaderConstants(5, 0x2Fu, 0);
  SetConditionalShaderConstants(6, 0x34u, 0);
  SetConditionalShaderConstants(7, 0x39u, 0);
  v10[0] = flt_CC761C[0];
  gxD3DState3 = g_GXD3DState;
  v10[1] = flt_CC7620[0];
  Shader2 = g_MiscPixelShaders[0xD].Shader_4;
  if ( g_MiscPixelShaders[0xD].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xD].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v10, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_Shader39
// FO: 0x00543EB0 | RVA: 0x00544AB0 | VA: 0x00944AB0 | address: VERIFIED
// 1.1.0 FO: 0x00545120 | RVA: 0x00545D20 | VA: 0x00945D20 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader39(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;
  float v12[3];

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xA].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xA].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xA].Shader_8;
  if ( g_MiscVertexShaders[0xA].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xA].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  SetConditionalShaderConstants(5, 0x2Fu, 0);
  SetConditionalShaderConstants(6, 0x34u, 0);
  SetConditionalShaderConstants(7, 0x39u, 0);
  v12[0] = flt_CC761C[0];
  gxD3DState3 = g_GXD3DState;
  v12[1] = flt_CC7620[0];
  Shader2 = g_MiscPixelShaders[0xE].Shader_4;
  v12[2] = flt_CC7628;
  if ( g_MiscPixelShaders[0xE].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xE].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v12, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, 2);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader26
// FO: 0x00544270 | RVA: 0x00544E70 | VA: 0x00944E70 | address: VERIFIED
// 1.1.0 FO: 0x005454E0 | RVA: 0x005460E0 | VA: 0x009460E0 | code: same
// called by: nobody found
// call: HRESULT __usercall D3D_Shader26@<eax>(int a1@<edi>, int a2@<esi>, int a3)
//======================================================================
HRESULT D3D_Shader26(int a1, int a2, int a3)
{
  GX_D3DState *gxD3DState;
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  float v13;
  float v14;
  D3DPRIMITIVETYPE v15;
  int v16;

  if ( flagInMap )
    return D3D_Render_With_Dual_Texture_Shaders(a3);
  v16 = 0;
  GXEnd_SubGetPolygonNum(a3, g_GX_type, &v15, &v16);
  gxD3DState = g_GXD3DState;
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[9].VtxDeclareIdx_4];
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[9].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[9].Shader_8;
  if ( g_MiscVertexShaders[9].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[9].Shader_8);
    *p_CurVertexShader = Shader;
  }
  ((void (__stdcall *)(IDirect3DDevice9 *, uint32_t, __int128 *, int, int, int))g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF)(
    g_IDirect3DDevice9,
    0,
    &xmmword_CEDDB0,
    4,
    a1,
    a2);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  v13 = flt_CC761C[0];
  gxD3DState3 = g_GXD3DState;
  v14 = flt_CC7620[0];
  Shader2 = g_MiscPixelShaders[0xD].Shader_4;
  if ( g_MiscPixelShaders[0xD].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xD].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v13, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return ((int (__stdcall *)(IDirect3DDevice9 *, D3DPRIMITIVETYPE))g_IDirect3DDevice9->lpVtbl->DrawPrimitive)(
             g_IDirect3DDevice9,
             v15);
  ((void (__cdecl *)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *, uint32_t, uint32_t))g_IDirect3DDevice9->lpVtbl->SetIndices)(
    g_IDirect3DDevice9,
    g_VertexIndexBuffer,
    LODWORD(v13),
    LODWORD(v14));
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v15, 0, 0, 4 * v16, 0, 2 * v16);
}
// 5460E0: could not find valid save-restore pair for edi
// 5460E0: could not find valid save-restore pair for esi

//======================================================================
// D3D_Shader27
// FO: 0x00544520 | RVA: 0x00545120 | VA: 0x00945120 | address: VERIFIED
// 1.1.0 FO: 0x00545790 | RVA: 0x00546390 | VA: 0x00946390 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader27(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;
  float v11[3];

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[9].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[9].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[9].Shader_8;
  if ( g_MiscVertexShaders[9].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[9].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  v11[0] = flt_CC761C[0];
  gxD3DState3 = g_GXD3DState;
  v11[1] = flt_CC7620[0];
  Shader2 = g_MiscPixelShaders[0xE].Shader_4;
  v11[2] = flt_CC7628;
  if ( g_MiscPixelShaders[0xE].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xE].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v11, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, 2);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader28
// FO: 0x005447F0 | RVA: 0x005453F0 | VA: 0x009453F0 | address: VERIFIED
// 1.1.0 FO: 0x00545A60 | RVA: 0x00546660 | VA: 0x00946660 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader28(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xB].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xB].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xB].Shader_8;
  if ( g_MiscVertexShaders[0xB].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xB].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, &g_GXMatColor0_r, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0xF].Shader_4;
  if ( g_MiscPixelShaders[0xF].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xF].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, flt_CC7610, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader29_ItemExamine
// FO: 0x00544A50 | RVA: 0x00545650 | VA: 0x00945650 | address: VERIFIED
// 1.1.0 FO: 0x00545CC0 | RVA: 0x005468C0 | VA: 0x009468C0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader29_ItemExamine(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x20].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x20].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x20].Shader_8;
  if ( g_MiscVertexShaders[0x20].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x20].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x26].Shader_4;
  if ( g_MiscPixelShaders[0x26].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x26].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader2A
// FO: 0x00544C20 | RVA: 0x00545820 | VA: 0x00945820 | address: VERIFIED
// 1.1.0 FO: 0x00545E90 | RVA: 0x00546A90 | VA: 0x00946A90 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader2A(int a1)
{
  return D3D_Shader13(a1);
}

//======================================================================
// D3D_Shader2B
// FO: 0x00544C30 | RVA: 0x00545830 | VA: 0x00945830 | address: VERIFIED
// 1.1.0 FO: 0x00545EA0 | RVA: 0x00546AA0 | VA: 0x00946AA0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader2B(int a1)
{
  return D3D_Shader13(a1);
}

//======================================================================
// D3D_Shader2C
// FO: 0x00544C40 | RVA: 0x00545840 | VA: 0x00945840 | address: VERIFIED
// 1.1.0 FO: 0x00545EB0 | RVA: 0x00546AB0 | VA: 0x00946AB0 | code: same
// called by: D3D_Shader2D
//======================================================================
HRESULT D3D_Shader2C(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[3].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[3].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[3].Shader_8;
  if ( g_MiscVertexShaders[3].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[3].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 9, &g_GXSetFog_startz, 1);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x27].Shader_4;
  if ( g_MiscPixelShaders[0x27].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x27].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader2D
// FO: 0x00544E30 | RVA: 0x00545A30 | VA: 0x00945A30 | address: VERIFIED
// 1.1.0 FO: 0x005460A0 | RVA: 0x00546CA0 | VA: 0x00946CA0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader2D(int a1)
{
  return D3D_Shader2C(a1);
}

//======================================================================
// D3D_Shader2E
// FO: 0x00544E40 | RVA: 0x00545A40 | VA: 0x00945A40 | address: VERIFIED
// 1.1.0 FO: 0x005460B0 | RVA: 0x00546CB0 | VA: 0x00946CB0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader2E(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[2].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[2].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[2].Shader_8;
  if ( g_MiscVertexShaders[2].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[2].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x28].Shader_4;
  if ( g_MiscPixelShaders[0x28].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x28].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader2F
// FO: 0x00545030 | RVA: 0x00545C30 | VA: 0x00945C30 | address: VERIFIED
// 1.1.0 FO: 0x005462A0 | RVA: 0x00546EA0 | VA: 0x00946EA0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader2F(int a1)
{
  return D3D_Shader13(a1);
}

//======================================================================
// D3D_Shader30
// FO: 0x00545040 | RVA: 0x00545C40 | VA: 0x00945C40 | address: VERIFIED
// 1.1.0 FO: 0x005462B0 | RVA: 0x00546EB0 | VA: 0x00946EB0 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader30(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v10;
  int v11;

  v11 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v10, &v11);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0xC].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0xC].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0xC].Shader_8;
  if ( g_MiscVertexShaders[0xC].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0xC].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x27].Shader_4;
  if ( g_MiscPixelShaders[0x27].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x27].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexColorBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurColorIdx, 1u);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 2u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v10, 0, v11);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v10, 0, 0, 4 * v11, 0, 2 * v11);
}

//======================================================================
// D3D_Shader31
// FO: 0x00545210 | RVA: 0x00545E10 | VA: 0x00945E10 | address: VERIFIED
// 1.1.0 FO: 0x00546480 | RVA: 0x00547080 | VA: 0x00947080 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader31(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10;
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[1].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[1].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[1].Shader_8;
  if ( g_MiscVertexShaders[1].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[1].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x29].Shader_4;
  v10 = (double)HIBYTE(g_GX_TevKColors[0]) * 0.003921568859368563 * flt_CC7614[0];
  if ( g_MiscPixelShaders[0x29].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x29].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v10, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_Shader32
// FO: 0x00545410 | RVA: 0x00546010 | VA: 0x00946010 | address: VERIFIED
// 1.1.0 FO: 0x00546680 | RVA: 0x00547280 | VA: 0x00947280 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader32(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  float v10;
  D3DPRIMITIVETYPE v11;
  int v12;

  v12 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v11, &v12);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[1].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[1].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[1].Shader_8;
  if ( g_MiscVertexShaders[1].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[1].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x2A].Shader_4;
  v10 = (double)HIBYTE(g_GX_TevKColors[0]) * 0.003921568859368563 * flt_CC7614[0];
  if ( g_MiscPixelShaders[0x2A].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x2A].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, &v10, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u);
  lpVtbl = g_IDirect3DDevice9->lpVtbl;
  if ( g_GX_type != GX_QUADS )
    return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v11, 0, v12);
  lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v11, 0, 0, 4 * v12, 0, 2 * v12);
}

//======================================================================
// D3D_Shader33
// FO: 0x00545610 | RVA: 0x00546210 | VA: 0x00946210 | address: VERIFIED
// 1.1.0 FO: 0x00546880 | RVA: 0x00547480 | VA: 0x00947480 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader33(int a1)
{
  return D3D_Shader13(a1);
}

//======================================================================
// D3D_Shader34
// FO: 0x00545620 | RVA: 0x00546220 | VA: 0x00946220 | address: VERIFIED
// 1.1.0 FO: 0x00546890 | RVA: 0x00547490 | VA: 0x00947490 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader34(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x21].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x21].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x21].Shader_8;
  if ( g_MiscVertexShaders[0x21].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x21].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x2B].Shader_4;
  if ( g_MiscPixelShaders[0x2B].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x2B].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader35
// FO: 0x005457B0 | RVA: 0x005463B0 | VA: 0x009463B0 | address: VERIFIED
// 1.1.0 FO: 0x00546A20 | RVA: 0x00547620 | VA: 0x00947620 | code: same
// called by: nobody found
// call: int __usercall D3D_Shader35@<eax>(int a1@<edi>, int a2@<esi>, int a3)
//======================================================================
int D3D_Shader35(int a1, int a2, int a3)
{
  return D3D_Shader21(a1, a2, a3);
}

//======================================================================
// D3D_Shader36
// FO: 0x005457C0 | RVA: 0x005463C0 | VA: 0x009463C0 | address: VERIFIED
// 1.1.0 FO: 0x00546A30 | RVA: 0x00547630 | VA: 0x00947630 | code: same
// called by: nobody found
// call: HRESULT __usercall D3D_Shader36@<eax>(int a1@<ebx>)
//======================================================================
HRESULT D3D_Shader36(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  int v6;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  HRESULT (__stdcall *SetPixelShaderConstantF)(IDirect3DDevice9 *, UINT, const float *, UINT); // edx
  struct IDirect3DDevice9Vtbl *lpVtbl; // ecx
  int v13; // [esp+0h] [ebp-24h]
  int v14; // [esp+4h] [ebp-20h]
  D3DPRIMITIVETYPE v15; // [esp+8h] [ebp-1Ch] BYREF
  int v16; // [esp+Ch] [ebp-18h] BYREF
  float v17[4]; // [esp+10h] [ebp-14h] BYREF

  v16 = 0;
  GXEnd_SubGetPolygonNum((uint16_t)g_GX_nverts, g_GX_type, &v15, &v16);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x18].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x18].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x18].Shader_8;
  if ( g_MiscVertexShaders[0x18].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x18].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x2F, &g_GXSetFog_startz, 1);
  v17[0] = flt_CBD8B8;
  v6 = 2;
  v17[1] = flt_CBD8BC;
  v17[2] = flt_CBD8C0;
  v17[3] = flt_CC7F94[0];
  if ( flt_CC7F94[0] > 1.0 )
    v6 = 3;
  if ( flt_CC7F94[0] > 2.0 )
    ++v6;
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x1C].Shader_4;
  if ( g_MiscPixelShaders[0x1C].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x1C].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  ((void (__stdcall *)(IDirect3DDevice9 *, uint32_t, float *, int, int, int, int, D3DPRIMITIVETYPE))g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF)(
    g_IDirect3DDevice9,
    0,
    v17,
    1,
    a1,
    v13,
    v14,
    v15);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, &g_GXSetFog_colorr, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC560, 1);
  SetPixelShaderConstantF = g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF;
  v15 = D3DPT_POINTLIST;
  ((void (__cdecl *)(IDirect3DDevice9 *, int, float *))SetPixelShaderConstantF)(g_IDirect3DDevice9, 3, flt_CEC56C);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, v6);
  if ( dword_CC8000 )
  {
    D3D_Update_Vertex_Buffer_Stream(dword_CBDC78, (uint16_t)g_GX_nverts, 0);
    D3DSetStreamSource(dword_CBDC80, (uint16_t)g_GX_nverts, 1);
    UpdateVertexBuffer(dword_CBDC98, (uint16_t)g_GX_nverts, 2u);
    SetIndexBufferData(dword_CC8000, (uint16_t)g_GX_nverts);
    return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(
             g_IDirect3DDevice9,
             v15,
             0,
             0,
             (uint16_t)g_GX_nverts,
             0,
             v16);
  }
  else
  {
    GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
    UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
    GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 2u);
    lpVtbl = g_IDirect3DDevice9->lpVtbl;
    if ( g_GX_type == GX_QUADS )
    {
      lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
      return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v15, 0, 0, 4 * v16, 0, 2 * v16);
    }
    else
    {
      return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v15, 0, v16);
    }
  }
}
// 547630: could not find valid save-restore pair for ebx
// 547844: variable 'v13' is possibly undefined
// 547844: variable 'v14' is possibly undefined

//======================================================================
// D3D_Shader37
// FO: 0x00545C90 | RVA: 0x00546890 | VA: 0x00946890 | address: VERIFIED
// 1.1.0 FO: 0x00546F00 | RVA: 0x00547B00 | VA: 0x00947B00 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader37()
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  struct IDirect3DDevice9Vtbl *lpVtbl;
  D3DPRIMITIVETYPE v9;
  int v10;

  v10 = 0;
  GXEnd_SubGetPolygonNum((uint16_t)g_GX_nverts, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x19].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x19].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x19].Shader_8;
  if ( g_MiscVertexShaders[0x19].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x19].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xD, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0xEu, 0);
  SetConditionalShaderConstants(1, 0x13u, 0);
  SetConditionalShaderConstants(2, 0x18u, 0);
  SetConditionalShaderConstants(3, 0x1Du, 0);
  SetConditionalShaderConstants(4, 0x22u, 0);
  gxD3DState3 = g_GXD3DState;
  Shader2 = g_MiscPixelShaders[0x1D].Shader_4;
  if ( g_MiscPixelShaders[0x1D].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0x1D].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  GXExt_GXTex_to_D3DTex(0, 0);
  if ( dword_CC8000 )
  {
    D3D_Update_Vertex_Buffer_Stream(dword_CBDC78, (uint16_t)g_GX_nverts, 0);
    D3DSetStreamSource(dword_CBDC80, (uint16_t)g_GX_nverts, 1);
    UpdateVertexBuffer(dword_CBDC98, (uint16_t)g_GX_nverts, 2u);
    SetIndexBufferData(dword_CC8000, (uint16_t)g_GX_nverts);
    return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(
             g_IDirect3DDevice9,
             v9,
             0,
             0,
             (uint16_t)g_GX_nverts,
             0,
             v10);
  }
  else
  {
    GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
    UploadVertexBufferData((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 1u);
    GXExt_CopyToVertexTextureBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 2u);
    lpVtbl = g_IDirect3DDevice9->lpVtbl;
    if ( g_GX_type == GX_QUADS )
    {
      lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
      return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
    }
    else
    {
      return lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
    }
  }
}

//======================================================================
// D3D_Shader3A
// FO: 0x00545FE0 | RVA: 0x00546BE0 | VA: 0x00946BE0 | address: VERIFIED
// 1.1.0 FO: 0x00547250 | RVA: 0x00547E50 | VA: 0x00947E50 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader3A(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;
  float v11[3];

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x12].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x12].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x12].Shader_8;
  if ( g_MiscVertexShaders[0x12].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x12].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, &g_GXMatColor0_r, 1);
  v11[0] = flt_CC761C[0];
  gxD3DState3 = g_GXD3DState;
  v11[1] = flt_CC7620[0];
  Shader2 = g_MiscPixelShaders[0xE].Shader_4;
  v11[2] = 1.0;
  if ( g_MiscPixelShaders[0xE].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xE].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v11, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, 2);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetDualStreamVertexBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// D3D_Shader3B
// FO: 0x005462B0 | RVA: 0x00546EB0 | VA: 0x00946EB0 | address: VERIFIED
// 1.1.0 FO: 0x00547520 | RVA: 0x00548120 | VA: 0x00948120 | code: same
// called by: nobody found
//======================================================================
HRESULT D3D_Shader3B(int a1)
{
  IDirect3DVertexDeclaration9 *gD3dVtxDeclarations;
  GX_D3DState *gxD3DState;
  GX_D3DState *gxD3DState2;
  IDirect3DVertexShader9 **p_CurVertexShader;
  IDirect3DVertexShader9 *Shader;
  GX_D3DState *gxD3DState3;
  IDirect3DPixelShader9 *Shader2;
  D3DPRIMITIVETYPE v9;
  int v10;
  float v11[3];

  v10 = 0;
  GXEnd_SubGetPolygonNum(a1, g_GX_type, &v9, &v10);
  gD3dVtxDeclarations = g_D3D_VtxDeclarations[g_MiscVertexShaders[0x13].VtxDeclareIdx_4];
  gxD3DState = g_GXD3DState;
  gxD3DState2 = g_GXD3DState;
  if ( gD3dVtxDeclarations != g_GXD3DState->CurVertexDecl_0 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(
      g_IDirect3DDevice9,
      g_D3D_VtxDeclarations[g_MiscVertexShaders[0x13].VtxDeclareIdx_4]);
    gxD3DState = g_GXD3DState;
    gxD3DState2->CurVertexDecl_0 = gD3dVtxDeclarations;
  }
  p_CurVertexShader = &gxD3DState->CurVertexShader_4;
  Shader = g_MiscVertexShaders[0x13].Shader_8;
  if ( g_MiscVertexShaders[0x13].Shader_8 != gxD3DState->CurVertexShader_4 )
  {
    g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, g_MiscVertexShaders[0x13].Shader_8);
    *p_CurVertexShader = Shader;
  }
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0, (const float *)&xmmword_CEDDB0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 4, (const float *)byte_CEDAE0, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 8, (const float *)&unk_CEDB20, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0xC, (const float *)&xmmword_CEDA00, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x10, (const float *)&unk_CEDD60, 4);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x14, &g_GXMatColor0_r, 1);
  g_IDirect3DDevice9->lpVtbl->SetVertexShaderConstantF(g_IDirect3DDevice9, 0x15, &g_GXAmbColor0_r, 1);
  SetConditionalShaderConstants(0, 0x16u, 0);
  SetConditionalShaderConstants(1, 0x1Bu, 0);
  SetConditionalShaderConstants(2, 0x20u, 0);
  SetConditionalShaderConstants(3, 0x25u, 0);
  SetConditionalShaderConstants(4, 0x2Au, 0);
  SetConditionalShaderConstants(5, 0x2Fu, 0);
  SetConditionalShaderConstants(6, 0x34u, 0);
  SetConditionalShaderConstants(7, 0x39u, 0);
  v11[0] = flt_CC761C[0];
  gxD3DState3 = g_GXD3DState;
  v11[1] = flt_CC7620[0];
  Shader2 = g_MiscPixelShaders[0xE].Shader_4;
  v11[2] = 1.0;
  if ( g_MiscPixelShaders[0xE].Shader_4 != g_GXD3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, g_MiscPixelShaders[0xE].Shader_4);
    gxD3DState3->CurPixelShader_8 = Shader2;
  }
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 0, v11, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 1, flt_CEC560, 1);
  g_IDirect3DDevice9->lpVtbl->SetPixelShaderConstantF(g_IDirect3DDevice9, 2, flt_CEC56C, 1);
  GXExt_GXTex_to_D3DTex(0, 0);
  GXExt_GXTex_to_D3DTex(1u, 1);
  GXExt_GXTex_to_D3DTex(2u, 2);
  GXExt_CopyToVertexCoordBuffer(&stru_87D8D0, (uint16_t)g_GX_CurPositionIdx, 0);
  SetDualStreamVertexBuffer((int)&stru_87D8D0, (uint16_t)g_GX_CurTexCoordIdx, 1u, 2u);
  if ( g_GX_type != GX_QUADS )
    return g_IDirect3DDevice9->lpVtbl->DrawPrimitive(g_IDirect3DDevice9, v9, 0, v10);
  g_IDirect3DDevice9->lpVtbl->SetIndices(g_IDirect3DDevice9, g_VertexIndexBuffer);
  return g_IDirect3DDevice9->lpVtbl->DrawIndexedPrimitive(g_IDirect3DDevice9, v9, 0, 0, 4 * v10, 0, 2 * v10);
}

//======================================================================
// GXInitTexObj_0
// FO: 0x00546650 | RVA: 0x00547250 | VA: 0x00947250 | address: VERIFIED
// 1.1.0 FO: 0x005478C0 | RVA: 0x005484C0 | VA: 0x009484C0 | code: changed
// 1.0.6 code: src_106/Hap/gx_shaders.cpp
// called by: ClothTexSetUp, D3D_Shader1B, DrawTpl, EprintfInit, Esp08_Trans, Esp08_TransShimmer, Esp18_Trans, EspCommonTrans (+16 more)
//======================================================================
void GXInitTexObj_0(
        GXTexObj *obj,
        void *image_ptr,
        u16 width,
        u16 height,
        GXTexFmt format,
        GXTexWrapMode wrap_s,
        GXTexWrapMode wrap_t,
        GXBool mipmap)
{
  char *addr;
  char *v9;
  const void *v10;
  uint32_t id2;
  int v12;
  GXTexObj *gXTexObj;
  char *Src2;
  DWORD v15;
  GXTexObj *gXTexObj2;
  uint32_t v17;
  uint32_t v18;
  uint32_t *v19;
  int cleanupTextureObjectRet;
  uint32_t v21;
  GXTexObj *gXTexObj3;
  GXTexObj_D3D *gXTexObjD3d;
  uint32_t v24;
  void *Src;
  int v26;
  const void *v27;
  GXTexObj *gXTexObj4;
  char v29;
  uint32_t v30;
  char v31;
  int v32;
  uint32_t v33;
  uint32_t v34;
  uint8_t v35;

  addr = 0;
  gXTexObj4 = obj;
  v29 = 0xFF;
  if ( image_ptr )
  {
    v27 = 0;
    memmove(&v27, image_ptr, 4u);
    v31 = 0;
    memmove(&v31, (char *)image_ptr + 7, 1u);
    v9 = (char *)image_ptr + 4;
    if ( v31 == (char)0xFF )
    {
      v30 = 0;
      memmove(&v30, v9, 4u);
      v30 &= 0xFFFFFFu;
      if ( g_TextureAllocCount < v30 )
        OSPanic_nullsub(
          "src\\Hap\\XBOX360\\gx.cpp",
          0x29FC,
          "GXInitTexObj ERROR : We're bigger than texture number!!2\n");
      obj->GXTexObj_texObjNum_0 = v30;
      obj->GXTexObj_field_4 = 0x64;
    }
    else
    {
      v26 = 0;
      memmove(&v26, v9, 4u);
      v10 = v27;
      id2 = 0;
      v12 = 0;
      while ( v10 != (const void *)g_image_pack[v12].id_4 )
      {
        if ( v12 == 0x3F )
        {
          OSPanic_nullsub(
            "src\\Hap\\XBOX360\\gx.cpp",
            0x2A19,
            "GXInitTexObj ERROR : Data of the image pack may have not been read id [% p]\n",
            v10);
          v10 = v27;
        }
        if ( ++v12 >= 0x40 )
          goto LABEL_14;
      }
      addr = (char *)g_image_pack[v12].addr_0;
      id2 = g_image_pack[v12].id_4;
LABEL_14:
      if ( addr )
      {
        Src = 0;
        memmove(&Src, &addr[4 * v26 + 8], 4u);
        Src2 = (char *)Src;
        memmove(&v32, Src, 0x10u);
        v15 = v33;
        if ( v33 == 0xFFFFFFFF )
        {
          v17 = 0;
          v18 = 0;
          v30 = 0;
          if ( g_TextureAllocCount )
          {
            v19 = &g_GXTexObjCIs_D3D[0].field_28;
            while ( *(v19 - 9) || *v19 )
            {
              v19 += 0xC;
              ++v18;
              if ( (int)v19 >= (int)&g_GXTexObjs_D3D[0].initTexObj_a8_18 )
                goto LABEL_27;
            }
            v17 = v18;
            v30 = v18;
          }
LABEL_27:
          if ( v35 < 2u )
          {
            g_GX_TexObjDatas[v17].image_ptr_4 = Src2 + 0x10;
          }
          else
          {
            OSPanic_nullsub("src\\Hap\\XBOX360\\gx.cpp", 0x2A64, "The format value of unexpected [% d]\n", v35);
            v17 = v30;
          }
          if ( *(uint32_t *)g_GX_TexObjDatas[v17].image_ptr_4 == 0x54333630 )
          {
            cleanupTextureObjectRet = CleanupTextureObject(v17);
            if ( cleanupTextureObjectRet )
              v32 = cleanupTextureObjectRet;
          }
          else
          {
            GXInitTexObj_CreateD3DTexture(v17, v32, 0);
          }
          v21 = v30;
          gXTexObj3 = gXTexObj4;
          gXTexObj4->GXTexObj_texObjNum_0 = v30;
          gXTexObj3->GXTexObj_field_4 = 0x64;
          gXTexObjD3d = &g_GXTexObjCIs_D3D[v21];
          gXTexObjD3d->image_ptr_0 = Src2 + 0x10;
          gXTexObjD3d->field_4 = v32;
          gXTexObjD3d->width_8 = width;
          gXTexObjD3d->height_A = height;
          gXTexObjD3d->format_C = format;
          gXTexObjD3d->initTexObj_a7_14 = wrap_s;
          gXTexObjD3d->initTexObj_a8_18 = wrap_t;
          gXTexObjD3d->mipmap_1C = mipmap;
          gXTexObjD3d->texObjNum_24 = v21;
          v24 = v34;
          gXTexObjD3d->initTexObj_a6_10 = 8;
          gXTexObjD3d->initTexObj_a10_20 = 0x64;
          gXTexObjD3d->field_28 = v24;
          gXTexObjD3d->texObjType_2C = 0;
          memmove(Src2 + 4, &v30, 4u);
          memmove((char *)image_ptr + 4, &v30, 4u);
          memmove((char *)image_ptr + 7, &v29, 1u);
          if ( g_TextureAllocCount == v18 )
            ++g_TextureAllocCount;
        }
        else
        {
          if ( g_TextureAllocCount < v33 )
          {
            OSPanic_nullsub(
              "src\\Hap\\XBOX360\\gx.cpp",
              0x2A3D,
              "GXInitTexObj ERROR : We're bigger than texture number!\n");
            v15 = v33;
          }
          gXTexObj2 = gXTexObj4;
          gXTexObj4->GXTexObj_texObjNum_0 = v15;
          gXTexObj2->GXTexObj_field_4 = 0x64;
        }
      }
      else
      {
        OSPanic_nullsub(
          "src\\Hap\\XBOX360\\gx.cpp",
          0x2A1F,
          "GXInitTexObj ERROR : image_pack.addr is 0 id == %d\n",
          id2);
        gXTexObj = gXTexObj4;
        gXTexObj4->GXTexObj_texObjNum_0 = 0;
        gXTexObj->GXTexObj_field_4 = 0;
      }
    }
  }
  else
  {
    OSReport("GXInitTexObj : No texture data\n");
    obj->GXTexObj_texObjNum_0 = 0;
    obj->GXTexObj_field_4 = 0;
  }
}

//======================================================================
// GXInitTexObjCI
// FO: 0x00546A60 | RVA: 0x00547660 | VA: 0x00947660 | address: VERIFIED
// 1.1.0 FO: 0x00547CD0 | RVA: 0x005488D0 | VA: 0x009488D0 | code: changed
// 1.0.6 code: src_106/Hap/gx_shaders.cpp
// called by: ClothTexSetUp, DrawTpl, Esp08_Trans, Esp08_TransShimmer, Esp18_Trans, EspCommonTrans, EspCommonTransShimmer, Espgen45_TransSub (+8 more)
//======================================================================
void GXInitTexObjCI(
        GXTexObj *obj,
        void *image_ptr,
        u16 width,
        u16 height,
        GXCITexFmt format,
        GXTexWrapMode wrap_s,
        GXTexWrapMode wrap_t,
        GXBool mipmap,
        u32 tlut_name)
{
  char *v9;
  uint32_t id2;
  char *addr;
  int v12;
  IMAGE_PACK_mb *p_id;
  char *v14;
  DWORD v15;
  GXTexObj *gXTexObj;
  uint32_t v17;
  uint32_t v18;
  uint32_t *v19;
  int cleanupTextureObjectRet;
  uint32_t v21;
  GXTexObj *gXTexObj2;
  GXTexObj_D3D *gXTexObjD3d;
  uint32_t v24;
  void *v25;
  int v26;
  GXTexObj *gXTexObj3;
  void *v28;
  char v29;
  uint32_t v30;
  char v31;
  int v32;
  uint32_t v33;
  uint32_t v34;
  uint8_t v35;

  gXTexObj3 = obj;
  v29 = 0xFF;
  if ( image_ptr )
  {
    v25 = 0;
    memmove(&v25, image_ptr, 4u);
    v31 = 0;
    memmove(&v31, (char *)image_ptr + 7, 1u);
    v9 = (char *)image_ptr + 4;
    if ( v31 == (char)0xFF )
    {
      v30 = 0;
      memmove(&v30, v9, 4u);
      v30 &= 0xFFFFFFu;
      if ( g_TextureAllocCount < v30 )
        OSPanic_nullsub("src\\Hap\\XBOX360\\gx.cpp", 0x2AF6, sLargerThanTextureCount);
      obj->GXTexObj_texObjNum_0 = v30;
      obj->GXTexObj_field_4 = 0x64;
    }
    else
    {
      v26 = 0;
      memmove(&v26, v9, 4u);
      id2 = 0;
      addr = 0;
      v12 = 0;
      p_id = (IMAGE_PACK_mb *)&g_image_pack[0].id_4;
      while ( v25 != p_id->addr_0 )
      {
        if ( p_id == (IMAGE_PACK_mb *)&g_image_pack[0x3F].id_4 )
          return;
        ++p_id;
        ++v12;
        if ( (int)p_id >= (int)GTexCoordArgBytes )
          goto LABEL_13;
      }
      addr = (char *)g_image_pack[v12].addr_0;
      id2 = g_image_pack[v12].id_4;
LABEL_13:
      if ( !addr )
        OSPanic_nullsub(
          "src\\Hap\\XBOX360\\gx.cpp",
          0x2B19,
          "GXInitTexObj ERROR : image_pack.addr is 0 id == %d\n",
          id2);
      v28 = 0;
      memmove(&v28, &addr[4 * v26 + 8], 4u);
      v14 = (char *)v28;
      memmove(&v32, v28, 0x10u);
      v15 = v33;
      if ( v33 == 0xFFFFFFFF )
      {
        v17 = 0;
        v18 = 0;
        v30 = 0;
        if ( g_TextureAllocCount )
        {
          v19 = &g_GXTexObjCIs_D3D[0].field_28;
          while ( v19[-9] || *v19 )
          {
            v19 += 0xC;
            ++v18;
            if ( (int)v19 >= (int)&g_GXTexObjs_D3D[0].initTexObj_a8_18 )
              goto LABEL_26;
          }
          v17 = v18;
          v30 = v18;
        }
LABEL_26:
        if ( v35 < 2u )
        {
          g_GX_TexObjDatas[v17].image_ptr_4 = v14 + 0x10;
        }
        else
        {
          OSPanic_nullsub("src\\Hap\\XBOX360\\gx.cpp", 0x2B53, sUnexpectedFormatValue, v35);
          v17 = v30;
        }
        if ( *(uint32_t *)g_GX_TexObjDatas[v17].image_ptr_4 == 0x54333630 )
        {
          cleanupTextureObjectRet = CleanupTextureObject(v17);
          if ( cleanupTextureObjectRet )
            v32 = cleanupTextureObjectRet;
        }
        else
        {
          GXInitTexObjCI_CreateD3DTexture(v17, v32, 0);
        }
        v21 = v30;
        gXTexObj2 = gXTexObj3;
        gXTexObj3->GXTexObj_texObjNum_0 = v30;
        gXTexObj2->GXTexObj_field_4 = 0x64;
        gXTexObjD3d = &g_GXTexObjCIs_D3D[v21];
        gXTexObjD3d->image_ptr_0 = v14 + 0x10;
        gXTexObjD3d->field_4 = v32;
        gXTexObjD3d->width_8 = width;
        gXTexObjD3d->height_A = height;
        gXTexObjD3d->initTexObj_a6_10 = format;
        gXTexObjD3d->initTexObj_a7_14 = wrap_s;
        gXTexObjD3d->initTexObj_a8_18 = wrap_t;
        gXTexObjD3d->mipmap_1C = mipmap;
        gXTexObjD3d->initTexObj_a10_20 = tlut_name;
        gXTexObjD3d->texObjNum_24 = v21;
        v24 = v34;
        gXTexObjD3d->format_C = 0;
        gXTexObjD3d->field_28 = v24;
        gXTexObjD3d->texObjType_2C = 0;
        memmove(v14 + 4, &v30, 4u);
        memmove((char *)image_ptr + 4, &v30, 4u);
        memmove((char *)image_ptr + 7, &v29, 1u);
        if ( g_TextureAllocCount == v18 )
          ++g_TextureAllocCount;
      }
      else
      {
        if ( g_TextureAllocCount < v33 )
        {
          OSPanic_nullsub("src\\Hap\\XBOX360\\gx.cpp", 0x2B2C, aGxinittexobjci_0);
          v15 = v33;
        }
        gXTexObj = gXTexObj3;
        gXTexObj3->GXTexObj_texObjNum_0 = v15;
        gXTexObj->GXTexObj_field_4 = 0x64;
      }
    }
  }
  else
  {
    OSReport("GXInitTexObjCI : ??????????\n");
    obj->GXTexObj_texObjNum_0 = 0;
    obj->GXTexObj_field_4 = 0;
  }
}

//======================================================================
// wrap_GX_SetTevKColorConstants_547A50
// FO: 0x00546E50 | RVA: 0x00547A50 | VA: 0x00947A50 | address: VERIFIED
// 1.1.0 FO: 0x005480C0 | RVA: 0x00548CC0 | VA: 0x00948CC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *wrap_GX_SetTevKColorConstants_547A50(int a1)
{
  return GX_SetTevKColorConstants(g_GX_TevKColorSels[a1], g_GX_TevKAlphaSels[a1], &flt_CC7E08[4 * a1]);
}

//======================================================================
// GX_Set_Tev_Color_Constants
// FO: 0x00546E90 | RVA: 0x00547A90 | VA: 0x00947A90 | address: VERIFIED
// 1.1.0 FO: 0x00548100 | RVA: 0x00548D00 | VA: 0x00948D00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: GXSetTevKColor_Impl
//======================================================================
float *GX_Set_Tev_Color_Constants(float *a1)
{
  float *result;
  float *v2;
  int v3;
  int gGxTevKAlphaSels;
  float *v5;
  int v6;
  int gGxTevKAlphaSels2;
  float *v8;
  int v9;
  int gGxTevKAlphaSels3;
  float *v11;
  int v12;
  int gGxTevKAlphaSels4;

  result = a1;
  switch ( (uint32_t)a1 )
  {
    case 0:
      v2 = flt_CC7E08;
      v3 = 0;
      do
      {
        result = (float *)g_GX_TevKColorSels[v3];
        if ( result == (float *)0x10
          || result == (float *)0x14
          || result == (float *)0x18
          || result == (float *)0x1C
          || result == (float *)0xC
          || (gGxTevKAlphaSels = g_GX_TevKAlphaSels[v3], gGxTevKAlphaSels == 0x10)
          || gGxTevKAlphaSels == 0x14
          || gGxTevKAlphaSels == 0x18
          || gGxTevKAlphaSels == 0x1C )
        {
          result = GX_SetTevKColorConstants((int)result, g_GX_TevKAlphaSels[v3], v2);
        }
        v2 += 4;
        ++v3;
      }
      while ( (int)v2 < (int)&g_GXCopyTexObj_D3D );
      break;
    case 1:
      v5 = flt_CC7E08;
      v6 = 0;
      do
      {
        result = (float *)g_GX_TevKColorSels[v6];
        if ( result == (float *)0x11
          || result == (float *)0x15
          || result == (float *)0x19
          || result == (float *)0x1D
          || result == (float *)0xD
          || (gGxTevKAlphaSels2 = g_GX_TevKAlphaSels[v6], gGxTevKAlphaSels2 == 0x11)
          || gGxTevKAlphaSels2 == 0x15
          || gGxTevKAlphaSels2 == 0x19
          || gGxTevKAlphaSels2 == 0x1D )
        {
          result = GX_SetTevKColorConstants((int)result, g_GX_TevKAlphaSels[v6], v5);
        }
        v5 += 4;
        ++v6;
      }
      while ( (int)v5 < (int)&g_GXCopyTexObj_D3D );
      break;
    case 2:
      v8 = flt_CC7E08;
      v9 = 0;
      do
      {
        result = (float *)g_GX_TevKColorSels[v9];
        if ( result == (float *)0x12
          || result == (float *)0x16
          || result == (float *)0x1A
          || result == (float *)0x1E
          || result == (float *)0xE
          || (gGxTevKAlphaSels3 = g_GX_TevKAlphaSels[v9], gGxTevKAlphaSels3 == 0x12)
          || gGxTevKAlphaSels3 == 0x16
          || gGxTevKAlphaSels3 == 0x1A
          || gGxTevKAlphaSels3 == 0x1E )
        {
          result = GX_SetTevKColorConstants((int)result, g_GX_TevKAlphaSels[v9], v8);
        }
        v8 += 4;
        ++v9;
      }
      while ( (int)v8 < (int)&g_GXCopyTexObj_D3D );
      break;
    case 3:
      v11 = flt_CC7E08;
      v12 = 0;
      do
      {
        result = (float *)g_GX_TevKColorSels[v12];
        if ( result == (float *)0x13
          || result == (float *)0x17
          || result == (float *)0x1B
          || result == (float *)0x1F
          || result == (float *)0xF
          || (gGxTevKAlphaSels4 = g_GX_TevKAlphaSels[v12], gGxTevKAlphaSels4 == 0x13)
          || gGxTevKAlphaSels4 == 0x17
          || gGxTevKAlphaSels4 == 0x1B
          || gGxTevKAlphaSels4 == 0x1F )
        {
          result = GX_SetTevKColorConstants((int)result, g_GX_TevKAlphaSels[v12], v11);
        }
        v11 += 4;
        ++v12;
      }
      while ( (int)v11 < (int)&g_GXCopyTexObj_D3D );
      break;
    default:
      return result;
  }
  return result;
}

