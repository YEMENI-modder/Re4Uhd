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
void SetShadowCamMoveSize(float a1)
{
  shadow_cammove_size = a1;
}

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

//======================================================================
// SetShadowParallelDirX
// FO: 0x002C6230 | RVA: 0x002C6E30 | VA: 0x006C6E30 | address: VERIFIED
// 1.1.0 FO: 0x002C68E0 | RVA: 0x002C74E0 | VA: 0x006C74E0 | code: same
// called by: R30bCrane
//======================================================================
void SetShadowParallelDirX(float a1)
{
  shadow_add_dir_x = a1;
}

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

//======================================================================
// GetSelfShadowMng
// FO: 0x002C6260 | RVA: 0x002C6E60 | VA: 0x006C6E60 | address: VERIFIED
// 1.1.0 FO: 0x002C6910 | RVA: 0x002C7510 | VA: 0x006C7510 | code: same
// called by: shaderSetup
//======================================================================
SHADOW_MNG *GetSelfShadowMng(int no)
{
  return pSelfShadowMng[no];
}

//======================================================================
// ShdGetObjPtr
// FO: 0x002C6280 | RVA: 0x002C6E80 | VA: 0x006C6E80 | address: VERIFIED
// 1.1.0 FO: 0x002C6930 | RVA: 0x002C7530 | VA: 0x006C7530 | code: same
// called by: sceAtCheck_main, sceAtFunc_shd_disp, sceAtFunc_shd_disp_reverse
//======================================================================
int ShdGetObjPtr(int a1)
{
  return *(uint32_t *)(g_objTbl + 4 * a1);
}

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

//======================================================================
// ShadowRoomInit
// FO: 0x002C62B0 | RVA: 0x002C6EB0 | VA: 0x006C6EB0 | address: VERIFIED
// 1.1.0 FO: 0x002C6960 | RVA: 0x002C7560 | VA: 0x006C7560 | code: same
// called by: gameRoomInit
//======================================================================
void ShadowRoomInit()
{
  uint32_t v0;
  GXLightObj *gXLightObj;
  SHADOW_MNG *shadowMng;

  v0 = 0;
  SHADOW_NUM_MAX = 0x18;
  pSelfShadowMng = (SHADOW_MNG **)mem_calloc(0x60u, 0, 0, 1, 0xDu);
  ShadowMngWork = (SHADOW_MNG *)mem_calloc(0xD4 * SHADOW_NUM_MAX, 0, 0, 1, 0xDu);
  gXLightObj = (GXLightObj *)mem_calloc(SHADOW_NUM_MAX << 6, 0, 0, 1, 0xDu);
  shadowMng = ShadowMngWork;
  light_obj = gXLightObj;
  g_Shd_num = 0;
  g_SelfShdNum = 0;
  if ( SHADOW_NUM_MAX )
  {
    do
    {
      bzero(shadowMng, 0xD4u);
      ++v0;
      ++shadowMng;
    }
    while ( v0 < SHADOW_NUM_MAX );
  }
  shadow_cammove_size = 1.0;
  shadow_add_dir_x = shadow_add_dir_x_default;
}

//======================================================================
// ShadowMngReAlloc
// FO: 0x002C6380 | RVA: 0x002C6F80 | VA: 0x006C6F80 | address: VERIFIED
// 1.1.0 FO: 0x002C6A30 | RVA: 0x002C7630 | VA: 0x006C7630 | code: same
// called by: R20eInit, R316Init, R317Init, R320Init, R341Init, R343Init, R348Init, R516Init (+1 more)
//======================================================================
void ShadowMngReAlloc(int a1)
{
  GXLightObj *gXLightObj;
  SHADOW_MNG *shadowMng;
  uint32_t v3;

  SHADOW_NUM_MAX = a1;
  if ( pSelfShadowMng )
    Mem_free(pSelfShadowMng);
  if ( ShadowMngWork )
    Mem_free(ShadowMngWork);
  if ( light_obj )
    Mem_free(light_obj);
  pSelfShadowMng = (SHADOW_MNG **)mem_calloc(4 * SHADOW_NUM_MAX, 0, 0, 1, 0xDu);
  ShadowMngWork = (SHADOW_MNG *)mem_calloc(0xD4 * SHADOW_NUM_MAX, 0, 0, 1, 0xDu);
  gXLightObj = (GXLightObj *)mem_calloc(SHADOW_NUM_MAX << 6, 0, 0, 1, 0xDu);
  shadowMng = ShadowMngWork;
  v3 = 0;
  for ( light_obj = gXLightObj; v3 < SHADOW_NUM_MAX; ++shadowMng )
  {
    bzero(shadowMng, 0xD4u);
    ++v3;
  }
}

//======================================================================
// ShadowMemClear
// FO: 0x002C6490 | RVA: 0x002C7090 | VA: 0x006C7090 | address: VERIFIED
// 1.1.0 FO: 0x002C6B40 | RVA: 0x002C7740 | VA: 0x006C7740 | code: same
// called by: Event::ExeEndEvt, SceEventEnd
//======================================================================
void ShadowMemClear()
{
  uint32_t v0;
  SHADOW_MNG *p_next;

  v0 = 0;
  g_Shd_num = 0;
  g_SelfShdNum = 0;
  if ( SHADOW_NUM_MAX )
  {
    p_next = (SHADOW_MNG *)&ShadowMngWork->next_D0;
    do
    {
      if ( p_next->light_ptr_0 )
        Mem_free(p_next->light_ptr_0);
      bzero(p_next[-1u].aliveModels_4, 0xD4u);
      ++v0;
      ++p_next;
    }
    while ( v0 < SHADOW_NUM_MAX );
  }
}

//======================================================================
// getShadowMng
// FO: 0x002C6510 | RVA: 0x002C7110 | VA: 0x006C7110 | address: VERIFIED
// 1.1.0 FO: 0x002C6BC0 | RVA: 0x002C77C0 | VA: 0x006C77C0 | code: same
// called by: FixShadowLightSet, GetCastShadowMngPtr
//======================================================================
SHADOW_MNG *getShadowMng()
{
  int v0;
  SHADOW_MNG *result;

  v0 = g_Shd_num;
  if ( g_Shd_num == SHADOW_NUM_MAX )
    return 0;
  result = &ShadowMngWork[g_Shd_num];
  result->shdMgr_num_26 = g_Shd_num;
  result->numAliveModels_25 = 0;
  g_Shd_num = v0 + 1;
  return result;
}

//======================================================================
// make_comn_fit_light
// FO: 0x002C6550 | RVA: 0x002C7150 | VA: 0x006C7150 | address: VERIFIED
// 1.1.0 FO: 0x002C6C00 | RVA: 0x002C7800 | VA: 0x006C7800 | code: same
// called by: Fit_ParallelShadowModelAddOt
// call: void __usercall make_comn_fit_light(SHADOW_MNG *shadowMng@<ecx>, cModel *pModel@<edx>)
//======================================================================
void make_comn_fit_light(SHADOW_MNG *shadowMng, cModel *pModel)
{
  cLight *light_ptr;
  char PartsNo;
  float y;
  float z;
  double v7;
  double v8;
  double v9;
  float pSVECMagRet;
  float atan2fRet;
  float v12;
  cLight *light;
  float v14;
  cParts *PartsPtr;
  float src2;
  float scale;
  Vec a;
  Vec b;
  float m[3][4];
  cModel *pModela;

  light_ptr = shadowMng->light_ptr_0;
  light = light_ptr;
  if ( (light_ptr->MoveFree_78.Lit01.Col.r & 2) != 0 )
    cLight::getPos2(light_ptr, &light_ptr->MoveFree_78.Lit04.Lit_pos, &shadowMng->SHADOW_MNG_field_88);
  else
    shadowMng->SHADOW_MNG_field_88 = light_ptr->World_144;
  shadowMng->SHADOW_MNG_field_94 = pModela->pos_94;
  PartsNo = pModela->LightInfo_164.PartsNo_52;
  if ( PartsNo <= 0 )
  {
    PSMTXMultVecSR(pModela->mat_C, &pModela->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &pModela->pos_94, &a);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pModela, PartsNo - 1);
    PSMTXMultVecSR(PartsPtr->mat_C, &pModela->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &PartsPtr->world_70, &a);
  }
  y = a.y;
  z = a.z;
  shadowMng->SHADOW_MNG_field_94.x = a.x;
  shadowMng->SHADOW_MNG_field_94.y = y;
  shadowMng->SHADOW_MNG_field_94.z = z;
  PSVECSubtract(&shadowMng->SHADOW_MNG_field_94, &shadowMng->SHADOW_MNG_field_88, &shadowMng->shadow_add_dir_A0);
  pSVECMagRet = PSVECMag(&shadowMng->shadow_add_dir_A0);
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
      src2 = pModela->LightInfo_164.Size_64.y * pModela->LightInfo_164.Size_64.y
          + pModela->LightInfo_164.Size_64.x * pModela->LightInfo_164.Size_64.x;
      v7 = SQRTF(src2) * 1.149999976158142 + 100.0;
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
  atan2fRet = atan2f(pSVECMagRet, scale);
  v12 = atan2fRet * 114.591552734375;
  shadowMng->fovy_AC = v12;
  v14 = v12 - (double)light->MoveFree_78.Lit04.Fovy_sub;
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
// call: void __usercall make_comn_parallel_light(SHADOW_MNG *shadowMng@<ecx>, cModel *pModel@<edx>)
//======================================================================
void make_comn_parallel_light(SHADOW_MNG *shadowMng, cModel *pModel)
{
  int8_t PartsNo;
  cParts *PartsPtr;
  double v6;
  float x;
  float y;
  float z;
  double v10;
  double v11;
  cLight *light_ptr;
  float src2;
  float scale;
  float pSVECMagRet;
  float atan2fRet;
  float v18;
  float v19;
  Vec b;
  Vec vec2;
  Vec a;
  Vec src;
  float m[3][4];
  float v25[3][4];

  light_ptr = shadowMng->light_ptr_0;
  PartsNo = pModel->LightInfo_164.PartsNo_52;
  if ( PartsNo <= 0 )
  {
    PSMTXMultVecSR(pModel->mat_C, &pModel->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &pModel->pos_94, &a);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pModel, PartsNo - 1);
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
  vec2.x = (double)light_ptr->MoveFree_78.Lit04.Ang_x * 6.283185482025146 / 360.0;
  vec2.y = 6.283185482025146 * (double)light_ptr->MoveFree_78.Lit04.Ang_y / 360.0;
  vec2.z = 0.0;
  RotMatrix(m, &vec2);
  PSMTXMultVecSR(m, &shadowMng->shadow_add_dir_A0, &b);
  PSVECScale(&b, &b, -5000.0);
  PSVECAdd(&shadowMng->SHADOW_MNG_field_88, &b, &shadowMng->SHADOW_MNG_field_88);
  PSVECSubtract(&shadowMng->SHADOW_MNG_field_94, &shadowMng->SHADOW_MNG_field_88, &shadowMng->shadow_add_dir_A0);
  pSVECMagRet = PSVECMag(&shadowMng->shadow_add_dir_A0);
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
      src2 = pModel->LightInfo_164.Size_64.y * pModel->LightInfo_164.Size_64.y
          + pModel->LightInfo_164.Size_64.x * pModel->LightInfo_164.Size_64.x
          + pModel->LightInfo_164.Size_64.z * pModel->LightInfo_164.Size_64.z;
      v10 = SQRTF(src2) * 1.200000047683716;
    }
  }
  else
  {
    v10 = pModel->LightInfo_164.Size_64.y * 0.2000000029802322 + pModel->LightInfo_164.Size_64.y;
  }
  scale = v10 + 200.0;
  atan2fRet = atan2f(pSVECMagRet, scale);
  v18 = atan2fRet * 114.591552734375;
  shadowMng->fovy_AC = v18;
  v19 = v18 - (double)light_ptr->MoveFree_78.Lit04.Fovy_sub;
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

//======================================================================
// make_fix_light
// FO: 0x002C6E90 | RVA: 0x002C7A90 | VA: 0x006C7A90 | address: VERIFIED
// 1.1.0 FO: 0x002C7540 | RVA: 0x002C8140 | VA: 0x006C8140 | code: same
// called by: FixShadowLightSet, GetCastShadowMngPtr
// call: void __usercall make_fix_light(SHADOW_MNG *shadowMng@<ecx>)
//======================================================================
void make_fix_light(SHADOW_MNG *shadowMng)
{
  cLight *light_ptr;
  Vec *p_shadow_add_dir;
  float z;
  int Ang_y;
  float Fovy;
  Vec axis;
  Vec camUp;
  float m[3][4];
  float v10[3][4];
  float ab[3][4];

  axis.x = 0.0;
  axis.y = 1.0;
  light_ptr = shadowMng->light_ptr_0;
  p_shadow_add_dir = &shadowMng->shadow_add_dir_A0;
  axis.z = 0.0;
  shadowMng->SHADOW_MNG_field_88 = light_ptr->World_144;
  shadowMng->SHADOW_MNG_field_94.x = light_ptr->World_144.x;
  shadowMng->SHADOW_MNG_field_94.y = light_ptr->World_144.y;
  z = light_ptr->World_144.z;
  shadowMng->shadow_add_dir_A0.x = 0.0;
  shadowMng->shadow_add_dir_A0.y = -1.0;
  shadowMng->SHADOW_MNG_field_94.z = z;
  shadowMng->shadow_add_dir_A0.z = 0.0;
  PSVECNormalize(&shadowMng->shadow_add_dir_A0, &shadowMng->shadow_add_dir_A0);
  Ang_y = light_ptr->MoveFree_78.Lit04.Ang_y;
  camUp.x = (double)light_ptr->MoveFree_78.Lit04.Ang_x * 6.283185482025146 / 360.0;
  camUp.y = 6.283185482025146 * (double)Ang_y / 360.0;
  PSMTXRotRad(ab, 0x78, camUp.x);
  PSMTXRotAxisRad(m, &axis, camUp.y);
  PSMTXConcat(m, ab, ab);
  PSMTXMultVecSR(ab, p_shadow_add_dir, p_shadow_add_dir);
  cLight::getNormal(light_ptr, p_shadow_add_dir, p_shadow_add_dir);
  if ( 0.0 == p_shadow_add_dir->x && shadowMng->shadow_add_dir_A0.z == 0.0 )
    p_shadow_add_dir->x = 0.0099999998;
  PSVECAdd(&shadowMng->SHADOW_MNG_field_94, p_shadow_add_dir, &shadowMng->SHADOW_MNG_field_94);
  Fovy = (float)light_ptr->MoveFree_78.Lit04.Fovy;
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
void SoftShadowGetEFB(int a1, float wd, float a3, char clear)
{
  int v4;
  u16 wda;
  u16 wdb;

  GXSetAlphaUpdate(1);
  v4 = (uint16_t)g_Shd_tex_size;
  wda = (int)((double)(uint16_t)g_Shd_tex_size / wd);
  GXSetTexCopySrc(0, 0, wda, wda);
  wdb = (int)((double)v4 / a3);
  GXSetTexCopyDst(wdb, wdb, (GXTexFmt)0x27, 1);
  j_j_GXCopyTex(*(void **)(a1 + 0xD0), clear, 8);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// SoftShadowGXDraw
// FO: 0x002C7240 | RVA: 0x002C7E40 | VA: 0x006C7E40 | address: VERIFIED
// 1.1.0 FO: 0x002C78F0 | RVA: 0x002C84F0 | VA: 0x006C84F0 | code: same
// called by: MakeSoftShadow
//======================================================================
void SoftShadowGXDraw(float a1, float a2, float a3, float a4, float a5, float a6, uint32_t a7, float a8)
{
  int v8;
  uint32_t v9;
  int v10;
  float b;
  float r;
  double v13;
  double v14;
  float v15;
  float v16;
  f32 v17;
  float v18;
  f32 v19;
  float v20;
  float a_4;
  f32 a_4a;
  f32 v23;
  float v24;
  GXTexObj obj;
  float m[4][4];
  float mtx2[3][4];

  v9 = (uint16_t)g_Shd_tex_size;
  v10 = v8;
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 1);
  j_j_GXInitTexObj(&obj, *(void **)(v10 + 0xD0), v9 / a7, v9 / a7, (GXTexFmt)1, 8, 0, 0, 0, 0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  b = (float)(uint32_t)(int64_t)Screen.height;
  r = (float)(uint32_t)(int64_t)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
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

//======================================================================
// MakeSoftShadow
// FO: 0x002C7840 | RVA: 0x002C8440 | VA: 0x006C8440 | address: VERIFIED
// 1.1.0 FO: 0x002C7EF0 | RVA: 0x002C8AF0 | VA: 0x006C8AF0 | code: same
// called by: make_shadow_texture
// call: void __usercall MakeSoftShadow(int *a1@<esi>)
//======================================================================
void MakeSoftShadow(int *a1)
{
  int v1;
  double v2;
  float wd2;
  float v4;
  float v5;

  SetNoScissor();
  SoftShadowGetEFB((int)a1, 0.5, 1.0, 1);
  SoftShadowGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 1u, 1.0);
  v1 = *a1;
  v4 = 2.0;
  wd2 = 1.0;
  if ( *(uint8_t *)(*a1 + 0x82) < 2u )
  {
    SoftShadowGetEFB((int)a1, wd2, v4, 1);
    v2 = 0.5;
  }
  else
  {
    SoftShadowGetEFB((int)a1, wd2, v4, 1);
    SoftShadowGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 2u, 2.0);
    if ( *(uint8_t *)(v1 + 0x82) >= 3u )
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

//======================================================================
// shadowChkInFrustum
// FO: 0x002C7A70 | RVA: 0x002C8670 | VA: 0x006C8670 | address: VERIFIED
// 1.1.0 FO: 0x002C8120 | RVA: 0x002C8D20 | VA: 0x006C8D20 | code: same
// called by: FixShadowLightSet, GetCastShadowMngPtr, ProcShadowScrModel
// call: BOOL __usercall shadowChkInFrustum@<eax>(SHADOW_MNG *shadowMng, cModel *a2@<ecx>)
//======================================================================
BOOL shadowChkInFrustum(SHADOW_MNG *shadowMng, cModel *model)
{
  int8_t PartsNo;
  cParts *PartsPtr;
  float pSVECMagRet;
  float v7;
  float v8;
  float sinRet;
  float v10;
  float x;
  float scale;
  Vec ab;
  Vec v;
  Vec b;
  Vec a;

  v7 = PSVECMag(&model->LightInfo_164.Size_64) * 0.9900000095367432;
  if ( 1.0 != model->scale_AC.x || 1.0 != model->scale_AC.y || model->scale_AC.z != 1.0 )
  {
    x = model->scale_AC.x;
    if ( model->scale_AC.y > (double)x )
      x = model->scale_AC.y;
    if ( model->scale_AC.z > (double)x )
      x = model->scale_AC.z;
    v7 = x * v7;
  }
  PartsNo = model->LightInfo_164.PartsNo_52;
  if ( PartsNo <= 0 )
  {
    PSMTXMultVecSR(model->mat_C, &model->LightInfo_164.Offset_58, &a);
    PSVECAdd(&a, &model->pos_94, &a);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(model, PartsNo - 1);
    PSMTXMultVecSR(PartsPtr->mat_C, &model->LightInfo_164.Offset_58, &a);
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
  pSVECMagRet = PSVECMag(&b);
  sinRet = sin(v8);
  v10 = sinRet * scale;
  return pSVECMagRet < v10 + v7;
}

//======================================================================
// shadowShaderSetup2
// FO: 0x002C7D60 | RVA: 0x002C8960 | VA: 0x006C8960 | address: VERIFIED
// 1.1.0 FO: 0x002C8410 | RVA: 0x002C9010 | VA: 0x006C9010 | code: same
// called by: shadowModelTrans
//======================================================================
void shadowShaderSetup2(cModel *pModel, cPolyHeader *polyHeader, SHADOW_MNG **pShadowMng, uint32_t a4)
{
  GLOBAL_WK *game;
  GXLightID __rol4__Ret;
  int v6;
  int v7;
  int v8;
  SHADOW_MNG *shadowMng;
  GXTevStageID tev_stage2;
  uint32_t v11;
  uint32_t light_mask;
  GXColor color;
  SHADOW_MNG *shadowMng2;
  f32 cutoff;
  GXColor *mtx;
  u32 mtxa;
  Vec vec2;
  Vec dst;
  float ab[3][4];

  game = pG;
  GX_Queue_Function_55A4A0(a4);
  GX_Queue_Int_To_554D90(pG->Flags_STATUS_1_5020[0] & STA_SHADOW_EQCOL);
  game->Trans_184.tev_stage_0 = 0;
  game->Trans_184.texmap_4 = 0;
  game->Trans_184.tex_coord_8 = 0;
  light_mask = 0;
  __rol4__Ret = 1;
  if ( a4 )
  {
    v6 = 0;
    v7 = (char *)pShadowMng - (char *)col_tbl_942;
    mtx = (GXColor *)col_tbl_942;
    v11 = a4;
    while ( 1 )
    {
      shadowMng2 = *(SHADOW_MNG **)((char *)mtx + v7);
      PSMTXMultVec(pG->Camera_74.v_mat_30, &shadowMng2->SHADOW_MNG_field_88, &dst);
      GXInitLightPos(&light_obj[v6], dst.x, dst.y, dst.z);
      PSMTXMultVecSR(pG->Camera_74.v_mat_30, &shadowMng2->shadow_add_dir_A0, &vec2);
      GXInitLightDir(&light_obj[v6], vec2.x, vec2.y, vec2.z);
      GXInitLightAttn(&light_obj[v6], 1.0, 0.0, 0.0, 1.0, 0.0, 0.0);
      cutoff = shadowMng2->fovy_AC * 0.8999999761581421;
      GXInitLightSpot(&light_obj[v6], cutoff, (GXSpotFn)1);
      GXInitLightColor(&light_obj[v6], *mtx);
      light_mask |= __rol4__Ret;
      GXLoadLightObjImm(&light_obj[v6], __rol4__Ret);
      ++mtx;
      ++v6;
      __rol4__Ret = __ROL4__(__rol4__Ret, 1);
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
      shadowMng = pShadowMng[v8];
      PSMTXConcat(shadowMng->SHADOW_MNG_field_58, pModel->childParts_F4->mat_C, ab);
      GXLoadTexMtxImm(ab[0], mtxa, (GXTexMtxType)0);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, mtxa);
      GXLoadTexObj(&shadowMng->texObj_B0, game->Trans_184.texmap_4);
      GXSetTevDirect_nullsub(game->Trans_184.tev_stage_0);
      GXSetTevOrder(game->Trans_184.tev_stage_0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevSwapMode_nullsub(game->Trans_184.tev_stage_0, (GXTevSwapSel)v8, (GXTevSwapSel)v8);
      GXSetTevSwapModeTable_nullsub(
        (GXTevSwapSel)v8,
        (GXTevColorChan)v8,
        (GXTevColorChan)v8,
        (GXTevColorChan)v8,
        (GXTevColorChan)v8);
      tev_stage2 = game->Trans_184.tev_stage_0;
      if ( tev_stage2 )
      {
        GXSetTevColorIn_nullsub(
          tev_stage2,
          (GXTevColorArg)8,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0xC,
          (GXTevColorArg)0);
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          game->Trans_184.tev_stage_0,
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
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)4,
          (GXTevAlphaArg)5,
          (GXTevAlphaArg)7);
      }
      GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      mtxa += 3;
      ++game->Trans_184.tev_stage_0;
      ++game->Trans_184.texmap_4;
      ++game->Trans_184.tex_coord_8;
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
    GXSetTevKColorSel(game->Trans_184.tev_stage_0, (GXTevKColorSel)0xC);
    GXSetTevKAlphaSel(game->Trans_184.tev_stage_0, (GXTevKAlphaSel)0x1C);
    GXSetTevDirect_nullsub(game->Trans_184.tev_stage_0);
    GXSetTevOrder(game->Trans_184.tev_stage_0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      game->Trans_184.tev_stage_0,
      (GXTevColorArg)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xE,
      (GXTevColorArg)0xF);
    GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0xE, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(
      game->Trans_184.tev_stage_0,
      (GXTevAlphaArg)0,
      (GXTevAlphaArg)7,
      (GXTevAlphaArg)6,
      (GXTevAlphaArg)7);
    GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0xE, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++game->Trans_184.tev_stage_0;
    ++game->Trans_184.texmap_4;
    ++game->Trans_184.tex_coord_8;
  }
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanAmbColor((GXChannelID)4, col0_943);
  GXSetChanMatColor((GXChannelID)4, col255_944);
  GXSetNumTevStages(game->Trans_184.tev_stage_0);
  GXSetNumTexGens(game->Trans_184.tex_coord_8);
}

//======================================================================
// shadowModelTrans
// FO: 0x002C8300 | RVA: 0x002C8F00 | VA: 0x006C8F00 | address: VERIFIED
// 1.1.0 FO: 0x002C89B0 | RVA: 0x002C95B0 | VA: 0x006C95B0 | code: same
// called by: ProcShadowScrModel
// call: __fastcall
//======================================================================
void shadowModelTrans(cModel *pModel, const float (*a2)[4], int modelInfo, SHADOW_MNG **pShadowMng, uint32_t a5)
{
  int v5;
  int v8;
  const void *base_ptr2;
  const void *base_ptr3;
  cPolyHeader *polyHeader;
  int v12;
  int v13;
  void *base_ptr;
  int v16;
  float inv[3][4];
  float xPose[3][4];
  float ab[3][4];
  float m[3][4];
  int v21;
  Vec src;

  v5 = modelInfo;
  v16 = modelInfo;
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
  if ( modelInfo )
  {
    while ( 1 )
    {
      v8 = *(uint32_t *)(v5 + 0xC);
      base_ptr = *(void **)(v8 + 0x10);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
      if ( (*(uint32_t *)(v8 + 0x20) & 0x20000000) != 0 )
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
      else
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
      if ( *(int *)(v8 + 0x20) >= 0 )
      {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
      }
      else
      {
        base_ptr2 = *(const void **)(v8 + 0xC);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
        GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
        GXSetArray(GX_VA_CLR0, base_ptr2, 4u);
      }
      GXSetArray(GX_VA_POS, *(const void **)(v5 + 4 * pG->DblBufIdx_24 + 0x94), 6u);
      base_ptr3 = *(const void **)(v5 + 4 * pG->DblBufIdx_24 + 0xA0);
      if ( (*(uint32_t *)(v8 + 0x20) & 0x20000000) != 0 )
        GXSetArray(GX_VA_NRM, base_ptr3, 3u);
      else
        GXSetArray(GX_VA_NRM, base_ptr3, 6u);
      GXSetArray(GX_VA_TEX0, base_ptr, 4u);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, *(uint8_t *)(v8 + 0x28));
      if ( *(uint8_t *)(v8 + 0x18) <= 1u
        && *(uint16_t *)(v8 + 0x2A) < 0x100u
        && (*(uint8_t *)(v5 + 4) & 2) == 0
        && *(uint8_t *)(v8 + 0x19) == 1
        || (pModel->be_flag_4 & 0x4000) != 0 )
      {
        GXSetArray(GX_VA_POS, *(const void **)(v8 + 0x30), 8u);
        if ( (*(uint32_t *)(v8 + 0x20) & 0x20000000) != 0 )
          GXSetArray(GX_VA_NRM, *(const void **)(v8 + 0x34), 4u);
        else
          GXSetArray(GX_VA_NRM, *(const void **)(v8 + 0x34), 8u);
      }
      GXSetCullMode((GXCullMode)1);
      polyHeader = *(cPolyHeader **)(v8 + 0x1C);
      v12 = *(uint16_t *)(v8 + 0x1A);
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
          shadowShaderSetup2(pModel, polyHeader, pShadowMng, a5);
          GXCallDisplayList_1(polyHeader->buff_20, polyHeader->buff_size_18);
          polyHeader = (cPolyHeader *)((char *)polyHeader + polyHeader->buff_size_18 + 0x20);
          --v13;
        }
        while ( v13 );
        v5 = v16;
      }
      v16 = *(uint32_t *)(v5 + 0x14);
      if ( !v16 )
        break;
      v5 = *(uint32_t *)(v5 + 0x14);
    }
  }
}

//======================================================================
// shadowModelTrans2
// FO: 0x002C86F0 | RVA: 0x002C92F0 | VA: 0x006C92F0 | address: VERIFIED
// 1.1.0 FO: 0x002C8DA0 | RVA: 0x002C99A0 | VA: 0x006C99A0 | code: same
// called by: make_shadow_texture
//======================================================================
void shadowModelTrans2(int modelInfo, float (*a)[4])
{
  int v2;
  int v3;
  int v4;
  const void *base_ptr2;
  int v6;
  char *v7;
  int v8;
  void *base_ptr;
  char *base_ptra;
  float xPose[3][4];
  float src[3][4];
  float ab[3][4];
  int v14;
  int v15;
  int v16;
  int v17;

  v3 = modelInfo;
  v8 = v2;
  PSMTXConcat(a, (const float (*)[4])(*(uint32_t *)(v2 + 0xF4) + 0xC), ab);
  PSMTXInverse(ab, src);
  PSMTXTranspose(src, xPose);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(xPose, 0);
  GXSetCurrentMtx(0);
  if ( modelInfo )
  {
    do
    {
      v4 = *(uint32_t *)(v3 + 0xC);
      base_ptr = *(void **)(v4 + 0x10);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
      if ( (*(uint32_t *)(v4 + 0x20) & 0x20000000) != 0 )
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
      else
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
      if ( *(int *)(v4 + 0x20) >= 0 )
      {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
      }
      else
      {
        base_ptr2 = *(const void **)(v4 + 0xC);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
        GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
        GXSetArray(GX_VA_CLR0, base_ptr2, 4u);
      }
      GXSetArray(GX_VA_POS, *(const void **)(v3 + 4 * pG->DblBufIdx_24 + 0x94), 6u);
      GXSetArray(GX_VA_NRM, *(const void **)(v3 + 4 * pG->DblBufIdx_24 + 0xA0), 6u);
      GXSetArray(GX_VA_TEX0, base_ptr, 4u);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, *(uint8_t *)(v4 + 0x28));
      if ( *(uint8_t *)(v4 + 0x18) <= 1u
        && *(uint16_t *)(v4 + 0x2A) < 0x100u
        && (*(uint8_t *)(v3 + 4) & 2) == 0
        && *(uint8_t *)(v4 + 0x19) == 1
        || (*(uint32_t *)(v8 + 4) & 0x4000) != 0 )
      {
        GXSetArray(GX_VA_POS, *(const void **)(v4 + 0x30), 8u);
        if ( (*(uint32_t *)(v4 + 0x20) & 0x20000000) != 0 )
          GXSetArray(GX_VA_NRM, *(const void **)(v4 + 0x34), 4u);
        else
          GXSetArray(GX_VA_NRM, *(const void **)(v4 + 0x34), 8u);
      }
      GXSetCullMode((GXCullMode)1);
      v6 = *(uint32_t *)(v4 + 0x1C);
      v7 = (char *)*(uint16_t *)(v4 + 0x1A);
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
          GXCallDisplayList_1((const void *)(v6 + 0x20), *(uint32_t *)(v6 + 0x18));
          v6 += 0x20 + *(uint32_t *)(v6 + 0x18);
          --base_ptra;
        }
        while ( base_ptra );
      }
      v3 = *(uint32_t *)(v3 + 0x14);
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
// call: void __usercall TransLightTexture( int a1@<edx>, const struct GXTlutObj *a2@<ecx>, s16 a3@<di>, const GXTexObj *a4, s16 x, s16 y, int16_t a7, int16_t a8, int a9)
//======================================================================
void TransLightTexture(
        int a1,
        const struct GXTlutObj *a2,
        s16 a3,
        const GXTexObj *obj,
        s16 x,
        s16 y,
        int16_t a7,
        int16_t a8,
        int a9)
{
  GXTevScale scale;
  float b;
  float r;
  int v13;
  float m[4][4];
  float mtx2[3][4];

  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetChanAmbColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  GXSetChanMatColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  PSMTXIdentity(mtx2);
  GXLoadTexObj(obj, (GXTexMapID)0);
  if ( a2 )
    GXLoadTlut_nullsub(a2, 0);
  GXLoadTexMtxImm(mtx2[0], 0x1Eu, (GXTexMtxType)1);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetNumTexGens(1u);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevKColor((GXTevKColorID)0, (GXColor)0xFFFFFFFF);
  GXSetTevKColorSel((GXTevStageID)0, (GXTevKColorSel)0xC);
  GXSetTevKAlphaSel((GXTevStageID)0, (GXTevKAlphaSel)0x1C);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  scale = a1 != 0 ? 2 : 0;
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
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, scale, 1u, (GXTevRegID)0);
    v13 = 0x32;
  }
  else
  {
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)6, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, scale, 1u, (GXTevRegID)0);
    v13 = 0x31;
  }
  b = (float)(uint32_t)(int64_t)Screen.height;
  r = (float)(uint32_t)(int64_t)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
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
// call: __fastcall
//======================================================================
void make_shadow_texture(SHADOW_MNG *shadowMng)
{
  int ShadowHeight;
  cLight_MoveFree *p_MoveFree;
  int v4;
  bool flag;
  cModel **aliveModels;
  cModel *model;
  cLight *light_ptr;
  double Radius;
  char PartsNo;
  cParts *PartsPtr;
  double v12;
  cModel *pMod;
  cModelInfo *pShadowModelInfo;
  uint32_t numAliveModels;
  int v16;
  int v17;
  int v18;
  int16_t v19;
  float v20;
  GXTexObj *gXTexObj;
  int64_t width;
  GXTexObj *gXTexObj2;
  struct GXTlutObj *v24;
  int64_t height;
  uint32_t width2;
  int v27;
  u8 alpha[4];
  u16 ht[2];
  float ht2;
  u16 wd[2];
  float v32;
  GXColor amb_color;
  Vec v;
  Vec camUp;
  Vec World;
  Vec a;
  float mtx2[4][4];
  float v39[3][4];
  float m[4][4];
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;

  v20 = g_InternalLetterboxHeight;
  g_InternalLetterboxHeight = 0.0;
  GX_BackupInternalScalars_mb();
  g_Shd_render_size = ConfigGetShadowWidth();
  ShadowHeight = ConfigGetShadowHeight();
  p_MoveFree = &shadowMng->light_ptr_0->MoveFree_78;
  g_Shd_tex_size = ShadowHeight;
  ht2 = *(float *)&p_MoveFree;
  GXSetColorUpdate(0);
  GXSetAlphaUpdate(1);
  GXSetZMode(0, (GXCompare)7, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  width = (int64_t)Screen.width;
  width2 = width;
  height = (int64_t)Screen.height;
  HIDWORD(height) = height;
  GXInvalidateTexAll_nullsub();
  v4 = (uint16_t)g_Shd_render_size;
  *(uint32_t *)ht = (uint16_t)g_Shd_render_size;
  v32 = (float)(uint16_t)g_Shd_render_size;
  *(uint32_t *)wd = (uint16_t)g_Shd_tex_size;
  GXSetViewport(0.0, 0.0, v32, v32, 0.0, 1.0);
  GXSetScissor(2u, 2u, v4 - 4, v4 - 4);
  GXQueueSimpleCommand();
  if ( isSelfUse && (shadowMng->flags_24 & 1) != 0 )
  {
    pSelfShadowMng[g_SelfShdNum++] = shadowMng;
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
    v32 = PSVECDistance(&shadowMng->SHADOW_MNG_field_88, &shadowMng->SHADOW_MNG_field_94);
    v39[2][3] = v32 + shd_ofs;
    C_MTXLookAt(m, &shadowMng->SHADOW_MNG_field_88, &camUp, &shadowMng->SHADOW_MNG_field_94);
    PSMTXConcat(m, shadowMng->aliveModels_4[0]->childParts_F4->mat_C, m);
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
    p_MoveFree = (cLight_MoveFree *)LODWORD(ht2);
  }
  else
  {
    GXSetNumChans(1u);
    GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    *(float *)&amb_color = 0.0;
    GXSetChanAmbColor((GXChannelID)4, 0);
    amb_color.a = shadowMng->light_ptr_0->Col_20.r;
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
  C_MTXPerspective(mtx2, shadowMng->fovy_AC, 1.0, ZNEAR, ZFAR);
  GXSetProjection(mtx2, (GXProjectionType)0);
  flag = shadowMng->numAliveModels_25 == 0;
  v32 = 0.0;
  if ( !flag )
  {
    aliveModels = shadowMng->aliveModels_4;
    amb_color = (GXColor)shadowMng->aliveModels_4;
    do
    {
      model = *aliveModels;
      light_ptr = shadowMng->light_ptr_0;
      Radius = shadowMng->light_ptr_0->Radius_1C;
      alpha[0] = shadowMng->light_ptr_0->Col_20.r * (0x100 - (*aliveModels)->Shd_color_134) / 0x100;
      if ( 0.0 != Radius )
      {
        World = light_ptr->World_144;
        PartsNo = model->LightInfo_164.PartsNo_52;
        if ( PartsNo <= 0 )
        {
          PSMTXMultVecSR(model->mat_C, &model->LightInfo_164.Offset_58, &a);
          PSVECAdd(&a, &model->pos_94, &a);
        }
        else
        {
          PartsPtr = cModel::getPartsPtr(model, PartsNo - 1);
          PSMTXMultVecSR(PartsPtr->mat_C, &model->LightInfo_164.Offset_58, &a);
          PSVECAdd(&a, &PartsPtr->world_70, &a);
          aliveModels = (cModel **)amb_color;
        }
        PSVECSubtract(&World, &a, &v);
        *(float *)&amb_color = PSVECMag(&v) / shadowMng->light_ptr_0->Radius_1C;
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
      if ( !isSelfUse || (shadowMng->flags_24 & 1) == 0 )
      {
        GXSetDstAlpha(1, alpha[0]);
        GX_Process_Command_55A350(1);
      }
      pMod = *aliveModels;
      do
      {
        pShadowModelInfo = pMod->pShadowModelInfo_160;
        if ( !pShadowModelInfo )
          pShadowModelInfo = pMod->pModelInfo_15C;
        if ( isSelfUse && (shadowMng->flags_24 & 1) != 0 )
          shadowModelTrans2((int)pShadowModelInfo, shadowMng->SHADOW_MNG_field_28);
        else
          commonModelTrans(pMod, pShadowModelInfo, shadowMng->SHADOW_MNG_field_28, 1);
        pMod = pMod->pChildShadowModel_130;
      }
      while ( pMod && (pMod->be_flag_4 & 0x12) != 0 );
      numAliveModels = shadowMng->numAliveModels_25;
      ++aliveModels;
      ++LODWORD(v32);
      amb_color = (GXColor)aliveModels;
    }
    while ( LODWORD(v32) < numAliveModels );
    p_MoveFree = (cLight_MoveFree *)LODWORD(ht2);
  }
  ht2 = (float)HIDWORD(height);
  v32 = (float)width2;
  GXSetViewport(0.0, 0.0, v32, ht2, 0.0, 1.0);
  GXSetDstAlpha(0, 0);
  GX_Process_Command_55A350(0);
  if ( !isSelfUse || (shadowMng->flags_24 & 1) == 0 )
  {
    v16 = ((uint8_t)p_MoveFree->Lit04.Flag >> 2) & 1;
    if ( (p_MoveFree->Lit04.Flag & 1) != 0 )
    {
      LOBYTE(v17) = RoomGetTexObj(p_MoveFree->Lit01.Col.a, 0, &gXTexObj);
      if ( v17 )
      {
        RoomGetTlutObj(p_MoveFree->Lit01.Col.a, &v24);
        TransLightTexture(1, v24, 1, gXTexObj, 0, 0, ht[0], ht[0], v16);
      }
    }
    else if ( shadowMng->light_ptr_0->Type_D == 2 && p_MoveFree->Lit01.Col.a != 0xFF )
    {
      LOBYTE(v18) = RoomGetTexObj(0, 0, &gXTexObj2);
      if ( v18 )
      {
        RoomGetTlutObj(0, (struct GXTlutObj **)&width + 1);
        TransLightTexture(0, (const struct GXTlutObj *)HIDWORD(width), 1, gXTexObj2, 0, 0, ht[0], ht[0], v16);
      }
    }
  }
  SetScissorState();
  GXSetCopyFilter_nullsub(0, 0, 0, 0);
  if ( p_MoveFree->Lit04.SoftShadowLevel )
  {
    MakeSoftShadow((int *)shadowMng);
    v19 = wd[0];
  }
  else
  {
    GXSetTexCopySrc(0, 0, ht[0], ht[0]);
    v19 = wd[0];
    GXSetTexCopyDst(wd[0], wd[0], (GXTexFmt)0x27, ht[0] != wd[0]);
    GXSetAlphaUpdate(1);
    j_j_GXCopyTex(shadowMng->next_D0, 1, 8);
    GXPixModeSync_nullsub();
  }
  if ( p_MoveFree->Lit04.bMultiShadow )
    pG->Flags_STATUS_1_5020[0] |= STA_SHADOW_EQCOL;
  GXSetAlphaUpdate(0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXSetViewport(0.0, 0.0, v32, ht2, 0.0, 1.0);
  SetScissorState();
  j_j_GXInitTexObj(&shadowMng->texObj_B0, shadowMng->next_D0, v19, v19, (GXTexFmt)1, 8, 0, 0, 0, 0x64);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetDstAlpha(0, 0);
  g_InternalLetterboxHeight = v20;
  GX_RestoreInternalScalars_mb();
}
// 2CA7FD: variable 'v17' is possibly undefined
// 2CA85A: variable 'v18' is possibly undefined

//======================================================================
// ProcShadowScrModel
// FO: 0x002C9980 | RVA: 0x002CA580 | VA: 0x006CA580 | address: VERIFIED
// 1.1.0 FO: 0x002CA030 | RVA: 0x002CAC30 | VA: 0x006CAC30 | code: same
// called by: shadowScrModelRender
//======================================================================
BOOL ProcShadowScrModel(cModel *pModel, SHADOW_MNG *shadowMng)
{
  int v2;
  SHADOW_MNG *shadowMng2;
  SHADOW_MNG **pShadowMng;
  int v6;
  uint32_t v7;
  uint32_t v8;
  SHADOW_MNG **mallocRet;
  SHADOW_MNG *shadowMnga;

  v2 = g_Shd_num;
  shadowMng2 = 0;
  mallocRet = (SHADOW_MNG **)malloc(4 * SHADOW_NUM_MAX);
  if ( v2 )
  {
    do
    {
      if ( shadowMng->light_ptr_0->Type_D <= 2u
        && !shadowMng->light_ptr_0->MoveFree_78.Lit01.Col.b
        && (shadowMng->flags_24 & 1) == 0
        && shadowChkInFrustum(shadowMng, pModel) )
      {
        mallocRet[(uint32_t)shadowMng2] = shadowMng;
        shadowMng2 = (SHADOW_MNG *)((char *)shadowMng2 + 1);
      }
      ++shadowMng;
      --v2;
    }
    while ( v2 );
    shadowMnga = shadowMng2;
    if ( shadowMng2 )
    {
      if ( pModel->kindid_12E == 3 )
      {
        pModel->be_flag_4 |= 2u;
        commonScreenMat(pModel);
        pModel->be_flag_4 &= ~2u;
      }
      GXSetProjection(pG->Camera_74.ProjMat_64, (GXProjectionType)0);
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      GXSetAlphaCompare((GXCompare)4, 0, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
      if ( ((uint32_t)&shadowMng2[-1].next_D0 + 3) >> 2 != 0xFFFFFFFF )
      {
        pShadowMng = mallocRet;
        v6 = 0;
        v7 = (((uint32_t)&shadowMng2[-1].next_D0 + 3) >> 2) + 1;
        do
        {
          v8 = (uint32_t)shadowMnga - v6;
          if ( (uint32_t)shadowMnga - v6 > 4 )
            v8 = 4;
          shadowModelTrans(pModel, pG->Camera_74.v_mat_30, (int)pModel->pModelInfo_15C, pShadowMng, v8);
          v6 += 4;
          pShadowMng += 4;
          --v7;
        }
        while ( v7 );
      }
    }
  }
  return free(mallocRet);
}

//======================================================================
// shadowScrModelRender
// FO: 0x002C9B00 | RVA: 0x002CA700 | VA: 0x006CA700 | address: VERIFIED
// 1.1.0 FO: 0x002CA1B0 | RVA: 0x002CADB0 | VA: 0x006CADB0 | code: same
// address taken by: ShadowTrans
//======================================================================
void shadowScrModelRender(SHADOW_MNG *shadowMng)
{
  cObj *pAlive;
  int v2;
  cEm *pNext;
  int v4;
  GXTevStageID i;
  UNIT_BE_FLAG be_flag;
  UNIT_BE_FLAG be_flag2;

  pAlive = ObjMgr.m_pAlive_14;
  v2 = 0;
  if ( ObjMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      if ( v2 )
      {
        pAlive = (cObj *)pAlive->pNext_8;
        if ( !pAlive )
          break;
      }
      else
      {
        v2 = 1;
      }
      be_flag = pAlive->be_flag_4;
      if ( (be_flag & 1) != 0 && (be_flag & 0x80u) != 0 )
        ProcShadowScrModel(pAlive, shadowMng);
    }
  }
  pNext = EmMgr.m_pAlive_14;
  v4 = 0;
  if ( EmMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      if ( v4 )
      {
        pNext = (cEm *)pNext->pNext_8;
        if ( !pNext )
          break;
      }
      else
      {
        v4 = 1;
      }
      be_flag2 = pNext->be_flag_4;
      if ( (be_flag2 & 1) != 0 && (be_flag2 & 0x80u) != 0 )
        ProcShadowScrModel(pNext, shadowMng);
    }
  }
  for ( i = 0; (uint32_t)i < 8; ++i )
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
SHADOW_MNG *GetCastShadowMngPtr(cModel *pMod)
{
  uint32_t v1;
  cLight *light;
  UNIT_BE_FLAG be_flag;
  char b;
  SHADOW_MNG *shadowMng2;
  SHADOW_MNG *shadowMng3;
  uint32_t nArray;
  SHADOW_MNG shadowMng;

  v1 = 0;
  nArray = LightMgr.m_nArray_8;
  if ( !LightMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    light = (cLight *)((char *)LightMgr.m_Array_4 + v1 * LightMgr.m_blockSize_C);
    be_flag = light->be_flag_4;
    if ( (be_flag & 1) != 0 && (be_flag & 2) != 0 && light->Id_E == 4 )
    {
      b = light->MoveFree_78.Lit01.Col.b;
      if ( b != 5
        && (pMod->LightInfo_164.EnableMask_50 & light->EnableMask_F) != 0
        && (v1 >= 0x20 || ((1 << v1) & pMod->LightInfo_164.SelectMask_54) != 0) )
      {
        if ( b )
        {
          if ( (uint8_t)b <= 4u && light->Type_D == 2 )
          {
            if ( cLightMgr::checkKind(&LightMgr, light->Kind_29) )
            {
              shadowMng.light_ptr_0 = light;
              make_fix_light(&shadowMng);
              if ( shadowChkInFrustum(&shadowMng, pMod) )
                break;
            }
          }
        }
      }
    }
    if ( ++v1 >= nArray )
      return 0;
  }
  shadowMng2 = getShadowMng();
  shadowMng3 = shadowMng2;
  if ( shadowMng2 )
  {
    shadowMng2->light_ptr_0 = light;
    make_fix_light(shadowMng2);
    shadowMng3->aliveModels_4[shadowMng3->numAliveModels_25++] = pMod;
    return shadowMng3;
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
void shadowModelRender(SHADOW_MNG *shadowMng)
{
  SHADOW_MNG *shadowMng2;

  pG->Flags_STATUS_1_5020[0] |= STA_PROC_SHD_TEX;
  if ( shadowMng->next_D0
    || (shadowMng2 = (SHADOW_MNG *)mem_alloc(8u, 0, 0, 1, 0xDu),
        shadowMng->next_D0 = shadowMng2,
        shadowMng2->light_ptr_0 = 0,
        shadowMng2->aliveModels_4[0] = 0,
        DCInvalidateRange_nullsub(shadowMng->next_D0, 8),
        shadowMng->next_D0) )
  {
    make_shadow_texture(shadowMng);
    pG->Flags_STATUS_1_5020[0] &= ~STA_PROC_SHD_TEX;
  }
}

//======================================================================
// cManager_cObj_::create_0
// FO: 0x002C9E50 | RVA: 0x002CAA50 | VA: 0x006CAA50 | address: VERIFIED
// 1.1.0 FO: 0x002CA500 | RVA: 0x002CB100 | VA: 0x006CB100 | code: same
// GameCube name: cManager_cObj_::create
// called by: nobody found
// call: __thiscall
//======================================================================
cObj *cManager_cObj_::create_0(cManager_cObj_ *this)
{
  return cManager_cObj_::create(this, 0);
}

//======================================================================
// ShdInit
// FO: 0x002C9E60 | RVA: 0x002CAA60 | VA: 0x006CAA60 | address: VERIFIED
// 1.1.0 FO: 0x002CA510 | RVA: 0x002CB110 | VA: 0x006CB110 | code: same
// called by: gameRoomInit
//======================================================================
int ShdInit(uint8_t *a1)
{
  uint8_t *v1;
  int v3;
  uint8_t *v4;
  cObj *obj;
  cModelInfo *pModelInfo;
  uint8_t *v7;
  int v8;
  Vec vec2;

  v1 = a1;
  if ( a1 )
  {
    if ( *a1 <= 0x41u )
    {
      v3 = *((uint16_t *)a1 + 1);
      g_objNum = v3;
      g_objTbl = (int)mem_calloc(4 * v3, 0, 0, 1, 0xDu);
      v7 = &a1[*((uint32_t *)a1 + 1)];
      v4 = a1 + 0x10;
      v8 = 0;
      if ( *((uint16_t *)a1 + 1) )
      {
        do
        {
          obj = cManager_cObj_::create(&ObjMgr, 0);
          obj->kindid_12E = 3;
          if ( *v1 < 0x20u && !v4[0x26] )
            v4[0x26] = 0xFF;
          if ( cModel::modelInit(
                 obj,
                 (cModelData *)&v7[*(uint32_t *)&v7[4 * v4[0x24]]],
                 (uint32_t)pG->pCore_48 + pG->pCore_48[4]) )
          {
            obj->be_flag_4 = obj->be_flag_4 & 0xFFFFFF7D | 0x80;
            obj->pos_94.x = *(float *)v4;
            obj->pos_94.y = *((float *)v4 + 1);
            obj->pos_94.z = *((float *)v4 + 2);
            obj->ang_A0.x = *((float *)v4 + 3);
            obj->ang_A0.y = *((float *)v4 + 4);
            obj->ang_A0.z = *((float *)v4 + 5);
            obj->scale_AC.x = *((float *)v4 + 6);
            pModelInfo = obj->pModelInfo_15C;
            obj->scale_AC.y = *((float *)v4 + 7);
            obj->scale_AC.z = *((float *)v4 + 8);
            vec2.x = pModelInfo->boundingBox_38.w_18;
            vec2.y = pModelInfo->boundingBox_38.h_1C;
            vec2.z = pModelInfo->boundingBox_38.d_20;
            cLightInfo::init2(&obj->LightInfo_164, 2u, 1, &pModelInfo->boundingBox_38.offset_C, &vec2, 0x10u);
            obj->matUpdate(obj);
            cLightInfo::updateMatrix(&obj->LightInfo_164, obj);
            v1 = a1;
            *(uint32_t *)(g_objTbl + 4 * v8) = obj;
            v4 += 0x48;
          }
          else
          {
            cObjMgr::destroy(&ObjMgr, obj);
          }
          ++v8;
        }
        while ( v8 < *((uint16_t *)v1 + 1) );
      }
      return *((uint16_t *)v1 + 1);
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

//======================================================================
// Fit_ParallelShadowModelAddOt
// FO: 0x002CA0D0 | RVA: 0x002CACD0 | VA: 0x006CACD0 | address: VERIFIED
// 1.1.0 FO: 0x002CA780 | RVA: 0x002CB380 | VA: 0x006CB380 | code: same
// called by: Fit_ParallelShadowModelSet, ShadowTrans
// call: __fastcall
//======================================================================
void Fit_ParallelShadowModelAddOt(cLight *light, cModel *pModel, int a3)
{
  int v3;
  SHADOW_MNG *shadowMng;
  int numAliveModels;

  v3 = g_Shd_num;
  if ( g_Shd_num != SHADOW_NUM_MAX )
  {
    shadowMng = &ShadowMngWork[g_Shd_num];
    shadowMng->shdMgr_num_26 = g_Shd_num;
    shadowMng->numAliveModels_25 = 0;
    g_Shd_num = v3 + 1;
    numAliveModels = shadowMng->numAliveModels_25;
    shadowMng->light_ptr_0 = light;
    shadowMng->aliveModels_4[numAliveModels] = pModel;
    ++shadowMng->numAliveModels_25;
    if ( light->Type_D )
      make_comn_parallel_light(shadowMng, shadowMng->aliveModels_4[0]);
    else
      make_comn_fit_light(shadowMng, pModel);
    shadowMng->flags_24 = a3 != 0;
    AddOtDirect(OT_TYPE_8, shadowMng, (OT_FUNC *)shadowModelRender, 1u, 4u, 0.0, 0);
  }
}

//======================================================================
// FixShadowLightSet
// FO: 0x002CA180 | RVA: 0x002CAD80 | VA: 0x006CAD80 | address: VERIFIED
// 1.1.0 FO: 0x002CA830 | RVA: 0x002CB430 | VA: 0x006CB430 | code: same
// called by: ShadowTrans
//======================================================================
void FixShadowLightSet(cLight *pLi)
{
  cEm *pAlive;
  SHADOW_MNG *shadowMng2;
  GLOBAL_WK *game;
  UNIT_BE_FLAG be_flag;
  bool flag;
  uint8_t numAliveModels;
  cObj *pNext;
  int v8;
  UNIT_BE_FLAG be_flag2;
  cLight *light;
  uint8_t numAliveModels2;
  int v13;
  SHADOW_MNG shadowMng;

  shadowMng.light_ptr_0 = pLi;
  make_fix_light(&shadowMng);
  pAlive = EmMgr.m_pAlive_14;
  shadowMng2 = 0;
  v13 = 0;
  if ( EmMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      do
      {
        game = pG;
        while ( 1 )
        {
          if ( v13 )
          {
            pAlive = (cEm *)pAlive->pNext_8;
            if ( !pAlive )
              goto LABEL_25;
          }
          else
          {
            v13 = 1;
          }
          be_flag = pAlive->be_flag_4;
          if ( (be_flag & 1) != 0 && (be_flag & 2) != 0 && (be_flag & 0x10) != 0 )
          {
            if ( pAlive == pPL )
              flag = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
            else
              flag = pAlive == pSUB
                 ? (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0
                 : (pG->Flags_DISP_0_58 & DPF_EM) == 0;
            if ( flag
              && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag & 0x800) != 0)
              && (pAlive->LightInfo_164.EnableMask_50 & pLi->EnableMask_F) != 0 )
            {
              break;
            }
          }
        }
      }
      while ( !shadowChkInFrustum(&shadowMng, pAlive) );
      if ( !shadowMng2 )
      {
        shadowMng2 = getShadowMng();
        shadowMng2->light_ptr_0 = pLi;
        make_fix_light(shadowMng2);
      }
      numAliveModels = shadowMng2->numAliveModels_25;
      if ( numAliveModels >= 8u )
        break;
      shadowMng2->aliveModels_4[numAliveModels] = pAlive;
      ++shadowMng2->numAliveModels_25;
    }
  }
  game = pG;
LABEL_25:
  pNext = ObjMgr.m_pAlive_14;
  v8 = 0;
  if ( ObjMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      do
      {
        if ( v8 )
        {
          pNext = (cObj *)pNext->pNext_8;
          if ( !pNext )
            goto LABEL_26;
        }
        else
        {
          v8 = 1;
        }
        be_flag2 = pNext->be_flag_4;
      }
      while ( (be_flag2 & 1) == 0 || (be_flag2 & 2) == 0 || (be_flag2 & 0x10) == 0 );
      if ( !(pNext->kindid_12E == 2 ? (game->Flags_DISP_0_58 & DPF_SCR) == 0 : (game->Flags_DISP_0_58 & DPF_OBJ) == 0) )
        break;
      if ( (game->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag2 & 0x800) != 0 )
      {
        if ( shadowChkInFrustum(&shadowMng, pNext) && (pNext->LightInfo_164.EnableMask_50 & pLi->EnableMask_F) != 0 )
        {
          if ( !shadowMng2 )
          {
            shadowMng2 = getShadowMng();
            shadowMng2->light_ptr_0 = light;
            make_fix_light(shadowMng2);
          }
          numAliveModels2 = shadowMng2->numAliveModels_25;
          if ( numAliveModels2 >= 8u )
            goto LABEL_26;
          shadowMng2->aliveModels_4[numAliveModels2] = pNext;
          ++shadowMng2->numAliveModels_25;
        }
        game = pG;
      }
    }
  }
  else
  {
LABEL_26:
    if ( shadowMng2 )
      AddOtDirect(OT_TYPE_8, shadowMng2, (OT_FUNC *)shadowModelRender, 1u, 4u, 0.0, 0);
  }
}
// 2CB618: variable 'v11' is possibly undefined

//======================================================================
// Fit_ParallelShadowModelSet
// FO: 0x002CA410 | RVA: 0x002CB010 | VA: 0x006CB010 | address: VERIFIED
// 1.1.0 FO: 0x002CAAC0 | RVA: 0x002CB6C0 | VA: 0x006CB6C0 | code: same
// called by: nobody found
//======================================================================
int Fit_ParallelShadowModelSet(cModel *model, int a2)
{
  cLight *pAlive;
  UNIT_BE_FLAG be_flag;
  int8_t PartsNo;
  cParts *PartsPtr;
  float y;
  float z;
  int v9;
  uint8_t v10;
  Vec a_b;
  Vec a;
  Vec dst;

  pAlive = LightMgr.m_pAlive_14;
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
          pAlive = (cLight *)pAlive->pNext_8;
          if ( !pAlive )
            return v10;
        }
        else
        {
          v9 = 1;
        }
        be_flag = pAlive->be_flag_4;
        if ( (be_flag & 1) != 0
          && (be_flag & 2) != 0
          && pAlive->Id_E == 4
          && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || pAlive->Kind_29 < 0x80u)
          && pAlive->MoveFree_78.Lit01.Col.b != 5
          && pAlive->Type_D <= 1u
          && (model->LightInfo_164.EnableMask_50 & pAlive->EnableMask_F) != 0
          && (!a2 || pAlive->MoveFree_78.Lit04.SelfShadowLevel) )
        {
          if ( cLightMgr::checkKind(&LightMgr, pAlive->Kind_29) )
          {
            if ( 0.0 == pAlive->Radius_1C )
              break;
            PartsNo = model->LightInfo_164.PartsNo_52;
            if ( PartsNo <= 0 )
            {
              PSMTXMultVecSR(model->mat_C, &model->LightInfo_164.Offset_58, &dst);
              PSVECAdd(&dst, &model->pos_94, &dst);
            }
            else
            {
              PartsPtr = cModel::getPartsPtr(model, PartsNo - 1);
              PSMTXMultVecSR(PartsPtr->mat_C, &model->LightInfo_164.Offset_58, &dst);
              PSVECAdd(&dst, &PartsPtr->world_70, &dst);
            }
            y = pAlive->World_144.y;
            z = pAlive->World_144.z;
            a.x = pAlive->World_144.x;
            a.y = y;
            a.z = z;
            PSVECSubtract(&a, &dst, &a_b);
            if ( (double)pAlive->Radius_1C >= PSVECMag(&a_b) )
              break;
          }
        }
      }
      if ( g_Shd_num == SHADOW_NUM_MAX )
        break;
      Fit_ParallelShadowModelAddOt(pAlive, model, a2);
      v10 = 1;
    }
  }
  return v10;
}

//======================================================================
// ShadowTrans
// FO: 0x002CA620 | RVA: 0x002CB220 | VA: 0x006CB220 | address: VERIFIED
// 1.1.0 FO: 0x002CACD0 | RVA: 0x002CB8D0 | VA: 0x006CB8D0 | code: same
// called by: Trans
//======================================================================
void ShadowTrans()
{
  int v0;
  Flags_DISP_0 flagsDisp;
  cLight *pAlive;
  cEm *pNext;
  cObj *obj;
  UNIT_BE_FLAG be_flag;
  u8 v6;
  UNIT_BE_FLAG be_flag2;
  bool flag;
  cLight *light;
  cLight *light2;
  UNIT_BE_FLAG be_flag3;
  char PartsNo;
  cParts *PartsPtr;
  float y;
  float z;
  UNIT_BE_FLAG be_flag4;
  char PartsNo2;
  cParts *part;
  float World_y;
  float World_z;
  UNIT_BE_FLAG be_flag5;
  cLight *light3;
  cLight *light4;
  UNIT_BE_FLAG be_flag6;
  char PartsNo3;
  cParts *part2;
  float World_y2;
  float World_z2;
  UNIT_BE_FLAG be_flag7;
  char PartsNo4;
  cParts *part3;
  float World_y3;
  float World_z3;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  char v40;
  char v41;
  char v42;
  char v43;
  char v44;
  Vec v;
  Vec a_b;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec vec6;
  Vec vec7;
  Vec ab;
  Vec b;
  Vec a;
  Vec dst;

  v0 = 0;
  g_SelfShdNum = 0;
  flagsDisp = pG->Flags_DISP_0_58;
  g_Shd_num = 0;
  if ( (flagsDisp & DPF_SHADOW) == 0 )
  {
    isSelfUse = (flagsDisp & DPF_SELF_SHADOW) == 0;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SHADOW_EQCOL;
    pG->Flags_STATUS_2_5024[0] &= ~STA_USE_SHADOW_LIGHT;
    pAlive = LightMgr.m_pAlive_14;
    v40 = 0;
    if ( LightMgr.m_pAlive_14 )
    {
      while ( 1 )
      {
        if ( v0 )
        {
          pAlive = (cLight *)pAlive->pNext_8;
          if ( !pAlive )
            break;
        }
        else
        {
          v0 = 1;
        }
        be_flag = pAlive->be_flag_4;
        if ( (be_flag & 1) != 0
          && (be_flag & 2) != 0
          && pAlive->Id_E == 4
          && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || pAlive->Kind_29 < 0x80u)
          && pAlive->MoveFree_78.Lit01.Col.b != 5 )
        {
          pG->Flags_STATUS_2_5024[0] |= STA_USE_SHADOW_LIGHT;
          v6 = pAlive->MoveFree_78.Lit01.Col.b;
          if ( (!v6 || v6 > 4u) && pAlive->Type_D == 2 && cLightMgr::checkKind(&LightMgr, pAlive->Kind_29) )
          {
            FixShadowLightSet(pAlive);
            v40 = 1;
          }
        }
      }
    }
    if ( (pG->Flags_STATUS_2_5024[0] & STA_USE_SHADOW_LIGHT) != 0 )
    {
      pNext = EmMgr.m_pAlive_14;
      v34 = 0;
      if ( EmMgr.m_pAlive_14 )
      {
        while ( 1 )
        {
          if ( v34 )
          {
            pNext = (cEm *)pNext->pNext_8;
            if ( !pNext )
              break;
          }
          else
          {
            v34 = 1;
          }
          be_flag2 = pNext->be_flag_4;
          if ( (be_flag2 & 1) != 0 && (be_flag2 & 2) != 0 && ((be_flag2 & 0x10) != 0 || (be_flag2 & 0x4000000) != 0) )
          {
            if ( pNext == pPL )
              flag = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
            else
              flag = pNext == pSUB ? (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0 : (pG->Flags_DISP_0_58 & DPF_EM) == 0;
            if ( flag && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag2 & 0x800) != 0) )
            {
              if ( (be_flag2 & 0x10) != 0 )
              {
                light = LightMgr.m_pAlive_14;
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
                        light = (cLight *)light->pNext_8;
                        if ( !light )
                          goto LABEL_44;
                      }
                      else
                      {
                        v36 = 1;
                      }
                      be_flag3 = light->be_flag_4;
                      if ( (be_flag3 & 1) != 0
                        && (be_flag3 & 2) != 0
                        && light->Id_E == 4
                        && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || light->Kind_29 < 0x80u)
                        && light->MoveFree_78.Lit01.Col.b != 5
                        && light->Type_D <= 1u
                        && (pNext->LightInfo_164.EnableMask_50 & light->EnableMask_F) != 0
                        && cLightMgr::checkKind(&LightMgr, light->Kind_29) )
                      {
                        if ( 0.0 == light->Radius_1C )
                          break;
                        PartsNo = pNext->LightInfo_164.PartsNo_52;
                        if ( PartsNo <= 0 )
                        {
                          PSMTXMultVecSR(pNext->mat_C, &pNext->LightInfo_164.Offset_58, &a);
                          PSVECAdd(&a, &pNext->pos_94, &a);
                        }
                        else
                        {
                          PartsPtr = cModel::getPartsPtr(pNext, PartsNo - 1);
                          PSMTXMultVecSR(PartsPtr->mat_C, &pNext->LightInfo_164.Offset_58, &a);
                          PSVECAdd(&a, &PartsPtr->world_70, &a);
                        }
                        y = light->World_144.y;
                        z = light->World_144.z;
                        vec7.x = light->World_144.x;
                        vec7.y = y;
                        vec7.z = z;
                        PSVECSubtract(&vec7, &a, &v);
                        if ( (double)light->Radius_1C >= PSVECMag(&v) )
                          break;
                      }
                    }
                    if ( g_Shd_num == SHADOW_NUM_MAX )
                      break;
                    Fit_ParallelShadowModelAddOt(light, pNext, 0);
                    v41 = 1;
                  }
                }
LABEL_44:
                if ( v41 )
                  v40 = 1;
              }
              if ( (pNext->be_flag_4 & 0x4000000) != 0 && isSelfUse )
              {
                light2 = LightMgr.m_pAlive_14;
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
                        light2 = (cLight *)light2->pNext_8;
                        if ( !light2 )
                          goto LABEL_51;
                      }
                      else
                      {
                        v37 = 1;
                      }
                      be_flag4 = light2->be_flag_4;
                      if ( (be_flag4 & 1) != 0
                        && (be_flag4 & 2) != 0
                        && light2->Id_E == 4
                        && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || light2->Kind_29 < 0x80u)
                        && light2->MoveFree_78.Lit01.Col.b != 5
                        && light2->Type_D <= 1u
                        && (light2->EnableMask_F & pNext->LightInfo_164.EnableMask_50) != 0
                        && light2->MoveFree_78.Lit04.SelfShadowLevel
                        && cLightMgr::checkKind(&LightMgr, light2->Kind_29) )
                      {
                        if ( 0.0 == light2->Radius_1C )
                          break;
                        PartsNo2 = pNext->LightInfo_164.PartsNo_52;
                        if ( PartsNo2 <= 0 )
                        {
                          PSMTXMultVecSR(pNext->mat_C, &pNext->LightInfo_164.Offset_58, &ab);
                          PSVECAdd(&ab, &pNext->pos_94, &ab);
                        }
                        else
                        {
                          part = cModel::getPartsPtr(pNext, PartsNo2 - 1);
                          PSMTXMultVecSR(part->mat_C, &pNext->LightInfo_164.Offset_58, &ab);
                          PSVECAdd(&ab, &part->world_70, &ab);
                        }
                        World_y = light2->World_144.y;
                        World_z = light2->World_144.z;
                        vec5.x = light2->World_144.x;
                        vec5.y = World_y;
                        vec5.z = World_z;
                        PSVECSubtract(&vec5, &ab, &a_b);
                        if ( (double)light2->Radius_1C >= PSVECMag(&a_b) )
                          break;
                      }
                    }
                    if ( g_Shd_num == SHADOW_NUM_MAX )
                      break;
                    Fit_ParallelShadowModelAddOt(light2, pNext, 1);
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
      obj = ObjMgr.m_pAlive_14;
      v35 = 0;
      if ( ObjMgr.m_pAlive_14 )
      {
        while ( 1 )
        {
          if ( v35 )
          {
            obj = (cObj *)obj->pNext_8;
            if ( !obj )
              break;
          }
          else
          {
            v35 = 1;
          }
          be_flag5 = obj->be_flag_4;
          if ( (be_flag5 & 1) != 0
            && (be_flag5 & 2) != 0
            && ((be_flag5 & 0x10) != 0 || (be_flag5 & 0x4000000) != 0)
            && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag5 & 0x800) != 0) )
          {
            if ( (be_flag5 & 0x10) != 0 )
            {
              light3 = LightMgr.m_pAlive_14;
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
                      light3 = (cLight *)light3->pNext_8;
                      if ( !light3 )
                        goto LABEL_99;
                    }
                    else
                    {
                      v38 = 1;
                    }
                    be_flag6 = light3->be_flag_4;
                    if ( (be_flag6 & 1) != 0
                      && (be_flag6 & 2) != 0
                      && light3->Id_E == 4
                      && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || light3->Kind_29 < 0x80u)
                      && light3->MoveFree_78.Lit01.Col.b != 5
                      && light3->Type_D <= 1u
                      && (light3->EnableMask_F & obj->LightInfo_164.EnableMask_50) != 0
                      && cLightMgr::checkKind(&LightMgr, light3->Kind_29) )
                    {
                      if ( 0.0 == light3->Radius_1C )
                        break;
                      PartsNo3 = obj->LightInfo_164.PartsNo_52;
                      if ( PartsNo3 <= 0 )
                      {
                        PSMTXMultVecSR(obj->mat_C, &obj->LightInfo_164.Offset_58, &b);
                        PSVECAdd(&b, &obj->pos_94, &b);
                      }
                      else
                      {
                        part2 = cModel::getPartsPtr(obj, PartsNo3 - 1);
                        PSMTXMultVecSR(part2->mat_C, &obj->LightInfo_164.Offset_58, &b);
                        PSVECAdd(&b, &part2->world_70, &b);
                      }
                      World_y2 = light3->World_144.y;
                      World_z2 = light3->World_144.z;
                      vec6.x = light3->World_144.x;
                      vec6.y = World_y2;
                      vec6.z = World_z2;
                      PSVECSubtract(&vec6, &b, &vec2);
                      if ( (double)light3->Radius_1C >= PSVECMag(&vec2) )
                        break;
                    }
                  }
                  if ( g_Shd_num == SHADOW_NUM_MAX )
                    break;
                  Fit_ParallelShadowModelAddOt(light3, obj, 0);
                  v43 = 1;
                }
              }
LABEL_99:
              if ( v43 )
                v40 = 1;
            }
            if ( (obj->be_flag_4 & 0x4000000) != 0 && isSelfUse )
            {
              light4 = LightMgr.m_pAlive_14;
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
                      light4 = (cLight *)light4->pNext_8;
                      if ( !light4 )
                        goto LABEL_106;
                    }
                    else
                    {
                      v39 = 1;
                    }
                    be_flag7 = light4->be_flag_4;
                    if ( (be_flag7 & 1) != 0
                      && (be_flag7 & 2) != 0
                      && light4->Id_E == 4
                      && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || light4->Kind_29 < 0x80u)
                      && light4->MoveFree_78.Lit01.Col.b != 5
                      && light4->Type_D <= 1u
                      && (light4->EnableMask_F & obj->LightInfo_164.EnableMask_50) != 0
                      && light4->MoveFree_78.Lit04.SelfShadowLevel
                      && cLightMgr::checkKind(&LightMgr, light4->Kind_29) )
                    {
                      if ( 0.0 == light4->Radius_1C )
                        break;
                      PartsNo4 = obj->LightInfo_164.PartsNo_52;
                      if ( PartsNo4 <= 0 )
                      {
                        PSMTXMultVecSR(obj->mat_C, &obj->LightInfo_164.Offset_58, &dst);
                        PSVECAdd(&dst, &obj->pos_94, &dst);
                      }
                      else
                      {
                        part3 = cModel::getPartsPtr(obj, PartsNo4 - 1);
                        PSMTXMultVecSR(part3->mat_C, &obj->LightInfo_164.Offset_58, &dst);
                        PSVECAdd(&dst, &part3->world_70, &dst);
                      }
                      World_y3 = light4->World_144.y;
                      World_z3 = light4->World_144.z;
                      vec4.x = light4->World_144.x;
                      vec4.y = World_y3;
                      vec4.z = World_z3;
                      PSVECSubtract(&vec4, &dst, &vec3);
                      if ( (double)light4->Radius_1C >= PSVECMag(&vec3) )
                        break;
                    }
                  }
                  if ( g_Shd_num == SHADOW_NUM_MAX )
                    break;
                  Fit_ParallelShadowModelAddOt(light4, obj, 1);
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

