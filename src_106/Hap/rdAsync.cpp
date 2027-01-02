// Functions of src/Hap/rdAsync.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/rdAsync.cpp

//==============================================================================
// rdOpenFile
// FO: 0x002AA670 | RVA: 0x002AB270 | VA: 0x006AB270 | version: 1.0.6
// 1.1.0 code: src/Hap/rdAsync.cpp
//==============================================================================
void rdOpenFile(char *param_1,DWORD param_2,DWORD param_3,LPSECURITY_ATTRIBUTES param_4,
               DWORD param_5,DWORD param_6,HANDLE param_7)

{
  uint32_t *puVar1;
  char cVar2;
  rdFileStatus_mb *prVar3;
  undefined4 *puVar4;
  rdFileStatus_mb *prVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint32_t uVar8;
  SIZE_T SVar9;
  DWORD DVar10;
  HANDLE hFile;
  rdFileStatus_mb *prVar11;
  int iVar12;
  HGLOBAL pvVar13;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)&g_rdFileLock);
  iVar12 = -(int)param_1;
  do {
    cVar2 = *param_1;
    param_1[(int)(local_10c + iVar12)] = cVar2;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  String_ChangeFileExt(local_10c,".das",".udas");
  prVar5 = (rdFileStatus_mb *)LFS_memAlloc(0x248,0x10);
  pcVar6 = local_10c;
  iVar12 = (int)prVar5 - (int)pcVar6;
  do {
    cVar2 = *pcVar6;
    pcVar6[iVar12] = cVar2;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  pcVar6 = local_10c;
  puVar1 = prVar5->filePath_0 + 0x41;
  iVar12 = (int)puVar1 - (int)pcVar6;
  do {
    cVar2 = *pcVar6;
    pcVar6[iVar12] = cVar2;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  puVar4 = (undefined4 *)((int)prVar5->filePath_0 + 0x103);
  do {
    puVar7 = puVar4;
    puVar4 = (undefined4 *)((int)puVar7 + 1);
  } while (*(char *)((int)puVar7 + 1) != '\0');
  *(undefined4 *)((int)puVar7 + 1) = 0x73666c2e;
  *(undefined1 *)((int)puVar7 + 5) = 0;
  uVar8 = FindFileStatusByPath((char *)puVar1);
  if (uVar8 == 0) {
    DVar10 = GetFileAttributesA((LPCSTR)puVar1);
    if (DVar10 == 0xffffffff) {
      if (prVar5 != (rdFileStatus_mb *)0x0) {
        pvVar13 = (HGLOBAL)((int)prVar5 + (-8 - (int)prVar5[-1].lfsChunkHeaders_244));
        EnterCriticalSection((LPCRITICAL_SECTION)&g_rdFileSizeLock);
        SVar9 = GlobalSize(pvVar13);
        g_rdGlobalSize = g_rdGlobalSize - SVar9;
        GlobalFree(pvVar13);
        LeaveCriticalSection((LPCRITICAL_SECTION)&g_rdFileSizeLock);
      }
      CreateFileA(local_10c,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      hFile = CreateFileA((LPCSTR)puVar1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,1,(HANDLE)0x0);
      prVar5->fileHandle_208 = (uint32_t)hFile;
      if (hFile == (HANDLE)0xffffffff) {
        thunk_FUN_00972c90("File Access Error: %d\n");
        FUN_0040823d();
      }
      else {
        DVar10 = GetFileSize(hFile,(LPDWORD)0x0);
        prVar5->field_210 = DVar10;
        prVar3 = g_rdFileStatuses;
        prVar11 = prVar5;
        if (g_rdFileStatuses != (rdFileStatus_mb *)0x0) {
          do {
            prVar11 = prVar3;
            prVar3 = prVar11->nextStruct_220;
          } while (prVar11->nextStruct_220 != (rdFileStatus_mb *)0x0);
          prVar11->nextStruct_220 = prVar5;
          prVar5->unk_218[1] = (uint32_t)prVar11;
          prVar11 = g_rdFileStatuses;
        }
        g_rdFileStatuses = prVar11;
        puVar1 = &prVar5->fileCS_228;
        InitializeCriticalSection((LPCRITICAL_SECTION)puVar1);
        EnterCriticalSection((LPCRITICAL_SECTION)puVar1);
        prVar5->unk_218[0] = prVar5->unk_218[0] + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)puVar1);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&g_rdFileLock);
    FUN_00a6b8ea();
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(uVar8 + 0x228));
  *(int *)(uVar8 + 0x218) = *(int *)(uVar8 + 0x218) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(uVar8 + 0x228));
  if (prVar5 != (rdFileStatus_mb *)0x0) {
    pvVar13 = (HGLOBAL)((int)prVar5 + (-8 - (int)prVar5[-1].lfsChunkHeaders_244));
    EnterCriticalSection((LPCRITICAL_SECTION)&g_rdFileSizeLock);
    SVar9 = GlobalSize(pvVar13);
    g_rdGlobalSize = g_rdGlobalSize - SVar9;
    GlobalFree(pvVar13);
    LeaveCriticalSection((LPCRITICAL_SECTION)&g_rdFileSizeLock);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&g_rdFileLock);
  FUN_00a6b8ea();
  return;
}
