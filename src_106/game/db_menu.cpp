// Functions of src/game/db_menu.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/db_menu.cpp

//==============================================================================
// move
// FO: 0x001A7180 | RVA: 0x001A7D80 | VA: 0x005A7D80 | version: 1.0.6
// 1.1.0 code: src/game/db_menu.cpp
//==============================================================================
/* WARNING: Removing unreachable block (ram,0x005a7e0b) */

void __cdecl move(TEST *pTest)

{
  int8_t *piVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined **ppuVar8;
  char *pcVar9;
  undefined *puVar10;
  uint32_t local_34;
  uint32_t local_30;
  undefined4 local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pTest->x_C = pTest->x_C +
               (short)((int)((int)DAT_00c5f790 + ((int)DAT_00c5f790 >> 0x1f & 0xfU)) >> 4);
  pTest->y_E = pTest->y_E -
               (short)((int)((int)DAT_00c5f791 + ((int)DAT_00c5f791 >> 0x1f & 0xfU)) >> 4);
  GetGameTime(&local_30,&local_2c,&local_34);
  Hap_eprintf((int)pTest->x_C,(int)pTest->y_E,0,0,"WELCOME TO TOOL MENU");
  uVar6 = 0;
  ppuVar8 = &PTR_s_AREA_JUMP_00bfb260;
  do {
    Hap_eprintf((uVar6 & 1) * 0xa0 + -0x20 + (int)pTest->x_C,
                ((uVar6 >> 1) + 2) * 0xf + (int)pTest->y_E,
                -(uint)((uVar6 >> 1 & 0x80000001) != 0) & 0x18,0,"[%s]",*ppuVar8);
    ppuVar8 = ppuVar8 + 4;
    uVar6 = uVar6 + 1;
  } while ((int)ppuVar8 < 0xbfb470);
  Hap_eprintf(((int)pTest->sel_4 & 1U) * 0xa0 + -0x28 + (int)pTest->x_C,
              ((int)pTest->sel_4 / 2 + 2) * 0xf + (int)pTest->y_E,0,0,">");
  if ((DAT_00c5f7a8 & 0x80008) != 0) {
    piVar1 = &pTest->sel_4;
    *piVar1 = *piVar1 + -2;
    if (*piVar1 < 0) {
      pTest->sel_4 = 0x20 - ((pTest->sel_4 & 1U) != 0);
    }
  }
  if ((DAT_00c5f7a8 & 0x40004) != 0) {
    pTest->sel_4 = pTest->sel_4 + 2;
    if (' ' < pTest->sel_4) {
      pTest->sel_4 = pTest->sel_4 & 1;
    }
  }
  if ((DAT_00c5f7a8 & 0x30003) != 0) {
    pTest->sel_4 = pTest->sel_4 ^ 1;
    if (' ' < pTest->sel_4) {
      pTest->sel_4 = pTest->sel_4 ^ 1;
    }
  }
  if ((DAT_00c5f7a0 & 0x1200) != 0) {
    pG->Flags_STOP_0_170 = pTest->stop_flag_10;
    pG->Flags_DEBUG_0_60 = pG->Flags_DEBUG_0_60 & 0x7fffffff;
    TaskExit();
  }
  if (((DAT_00c5f7a0 & 0x400) != 0) || (pTest->exec_flag_7 == 1)) {
    *(undefined2 *)&pTest->exec_flag_7 = 0x100;
    pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0x7fffffff;
    if (((&PTR_LAB_00bfb268)[pTest->sel_4 * 4] == (undefined *)0x0) &&
       (*(int *)(&DAT_00bfb264 + pTest->sel_4 * 0x10) == 0)) {
      pG->Flags_STOP_0_170 = pTest->stop_flag_10;
      pG->Flags_DEBUG_0_60 = pG->Flags_DEBUG_0_60 & 0x7fffffff;
      TaskExit();
    }
    DebugMenuSelected = *(int *)(&DAT_00bfb26c + pTest->sel_4 * 0x10);
    pcVar3 = *(char **)(&DAT_00bfb264 + pTest->sel_4 * 0x10);
    if (pcVar3 == (char *)0x0) {
      puVar10 = (&PTR_LAB_00bfb268)[pTest->sel_4 * 4];
    }
    else {
      builtin_strncpy(local_28,"rel/",5);
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = 0;
      pcVar4 = pcVar3;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      pcVar9 = (char *)((int)&local_2c + 3);
      do {
        pcVar7 = pcVar9 + 1;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar3;
      for (uVar6 = (uint)((int)pcVar4 - (int)pcVar3) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = (int)pcVar4 - (int)pcVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      iVar5 = DvdReadN(local_28,0,0,0,0,5);
      iVar5 = cDvd::ReadCheck(&Dvd,iVar5,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&pModule);
      if (iVar5 < 0) {
        thunk_FUN_00972cb0(0,0,"%s FILE NOT FOUND",
                           *(undefined4 *)(&DAT_00bfb264 + pTest->sel_4 * 0x10));
        pG->Flags_STOP_0_170 = pTest->stop_flag_10;
        pG->Flags_DEBUG_0_60 = pG->Flags_DEBUG_0_60 & 0x7fffffff;
        TaskExit();
        FUN_00a6b8ea();
        return;
      }
      if (pModule->bssSize_20 == 0) {
        puVar10 = (undefined *)pModule->prolog_34;
        pModule_bss = (void *)0x0;
      }
      else {
        pModule_bss = mem_alloc(pModule->bssSize_20,(char *)0x0,0,true,0xd);
        puVar10 = (undefined *)pModule->prolog_34;
      }
    }
    TaskChain(puVar10,0);
  }
  FUN_00a6b8ea();
  return;
}
