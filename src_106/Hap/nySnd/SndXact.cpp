// Functions of src/Hap/nySnd/SndXact.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../../src/Hap/nySnd/SndXact.cpp

//==============================================================================
// Snd_voice_work_open_ck
// FO: 0x00575820 | RVA: 0x00576420 | VA: 0x00976420 | version: 1.0.6
// 1.1.0 code: src/Hap/nySnd/SndXact.cpp
//==============================================================================
SND_AXV * __cdecl Snd_voice_work_open_ck(int blk_no,int req_no)

{
  int iVar1;
  uint32_t uVar2;
  SND_AXV *pSVar3;
  uint32_t *puVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t *puVar7;
  uint32_t uVar8;
  int iVar9;
  uint32_t *local_314;
  uint32_t local_310;
  SND_AXV *local_30c;
  undefined1 local_308 [4];
  uint32_t local_304;
  uint32_t local_300;
  uint32_t local_2fc [189];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  iVar9 = 0;
  local_30c = (SND_AXV *)0x0;
  uVar8 = 0;
  local_310 = 0;
  FUN_00a6b870(local_308,0xffffffff,0x300);
  local_314 = &local_304;
  do {
    pSVar3 = Snd_axv_work_get_mb(iVar9);
    if (pSVar3->unk_24 == 0) {
      Snd_axv_work_get_mb(iVar9);
      pSVar3 = (SND_AXV *)FUN_00a6b8ea();
      return pSVar3;
    }
    if (((blk_no == pSVar3->blk_no_4) && (req_no == pSVar3->req_no_8)) &&
       ((uVar8 == 0 || (pSVar3->field_1C < uVar8)))) {
      uVar8 = pSVar3->field_1C;
      local_30c = Snd_axv_work_get_mb(iVar9);
      local_310 = iVar9;
    }
    if (pSVar3->blk_no_4 == 6) {
      uVar6 = pSVar3->field_1C;
      local_314[-1] = pSVar3->req_no_8;
      *local_314 = uVar6;
    }
    local_314 = local_314 + 3;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x40);
  if (local_30c != (SND_AXV *)0x0) {
    Snd_stop_voice_work(local_30c);
    Snd_axv_work_get_mb(local_310);
    pSVar3 = (SND_AXV *)FUN_00a6b8ea();
    return pSVar3;
  }
  uVar6 = 0xffffffff;
  local_310 = 0xffffffff;
  uVar8 = 0xffffff9c;
  iVar9 = 0;
  puVar4 = &local_300;
  do {
    if (puVar4[-2] != 0xffffffff) {
      puVar7 = local_2fc;
      iVar5 = 2;
      do {
        if ((iVar9 != iVar5 + -2) && (puVar4[-2] == puVar7[-3])) {
          *puVar4 = *puVar4 + 1;
        }
        if ((iVar9 != iVar5 + -1) && (puVar4[-2] == *puVar7)) {
          *puVar4 = *puVar4 + 1;
        }
        if ((iVar9 != iVar5) && (puVar4[-2] == puVar7[3])) {
          *puVar4 = *puVar4 + 1;
        }
        if ((iVar9 != iVar5 + 1) && (puVar4[-2] == puVar7[6])) {
          *puVar4 = *puVar4 + 1;
        }
        iVar1 = iVar5 + 2;
        puVar7 = puVar7 + 0xc;
        iVar5 = iVar5 + 4;
      } while (iVar1 < 0x40);
      uVar2 = *puVar4;
      uVar6 = local_310;
      if ((int)local_310 < (int)uVar2) {
        uVar6 = uVar2;
        local_310 = uVar2;
      }
    }
    iVar5 = -1;
    iVar9 = iVar9 + 1;
    puVar4 = puVar4 + 3;
  } while (iVar9 < 0x40);
  if (uVar6 != 0xffffffff) {
    puVar4 = &local_304;
    iVar9 = 2;
    do {
      if ((uVar6 == puVar4[1]) && ((uVar8 == 0xffffff9c || ((int)*puVar4 < (int)uVar8)))) {
        uVar8 = *puVar4;
        iVar5 = iVar9 + -2;
      }
      if ((uVar6 == puVar4[4]) && ((uVar8 == 0xffffff9c || ((int)puVar4[3] < (int)uVar8)))) {
        uVar8 = puVar4[3];
        iVar5 = iVar9 + -1;
      }
      if ((uVar6 == puVar4[7]) && ((uVar8 == 0xffffff9c || ((int)puVar4[6] < (int)uVar8)))) {
        uVar8 = puVar4[6];
        iVar5 = iVar9;
      }
      if ((uVar6 == puVar4[10]) && ((uVar8 == 0xffffff9c || ((int)puVar4[9] < (int)uVar8)))) {
        uVar8 = puVar4[9];
        iVar5 = iVar9 + 1;
      }
      iVar1 = iVar9 + 2;
      puVar4 = puVar4 + 0xc;
      iVar9 = iVar9 + 4;
    } while (iVar1 < 0x40);
    if (iVar5 != -1) {
      pSVar3 = Snd_axv_work_get_mb(iVar5);
      Snd_stop_voice_work(pSVar3);
      Snd_axv_work_get_mb(iVar5);
      pSVar3 = (SND_AXV *)FUN_00a6b8ea();
      return pSVar3;
    }
  }
  pSVar3 = (SND_AXV *)FUN_00a6b8ea();
  return pSVar3;
}
