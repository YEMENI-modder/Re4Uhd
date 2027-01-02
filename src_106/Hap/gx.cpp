// Functions of src/Hap/gx.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/gx.cpp

//==============================================================================
// GXInitTexObjCI_CreateD3DTexture_Impl
// FO: 0x005338A0 | RVA: 0x005344A0 | VA: 0x009344A0 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
void GXInitTexObjCI_CreateD3DTexture_Impl(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = D3DXCreateTextureFromFileInMemoryEx
                    (g_IDirect3DDevice9,(&g_GX_TexObjDatas)[param_1 * 3],param_2,0xfffffffe,
                     0xfffffffe,0,0,param_3,1,2,2,0,0,0,&DAT_010ba4c0 + param_1 * 3);
  if (iVar1 < 0) {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x2ab7,&aGxinittexobjEr_3);
  }
  return;
}

//==============================================================================
// GXSetFog_Impl
// FO: 0x005349C0 | RVA: 0x005355C0 | VA: 0x009355C0 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
void GXSetFog_Impl(undefined4 param_1,float param_2,float param_3,undefined4 param_4,
                  undefined4 param_5,uint param_6)

{
  switch(param_1) {
  case 0:
    g_GXSetFog_typeRelated = 0.0;
    break;
  default:
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x2e86,&aGxsetfogError,param_1);
    break;
  case 2:
    g_GXSetFog_typeRelated = 5.0;
    break;
  case 4:
    g_GXSetFog_typeRelated = 15.0;
    break;
  case 5:
    g_GXSetFog_typeRelated = 25.0;
    break;
  case 6:
    g_GXSetFog_typeRelated = 35.0;
    break;
  case 7:
    g_GXSetFog_typeRelated = 45.0;
  }
  g_GXSetFog_colorr = (float)(param_6 & 0xff) * 0.003921569;
  g_GXSetFog_colorg = (float)(param_6 >> 8 & 0xff) * 0.003921569;
  g_GXSetFog_colorb = (float)(param_6 >> 0x10 & 0xff) * 0.003921569;
  g_GXSetFog_startz = param_2;
  g_GXSetFog_endz = param_3;
  g_GXSetFog_typeRelated_ = g_GXSetFog_typeRelated;
  return;
}

//==============================================================================
// _GXCopyTex_Impl
// FO: 0x00536F20 | RVA: 0x00537B20 | VA: 0x00937B20 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
/* WARNING: Type propagation algorithm not settling */

void __cdecl _GXCopyTex_Impl(void *dest,bool clear)

{
  int iVar1;
  int local_c [2];
  
  *(undefined4 *)dest = 0;
  *(undefined4 *)((int)dest + 4) = 0;
  if (dword_CC7F80 == 0) {
                    /* WARNING: Load size is inaccurate */
    iVar1 = (**(code **)(*g_IDirect3DDevice9 + 0x5c))
                      (g_IDirect3DDevice9,g_GXTexCopySrc_right,g_GXTexCopySrc_bottom,1,0,
                       DAT_010ba488,0,&dword_CC7F80,0);
    if (iVar1 < 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x3696,&aGxcopytexError);
      return;
    }
  }
  local_c[1] = 0xffffffff;
  FUN_00a6b990(dest,local_c + 1,4);
  local_c[0] = dword_CC7F80;
  FUN_00a6b990((int)dest + 4,local_c,4);
  if (clear) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0xac))(g_IDirect3DDevice9,0,0,7,dword_87D870,flt_87D874,0);
  }
  return;
}

//==============================================================================
// GXInit
// FO: 0x00537F60 | RVA: 0x00538B60 | VA: 0x00938B60 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
void GXInit(void)

{
  void ***pppvVar1;
  void ***pppvVar2;
  void ***pppvVar3;
  int iVar4;
  int iVar5;
  
  D3D_CreateVertexBuffers();
  iVar5 = 0;
  while( true ) {
                    /* WARNING: Load size is inaccurate */
    iVar4 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                      (g_IDirect3DDevice9,6000000,0x208,0,0,&g_VertexCoordBuffer + iVar5,0);
    if (iVar4 != 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x3ad9,&s_Failed_to_create_vertex_coordinate_buffer,iVar5);
      return;
    }
                    /* WARNING: Load size is inaccurate */
    iVar4 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                      (g_IDirect3DDevice9,6000000,0x208,0,0,&g_VertexNormalBuffer + iVar5,0);
    if (iVar4 != 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x3ae2,&s_Normal_buffer_creation_failed,iVar5);
      return;
    }
                    /* WARNING: Load size is inaccurate */
    iVar4 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                      (g_IDirect3DDevice9,2000000,0x208,0,0,&g_VertexColorBuffer + iVar5,0);
    if (iVar4 != 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x3aeb,&s_Color_buffer_creation_failed,iVar5);
      return;
    }
                    /* WARNING: Load size is inaccurate */
    iVar4 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                      (g_IDirect3DDevice9,4000000,0x208,0,0,&g_VertexTextureBuffer + iVar5,0);
    if (iVar4 != 0) break;
                    /* WARNING: Load size is inaccurate */
    iVar4 = (**(code **)(*g_IDirect3DDevice9 + 0x6c))
                      (g_IDirect3DDevice9,400000,0x208,0x66,0,&g_IndexBuffer + iVar5,0);
    if (iVar4 != 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x3afd,&aGxinitError_3,iVar5);
      return;
    }
    iVar5 = iVar5 + 1;
    if (1 < iVar5) {
      dword_CECB48 = (&g_VertexCoordBuffer)[dword_CECB58];
      pppvVar1 = &g_VertexColorBuffer + dword_CECB58;
      Direct3DVertexBuffer9 = (&g_VertexNormalBuffer)[dword_CECB58];
      pppvVar2 = &g_VertexTextureBuffer + dword_CECB58;
      pppvVar3 = &g_IndexBuffer + dword_CECB58;
      dword_CED68C = 0;
      dword_CED690 = 0;
      dword_CECB58 = 0;
      dword_CECB5C = 0;
      dword_CECB60 = 0;
      dword_CECB64 = 0;
      dword_CECB68 = 0;
      dword_CECB70 = 0;
      dword_CECB50 = *pppvVar1;
      dword_CECB54 = *pppvVar2;
      dword_CECB6C = *pppvVar3;
      return;
    }
  }
  thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                     ,0x3af4,&s_Texture_buffer_creation_failed,iVar5);
  return;
}

//==============================================================================
// GXLoadImageRocksTEST
// FO: 0x0053BFD0 | RVA: 0x0053CBD0 | VA: 0x0093CBD0 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
int __cdecl GXLoadImageRocksTEST(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00a6eb21("BIO4\\test\\Rocks.tga",&DAT_00ba05a8);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00a6fa84(iVar1,0,2);
  uVar2 = FUN_00a6f995(iVar1);
  FUN_00a6fa84(iVar1,0,0);
  iVar3 = Hap_AllocMem(uVar2,
                       "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x53c4);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00a6f7e4(iVar3,uVar2,1,iVar1);
  FUN_00a6cb32(iVar1);
  iVar1 = D3DXCreateTextureFromFileInMemoryEx
                    (g_IDirect3DDevice9,iVar3,uVar2,0xfffffffe,0xfffffffe,1,0,0,1,0xffffffff,
                     0xffffffff,0,0,0,&g_D3D_Texture_Rocks_tga);
  if (iVar1 != 0) {
    thunk_FUN_00972c90(&DAT_00ba055c,iVar1);
  }
  return 1;
}

//==============================================================================
// GX_drawBloomPass_547CC0
// FO: 0x005470C0 | RVA: 0x00547CC0 | VA: 0x00947CC0 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl GX_drawBloomPass_547CC0(void *a1)

{
  GX_D3DState *pGVar1;
  void **ppvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  GX_D3DState *pGVar7;
  void *pvVar8;
  uint uVar9;
  void *pvVar10;
  float10 fVar11;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  void **local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x94))(g_IDirect3DDevice9,0,dword_CED668);
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0xac))(g_IDirect3DDevice9,0,0,1,0xff000000,0x3f800000,0);
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x94))(g_IDirect3DDevice9,0,dword_CED660);
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0xac))(g_IDirect3DDevice9,0,0,1,0xff000000,0x3f800000,0);
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 400))(g_IDirect3DDevice9,0,g_WriteOnlyVertexBuf_2,0,0x10);
  pGVar1 = g_GXD3DState;
  pvVar3 = dword_CC7FF8;
  pGVar7 = g_GXD3DState;
  if (dword_CC7FF8 != g_GXD3DState->CurVertexDecl_0) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x15c))(g_IDirect3DDevice9,dword_CC7FF8);
    pGVar7 = g_GXD3DState;
    pGVar1->CurVertexDecl_0 = pvVar3;
  }
  pvVar3 = dword_CC7FF4;
  if (dword_CC7FF4 != (void *)pGVar7->CurVertexShader_4) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x170))(g_IDirect3DDevice9,dword_CC7FF4);
    pGVar7->CurVertexShader_4 = (uint32_t)pvVar3;
  }
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x178))(g_IDirect3DDevice9,0,&local_40,1);
  pGVar1 = g_GXD3DState;
  pvVar3 = DAT_00c28294;
  if (DAT_00c28294 != g_GXD3DState->CurPixelShader_8) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x1ac))(g_IDirect3DDevice9,DAT_00c28294);
    pGVar1->CurPixelShader_8 = pvVar3;
  }
  pGVar1 = g_GXD3DState;
  if (a1 != g_GXD3DState->CurTexture_C) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x104))(g_IDirect3DDevice9,0,a1);
    pGVar1->CurTexture_C = a1;
  }
  pGVar1 = g_GXD3DState;
  dword_CED698 = (void **)a1;
  if (g_GXD3DState->CurSampMinFilter_780 != 2) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x114))(g_IDirect3DDevice9,0,6,2);
    pGVar1->CurSampMinFilter_780 = 2;
  }
  pGVar1 = g_GXD3DState;
  if (g_GXD3DState->CurSampMagFilter_77C != 2) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x114))(g_IDirect3DDevice9,0,5,2);
    pGVar1->CurSampMagFilter_77C = 2;
  }
  pGVar1 = g_GXD3DState;
  if (g_GXD3DState->CurSampMipFilter_784 != 2) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x114))(g_IDirect3DDevice9,0,7,2);
    pGVar1->CurSampMipFilter_784 = 2;
  }
  pGVar1 = g_GXD3DState;
  if (g_GXD3DState->CurSampAddressU_76C != 3) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x114))(g_IDirect3DDevice9,0,1,3);
    pGVar1->CurSampAddressU_76C = 3;
  }
  pGVar1 = g_GXD3DState;
  if (g_GXD3DState->CurSampAddressV_770 != 3) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x114))(g_IDirect3DDevice9,0,2,3);
    pGVar1->CurSampAddressV_770 = 3;
  }
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x144))(g_IDirect3DDevice9,4,0,2);
  local_30 = (void **)dword_CED664;
  uVar4 = 0x80;
  pvVar3 = dword_CED668;
  pvVar10 = dword_CED660;
  do {
    pvVar8 = pvVar3;
    local_28 = 0;
    local_24 = 0;
    local_18 = 0;
    local_14 = 0;
    uVar9 = uVar4 >> 1;
                    /* WARNING: Load size is inaccurate */
    local_20 = uVar4;
    local_1c = uVar4;
    local_10 = uVar9;
    local_c = (float)uVar9;
    iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x88))
                      (g_IDirect3DDevice9,pvVar10,&local_28,pvVar8,&local_18,2);
    if (iVar5 < 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x30d4,"Can\'t copy scene to render target");
    }
    uVar4 = uVar9;
    pvVar3 = pvVar10;
    pvVar10 = pvVar8;
  } while (1 < uVar9);
  local_14 = _DAT_00c28978;
  local_10 = _DAT_00c2897c;
  local_2c = _DAT_00c28980 / 30.0;
  fVar11 = (float10)FUN_00a6d400();
  local_2c = (float)fVar11;
                    /* WARNING: Load size is inaccurate */
  local_c = 1.0 - local_2c;
  (**(code **)(*g_IDirect3DDevice9 + 0x94))(g_IDirect3DDevice9,0,dword_CED670);
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0xac))(g_IDirect3DDevice9,0,0,1,0xff000000,0x3f800000,0);
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 400))(g_IDirect3DDevice9,0,g_VertexBuf_Blurry,0,0x10);
  pGVar1 = g_GXD3DState;
  pvVar3 = dword_CC7FF8;
  pGVar7 = g_GXD3DState;
  if (dword_CC7FF8 != g_GXD3DState->CurVertexDecl_0) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x15c))(g_IDirect3DDevice9,dword_CC7FF8);
    pGVar7 = g_GXD3DState;
    pGVar1->CurVertexDecl_0 = pvVar3;
  }
  pvVar3 = dword_CC7FF4;
  if (dword_CC7FF4 != (void *)pGVar7->CurVertexShader_4) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x170))(g_IDirect3DDevice9,dword_CC7FF4);
    pGVar7->CurVertexShader_4 = (uint32_t)pvVar3;
  }
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x178))(g_IDirect3DDevice9,0,&local_40,1);
  pGVar1 = g_GXD3DState;
  if (local_c < 1.0) {
    if (g_GXD3DState->CurAlphaBlendEnableState_48C != 1) {
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0xe4))(g_IDirect3DDevice9,0x1b,1);
      pGVar1->CurAlphaBlendEnableState_48C = 1;
    }
    pGVar1 = g_GXD3DState;
    if (g_GXD3DState->CurBlendOpState_6CC != 1) {
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0xe4))(g_IDirect3DDevice9,0xab,1);
      pGVar1->CurBlendOpState_6CC = 1;
    }
    pGVar1 = g_GXD3DState;
    if (g_GXD3DState->CurSrcBlendState_46C != 5) {
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0xe4))(g_IDirect3DDevice9,0x13,5);
      pGVar1->CurSrcBlendState_46C = 5;
    }
    pGVar1 = g_GXD3DState;
    if (g_GXD3DState->CurDestBlendState_470 != 6) {
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0xe4))(g_IDirect3DDevice9,0x14,6);
      pGVar1->CurDestBlendState_470 = 6;
    }
  }
  pGVar1 = g_GXD3DState;
  pvVar3 = DAT_00c2829c;
  if (DAT_00c2829c != g_GXD3DState->CurPixelShader_8) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x1ac))(g_IDirect3DDevice9,DAT_00c2829c);
    pGVar1->CurPixelShader_8 = pvVar3;
  }
  local_50 = local_14;
  local_4c = local_10;
  local_48 = local_c;
  local_44 = 0x3f800000;
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x1b4))(g_IDirect3DDevice9,0,&local_50,1);
  ppvVar2 = local_30;
  pGVar1 = g_GXD3DState;
  if (local_30 != (void **)g_GXD3DState->CurTexture_C) {
                    /* WARNING: Load size is inaccurate */
    (**(code **)(*g_IDirect3DDevice9 + 0x104))(g_IDirect3DDevice9,0,local_30);
    pGVar1->CurTexture_C = ppvVar2;
  }
  dword_CED698 = ppvVar2;
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*g_IDirect3DDevice9 + 0x144))(g_IDirect3DDevice9,4,0,2);
  uVar6 = FUN_00a6b8ea();
  return uVar6;
}

//==============================================================================
// GXInit_Impl
// FO: 0x005496B0 | RVA: 0x0054A2B0 | VA: 0x0094A2B0 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl GXInit_Impl(int a1,int a2)

{
  char cVar1;
  HWND hWnd;
  int iVar2;
  uint uVar3;
  uint32_t uVar4;
  void *this;
  int iVar5;
  float **ppfVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined **ppuVar9;
  void **ppvVar10;
  GX_TexObjData **ppGVar11;
  int **ppiVar12;
  undefined4 *puVar13;
  float **ppfVar14;
  uint uVar15;
  void ***pppvVar16;
  bool bVar17;
  int local_8c0;
  int local_8bc;
  undefined4 local_8b8;
  int local_8b4;
  undefined4 local_8b0;
  uint local_8ac;
  undefined4 local_8a8;
  undefined4 local_8a4;
  undefined4 local_8a0;
  undefined4 local_89c;
  undefined4 local_898;
  undefined4 local_894;
  undefined4 local_890;
  undefined4 local_88c;
  undefined4 local_888;
  undefined4 local_884;
  undefined4 local_880;
  undefined4 local_87c;
  int local_878;
  int local_874;
  undefined4 local_870;
  int local_868;
  int *local_864;
  int *local_860;
  int *local_85c;
  int *local_858;
  int local_854;
  int *local_850;
  int local_84c;
  int local_848;
  int local_844;
  int local_840;
  int *local_83c [385];
  tagRECT local_238;
  undefined1 local_228 [12];
  undefined4 local_21c;
  tagRECT local_218;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined *local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined *local_1d4;
  undefined *local_1d0;
  undefined8 *local_1cc;
  undefined *local_1c8;
  undefined *local_1c4;
  undefined *local_1c0;
  undefined *local_1bc;
  undefined *local_1b8;
  undefined *local_1b4;
  undefined *local_1b0;
  undefined *local_1ac;
  undefined *local_1a8;
  undefined *local_1a4;
  undefined *local_1a0;
  undefined *local_19c;
  undefined *local_198;
  undefined *local_194;
  undefined *local_190;
  undefined *local_18c;
  undefined *local_188;
  undefined *local_184;
  undefined *local_180;
  undefined *local_17c;
  undefined *local_178;
  undefined *local_174;
  undefined *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  if (dword_DD175C == 0) {
    dword_DD175C = 1;
    dword_CED64C = (void *)0x0;
    dword_CBD928 = (void **)0x0;
    dword_CC7478 = (void **)0x0;
    dword_CBD92C = 0;
    dword_CC747C = 0;
    hWnd = GetDesktopWindow();
    GetWindowRect(hWnd,&local_238);
    local_8b4 = 1;
    local_8b0 = 1;
    local_8a4 = 1;
    local_89c = 1;
    local_8b8 = 0;
    local_8ac = 0;
    local_8a0 = 0;
    local_88c = 0;
    local_884 = 0;
    local_880 = 0;
    local_8a8 = 2;
    local_898 = 4;
    local_894 = 0x10;
    local_890 = 0x3c;
    local_888 = 0xff;
    local_87c = 0xffffffff;
    local_8c0 = local_238.right;
    local_8bc = local_238.bottom;
    ConfigReadINI(&local_8c0);
    SystemParametersInfoA(0x30,0,&unk_CC7760,0);
    cVar1 = D3D_GetDisplayModeForWidthHeight(local_8c0,local_8bc,&local_878);
    if (cVar1 != '\0') {
      g_D3D_Width = local_878;
      g_D3D_Height = local_874;
      g_IDirect3D9 = (void *)Direct3DCreate9(0x20);
      if (g_IDirect3D9 == (void *)0x0) {
        thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                           ,0x3e57,&DAT_00ba1148);
      }
      iVar5 = g_D3D_Height;
      iVar2 = g_D3D_Width;
      local_844 = g_D3D_Height;
      D3D_SetupPresentationGlobals
                (g_D3D_Width,g_D3D_Height,local_8b8,
                 (-(uint)(local_8b4 != 0) & 0x80000001) + 0x80000000,g_D3D_Fullscreen,0,0,a1,a2);
      FUN_00a6b870(&DAT_010ba480,0,0x38);
      DAT_010ba480 = iVar2;
      DAT_010ba484 = iVar5;
      DAT_010ba488 = 0x15;
      if (g_D3D_AntiAliasing == 1) {
        g_D3D_AntiAliasing = 0;
      }
      D3D_SetupAntiAliasing(g_D3D_AntiAliasing,0,0);
      _DAT_010ba48c = 1;
      _DAT_010ba4a4 = 1;
      _DAT_010ba498 = 1;
      DAT_010ba4b4 = (-(uint)(g_D3D_VSync != '\0') & 0x80000001) + 0x80000000;
      g_D3DPresentParams = g_D3D_AntiAliasing;
      _DAT_010ba4a0 = (uint)(g_D3D_Fullscreen == '\0');
      _DAT_010ba494 = 0;
      _DAT_010ba4a8 = 0x4b;
      if (g_D3D_Fullscreen != '\0') {
        _DAT_010ba4b0 = local_870;
      }
      bVar17 = g_D3D_Fullscreen != '\0';
      local_218.right = local_878;
      g_D3D_RefreshRate = local_870;
      local_218.left = 0;
      local_218.top = 0;
      local_218.bottom = local_874;
      AdjustWindowRect(&local_218,0xcf0000,0);
      g_D3D_hWnd = (uint32_t)
                   CreateWindowExA(0,"RE4HDWnd","Resident Evil 4",
                                   (DWORD)(&DAT_00c80000 + (-(uint)bVar17 & 0x7f380000)),-0x80000000
                                   ,-0x80000000,iVar2,local_844,(HWND)0x0,(HMENU)0x0,
                                   (HINSTANCE)gGameState->pWndModule_10,(LPVOID)0x0);
      if ((HWND)g_D3D_hWnd == (HWND)0x0) {
        thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                           ,0x3eba,"GXInit : CreateWindow failed.");
      }
      ShowWindow((HWND)g_D3D_hWnd,5);
      UpdateWindow((HWND)g_D3D_hWnd);
                    /* WARNING: Load size is inaccurate */
      g_D3DDevType = 1;
      uVar15 = 0;
      iVar2 = (**(code **)(*g_IDirect3D9 + 0x10))(g_IDirect3D9);
      uVar8 = 0;
      if (iVar2 != 0) {
        do {
          uVar15 = uVar8;
                    /* WARNING: Load size is inaccurate */
          uVar3 = (**(code **)(*g_IDirect3D9 + 0x10))(g_IDirect3D9);
          uVar8 = uVar15 + 1;
        } while (uVar15 + 1 < uVar3);
      }
      g_D3D_Adapter = uVar15;
      if (local_8ac <= uVar15) {
        g_D3D_Adapter = local_8ac;
      }
                    /* WARNING: Load size is inaccurate */
      iVar2 = (**(code **)(*g_IDirect3D9 + 0x40))
                        (g_IDirect3D9,g_D3D_Adapter,g_D3DDevType,g_D3D_hWnd,0x44,&DAT_010ba480,
                         &g_IDirect3DDevice9);
      if (iVar2 < 0) {
        thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                           ,0x3ee5,&DAT_00ba10c4);
      }
      FUN_00a6b870(&g_D3DAdapterCaps,0,0x130);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3D9 + 0x38))(g_IDirect3D9,g_D3D_Adapter,g_D3DDevType,&g_D3DAdapterCaps)
      ;
      if (DAT_010c44c4 < (uint)g_D3D_Anisotropy) {
        g_D3D_Anisotropy = DAT_010c44c4;
      }
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x20))(g_IDirect3DDevice9,0,local_228);
                    /* WARNING: Load size is inaccurate */
      iVar2 = (**(code **)(*g_IDirect3D9 + 0x28))
                        (g_IDirect3D9,DAT_010c445c,g_D3DAdapterCaps,local_21c,1,3,0x71);
      if (iVar2 < 0) {
        g_D3D_SupportsA16B16G16R16F = 0.0;
      }
      else {
        g_D3D_SupportsA16B16G16R16F = 1.0;
      }
                    /* WARNING: Load size is inaccurate */
      iVar2 = (**(code **)(*g_IDirect3D9 + 0x28))
                        (g_IDirect3D9,DAT_010c445c,g_D3DAdapterCaps,local_21c,1,1,0x5a534552);
      g_D3D_SupportsRESZ = iVar2 == 0;
      uVar4 = NVAPI_Init();
      if ((uVar4 == 0) || (g_D3D_UseNVAPI = '\0', g_D3D_SupportsRESZ != '\0')) {
        g_D3D_UseNVAPI = '\x01';
      }
      this = new(0x4f68);
      if (this == (void *)0x0) {
        g_GXD3DState = (GX_D3DState *)0x0;
      }
      else {
        g_GXD3DState = GX_D3DState_Init(this);
      }
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))
                (g_IDirect3DDevice9,&DAT_00ba109c,&g_D3D_VtxDeclarations);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba106c,&DAT_010c38ec);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba103c,&DAT_010c38f0);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba1020,&DAT_010c38f4);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0ff8,&DAT_010c38f8);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0fdc,&DAT_010c38fc);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0fb4,&DAT_010c3900);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0f84,&DAT_010c3904);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0f70,&DAT_010c3908);
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0f54,&DAT_010c390c);
      ppuVar9 = &PTR_DAT_00c27f48;
      pppvVar16 = (void ***)0x0;
      do {
                    /* WARNING: Load size is inaccurate */
        iVar2 = (**(code **)(*g_IDirect3DDevice9 + 0x16c))(g_IDirect3DDevice9,*ppuVar9,ppuVar9 + 2);
        if (iVar2 < 0) goto LAB_0094adf4;
        ppuVar9 = ppuVar9 + 3;
        pppvVar16 = (void ***)((int)pppvVar16 + 1);
      } while ((int)ppuVar9 < 0xc280ec);
      iVar2 = 0;
      do {
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x1a8))
                          (g_IDirect3DDevice9,(&PTR_DAT_00c280f0)[iVar2 * 2],
                           &DAT_00c280f4 + iVar2 * 2);
        if (iVar5 < 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x3fd2,&DAT_00ba0ee8,iVar2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x3a);
      iVar2 = 0;
      ppvVar10 = &off_82BB90;
      do {
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x16c))
                          (g_IDirect3DDevice9,*ppvVar10,ppvVar10 + 2);
        if (iVar5 < 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x3fdd,&DAT_00ba0e08,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
        ppvVar10 = ppvVar10 + 3;
        iVar2 = iVar2 + 1;
      } while ((int)ppvVar10 < 0xc284a8);
      iVar2 = 0;
      do {
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x1a8))
                          (g_IDirect3DDevice9,(&g_ModelPixelShaders)[iVar2 * 2],
                           &g_ModelPixelShader0 + iVar2 * 2);
        if (iVar5 < 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x3fea,&DAT_00ba0d88,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x48);
      local_848 = 0;
      do {
        iVar2 = local_848;
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                          (g_IDirect3DDevice9,6000000,0x208,0,0,&g_VertexCoordBuffer + local_848,0);
        if (iVar5 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x4026,&s_Failed_to_create_vertex_coordinate_buffer,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x6c))
                          (g_IDirect3DDevice9,2400000,0,0x66,1,&g_VertexIndexBuffer,0);
        if (iVar5 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x402f,&s_Failed_to_create_vertex_coordinate_buffer,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
                    /* WARNING: Load size is inaccurate */
        (**(code **)(*g_VertexIndexBuffer + 0x2c))(g_VertexIndexBuffer,0,0,&local_840,0);
        iVar5 = 0;
        iVar2 = 2;
        do {
          *(int *)(iVar5 + local_840) = iVar2 + -2;
          *(int *)(iVar5 + 4 + local_840) = iVar2 + -1;
          *(int *)(iVar5 + 8 + local_840) = iVar2;
          *(int *)(iVar5 + 0xc + local_840) = iVar2 + -2;
          *(int *)(iVar5 + 0x10 + local_840) = iVar2;
          *(int *)(iVar5 + 0x14 + local_840) = iVar2 + 1;
          iVar2 = iVar2 + 4;
          iVar5 = iVar5 + 0x18;
        } while (iVar2 < 0x61a82);
                    /* WARNING: Load size is inaccurate */
        (**(code **)(*g_VertexIndexBuffer + 0x30))(g_VertexIndexBuffer);
                    /* WARNING: Load size is inaccurate */
        iVar2 = (**(code **)(*g_IDirect3DDevice9 + 0x6c))
                          (g_IDirect3DDevice9,600000,0,0x66,1,&g_IndexBuffer_1,0);
        if (iVar2 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x4047,&s_Failed_to_create_vertex_coordinate_buffer,local_848);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
                    /* WARNING: Load size is inaccurate */
        (**(code **)(*g_IndexBuffer_1 + 0x2c))(g_IndexBuffer_1,0,0,local_83c,0);
        local_84c = 0;
        local_868 = 3;
        local_844 = 18000;
        local_860 = &unk_CBD8F8;
        do {
          *local_860 = local_84c;
          local_854 = 0;
          do {
            uVar8 = 0;
            iVar2 = 0;
            if (0 < local_868) {
              iVar5 = (local_868 + 2) * local_854;
              do {
                *local_83c[0] = iVar5 + iVar2 + uVar8;
                local_83c[0][1] = (iVar5 - uVar8) + 1 + iVar2;
                local_83c[0][2] = iVar5 + 2 + iVar2;
                local_83c[0] = local_83c[0] + 3;
                iVar2 = iVar2 + 1;
                uVar8 = uVar8 ^ 1;
              } while (iVar2 < local_868);
            }
            local_854 = local_854 + 1;
          } while (local_854 < 2000);
          local_84c = local_84c + local_844;
          local_860 = local_860 + 1;
          local_868 = local_868 + 1;
          local_844 = local_844 + 6000;
        } while ((int)local_860 < 0x10ba089);
                    /* WARNING: Load size is inaccurate */
        (**(code **)(*g_IndexBuffer_1 + 0x30))(g_IndexBuffer_1);
        iVar2 = local_848;
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                          (g_IDirect3DDevice9,6000000,0x208,0,0,&g_VertexNormalBuffer + local_848,0)
        ;
        if (iVar5 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x406a,&s_Normal_buffer_creation_failed,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                          (g_IDirect3DDevice9,2000000,0x208,0,0,&g_VertexColorBuffer + iVar2,0);
        if (iVar5 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x4073,&s_Color_buffer_creation_failed,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x68))
                          (g_IDirect3DDevice9,4000000,0x208,0,0,&g_VertexTextureBuffer + iVar2,0);
        if (iVar5 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x407c,&s_Texture_buffer_creation_failed,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
                    /* WARNING: Load size is inaccurate */
        iVar5 = (**(code **)(*g_IDirect3DDevice9 + 0x6c))
                          (g_IDirect3DDevice9,400000,8,0x66,0,&g_IndexBuffer + iVar2,0);
        if (iVar5 != 0) {
          thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                             ,0x4085,&aGxinitError_3,iVar2);
          iVar2 = FUN_00a6b8ea();
          return iVar2;
        }
        local_848 = iVar2 + 1;
      } while (local_848 < 2);
      _xmmword_CEE070 = 0x3f800000;
      uRam010ea7f4 = 0;
      uRam010ea7f8 = 0;
      uRam010ea7fc = 0;
      _xmmword_CEE080 = 0;
      uRam010ea804 = 0x3f800000;
      uRam010ea808 = 0;
      uRam010ea80c = 0;
      _xmmword_CEE090 = 0;
      uRam010ea814 = 0;
      uRam010ea818 = 0x3f800000;
      uRam010ea81c = 0;
      _xmmword_CEE0A0 = 0;
      uRam010ea824 = 0;
      uRam010ea828 = 0;
      uRam010ea82c = 0x3f800000;
      ppGVar11 = &g_GX_TexObjDatas;
      FUN_00a6b870(&g_GXTexObjCIs_D3D,0,0x23280);
      do {
        ppGVar11[-1] = (GX_TexObjData *)0x0;
        *ppGVar11 = (GX_TexObjData *)0x0;
        ppGVar11[1] = (GX_TexObjData *)0x0;
        ppGVar11 = ppGVar11 + 3;
      } while ((int)ppGVar11 < 0x10c3164);
      ppiVar12 = &dword_CC6BF4;
      pppvVar16 = &dword_CECB90;
      for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pppvVar16 = (void **)0x0;
        pppvVar16 = pppvVar16 + 1;
      }
      FUN_00a6b870(&DAT_010e7a18,0,0x12c0);
      do {
        ppiVar12[-1] = (int *)0x0;
        *ppiVar12 = (int *)0x0;
        ppiVar12[1] = (int *)0x0;
        ppiVar12 = ppiVar12 + 3;
      } while ((int)ppiVar12 < 0x10c3824);
      FUN_00a6b870(&unk_CC7100,0,0x30);
      dword_CEB28C = 0;
      dword_CEB290 = 0;
      dword_CEB294 = 0;
      FUN_00a6b870(&unk_CC7F50,0,0x30);
      dword_CC715C = 0;
      dword_CC7160 = 0;
      dword_CC7164 = 0;
      FUN_00a6b870(&g_GXCopyTexObj_D3D,0,0x30);
      g_GX_TexObjDatas3 = (void *)0x0;
      dword_CC7268 = 0;
      dword_CC726C = 0;
      puVar13 = &unk_CC748C;
      FUN_00a6b870(&g_GXEspTexObjs_D3D,0,0x1e0);
      do {
        puVar13[-1] = 0;
        *puVar13 = 0;
        puVar13 = puVar13 + 3;
      } while ((int)puVar13 < 0x10c3c84);
      ppfVar14 = &flt_CEC560;
      do {
        iVar2 = 3;
        ppfVar6 = ppfVar14;
        do {
          *ppfVar6 = (float *)0x0;
          ppfVar6[1] = (float *)0x0;
          ppfVar6 = ppfVar6 + 3;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        ppfVar14 = ppfVar14 + 6;
      } while ((int)ppfVar14 < 0x10e8d40);
      iVar2 = D3DXCreateTextureFromFileExA
                        (g_IDirect3DDevice9,"BIO4\\test\\Rocks.tga",0xfffffffe,0xfffffffe,0,0,0,1,
                         0xffffffff,0xffffffff,0,0,0,&g_D3D_Texture_Rocks_tga);
      if (iVar2 < 0) {
        FUN_00a6ff38(1);
LAB_0094adf4:
        thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                           ,0x3fc5,&DAT_00ba0e80,pppvVar16);
        iVar2 = FUN_00a6b8ea();
        return iVar2;
      }
      local_208 = 0xc0000;
      local_204 = 0x230017;
      local_200 = 0x38002e;
      local_1fc = &DAT_00490041;
      local_1f8 = 0x570050;
      local_1f4 = 0x63005d;
      local_1f0 = 0x6f0069;
      local_1ec = 0x790074;
      local_1e8 = 0x82007e;
      local_1e4 = 0x8b0087;
      local_1e0 = 0x93008f;
      local_1dc = 0x9b0097;
      local_1d8 = 0xa4009f;
      local_1d4 = &DAT_00ac00a8;
      local_1d0 = &DAT_00b400b0;
      local_1cc = &DAT_00bc00b8;
      local_1c8 = &DAT_00c400c0;
      local_1c4 = &DAT_00cc00c8;
      local_1c0 = &DAT_00d400d0;
      local_1bc = &DAT_00dc00d8;
      local_1b8 = &DAT_00e400e0;
      local_1b4 = &DAT_00ec00e8;
      local_1b0 = &DAT_00f300f0;
      local_1ac = &DAT_00fb00f7;
      local_1a8 = &DAT_010300ff;
      local_1a4 = &DAT_010b0107;
      local_1a0 = &DAT_0113010f;
      local_19c = &DAT_011b0117;
      local_198 = &DAT_0123011f;
      local_194 = &DAT_012a0126;
      local_190 = &DAT_0132012e;
      local_18c = &DAT_013a0136;
      local_188 = &DAT_0142013e;
      local_184 = &DAT_01490146;
      local_180 = &DAT_0151014d;
      local_17c = &DAT_01590155;
      local_178 = &DAT_0161015d;
      local_174 = &DAT_01680164;
      local_170 = &DAT_0170016c;
      local_16c = 0x1780174;
      local_168 = 0x17f017c;
      local_164 = 0x1870183;
      local_160 = 0x18f018b;
      local_15c = 0x1960193;
      local_158 = 0x19e019a;
      local_154 = 0x1a601a2;
      local_150 = 0x1ad01a9;
      local_14c = 0x1b501b1;
      local_148 = 0x1bc01b9;
      local_144 = 0x1c401c0;
      local_140 = 0x1cc01c8;
      local_13c = 0x1d301cf;
      local_138 = 0x1db01d7;
      local_134 = 0x1e201de;
      local_130 = 0x1ea01e6;
      local_12c = 0x1f101ed;
      local_128 = 0x1f901f5;
      local_124 = 0x20001fd;
      local_120 = 0x2080204;
      local_11c = 0x20f020c;
      local_118 = 0x2170213;
      local_114 = 0x21e021a;
      local_110 = 0x2260222;
      local_10c = 0x22d0229;
      local_108 = 0x2350231;
      local_104 = 0x23c0238;
      local_100 = 0x2440240;
      local_fc = 0x24b0247;
      local_f8 = 0x252024f;
      local_f4 = 0x25a0256;
      local_f0 = 0x261025e;
      local_ec = 0x2690265;
      local_e8 = 0x270026c;
      local_e4 = 0x2770274;
      local_e0 = 0x27f027b;
      local_dc = 0x2860283;
      local_d8 = 0x28e028a;
      local_d4 = 0x2950291;
      local_d0 = 0x29c0299;
      local_cc = 0x2a402a0;
      local_c8 = 0x2ab02a7;
      local_c4 = 0x2b202af;
      local_c0 = 0x2ba02b6;
      local_bc = 0x2c102bd;
      local_b8 = 0x2c802c5;
      local_b4 = 0x2d002cc;
      local_b0 = 0x2d702d3;
      local_ac = 0x2de02db;
      local_a8 = 0x2e602e2;
      local_a4 = 0x2ed02e9;
      local_a0 = 0x2f402f1;
      local_9c = 0x2fc02f8;
      local_98 = 0x30302ff;
      local_94 = 0x30a0306;
      local_90 = 0x311030e;
      local_8c = 0x3190315;
      local_88 = 0x320031c;
      local_84 = 0x3270324;
      local_80 = 0x32e032b;
      local_7c = 0x3360332;
      local_78 = 0x33d0339;
      local_74 = 0x3440341;
      local_70 = 0x34b0348;
      local_6c = 0x353034f;
      local_68 = 0x35a0356;
      local_64 = 0x361035e;
      local_60 = 0x3680365;
      local_5c = 0x370036c;
      local_58 = 0x3770373;
      local_54 = 0x37e037a;
      local_50 = 0x3850382;
      local_4c = 0x38c0389;
      local_48 = 0x3940390;
      local_44 = 0x39b0397;
      local_40 = 0x3a2039e;
      local_3c = 0x3a903a6;
      local_38 = 0x3b003ad;
      local_34 = 0x3b703b4;
      local_30 = 0x3bf03bb;
      local_2c = 0x3c603c2;
      local_28 = 0x3cd03c9;
      local_24 = 0x3d403d1;
      local_20 = 0x3db03d8;
      local_1c = 0x3e203df;
      local_18 = 0x3ea03e6;
      local_14 = 0x3f103ed;
      local_10 = 0x3f803f4;
      local_c = 0x3ff03fb;
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 8;
      } while (uVar8 < 0x200);
      D3D_CreateVertexBuffers();
                    /* WARNING: Load size is inaccurate */
      (**(code **)(*g_IDirect3DDevice9 + 0x158))(g_IDirect3DDevice9,&DAT_00ba0d68,&dword_CC7FF8);
      iVar2 = D3DXCompileShader("float4 scale : register(c0);struct VS_OUTPUT{\tfloat4 Position   : POSITION;\tfloat2 TexCoords  : TEXCOORD0;};VS_OUTPUT main(float2 vPosition : POSITION, float2 vTexCoords : TEXCOORD0){\tVS_OUTPUT Output = (VS_OUTPUT)0;\tOutput.Position  = float4( vPosition.x, vPosition.y, 1.0f, 1.0f ) * scale;\tOutput.TexCoords = vTexCoords;\treturn Output;}"
                                ,0x152,0,0,&DAT_00ba0d58,"vs_3_0",0,&local_850,&local_858,0);
      if ((iVar2 < 0) && (local_858 != (int *)0x0)) {
        uVar7 = (**(code **)(*local_858 + 0xc))(local_858);
        thunk_FUN_00972c90(uVar7);
        (**(code **)(*local_858 + 8))(local_858);
      }
                    /* WARNING: Load size is inaccurate */
      iVar2 = *g_IDirect3DDevice9;
      uVar7 = (**(code **)(*local_850 + 0xc))(local_850,&dword_CC7FF4);
      (**(code **)(iVar2 + 0x16c))(g_IDirect3DDevice9,uVar7);
      (**(code **)(*local_850 + 8))(local_850);
      iVar2 = D3DXCompileShader("sampler s0  : register(s0);float4 main( in float2 vScreenPosition : TEXCOORD0 ) : COLOR{\tfloat4 vColor = tex2D( s0, vScreenPosition );\treturn vColor;}"
                                ,0x96,0,0,&DAT_00ba0d58,"ps_3_0",0,&local_85c,&local_864,0);
      if ((iVar2 < 0) && (local_864 != (int *)0x0)) {
        uVar7 = (**(code **)(*local_864 + 0xc))(local_864);
        thunk_FUN_00972c90(uVar7);
        (**(code **)(*local_864 + 8))(local_864);
      }
                    /* WARNING: Load size is inaccurate */
      iVar2 = *g_IDirect3DDevice9;
      uVar7 = (**(code **)(*local_85c + 0xc))(local_85c,&DAT_00c79ed4);
      (**(code **)(iVar2 + 0x1a8))(g_IDirect3DDevice9,uVar7);
      (**(code **)(*local_85c + 8))(local_85c);
      cVar1 = D3D_CreateBackBufferTexture();
      if (cVar1 != '\0') {
                    /* WARNING: Load size is inaccurate */
        (**(code **)(*g_IDirect3DDevice9 + 0xac))(g_IDirect3DDevice9,0,0,7,0xff000000,0x3f800000,0);
      }
    }
  }
  iVar2 = FUN_00a6b8ea();
  return iVar2;
}

//==============================================================================
// _GXLoadImagePack_Impl
// FO: 0x0054F5C0 | RVA: 0x005501C0 | VA: 0x009501C0 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
void __cdecl _GXLoadImagePack_Impl(uint8_t *a1,int16_t a2)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  uint32_t uVar7;
  uint8_t *puVar8;
  uint uVar9;
  int iVar10;
  uint32_t *puVar11;
  DVDFileInfo local_4c;
  char *local_8;
  
  if (dword_CED684 == (void *)0x0) {
    dword_CED684 = (void *)aligned_malloc(0x180000,0x80);
    if (dword_CED684 == (void *)0x0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x4fb3,&DAT_00ba137c);
    }
    puVar3 = &DAT_010ba0ba;
    do {
      *(undefined4 *)(puVar3 + -6) = 0xffffffff;
      *puVar3 = 0;
      puVar3 = puVar3 + 0xc;
    } while ((int)puVar3 < 0x10ba3ba);
  }
  puVar11 = (uint32_t *)0x0;
  iVar10 = 0;
  piVar4 = &DAT_010ba0b4;
  do {
    if (((uint8_t *)*piVar4 == (uint8_t *)0xffffffff) && (puVar11 == (uint32_t *)0x0)) {
      puVar11 = (uint32_t *)(piVar4 + -1);
    }
    if ((uint8_t *)*piVar4 == a1) {
      return;
    }
    iVar10 = iVar10 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar10 < 0x40);
  if (puVar11 == (uint32_t *)0x0) {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x4fe0,&DAT_00ba1340);
  }
  pcVar5 = "ImagePackHD";
  if (g_D3D_UseHDTexture == 0) {
    pcVar5 = "ImagePack";
  }
  puVar8 = a1;
  pcVar6 = GetGameFolder();
  FUN_00a6ef83(&g_sTexturePackFilePath,0x100,"%s\\%s\\%08x.pack",pcVar6,pcVar5,puVar8);
  iVar10 = LFS_OpenFile((char *)&g_sTexturePackFilePath,&local_4c);
  if (iVar10 == 0) {
    pcVar5 = "ImagePackHD";
    if (g_D3D_UseHDTexture == 0) {
      pcVar5 = "ImagePack";
    }
    puVar8 = a1;
    pcVar6 = GetGameFolder();
    FUN_00a6ef83(&g_sTexturePackFilePath,0x100,&aGxloadimagepac_0,pcVar6,pcVar5,puVar8);
    iVar10 = LFS_OpenFile((char *)&g_sTexturePackFilePath,&local_4c);
    if (iVar10 == 0) {
      thunk_FUN_00972c90(&aGxloadimagepac,a1);
      return;
    }
    pcVar5 = (char *)aligned_malloc(local_4c.length_34,0x80);
    local_8 = pcVar5;
    if (pcVar5 == (char *)0x0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x505e,&DAT_00ba12b0,local_4c.length_34);
    }
    LFS_ReadFile(&local_4c,pcVar5,local_4c.length_34,0,2);
    DVDClose(&local_4c);
    cVar2 = Parse_Hex_String_Validator(pcVar5);
    uVar7 = local_4c.length_34;
    if (cVar2 != '\0') {
      uVar7 = ParseDataParams(pcVar5,dword_CED684,(char **)0x0);
    }
    puVar8 = (uint8_t *)aligned_malloc(uVar7,0x80);
    if ((puVar8 == (uint8_t *)0x0) &&
       (puVar8 = (uint8_t *)aligned_malloc(uVar7,0x80), puVar8 == (uint8_t *)0x0)) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x50b3,&aGxloadimagepac_1,uVar7);
    }
    else {
      cVar2 = Parse_Hex_String_Validator(local_8);
      if (cVar2 == '\0') {
        FUN_00a6b500(puVar8,local_8,uVar7);
      }
      else {
        ProcessPacketData(puVar8);
      }
      puVar11[1] = (uint32_t)a1;
      *puVar11 = (uint32_t)puVar8;
      *(int16_t *)(puVar11 + 2) = a2;
      *(undefined1 *)((int)puVar11 + 10) = 0;
    }
    aligned_free(local_8);
    if (puVar8 != (uint8_t *)*puVar11) {
      aligned_free(puVar8);
    }
  }
  else {
    uVar7 = aligned_malloc(local_4c.length_34,0x80);
    if (uVar7 == 0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x501b,&DAT_00ba12b0,local_4c.length_34);
    }
    else {
      LFS_ReadFile(&local_4c,uVar7,local_4c.length_34,0,2);
      DVDClose(&local_4c);
      puVar11[1] = (uint32_t)a1;
      *puVar11 = uVar7;
      *(int16_t *)(puVar11 + 2) = a2;
      *(undefined1 *)((int)puVar11 + 10) = 0;
    }
  }
  uVar7 = *puVar11;
  uVar1 = *(uint *)(uVar7 + 4);
  uVar9 = 0;
  if (uVar1 != 0) {
    do {
      piVar4 = (int *)(uVar7 + 8 + uVar9 * 4);
      *piVar4 = *piVar4 + uVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  return;
}

//==============================================================================
// _GXLoadImagePack_0_Impl
// FO: 0x0054FF40 | RVA: 0x00550B40 | VA: 0x00950B40 | version: 1.0.6
// 1.1.0 code: src/Hap/gx.cpp
//==============================================================================
uint32_t * __cdecl _GXLoadImagePack_0_Impl(uint32_t a1,int16_t a2)

{
  undefined2 *puVar1;
  uint32_t *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t *puVar7;
  DVDFileInfo local_4c;
  code *local_8;
  
  if (dword_CED684 == (void *)0x0) {
    dword_CED684 = (void *)aligned_malloc(0x180000,0x80);
    if (dword_CED684 == (void *)0x0) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x58f5,&DAT_00ba137c);
    }
    puVar1 = (undefined2 *)&DAT_010ba0ba;
    do {
      *(undefined4 *)(puVar1 + -3) = 0xffffffff;
      *puVar1 = 0;
      puVar1 = puVar1 + 6;
    } while ((int)puVar1 < 0x10ba3ba);
  }
  puVar7 = (uint32_t *)0x0;
  iVar6 = 0;
  puVar2 = &DAT_010ba0b4;
  do {
    if ((*puVar2 == 0xffffffff) && (puVar7 == (uint32_t *)0x0)) {
      puVar7 = puVar2 + -1;
    }
    if (*puVar2 == a1) {
      return puVar2;
    }
    iVar6 = iVar6 + 1;
    puVar2 = puVar2 + 3;
  } while (iVar6 < 0x40);
  if (puVar7 == (uint32_t *)0x0) {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x5922,&DAT_00ba1340);
  }
  pcVar3 = "ImagePackHD";
  if (g_D3D_UseHDTexture == 0) {
    pcVar3 = "ImagePack";
  }
  uVar5 = a1;
  pcVar4 = GetGameFolder();
  FUN_00a6ef83(&byte_DD18B0,0x100,&aGxloadimagepac_0,pcVar4,pcVar3,uVar5);
  iVar6 = LFS_OpenFile((char *)&byte_DD18B0,&local_4c);
  if (iVar6 == 0) {
    pcVar3 = "ImagePackHD";
    if (g_D3D_UseHDTexture == 0) {
      pcVar3 = "ImagePack";
    }
    uVar5 = a1;
    pcVar4 = GetGameFolder();
    FUN_00a6ef83(&byte_DD18B0,0x100,"%s\\%s\\%08x.pack",pcVar4,pcVar3,uVar5);
    iVar6 = LFS_OpenFile((char *)&byte_DD18B0,&local_4c);
    if (iVar6 == 0) {
      puVar7 = (uint32_t *)CheckErrorCodeAndHandle(a1);
      return puVar7;
    }
    local_8 = uses_DVDClose_53E8D0;
  }
  else {
    local_8 = GXImagePack_loadTextures_550A20;
  }
  uVar5 = aligned_malloc(local_4c.length_34,0x80);
  if (uVar5 == 0) {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x5977,&DAT_00ba12b0,local_4c.length_34);
  }
  puVar7[1] = a1;
  *puVar7 = uVar5;
  *(int16_t *)(puVar7 + 2) = a2;
  *(undefined2 *)((int)puVar7 + 10) = 0;
  local_4c.unk_2C = (uint32_t)puVar7;
  puVar7 = (uint32_t *)DVDReadAsyncPrio(&local_4c,uVar5,local_4c.length_34,0,local_8,2);
  return puVar7;
}
