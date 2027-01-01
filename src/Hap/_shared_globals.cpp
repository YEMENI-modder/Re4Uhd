// Globals used by several files in this folder.
// The numbers in names such as flt_7F3334 come from another build:
// they are NOT addresses in bio4_Original.exe.
#include "bio4.h"

GX_D3DMiscVertexShader g_MiscVertexShaders[35] =
{
  { &g_MiscVertexShaderData_0, 0u, NULL },
  { &g_MiscVertexShaderData_1, 3u, NULL },
  { &g_MiscVertexShaderData_2, 0u, NULL },
  { &g_MiscVertexShaderData_3, 3u, NULL },
  { &g_MiscVertexShaderData_4, 4u, NULL },
  { &g_MiscVertexShaderData_5, 3u, NULL },
  { &g_MiscVertexShaderData_6, 4u, NULL },
  { &g_MiscVertexShaderData_7, 6u, NULL },
  { &g_MiscVertexShaderData_8, 7u, NULL },
  { &g_MiscVertexShaderData_9, 3u, NULL },
  { &g_MiscVertexShaderData_A, 4u, NULL },
  { &g_MiscVertexShaderData_B, 3u, NULL },
  { &g_MiscVertexShaderData_C, 0u, NULL },
  { &g_MiscVertexShaderData_D, 0u, NULL },
  { &g_MiscVertexShaderData_E, 0u, NULL },
  { &g_MiscVertexShaderData_F, 5u, NULL },
  { &g_MiscVertexShaderData_10, 0u, NULL },
  { &g_MiscVertexShaderData_11, 0u, NULL },
  { &g_MiscVertexShaderData_12, 6u, NULL },
  { &g_MiscVertexShaderData_13, 7u, NULL },
  { &g_MiscVertexShaderData_14, 3u, NULL },
  { &g_MiscVertexShaderData_15, 4u, NULL },
  { &g_MiscVertexShaderData_16, 3u, NULL },
  { &g_MiscVertexShaderData_17, 4u, NULL },
  { &g_MiscVertexShaderData_18, 4u, NULL },
  { &g_MiscVertexShaderData_19, 4u, NULL },
  { &g_MiscVertexShaderData_1A, 4u, NULL },
  { &g_MiscVertexShaderData_1B, 4u, NULL },
  { &g_MiscVertexShaderData_1C, 4u, NULL },
  { &g_MiscVertexShaderData_1D, 8u, NULL },
  { &g_MiscVertexShaderData_1E, 9u, NULL },
  { &g_MiscVertexShaderData_1F, 5u, NULL },
  { &g_MiscVertexShaderData_20, 0u, NULL },
  { &g_MiscVertexShaderData_21, 8u, NULL },
  { &g_MiscVertexShaderData_22, 3u, NULL }
};
GX_D3DMiscPixelShader g_MiscPixelShaders[58] =
{
  { &unk_7354D0, NULL },
  { &unk_7355A8, NULL },
  { &unk_7337A0, NULL },
  { &unk_733898, NULL },
  { &unk_7353B0, NULL },
  { &unk_7339F0, NULL },
  { &unk_733B20, NULL },
  { &unk_733D30, NULL },
  { &unk_733F60, NULL },
  { &unk_734170, NULL },
  { &unk_7343A0, NULL },
  { &unk_7345C0, NULL },
  { &unk_734900, NULL },
  { &unk_734C40, NULL },
  { &unk_734ED8, NULL },
  { &unk_7351E8, NULL },
  { &unk_735628, NULL },
  { &unk_735770, NULL },
  { &unk_735898, NULL },
  { &unk_735978, NULL },
  { &unk_735A98, NULL },
  { &unk_735B70, NULL },
  { &unk_735C58, NULL },
  { &unk_735DB0, NULL },
  { &unk_735EA8, NULL },
  { &unk_735F88, NULL },
  { &unk_7360E0, NULL },
  { &unk_7362A0, NULL },
  { &unk_736468, NULL },
  { &unk_7369E0, NULL },
  { &unk_736AF0, NULL },
  { &unk_737070, NULL },
  { &unk_737500, NULL },
  { &unk_7378B0, NULL },
  { &unk_737C98, NULL },
  { &unk_738290, NULL },
  { &unk_738798, NULL },
  { &unk_738A30, NULL },
  { &unk_738D28, NULL },
  { &unk_738F00, NULL },
  { &unk_738E08, NULL },
  { &unk_738FD8, NULL },
  { &unk_7390E0, NULL },
  { &unk_739210, NULL },
  { &unk_739298, NULL },
  { &unk_739358, NULL },
  { &unk_739608, NULL },
  { &unk_739808, NULL },
  { &unk_7398F8, NULL },
  { &unk_78D900, NULL },
  { &unk_78DBA8, NULL },
  { &unk_78DDD8, NULL },
  { &unk_78E008, NULL },
  { &unk_78E150, NULL },
  { &unk_78E298, NULL },
  { &unk_78E448, NULL },
  { &unk_78E590, NULL },
  { &unk_78E6E0, NULL }
};
int dword_82BFEC = -1; // weak | EXE VA 0x00C28784 (1.1.0: 0x00C2BFEC) VERIFIED
float flt_82C1BC = -1.0; // weak | EXE VA 0x00C28954 (1.1.0: 0x00C2C1BC) VERIFIED
float flt_82C1C0 = -1.0; // weak | EXE VA 0x00C28958 (1.1.0: 0x00C2C1C0) VERIFIED
float flt_82C1C4 = -1.0; // weak | EXE VA 0x00C2895C (1.1.0: 0x00C2C1C4) VERIFIED
float flt_82C1C8 = -1.0; // weak | EXE VA 0x00C28960 (1.1.0: 0x00C2C1C8) VERIFIED
int dword_82CF8C = 1; // weak | EXE VA 0x00C2971C (1.1.0: 0x00C2CF8C) VERIFIED
char byte_866C30; // weak | EXE VA 0x00C633B0 (1.1.0: 0x00C66C30) VERIFIED
char byte_866C38[156]; // weak | EXE VA 0x00C633B8 (1.1.0: 0x00C66C38) VERIFIED
char bSteam; // weak | EXE VA 0x00C63490 (1.1.0: 0x00C66D10) VERIFIED
float g_GXMatColor0_r; // weak | EXE VA 0x00C79F44 (1.1.0: 0x00C7D7C4) VERIFIED
float g_GXMatColor0_g; // weak | EXE VA 0x00C79F48 (1.1.0: 0x00C7D7C8) VERIFIED
float g_GXMatColor0_b; // weak | EXE VA 0x00C79F4C (1.1.0: 0x00C7D7CC) VERIFIED
float g_GXAmbColor0_r; // weak | EXE VA 0x00C79F54 (1.1.0: 0x00C7D7D4) VERIFIED
int dword_87D818[]; // weak | EXE VA 0x00C79F98 (1.1.0: 0x00C7D818) VERIFIED
int g_GX_TevKColorSels[16]; // EXE VA 0x00C7A010 (1.1.0: 0x00C7D890) LIKELY
Vec stru_87D8D0; // idb | EXE VA 0x00C7A050 (1.1.0: 0x00C7D8D0) VERIFIED
int dwGxBackColor[]; // weak | EXE VA 0x00C7A084 (1.1.0: 0x00C7D904) VERIFIED
__int16 g_GX_nverts; // weak | EXE VA 0x010BA00C (1.1.0: 0x010BD88C) VERIFIED
__int16 g_GX_CurPositionIdx; // weak | EXE VA 0x010BA00E (1.1.0: 0x010BD88E) VERIFIED
__int16 g_GX_CurColorIdx; // weak | EXE VA 0x010BA010 (1.1.0: 0x010BD890) VERIFIED
__int16 g_GX_CurTexCoordIdx; // weak | EXE VA 0x010BA014 (1.1.0: 0x010BD894) VERIFIED
GXPrimitive g_GX_type; // EXE VA 0x010BA018 (1.1.0: 0x010BD898) VERIFIED
IMAGE_PACK_mb g_image_pack[64]; // EXE VA 0x010BA0B4 (1.1.0: 0x010BD934) WEAK
char GTexCoordArgBytes[]; // weak | EXE VA 0x010BA3B4 (1.1.0: 0x010BDC34) VERIFIED
void *dword_CBDC78; // idb | EXE VA 0x010BA3F8 (1.1.0: 0x010BDC78) VERIFIED
void *dword_CBDC80; // idb | EXE VA 0x010BA400 (1.1.0: 0x010BDC80) VERIFIED
void *dword_CBDC98; // idb | EXE VA 0x010BA418 (1.1.0: 0x010BDC98) VERIFIED
GX_TexObjData g_GX_TexObjDatas[3000]; // EXE VA 0x010BA4C4 (1.1.0: 0x010BDD44) LIKELY
IDirect3DVertexDeclaration9 *g_D3D_VtxDeclarations[10]; // EXE VA 0x010C38E8 (1.1.0: 0x010C7168) VERIFIED
IDirect3DTexture9 *g_GX_TexObjDatas3; // EXE VA 0x010C39E4 (1.1.0: 0x010C7264) LIKELY
int dword_CC7500; // weak | EXE VA 0x010C3C80 (1.1.0: 0x010C7500) VERIFIED
IDirect3DIndexBuffer9 *g_VertexIndexBuffer; // EXE VA 0x010C3D88 (1.1.0: 0x010C7608) VERIFIED
float flt_CC7610[]; // weak | EXE VA 0x010C3D90 (1.1.0: 0x010C7610) VERIFIED
float flt_CC7614[]; // weak | EXE VA 0x010C3D94 (1.1.0: 0x010C7614) VERIFIED
float flt_CC761C[]; // weak | EXE VA 0x010C3D9C (1.1.0: 0x010C761C) VERIFIED
float flt_CC7620[]; // weak | EXE VA 0x010C3DA0 (1.1.0: 0x010C7620) VERIFIED
float g_GXSetFog_colorr; // weak | EXE VA 0x010C3EFC (1.1.0: 0x010C777C) VERIFIED
float g_GXSetFog_typeRelated; // weak | EXE VA 0x010C3F08 (1.1.0: 0x010C7788) VERIFIED
float flt_CC7E08[64]; // weak | EXE VA 0x010C4588 (1.1.0: 0x010C7E08) VERIFIED
GXTexObj_D3D g_GXCopyTexObj_D3D; // EXE VA 0x010C4688 (1.1.0: 0x010C7F08) VERIFIED
float g_GXSetFog_startz; // weak | EXE VA 0x010C46B8 (1.1.0: 0x010C7F38) VERIFIED
int g_GX_TevKColors[]; // weak | EXE VA 0x010C4704 (1.1.0: 0x010C7F84) VERIFIED
float flt_CC7F94[]; // weak | EXE VA 0x010C4714 (1.1.0: 0x010C7F94) VERIFIED
int g_GX_TevKAlphaSels[16]; // weak | EXE VA 0x010C4718 (1.1.0: 0x010C7F98) VERIFIED
void *dword_CC8000; // idb | EXE VA 0x010C4780 (1.1.0: 0x010C8000) VERIFIED
GXTexObj_D3D g_GXTexObjCIs_D3D[3000]; // EXE VA 0x010C4788 (1.1.0: 0x010C8008) LIKELY
GXTexObj_D3D g_GXTexObjs_D3D[100]; // EXE VA 0x010E7A18 (1.1.0: 0x010EB298) WEAK
float flt_CEC560[]; // weak | EXE VA 0x010E8CE0 (1.1.0: 0x010EC560) VERIFIED
float flt_CEC56C[]; // weak | EXE VA 0x010E8CEC (1.1.0: 0x010EC56C) VERIFIED
int dword_CECB18; // weak | EXE VA 0x010E9298 (1.1.0: 0x010ECB18) VERIFIED
int dword_CECB1C; // weak | EXE VA 0x010E929C (1.1.0: 0x010ECB1C) VERIFIED
int dword_CECB20; // weak | EXE VA 0x010E92A0 (1.1.0: 0x010ECB20) VERIFIED
GX_D3DState *g_GXD3DState; // EXE VA 0x010E92AC (1.1.0: 0x010ECB2C) VERIFIED
char g_GX_NumTexGens; // weak | EXE VA 0x010E92C1 (1.1.0: 0x010ECB41) VERIFIED
IDirect3DIndexBuffer9 *dword_CECB6C; // EXE VA 0x010E92EC (1.1.0: 0x010ECB6C) VERIFIED
int dword_CECB70; // weak | EXE VA 0x010E92F0 (1.1.0: 0x010ECB70) VERIFIED
int g_TextureAllocCount; // weak | EXE VA 0x010E9304 (1.1.0: 0x010ECB84) VERIFIED
int dword_CED65C; // weak | EXE VA 0x010E9DDC (1.1.0: 0x010ED65C) VERIFIED
IDirect3DTexture9 *dword_CED698[]; // EXE VA 0x010E9E18 (1.1.0: 0x010ED698) VERIFIED
int dword_CED714; // weak | EXE VA 0x010E9E94 (1.1.0: 0x010ED714) VERIFIED
__int128 xmmword_CEDA00; // weak | EXE VA 0x010EA180 (1.1.0: 0x010EDA00) VERIFIED
IDirect3DTexture9 *dword_CEDA44[];
__int128 xmmword_CEDAA0; // weak | EXE VA 0x010EA220 (1.1.0: 0x010EDAA0) VERIFIED
char byte_CEDAE0[64]; // weak | EXE VA 0x010EA260 (1.1.0: 0x010EDAE0) VERIFIED
_UNKNOWN unk_CEDB20; // weak | EXE VA 0x010EA2A0 (1.1.0: 0x010EDB20) VERIFIED
_UNKNOWN unk_CEDD60; // weak | EXE VA 0x010EA4E0 (1.1.0: 0x010EDD60) VERIFIED
__int128 xmmword_CEDDB0; // weak | EXE VA 0x010EA530 (1.1.0: 0x010EDDB0) VERIFIED
OSHEAP_ENTRY *HeapArray; // EXE VA 0x01243C4C (1.1.0: 0x012474CC) LIKELY
int NumHeaps; // weak | EXE VA 0x0126AD50 (1.1.0: 0x0126E5D0) VERIFIED
int g_OsMemLow; // weak | EXE VA 0x0126AD78 (1.1.0: 0x0126E5F8) VERIFIED
int g_OsMemHi; // weak | EXE VA 0x0126AD7C (1.1.0: 0x0126E5FC) VERIFIED
OSCurrentThr OSCurrentThread; // EXE VA 0x0126AD88 (1.1.0: 0x0126E608) VERIFIED
HANDLE hMutex; // idb | EXE VA 0x0126ADD8 (1.1.0: 0x0126E658) LIKELY
float g_rateHeight_cur; // weak | EXE VA 0x01273520 (1.1.0: 0x01276DA0) VERIFIED
float g_InternalHeightScaleFull; // weak | EXE VA 0x01273524 (1.1.0: 0x01276DA4) VERIFIED
float g_InternalWidthScale; // weak | EXE VA 0x01273528 (1.1.0: 0x01276DA8) VERIFIED
float g_ViewportHeightScale; // weak | EXE VA 0x0127352C (1.1.0: 0x01276DAC) VERIFIED
float g_rateHeight_backup; // weak | EXE VA 0x01273534 (1.1.0: 0x01276DB4) VERIFIED
float flt_E76DC0; // weak | EXE VA 0x01273540 (1.1.0: 0x01276DC0) VERIFIED
float flt_E7C190; // weak | EXE VA 0x01278910 (1.1.0: 0x0127C190) VERIFIED
float flt_E7C1A0; // weak | EXE VA 0x01278920 (1.1.0: 0x0127C1A0) VERIFIED
