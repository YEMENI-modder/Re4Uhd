// Functions of src/game/event.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/event.cpp

//==============================================================================
// _EventGetTempDataBuffEx
// FO: 0x00220920 | RVA: 0x00221520 | VA: 0x00621520 | version: 1.0.6
// 1.1.0 code: src/game/event.cpp
//==============================================================================
void * __cdecl _EventGetTempDataBuffEx(uint32_t Size,uint8_t *block_idx_out)

{
  void **ppvVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if ((&g_EventTempDataBlocks)[iVar2] == (void **)0x0) {
      ppvVar1 = (void **)Hap_AllocMem(Size,
                                      "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\event.cpp"
                                      ,0x21ce);
      (&g_EventTempDataBlocks)[iVar2] = ppvVar1;
      if (ppvVar1 != (void **)0x0) {
        if (block_idx_out != (uint8_t *)0x0) {
          *block_idx_out = (uint8_t)iVar2;
        }
        return (&g_EventTempDataBlocks)[iVar2];
      }
      thunk_FUN_00972c90(&DAT_00b19530,Size);
      return (void *)0x0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\event.cpp",
                     0x21df,&DAT_00b195e0);
  return (void *)0x0;
}

//==============================================================================
// _EventReleaseTempDataBuff
// FO: 0x002209E0 | RVA: 0x002215E0 | VA: 0x006215E0 | version: 1.0.6
// 1.1.0 code: src/game/event.cpp
//==============================================================================
void __cdecl _EventReleaseTempDataBuff(void *ptr)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&g_EventTempDataBlocks)[iVar1] == (void **)ptr) {
      Hap_FreeMem(ptr);
      (&g_EventTempDataBlocks)[iVar1] = (void **)0x0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\event.cpp",
                     0x2203,&DAT_00b19648,ptr);
  return;
}
