// Functions of src/game/snd/snd_sub3.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../../src/game/snd/snd_sub3.cpp

//==============================================================================
// LoadLanguageOptions
// FO: 0x0057EC90 | RVA: 0x0057F890 | VA: 0x0097F890 | version: 1.0.6
// 1.1.0 code: src/game/snd/snd_sub3.cpp
//==============================================================================
int __cdecl LoadLanguageOptions(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  LoadLanguageOptions_helper_57EF10();
  FUN_00a6b870(local_108,0,0x100);
  switch(pSys->language_8) {
  case 1:
  case 2:
    pcVar4 = "eng_option.fix";
    break;
  case 3:
    pcVar4 = "ger_option.fix";
    goto LAB_0097f932;
  case 4:
    pcVar4 = "fra_option.fix";
    pcVar3 = "option\\";
    pcVar1 = GetGameFolder();
    goto LAB_0097f94e;
  case 5:
    pcVar4 = "spa_option.fix";
    break;
  case 6:
    pcVar4 = "ita_option.fix";
LAB_0097f932:
    pcVar3 = "option\\";
    pcVar1 = GetGameFolder();
    goto LAB_0097f94e;
  default:
    goto switchD_0097f8d2_default;
  }
  pcVar3 = "option\\";
  pcVar1 = GetGameFolder();
LAB_0097f94e:
  FUN_00a6ef83(local_108,0x100,"%s\\%s%s",pcVar1,pcVar3,pcVar4);
switchD_0097f8d2_default:
  Sound_System_580100(local_108);
  iVar2 = FUN_00a6b8ea();
  return iVar2;
}

//==============================================================================
// LoadTextureFromFile
// FO: 0x0057EEF0 | RVA: 0x0057FAF0 | VA: 0x0097FAF0 | version: 1.0.6
// 1.1.0 code: src/game/snd/snd_sub3.cpp
//==============================================================================
undefined4 __cdecl LoadTextureFromFile(char *filename,int textureCount)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  DVDFileInfo local_74;
  undefined4 local_30;
  void *local_2c;
  int local_28 [6];
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  LFS_OpenFile(filename,&local_74);
  pvVar1 = (void *)Hap_AllocMem(local_74.length_34,
                                "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\nyOption\\nhoption.cpp"
                                ,0x335);
  local_2c = pvVar1;
  if (pvVar1 == (void *)0x0) {
    thunk_FUN_00972c90("TextureCompression: Failed to allocate memory for file (%s)\n",filename);
    DVDClose(&local_74);
    StartErrorHandling();
    uVar2 = FUN_00a6b8ea();
    return uVar2;
  }
  thunk_FUN_00972c90("PTC_LoadImageVer3()  [%s]\n",filename);
  iVar3 = LFS_ReadFile(&local_74,pvVar1,local_74.length_34,0,0);
  if (iVar3 != 0) {
    DVDClose(&local_74);
    iVar3 = 0;
    pvVar4 = pvVar1;
    if (0 < textureCount) {
      do {
        (&DAT_01279960)[iVar3] = pvVar4;
        iVar3 = iVar3 + 1;
        pvVar4 = (void *)((int)pvVar4 + 0xc);
      } while (iVar3 < textureCount);
    }
    iVar3 = 0;
    if (0 < textureCount) {
      piVar5 = &dword_E7CA20;
      do {
        local_30 = *(undefined4 *)((&DAT_01279960)[iVar3] + 4);
        piVar18 = (int *)*piVar5;
        iVar6 = *(int *)((&DAT_01279960)[iVar3] + 8) + (int)local_2c;
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 8))(piVar18);
          *piVar5 = 0;
        }
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0xffffffff;
        uVar13 = 0xffffffff;
        uVar12 = 1;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0xfffffffe;
        uVar7 = 0xfffffffe;
        uVar2 = local_30;
        piVar18 = piVar5;
        pvVar1 = D3D_LockDevice();
        D3DXCreateTextureFromFileInMemoryEx
                  (pvVar1,iVar6,uVar2,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,
                   uVar16,uVar17,piVar18);
        (**(code **)(*(int *)*piVar5 + 0x44))((int *)*piVar5,0,local_28);
        piVar5[5] = local_28[0];
        piVar5[1] = local_10;
        piVar5[2] = local_c;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 9;
        pvVar1 = local_2c;
      } while (iVar3 < textureCount);
    }
    Hap_FreeMem(pvVar1);
    uVar2 = FUN_00a6b8ea();
    return uVar2;
  }
  thunk_FUN_00972c90("TextureCompression: Failed to read from file (%s)\n",filename);
  DVDClose(&local_74);
  StartErrorHandling();
  uVar2 = FUN_00a6b8ea();
  return uVar2;
}

//==============================================================================
// LoadLanguageAdjustTextures
// FO: 0x0057F500 | RVA: 0x00580100 | VA: 0x00980100 | version: 1.0.6
// 1.1.0 code: src/game/snd/snd_sub3.cpp
//==============================================================================
int __cdecl LoadLanguageAdjustTextures(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int local_10c;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  puVar4 = &dword_E7CA20;
  puVar3 = &unk_E7CBE7;
  local_10c = 6;
  do {
    FUN_00a6b870(puVar3 + -0x27,0,0x50);
    *(undefined4 *)(puVar3 + 5) = 0x3f800000;
    *(undefined4 **)(puVar3 + 0xd) = puVar4;
    *(undefined4 *)(puVar3 + 1) = 0x3f800000;
    *puVar3 = 0xff;
    puVar3[-1] = 0xff;
    puVar3[-2] = 0xff;
    puVar3[-3] = 0xff;
    puVar4 = puVar4 + 9;
    puVar3 = puVar3 + 0x50;
    local_10c = local_10c + -1;
  } while (local_10c != 0);
  FUN_00a6b870(local_108,0,0x100);
  switch(pSys->language_8) {
  case 1:
  case 2:
    pcVar6 = "eng_adjust.fix";
    break;
  case 3:
    pcVar6 = "ger_adjust.fix";
    goto LAB_009801f1;
  case 4:
    pcVar6 = "fra_adjust.fix";
    pcVar5 = "option\\";
    pcVar1 = GetGameFolder();
    goto LAB_0098020d;
  case 5:
    pcVar6 = "spa_adjust.fix";
    break;
  case 6:
    pcVar6 = "ita_adjust.fix";
LAB_009801f1:
    pcVar5 = "option\\";
    pcVar1 = GetGameFolder();
    goto LAB_0098020d;
  default:
    goto switchD_00980191_default;
  }
  pcVar5 = "option\\";
  pcVar1 = GetGameFolder();
LAB_0098020d:
  FUN_00a6ef83(local_108,0x100,"%s\\%s%s",pcVar1,pcVar5,pcVar6);
switchD_00980191_default:
  LoadTextureFromFile(local_108,6);
  iVar2 = FUN_00a6b8ea();
  return iVar2;
}

//==============================================================================
// PTC_LoadImageVer3
// FO: 0x0057F770 | RVA: 0x00580370 | VA: 0x00980370 | version: 1.0.6
// 1.1.0 code: src/game/snd/snd_sub3.cpp
//==============================================================================
uint32_t __cdecl PTC_LoadImageVer3(char *a1)

{
  void *Block;
  int iVar1;
  DVDFileInfo local_48;
  
  LFS_OpenFile(a1,&local_48);
  Block = (void *)Hap_AllocMem(local_48.length_34,
                               "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\nyOption\\nhoption.cpp"
                               ,0x508);
  if (Block == (void *)0x0) {
    thunk_FUN_00972c90("TextureCompression: Failed to allocate memory for file (%s)\n",a1);
    DVDClose(&local_48);
    StartErrorHandling();
    return 0x80004005;
  }
  thunk_FUN_00972c90("PTC_LoadImageVer3()  [%s]\n",a1);
  iVar1 = LFS_ReadFile(&local_48,Block,local_48.length_34,0,0);
  if (iVar1 == 0) {
    thunk_FUN_00972c90("TextureCompression: Failed to read from file (%s)\n",a1);
    DVDClose(&local_48);
    StartErrorHandling();
    return 0x80004005;
  }
  DVDClose(&local_48);
  D3D_createTextureFromMemory_57EC70(Block,local_48.length_34);
  Hap_FreeMem(Block);
  return 0;
}
