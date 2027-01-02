// Functions of src/Hap/gx_shaders.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/gx_shaders.cpp

//==============================================================================
// GXInitCopyTexObj_Impl
// FO: 0x0053DB70 | RVA: 0x0053E770 | VA: 0x0093E770 | version: 1.0.6
// 1.1.0 code: src/Hap/gx_shaders.cpp
//==============================================================================
void GXInitCopyTexObj_Impl
               (undefined4 param_1,char *param_2,uint16_t param_3,uint16_t param_4,uint32_t param_5,
               uint32_t param_6,uint32_t param_7,uint32_t param_8,uint8_t param_9,uint32_t param_10)

{
  char *pcVar1;
  void *pvVar2;
  int local_8;
  
  pcVar1 = param_2;
  pvVar2 = (void *)0x0;
  local_8 = 0;
  FUN_00a6b990(&local_8,param_2,4);
  if (local_8 == -1) {
    param_2 = (char *)0x0;
    FUN_00a6b990(&param_2,pcVar1 + 4,4);
    pvVar2 = param_2;
  }
  else {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x57ee,&DAT_00ba05b0);
  }
  g_GXCopyTexObj_D3D.width_8 = param_3;
  g_GXCopyTexObj_D3D.height_A = param_4;
  g_GXCopyTexObj_D3D.image_ptr_0 = pcVar1;
  g_GX_TexObjDatas3 = pvVar2;
  g_GXCopyTexObj_D3D.format_C = param_5;
  g_GXCopyTexObj_D3D.initTexObj_a6_10 = param_6;
  g_GXCopyTexObj_D3D.initTexObj_a7_14 = param_7;
  g_GXCopyTexObj_D3D.field_4 = 0;
  g_GXCopyTexObj_D3D.texObjNum_24 = 0;
  g_GXCopyTexObj_D3D.initTexObj_a8_18 = param_8;
  g_GXCopyTexObj_D3D.mipmap_1C = param_9;
  g_GXCopyTexObj_D3D.initTexObj_a10_20 = param_10;
  g_GXCopyTexObj_D3D.field_28 = 0xffffffff;
  g_GXCopyTexObj_D3D.texObjType_2C = 3;
  return;
}

//==============================================================================
// CleanupTextureObject
// FO: 0x0053DD80 | RVA: 0x0053E980 | VA: 0x0093E980 | version: 1.0.6
// 1.1.0 code: src/Hap/gx_shaders.cpp
//==============================================================================
int __cdecl CleanupTextureObject(int a1)

{
  uint32_t *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (&g_GX_TexObjDatas)[a1 * 3]->image_ptr_4;
  if ((puVar1 == (uint32_t *)0x0) || ((uint32_t *)(&g_GX_TexObjDatas)[a1 * 3]->unk_ptr_8 != puVar1))
  {
    iVar3 = Hap_AllocMem(0xfff,
                         "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,23000);
    (&DAT_010ba4c8)[a1 * 3] = iVar3;
    piVar2 = (int *)(&DAT_010ba4c0)[a1 * 3];
    if (iVar3 == 0) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        (&DAT_010ba4c0)[a1 * 3] = 0;
        return 0;
      }
    }
    else {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        (&DAT_010ba4c0)[a1 * 3] = 0;
      }
      LFS_memFree((void *)(&DAT_010ba4c8)[a1 * 3]);
      (&DAT_010ba4c8)[a1 * 3] = 0;
    }
  }
  return 0;
}

//==============================================================================
// GXInitTexObj_0
// FO: 0x00546650 | RVA: 0x00547250 | VA: 0x00947250 | version: 1.0.6
// 1.1.0 code: src/Hap/gx_shaders.cpp
//==============================================================================
void GXInitTexObj_0(uint *param_1,int param_2,undefined2 param_3,undefined2 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_34;
  int local_30;
  int local_2c;
  uint *local_28;
  undefined1 local_21;
  uint local_20;
  char local_19;
  int local_18;
  uint local_14;
  undefined4 local_10;
  char local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  iVar8 = 0;
  local_28 = param_1;
  local_21 = 0xff;
  if (param_2 == 0) {
    thunk_FUN_00972c90("GXInitTexObj : No texture data\n");
    *param_1 = 0;
    param_1[1] = 0;
    FUN_00a6b8ea();
    return;
  }
  local_2c = 0;
  FUN_00a6b990(&local_2c,param_2,4);
  local_19 = '\0';
  FUN_00a6b990(&local_19,param_2 + 7,1);
  iVar5 = param_2 + 4;
  if (local_19 == -1) {
    local_20 = 0;
    FUN_00a6b990(&local_20,iVar5,4);
    local_20 = local_20 & 0xffffff;
    if ((uint)g_TextureAllocCount < local_20) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x29fc,"GXInitTexObj ERROR : We\'re bigger than texture number!!2\n");
    }
    *param_1 = local_20;
    param_1[1] = 100;
    FUN_00a6b8ea();
    return;
  }
  local_30 = 0;
  FUN_00a6b990(&local_30,iVar5,4);
  uVar4 = 0;
  iVar6 = 0;
  iVar3 = local_2c;
  do {
    if (iVar3 == (&DAT_010ba0b4)[iVar6 * 3]) {
      iVar8 = (&DAT_010ba0b0)[iVar6 * 3];
      uVar4 = (&DAT_010ba0b4)[iVar6 * 3];
      break;
    }
    if (iVar6 == 0x3f) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x2a18,
                         "GXInitTexObj ERROR : Data of the image pack may have not been read id [% p]\n"
                         ,iVar3);
      iVar3 = local_2c;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x40);
  if (iVar8 == 0) {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x2a1e,"GXInitTexObj ERROR : image_pack.addr is 0 id == %d\n",uVar4);
    *local_28 = 0;
    local_28[1] = 0;
    FUN_00a6b8ea();
    return;
  }
  local_34 = 0;
  FUN_00a6b990(&local_34,iVar8 + 8 + local_30 * 4,4);
  iVar8 = local_34;
  FUN_00a6b990(&local_18,local_34,0x10);
  if (local_14 != 0xffffffff) {
    if ((uint)g_TextureAllocCount < local_14) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x2a37,"GXInitTexObj ERROR : We\'re bigger than texture number!\n");
    }
    *local_28 = local_14;
    local_28[1] = 100;
    FUN_00a6b8ea();
    return;
  }
  uVar7 = 0;
  local_20 = 0;
  uVar1 = local_20;
  if (g_TextureAllocCount != 0) {
    piVar2 = &DAT_010c47b0;
    do {
      if ((piVar2[-9] == 0) && (uVar1 = uVar7, *piVar2 == 0)) break;
      piVar2 = piVar2 + 0xc;
      uVar7 = uVar7 + 1;
      uVar1 = local_20;
    } while ((int)piVar2 < 0x10e7a30);
  }
  local_20 = uVar1;
  if ((local_c == '\0') || (local_c == '\x01')) {
    (&g_GX_TexObjDatas)[local_20 * 3] = (GX_TexObjData *)(iVar8 + 0x10);
  }
  else {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x2a5e,"The format value of unexpected [% d]\n",local_c);
  }
  if ((&g_GX_TexObjDatas)[local_20 * 3]->texture_0 == (void *)0x54333630) {
    iVar3 = CleanupTextureObject(local_20);
    if (iVar3 != 0) {
      local_18 = iVar3;
    }
  }
  else {
    GXInitTexObj_CreateD3DTexture(local_20,local_18,0);
  }
  *local_28 = local_20;
  local_28[1] = 100;
  iVar3 = local_20 * 0x30;
  (&g_GXTexObjCIs_D3D)[local_20 * 0xc] = (GXTexObj_D3D *)(iVar8 + 0x10);
  (&DAT_010c478c)[local_20 * 0xc] = local_18;
  *(undefined2 *)(&DAT_010c4790 + iVar3) = param_3;
  *(undefined2 *)(&DAT_010c4792 + iVar3) = param_4;
  *(undefined4 *)(&DAT_010c4794 + iVar3) = param_5;
  *(undefined4 *)(&DAT_010c479c + iVar3) = param_6;
  *(undefined4 *)(&DAT_010c47a0 + iVar3) = param_7;
  (&DAT_010c47a4)[iVar3] = param_8;
  *(uint *)(&DAT_010c47ac + iVar3) = local_20;
  *(undefined4 *)(&DAT_010c4798 + iVar3) = 8;
  *(undefined4 *)(&DAT_010c47a8 + iVar3) = 100;
  (&DAT_010c47b0)[local_20 * 0xc] = local_10;
  (&DAT_010c47b4)[iVar3] = 0;
  FUN_00a6b990(iVar8 + 4,&local_20,4);
  FUN_00a6b990(iVar5,&local_20,4);
  FUN_00a6b990(param_2 + 7,&local_21,1);
  if (g_TextureAllocCount == uVar7) {
    g_TextureAllocCount = g_TextureAllocCount + 1;
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// GXInitTexObjCI
// FO: 0x00546A60 | RVA: 0x00547660 | VA: 0x00947660 | version: 1.0.6
// 1.1.0 code: src/Hap/gx_shaders.cpp
//==============================================================================
void GXInitTexObjCI(uint *param_1,int param_2,undefined2 param_3,undefined2 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
                   undefined4 param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_34;
  int local_30;
  uint *local_2c;
  int local_28;
  undefined1 local_21;
  uint local_20;
  char local_19;
  int local_18;
  uint local_14;
  undefined4 local_10;
  char local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_2c = param_1;
  local_21 = 0xff;
  if (param_2 == 0) {
    thunk_FUN_00972c90(&DAT_00ba0860);
    *param_1 = 0;
    param_1[1] = 0;
    FUN_00a6b8ea();
    return;
  }
  local_34 = 0;
  FUN_00a6b990(&local_34,param_2,4);
  local_19 = '\0';
  FUN_00a6b990(&local_19,param_2 + 7,1);
  iVar5 = param_2 + 4;
  if (local_19 == -1) {
    local_20 = 0;
    FUN_00a6b990(&local_20,iVar5,4);
    local_20 = local_20 & 0xffffff;
    if ((uint)g_TextureAllocCount < local_20) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x2af0,&sLargerThanTextureCount);
    }
    *param_1 = local_20;
    param_1[1] = 100;
    FUN_00a6b8ea();
    return;
  }
  local_30 = 0;
  FUN_00a6b990(&local_30,iVar5,4);
  uVar4 = 0;
  iVar6 = 0;
  iVar3 = 0;
  piVar2 = &DAT_010ba0b4;
  do {
    if (local_34 == *piVar2) {
      iVar6 = (&DAT_010ba0b0)[iVar3 * 3];
      uVar4 = (&DAT_010ba0b4)[iVar3 * 3];
      break;
    }
    if (piVar2 == (int *)&DAT_010ba3a8) goto LAB_0094796f;
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x10ba3b4);
  if (iVar6 == 0) {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x2b13,"GXInitTexObj ERROR : image_pack.addr is 0 id == %d\n",uVar4);
  }
  local_28 = 0;
  FUN_00a6b990(&local_28,iVar6 + 8 + local_30 * 4,4);
  iVar6 = local_28;
  FUN_00a6b990(&local_18,local_28,0x10);
  if (local_14 != 0xffffffff) {
    if ((uint)g_TextureAllocCount < local_14) {
      thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                         ,0x2b26,&aGxinittexobjci_0);
    }
    *local_2c = local_14;
    local_2c[1] = 100;
    FUN_00a6b8ea();
    return;
  }
  uVar7 = 0;
  local_20 = 0;
  uVar1 = local_20;
  if (g_TextureAllocCount != 0) {
    piVar2 = &DAT_010c47b0;
    do {
      if ((piVar2[-9] == 0) && (uVar1 = uVar7, *piVar2 == 0)) break;
      piVar2 = piVar2 + 0xc;
      uVar7 = uVar7 + 1;
      uVar1 = local_20;
    } while ((int)piVar2 < 0x10e7a30);
  }
  local_20 = uVar1;
  if ((local_c == '\0') || (local_c == '\x01')) {
    (&g_GX_TexObjDatas)[local_20 * 3] = (GX_TexObjData *)(iVar6 + 0x10);
  }
  else {
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\gx.cpp"
                       ,0x2b4d,&sUnexpectedFormatValue,local_c);
  }
  if ((&g_GX_TexObjDatas)[local_20 * 3]->texture_0 == (void *)0x54333630) {
    iVar3 = CleanupTextureObject(local_20);
    if (iVar3 != 0) {
      local_18 = iVar3;
    }
  }
  else {
    GXInitTexObjCI_CreateD3DTexture(local_20,local_18,0);
  }
  *local_2c = local_20;
  local_2c[1] = 100;
  iVar3 = local_20 * 0x30;
  (&g_GXTexObjCIs_D3D)[local_20 * 0xc] = (GXTexObj_D3D *)(iVar6 + 0x10);
  (&DAT_010c478c)[local_20 * 0xc] = local_18;
  *(undefined2 *)(&DAT_010c4790 + iVar3) = param_3;
  *(undefined2 *)(&DAT_010c4792 + iVar3) = param_4;
  *(undefined4 *)(&DAT_010c4798 + iVar3) = param_5;
  *(undefined4 *)(&DAT_010c479c + iVar3) = param_6;
  *(undefined4 *)(&DAT_010c47a0 + iVar3) = param_7;
  (&DAT_010c47a4)[iVar3] = param_8;
  *(undefined4 *)(&DAT_010c47a8 + iVar3) = param_9;
  *(uint *)(&DAT_010c47ac + iVar3) = local_20;
  *(undefined4 *)(&DAT_010c4794 + iVar3) = 0;
  (&DAT_010c47b0)[local_20 * 0xc] = local_10;
  (&DAT_010c47b4)[iVar3] = 0;
  FUN_00a6b990(iVar6 + 4,&local_20,4);
  FUN_00a6b990(iVar5,&local_20,4);
  FUN_00a6b990(param_2 + 7,&local_21,1);
  if (g_TextureAllocCount == uVar7) {
    g_TextureAllocCount = g_TextureAllocCount + 1;
  }
LAB_0094796f:
  FUN_00a6b8ea();
  return;
}
