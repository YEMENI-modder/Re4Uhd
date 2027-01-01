// game/shadow.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 35 | FO 0x002C6200 .. 0x006FD770

#include "bio4.h"

// ---- Globals used only by this file ----
const GXColor col255_944 = { 255u, 255u, 255u, 255u }; // idb | EXE VA 0x00B1FDE4 (1.1.0: 0x00B2194C) LIKELY
const GXColor col0_943 = { 0u, 0u, 0u, 0u }; // idb | EXE VA 0x00B1FDE8 (1.1.0: 0x00B21950) LIKELY
uint32_t col_tbl_942[4] = { 255u, 65280u, 16711680u, 4278190080u }; // EXE VA 0x00B1FDEC (1.1.0: 0x00B21954) VERIFIED
int g_Shd_render_size = 256; // weak | EXE VA 0x00C11094 (1.1.0: 0x00C14874) VERIFIED
int g_Shd_tex_size = 128; // weak | EXE VA 0x00C11098 (1.1.0: 0x00C14878) VERIFIED
float shadow_add_dir_x_default = 0.1; // weak | EXE VA 0x00C110A0 (1.1.0: 0x00C14880) VERIFIED
float flt_814890 = 1.5707964; // weak | EXE VA 0x00C110B0 (1.1.0: 0x00C14890) VERIFIED
float shadow_cammove_size = 1.0; // weak | EXE VA 0x00C110CC (1.1.0: 0x00C148AC) VERIFIED
int fd_918 = 2; // idb | EXE VA 0x00C110DC (1.1.0: 0x00C148BC) VERIFIED
float fc_917 = 1.0; // weak | EXE VA 0x00C110E0 (1.1.0: 0x00C148C0) VERIFIED
float fa_915 = 1.0; // weak | EXE VA 0x00C110E4 (1.1.0: 0x00C148C4) VERIFIED
float fb_916 = 2.0; // weak | EXE VA 0x00C110E8 (1.1.0: 0x00C148C8) VERIFIED
char use_shd_cammove_948 = '\x01'; // weak | EXE VA 0x00C110EC (1.1.0: 0x00C148CC) VERIFIED
char s_c_p_923 = '\x80'; // weak | EXE VA 0x00C110ED (1.1.0: 0x00C148CD) VERIFIED
GXLightObj *light_obj; // EXE VA 0x00C693A4 (1.1.0: 0x00C6CC34) LIKELY
int g_Shd_num; // weak | EXE VA 0x00C693A8 (1.1.0: 0x00C6CC38) VERIFIED
int g_objTbl; // weak | EXE VA 0x00C693AC (1.1.0: 0x00C6CC3C) VERIFIED
int g_objNum; // weak | EXE VA 0x00C693B0 (1.1.0: 0x00C6CC40) VERIFIED
SHADOW_MNG *ShadowMngWork; // EXE VA 0x00C693B4 (1.1.0: 0x00C6CC44) LIKELY
SHADOW_MNG **pSelfShadowMng; // EXE VA 0x00C693B8 (1.1.0: 0x00C6CC48) LIKELY
int SHADOW_NUM_MAX; // weak | EXE VA 0x00C693C0 (1.1.0: 0x00C6CC50) VERIFIED
float flt_86CC58; // weak | EXE VA 0x00C693C8 (1.1.0: 0x00C6CC58) VERIFIED
float shadow_add_dir_x; // weak | EXE VA 0x00C693CC (1.1.0: 0x00C6CC5C) VERIFIED
int shd_tex_no_922; // weak | EXE VA 0x00C693D8 (1.1.0: 0x00C6CC68) VERIFIED

//======================================================================
// SetShadowCamMoveSize
// FO: 0x002C6200 | RVA: 0x002C6E00 | VA: 0x006C6E00 | address: VERIFIED
// 1.1.0 FO: 0x002C68B0 | RVA: 0x002C74B0 | VA: 0x006C74B0 | code: same
// called by: Evt_R215S00_Func, Evt_R215S00_Func_R240, Evt_R215S01_Func, Evt_R215S01_Func_R240, Evt_R228S00_Func, Evt_R228S00_Func_R244, Evt_R228S01_Func, Evt_R228S01_Func_R244 (+5 more)
//======================================================================
void __cdecl SetShadowCamMoveSize(float a1)
{
  shadow_cammove_size = a1;
}
// 8148AC: using guessed type float shadow_cammove_size;

//======================================================================
// ResetShadowCamMoveSize
// FO: 0x002C6220 | RVA: 0x002C6E20 | VA: 0x006C6E20 | address: VERIFIED
// 1.1.0 FO: 0x002C68D0 | RVA: 0x002C74D0 | VA: 0x006C74D0 | code: same
// called by: Evt_R215S00_Func, Evt_R215S00_Func_R240, Evt_R215S01_Func, Evt_R215S01_Func_R240, Evt_R228S00_Func, Evt_R228S00_Func_R244, Evt_R228S01_Func, Evt_R228S01_Func_R244 (+3 more)
//======================================================================
void ResetShadowCamMoveSize()
{
  shadow_cammove_size = 1.0;
}
// 8148AC: using guessed type float shadow_cammove_size;

//======================================================================
// SetShadowParallelDirX
// FO: 0x002C6230 | RVA: 0x002C6E30 | VA: 0x006C6E30 | address: VERIFIED
// 1.1.0 FO: 0x002C68E0 | RVA: 0x002C74E0 | VA: 0x006C74E0 | code: same
// called by: R30bCrane
//======================================================================
void __cdecl SetShadowParallelDirX(float a1)
{
  shadow_add_dir_x = a1;
}
// 86CC5C: using guessed type float shadow_add_dir_x;

//======================================================================
// ReetShadowParallelDirX
// FO: 0x002C6250 | RVA: 0x002C6E50 | VA: 0x006C6E50 | address: VERIFIED
// 1.1.0 FO: 0x002C6900 | RVA: 0x002C7500 | VA: 0x006C7500 | code: same
// called by: R30bCrane
//======================================================================
void ReetShadowParallelDirX()
{
  shadow_add_dir_x = shadow_add_dir_x_default;
}
// 814880: using guessed type float shadow_add_dir_x_default;
// 86CC5C: using guessed type float shadow_add_dir_x;

//======================================================================
// GetSelfShadowMng
// FO: 0x002C6260 | RVA: 0x002C6E60 | VA: 0x006C6E60 | address: VERIFIED
// 1.1.0 FO: 0x002C6910 | RVA: 0x002C7510 | VA: 0x006C7510 | code: same
// called by: shaderSetup
//======================================================================
SHADOW_MNG *__cdecl GetSelfShadowMng(int no)
{
  return pSelfShadowMng[no];
}

//======================================================================
// ShdGetObjPtr
// FO: 0x002C6280 | RVA: 0x002C6E80 | VA: 0x006C6E80 | address: VERIFIED
// 1.1.0 FO: 0x002C6930 | RVA: 0x002C7530 | VA: 0x006C7530 | code: same
// called by: sceAtCheck_main, sceAtFunc_shd_disp, sceAtFunc_shd_disp_reverse
//======================================================================
int __cdecl ShdGetObjPtr(int a1)
{
  return *(_DWORD *)(g_objTbl + 4 * a1);
}
// 86CC3C: using guessed type int g_objTbl;

//======================================================================
// ShadowInit
// FO: 0x002C62A0 | RVA: 0x002C6EA0 | VA: 0x006C6EA0 | address: VERIFIED
// 1.1.0 FO: 0x002C6950 | RVA: 0x002C7550 | VA: 0x006C7550 | code: same
// called by: systemRestartInit
//======================================================================
int ShadowInit()
{
  g_Shd_num = 0;
  g_SelfShdNum = 0;
  return 0;
}
// 86CC38: using guessed type int g_Shd_num;
// 86CC54: using guessed type int g_SelfShdNum;

//======================================================================
// ShadowRoomInit
// FO: 0x002C62B0 | RVA: 0x002C6EB0 | VA: 0x006C6EB0 | address: VERIFIED
// 1.1.0 FO: 0x002C6960 | RVA: 0x002C7560 | VA: 0x006C7560 | code: same
// called by: gameRoomInit
//======================================================================
void ShadowRoomInit()
{
  unsigned int v0; // esi
  GXLightObj *v1; // eax
  SHADOW_MNG *v2; // edi

  v0 = 0;
  SHADOW_NUM_MAX = 0x18;
  pSelfShadowMng = (SHADOW_MNG **)mem_calloc(0x60u, 0, 0, 1, 0xDu);
  ShadowMngWork = (SHADOW_MNG *)mem_calloc(0xD4 * SHADOW_NUM_MAX, 0, 0, 1, 0xDu);
  v1 = (GXLightObj *)mem_calloc(SHADOW_NUM_MAX << 6, 0, 0, 1, 0xDu);
  v2 = ShadowMngWork;
  light_obj = v1;
  g_Shd_num = 0;
  g_SelfShdNum = 0;
  if ( SHADOW_NUM_MAX )
  {
    do
    {
      bzero(v2, 0xD4u);
      ++v0;
      ++v2;
    }
    while ( v0 < SHADOW_NUM_MAX );
  }
  shadow_cammove_size = 1.0;
  shadow_add_dir_x = shadow_add_dir_x_default;
}
// 814880: using guessed type float shadow_add_dir_x_default;
// 8148AC: using guessed type float shadow_cammove_size;
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;
// 86CC54: using guessed type int g_SelfShdNum;
// 86CC5C: using guessed type float shadow_add_dir_x;

//======================================================================
// ShadowMngReAlloc
// FO: 0x002C6380 | RVA: 0x002C6F80 | VA: 0x006C6F80 | address: VERIFIED
// 1.1.0 FO: 0x002C6A30 | RVA: 0x002C7630 | VA: 0x006C7630 | code: same
// called by: R20eInit, R316Init, R317Init, R320Init, R341Init, R343Init, R348Init, R516Init (+1 more)
//======================================================================
void __cdecl ShadowMngReAlloc(int a1)
{
  GXLightObj *v1; // eax
  SHADOW_MNG *v2; // edi
  unsigned int v3; // esi

  SHADOW_NUM_MAX = a1;
  if ( pSelfShadowMng )
    Mem_free(pSelfShadowMng);
  if ( ShadowMngWork )
    Mem_free(ShadowMngWork);
  if ( light_obj )
    Mem_free(light_obj);
  pSelfShadowMng = (SHADOW_MNG **)mem_calloc(4 * SHADOW_NUM_MAX, 0, 0, 1, 0xDu);
  ShadowMngWork = (SHADOW_MNG *)mem_calloc(0xD4 * SHADOW_NUM_MAX, 0, 0, 1, 0xDu);
  v1 = (GXLightObj *)mem_calloc(SHADOW_NUM_MAX << 6, 0, 0, 1, 0xDu);
  v2 = ShadowMngWork;
  v3 = 0;
  for ( light_obj = v1; v3 < SHADOW_NUM_MAX; ++v2 )
  {
    bzero(v2, 0xD4u);
    ++v3;
  }
}
// 86CC50: using guessed type int SHADOW_NUM_MAX;

//======================================================================
// ShadowMemClear
// FO: 0x002C6490 | RVA: 0x002C7090 | VA: 0x006C7090 | address: VERIFIED
// 1.1.0 FO: 0x002C6B40 | RVA: 0x002C7740 | VA: 0x006C7740 | code: same
// called by: Event::ExeEndEvt, SceEventEnd
//======================================================================
void ShadowMemClear()
{
  unsigned int v0; // edi
  SHADOW_MNG *p_next_D0; // esi

  v0 = 0;
  g_Shd_num = 0;
  g_SelfShdNum = 0;
  if ( SHADOW_NUM_MAX )
  {
    p_next_D0 = (SHADOW_MNG *)&ShadowMngWork->next_D0;
    do
    {
      if ( p_next_D0->light_ptr_0 )
        Mem_free(p_next_D0->light_ptr_0);
      bzero(p_next_D0[-1u].aliveModels_4, 0xD4u);
      ++v0;
      ++p_next_D0;
    }
    while ( v0 < SHADOW_NUM_MAX );
  }
}
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;
// 86CC54: using guessed type int g_SelfShdNum;

//======================================================================
// getShadowMng
// FO: 0x002C6510 | RVA: 0x002C7110 | VA: 0x006C7110 | address: VERIFIED
// 1.1.0 FO: 0x002C6BC0 | RVA: 0x002C77C0 | VA: 0x006C77C0 | code: same
// called by: FixShadowLightSet, GetCastShadowMngPtr
//======================================================================
SHADOW_MNG *__cdecl getShadowMng()
{
  int v0; // ecx
  SHADOW_MNG *result; // eax

  v0 = g_Shd_num;
  if ( g_Shd_num == SHADOW_NUM_MAX )
    return 0;
  result = &ShadowMngWork[g_Shd_num];
  result->shdMgr_num_26 = g_Shd_num;
  result->numAliveModels_25 = 0;
  g_Shd_num = v0 + 1;
  return result;
}
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;

//======================================================================
// make_comn_fit_light
// FO: 0x002C6550 | RVA: 0x002C7150 | VA: 0x006C7150 | address: VERIFIED
// 1.1.0 FO: 0x002C6C00 | RVA: 0x002C7800 | VA: 0x006C7800 | code: same
// called by: Fit_ParallelShadowModelAddOt
//======================================================================
void __usercall make_comn_fit_light(SHADOW_MNG *shadowMng@<ecx>, cModel *pModel@<edx>)
{
  cLight *light_ptr_0; // ecx
  char PartsNo_52; // al
  float y; // eax
  float z; // ecx
  double v7; // st7
  double v8; // st7
  double v9; // st7
  float v10; // [esp+24h] [ebp-58h]
  float v11; // [esp+24h] [ebp-58h]
  float v12; // [esp+24h] [ebp-58h]
  cLight *v13; // [esp+28h] [ebp-54h]
  float v14; // [esp+28h] [ebp-54h]
  cParts *PartsPtr; // [esp+2Ch] [ebp-50h]
  float v16; // [esp+2Ch] [ebp-50h]
  float scale; // [esp+2Ch] [ebp-50h]
  Vec a; // [esp+30h] [ebp-4Ch] BYREF
  Vec b; // [esp+3Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+48h] [ebp-34h] BYREF
  cModel *pModela; // [esp+84h] [ebp+8h]

  light_ptr_0 = shadowMng->light_ptr_0;
  v13 = light_ptr_0;
  if ( (light_ptr_0->MoveFree_78.Lit01.Col.r & 2) != 0 )
    cLight::getPos2(light_ptr_0, &light_ptr_0->MoveFree_78.Lit04.Lit_pos, &shadowMng->SHADOW_MNG_field_88);
  else
    shadowMng->SHADOW_MNG_field_88 = light_ptr_0->World_144;
  shadowMng->SHADOW_MNG_field_94 = pModela->pos_94;
  PartsNo_52 = pModela->LightInfo_164.PartsNo_52;
  if ( PartsNo_52 <= 0 )
  {
    PSMTXMultVecSR(pModela->mat_C, &pModela->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &pModela->pos_94, &a);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pModela, PartsNo_52 - 1);
    PSMTXMultVecSR(PartsPtr->mat_C, &pModela->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &PartsPtr->world_70, &a);
  }
  y = a.y;
  z = a.z;
  shadowMng->SHADOW_MNG_field_94.x = a.x;
  shadowMng->SHADOW_MNG_field_94.y = y;
  shadowMng->SHADOW_MNG_field_94.z = z;
  PSVECSubtract(&shadowMng->SHADOW_MNG_field_94, &shadowMng->SHADOW_MNG_field_88, &shadowMng->shadow_add_dir_A0);
  v10 = PSVECMag(&shadowMng->shadow_add_dir_A0);
  if ( 0.0 == shadowMng->shadow_add_dir_A0.x
    && 0.0 == shadowMng->shadow_add_dir_A0.y
    && 0.0 == shadowMng->shadow_add_dir_A0.z )
  {
    shadowMng->shadow_add_dir_A0.z = 0.0;
    shadowMng->shadow_add_dir_A0.y = 0.0;
    shadowMng->shadow_add_dir_A0.x = 0.0;
  }
  else
  {
    PSVECNormalize(&shadowMng->shadow_add_dir_A0, &shadowMng->shadow_add_dir_A0);
  }
  if ( (pModela->LightInfo_164.Flag_51 & 3) != 0 )
  {
    if ( (pModela->LightInfo_164.Flag_51 & 3) != 1 )
    {
      v16 = pModela->LightInfo_164.Size_64.y * pModela->LightInfo_164.Size_64.y
          + pModela->LightInfo_164.Size_64.x * pModela->LightInfo_164.Size_64.x;
      v7 = SQRTF(v16) * 1.149999976158142 + 100.0;
      goto LABEL_18;
    }
    v8 = pModela->LightInfo_164.Size_64.x * 0.1000000014901161 + pModela->LightInfo_164.Size_64.x;
  }
  else
  {
    v8 = pModela->LightInfo_164.Size_64.y * 0.1000000014901161 + pModela->LightInfo_164.Size_64.y;
  }
  v7 = v8 + 200.0;
LABEL_18:
  scale = v7;
  v11 = atan2f(v10, scale);
  v12 = v11 * 114.591552734375;
  shadowMng->fovy_AC = v12;
  v14 = v12 - (double)v13->MoveFree_78.Lit04.Fovy_sub;
  shadowMng->fovy_AC = v14;
  v9 = 1.0;
  if ( v14 < 1.0 )
    shadowMng->fovy_AC = 1.0;
  if ( shadowMng->fovy_AC > 89.949997 )
  {
    shadowMng->fovy_AC = 89.949997;
    PSVECSubtract(&shadowMng->SHADOW_MNG_field_88, &shadowMng->SHADOW_MNG_field_94, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, scale);
    PSVECAdd(&shadowMng->SHADOW_MNG_field_94, &b, &shadowMng->SHADOW_MNG_field_88);
    v9 = 1.0;
  }
  b.x = 0.0;
  b.z = 0.0;
  b.y = v9;
  C_MTXLookAt(shadowMng->SHADOW_MNG_field_28, &shadowMng->SHADOW_MNG_field_88, &b, &shadowMng->SHADOW_MNG_field_94);
  C_MTXLightPerspective(m, shadowMng->fovy_AC, 1.0, 0.5, -0.5, 0.5, 0.5);
  PSMTXConcat(m, shadowMng->SHADOW_MNG_field_28, shadowMng->SHADOW_MNG_field_58);
}

//======================================================================
// make_comn_parallel_light
// FO: 0x002C6980 | RVA: 0x002C7580 | VA: 0x006C7580 | address: VERIFIED
// 1.1.0 FO: 0x002C7030 | RVA: 0x002C7C30 | VA: 0x006C7C30 | code: same
// called by: Fit_ParallelShadowModelAddOt
//======================================================================
void __usercall make_comn_parallel_light(SHADOW_MNG *shadowMng@<ecx>, cModel *pModel@<edx>)
{
  int8_t PartsNo_52; // al
  cParts *PartsPtr; // ebx
  double v6; // st7
  float x; // eax
  float y; // ecx
  float z; // edx
  double v10; // st7
  double v11; // st7
  cLight *light_ptr_0; // [esp+24h] [ebp-A4h]
  float v14; // [esp+28h] [ebp-A0h]
  float scale; // [esp+2Ch] [ebp-9Ch]
  float v16; // [esp+30h] [ebp-98h]
  float v17; // [esp+30h] [ebp-98h]
  float v18; // [esp+30h] [ebp-98h]
  float v19; // [esp+30h] [ebp-98h]
  Vec b; // [esp+34h] [ebp-94h] BYREF
  Vec a2; // [esp+40h] [ebp-88h] BYREF
  Vec a; // [esp+4Ch] [ebp-7Ch] BYREF
  Vec src; // [esp+58h] [ebp-70h] BYREF
  float m[3][4]; // [esp+64h] [ebp-64h] BYREF
  float v25[3][4]; // [esp+94h] [ebp-34h] BYREF

  light_ptr_0 = shadowMng->light_ptr_0;
  PartsNo_52 = pModel->LightInfo_164.PartsNo_52;
  if ( PartsNo_52 <= 0 )
  {
    PSMTXMultVecSR(pModel->mat_C, &pModel->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &pModel->pos_94, &a);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pModel, PartsNo_52 - 1);
    PSMTXMultVecSR(PartsPtr->mat_C, &pModel->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &PartsPtr->world_70, &a);
  }
  v6 = shadow_add_dir_x;
  x = a.x;
  shadowMng->shadow_add_dir_A0.x = shadow_add_dir_x;
  y = a.y;
  z = a.z;
  shadowMng->shadow_add_dir_A0.y = -1.0;
  shadowMng->shadow_add_dir_A0.z = v6;
  shadowMng->SHADOW_MNG_field_94.x = x;
  shadowMng->SHADOW_MNG_field_88.x = x;
  shadowMng->SHADOW_MNG_field_94.y = y;
  shadowMng->SHADOW_MNG_field_88.y = y;
  shadowMng->SHADOW_MNG_field_94.z = z;
  shadowMng->SHADOW_MNG_field_88.z = z;
  PSVECNormalize(&shadowMng->shadow_add_dir_A0, &shadowMng->shadow_add_dir_A0);
  a2.x = (double)light_ptr_0->MoveFree_78.Lit04.Ang_x * 6.283185482025146 / 360.0;
  a2.y = 6.283185482025146 * (double)light_ptr_0->MoveFree_78.Lit04.Ang_y / 360.0;
  a2.z = 0.0;
  RotMatrix(m, &a2);
  PSMTXMultVecSR(m, &shadowMng->shadow_add_dir_A0, &b);
  PSVECScale(&b, &b, -5000.0);
  PSVECAdd(&shadowMng->SHADOW_MNG_field_88, &b, &shadowMng->SHADOW_MNG_field_88);
  PSVECSubtract(&shadowMng->SHADOW_MNG_field_94, &shadowMng->SHADOW_MNG_field_88, &shadowMng->shadow_add_dir_A0);
  v16 = PSVECMag(&shadowMng->shadow_add_dir_A0);
  if ( 0.0 == shadowMng->shadow_add_dir_A0.x
    && 0.0 == shadowMng->shadow_add_dir_A0.y
    && 0.0 == shadowMng->shadow_add_dir_A0.z )
  {
    shadowMng->shadow_add_dir_A0.z = 0.0;
    shadowMng->shadow_add_dir_A0.y = 0.0;
    shadowMng->shadow_add_dir_A0.x = 0.0;
  }
  else
  {
    PSVECNormalize(&shadowMng->shadow_add_dir_A0, &shadowMng->shadow_add_dir_A0);
  }
  if ( (pModel->LightInfo_164.Flag_51 & 3) != 0 )
  {
    if ( (pModel->LightInfo_164.Flag_51 & 3) == 1 )
    {
      v10 = pModel->LightInfo_164.Size_64.x * 0.2000000029802322 + pModel->LightInfo_164.Size_64.x;
    }
    else
    {
      v14 = pModel->LightInfo_164.Size_64.y * pModel->LightInfo_164.Size_64.y
          + pModel->LightInfo_164.Size_64.x * pModel->LightInfo_164.Size_64.x
          + pModel->LightInfo_164.Size_64.z * pModel->LightInfo_164.Size_64.z;
      v10 = SQRTF(v14) * 1.200000047683716;
    }
  }
  else
  {
    v10 = pModel->LightInfo_164.Size_64.y * 0.2000000029802322 + pModel->LightInfo_164.Size_64.y;
  }
  scale = v10 + 200.0;
  v17 = atan2f(v16, scale);
  v18 = v17 * 114.591552734375;
  shadowMng->fovy_AC = v18;
  v19 = v18 - (double)light_ptr_0->MoveFree_78.Lit04.Fovy_sub;
  shadowMng->fovy_AC = v19;
  v11 = 1.0;
  if ( v19 < 1.0 )
    shadowMng->fovy_AC = 1.0;
  if ( shadowMng->fovy_AC > 89.949997 )
  {
    shadowMng->fovy_AC = 89.949997;
    PSVECSubtract(&shadowMng->SHADOW_MNG_field_88, &shadowMng->SHADOW_MNG_field_94, &src);
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
    }
    PSVECScale(&src, &src, scale);
    PSVECAdd(&shadowMng->SHADOW_MNG_field_94, &src, &shadowMng->SHADOW_MNG_field_88);
    v11 = 1.0;
  }
  src.x = 0.0;
  src.z = 0.0;
  src.y = v11;
  C_MTXLookAt(shadowMng->SHADOW_MNG_field_28, &shadowMng->SHADOW_MNG_field_88, &src, &shadowMng->SHADOW_MNG_field_94);
  C_MTXLightPerspective(v25, shadowMng->fovy_AC, 1.0, 0.5, -0.5, 0.5, 0.5);
  PSMTXConcat(v25, shadowMng->SHADOW_MNG_field_28, shadowMng->SHADOW_MNG_field_58);
}
// 86CC5C: using guessed type float shadow_add_dir_x;

//======================================================================
// make_fix_light
// FO: 0x002C6E90 | RVA: 0x002C7A90 | VA: 0x006C7A90 | address: VERIFIED
// 1.1.0 FO: 0x002C7540 | RVA: 0x002C8140 | VA: 0x006C8140 | code: same
// called by: FixShadowLightSet, GetCastShadowMngPtr
//======================================================================
void __usercall make_fix_light(SHADOW_MNG *shadowMng@<ecx>)
{
  cLight *light_ptr_0; // esi
  Vec *p_shadow_add_dir_A0; // ebx
  float z; // edx
  int Ang_y; // [esp+24h] [ebp-B0h]
  float Fovy; // [esp+24h] [ebp-B0h]
  Vec axis; // [esp+28h] [ebp-ACh] BYREF
  Vec camUp; // [esp+34h] [ebp-A0h] BYREF
  float m[3][4]; // [esp+40h] [ebp-94h] BYREF
  float v10[3][4]; // [esp+70h] [ebp-64h] BYREF
  float ab[3][4]; // [esp+A0h] [ebp-34h] BYREF

  axis.x = 0.0;
  axis.y = 1.0;
  light_ptr_0 = shadowMng->light_ptr_0;
  p_shadow_add_dir_A0 = &shadowMng->shadow_add_dir_A0;
  axis.z = 0.0;
  shadowMng->SHADOW_MNG_field_88 = light_ptr_0->World_144;
  shadowMng->SHADOW_MNG_field_94.x = light_ptr_0->World_144.x;
  shadowMng->SHADOW_MNG_field_94.y = light_ptr_0->World_144.y;
  z = light_ptr_0->World_144.z;
  shadowMng->shadow_add_dir_A0.x = 0.0;
  shadowMng->shadow_add_dir_A0.y = -1.0;
  shadowMng->SHADOW_MNG_field_94.z = z;
  shadowMng->shadow_add_dir_A0.z = 0.0;
  PSVECNormalize(&shadowMng->shadow_add_dir_A0, &shadowMng->shadow_add_dir_A0);
  Ang_y = light_ptr_0->MoveFree_78.Lit04.Ang_y;
  camUp.x = (double)light_ptr_0->MoveFree_78.Lit04.Ang_x * 6.283185482025146 / 360.0;
  camUp.y = 6.283185482025146 * (double)Ang_y / 360.0;
  PSMTXRotRad(ab, 0x78, camUp.x);
  PSMTXRotAxisRad(m, &axis, camUp.y);
  PSMTXConcat(m, ab, ab);
  PSMTXMultVecSR(ab, p_shadow_add_dir_A0, p_shadow_add_dir_A0);
  cLight::getNormal(light_ptr_0, p_shadow_add_dir_A0, p_shadow_add_dir_A0);
  if ( 0.0 == p_shadow_add_dir_A0->x && shadowMng->shadow_add_dir_A0.z == 0.0 )
    p_shadow_add_dir_A0->x = 0.0099999998;
  PSVECAdd(&shadowMng->SHADOW_MNG_field_94, p_shadow_add_dir_A0, &shadowMng->SHADOW_MNG_field_94);
  Fovy = (float)light_ptr_0->MoveFree_78.Lit04.Fovy;
  shadowMng->fovy_AC = Fovy;
  if ( 0.0 == Fovy )
    shadowMng->fovy_AC = 90.0;
  camUp.x = 0.0;
  camUp.y = 1.0;
  camUp.z = 0.0;
  C_MTXLookAt(
    shadowMng->SHADOW_MNG_field_28,
    &shadowMng->SHADOW_MNG_field_88,
    &camUp,
    &shadowMng->SHADOW_MNG_field_94);
  C_MTXLightPerspective(v10, shadowMng->fovy_AC, 1.0, 0.5, -0.5, 0.5, 0.5);
  PSMTXConcat(v10, shadowMng->SHADOW_MNG_field_28, shadowMng->SHADOW_MNG_field_58);
}

//======================================================================
// SoftShadowGetEFB
// FO: 0x002C7170 | RVA: 0x002C7D70 | VA: 0x006C7D70 | address: VERIFIED
// 1.1.0 FO: 0x002C7820 | RVA: 0x002C8420 | VA: 0x006C8420 | code: same
// called by: MakeSoftShadow
//======================================================================
void __cdecl SoftShadowGetEFB(int a1, float wd, float a3, char clear)
{
  int v4; // [esp+4h] [ebp-4h]
  u16 wda; // [esp+14h] [ebp+Ch]
  u16 wdb; // [esp+14h] [ebp+Ch]

  GXSetAlphaUpdate(1);
  v4 = (unsigned __int16)g_Shd_tex_size;
  wda = (int)((double)(unsigned __int16)g_Shd_tex_size / wd);
  GXSetTexCopySrc(0, 0, wda, wda);
  wdb = (int)((double)v4 / a3);
  GXSetTexCopyDst(wdb, wdb, (GXTexFmt)0x27, 1);
  j_j_GXCopyTex(*(void **)(a1 + 0xD0), clear, 8);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}
// 814878: using guessed type int g_Shd_tex_size;

//======================================================================
// SoftShadowGXDraw
// FO: 0x002C7240 | RVA: 0x002C7E40 | VA: 0x006C7E40 | address: VERIFIED
// 1.1.0 FO: 0x002C78F0 | RVA: 0x002C84F0 | VA: 0x006C84F0 | code: same
// called by: MakeSoftShadow
//======================================================================
void __cdecl SoftShadowGXDraw(float a1, float a2, float a3, float a4, float a5, float a6, unsigned int a7, float a8)
{
  int v8; // ecx
  unsigned int v9; // edi
  int v10; // esi
  float b; // [esp+4h] [ebp-DCh]
  float r; // [esp+Ch] [ebp-D4h]
  double v13; // [esp+2Ch] [ebp-B4h]
  double v14; // [esp+2Ch] [ebp-B4h]
  float v15; // [esp+34h] [ebp-ACh]
  float v16; // [esp+38h] [ebp-A8h]
  f32 v17; // [esp+38h] [ebp-A8h]
  float v18; // [esp+3Ch] [ebp-A4h]
  f32 v19; // [esp+3Ch] [ebp-A4h]
  float v20; // [esp+3Ch] [ebp-A4h]
  float a_4; // [esp+44h] [ebp-9Ch]
  f32 a_4a; // [esp+44h] [ebp-9Ch]
  f32 v23; // [esp+48h] [ebp-98h]
  float v24; // [esp+48h] [ebp-98h]
  GXTexObj obj; // [esp+4Ch] [ebp-94h] BYREF
  float m[4][4]; // [esp+6Ch] [ebp-74h] BYREF
  float v27[3][4]; // [esp+ACh] [ebp-34h] BYREF

  v9 = (unsigned __int16)g_Shd_tex_size;
  v10 = v8;
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 1);
  j_j_GXInitTexObj(&obj, *(void **)(v10 + 0xD0), v9 / a7, v9 / a7, (GXTexFmt)1, 8, 0, 0, 0, 0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v27);
  GXLoadPosMtxImm(v27, 0);
  GXSetCurrentMtx(0);
  GXSetNumTevStages(1u);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanAmbColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
  GXSetNumChans(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)8);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v15 = a1 + 0.0;
  a_4 = a2 + 0.0 + g_InternalLetterboxHeight;
  GXPosition3f32(v15, a_4, a3);
  LOBYTE(v10) = (int)a6;
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v10);
  v23 = a5 + 0.0;
  a_4a = a4 + 0.0;
  GXTexCoord2f32(a_4a, v23);
  v13 = (double)(int)v9 / a8;
  v16 = v13 + a1;
  v18 = g_InternalLetterboxHeight + a2 + 0.0;
  GXPosition3f32(v16, v18, a3);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v10);
  v19 = a4 + 1.0;
  GXTexCoord2f32(v19, v23);
  v14 = a2 + v13;
  v24 = v14 - g_InternalLetterboxHeight;
  GXPosition3f32(v16, v24, a3);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v10);
  v17 = a5 + 1.0;
  GXTexCoord2f32(v19, v17);
  v20 = v14 - g_InternalLetterboxHeight;
  GXPosition3f32(v15, v20, a3);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v10);
  GXTexCoord2f32(a_4a, v17);
  GXEnd(0x30);
}
// 2C8517: variable 'v8' is possibly undefined
// 814878: using guessed type int g_Shd_tex_size;
// 82CF84: using guessed type float g_InternalLetterboxHeight;

//======================================================================
// MakeSoftShadow
// FO: 0x002C7840 | RVA: 0x002C8440 | VA: 0x006C8440 | address: VERIFIED
// 1.1.0 FO: 0x002C7EF0 | RVA: 0x002C8AF0 | VA: 0x006C8AF0 | code: same
// called by: make_shadow_texture
//======================================================================
void __usercall MakeSoftShadow(int *a1@<esi>)
{
  int v1; // edi
  double v2; // st7
  float v3; // [esp+14h] [ebp-10h]
  float v4; // [esp+18h] [ebp-Ch]
  float v5; // [esp+1Ch] [ebp-8h]

  SetNoScissor();
  SoftShadowGetEFB((int)a1, 0.5, 1.0, 1);
  SoftShadowGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 1u, 1.0);
  v1 = *a1;
  v4 = 2.0;
  v3 = 1.0;
  if ( *(_BYTE *)(*a1 + 0x82) < 2u )
  {
    SoftShadowGetEFB((int)a1, v3, v4, 1);
    v2 = 0.5;
  }
  else
  {
    SoftShadowGetEFB((int)a1, v3, v4, 1);
    SoftShadowGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 2u, 2.0);
    if ( *(_BYTE *)(v1 + 0x82) >= 3u )
    {
      SoftShadowGetEFB((int)a1, fa_915, fb_916, 1);
      SoftShadowGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 128.0, fd_918, fc_917);
    }
    SoftShadowGetEFB((int)a1, 1.0, 2.0, 1);
    v2 = 0.25;
  }
  v5 = v2;
  SoftShadowGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 2u, v5);
  SoftShadowGetEFB((int)a1, 0.5, 1.0, 1);
  SetScissorState();
}
// 8148C0: using guessed type float fc_917;
// 8148C4: using guessed type float fa_915;
// 8148C8: using guessed type float fb_916;

//======================================================================
// shadowChkInFrustum
// FO: 0x002C7A70 | RVA: 0x002C8670 | VA: 0x006C8670 | address: VERIFIED
// 1.1.0 FO: 0x002C8120 | RVA: 0x002C8D20 | VA: 0x006C8D20 | code: same
// called by: FixShadowLightSet, GetCastShadowMngPtr, ProcShadowScrModel
//======================================================================
BOOL __usercall shadowChkInFrustum@<eax>(SHADOW_MNG *shadowMng, cModel *a2@<ecx>)
{
  int8_t PartsNo_52; // al
  cParts *PartsPtr; // edi
  float v6; // [esp+10h] [ebp-48h]
  float v7; // [esp+18h] [ebp-40h]
  float v8; // [esp+1Ch] [ebp-3Ch]
  float v9; // [esp+1Ch] [ebp-3Ch]
  float v10; // [esp+1Ch] [ebp-3Ch]
  float x; // [esp+20h] [ebp-38h]
  float scale; // [esp+20h] [ebp-38h]
  Vec ab; // [esp+24h] [ebp-34h] BYREF
  Vec v; // [esp+30h] [ebp-28h] BYREF
  Vec b; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+48h] [ebp-10h] BYREF

  v7 = PSVECMag(&a2->LightInfo_164.Size_64) * 0.9900000095367432;
  if ( 1.0 != a2->scale_AC.x || 1.0 != a2->scale_AC.y || a2->scale_AC.z != 1.0 )
  {
    x = a2->scale_AC.x;
    if ( a2->scale_AC.y > (double)x )
      x = a2->scale_AC.y;
    if ( a2->scale_AC.z > (double)x )
      x = a2->scale_AC.z;
    v7 = x * v7;
  }
  PartsNo_52 = a2->LightInfo_164.PartsNo_52;
  if ( PartsNo_52 <= 0 )
  {
    PSMTXMultVecSR(a2->mat_C, &a2->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &a2->pos_94, &a);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(a2, PartsNo_52 - 1);
    PSMTXMultVecSR(PartsPtr->mat_C, &a2->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &PartsPtr->world_70, &a);
  }
  PSVECSubtract(&a, &shadowMng->SHADOW_MNG_field_88, &v);
  if ( (double)v7 > PSVECMag(&v) )
    return 1;
  scale = PSVECDotProduct(&v, &shadowMng->shadow_add_dir_A0);
  if ( 0.0 == shadowMng->light_ptr_0->Radius_1C )
    return 1;
  if ( scale <= 0.0 )
    return 0;
  if ( shadowMng->light_ptr_0->Radius_1C + v7 <= scale )
    return 0;
  PSVECScale(&shadowMng->shadow_add_dir_A0, &b, scale);
  PSVECAdd(&shadowMng->SHADOW_MNG_field_88, &b, &ab);
  PSVECSubtract(&a, &ab, &b);
  v8 = shadowMng->fovy_AC * 6.283185482025146 / 360.0;
  v6 = PSVECMag(&b);
  v9 = sin(v8);
  v10 = v9 * scale;
  return v6 < v10 + v7;
}

//======================================================================
// shadowShaderSetup2
// FO: 0x002C7D60 | RVA: 0x002C8960 | VA: 0x006C8960 | address: VERIFIED
// 1.1.0 FO: 0x002C8410 | RVA: 0x002C9010 | VA: 0x006C9010 | code: same
// called by: shadowModelTrans
//======================================================================
void __cdecl shadowShaderSetup2(cModel *pModel, cPolyHeader *a2, SHADOW_MNG **pShadowMng, uint32_t a4)
{
  GLOBAL_WK *v4; // esi
  GXLightID v5; // ebx
  int v6; // edi
  int v7; // eax
  signed int v8; // edi
  SHADOW_MNG *v9; // ebx
  GXTevStageID tev_stage_0; // eax
  uint32_t v11; // [esp+28h] [ebp-68h]
  uint32_t light_mask; // [esp+2Ch] [ebp-64h]
  GXColor color; // [esp+34h] [ebp-5Ch]
  SHADOW_MNG *v14; // [esp+3Ch] [ebp-54h]
  f32 cutoff; // [esp+3Ch] [ebp-54h]
  GXColor *mtx; // [esp+40h] [ebp-50h]
  u32 mtxa; // [esp+40h] [ebp-50h]
  Vec v18; // [esp+44h] [ebp-4Ch] BYREF
  Vec dst; // [esp+50h] [ebp-40h] BYREF
  float ab[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  v4 = pG;
  GX_Queue_Function_55A4A0(a4);
  GX_Queue_Int_To_554D90(pG->Flags_STATUS_1_5020[0] & STA_SHADOW_EQCOL);
  v4->Trans_184.tev_stage_0 = 0;
  v4->Trans_184.texmap_4 = 0;
  v4->Trans_184.tex_coord_8 = 0;
  light_mask = 0;
  v5 = 1;
  if ( a4 )
  {
    v6 = 0;
    v7 = (char *)pShadowMng - (char *)col_tbl_942;
    mtx = (GXColor *)col_tbl_942;
    v11 = a4;
    while ( 1 )
    {
      v14 = *(SHADOW_MNG **)((char *)mtx + v7);
      PSMTXMultVec(pG->Camera_74.v_mat_30, &v14->SHADOW_MNG_field_88, &dst);
      GXInitLightPos(&light_obj[v6], dst.x, dst.y, dst.z);
      PSMTXMultVecSR(pG->Camera_74.v_mat_30, &v14->shadow_add_dir_A0, &v18);
      GXInitLightDir(&light_obj[v6], v18.x, v18.y, v18.z);
      GXInitLightAttn(&light_obj[v6], 1.0, 0.0, 0.0, 1.0, 0.0, 0.0);
      cutoff = v14->fovy_AC * 0.8999999761581421;
      GXInitLightSpot(&light_obj[v6], cutoff, (GXSpotFn)1);
      GXInitLightColor(&light_obj[v6], *mtx);
      light_mask |= v5;
      GXLoadLightObjImm(&light_obj[v6], v5);
      ++mtx;
      ++v6;
      v5 = __ROL4__(v5, 1);
      if ( !--v11 )
        break;
      v7 = (char *)pShadowMng - (char *)col_tbl_942;
    }
  }
  GXSetZMode(1, (GXCompare)3, 0);
  v8 = 0;
  if ( a4 )
  {
    mtxa = 0x1E;
    do
    {
      v9 = pShadowMng[v8];
      PSMTXConcat(v9->SHADOW_MNG_field_58, pModel->childParts_F4->mat_C, ab);
      GXLoadTexMtxImm(ab[0], mtxa, (GXTexMtxType)0);
      GXSetTexCoordGen2(v4->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, mtxa);
      GXLoadTexObj(&v9->texObj_B0, v4->Trans_184.texmap_4);
      GXSetTevDirect_nullsub(v4->Trans_184.tev_stage_0);
      GXSetTevOrder(v4->Trans_184.tev_stage_0, v4->Trans_184.tex_coord_8, v4->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevSwapMode_nullsub(v4->Trans_184.tev_stage_0, (GXTevSwapSel)v8, (GXTevSwapSel)v8);
      GXSetTevSwapModeTable_nullsub(
        (GXTevSwapSel)v8,
        (GXTevColorChan)v8,
        (GXTevColorChan)v8,
        (GXTevColorChan)v8,
        (GXTevColorChan)v8);
      tev_stage_0 = v4->Trans_184.tev_stage_0;
      if ( tev_stage_0 )
      {
        GXSetTevColorIn_nullsub(
          tev_stage_0,
          (GXTevColorArg)8,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0xC,
          (GXTevColorArg)0);
        GXSetTevColorOp(v4->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          v4->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)4,
          (GXTevAlphaArg)5,
          (GXTevAlphaArg)0);
      }
      else
      {
        GXSetTevColorIn_nullsub(
          (GXTevStageID)0,
          (GXTevColorArg)8,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0xC,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(v4->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          v4->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)4,
          (GXTevAlphaArg)5,
          (GXTevAlphaArg)7);
      }
      GXSetTevAlphaOp(v4->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      mtxa += 3;
      ++v4->Trans_184.tev_stage_0;
      ++v4->Trans_184.texmap_4;
      ++v4->Trans_184.tex_coord_8;
      ++v8;
    }
    while ( v8 < a4 );
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SHADOW_EQCOL) != 0 )
  {
    color.a = (*pShadowMng)->light_ptr_0->Col_20.r;
    color.b = color.a;
    color.g = color.a;
    color.r = color.a;
    GX_Queue_Byte_To_554DB0(color.a);
    GXSetTevKColor((GXTevKColorID)0, color);
    GXSetTevKColorSel(v4->Trans_184.tev_stage_0, (GXTevKColorSel)0xC);
    GXSetTevKAlphaSel(v4->Trans_184.tev_stage_0, (GXTevKAlphaSel)0x1C);
    GXSetTevDirect_nullsub(v4->Trans_184.tev_stage_0);
    GXSetTevOrder(v4->Trans_184.tev_stage_0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      v4->Trans_184.tev_stage_0,
      (GXTevColorArg)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xE,
      (GXTevColorArg)0xF);
    GXSetTevColorOp(v4->Trans_184.tev_stage_0, (GXTevOp)0xE, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(
      v4->Trans_184.tev_stage_0,
      (GXTevAlphaArg)0,
      (GXTevAlphaArg)7,
      (GXTevAlphaArg)6,
      (GXTevAlphaArg)7);
    GXSetTevAlphaOp(v4->Trans_184.tev_stage_0, (GXTevOp)0xE, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++v4->Trans_184.tev_stage_0;
    ++v4->Trans_184.texmap_4;
    ++v4->Trans_184.tex_coord_8;
  }
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanAmbColor((GXChannelID)4, col0_943);
  GXSetChanMatColor((GXChannelID)4, col255_944);
  GXSetNumTevStages(v4->Trans_184.tev_stage_0);
  GXSetNumTexGens(v4->Trans_184.tex_coord_8);
}

//======================================================================
// shadowModelTrans
// FO: 0x002C8300 | RVA: 0x002C8F00 | VA: 0x006C8F00 | address: VERIFIED
// 1.1.0 FO: 0x002C89B0 | RVA: 0x002C95B0 | VA: 0x006C95B0 | code: same
// called by: ProcShadowScrModel
//======================================================================
void __fastcall shadowModelTrans(cModel *pModel, const float (*a2)[4], int a3, SHADOW_MNG **pShadowMng, uint32_t a5)
{
  int v5; // ebx
  int v8; // edi
  const void *v9; // esi
  const void *v10; // ecx
  cPolyHeader *v11; // esi
  int v12; // edi
  int v13; // ebx
  void *base_ptr; // [esp+18h] [ebp-E4h]
  int v16; // [esp+24h] [ebp-D8h]
  float inv[3][4]; // [esp+28h] [ebp-D4h] BYREF
  float xPose[3][4]; // [esp+58h] [ebp-A4h] BYREF
  float ab[3][4]; // [esp+88h] [ebp-74h] BYREF
  float m[3][4]; // [esp+B8h] [ebp-44h] BYREF
  int v21; // [esp+E8h] [ebp-14h]
  Vec src; // [esp+ECh] [ebp-10h] BYREF

  v5 = a3;
  v16 = a3;
  if ( use_shd_cammove_948 )
  {
    CameraGetLookVec(&pG->Camera_74, &src);
    PSVECScale(&src, &src, shadow_cammove_size);
    PSMTXTrans(m, src.x, src.y, src.z);
    PSMTXConcat(m, pModel->childParts_F4->mat_C, m);
    PSMTXConcat(a2, m, ab);
  }
  else
  {
    PSMTXConcat(a2, pModel->childParts_F4->mat_C, ab);
  }
  PSMTXInverse(ab, inv);
  PSMTXTranspose(inv, xPose);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(xPose, 0);
  GXSetCurrentMtx(0);
  if ( a3 )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v5 + 0xC);
      base_ptr = *(void **)(v8 + 0x10);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
      if ( (*(_DWORD *)(v8 + 0x20) & 0x20000000) != 0 )
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
      else
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
      if ( *(int *)(v8 + 0x20) >= 0 )
      {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
      }
      else
      {
        v9 = *(const void **)(v8 + 0xC);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
        GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
        GXSetArray(GX_VA_CLR0, v9, 4u);
      }
      GXSetArray(GX_VA_POS, *(const void **)(v5 + 4 * pG->DblBufIdx_24 + 0x94), 6u);
      v10 = *(const void **)(v5 + 4 * pG->DblBufIdx_24 + 0xA0);
      if ( (*(_DWORD *)(v8 + 0x20) & 0x20000000) != 0 )
        GXSetArray(GX_VA_NRM, v10, 3u);
      else
        GXSetArray(GX_VA_NRM, v10, 6u);
      GXSetArray(GX_VA_TEX0, base_ptr, 4u);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, *(_BYTE *)(v8 + 0x28));
      if ( *(_BYTE *)(v8 + 0x18) <= 1u
        && *(_WORD *)(v8 + 0x2A) < 0x100u
        && (*(_BYTE *)(v5 + 4) & 2) == 0
        && *(_BYTE *)(v8 + 0x19) == 1
        || (pModel->be_flag_4 & 0x4000) != 0 )
      {
        GXSetArray(GX_VA_POS, *(const void **)(v8 + 0x30), 8u);
        if ( (*(_DWORD *)(v8 + 0x20) & 0x20000000) != 0 )
          GXSetArray(GX_VA_NRM, *(const void **)(v8 + 0x34), 4u);
        else
          GXSetArray(GX_VA_NRM, *(const void **)(v8 + 0x34), 8u);
      }
      GXSetCullMode((GXCullMode)1);
      v11 = *(cPolyHeader **)(v8 + 0x1C);
      v12 = *(unsigned __int16 *)(v8 + 0x1A);
      v21 = 0;
      memset(&src, 0, sizeof(src));
      GXClearDisplayList_mb();
      if ( v12 )
      {
        v13 = v12;
        do
        {
          GXQueueSimpleCommand();
          GXQueueRenderCommand(7);
          GX_QueueDwordCommand4(0xB);
          shadowShaderSetup2(pModel, v11, pShadowMng, a5);
          GXCallDisplayList_1(v11->buff_20, v11->buff_size_18);
          v11 = (cPolyHeader *)((char *)v11 + v11->buff_size_18 + 0x20);
          --v13;
        }
        while ( v13 );
        v5 = v16;
      }
      v16 = *(_DWORD *)(v5 + 0x14);
      if ( !v16 )
        break;
      v5 = *(_DWORD *)(v5 + 0x14);
    }
  }
}
// 8148AC: using guessed type float shadow_cammove_size;
// 8148CC: using guessed type char use_shd_cammove_948;

//======================================================================
// shadowModelTrans2
// FO: 0x002C86F0 | RVA: 0x002C92F0 | VA: 0x006C92F0 | address: VERIFIED
// 1.1.0 FO: 0x002C8DA0 | RVA: 0x002C99A0 | VA: 0x006C99A0 | code: same
// called by: make_shadow_texture
//======================================================================
void __cdecl shadowModelTrans2(int a1, float (*a)[4])
{
  int v2; // ecx
  int v3; // ebx
  int v4; // esi
  const void *v5; // edi
  int v6; // edi
  char *v7; // esi
  int v8; // [esp+4h] [ebp-ACh]
  void *base_ptr; // [esp+8h] [ebp-A8h]
  char *base_ptra; // [esp+8h] [ebp-A8h]
  float xPose[3][4]; // [esp+Ch] [ebp-A4h] BYREF
  float src[3][4]; // [esp+3Ch] [ebp-74h] BYREF
  float ab[3][4]; // [esp+6Ch] [ebp-44h] BYREF
  int v14; // [esp+9Ch] [ebp-14h]
  int v15; // [esp+A0h] [ebp-10h]
  int v16; // [esp+A4h] [ebp-Ch]
  int v17; // [esp+A8h] [ebp-8h]

  v3 = a1;
  v8 = v2;
  PSMTXConcat(a, (const float (*)[4])(*(_DWORD *)(v2 + 0xF4) + 0xC), ab);
  PSMTXInverse(ab, src);
  PSMTXTranspose(src, xPose);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(xPose, 0);
  GXSetCurrentMtx(0);
  if ( a1 )
  {
    do
    {
      v4 = *(_DWORD *)(v3 + 0xC);
      base_ptr = *(void **)(v4 + 0x10);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
      if ( (*(_DWORD *)(v4 + 0x20) & 0x20000000) != 0 )
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
      else
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
      if ( *(int *)(v4 + 0x20) >= 0 )
      {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
      }
      else
      {
        v5 = *(const void **)(v4 + 0xC);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
        GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
        GXSetArray(GX_VA_CLR0, v5, 4u);
      }
      GXSetArray(GX_VA_POS, *(const void **)(v3 + 4 * pG->DblBufIdx_24 + 0x94), 6u);
      GXSetArray(GX_VA_NRM, *(const void **)(v3 + 4 * pG->DblBufIdx_24 + 0xA0), 6u);
      GXSetArray(GX_VA_TEX0, base_ptr, 4u);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, *(_BYTE *)(v4 + 0x28));
      if ( *(_BYTE *)(v4 + 0x18) <= 1u
        && *(_WORD *)(v4 + 0x2A) < 0x100u
        && (*(_BYTE *)(v3 + 4) & 2) == 0
        && *(_BYTE *)(v4 + 0x19) == 1
        || (*(_DWORD *)(v8 + 4) & 0x4000) != 0 )
      {
        GXSetArray(GX_VA_POS, *(const void **)(v4 + 0x30), 8u);
        if ( (*(_DWORD *)(v4 + 0x20) & 0x20000000) != 0 )
          GXSetArray(GX_VA_NRM, *(const void **)(v4 + 0x34), 4u);
        else
          GXSetArray(GX_VA_NRM, *(const void **)(v4 + 0x34), 8u);
      }
      GXSetCullMode((GXCullMode)1);
      v6 = *(_DWORD *)(v4 + 0x1C);
      v7 = (char *)*(unsigned __int16 *)(v4 + 0x1A);
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      GXClearDisplayList_mb();
      if ( v7 )
      {
        base_ptra = v7;
        do
        {
          GXCallDisplayList_1((const void *)(v6 + 0x20), *(_DWORD *)(v6 + 0x18));
          v6 += 0x20 + *(_DWORD *)(v6 + 0x18);
          --base_ptra;
        }
        while ( base_ptra );
      }
      v3 = *(_DWORD *)(v3 + 0x14);
    }
    while ( v3 );
  }
}
// 2C99BA: variable 'v2' is possibly undefined

//======================================================================
// TransLightTexture
// FO: 0x002C89D0 | RVA: 0x002C95D0 | VA: 0x006C95D0 | address: VERIFIED
// 1.1.0 FO: 0x002C9080 | RVA: 0x002C9C80 | VA: 0x006C9C80 | code: same
// called by: make_shadow_texture
//======================================================================
void __usercall TransLightTexture(
        int a1@<edx>,
        const struct GXTlutObj *a2@<ecx>,
        s16 a3@<di>,
        const GXTexObj *a4,
        s16 x,
        s16 y,
        __int16 a7,
        __int16 a8,
        int a9)
{
  GXTevScale v10; // esi
  float b; // [esp+4h] [ebp-A0h]
  float r; // [esp+Ch] [ebp-98h]
  int v13; // [esp+20h] [ebp-84h]
  float m[4][4]; // [esp+30h] [ebp-74h] BYREF
  float v16[3][4]; // [esp+70h] [ebp-34h] BYREF

  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetChanAmbColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  GXSetChanMatColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  PSMTXIdentity(v16);
  GXLoadTexObj(a4, (GXTexMapID)0);
  if ( a2 )
    GXLoadTlut_nullsub(a2, 0);
  GXLoadTexMtxImm(v16[0], 0x1Eu, (GXTexMtxType)1);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetNumTexGens(1u);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevKColor((GXTevKColorID)0, (GXColor)0xFFFFFFFF);
  GXSetTevKColorSel((GXTevStageID)0, (GXTevKColorSel)0xC);
  GXSetTevKAlphaSel((GXTevStageID)0, (GXTevKAlphaSel)0x1C);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  v10 = a1 != 0 ? 2 : 0;
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xC,
    (GXTevColorArg)8,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  if ( a9 )
  {
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)6, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, v10, 1u, (GXTevRegID)0);
    v13 = 0x32;
  }
  else
  {
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)6, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, v10, 1u, (GXTevRegID)0);
    v13 = 0x31;
  }
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v16);
  GXLoadPosMtxImm(v16, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_DSTALPHA, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)7, 0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
  GXPosition3s16(x, y, a3);
  GXTexCoord2f32(0.0, 0.0);
  GXPosition3s16(a7 + x, y, a3);
  GXTexCoord2f32(1.0, 0.0);
  GXPosition3s16(a7 + x, a8 + y, a3);
  GXTexCoord2f32(1.0, 1.0);
  GXPosition3s16(x, a8 + y, a3);
  GXTexCoord2f32(0.0, 1.0);
  GXEnd(v13);
}

//======================================================================
// make_shadow_texture
// FO: 0x002C8DC0 | RVA: 0x002C99C0 | VA: 0x006C99C0 | address: VERIFIED
// 1.1.0 FO: 0x002C9470 | RVA: 0x002CA070 | VA: 0x006CA070 | code: same
// called by: shadowModelRender
//======================================================================
void __fastcall make_shadow_texture(SHADOW_MNG *a1)
{
  int ShadowHeight; // eax
  cLight_MoveFree *p_MoveFree_78; // ebx
  int v4; // edi
  bool v5; // zf
  cModel **aliveModels_4; // ebx
  cModel *v7; // edi
  cLight *light_ptr_0; // ecx
  double Radius_1C; // st7
  char PartsNo_52; // al
  cParts *PartsPtr; // ebx
  double v12; // st7
  cModel *v13; // edi
  cModelInfo *pShadowModelInfo_160; // eax
  unsigned int numAliveModels_25; // ecx
  int v16; // edi
  int v17; // eax
  int v18; // eax
  __int16 v19; // di
  float v20; // [esp+24h] [ebp-144h]
  GXTexObj *v21; // [esp+28h] [ebp-140h] BYREF
  __int64 width; // [esp+2Ch] [ebp-13Ch] BYREF
  GXTexObj *v23; // [esp+34h] [ebp-134h] BYREF
  struct GXTlutObj *v24; // [esp+38h] [ebp-130h] BYREF
  __int64 height; // [esp+3Ch] [ebp-12Ch]
  unsigned int v26; // [esp+44h] [ebp-124h]
  int v27; // [esp+48h] [ebp-120h]
  u8 alpha[4]; // [esp+4Ch] [ebp-11Ch]
  u16 ht[2]; // [esp+50h] [ebp-118h]
  float v30; // [esp+54h] [ebp-114h]
  u16 wd[2]; // [esp+58h] [ebp-110h]
  float v32; // [esp+5Ch] [ebp-10Ch]
  GXColor amb_color; // [esp+60h] [ebp-108h]
  Vec v; // [esp+64h] [ebp-104h] BYREF
  Vec camUp; // [esp+70h] [ebp-F8h] BYREF
  Vec World_144; // [esp+7Ch] [ebp-ECh] BYREF
  Vec a; // [esp+88h] [ebp-E0h] BYREF
  float v38[4][4]; // [esp+94h] [ebp-D4h] BYREF
  float v39[3][4]; // [esp+D4h] [ebp-94h] BYREF
  float m[4][4]; // [esp+104h] [ebp-64h] BYREF
  float v41; // [esp+144h] [ebp-24h]
  float v42; // [esp+148h] [ebp-20h]
  float v43; // [esp+14Ch] [ebp-1Ch]
  float v44; // [esp+150h] [ebp-18h]
  float v45; // [esp+154h] [ebp-14h]
  float v46; // [esp+158h] [ebp-10h]
  float v47; // [esp+15Ch] [ebp-Ch]
  float v48; // [esp+160h] [ebp-8h]

  v20 = g_InternalLetterboxHeight;
  g_InternalLetterboxHeight = 0.0;
  GX_BackupInternalScalars_mb();
  g_Shd_render_size = ConfigGetShadowWidth();
  ShadowHeight = ConfigGetShadowHeight();
  p_MoveFree_78 = &a1->light_ptr_0->MoveFree_78;
  g_Shd_tex_size = ShadowHeight;
  v30 = *(float *)&p_MoveFree_78;
  GXSetColorUpdate(0);
  GXSetAlphaUpdate(1);
  GXSetZMode(0, (GXCompare)7, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  width = (__int64)Screen.width;
  v26 = width;
  height = (__int64)Screen.height;
  HIDWORD(height) = height;
  GXInvalidateTexAll_nullsub();
  v4 = (unsigned __int16)g_Shd_render_size;
  *(_DWORD *)ht = (unsigned __int16)g_Shd_render_size;
  v32 = (float)(unsigned __int16)g_Shd_render_size;
  *(_DWORD *)wd = (unsigned __int16)g_Shd_tex_size;
  GXSetViewport(0.0, 0.0, v32, v32, 0.0, 1.0);
  GXSetScissor(2u, 2u, v4 - 4, v4 - 4);
  GXQueueSimpleCommand();
  if ( isSelfUse && (a1->flags_24 & 1) != 0 )
  {
    pSelfShadowMng[g_SelfShdNum++] = a1;
    pG->Flags_STATUS_0_501C[0] |= STA_SELF_SHADOW;
    GXLoadTexObj(&IndTex[shd_tex_no_922], (GXTexMapID)0);
    camUp.x = 0.0;
    camUp.y = 1.0;
    camUp.z = 0.0;
    m[3][0] = 0.0;
    m[3][1] = 0.0;
    m[3][2] = 0.0;
    m[3][3] = 0.0;
    v41 = 0.0;
    v42 = 0.0;
    v43 = shd_tex_scale_x;
    v44 = 0.0;
    v45 = 0.0;
    v46 = 0.0;
    v47 = 0.0;
    v48 = 0.0;
    PSMTXIdentity(v39);
    v32 = PSVECDistance(&a1->SHADOW_MNG_field_88, &a1->SHADOW_MNG_field_94);
    v39[2][3] = v32 + shd_ofs;
    C_MTXLookAt(m, &a1->SHADOW_MNG_field_88, &camUp, &a1->SHADOW_MNG_field_94);
    PSMTXConcat(m, a1->aliveModels_4[0]->childParts_F4->mat_C, m);
    PSMTXConcat(v39, m, m);
    PSMTXConcat((const float (*)[4])m[3], m, m);
    GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
    GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)0, 0x1Eu);
    GXSetNumChans(1u);
    GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    GXSetChanAmbColor((GXChannelID)4, 0);
    amb_color.a = s_c_p_923;
    amb_color.b = s_c_p_923;
    amb_color.g = s_c_p_923;
    amb_color.r = s_c_p_923;
    GXSetChanMatColor((GXChannelID)4, amb_color);
    GXSetNumTexGens(1u);
    GXSetNumTevStages(1u);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)8);
    GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
    GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
    GXSetZMode(1, (GXCompare)3, 1);
    GXQueueRenderCommand(9);
    GX_QueueDwordCommand4(0xD);
    p_MoveFree_78 = (cLight_MoveFree *)LODWORD(v30);
  }
  else
  {
    GXSetNumChans(1u);
    GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    *(float *)&amb_color = 0.0;
    GXSetChanAmbColor((GXChannelID)4, 0);
    amb_color.a = a1->light_ptr_0->Col_20.r;
    amb_color.b = amb_color.a;
    amb_color.g = amb_color.a;
    amb_color.r = amb_color.a;
    GXSetChanMatColor((GXChannelID)4, amb_color);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1u);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
    GXQueueRenderCommand(8);
    GX_QueueDwordCommand4(0xC);
  }
  GXClearBoundingBox_nullsub();
  C_MTXPerspective(v38, a1->fovy_AC, 1.0, ZNEAR, ZFAR);
  GXSetProjection(v38, (GXProjectionType)0);
  v5 = a1->numAliveModels_25 == 0;
  v32 = 0.0;
  if ( !v5 )
  {
    aliveModels_4 = a1->aliveModels_4;
    amb_color = (GXColor)a1->aliveModels_4;
    do
    {
      v7 = *aliveModels_4;
      light_ptr_0 = a1->light_ptr_0;
      Radius_1C = a1->light_ptr_0->Radius_1C;
      alpha[0] = a1->light_ptr_0->Col_20.r * (0x100 - (*aliveModels_4)->Shd_color_134) / 0x100;
      if ( 0.0 != Radius_1C )
      {
        World_144 = light_ptr_0->World_144;
        PartsNo_52 = v7->LightInfo_164.PartsNo_52;
        if ( PartsNo_52 <= 0 )
        {
          PSMTXMultVecSR(v7->mat_C, &v7->LightInfo_164.Offset_58, &a);
          PSVECAdd(&a, &v7->pos_94, &a);
        }
        else
        {
          PartsPtr = cModel::getPartsPtr(v7, PartsNo_52 - 1);
          PSMTXMultVecSR(PartsPtr->mat_C, &v7->LightInfo_164.Offset_58, &a);
          PSVECAdd(&a, &PartsPtr->world_70, &a);
          aliveModels_4 = (cModel **)amb_color;
        }
        PSVECSubtract(&World_144, &a, &v);
        *(float *)&amb_color = PSVECMag(&v) / a1->light_ptr_0->Radius_1C;
        if ( *(float *)&amb_color > 0.69999999 )
        {
          *(float *)&amb_color = 1.0 - *(float *)&amb_color;
          *(float *)&amb_color = *(float *)&amb_color * 3.333333253860474;
          v12 = *(float *)&amb_color;
          amb_color = (GXColor)alpha[0];
          v27 = (int)(v12 * (double)alpha[0]);
          alpha[0] = v27;
        }
      }
      if ( !isSelfUse || (a1->flags_24 & 1) == 0 )
      {
        GXSetDstAlpha(1, alpha[0]);
        GX_Process_Command_55A350(1);
      }
      v13 = *aliveModels_4;
      do
      {
        pShadowModelInfo_160 = v13->pShadowModelInfo_160;
        if ( !pShadowModelInfo_160 )
          pShadowModelInfo_160 = v13->pModelInfo_15C;
        if ( isSelfUse && (a1->flags_24 & 1) != 0 )
          shadowModelTrans2((int)pShadowModelInfo_160, a1->SHADOW_MNG_field_28);
        else
          commonModelTrans(v13, pShadowModelInfo_160, a1->SHADOW_MNG_field_28, 1);
        v13 = v13->pChildShadowModel_130;
      }
      while ( v13 && (v13->be_flag_4 & 0x12) != 0 );
      numAliveModels_25 = a1->numAliveModels_25;
      ++aliveModels_4;
      ++LODWORD(v32);
      amb_color = (GXColor)aliveModels_4;
    }
    while ( LODWORD(v32) < numAliveModels_25 );
    p_MoveFree_78 = (cLight_MoveFree *)LODWORD(v30);
  }
  v30 = (float)HIDWORD(height);
  v32 = (float)v26;
  GXSetViewport(0.0, 0.0, v32, v30, 0.0, 1.0);
  GXSetDstAlpha(0, 0);
  GX_Process_Command_55A350(0);
  if ( !isSelfUse || (a1->flags_24 & 1) == 0 )
  {
    v16 = ((unsigned __int8)p_MoveFree_78->Lit04.Flag >> 2) & 1;
    if ( (p_MoveFree_78->Lit04.Flag & 1) != 0 )
    {
      LOBYTE(v17) = RoomGetTexObj(p_MoveFree_78->Lit01.Col.a, 0, &v21);
      if ( v17 )
      {
        RoomGetTlutObj(p_MoveFree_78->Lit01.Col.a, &v24);
        TransLightTexture(1, v24, 1, v21, 0, 0, ht[0], ht[0], v16);
      }
    }
    else if ( a1->light_ptr_0->Type_D == 2 && p_MoveFree_78->Lit01.Col.a != 0xFF )
    {
      LOBYTE(v18) = RoomGetTexObj(0, 0, &v23);
      if ( v18 )
      {
        RoomGetTlutObj(0, (struct GXTlutObj **)&width + 1);
        TransLightTexture(0, (const struct GXTlutObj *)HIDWORD(width), 1, v23, 0, 0, ht[0], ht[0], v16);
      }
    }
  }
  SetScissorState();
  GXSetCopyFilter_nullsub(0, 0, 0, 0);
  if ( p_MoveFree_78->Lit04.SoftShadowLevel )
  {
    MakeSoftShadow((int *)a1);
    v19 = wd[0];
  }
  else
  {
    GXSetTexCopySrc(0, 0, ht[0], ht[0]);
    v19 = wd[0];
    GXSetTexCopyDst(wd[0], wd[0], (GXTexFmt)0x27, ht[0] != wd[0]);
    GXSetAlphaUpdate(1);
    j_j_GXCopyTex(a1->next_D0, 1, 8);
    GXPixModeSync_nullsub();
  }
  if ( p_MoveFree_78->Lit04.bMultiShadow )
    pG->Flags_STATUS_1_5020[0] |= STA_SHADOW_EQCOL;
  GXSetAlphaUpdate(0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXSetViewport(0.0, 0.0, v32, v30, 0.0, 1.0);
  SetScissorState();
  j_j_GXInitTexObj(&a1->texObj_B0, a1->next_D0, v19, v19, (GXTexFmt)1, 8, 0, 0, 0, 0x64);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetDstAlpha(0, 0);
  g_InternalLetterboxHeight = v20;
  GX_RestoreInternalScalars_mb();
}
// 2CA7FD: variable 'v17' is possibly undefined
// 2CA85A: variable 'v18' is possibly undefined
// CB03: using guessed type int j_GXClearBoundingBox_nullsub(void);
// 814874: using guessed type int g_Shd_render_size;
// 814878: using guessed type int g_Shd_tex_size;
// 81487C: using guessed type int isSelfUse;
// 814884: using guessed type float shd_ofs;
// 814888: using guessed type float shd_tex_scale_x;
// 8148CD: using guessed type char s_c_p_923;
// 82CF84: using guessed type float g_InternalLetterboxHeight;
// 86CC54: using guessed type int g_SelfShdNum;
// 86CC68: using guessed type int shd_tex_no_922;

//======================================================================
// ProcShadowScrModel
// FO: 0x002C9980 | RVA: 0x002CA580 | VA: 0x006CA580 | address: VERIFIED
// 1.1.0 FO: 0x002CA030 | RVA: 0x002CAC30 | VA: 0x006CAC30 | code: same
// called by: shadowScrModelRender
//======================================================================
BOOL __cdecl ProcShadowScrModel(cModel *a2, SHADOW_MNG *shadowMng)
{
  int v2; // edi
  SHADOW_MNG *v4; // ebx
  SHADOW_MNG **v5; // esi
  int v6; // edi
  unsigned int v7; // ebx
  uint32_t v8; // eax
  SHADOW_MNG **v10; // [esp+Ch] [ebp-4h]
  SHADOW_MNG *shadowMnga; // [esp+1Ch] [ebp+Ch]

  v2 = g_Shd_num;
  v4 = 0;
  v10 = (SHADOW_MNG **)malloc(4 * SHADOW_NUM_MAX);
  if ( v2 )
  {
    do
    {
      if ( shadowMng->light_ptr_0->Type_D <= 2u
        && !shadowMng->light_ptr_0->MoveFree_78.Lit01.Col.b
        && (shadowMng->flags_24 & 1) == 0
        && shadowChkInFrustum(shadowMng, a2) )
      {
        v10[(_DWORD)v4] = shadowMng;
        v4 = (SHADOW_MNG *)((char *)v4 + 1);
      }
      ++shadowMng;
      --v2;
    }
    while ( v2 );
    shadowMnga = v4;
    if ( v4 )
    {
      if ( a2->kindid_12E == 3 )
      {
        a2->be_flag_4 |= 2u;
        commonScreenMat(a2);
        a2->be_flag_4 &= ~2u;
      }
      GXSetProjection(pG->Camera_74.ProjMat_64, (GXProjectionType)0);
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      GXSetAlphaCompare((GXCompare)4, 0, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
      if ( ((unsigned int)&v4[0xFFFFFFFF].next_D0 + 3) >> 2 != 0xFFFFFFFF )
      {
        v5 = v10;
        v6 = 0;
        v7 = (((unsigned int)&v4[0xFFFFFFFF].next_D0 + 3) >> 2) + 1;
        do
        {
          v8 = (uint32_t)shadowMnga - v6;
          if ( (unsigned int)shadowMnga - v6 > 4 )
            v8 = 4;
          shadowModelTrans(a2, pG->Camera_74.v_mat_30, (int)a2->pModelInfo_15C, v5, v8);
          v6 += 4;
          v5 += 4;
          --v7;
        }
        while ( v7 );
      }
    }
  }
  return free(v10);
}
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;

//======================================================================
// shadowScrModelRender
// FO: 0x002C9B00 | RVA: 0x002CA700 | VA: 0x006CA700 | address: VERIFIED
// 1.1.0 FO: 0x002CA1B0 | RVA: 0x002CADB0 | VA: 0x006CADB0 | code: same
// address taken by: ShadowTrans
//======================================================================
void __cdecl shadowScrModelRender(SHADOW_MNG *a1)
{
  cObj *m_pAlive_14; // esi
  int v2; // edi
  cEm *pNext_8; // esi
  int v4; // edi
  GXTevStageID i; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  UNIT_BE_FLAG v7; // eax

  m_pAlive_14 = ObjMgr.m_pAlive_14;
  v2 = 0;
  if ( ObjMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      if ( v2 )
      {
        m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
        if ( !m_pAlive_14 )
          break;
      }
      else
      {
        v2 = 1;
      }
      be_flag_4 = m_pAlive_14->be_flag_4;
      if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 0x80u) != 0 )
        ProcShadowScrModel(m_pAlive_14, a1);
    }
  }
  pNext_8 = EmMgr.m_pAlive_14;
  v4 = 0;
  if ( EmMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      if ( v4 )
      {
        pNext_8 = (cEm *)pNext_8->pNext_8;
        if ( !pNext_8 )
          break;
      }
      else
      {
        v4 = 1;
      }
      v7 = pNext_8->be_flag_4;
      if ( (v7 & 1) != 0 && (v7 & 0x80u) != 0 )
        ProcShadowScrModel(pNext_8, a1);
    }
  }
  for ( i = 0; (unsigned int)i < 8; ++i )
    GXSetTevSwapMode_nullsub(i, (GXTevSwapSel)0, (GXTevSwapSel)0);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)0,
    (GXTevColorChan)0,
    (GXTevColorChan)1,
    (GXTevColorChan)2,
    (GXTevColorChan)3);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)1,
    (GXTevColorChan)0,
    (GXTevColorChan)1,
    (GXTevColorChan)2,
    (GXTevColorChan)3);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)2,
    (GXTevColorChan)0,
    (GXTevColorChan)1,
    (GXTevColorChan)2,
    (GXTevColorChan)3);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)3,
    (GXTevColorChan)0,
    (GXTevColorChan)1,
    (GXTevColorChan)2,
    (GXTevColorChan)3);
}

//======================================================================
// GetCastShadowMngPtr
// FO: 0x002C9C40 | RVA: 0x002CA840 | VA: 0x006CA840 | address: VERIFIED
// 1.1.0 FO: 0x002CA2F0 | RVA: 0x002CAEF0 | VA: 0x006CAEF0 | code: same
// called by: commonModelTrans
//======================================================================
SHADOW_MNG *__cdecl GetCastShadowMngPtr(cModel *pMod)
{
  unsigned int v1; // edi
  cLight *v2; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  char b; // al
  SHADOW_MNG *v6; // eax
  SHADOW_MNG *v7; // edi
  uint32_t m_nArray_8; // [esp+Ch] [ebp-DCh]
  SHADOW_MNG shadowMng; // [esp+10h] [ebp-D8h] BYREF

  v1 = 0;
  m_nArray_8 = LightMgr.m_nArray_8;
  if ( !LightMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (cLight *)((char *)LightMgr.m_Array_4 + v1 * LightMgr.m_blockSize_C);
    be_flag_4 = v2->be_flag_4;
    if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 2) != 0 && v2->Id_E == 4 )
    {
      b = v2->MoveFree_78.Lit01.Col.b;
      if ( b != 5
        && (pMod->LightInfo_164.EnableMask_50 & v2->EnableMask_F) != 0
        && (v1 >= 0x20 || ((1 << v1) & pMod->LightInfo_164.SelectMask_54) != 0) )
      {
        if ( b )
        {
          if ( (unsigned __int8)b <= 4u && v2->Type_D == 2 )
          {
            if ( cLightMgr::checkKind(&LightMgr, v2->Kind_29) )
            {
              shadowMng.light_ptr_0 = v2;
              make_fix_light(&shadowMng);
              if ( shadowChkInFrustum(&shadowMng, pMod) )
                break;
            }
          }
        }
      }
    }
    if ( ++v1 >= m_nArray_8 )
      return 0;
  }
  v6 = getShadowMng();
  v7 = v6;
  if ( v6 )
  {
    v6->light_ptr_0 = v2;
    make_fix_light(v6);
    v7->aliveModels_4[v7->numAliveModels_25++] = pMod;
    return v7;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ShadowCast:too many model!!");
    return 0;
  }
}

//======================================================================
// shadowModelRender
// FO: 0x002C9DC0 | RVA: 0x002CA9C0 | VA: 0x006CA9C0 | address: VERIFIED
// 1.1.0 FO: 0x002CA470 | RVA: 0x002CB070 | VA: 0x006CB070 | code: same
// address taken by: Fit_ParallelShadowModelAddOt, FixShadowLightSet
//======================================================================
void __cdecl shadowModelRender(SHADOW_MNG *a1)
{
  SHADOW_MNG *v1; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PROC_SHD_TEX;
  if ( a1->next_D0
    || (v1 = (SHADOW_MNG *)mem_alloc(8u, 0, 0, 1, 0xDu),
        a1->next_D0 = v1,
        v1->light_ptr_0 = 0,
        v1->aliveModels_4[0] = 0,
        DCInvalidateRange_nullsub(a1->next_D0, 8),
        a1->next_D0) )
  {
    make_shadow_texture(a1);
    pG->Flags_STATUS_1_5020[0] &= ~STA_PROC_SHD_TEX;
  }
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);

//======================================================================
// cManager_cObj_::create_0
// FO: 0x002C9E50 | RVA: 0x002CAA50 | VA: 0x006CAA50 | address: VERIFIED
// 1.1.0 FO: 0x002CA500 | RVA: 0x002CB100 | VA: 0x006CB100 | code: same
// GameCube name: cManager_cObj_::create
// called by: nobody found
//======================================================================
cObj *__thiscall cManager_cObj_::create_0(cManager_cObj_ *this)
{
  return cManager_cObj_::create(this, 0);
}

//======================================================================
// ShdInit
// FO: 0x002C9E60 | RVA: 0x002CAA60 | VA: 0x006CAA60 | address: VERIFIED
// 1.1.0 FO: 0x002CA510 | RVA: 0x002CB110 | VA: 0x006CB110 | code: same
// called by: gameRoomInit
//======================================================================
int __cdecl ShdInit(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // ebx
  int v3; // eax
  unsigned __int8 *v4; // edi
  cObj *v5; // esi
  cModelInfo *pModelInfo_15C; // eax
  unsigned __int8 *v7; // [esp+Ch] [ebp-18h]
  int v8; // [esp+10h] [ebp-14h]
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  v1 = a1;
  if ( a1 )
  {
    if ( *a1 <= 0x41u )
    {
      v3 = *((unsigned __int16 *)a1 + 1);
      g_objNum = v3;
      g_objTbl = (int)mem_calloc(4 * v3, 0, 0, 1, 0xDu);
      v7 = &a1[*((_DWORD *)a1 + 1)];
      v4 = a1 + 0x10;
      v8 = 0;
      if ( *((_WORD *)a1 + 1) )
      {
        do
        {
          v5 = cManager_cObj_::create(&ObjMgr, 0);
          v5->kindid_12E = 3;
          if ( *v1 < 0x20u && !v4[0x26] )
            v4[0x26] = 0xFF;
          if ( cModel::modelInit(
                 v5,
                 (cModelData *)&v7[*(_DWORD *)&v7[4 * v4[0x24]]],
                 (uint32_t)pG->pCore_48 + pG->pCore_48[4]) )
          {
            v5->be_flag_4 = v5->be_flag_4 & 0xFFFFFF7D | 0x80;
            v5->pos_94.x = *(float *)v4;
            v5->pos_94.y = *((float *)v4 + 1);
            v5->pos_94.z = *((float *)v4 + 2);
            v5->ang_A0.x = *((float *)v4 + 3);
            v5->ang_A0.y = *((float *)v4 + 4);
            v5->ang_A0.z = *((float *)v4 + 5);
            v5->scale_AC.x = *((float *)v4 + 6);
            pModelInfo_15C = v5->pModelInfo_15C;
            v5->scale_AC.y = *((float *)v4 + 7);
            v5->scale_AC.z = *((float *)v4 + 8);
            a5.x = pModelInfo_15C->boundingBox_38.w_18;
            a5.y = pModelInfo_15C->boundingBox_38.h_1C;
            a5.z = pModelInfo_15C->boundingBox_38.d_20;
            cLightInfo::init2(&v5->LightInfo_164, 2u, 1, &pModelInfo_15C->boundingBox_38.offset_C, &a5, 0x10u);
            v5->matUpdate(v5);
            cLightInfo::updateMatrix(&v5->LightInfo_164, v5);
            v1 = a1;
            *(_DWORD *)(g_objTbl + 4 * v8) = v5;
            v4 += 0x48;
          }
          else
          {
            cObjMgr::destroy(&ObjMgr, v5);
          }
          ++v8;
        }
        while ( v8 < *((unsigned __int16 *)v1 + 1) );
      }
      return *((unsigned __int16 *)v1 + 1);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ShdInit() INVALID VERSION[%x]", *a1);
      return 0;
    }
  }
  else
  {
    g_objNum = 0;
    g_objTbl = 0;
    return 0;
  }
}
// 86CC3C: using guessed type int g_objTbl;
// 86CC40: using guessed type int g_objNum;

//======================================================================
// Fit_ParallelShadowModelAddOt
// FO: 0x002CA0D0 | RVA: 0x002CACD0 | VA: 0x006CACD0 | address: VERIFIED
// 1.1.0 FO: 0x002CA780 | RVA: 0x002CB380 | VA: 0x006CB380 | code: same
// called by: Fit_ParallelShadowModelSet, ShadowTrans
//======================================================================
void __fastcall Fit_ParallelShadowModelAddOt(cLight *a2, cModel *a1, int a3)
{
  int v3; // eax
  SHADOW_MNG *v4; // esi
  int numAliveModels_25; // eax

  v3 = g_Shd_num;
  if ( g_Shd_num != SHADOW_NUM_MAX )
  {
    v4 = &ShadowMngWork[g_Shd_num];
    v4->shdMgr_num_26 = g_Shd_num;
    v4->numAliveModels_25 = 0;
    g_Shd_num = v3 + 1;
    numAliveModels_25 = v4->numAliveModels_25;
    v4->light_ptr_0 = a2;
    v4->aliveModels_4[numAliveModels_25] = a1;
    ++v4->numAliveModels_25;
    if ( a2->Type_D )
      make_comn_parallel_light(v4, v4->aliveModels_4[0]);
    else
      make_comn_fit_light(v4, a1);
    v4->flags_24 = a3 != 0;
    AddOtDirect(OT_TYPE_8, v4, (OT_FUNC *)shadowModelRender, 1u, 4u, 0.0, 0);
  }
}
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;

//======================================================================
// FixShadowLightSet
// FO: 0x002CA180 | RVA: 0x002CAD80 | VA: 0x006CAD80 | address: VERIFIED
// 1.1.0 FO: 0x002CA830 | RVA: 0x002CB430 | VA: 0x006CB430 | code: same
// called by: ShadowTrans
//======================================================================
void __cdecl FixShadowLightSet(cLight *pLi)
{
  cEm *m_pAlive_14; // edi
  SHADOW_MNG *v2; // esi
  GLOBAL_WK *v3; // ecx
  UNIT_BE_FLAG be_flag_4; // eax
  bool v5; // zf
  uint8_t numAliveModels_25; // al
  cObj *pNext_8; // edi
  int v8; // ebx
  UNIT_BE_FLAG v9; // eax
  cLight *v11; // edx
  uint8_t v12; // al
  int v13; // [esp+14h] [ebp-E0h]
  SHADOW_MNG shadowMng; // [esp+1Ch] [ebp-D8h] BYREF

  shadowMng.light_ptr_0 = pLi;
  make_fix_light(&shadowMng);
  m_pAlive_14 = EmMgr.m_pAlive_14;
  v2 = 0;
  v13 = 0;
  if ( EmMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      do
      {
        v3 = pG;
        while ( 1 )
        {
          if ( v13 )
          {
            m_pAlive_14 = (cEm *)m_pAlive_14->pNext_8;
            if ( !m_pAlive_14 )
              goto LABEL_25;
          }
          else
          {
            v13 = 1;
          }
          be_flag_4 = m_pAlive_14->be_flag_4;
          if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 2) != 0 && (be_flag_4 & 0x10) != 0 )
          {
            if ( m_pAlive_14 == pPL )
              v5 = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
            else
              v5 = m_pAlive_14 == pSUB
                 ? (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0
                 : (pG->Flags_DISP_0_58 & DPF_EM) == 0;
            if ( v5
              && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag_4 & 0x800) != 0)
              && (m_pAlive_14->LightInfo_164.EnableMask_50 & pLi->EnableMask_F) != 0 )
            {
              break;
            }
          }
        }
      }
      while ( !shadowChkInFrustum(&shadowMng, m_pAlive_14) );
      if ( !v2 )
      {
        v2 = getShadowMng();
        v2->light_ptr_0 = pLi;
        make_fix_light(v2);
      }
      numAliveModels_25 = v2->numAliveModels_25;
      if ( numAliveModels_25 >= 8u )
        break;
      v2->aliveModels_4[numAliveModels_25] = m_pAlive_14;
      ++v2->numAliveModels_25;
    }
  }
  v3 = pG;
LABEL_25:
  pNext_8 = ObjMgr.m_pAlive_14;
  v8 = 0;
  if ( ObjMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      do
      {
        if ( v8 )
        {
          pNext_8 = (cObj *)pNext_8->pNext_8;
          if ( !pNext_8 )
            goto LABEL_26;
        }
        else
        {
          v8 = 1;
        }
        v9 = pNext_8->be_flag_4;
      }
      while ( (v9 & 1) == 0 || (v9 & 2) == 0 || (v9 & 0x10) == 0 );
      if ( !(pNext_8->kindid_12E == 2 ? (v3->Flags_DISP_0_58 & DPF_SCR) == 0 : (v3->Flags_DISP_0_58 & DPF_OBJ) == 0) )
        break;
      if ( (v3->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (v9 & 0x800) != 0 )
      {
        if ( shadowChkInFrustum(&shadowMng, pNext_8) && (pNext_8->LightInfo_164.EnableMask_50 & pLi->EnableMask_F) != 0 )
        {
          if ( !v2 )
          {
            v2 = getShadowMng();
            v2->light_ptr_0 = v11;
            make_fix_light(v2);
          }
          v12 = v2->numAliveModels_25;
          if ( v12 >= 8u )
            goto LABEL_26;
          v2->aliveModels_4[v12] = pNext_8;
          ++v2->numAliveModels_25;
        }
        v3 = pG;
      }
    }
  }
  else
  {
LABEL_26:
    if ( v2 )
      AddOtDirect(OT_TYPE_8, v2, (OT_FUNC *)shadowModelRender, 1u, 4u, 0.0, 0);
  }
}
// 2CB618: variable 'v11' is possibly undefined

//======================================================================
// Fit_ParallelShadowModelSet
// FO: 0x002CA410 | RVA: 0x002CB010 | VA: 0x006CB010 | address: VERIFIED
// 1.1.0 FO: 0x002CAAC0 | RVA: 0x002CB6C0 | VA: 0x006CB6C0 | code: same
// called by: nobody found
//======================================================================
int __cdecl Fit_ParallelShadowModelSet(cModel *a1, int a2)
{
  cLight *m_pAlive_14; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  int8_t PartsNo_52; // al
  cParts *PartsPtr; // edi
  float y; // ecx
  float z; // edx
  int v9; // [esp+Ch] [ebp-30h]
  unsigned __int8 v10; // [esp+13h] [ebp-29h]
  Vec a_b; // [esp+14h] [ebp-28h] BYREF
  Vec a; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  m_pAlive_14 = LightMgr.m_pAlive_14;
  v10 = 0;
  v9 = 0;
  if ( LightMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v9 )
        {
          m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
          if ( !m_pAlive_14 )
            return v10;
        }
        else
        {
          v9 = 1;
        }
        be_flag_4 = m_pAlive_14->be_flag_4;
        if ( (be_flag_4 & 1) != 0
          && (be_flag_4 & 2) != 0
          && m_pAlive_14->Id_E == 4
          && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || m_pAlive_14->Kind_29 < 0x80u)
          && m_pAlive_14->MoveFree_78.Lit01.Col.b != 5
          && m_pAlive_14->Type_D <= 1u
          && (a1->LightInfo_164.EnableMask_50 & m_pAlive_14->EnableMask_F) != 0
          && (!a2 || m_pAlive_14->MoveFree_78.Lit04.SelfShadowLevel) )
        {
          if ( cLightMgr::checkKind(&LightMgr, m_pAlive_14->Kind_29) )
          {
            if ( 0.0 == m_pAlive_14->Radius_1C )
              break;
            PartsNo_52 = a1->LightInfo_164.PartsNo_52;
            if ( PartsNo_52 <= 0 )
            {
              PSMTXMultVecSR(a1->mat_C, &a1->LightInfo_164.Offset_58, &dst);
              PSVECAdd(&dst, &a1->pos_94, &dst);
            }
            else
            {
              PartsPtr = cModel::getPartsPtr(a1, PartsNo_52 - 1);
              PSMTXMultVecSR(PartsPtr->mat_C, &a1->LightInfo_164.Offset_58, &dst);
              PSVECAdd(&dst, &PartsPtr->world_70, &dst);
            }
            y = m_pAlive_14->World_144.y;
            z = m_pAlive_14->World_144.z;
            a.x = m_pAlive_14->World_144.x;
            a.y = y;
            a.z = z;
            PSVECSubtract(&a, &dst, &a_b);
            if ( (double)m_pAlive_14->Radius_1C >= PSVECMag(&a_b) )
              break;
          }
        }
      }
      if ( g_Shd_num == SHADOW_NUM_MAX )
        break;
      Fit_ParallelShadowModelAddOt(m_pAlive_14, a1, a2);
      v10 = 1;
    }
  }
  return v10;
}
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;

//======================================================================
// ShadowTrans
// FO: 0x002CA620 | RVA: 0x002CB220 | VA: 0x006CB220 | address: VERIFIED
// 1.1.0 FO: 0x002CACD0 | RVA: 0x002CB8D0 | VA: 0x006CB8D0 | code: same
// called by: Trans
//======================================================================
void ShadowTrans()
{
  int v0; // edi
  Flags_DISP_0 Flags_DISP_0_58; // eax
  cLight *m_pAlive_14; // esi
  cEm *pNext_8; // ebx
  cObj *v4; // ebx
  UNIT_BE_FLAG be_flag_4; // eax
  u8 v6; // al
  UNIT_BE_FLAG v7; // eax
  bool v8; // zf
  cLight *v9; // esi
  cLight *v10; // esi
  UNIT_BE_FLAG v11; // eax
  char PartsNo_52; // al
  cParts *PartsPtr; // edi
  float y; // eax
  float z; // ecx
  UNIT_BE_FLAG v16; // eax
  char v17; // al
  cParts *v18; // edi
  float v19; // edx
  float v20; // eax
  UNIT_BE_FLAG v21; // eax
  cLight *v22; // esi
  cLight *v23; // esi
  UNIT_BE_FLAG v24; // eax
  char v25; // al
  cParts *v26; // edi
  float v27; // ecx
  float v28; // edx
  UNIT_BE_FLAG v29; // eax
  char v30; // al
  cParts *v31; // edi
  float v32; // eax
  float v33; // ecx
  int v34; // [esp+14h] [ebp-A0h]
  int v35; // [esp+14h] [ebp-A0h]
  int v36; // [esp+18h] [ebp-9Ch]
  int v37; // [esp+18h] [ebp-9Ch]
  int v38; // [esp+18h] [ebp-9Ch]
  int v39; // [esp+18h] [ebp-9Ch]
  char v40; // [esp+1Eh] [ebp-96h]
  char v41; // [esp+1Fh] [ebp-95h]
  char v42; // [esp+1Fh] [ebp-95h]
  char v43; // [esp+1Fh] [ebp-95h]
  char v44; // [esp+1Fh] [ebp-95h]
  Vec v; // [esp+20h] [ebp-94h] BYREF
  Vec a_b; // [esp+2Ch] [ebp-88h] BYREF
  Vec v47; // [esp+38h] [ebp-7Ch] BYREF
  Vec v48; // [esp+44h] [ebp-70h] BYREF
  Vec v49; // [esp+50h] [ebp-64h] BYREF
  Vec v50; // [esp+5Ch] [ebp-58h] BYREF
  Vec v51; // [esp+68h] [ebp-4Ch] BYREF
  Vec v52; // [esp+74h] [ebp-40h] BYREF
  Vec ab; // [esp+80h] [ebp-34h] BYREF
  Vec b; // [esp+8Ch] [ebp-28h] BYREF
  Vec a; // [esp+98h] [ebp-1Ch] BYREF
  Vec dst; // [esp+A4h] [ebp-10h] BYREF

  v0 = 0;
  g_SelfShdNum = 0;
  Flags_DISP_0_58 = pG->Flags_DISP_0_58;
  g_Shd_num = 0;
  if ( (Flags_DISP_0_58 & DPF_SHADOW) == 0 )
  {
    isSelfUse = (Flags_DISP_0_58 & DPF_SELF_SHADOW) == 0;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SHADOW_EQCOL;
    pG->Flags_STATUS_2_5024[0] &= ~STA_USE_SHADOW_LIGHT;
    m_pAlive_14 = LightMgr.m_pAlive_14;
    v40 = 0;
    if ( LightMgr.m_pAlive_14 )
    {
      while ( 1 )
      {
        if ( v0 )
        {
          m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
          if ( !m_pAlive_14 )
            break;
        }
        else
        {
          v0 = 1;
        }
        be_flag_4 = m_pAlive_14->be_flag_4;
        if ( (be_flag_4 & 1) != 0
          && (be_flag_4 & 2) != 0
          && m_pAlive_14->Id_E == 4
          && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || m_pAlive_14->Kind_29 < 0x80u)
          && m_pAlive_14->MoveFree_78.Lit01.Col.b != 5 )
        {
          pG->Flags_STATUS_2_5024[0] |= STA_USE_SHADOW_LIGHT;
          v6 = m_pAlive_14->MoveFree_78.Lit01.Col.b;
          if ( (!v6 || v6 > 4u) && m_pAlive_14->Type_D == 2 && cLightMgr::checkKind(&LightMgr, m_pAlive_14->Kind_29) )
          {
            FixShadowLightSet(m_pAlive_14);
            v40 = 1;
          }
        }
      }
    }
    if ( (pG->Flags_STATUS_2_5024[0] & STA_USE_SHADOW_LIGHT) != 0 )
    {
      pNext_8 = EmMgr.m_pAlive_14;
      v34 = 0;
      if ( EmMgr.m_pAlive_14 )
      {
        while ( 1 )
        {
          if ( v34 )
          {
            pNext_8 = (cEm *)pNext_8->pNext_8;
            if ( !pNext_8 )
              break;
          }
          else
          {
            v34 = 1;
          }
          v7 = pNext_8->be_flag_4;
          if ( (v7 & 1) != 0 && (v7 & 2) != 0 && ((v7 & 0x10) != 0 || (v7 & 0x4000000) != 0) )
          {
            if ( pNext_8 == pPL )
              v8 = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
            else
              v8 = pNext_8 == pSUB ? (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0 : (pG->Flags_DISP_0_58 & DPF_EM) == 0;
            if ( v8 && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (v7 & 0x800) != 0) )
            {
              if ( (v7 & 0x10) != 0 )
              {
                v9 = LightMgr.m_pAlive_14;
                v41 = 0;
                v36 = 0;
                if ( LightMgr.m_pAlive_14 )
                {
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      if ( v36 )
                      {
                        v9 = (cLight *)v9->pNext_8;
                        if ( !v9 )
                          goto LABEL_44;
                      }
                      else
                      {
                        v36 = 1;
                      }
                      v11 = v9->be_flag_4;
                      if ( (v11 & 1) != 0
                        && (v11 & 2) != 0
                        && v9->Id_E == 4
                        && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || v9->Kind_29 < 0x80u)
                        && v9->MoveFree_78.Lit01.Col.b != 5
                        && v9->Type_D <= 1u
                        && (pNext_8->LightInfo_164.EnableMask_50 & v9->EnableMask_F) != 0
                        && cLightMgr::checkKind(&LightMgr, v9->Kind_29) )
                      {
                        if ( 0.0 == v9->Radius_1C )
                          break;
                        PartsNo_52 = pNext_8->LightInfo_164.PartsNo_52;
                        if ( PartsNo_52 <= 0 )
                        {
                          PSMTXMultVecSR(pNext_8->mat_C, &pNext_8->LightInfo_164.Offset_58, &a);
                          PSVECAdd(&a, &pNext_8->pos_94, &a);
                        }
                        else
                        {
                          PartsPtr = cModel::getPartsPtr(pNext_8, PartsNo_52 - 1);
                          PSMTXMultVecSR(PartsPtr->mat_C, &pNext_8->LightInfo_164.Offset_58, &a);
                          PSVECAdd(&a, &PartsPtr->world_70, &a);
                        }
                        y = v9->World_144.y;
                        z = v9->World_144.z;
                        v52.x = v9->World_144.x;
                        v52.y = y;
                        v52.z = z;
                        PSVECSubtract(&v52, &a, &v);
                        if ( (double)v9->Radius_1C >= PSVECMag(&v) )
                          break;
                      }
                    }
                    if ( g_Shd_num == SHADOW_NUM_MAX )
                      break;
                    Fit_ParallelShadowModelAddOt(v9, pNext_8, 0);
                    v41 = 1;
                  }
                }
LABEL_44:
                if ( v41 )
                  v40 = 1;
              }
              if ( (pNext_8->be_flag_4 & 0x4000000) != 0 && isSelfUse )
              {
                v10 = LightMgr.m_pAlive_14;
                v42 = 0;
                v37 = 0;
                if ( LightMgr.m_pAlive_14 )
                {
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      if ( v37 )
                      {
                        v10 = (cLight *)v10->pNext_8;
                        if ( !v10 )
                          goto LABEL_51;
                      }
                      else
                      {
                        v37 = 1;
                      }
                      v16 = v10->be_flag_4;
                      if ( (v16 & 1) != 0
                        && (v16 & 2) != 0
                        && v10->Id_E == 4
                        && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || v10->Kind_29 < 0x80u)
                        && v10->MoveFree_78.Lit01.Col.b != 5
                        && v10->Type_D <= 1u
                        && (v10->EnableMask_F & pNext_8->LightInfo_164.EnableMask_50) != 0
                        && v10->MoveFree_78.Lit04.SelfShadowLevel
                        && cLightMgr::checkKind(&LightMgr, v10->Kind_29) )
                      {
                        if ( 0.0 == v10->Radius_1C )
                          break;
                        v17 = pNext_8->LightInfo_164.PartsNo_52;
                        if ( v17 <= 0 )
                        {
                          PSMTXMultVecSR(pNext_8->mat_C, &pNext_8->LightInfo_164.Offset_58, &ab);
                          PSVECAdd(&ab, &pNext_8->pos_94, &ab);
                        }
                        else
                        {
                          v18 = cModel::getPartsPtr(pNext_8, v17 - 1);
                          PSMTXMultVecSR(v18->mat_C, &pNext_8->LightInfo_164.Offset_58, &ab);
                          PSVECAdd(&ab, &v18->world_70, &ab);
                        }
                        v19 = v10->World_144.y;
                        v20 = v10->World_144.z;
                        v50.x = v10->World_144.x;
                        v50.y = v19;
                        v50.z = v20;
                        PSVECSubtract(&v50, &ab, &a_b);
                        if ( (double)v10->Radius_1C >= PSVECMag(&a_b) )
                          break;
                      }
                    }
                    if ( g_Shd_num == SHADOW_NUM_MAX )
                      break;
                    Fit_ParallelShadowModelAddOt(v10, pNext_8, 1);
                    v42 = 1;
                  }
                }
LABEL_51:
                if ( v42 )
                  v40 = 1;
              }
            }
          }
        }
      }
      v4 = ObjMgr.m_pAlive_14;
      v35 = 0;
      if ( ObjMgr.m_pAlive_14 )
      {
        while ( 1 )
        {
          if ( v35 )
          {
            v4 = (cObj *)v4->pNext_8;
            if ( !v4 )
              break;
          }
          else
          {
            v35 = 1;
          }
          v21 = v4->be_flag_4;
          if ( (v21 & 1) != 0
            && (v21 & 2) != 0
            && ((v21 & 0x10) != 0 || (v21 & 0x4000000) != 0)
            && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (v21 & 0x800) != 0) )
          {
            if ( (v21 & 0x10) != 0 )
            {
              v22 = LightMgr.m_pAlive_14;
              v43 = 0;
              v38 = 0;
              if ( LightMgr.m_pAlive_14 )
              {
                while ( 1 )
                {
                  while ( 1 )
                  {
                    if ( v38 )
                    {
                      v22 = (cLight *)v22->pNext_8;
                      if ( !v22 )
                        goto LABEL_99;
                    }
                    else
                    {
                      v38 = 1;
                    }
                    v24 = v22->be_flag_4;
                    if ( (v24 & 1) != 0
                      && (v24 & 2) != 0
                      && v22->Id_E == 4
                      && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || v22->Kind_29 < 0x80u)
                      && v22->MoveFree_78.Lit01.Col.b != 5
                      && v22->Type_D <= 1u
                      && (v22->EnableMask_F & v4->LightInfo_164.EnableMask_50) != 0
                      && cLightMgr::checkKind(&LightMgr, v22->Kind_29) )
                    {
                      if ( 0.0 == v22->Radius_1C )
                        break;
                      v25 = v4->LightInfo_164.PartsNo_52;
                      if ( v25 <= 0 )
                      {
                        PSMTXMultVecSR(v4->mat_C, &v4->LightInfo_164.Offset_58, &b);
                        PSVECAdd(&b, &v4->pos_94, &b);
                      }
                      else
                      {
                        v26 = cModel::getPartsPtr(v4, v25 - 1);
                        PSMTXMultVecSR(v26->mat_C, &v4->LightInfo_164.Offset_58, &b);
                        PSVECAdd(&b, &v26->world_70, &b);
                      }
                      v27 = v22->World_144.y;
                      v28 = v22->World_144.z;
                      v51.x = v22->World_144.x;
                      v51.y = v27;
                      v51.z = v28;
                      PSVECSubtract(&v51, &b, &v47);
                      if ( (double)v22->Radius_1C >= PSVECMag(&v47) )
                        break;
                    }
                  }
                  if ( g_Shd_num == SHADOW_NUM_MAX )
                    break;
                  Fit_ParallelShadowModelAddOt(v22, v4, 0);
                  v43 = 1;
                }
              }
LABEL_99:
              if ( v43 )
                v40 = 1;
            }
            if ( (v4->be_flag_4 & 0x4000000) != 0 && isSelfUse )
            {
              v23 = LightMgr.m_pAlive_14;
              v44 = 0;
              v39 = 0;
              if ( LightMgr.m_pAlive_14 )
              {
                while ( 1 )
                {
                  while ( 1 )
                  {
                    if ( v39 )
                    {
                      v23 = (cLight *)v23->pNext_8;
                      if ( !v23 )
                        goto LABEL_106;
                    }
                    else
                    {
                      v39 = 1;
                    }
                    v29 = v23->be_flag_4;
                    if ( (v29 & 1) != 0
                      && (v29 & 2) != 0
                      && v23->Id_E == 4
                      && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || v23->Kind_29 < 0x80u)
                      && v23->MoveFree_78.Lit01.Col.b != 5
                      && v23->Type_D <= 1u
                      && (v23->EnableMask_F & v4->LightInfo_164.EnableMask_50) != 0
                      && v23->MoveFree_78.Lit04.SelfShadowLevel
                      && cLightMgr::checkKind(&LightMgr, v23->Kind_29) )
                    {
                      if ( 0.0 == v23->Radius_1C )
                        break;
                      v30 = v4->LightInfo_164.PartsNo_52;
                      if ( v30 <= 0 )
                      {
                        PSMTXMultVecSR(v4->mat_C, &v4->LightInfo_164.Offset_58, &dst);
                        PSVECAdd(&dst, &v4->pos_94, &dst);
                      }
                      else
                      {
                        v31 = cModel::getPartsPtr(v4, v30 - 1);
                        PSMTXMultVecSR(v31->mat_C, &v4->LightInfo_164.Offset_58, &dst);
                        PSVECAdd(&dst, &v31->world_70, &dst);
                      }
                      v32 = v23->World_144.y;
                      v33 = v23->World_144.z;
                      v49.x = v23->World_144.x;
                      v49.y = v32;
                      v49.z = v33;
                      PSVECSubtract(&v49, &dst, &v48);
                      if ( (double)v23->Radius_1C >= PSVECMag(&v48) )
                        break;
                    }
                  }
                  if ( g_Shd_num == SHADOW_NUM_MAX )
                    break;
                  Fit_ParallelShadowModelAddOt(v23, v4, 1);
                  v44 = 1;
                }
              }
LABEL_106:
              if ( v44 )
                v40 = 1;
            }
          }
        }
      }
      if ( v40 )
        AddOtDirect(OT_TYPE_E, ShadowMngWork, (OT_FUNC *)shadowScrModelRender, 0, 4u, 0.0, 0);
    }
  }
}
// 81487C: using guessed type int isSelfUse;
// 86CC38: using guessed type int g_Shd_num;
// 86CC50: using guessed type int SHADOW_NUM_MAX;
// 86CC54: using guessed type int g_SelfShdNum;

//======================================================================
// dynInit_flt_86CC58_plusPi_6FE350
// FO: 0x006FD750 | RVA: 0x006FE350 | VA: 0x00AFE350 | address: VERIFIED
// 1.1.0 FO: 0x006FEAA0 | RVA: 0x006FF6A0 | VA: 0x00AFF6A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86CC58_plusPi_6FE350()
{
  flt_86CC58 = flt_814890 + 3.141592741012573;
}
// 814890: using guessed type float flt_814890;
// 86CC58: using guessed type float flt_86CC58;

//======================================================================
// shadow_add_dir_x::initializer
// FO: 0x006FD770 | RVA: 0x006FE370 | VA: 0x00AFE370 | address: VERIFIED
// 1.1.0 FO: 0x006FEAC0 | RVA: 0x006FF6C0 | VA: 0x00AFF6C0 | code: same
// called by: nobody found
//======================================================================
void shadow_add_dir_x::initializer()
{
  shadow_add_dir_x = shadow_add_dir_x_default;
}
// 814880: using guessed type float shadow_add_dir_x_default;
// 86CC5C: using guessed type float shadow_add_dir_x;

